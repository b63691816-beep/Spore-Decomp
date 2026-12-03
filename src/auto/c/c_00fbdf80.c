/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fbdf80 @ 0x00fbdf80 (SporeApp(V2).c:1864135)
void FUN_00fbdf80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = *(undefined4 **)this;
  uVar5 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 3) < uVar5) {
    puVar3 = FUN_00476340(this,uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar5 * 2;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 3;
  if (uVar5 <= uVar4) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3 = puVar3 + 2;
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    return;
  }
  puVar1 = param_1 + uVar4 * 2;
  for (; param_1 != puVar1; param_1 = param_1 + 2) {
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3 = puVar3 + 2;
  }
  FUN_00479c00(&param_2,puVar1,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00fbe050 @ 0x00fbe050 (SporeApp(V2).c:1864180) [ci_lift, unknown_ret]
undefined4 FUN_00fbe050_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fbe130 @ 0x00fbe130 (SporeApp(V2).c:1864223) [vcall_this]
undefined4 * FUN_00fbe130(void *this, int *param_1)
{
  undefined4 uVar1;
  
  *(int **)this = param_1;
  uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  *(undefined4 *)((int)this + 4) = uVar1;
  FUN_00fbe050((int)this + 8);
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x300) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 0;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 0;
  *(undefined4 *)((int)this + 0x31c) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined4 *)((int)this + 0x330) = 0;
  *(undefined4 *)((int)this + 0x334) = 0;
  *(undefined4 *)((int)this + 0x338) = 0;
  *(undefined4 *)((int)this + 0x33c) = 0;
  *(undefined4 *)((int)this + 0x340) = 0;
  *(undefined4 *)((int)this + 0x344) = 0;
  *(undefined4 *)((int)this + 0x348) = 0;
  *(undefined1 *)((int)this + 0x5ac) = 1;
  *(undefined1 *)((int)this + 0x5ad) = 0;
  *(undefined4 *)((int)this + 0x5b0) = 0;
  *(undefined4 *)((int)this + 0x5b4) = 0;
  *(undefined4 *)((int)this + 0x5b8) = 0;
  *(undefined4 *)((int)this + 0x5c0) = 0;
  *(undefined4 *)((int)this + 0x5c4) = 0;
  *(undefined4 *)((int)this + 0x5c8) = DAT_016d671c;
  *(undefined4 *)((int)this + 0x5cc) = DAT_016d6720;
  *(undefined4 *)((int)this + 0x5d0) = DAT_016d6724;
  *(undefined4 *)((int)this + 0x5d4) = DAT_016d6728;
  *(undefined4 *)((int)this + 0x5d8) = DAT_016d671c;
  *(undefined4 *)((int)this + 0x5dc) = DAT_016d6720;
  *(undefined4 *)((int)this + 0x5e0) = DAT_016d6724;
  *(undefined4 *)((int)this + 0x5e4) = DAT_016d6728;
  *(undefined4 *)((int)this + 0x5e8) = DAT_016d671c;
  *(undefined4 *)((int)this + 0x5ec) = DAT_016d6720;
  *(undefined4 *)((int)this + 0x5f0) = DAT_016d6724;
  *(undefined4 *)((int)this + 0x5f4) = DAT_016d6728;
  *(undefined4 *)((int)this + 0x5f8) = 0;
  *(undefined4 *)((int)this + 0x5fc) = 0;
  *(undefined4 *)((int)this + 0x600) = 0xbf800000;
  *(undefined4 *)((int)this + 0x604) = 0x3f000000;
  *(undefined4 *)((int)this + 0x608) = 0;
  *(undefined4 *)((int)this + 0x60c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x610) = 0x3f800000;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 0x618) = 0;
  *(undefined4 *)((int)this + 0x61c) = 0;
  *(undefined4 *)((int)this + 0x620) = 0;
  *(undefined4 *)((int)this + 0x624) = 0;
  *(undefined1 *)((int)this + 0x7bc) = 0;
  memset((void *)((int)this + 0x628),0,0x194);
  memset((void *)((int)this + 0x7c0),0,0x180);
  memset((void *)((int)this + 0x940),0,0x180);
  memset((void *)((int)this + 0xac0),0,0x180);
  return this;
}

// FUN_00fbe390 @ 0x00fbe390 (SporeApp(V2).c:1864295)
undefined4 * FUN_00fbe390(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  iVar2 = (int)param_1 - (int)this;
  *(undefined4 *)((int)this + 8) = param_1[2];
  param_1 = (undefined4 *)&DAT_00000004;
  *(undefined4 *)((int)this + 0xc) = puVar1[3];
  *(undefined4 *)((int)this + 0x10) = puVar1[4];
  this_00 = this;
  do {
    this_00 = (void *)((int)this_00 + 0x14);
    FUN_00473500(this_00,(uint *)((int)this_00 + iVar2));
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_00473b00((void *)((int)this + 100),puVar1 + 0x19);
  FUN_00473500((void *)((int)this + 0x78),puVar1 + 0x1e);
  FUN_00473b00((void *)((int)this + 0x8c),puVar1 + 0x23);
  return this;
}

// FUN_00fbe410 @ 0x00fbe410 (SporeApp(V2).c:1864324)
undefined1 * FUN_00fbe410(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  FUN_0050d4e0((void *)((int)this + 0x34),(uint *)(param_1 + 0x34));
  FUN_00473500((void *)((int)this + 0x48),(uint *)(param_1 + 0x48));
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  return this;
}

// FUN_00fbe4f0 @ 0x00fbe4f0 (SporeApp(V2).c:1864365) [vcall_this]
void FUN_00fbe4f0(int param_1)
{
  int *piVar1;
  int iVar2;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x158);
  local_4 = 4;
  do {
    iVar2 = (int)((ulonglong)((longlong)(piVar1[1] - *piVar1) * -0x2aaaaaab) >> 0x20);
    piVar1[1] = piVar1[1] + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
    piVar1 = piVar1 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(int *)(param_1 + 0x1ac) =
       *(int *)(param_1 + 0x1ac) + (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 3) * -8
  ;
  iVar2 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
  *(int *)(param_1 + 0x1d4) =
       *(int *)(param_1 + 0x1d4) + (*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 3) * -8
  ;
  if (*(int *)(param_1 + 0x328) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x328) + 8);
    *(undefined4 *)(param_1 + 0x328) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x304) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x304) + 8);
    *(undefined4 *)(param_1 + 0x304) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 0x31c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x31c) + 8);
    *(undefined4 *)(param_1 + 0x31c) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  if (*(int *)(param_1 + 800) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 800) + 8);
    *(undefined4 *)(param_1 + 800) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  piVar1 = *(int **)(param_1 + 0x32c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x32c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x300) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x300) + 8);
    *(undefined4 *)(param_1 + 0x300) = 0;
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
  if (*(int **)(param_1 + 0x5fc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5fc) + 0xc))((void *)(*(int *)(param_1 + 0x5fc)), 0);
    piVar1 = *(int **)(param_1 + 0x5fc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5fc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_0067de00();
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), 0x3f800000);
  if (*(int *)(param_1 + 0x5f8) != 0) {
    piVar1 = *(int **)(param_1 + 0x5f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0x23541242);
  }
  return;
}

// FUN_00fbe7d0 @ 0x00fbe7d0 (SporeApp(V2).c:1864524) [ci_lift, frame, regvars, reloc_const, vcall_this]
void FUN_00fbe7d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *this;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x257035a,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1f8) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2570386,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1fc) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2570391,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x200) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x257039b,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x204) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x25703a4,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x208) = *puVar2;
    }
  }
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703ad;
  FUN_006a1110(piVar4,0x25703ad,param_1 + 0x21c,unaff_EDI,unaff_ESI);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x25703b9;
  FUN_006a1110(piVar5,0x25703b9,param_1 + 0x228,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703c1;
  FUN_006a1110(piVar4,0x25703c1,param_1 + 0x234,piVar5,uVar6);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x25703cc;
  FUN_006a1110(piVar5,0x25703cc,param_1 + 0x240,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x25703d6;
  FUN_006a1110(piVar4,0x25703d6,param_1 + 0x24c,piVar5,uVar6);
  FUN_006a1110(*(int **)(param_1 + 0x5b0),0x25703e1,param_1 + 600,piVar4,uVar7);
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x23227bd,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1ec) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x60ae1385,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1f0) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x1c387e7,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x120) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x1c387f2,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x124) = *puVar2;
    }
  }
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x87c2473f;
  FUN_006a1110(piVar4,0x87c2473f,param_1 + 200,unaff_EDI,unaff_ESI);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x7cb9e01a;
  FUN_006a1110(piVar5,0x7cb9e01a,param_1 + 0xe0,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0xdafa9ed3;
  FUN_006a1110(piVar4,0xdafa9ed3,param_1 + 0xf8,piVar5,uVar6);
  piVar5 = *(int **)(param_1 + 0x5b0);
  uVar6 = 0x1331b443;
  FUN_006a1110(piVar5,0x1331b443,param_1 + 0xd4,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0xe5ac96bc;
  FUN_006a1110(piVar4,0xe5ac96bc,param_1 + 0xec,piVar5,uVar6);
  FUN_006a1110(*(int **)(param_1 + 0x5b0),0x1ce679bf,param_1 + 0x104,piVar4,uVar7);
  piVar4 = *(int **)(param_1 + 0x5b0);
  uVar7 = 0x54b6d2b6;
  FUN_006a1160(piVar4,0x54b6d2b6,param_1 + 0x110,unaff_EDI,unaff_ESI);
  FUN_006a1160(*(int **)(param_1 + 0x5b0),0x31e1d79,param_1 + 0xb4,piVar4,uVar7);
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0xa14ad299,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0xc0) = *puVar2;
    }
  }
  uVar3 = FUN_006a10c0(*(int **)(param_1 + 0x5b0),0x10ebd9e,&uStack_8,unaff_EDI,unaff_ESI);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x13c) = uStack_8;
    *(undefined4 *)(param_1 + 0x140) = uStack_4;
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x17eda5f,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x148) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x17eda6b,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x144) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2c66e2c5,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x14c) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x2c66e2c6,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x150) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x58d751bc,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x154) = *puVar2;
    }
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5b0) + 0x24))((void *)(*(int *)(param_1 + 0x5b0)), 0x6b3936a8,&local_c);
    if ((cVar1 != '\0') && (*(short *)((int)local_c + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_c);
      *(undefined4 *)(param_1 + 0x1e8) = *puVar2;
    }
  }
  puVar2 = &DAT_014911b0;
  this = (void *)(param_1 + 0x158);
  do {
    uVar7 = FUN_006a0990(*(int **)(param_1 + 0x5b0),(int *)*puVar2,(int)&iStack_18,&puStack_10,
                         unaff_EBP);
    if ((char)uVar7 != '\0') {
      FUN_0056fee0(this,puStack_10,puStack_10 + iStack_18 * 3);
    }
    puVar2 = puVar2 + 1;
    this = (void *)((int)this + 0x14);
  } while ((int)puVar2 < ((int)GIMG(0x14911c0)));
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0xecdf0df2,(int)&iStack_18,&puStack_14,
                       unaff_EBP);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x1a8),puStack_14,puStack_14 + iStack_18 * 2);
  }
  uVar7 = FUN_006a0990(*(int **)(param_1 + 0x5b0),(int *)0x8e35c36e,(int)&iStack_18,&puStack_10,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_0056fee0((void *)(param_1 + 0x1bc),puStack_10,puStack_10 + iStack_18 * 3);
  }
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0x57a0c0c2,(int)&iStack_18,&puStack_14,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x1d0),puStack_14,puStack_14 + iStack_18 * 2);
  }
  uVar7 = FUN_006a0920(*(int **)(param_1 + 0x5b0),(int *)0x7578caba,(int)&iStack_18,&puStack_14,
                       unaff_EDI);
  if ((char)uVar7 != '\0') {
    FUN_00fbdf80((void *)(param_1 + 0x128),puStack_14,puStack_14 + iStack_18 * 2);
  }
  return;
}
#undef iStack_18
#undef puStack_14
#undef puStack_10
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_00fbee30 @ 0x00fbee30 (SporeApp(V2).c:1864734) [frame]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
void FUN_00fbee30(void *param_1)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  void *this;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  FUN_00fb9ad0(param_1,&local_38);
  *(float *)((int)param_1 + 0x268) = local_38;
  *(float *)((int)param_1 + 0x26c) = local_34;
  *(float *)((int)param_1 + 0x270) = local_30;
  FUN_00fb9ca0(param_1,&local_38);
  *(float *)((int)param_1 + 0x274) = local_38;
  *(float *)((int)param_1 + 0x278) = local_34;
  *(float *)((int)param_1 + 0x27c) = local_30;
  FUN_00fb9500(this,'\x01');
  *(undefined4 *)((int)param_1 + 0x280) = *(undefined4 *)((int)param_1 + 0x42c);
  *(undefined4 *)((int)param_1 + 0x284) = *(undefined4 *)((int)param_1 + 0x430);
  *(undefined4 *)((int)param_1 + 0x288) = *(undefined4 *)((int)param_1 + 0x434);
  FUN_00fbc770(param_1,0.5,1.4013e-45);
  pfVar5 = (float *)0x0;
  *(undefined4 *)((int)param_1 + 0x28c) = *(undefined4 *)((int)param_1 + 0x3cc);
  pfVar2 = (float *)0x0;
  local_14 = 0;
  *(undefined4 *)((int)param_1 + 0x290) = *(undefined4 *)((int)param_1 + 0x3d0);
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  *(undefined4 *)((int)param_1 + 0x294) = *(undefined4 *)((int)param_1 + 0x3d4);
  local_38 = DAT_016d6710;
  local_34 = DAT_016d6714;
  local_28 = 0;
  local_24 = (float *)0x0;
  local_20 = (float *)0x0;
  local_30 = DAT_016d6718;
  iVar3 = 0;
  do {
    local_48 = (float)iVar3 * 0.032258064;
    FUN_00fb8dd0(param_1,&local_44,1.0 - local_48);
    if (*(float *)((int)param_1 + 0x2f0) <
        SQRT((local_30 - local_3c) * (local_30 - local_3c) +
             (local_34 - local_40) * (local_34 - local_40) +
             (local_38 - local_44) * (local_38 - local_44))) {
      if (pfVar5 < local_20) {
        local_24 = pfVar5 + 1;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = local_48;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,pfVar5,&local_48);
      }
      pfVar5 = local_24;
      if (pfVar2 < local_c) {
        local_10 = pfVar2 + 3;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_44;
          pfVar2[1] = local_40;
          pfVar2[2] = local_3c;
        }
      }
      else {
        FUN_004b5ad0(&local_14,pfVar2,&local_44);
      }
      local_38 = local_44;
      local_34 = local_40;
      local_30 = local_3c;
      pfVar2 = local_10;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  uVar4 = local_28;
  if (((int)pfVar5 - local_28 & 0xfffffffc) == 0) {
    local_48 = 0.0;
    if (pfVar5 < local_20) {
      local_24 = pfVar5 + 1;
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = 0.0;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,pfVar5,&local_48);
    }
    pfVar5 = local_24;
    uVar4 = local_28;
    pfVar1 = (float *)FUN_00fb8dd0(param_1,&local_38,1.0);
    if (pfVar2 < local_c) {
      local_10 = pfVar2 + 3;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = *pfVar1;
        pfVar2[1] = pfVar1[1];
        pfVar2[2] = pfVar1[2];
      }
    }
    else {
      FUN_004b5ad0(&local_14,pfVar2,pfVar1);
    }
    pfVar2 = local_10;
    local_48 = 1.0;
    if (pfVar5 < local_20) {
      local_24 = pfVar5 + 1;
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = 1.0;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,pfVar5,&local_48);
      uVar4 = local_28;
    }
    pfVar5 = (float *)FUN_00fb8dd0(param_1,&local_38,0.0);
    if (pfVar2 < local_c) {
      local_10 = pfVar2 + 3;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = *pfVar5;
        pfVar2[1] = pfVar5[1];
        pfVar2[2] = pfVar5[2];
      }
    }
    else {
      FUN_004b5ad0(&local_14,pfVar2,pfVar5);
    }
  }
  FUN_0050d4e0((void *)((int)param_1 + 0x298),&local_28);
  FUN_00473500((void *)((int)param_1 + 0x2ac),&local_14);
  if ((uVar4 != 0) && (*(int *)(uVar4 - 4) != 0)) {
    FUN_00f47380(uVar4);
  }
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fbf1c0 @ 0x00fbf1c0 (SporeApp(V2).c:1864884) [ci_lift, frame, regvars]
void FUN_00fbf1c0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_stack_00000018;
  int in_stack_0000001c;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(char *)((int)this + 0x264) != '\0') {
    FUN_0050f740((void *)((int)this + 0x2ac),*(undefined4 **)((int)this + 0x2ac),
                 *(undefined4 **)((int)this + 0x2b0));
    iVar4 = 0;
    local_10 = 0;
    if (0 < (in_stack_0000001c - in_stack_00000018) / 0xc) {
      do {
        pfVar1 = (float *)(in_stack_00000018 + iVar4);
        puVar3 = FUN_00fb8fc0(local_c,*pfVar1,pfVar1[1],pfVar1[2],*(float *)((int)this + 0x2d4),
                              *(float *)((int)this + 0x2ec));
        puVar2 = *(undefined4 **)((int)this + 0x2b0);
        if (puVar2 < *(undefined4 **)((int)this + 0x2b4)) {
          *(undefined4 **)((int)this + 0x2b0) = puVar2 + 3;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            puVar2[2] = puVar3[2];
          }
        }
        else {
          FUN_004b5ad0((void *)((int)this + 0x2ac),puVar2,puVar3);
        }
        local_10 = local_10 + 1;
        iVar4 = iVar4 + 0xc;
      } while (local_10 < (in_stack_0000001c - in_stack_00000018) / 0xc);
    }
    FUN_0050d4e0((void *)((int)this + 0x298),&param_1);
    FUN_00fbbc00((int)this);
    iVar4 = *(int *)this;
    *(undefined4 *)(iVar4 + 0x494) = 0;
    *(undefined4 *)(iVar4 + 0x4a4) = 0;
    *(undefined4 *)(iVar4 + 0x498) = 0;
    *(undefined4 *)(iVar4 + 0x49c) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4a0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4a8) = 0;
    *(undefined4 *)(iVar4 + 0x4ac) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4b0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4b4) = 0;
    *(undefined4 *)(iVar4 + 0x4b8) = 0;
    *(undefined4 *)(iVar4 + 0x4bc) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4c0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4c4) = 0;
    *(undefined4 *)(iVar4 + 0x4c8) = 0;
    *(undefined4 *)(iVar4 + 0x4cc) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4d0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4d4) = 0;
    *(undefined4 *)(iVar4 + 0x4d8) = 0;
    *(undefined4 *)(iVar4 + 0x4dc) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4e0) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4e4) = 0;
    *(undefined4 *)(iVar4 + 0x4e8) = 0;
    *(undefined4 *)(iVar4 + 0x4ec) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x4f0) = 0x3f800000;
  }
  if ((param_1 != 0) && (*(int *)(param_1 - 4) != 0)) {
    FUN_00f47380(param_1);
  }
  if ((in_stack_00000018 != 0) && (*(int *)(in_stack_00000018 + -4) != 0)) {
    FUN_00f47380(in_stack_00000018);
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00fbf3d0 @ 0x00fbf3d0 (SporeApp(V2).c:1864961)
undefined4 * FUN_00fbf3d0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  FUN_004aa350(param_1,*(int *)((int)this + 0x29c) - *(int *)((int)this + 0x298) >> 2);
  _Size = *(int *)((int)this + 0x29c) - (int)*(void **)((int)this + 0x298);
  pvVar1 = memcpy((void *)*param_1,*(void **)((int)this + 0x298),_Size);
  param_1[1] = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return param_1;
}

// FUN_00fbf430 @ 0x00fbf430 (SporeApp(V2).c:1864976) [frame]
void * FUN_00fbf430(void *this, void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
    FUN_00473460(param_1,(int *)((int)this + 0x2ac));
  }
  else {
    iVar4 = 0;
    local_14 = 0;
    local_10 = (float *)0x0;
    local_c = (float *)0x0;
    if (0 < (*(int *)((int)this + 0x2b0) - *(int *)((int)this + 0x2ac)) / 0xc) {
      iVar3 = 0;
      do {
        pfVar1 = local_10;
        pfVar2 = (float *)(*(int *)((int)this + 0x2ac) + iVar4);
        pfVar2 = FUN_00fb90b0(local_20,*pfVar2,pfVar2[1],pfVar2[2],*(float *)((int)this + 0x2d4),
                              *(float *)((int)this + 0x2ec),param_2);
        if (pfVar1 < local_c) {
          local_10 = pfVar1 + 3;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = *pfVar2;
            pfVar1[1] = pfVar2[1];
            pfVar1[2] = pfVar2[2];
          }
        }
        else {
          FUN_004b5ad0(&local_14,pfVar1,pfVar2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < (*(int *)((int)this + 0x2b0) - *(int *)((int)this + 0x2ac)) / 0xc);
    }
    iVar4 = local_14;
    FUN_00473460(param_1,&local_14);
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
      return param_1;
    }
  }
  return param_1;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00fbf570 @ 0x00fbf570 (SporeApp(V2).c:1865032) [ci_lift, frame, reloc_const, vcall_this]
#undef _DAT_016d6708
#define _DAT_016d6708 (*(undefined4 *)GIMG(0x16d6708))
void FUN_00fbf570_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x120);
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define afStack_48 GHIDRA_FARR(float, [17], 0x48)
  
  if (*(char *)((int)this + 0x5ac) == '\0') {
    return;
  }
  iVar8 = *(int *)((int)this + 0x5b0);
  iVar6 = *(int *)(iVar8 + 0x30);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_006237a0(iVar6);
  }
  if (*(int *)((int)this + 0x5b4) != *(int *)(iVar8 + 0x34) + iVar6) {
    FUN_00fbe7d0((int)this);
    iVar8 = *(int *)((int)this + 0x5b0);
    iVar6 = *(int *)(iVar8 + 0x30);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_006237a0(iVar6);
    }
    *(int *)((int)this + 0x5b4) = *(int *)(iVar8 + 0x34) + iVar6;
  }
  uVar7 = FUN_00685520(2);
  if ((char)uVar7 != '\0') {
    iVar8 = *(int *)((int)this + 0x5b8);
    iVar6 = *(int *)(iVar8 + 0x30);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_006237a0(iVar6);
    }
    if (*(int *)((int)this + 0x5bc) != *(int *)(iVar8 + 0x34) + iVar6) {
      FUN_00fb8ae0(this);
      iVar8 = *(int *)((int)this + 0x5b8);
      iVar6 = *(int *)(iVar8 + 0x30);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_006237a0(iVar6);
      }
      *(int *)((int)this + 0x5bc) = *(int *)(iVar8 + 0x34) + iVar6;
    }
  }
  *(undefined4 *)((int)this + 0x4fc) = *(undefined4 *)((int)this + 0x30);
  *(float *)((int)this + 0x500) = 1.0 - *(float *)((int)this + 0x2c);
  if (*(char *)((int)this + 0x7bc) != '\0') {
    FUN_00fbd8b0(this,*(float *)((int)this + 0x18));
  }
  *(undefined4 *)((int)this + 0x504) = *(undefined4 *)((int)this + 0x28);
  fVar13 = FUN_00fb88d0((int)this);
  *(float *)((int)this + 0x44c) = (float)fVar13;
  *(undefined4 *)((int)this + 0x618) = 0;
  FUN_00f924f0(*(void **)((int)this + 4),*(undefined4 *)((int)this + 0x61c));
  local_fc = 0.0;
  local_f8 = 500.0;
  local_f4 = 0.0;
  if (param_1 != 0) {
    local_fc = *(float *)(param_1 + 0x30);
    local_f8 = *(float *)(param_1 + 0x34);
    local_f4 = *(float *)(param_1 + 0x38);
  }
  iVar8 = *(int *)((int)this + 4);
  local_e8 = *(float *)(iVar8 + 0x34);
  local_104 = *(float *)(iVar8 + 0x38);
  local_f0 = (*(float *)(iVar8 + 0x40) + *(float *)(iVar8 + 0x3c)) * *(float *)(iVar8 + 0x38);
  local_100 = (*(float *)(iVar8 + 0x44) + *(float *)(iVar8 + 0x3c)) * *(float *)(iVar8 + 0x38);
  local_ec = SQRT(local_f8 * local_f8 + local_f4 * local_f4 + local_fc * local_fc);
  iVar8 = FUN_00f48a70();
  cVar5 = FUN_00f678a0(iVar8);
  if (cVar5 != '\0') {
    local_ec = 1000.0;
  }
  if (*(char *)((int)this + 0x264) == '\0') {
    piVar9 = (int *)FUN_0067dd10();
    puVar10 = (undefined *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    if (puVar10 != &DAT_01654c10) {
      fStack_108 = (float)(*(int *)(*(int *)((int)this + 500) + 0x1c) + -1);
      fVar14 = (float)(int)fStack_108;
      if ((int)fStack_108 < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar14 = fVar14 * *(float *)((int)this + 0x30);
      iVar8 = (int)ROUND(fVar14);
      if (fVar14 < (float)iVar8) {
        iVar8 = iVar8 + -1;
      }
      iVar2 = *(int *)(*(int *)((int)this + 500) + 0x28);
      iVar6 = iVar2 + iVar8 * 4;
      *(float *)((int)this + 0x434) = (float)*(byte *)(iVar2 + iVar8 * 4) * 0.003921569;
      *(float *)((int)this + 0x430) = (float)*(byte *)(iVar6 + 1) * 0.003921569;
      *(float *)((int)this + 0x42c) = (float)*(byte *)(iVar6 + 2) * 0.003921569;
      *(float *)((int)this + 0x438) = (float)*(byte *)(iVar6 + 3) * 0.003921569;
      goto LAB_00fbf848;
    }
  }
  *(undefined4 *)((int)this + 0x42c) = *(undefined4 *)((int)this + 0x280);
  *(undefined4 *)((int)this + 0x430) = *(undefined4 *)((int)this + 0x284);
  *(undefined4 *)((int)this + 0x438) = 0x3f800000;
  *(undefined4 *)((int)this + 0x434) = *(undefined4 *)((int)this + 0x288);
LAB_00fbf848: ;
  *(undefined4 *)((int)this + 0x43c) = 0;
  *(float *)((int)this + 0x444) = local_100;
  *(undefined4 *)((int)this + 0x440) = *(undefined4 *)((int)this + 0x1e8);
  *(float *)((int)this + 0x448) = local_f0;
  fStack_e4 = local_ec - local_e8;
  fStack_118 = fStack_e4 / *(float *)((int)this + 0x1f8);
  local_f0 = 0.0;
  local_100 = 1.0;
  if (fStack_118 <= 0.0) {
    fStack_118 = 0.0;
  }
  if (1.0 <= fStack_118) {
    fStack_118 = 1.0;
  }
  FUN_00fbc770(this,fStack_118 * 0.6 + 0.39,0.0);
  fVar13 = FUN_00fb9870((undefined4 *)((int)this + 0x128),1.0 - *(float *)((int)this + 0x2c));
  fVar13 = fVar13 * (float10)*(float *)(*(int *)((int)this + 4) + 0x38);
  local_f0 = (float)fVar13;
  *(float *)((int)this + 0x45c) = local_fc;
  *(float *)((int)this + 0x460) = local_f8;
  *(float *)((int)this + 0x464) = local_f4;
  *(undefined4 *)((int)this + 0x468) = 0x3f800000;
  *(undefined4 *)((int)this + 0x46c) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x470) = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x474) = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x478) = 0;
  puVar11 = (undefined4 *)((int)this + 0x40);
  puVar12 = (undefined4 *)((int)this + 0x47c);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  *(float *)((int)this + 0x4c4) = (float)fVar13;
  *(float *)((int)this + 0x4bc) = local_e8;
  *(float *)((int)this + 0x4c0) = local_104;
  fVar15 = fStack_e4 / (local_f0 + 1e-06);
  fVar14 = 0.0;
  if (0.0 <= fVar15) {
    fVar14 = fVar15;
  }
  if (1.0 <= fVar14) {
    fVar14 = 1.0;
  }
  *(float *)((int)this + 0x4c8) = ((1.0 - fVar14) + 1.0) * 0.5;
  *(float *)((int)this + 0x4cc) = local_ec;
  *(float *)((int)this + 0x4d0) = fStack_e4;
  *(undefined4 *)((int)this + 0x4d4) = 0;
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined4 *)((int)this + 0x4dc) = *(undefined4 *)((int)this + 0x13c);
  *(undefined4 *)((int)this + 0x4e0) = *(undefined4 *)((int)this + 0x140);
  *(undefined4 *)((int)this + 0x4e4) = *(undefined4 *)((int)this + 0x148);
  *(undefined4 *)((int)this + 0x4e8) = *(undefined4 *)((int)this + 0x144);
  *(undefined4 *)((int)this + 0x35c) = *(undefined4 *)((int)this + 200);
  *(undefined4 *)((int)this + 0x360) = *(undefined4 *)((int)this + 0xcc);
  *(undefined4 *)((int)this + 0x364) = *(undefined4 *)((int)this + 0xd0);
  *(undefined4 *)((int)this + 0x36c) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0x368) = 0;
  *(undefined4 *)((int)this + 0x370) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0x374) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)((int)this + 0x37c) = *(undefined4 *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0x378) = 0;
  *(undefined4 *)((int)this + 0x380) = *(undefined4 *)((int)this + 0xfc);
  *(undefined4 *)((int)this + 900) = *(undefined4 *)((int)this + 0x100);
  *(undefined4 *)((int)this + 0x38c) = *(undefined4 *)((int)this + 0xd4);
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x390) = *(undefined4 *)((int)this + 0xd8);
  *(undefined4 *)((int)this + 0x394) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x39c) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x3a0) = *(undefined4 *)((int)this + 0xf0);
  *(undefined4 *)((int)this + 0x3a4) = *(undefined4 *)((int)this + 0xf4);
  *(undefined4 *)((int)this + 0x3a8) = 0;
  fStack_118 = *(float *)((int)this + 0x104);
  local_104 = fStack_e4;
  fStack_114 = *(float *)((int)this + 0x108);
  *(float *)((int)this + 0x3ac) = fStack_118;
  uStack_110 = *(undefined4 *)((int)this + 0x10c);
  *(float *)((int)this + 0x3b0) = fStack_114;
  *(undefined4 *)((int)this + 0x3b4) = uStack_110;
  *(undefined4 *)((int)this + 0x3bc) = *(undefined4 *)((int)this + 0x110);
  fStack_10c = 0.0;
  *(undefined4 *)((int)this + 0x3b8) = 0;
  *(undefined4 *)((int)this + 0x3c0) = *(undefined4 *)((int)this + 0x114);
  *(undefined4 *)((int)this + 0x3c4) = *(undefined4 *)((int)this + 0x118);
  *(undefined4 *)((int)this + 0x34c) = *(undefined4 *)((int)this + 0xb4);
  *(undefined4 *)((int)this + 0x350) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x3c8) = *(undefined4 *)((int)this + 0x11c);
  *(undefined4 *)((int)this + 0x354) = *(undefined4 *)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0x358) = *(undefined4 *)((int)this + 0xc0);
  FUN_00fb9610(this,&fStack_118,fStack_e4,param_3);
  fVar13 = FUN_00fc2ab0();
  fVar13 = FUN_00fb9740((int)this,(float)fVar13);
  fStack_108 = (float)fVar13;
  local_100 = 1.0 - *(float *)((int)this + 0x2c);
  FUN_00fb9950(&fStack_e0,(undefined4 *)((int)this + 0x1bc),local_100);
  fVar13 = FUN_00fb9870((undefined4 *)((int)this + 0x1d0),local_104);
  *(float *)((int)this + 0x4ec) =
       -(((*(float *)((int)this + 0x150) - *(float *)((int)this + 0x14c)) * local_100 +
         *(float *)((int)this + 0x14c)) * fStack_114 * *(float *)((int)this + 0x4c8) * fStack_dc);
  *(undefined4 *)((int)this + 0x4f0) = *(undefined4 *)((int)this + 0x1fc);
  fVar14 = *(float *)((int)this + 0x154) * fStack_118 + (float)fVar13 * fStack_108 +
           fStack_e0 * (float)fVar13;
  *(float *)((int)this + 0x4f4) = fVar14;
  if (fVar14 < 0.0) {
    *(undefined4 *)((int)this + 0x4f4) = 0;
  }
  fVar14 = *(float *)((int)this + 0x34);
  fVar15 = *(float *)((int)this + 0x38);
  fVar1 = *(float *)((int)this + 0x3c);
  local_104 = 0.0;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar15 * fVar15 + fVar14 * fVar14 + 1e-08);
  fVar4 = 1.0 / SQRT(local_f8 * local_f8 + local_f4 * local_f4 + local_fc * local_fc + 1e-08);
  local_100 = fVar4 * local_fc * fVar3 * fVar14 + fVar4 * local_f4 * fVar3 * fVar1 +
              fVar4 * local_f8 * fVar3 * fVar15;
  fStack_118 = fStack_e4 / local_f0;
  if (fStack_e4 / local_f0 <= 0.0) {
    fStack_118 = 0.0;
  }
  if (1.0 <= fStack_118) {
    fStack_118 = 1.0;
  }
  fStack_108 = fStack_118;
  piVar9 = (int *)FUN_0067de00();
  (**(code **)(*piVar9 + 0xc0))((void *)(piVar9), fStack_118);
  fVar14 = fStack_10c;
  if (local_104 < 0.0) {
    fVar14 = ABS(local_104) + fStack_11c;
  }
  fStack_108 = 0.0;
  fStack_10c = 1.0;
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  if (1.0 <= fVar14) {
    fVar14 = 1.0;
  }
  piVar9 = (int *)FUN_0067de00();
  (**(code **)(*piVar9 + 0xbc))((void *)(piVar9), fVar14);
  FUN_00fbdc60(this);
  if ((_DAT_016d6708 & 1) == 0) {
    _DAT_016d6708 = _DAT_016d6708 | 1;
  }
  DAT_016d66f8 = *(undefined4 *)((int)this + 0x34);
  DAT_016d66fc = *(undefined4 *)((int)this + 0x38);
  DAT_016d6700 = *(undefined4 *)((int)this + 0x3c);
  fVar13 = (float10)fcos((float10)*(float *)((int)this + 0x3c4) * (float10)0.017453292);
  DAT_016d6704 = (float)fVar13;
  FUN_00777ae0(0x24b,((int)GIMG(0x16d66f8)),'\x01');
  FUN_00777ae0(0x23d,(int)this + 0x4fc,'\x01');
  FUN_00777ae0(0x252,(int)this + 0x40,'\x01');
  piVar9 = (int *)SP_LightingManager();
  if (piVar9 != (int *)0x0) {
    fVar14 = *(float *)((int)this + 0x404) * *(float *)((int)this + 0x400);
    *(float *)((int)this + 0x5c8) = fVar14 * *(float *)((int)this + 0x3cc);
    *(float *)((int)this + 0x5cc) = *(float *)((int)this + 0x3d0) * fVar14;
    *(float *)((int)this + 0x5d0) = *(float *)((int)this + 0x3d4) * fVar14;
    *(float *)((int)this + 0x5d4) = *(float *)((int)this + 0x3d8) * fVar14;
    *(undefined4 *)((int)this + 0x5d4) = *(undefined4 *)((int)this + 0x3fc);
    fVar14 = *(float *)((int)this + 0x414) * *(float *)((int)this + 0x410);
    *(float *)((int)this + 0x5d8) = *(float *)((int)this + 0x3dc) * fVar14;
    *(float *)((int)this + 0x5dc) = *(float *)((int)this + 0x3e0) * fVar14;
    *(float *)((int)this + 0x5e0) = *(float *)((int)this + 0x3e4) * fVar14;
    *(float *)((int)this + 0x5e4) = *(float *)((int)this + 1000) * fVar14;
    *(undefined4 *)((int)this + 0x5e4) = *(undefined4 *)((int)this + 0x40c);
    fVar14 = *(float *)((int)this + 0x424) * *(float *)((int)this + 0x420);
    *(float *)((int)this + 0x5e8) = *(float *)((int)this + 0x3ec) * fVar14;
    *(float *)((int)this + 0x5ec) = *(float *)((int)this + 0x3f0) * fVar14;
    *(float *)((int)this + 0x5f0) = *(float *)((int)this + 0x3f4) * fVar14;
    *(float *)((int)this + 0x5f4) = *(float *)((int)this + 0x3f8) * fVar14;
    *(undefined4 *)((int)this + 0x5f4) = *(undefined4 *)((int)this + 0x41c);
    FUN_00fbc290(this,afStack_48,0.0);
    (**(code **)(*piVar9 + 0x28))((void *)(piVar9), &DAT_016d66f8,3,afStack_48);
    uStack_58 = *(undefined4 *)((int)this + 0x1fc);
    local_e8 = *(float *)((int)this + 0x4ec);
    local_ec = *(float *)((int)this + 0x4f4);
    fStack_e4 = 1.0 - *(float *)((int)this + 0x2c);
    fStack_e0 = *(float *)((int)this + 0x4c4) + *(float *)((int)this + 0x4bc);
    fStack_dc = local_100 - (local_104 + local_fc);
    uStack_88 = *(undefined4 *)((int)this + 0x3fc);
    uStack_d4 = 0x3efae148;
    uStack_d8 = 0x3edc28f6;
    uStack_d0 = 0x3f800000;
    uStack_c8 = DAT_016d66f8;
    uStack_cc = 0x3f800000;
    uStack_c4 = DAT_016d66fc;
    uStack_b8 = *(undefined4 *)((int)this + 0x3cc);
    fStack_bc = DAT_016d6704;
    uStack_b0 = *(undefined4 *)((int)this + 0x3d4);
    uStack_c0 = DAT_016d6700;
    uStack_b4 = *(undefined4 *)((int)this + 0x3d0);
    uStack_ac = *(undefined4 *)((int)this + 0x3d8);
    uStack_a4 = *(undefined4 *)((int)this + 0x3e0);
    uStack_a8 = *(undefined4 *)((int)this + 0x3dc);
    uStack_a0 = *(undefined4 *)((int)this + 0x3e4);
    uStack_98 = *(undefined4 *)((int)this + 0x3ec);
    uStack_84 = *(undefined4 *)((int)this + 0x40c);
    uStack_9c = *(undefined4 *)((int)this + 1000);
    uStack_94 = *(undefined4 *)((int)this + 0x3f0);
    uStack_8c = *(undefined4 *)((int)this + 0x3f8);
    uStack_80 = *(undefined4 *)((int)this + 0x41c);
    uStack_90 = *(undefined4 *)((int)this + 0x3f4);
    uStack_7c = 0;
    fStack_78 = *(float *)((int)this + 0x404) * *(float *)((int)this + 0x400) * 10.0;
    fStack_74 = *(float *)((int)this + 0x414) * *(float *)((int)this + 0x410) * 10.0;
    fStack_70 = *(float *)((int)this + 0x424) * *(float *)((int)this + 0x420) * 10.0;
    uStack_6c = 0;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), &local_ec);
  }
  return;
}
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef fStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef uStack_6c
#undef uStack_58
#undef afStack_48
#undef _DAT_016d6708

// FUN_00fc03c0 @ 0x00fc03c0 (SporeApp(V2).c:1865415) [vcall_this]
undefined4 * FUN_00fc03c0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  puVar5 = this;
  for (iVar3 = 0x46; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)((int)this + 0x118) = param_1[0x46];
  *(undefined4 *)((int)this + 0x11c) = param_1[0x47];
  FUN_00473b00((void *)((int)this + 0x120),param_1 + 0x48);
  *(undefined4 *)((int)this + 0x134) = param_1[0x4d];
  *(undefined4 *)((int)this + 0x138) = param_1[0x4e];
  FUN_00fbe390((void *)((int)this + 0x13c),param_1 + 0x4f);
  *(undefined4 *)((int)this + 0x1dc) = param_1[0x77];
  *(undefined4 *)((int)this + 0x1e0) = param_1[0x78];
  *(undefined4 *)((int)this + 0x1e4) = param_1[0x79];
  *(undefined4 *)((int)this + 0x1e8) = param_1[0x7a];
  piVar1 = (int *)param_1[0x7b];
  piVar2 = *(int **)((int)this + 0x1ec);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1ec) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00fbab70((void *)((int)this + 0x1f0),param_1 + 0x7c);
  FUN_00fbe410((void *)((int)this + 0x25c),(undefined1 *)(param_1 + 0x97));
  return this;
}

// FUN_00fc04b0 @ 0x00fc04b0 (SporeApp(V2).c:1865459) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
void FUN_00fc04b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff70;
  char *pcVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  float10 fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_78 GHIDRA_FARR(undefined4, [16], 0x78)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  param_1[4] = 0;
  param_1[6] = 0x3f000000;
  param_1[5] = 0x3f800000;
  FUN_00ff03c0((void *)param_1[1],0);
  FUN_0050f740(param_1 + 0xab,(undefined4 *)param_1[0xab],(undefined4 *)param_1[0xac]);
  _Src = (void *)param_1[0xa7];
  _Dst = (void *)param_1[0xa6];
  memcpy(_Dst,_Src,0);
  param_1[0xa7] = param_1[0xa7] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_1[0x9a] = DAT_016d6710;
  param_1[0x9b] = DAT_016d6714;
  param_1[0x9c] = DAT_016d6718;
  param_1[0x9d] = DAT_016d6710;
  param_1[0x9e] = DAT_016d6714;
  param_1[0x9f] = DAT_016d6718;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0xb0] = 0x3f800000;
  param_1[0xb1] = 0x3f800000;
  param_1[0xb2] = 0x3f800000;
  param_1[0xb3] = 0x3f800000;
  param_1[0xb4] = 0x3f800000;
  param_1[0xb5] = 0x3f800000;
  param_1[0xb6] = 0x3f800000;
  param_1[0xb7] = 0x3f800000;
  param_1[0xb8] = 0x3f800000;
  param_1[0xb9] = 0x3f800000;
  param_1[0xba] = 0x3f800000;
  param_1[0xbb] = 0x3f800000;
  param_1[0xbc] = 0x3dcccccd;
  param_1[10] = 0x3f800000;
  param_1[2] = 0x3f000000;
  param_1[3] = 0x3f000000;
  param_1[0xb] = 0x3f000000;
  param_1[0x34] = 0x3f800000;
  param_1[0x35] = 0x3e99999a;
  param_1[0x36] = 0x3e99999a;
  param_1[0x37] = 0x3e99999a;
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x3f4ccccd;
  param_1[0x3a] = 0x3f4ccccd;
  param_1[0x3b] = 0x3e99999a;
  param_1[0x3c] = 0x3dcccccd;
  param_1[0x3e] = 0x3f4ccccd;
  param_1[0x3d] = 0x3dcccccd;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0x3f4ccccd;
  param_1[0x41] = 0x3dcccccd;
  param_1[0x42] = 0x3e99999a;
  param_1[0x44] = 0x42480000;
  param_1[0x43] = 0x3dcccccd;
  param_1[0x45] = 0x428c0000;
  param_1[0x46] = 0x42480000;
  param_1[0x2d] = 0x3f19999a;
  param_1[0x47] = 0x428c0000;
  param_1[0x2e] = 0x3f19999a;
  local_80 = 0;
  param_1[0x2f] = 0x40000000;
  param_1[0x30] = 0;
  local_84 = 0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  local_78[8] = 0;
  local_78[9] = 0;
  local_78[0xb] = 0;
  local_78[0xc] = 0;
  local_78[0xd] = 0;
  local_78[0xe] = 0;
  param_1[0x21] = 0x3dcccccd;
  local_78[0] = 0x3f800000;
  local_78[5] = 0x3f800000;
  local_78[10] = 0x3f800000;
  local_78[0xf] = 0x3f800000;
  puVar7 = local_78;
  puVar14 = param_1 + 0x10;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar14 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar14 = puVar14 + 1;
  }
  param_1[0x22] = 0x3e99999a;
  param_1[0x23] = 0x3e99999a;
  pcVar1 = (char *)(param_1 + 0x24);
  pcVar1[0] = '3';
  pcVar1[1] = '3';
  pcVar1[2] = '3';
  pcVar1[3] = '?';
  pcVar1 = (char *)(param_1 + 0x25);
  pcVar1[0] = '3';
  pcVar1[1] = '3';
  pcVar1[2] = '3';
  pcVar1[3] = '?';
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x28] = 0x3e99999a;
  param_1[0x29] = 0x3e99999a;
  pcVar1 = (char *)(param_1 + 0x2a);
  pcVar1[0] = '3';
  pcVar1[1] = '3';
  pcVar1[2] = '3';
  pcVar1[3] = '?';
  local_8c = (float)0x3f333333;
  pcVar1 = (char *)(param_1 + 0x2b);
  pcVar1[0] = '3';
  pcVar1[1] = '3';
  pcVar1[2] = '3';
  pcVar1[3] = '?';
  local_88 = (undefined4 *)0x3f800000;
  param_1[0x20] = 0;
  param_1[0xc] = 0x3f000000;
  param_1[0x2c] = 0x3f800000;
  local_34 = DAT_016d6710;
  local_36 = 0;
  local_30 = DAT_016d6714;
  local_38 = 0;
  local_2c = DAT_016d6718;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016d6db0);
  local_8c = 0.0;
  local_88 = (undefined4 *)0x0;
  local_84 = 0x3f800000;
  FUN_006bac90(&local_38,(float *)(param_1 + 0xd),&local_8c);
  FUN_006b9440(&local_38,(float *)(param_1 + 0x10));
  param_1[0x55] = 0x42c80000;
  param_1[0x13f] = 0x3f000000;
  param_1[0x51] = 0x40a00000;
  param_1[0x140] = 0x3f000000;
  param_1[0x7a] = 0x41c80000;
  param_1[0x141] = 0x3f000000;
  param_1[0x4f] = 0xbf800000;
  param_1[0x52] = 0x42860000;
  local_80 = 0x3f000000;
  param_1[0x142] = 0x3f000000;
  param_1[0x7b] = 0x41a00000;
  param_1[0x87] = 0x3c23d70a;
  param_1[0x50] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x82] = 0x3f800000;
  param_1[0x88] = 0x3c23d70a;
  param_1[0x7c] = 0x41000000;
  param_1[0x89] = 0x3c23d70a;
  param_1[0x8a] = 0x3f800000;
  param_1[0x7e] = 0x43960000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x8c] = 0x3f800000;
  param_1[0x8d] = 0x3ecccccd;
  param_1[0x7f] = 0x3faccccd;
  param_1[0x8e] = 0x3f000000;
  param_1[0x53] = 0x3c23d70a;
  param_1[0x54] = 0x3c23d70a;
  param_1[0x80] = 0x3f733333;
  pcVar1 = (char *)(param_1 + 0x8f);
  pcVar1[0] = '3';
  pcVar1[1] = '3';
  pcVar1[2] = '3';
  pcVar1[3] = '?';
  param_1[0x90] = 0x3e19999a;
  param_1[0x91] = 0x3e19999a;
  param_1[0x92] = 0x3e3851ec;
  param_1[0x93] = 0xbd3851ec;
  param_1[0x94] = 0xbd3851ec;
  local_8c = 0.1;
  local_88 = (undefined4 *)0x3dcccccd;
  param_1[0x95] = 0xbd3851ec;
  local_84 = 0x3dcccccd;
  param_1[0x96] = 0x3dcccccd;
  param_1[0x97] = 0x3dcccccd;
  param_1[0x98] = 0x3dcccccd;
  param_1[0x48] = 0x3f000000;
  param_1[0x49] = 0x3f000000;
  piVar4 = (int *)PropertyManager();
  piVar2 = (int *)param_1[0x16c];
  puVar7 = param_1 + 0x16c;
  if (piVar2 != (int *)0x0) {
    *puVar7 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar15 = 0x243ad2b;
  puVar14 = (undefined4 *)0xd985994c;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  FUN_00fbe7d0((int)param_1);
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)param_1[0x16e];
    if (piVar2 != (int *)0x0) {
      param_1[0x16e] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x1726fe2,0x243ad2b,param_1 + 0x16e);
    FUN_00fb8ae0(param_1);
  }
  piVar4 = DAT_016d6acc;
  piVar2 = (int *)param_1[0xd2];
  if (DAT_016d6acc != piVar2) {
    if (DAT_016d6acc != (int *)0x0) {
      (**(code **)*DAT_016d6acc)((void *)(DAT_016d6acc));
    }
    param_1[0xd2] = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (param_1[0xd2] != 0) {
    *(undefined4 *)(param_1[0xd2] + 0x1c) = param_1[0x7b];
  }
  iVar9 = FUN_00f48a70();
  piVar2 = *(int **)(iVar9 + 0x1c8);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  uVar13 = 0x328a103;
  piVar4 = piVar2;
  FUN_006a10c0(piVar2,0x328a103,param_1 + 0x21,puVar14,uVar15);
  uVar12 = 0x328a10c;
  piVar8 = piVar2;
  FUN_006a10c0(piVar2,0x328a10c,param_1 + 0x23,piVar4,uVar13);
  uVar15 = 0x328a115;
  piVar4 = piVar2;
  FUN_006a10c0(piVar2,0x328a115,param_1 + 0x25,piVar8,uVar12);
  uVar12 = 0x328a11d;
  piVar8 = piVar2;
  FUN_006a10c0(piVar2,0x328a11d,param_1 + 0x27,piVar4,uVar15);
  uVar15 = 0x328a125;
  piVar4 = piVar2;
  FUN_006a10c0(piVar2,0x328a125,param_1 + 0x29,piVar8,uVar12);
  FUN_006a10c0(piVar2,0x328a12f,param_1 + 0x2b,piVar4,uVar15);
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x21126c2,&local_88);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(unaff_EBX);
      param_1[7] = *puVar6;
    }
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x21126ce,&stack0xffffff70);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(unaff_ESI);
      param_1[8] = *puVar6;
    }
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x21126e3,&stack0xffffff68);
    if ((cVar3 != '\0') && (*(short *)((int)puVar7 + 0x12) == 0xd)) {
      puVar7 = FUN_0041ea70(puVar7);
      param_1[9] = *puVar7;
    }
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x228d235,&stack0xffffff60);
    if ((cVar3 != '\0') && (*(short *)((int)puVar14 + 0x12) == 0xd)) {
      FUN_0041ea70(puVar14);
    }
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x228d23f,&stack0xffffff58);
    if ((cVar3 != '\0') && (*(short *)((int)local_88 + 0x12) == 0xd)) {
      local_88 = FUN_0041ea70(local_88);
      local_88 = (undefined4 *)*local_88;
    }
  }
  FUN_00f92500((void *)param_1[1],unaff_ESI,local_88);
  fVar11 = *(float *)((int)param_1[1] + 0x34) * 0.002;
  if (fVar11 < 1.0) {
    fVar11 = ((float)param_1[8] - (float)param_1[7]) * fVar11 + (float)param_1[7];
  }
  else {
    fVar11 = ((float)param_1[9] - (float)param_1[8]) * (fVar11 - 1.0) + (float)param_1[8];
  }
  FUN_00f924e0((void *)param_1[1],fVar11);
  FUN_00fbdb10((int)param_1);
  fVar10 = FUN_00fb88d0((int)param_1);
  param_1[0x113] = (float)fVar10;
  param_1[0x114] = 0;
  param_1[0x115] = *(undefined4 *)(param_1[1] + 0x48);
  param_1[0x116] = *(undefined4 *)(param_1[1] + 0x4c);
  if (cStack_8 != '\0') {
    FUN_00fbbc00((int)param_1);
  }
  piVar4 = (int *)FUN_0067ddd0();
  iVar9 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 0x23541242);
  if (iVar9 != 0) {
    piVar4 = (int *)FUN_0067ddd0();
    piVar8 = (int *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4), 0x23541242);
    piVar4 = (int *)param_1[0x17e];
    if (piVar8 != piVar4) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      param_1[0x17e] = piVar8;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef cStack_8
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fc0fe0 @ 0x00fc0fe0 (SporeApp(V2).c:1865798) [frame, vcall_this]
void FUN_00fc0fe0(void)
{
  GHIDRA_FRAME(0x2f0);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_2ec GHIDRA_FARR(int, [187], 0x2ec)
  
  puVar2 = (undefined4 *)FUN_00fbe050((int)local_2ec);
  FUN_00fc03c0(&DAT_016d6788,puVar2);
  FUN_00fbcd80((int)local_2ec);
  local_2ec[0] = 0;
  local_2ec[1] = 0;
  local_2ec[2] = 0;
  local_2ec[3] = 0;
  local_2ec[4] = 0;
  local_2ec[5] = 0;
  local_2ec[6] = 0;
  local_2ec[7] = 0;
  local_2ec[8] = 0;
  local_2ec[9] = 0;
  local_2ec[10] = 0;
  local_2ec[0xb] = 0;
  local_2ec[0xc] = 0;
  local_2ec[0xd] = 0;
  local_2ec[0xe] = 0;
  local_2ec[0xf] = 0;
  local_2ec[0x10] = 0;
  local_2ec[0x11] = 0;
  local_2ec[0x12] = 0;
  local_2ec[0x13] = 0;
  local_2ec[0x14] = 0;
  local_2ec[0x15] = 0;
  FUN_00fbce30(&DAT_016d6a78,local_2ec);
  FUN_00fb9fc0(local_2ec);
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)&DAT_016d6d30 + uVar3);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)&DAT_016d6d30 + uVar3) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x40);
  uVar3 = 0;
  do {
    piVar1 = *(int **)((int)&DAT_016d6d70 + uVar3);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)&DAT_016d6d70 + uVar3) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x40);
  return;
}
#undef local_2ec

// FUN_00fc10d0 @ 0x00fc10d0 (SporeApp(V2).c:1865856) [ci_lift, frame, vcall_this, vcall_unknown_this]
char FUN_00fc10d0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x68);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  void *this_00;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
#define local_61 GHIDRA_FVAR(bool, 0x61)
#define local_58 GHIDRA_FARR(undefined4, [11], 0x58)
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  if (*(char *)((int)this + 4) == '\0') {
    this_00 = (void *)FUN_00f48a70();
    uVar4 = rdtsc();
    local_61 = true;
    switch(*(undefined4 *)((int)this + 8)) {
    case 0: ;
      cVar6 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
      if (cVar6 == '\0') {
        local_61 = false;
      }
      break;
    case 1: ;
      FUN_00f9ee90(param_1);
      break;
    case 2: ;
      if (this_00 == (void *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)this_00 + 4;
      }
      piVar8 = (int *)SP_Renderer();
      iVar3 = *piVar8;
      puVar9 = FUN_00517240(local_58);
      (**(code **)(iVar3 + 0x78))(iVar11,0,puVar9);
      break;
    case 3: ;
    case 6: ;
      bVar7 = FUN_00f699a0();
      if (!bVar7) {
        local_61 = bVar7;
      }
      break;
    case 4: ;
      FUN_00f6bd70(this_00,param_2);
      FUN_00f9a610((int)param_1);
      break;
    case 5: ;
      FUN_00f9ef70(param_1);
      break;
    case 7: ;
      if (this_00 == (void *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)this_00 + 4;
      }
      piVar8 = (int *)SP_Renderer();
      iVar3 = *piVar8;
      puVar9 = FUN_00517240(local_2c);
      (**(code **)(iVar3 + 0x78))(iVar11,0,puVar9);
      break;
    case 8: ;
      FUN_00f6bd70(this_00,param_2);
      FUN_00f9a610((int)param_1);
      break;
    case 9: ;
      FUN_00f9eda0((int)param_1);
      break;
    case 10: ;
      FUN_00f9a590(param_1);
      break;
    case 0xb: ;
      FUN_00f96d40((int)param_1);
      *(undefined1 *)((int)this + 4) = 1;
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 8) * 8);
    uVar5 = rdtsc();
    uVar10 = (uint)uVar5 - (uint)uVar4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar10;
    puVar1[1] = puVar1[1] +
                (((int)((ulonglong)uVar5 >> 0x20) - (int)((ulonglong)uVar4 >> 0x20)) -
                (uint)((uint)uVar5 < (uint)uVar4)) + (uint)CARRY4(uVar2,uVar10);
    if (*(char *)((int)this + 4) != '\0') {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
    }
    if (local_61 != false) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    }
    return *(char *)((int)this + 4);
  }
  return '\x01';
}
#undef local_61
#undef local_58
#undef local_2c

// FUN_00fc1290 @ 0x00fc1290 (SporeApp(V2).c:1865962) [ci_lift, frame, vcall_this, vcall_unknown_this]
char FUN_00fc1290_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  void *this_00;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
#define local_35 GHIDRA_FVAR(bool, 0x35)
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  if (*(char *)((int)this + 4) != '\0') {
    return '\x01';
  }
  this_00 = (void *)FUN_00f48a70();
  uVar3 = rdtsc();
  local_35 = true;
  switch(*(undefined4 *)((int)this + 8)) {
  case 0: ;
    FUN_00fa86c0(param_1,(undefined4 *)((int)this + 0x18));
    break;
  case 1: ;
    cVar5 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    if (cVar5 == '\0') {
      local_35 = false;
    }
    break;
  case 2: ;
    FUN_00f9ee90(param_1);
    break;
  case 3: ;
    if (this_00 == (void *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (int)this_00 + 4;
    }
    piVar6 = (int *)SP_Renderer();
    iVar2 = *piVar6;
    puVar7 = FUN_00517240(local_2c);
    (**(code **)(iVar2 + 0x78))(iVar10,0,puVar7);
    break;
  case 4: ;
  case 8: ;
    bVar11 = FUN_00f699a0();
    if (!bVar11) {
      local_35 = bVar11;
    }
    break;
  case 5: ;
    FUN_00f6bd70(this_00,param_2);
    FUN_00f9a610((int)param_1);
    break;
  case 6: ;
    FUN_00f9eda0((int)param_1);
    break;
  case 7: ;
    FUN_00f9ef70(param_1);
    break;
  case 9: ;
    FUN_00f6bd70(this_00,param_2);
    FUN_00f9a610((int)param_1);
    break;
  case 10: ;
    if (*(uint *)((int)this + 0x14) <
        (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2)) {
      do {
        if ((*(byte *)(*(int *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x14) * 4) + 4) &
            1) == 0) break;
        uVar8 = *(int *)((int)this + 0x14) + 1;
        *(uint *)((int)this + 0x14) = uVar8;
      } while (uVar8 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2));
    }
    bVar11 = *(int *)((int)this + 0x14) ==
             *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
    if (!bVar11) {
      local_35 = bVar11;
    }
    break;
  case 0xb: ;
    FUN_00fa6130(param_1,param_2);
    break;
  case 0xc: ;
    FUN_00fa9b50(param_1);
    break;
  case 0xd: ;
    (**(code **)(*param_1 + 0xa8))((void *)(param_1));
    break;
  case 0xe: ;
    FUN_00f9a590(param_1);
    break;
  case 0xf: ;
    FUN_00f96d40((int)param_1);
    *(undefined1 *)((int)this + 4) = 1;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 8) * 8);
  uVar4 = rdtsc();
  uVar9 = (uint)uVar4 - (uint)uVar3;
  uVar8 = *puVar1;
  *puVar1 = *puVar1 + uVar9;
  puVar1[1] = puVar1[1] +
              (((int)((ulonglong)uVar4 >> 0x20) - (int)((ulonglong)uVar3 >> 0x20)) -
              (uint)((uint)uVar4 < (uint)uVar3)) + (uint)CARRY4(uVar8,uVar9);
  if (*(char *)((int)this + 4) != '\0') {
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
  }
  if (local_35 != false) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  }
  return *(char *)((int)this + 4);
}
#undef local_35
#undef local_2c

// FUN_00fc14c0 @ 0x00fc14c0 (SporeApp(V2).c:1866083) [ci_lift, vcall_this]
char FUN_00fc14c0_ghidra(void *this, int *param_1, uint param_2)
{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)((int)this + 4) == '\0') {
    this_00 = (void *)FUN_00f48a70();
    uVar2 = rdtsc();
    switch(*(undefined4 *)((int)this + 8)) {
    case 0: ;
      *(undefined1 *)((int)this_00 + 0x1cc) = 1;
      break;
    case 1: ;
      FUN_00fa86c0(param_1,(undefined4 *)((int)this + 0x18));
      break;
    case 2: ;
      FUN_00f97d00(param_1);
      break;
    case 3: ;
      FUN_00f9ee90(param_1);
      break;
    case 4: ;
    case 7: ;
    case 0xc: ;
      FUN_00f6bd70(this_00,param_2);
      FUN_00f9a610((int)param_1);
      break;
    case 5: ;
      FUN_00f9eda0((int)param_1);
      break;
    case 6: ;
      FUN_00f9ef70(param_1);
      break;
    case 8: ;
      uVar5 = 0;
      uVar6 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
      if (uVar6 != 0) {
        do {
          piVar4 = (int *)FUN_0067dd60();
          (**(code **)(*piVar4 + 0x34))((void *)(piVar4), *(undefined4 *)(*(int *)((int)this + 0x18) + uVar5 * 4));
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
      }
      break;
    case 9: ;
      FUN_00fa6130(param_1,param_2);
      break;
    case 10: ;
      FUN_00fa9b50(param_1);
      break;
    case 0xb: ;
      (**(code **)(*param_1 + 0xa8))((void *)(param_1));
      break;
    case 0xd: ;
      FUN_00f9a590(param_1);
      break;
    case 0xe: ;
      *(undefined1 *)((int)this_00 + 0x1cc) = 0;
      break;
    case 0xf: ;
      FUN_00f96d40((int)param_1);
      *(undefined1 *)((int)this + 4) = 1;
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 8) * 8);
    uVar3 = rdtsc();
    uVar5 = (uint)uVar3 - (uint)uVar2;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    puVar1[1] = puVar1[1] +
                (((int)((ulonglong)uVar3 >> 0x20) - (int)((ulonglong)uVar2 >> 0x20)) -
                (uint)((uint)uVar3 < (uint)uVar2)) + (uint)CARRY4(uVar6,uVar5);
    if (*(char *)((int)this + 4) != '\0') {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    return *(char *)((int)this + 4);
  }
  return '\x01';
}

// FUN_00fc16b0 @ 0x00fc16b0 (SporeApp(V2).c:1866171) [frame]
undefined4 * FUN_00fc16b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *_Src;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  piVar1 = param_1 + 0xb;
  *piVar1 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  *param_1 = &PTR_LAB_01491260;
  _Src = (undefined4 *)param_1[0xc];
  local_8 = (void *)0x0;
  local_4 = 0;
  uVar3 = (int)_Src - *piVar1 >> 3;
  if (uVar3 < 0xc) {
    FUN_00a6aaa0(piVar1,_Src,(void *)(0xc - uVar3),(uint *)&local_8);
  }
  else {
    local_8 = (void *)(*piVar1 + 0x60);
    memcpy(local_8,_Src,0);
    param_1[0xc] = param_1[0xc] + ((int)_Src - (int)local_8 >> 3) * -8;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = (int *)param_1[6];
  piVar2 = (int *)param_1[7];
  piVar4 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar4,(int *)param_1[7]);
  param_1[7] = param_1[7] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00fc17e0 @ 0x00fc17e0 (SporeApp(V2).c:1866218) [frame]
undefined4 * FUN_00fc17e0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *_Src;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  piVar1 = param_1 + 0xb;
  *piVar1 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  *param_1 = &PTR_LAB_0149126c;
  _Src = (undefined4 *)param_1[0xc];
  local_8 = (void *)0x0;
  local_4 = 0;
  uVar3 = (int)_Src - *piVar1 >> 3;
  if (uVar3 < 0x10) {
    FUN_00a6aaa0(piVar1,_Src,(void *)(0x10 - uVar3),(uint *)&local_8);
  }
  else {
    local_8 = (void *)(*piVar1 + 0x80);
    memcpy(local_8,_Src,0);
    param_1[0xc] = param_1[0xc] + ((int)_Src - (int)local_8 >> 3) * -8;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = (int *)param_1[6];
  piVar2 = (int *)param_1[7];
  piVar4 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar4,(int *)param_1[7]);
  param_1[7] = param_1[7] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00fc18c0 @ 0x00fc18c0 (SporeApp(V2).c:1866265) [frame]
undefined4 * FUN_00fc18c0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *_Src;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  piVar1 = param_1 + 0xb;
  *piVar1 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  *param_1 = &PTR_LAB_01491278;
  _Src = (undefined4 *)param_1[0xc];
  local_8 = (void *)0x0;
  local_4 = 0;
  uVar3 = (int)_Src - *piVar1 >> 3;
  if (uVar3 < 0x10) {
    FUN_00a6aaa0(piVar1,_Src,(void *)(0x10 - uVar3),(uint *)&local_8);
  }
  else {
    local_8 = (void *)(*piVar1 + 0x80);
    memcpy(local_8,_Src,0);
    param_1[0xc] = param_1[0xc] + ((int)_Src - (int)local_8 >> 3) * -8;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = (int *)param_1[6];
  piVar2 = (int *)param_1[7];
  piVar4 = (int *)FUN_006f43e0(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar4,(int *)param_1[7]);
  param_1[7] = param_1[7] + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00fc19a0 @ 0x00fc19a0 (SporeApp(V2).c:1866312) [code_label, frame]
undefined4 FUN_00fc19a0(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00f49020();
  extern uint LAB_00f4b0c0();
  extern uint LAB_00f4b690();
  extern uint LAB_00f63170();
  extern uint LAB_00f63650();
  extern uint LAB_00f63d50();
  extern uint LAB_00f65320();
  extern uint LAB_00f94cb0();
  extern uint LAB_00f94d00();
  extern uint LAB_00f94dd0();
  extern uint LAB_00f95400();
  extern uint LAB_00fc5480();
  undefined4 uVar1;
  int iVar2;
  code **ppcVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(code *, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = DAT_015b0fe8;
  local_8 = DAT_015b0994;
  local_20[0] = (code *)0x0;
  local_c = 0;
  local_4 = DAT_015b0998;
  local_20[1] = FUN_00f4ac10;
  local_20[2] = (code *)&LAB_00f4b690;
  local_20[3] = (code *)&LAB_00f4b0c0;
  local_10 = &LAB_00f49020;
  ppcVar3 = local_20;
  puVar4 = &DAT_016762b0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_8 = DAT_015b0fe4;
  local_20[0] = (code *)0x0;
  local_c = 0;
  local_4 = uVar1;
  local_20[1] = (code *)&LAB_00f94d00;
  local_20[2] = (code *)&LAB_00f95400;
  local_20[3] = (code *)&LAB_00f94cb0;
  local_10 = &LAB_00f94dd0;
  ppcVar3 = local_20;
  puVar4 = &DAT_016762d0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_20[0] = (code *)0x0;
  local_c = 0;
  local_4 = DAT_015b0c70;
  local_8 = DAT_015b0c6c;
  local_20[1] = (code *)&LAB_00f63650;
  local_20[2] = (code *)&LAB_00f65320;
  local_20[3] = (code *)&LAB_00f63d50;
  local_10 = &LAB_00f63170;
  ppcVar3 = local_20;
  puVar4 = &DAT_016763f0;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *ppcVar3;
    ppcVar3 = ppcVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00f7be60();
  FUN_00f580f0();
  FUN_00f61a70();
  FUN_00f52b70(3,"coriolis");
  FUN_00f58230(3,&LAB_00fc5480);
  uVar1 = FUN_00aa7fa0(6,&DAT_00fc4eb0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fc1ae0 @ 0x00fc1ae0 (SporeApp(V2).c:1866382) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fc1ae0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01491308;
  param_1[1] = &PTR_LAB_01491304;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
    }
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xc))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00fc1b80 @ 0x00fc1b80 (SporeApp(V2).c:1866415)
undefined4 * FUN_00fc1b80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fc1ae0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fc1ba0 @ 0x00fc1ba0 (SporeApp(V2).c:1866427) [ci_lift, vcall_this]
void FUN_00fc1ba0_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_0075e620((float *)(param_1 + 0x18));
  if ((char)uVar1 != '\0') {
    iVar2 = SP_ModelManager();
    if (iVar2 != 0) {
      piVar3 = (int *)SP_ModelManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x3fbae24);
      (**(code **)(*piVar3 + 0x154))((void *)(piVar3), *(float *)(param_1 + 0x18));
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00f67ff0(*(int *)(param_1 + 0xc));
    return;
  }
  return;
}

// FUN_00fc1c00 @ 0x00fc1c00 (SporeApp(V2).c:1866452) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_00fc1c00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01491308;
  param_1[1] = &PTR_LAB_01491304;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = DAT_015fd918;
  param_1[6] = 0;
  param_1[7] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[8] = 0x26b7d69;
  param_1[9] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_0075e6d0(param_1 + 6,piVar1);
  }
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc1c70 @ 0x00fc1c70 (SporeApp(V2).c:1866480) [ci_lift, code_label, vcall_this]
undefined4 FUN_00fc1c70_ghidra(int param_1)
{
  extern uint LAB_00f52690();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0x3fbae24,0);
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 2);
  piVar2 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3fbae24,0,0);
  (**(code **)(*piVar2 + 0x148))((void *)(piVar2), piVar1);
  (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
  FUN_0075e620((float *)(param_1 + 0x18));
  (**(code **)(*piVar2 + 0x154))((void *)(piVar2), *(float *)(param_1 + 0x18));
  (**(code **)(*piVar2 + 0x158))((void *)(piVar2), &DAT_016d6e70,0x43fa0000);
  FUN_00fc23b0();
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x5309d37,&LAB_00f52690);
  iVar3 = FUN_00f95da0();
  FUN_00f96310(iVar3);
  FUN_00f48ac0(iVar3);
  piVar2 = (int *)FUN_00f6a930();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    *(int **)(param_1 + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00f69a30(*(int *)(param_1 + 0xc));
  FUN_00f48ab0(*(undefined4 *)(param_1 + 0xc));
  piVar1 = FUN_00f939b0();
  FUN_00f940a0(piVar1);
  FUN_00f48ad0(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Terrain/TerrainSphereWrapper/cTerrainSphereWrapper",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ef094;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_01491328;
    piVar1[1] = (int)&PTR_LAB_014188c0;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_0067cc50(*(undefined4 *)(param_1 + 0x14));
  FUN_00fba330();
  uVar4 = sys_gui();
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00fc1e10 @ 0x00fc1e10 (SporeApp(V2).c:1866549)
undefined4 * FUN_00fc1e10(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Terrain/TerrainSystem/cTerrainSystem",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00fc1c00(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00fc1e40 @ 0x00fc1e40 (SporeApp(V2).c:1866564) [vcall_this]
undefined4 FUN_00fc1e40(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_00f48a90();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00f48a90();
    QuadReleaseVec(piVar2);
    piVar2 = (int *)FUN_00f48a90();
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[3];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      FUN_00f47380((int)piVar2);
    }
    FUN_00f48ae0(0);
  }
  FUN_00fa0360();
  FUN_00fc0fe0();
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00f48ad0(0);
    FUN_00f93c00(*(int **)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar3 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
      }
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0067cc50(0);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00f48ab0(0);
    FUN_00f6b840(*(int *)(param_1 + 0xc));
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  iVar1 = FUN_00f48a60();
  if (iVar1 != 0) {
    iVar1 = FUN_00f48a60();
    cTerrainOverlay_Reset(iVar1);
    puVar4 = (undefined4 *)FUN_00f48a60();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4), 1);
    }
    FUN_00f48ac0(0);
  }
  piVar2 = (int *)SP_ModelManager();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x3fbae24);
  }
  piVar2 = (int *)FUN_0067ddd0();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x3fbae24);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00fc1fa0 @ 0x00fc1fa0 (SporeApp(V2).c:1866649)
#undef _DAT_015b1668
#define _DAT_015b1668 (*(undefined4 *)GIMG(0x15b1668))
float10 FUN_00fc1fa0(int param_1)
{
  if (param_1 != 1) {
    if (param_1 == 2) {
      return (float10)DAT_015b1664;
    }
    if (param_1 == 3) {
      return (float10)_DAT_015b1668;
    }
  }
  return (float10)DAT_015b1660;
}
#undef _DAT_015b1668

// FUN_00fc1fd0 @ 0x00fc1fd0 (SporeApp(V2).c:1866665)
undefined4 FUN_00fc1fd0(double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  
  if (param_1 < 0.1) {
    return 2;
  }
  if ((0.1 <= param_1) && (param_1 < 0.4)) {
    return 3;
  }
  if ((0.4 <= param_1) && (param_1 < 0.6)) {
    return 1;
  }
  if ((param_1 < 0.6) || (uVar1 = 5, DAT_015b1658 <= param_1)) {
    uVar1 = 4;
  }
  return uVar1;
}

// FUN_00fc2040 @ 0x00fc2040 (SporeApp(V2).c:1866687)
float10 FUN_00fc2040(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 - SQRT((param_2 - 0.5) * (param_2 - 0.5) + (param_1 - 0.5) * (param_1 - 0.5)) *
                1.4142135;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  return (float10)fVar2;
}

// FUN_00fc2080 @ 0x00fc2080 (SporeApp(V2).c:1866706)
#undef _DAT_015b1668
#define _DAT_015b1668 (*(undefined4 *)GIMG(0x15b1668))
undefined4 FUN_00fc2080(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = SQRT((param_2 - 0.5) * (param_2 - 0.5) + (param_1 - 0.5) * (param_1 - 0.5));
  if (fVar1 < _DAT_015b1668) {
    return 3;
  }
  if (fVar1 < DAT_015b1664) {
    return 2;
  }
  if (fVar1 < DAT_015b1660) {
    return 1;
  }
  return 0;
}
#undef _DAT_015b1668

// FUN_00fc20e0 @ 0x00fc20e0 (SporeApp(V2).c:1866728) [ci_lift, frame]
#undef _DAT_016d6f0c
#undef _DAT_016d6f18
#undef _DAT_016d6f20
#undef _DAT_016d6f30
#define _DAT_016d6f0c (*(undefined4 *)GIMG(0x16d6f0c))
#define _DAT_016d6f18 (*(undefined4 *)GIMG(0x16d6f18))
#define _DAT_016d6f20 (*(undefined4 *)GIMG(0x16d6f20))
#define _DAT_016d6f30 (*(undefined4 *)GIMG(0x16d6f30))
void FUN_00fc20e0_ghidra(float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar1 = param_3;
  fVar6 = param_2;
  pfVar4 = &local_18;
  local_14 = 0.5;
  local_18 = SQRT((param_3 - 0.5) * (param_3 - 0.5) + (param_2 - 0.5) * (param_2 - 0.5));
  if (0.5 <= local_18) {
    pfVar4 = &local_14;
  }
  local_14 = ((DAT_016d6f10 - *pfVar4) / DAT_016d6f10) * _DAT_016d6f0c;
  local_18 = 0.0;
  pfVar4 = &local_14;
  if (local_14 <= 0.0) {
    pfVar4 = &local_18;
  }
  local_18 = *pfVar4;
  param_2 = ((1.0 - param_2) * _DAT_016d6f18 + DAT_016d6f1c * param_2) *
            ((DAT_016d6f14 - param_3) / DAT_016d6f14);
  param_3 = 0.0;
  pfVar2 = &param_2;
  if (param_2 <= 0.0) {
    pfVar2 = &param_3;
  }
  param_2 = *pfVar2;
  local_10 = fVar1;
  if (fVar1 <= DAT_016d6f28) {
    local_10 = DAT_016d6f28;
  }
  if (DAT_016d6f2c <= local_10) {
    local_10 = DAT_016d6f2c;
  }
  fVar5 = (local_10 - DAT_016d6f28) / (DAT_016d6f2c - DAT_016d6f28);
  param_3 = (1.0 - (3.0 - fVar5 * 2.0) * fVar5 * fVar5) *
            (((fVar6 - DAT_016d6f24) * _DAT_016d6f20) / (1.0 - DAT_016d6f24));
  pfVar3 = &param_2;
  if (*pfVar2 <= param_3) {
    pfVar3 = &param_3;
  }
  if (*pfVar3 <= *pfVar4) {
    pfVar3 = &local_18;
  }
  local_14 = *pfVar3;
  fVar6 = fVar6 - 1.0;
  param_2 = (DAT_016d6f34 - (fVar1 * fVar1 + fVar6 * fVar6)) / (DAT_016d6f34 - 0.5);
  param_3 = 1.0;
  pfVar4 = &param_2;
  if (1.0 <= param_2) {
    pfVar4 = &param_3;
  }
  param_2 = *pfVar4 * _DAT_016d6f30;
  pfVar2 = &param_2;
  if (*pfVar4 * _DAT_016d6f30 <= local_14) {
    pfVar2 = &local_14;
  }
  param_1[1] = *pfVar2;
  *param_1 = local_14;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef _DAT_016d6f0c
#undef _DAT_016d6f18
#undef _DAT_016d6f20
#undef _DAT_016d6f30

// FUN_00fc2300 @ 0x00fc2300 (SporeApp(V2).c:1866803) [ci_lift, frame]
#undef _DAT_015b165c
#define _DAT_015b165c (*(undefined4 *)GIMG(0x15b165c))
float10 FUN_00fc2300_ghidra(double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00fc20e0(&local_18,param_1,param_2);
  if (param_3 <= local_18) {
    param_3 = local_18;
  }
  if (local_14 <= param_3) {
    param_3 = local_14;
  }
  fVar2 = ((param_2 - DAT_015b1658) * _DAT_015b165c) / (1.0 - DAT_015b1658);
  param_2 = 0.0;
  if (0.0 <= fVar2) {
    param_2 = fVar2;
  }
  pfVar1 = &param_2;
  if (param_2 <= param_3) {
    pfVar1 = &param_3;
  }
  return (float10)*pfVar1;
}
#undef local_18
#undef local_14
#undef _DAT_015b165c

// FUN_00fc27e0 @ 0x00fc27e0 (SporeApp(V2).c:1866838) [ci_lift, unknown_ret]
undefined4 FUN_00fc27e0_ghidra(void *this, void *param_1, int param_2, int param_3)
{
  int iVar1;
  
  if ((param_1 != (void *)0x0) &&
     ((*(uint *)((int)param_1 + 0x10) & 1 << ((byte)param_2 & 0x1f)) != 0)) {
    *(void **)this = param_1;
    *(int *)((int)this + 4) = param_2;
    *(int *)((int)this + 8) = param_3;
    iVar1 = GetRaster_606440(param_1,param_2);
    *(int *)((int)this + 0xc) = iVar1;
    SetRaster_606280(param_1,param_2,param_3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc2830 @ 0x00fc2830 (SporeApp(V2).c:1866857) [ci_lift, unknown_ret]
undefined4 FUN_00fc2830_ghidra(undefined4 *param_1)
{
  if ((void *)*param_1 != (void *)0x0) {
    SetRaster_606280((void *)*param_1,param_1[1],param_1[3]);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc2870 @ 0x00fc2870 (SporeApp(V2).c:1866872) [ci_lift, regvars]
undefined4 FUN_00fc2870_ghidra(float *param_1, float *param_2, float *param_3, float *param_4)
{
  undefined4 uVar1;
  float10 fVar2;
  float10 extraout_ST0;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = param_2[2] * param_1[1] - param_2[1] * param_1[2];
  fVar3 = *param_1 * param_2[1] - *param_2 * param_1[1];
  fVar5 = *param_2 * param_1[2] - *param_1 * param_2[2];
  fVar6 = param_3[2] * fVar5 - param_3[1] * fVar3;
  fVar5 = param_3[1] * fVar4 - *param_3 * fVar5;
  fVar4 = *param_3 * fVar3 - param_3[2] * fVar4;
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5);
  *param_4 = fVar3 * fVar6;
  param_4[1] = fVar4 * fVar3;
  param_4[2] = fVar5 * fVar3;
  fVar2 = (float10)ghidra_CIacos();
  uVar1 = ghidra_CIacos();
  fVar3 = param_2[4];
  fVar4 = param_1[4];
  fVar5 = param_1[4];
  fVar6 = (float)((float10)(float)fVar2 / extraout_ST0);
  param_4[3] = (param_2[3] - param_1[3]) * fVar6 + param_1[3];
  param_4[4] = fVar5 + (fVar3 - fVar4) * fVar6;
  param_4[5] = (param_2[5] - param_1[5]) * fVar6 + param_1[5];
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00fc2ab0 @ 0x00fc2ab0 (SporeApp(V2).c:1866907) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00fc2ab0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float10 fVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  piVar3 = (int *)SP_LightingManager();
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), local_18);
  fVar4 = (float10)fStack_1c;
  fVar2 = (float10)1;
  fVar6 = fVar2 / SQRT((float10)local_18[0] * (float10)local_18[0] + fVar4 * fVar4 + (float10)1e-08)
  ;
  fVar7 = (float)fVar6;
  fVar6 = fVar6 * fVar4;
  local_18[0] = fVar7 * local_18[0];
  fVar1 = (float)fVar6;
  fVar4 = (float10)unaff_retaddr[1];
  fVar7 = fVar7 * 0.0;
  fVar5 = (float10)*unaff_retaddr;
  fVar8 = (float)(fVar2 / SQRT(fVar5 * fVar5 + fVar4 * fVar4 + (float10)1e-08));
  fVar9 = unaff_retaddr[1] * fVar8;
  fVar10 = fVar8 * 0.0;
  fVar8 = fVar8 * *unaff_retaddr;
  fVar4 = (float10)fpatan(((float10)(fVar8 * fVar7 - fVar10 * fVar1) +
                          (float10)(fVar10 * local_18[0] - fVar9 * fVar7)) * (float10)0.0 +
                          (float10)(fVar9 * fVar1 - fVar8 * local_18[0]),
                          (float10)fVar10 * (float10)fVar7 +
                          (float10)fVar9 * (float10)local_18[0] + (float10)fVar8 * fVar6);
  return (float10)60.0 * (fVar4 * (float10)0.31830987 + fVar2) * (float10)12.0 * (float10)60.0;
}
#undef fStack_1c
#undef local_18

// FUN_00fc2c10 @ 0x00fc2c10 (SporeApp(V2).c:1866951)
undefined4 * FUN_00fc2c10(void *this, void *param_1, int param_2, int param_3)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_1 != (void *)0x0) &&
     ((*(uint *)((int)param_1 + 0x10) & 1 << ((byte)param_2 & 0x1f)) != 0)) {
    *(void **)this = param_1;
    *(int *)((int)this + 4) = param_2;
    *(int *)((int)this + 8) = param_3;
    iVar1 = GetRaster_606440(param_1,param_2);
    *(int *)((int)this + 0xc) = iVar1;
    SetRaster_606280(param_1,param_2,param_3);
  }
  return this;
}

// FUN_00fc2c70 @ 0x00fc2c70 (SporeApp(V2).c:1866974) [frame]
void FUN_00fc2c70(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x200);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
#define local_1fc GHIDRA_FVAR(int, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1ec GHIDRA_FARR(char, [16], 0x1ec)
#define local_1dc GHIDRA_FARR(float, [7], 0x1dc)
#define local_1c0 GHIDRA_FARR(float, [112], 0x1c0)
  
  iVar7 = 0;
  bVar5 = true;
  local_1fc = 0;
  bVar6 = true;
  if (0 < *param_2) {
    fVar1 = param_3[2];
    fVar2 = param_3[1];
    fVar3 = *param_3;
    iVar8 = *param_2;
    pfVar9 = param_1 + 1;
    do {
      bVar4 = 0.0 < pfVar9[-1] * fVar3 + pfVar9[1] * fVar1 + *pfVar9 * fVar2;
      local_1ec[iVar7] = bVar4;
      if (bVar4) {
        bVar6 = false;
      }
      else {
        bVar5 = false;
      }
      iVar7 = iVar7 + 1;
      pfVar9 = pfVar9 + 7;
    } while (iVar7 < iVar8);
    if (!bVar5) {
      if (bVar6) {
        *param_2 = 0;
        return;
      }
      if (local_1ec[0] != '\0') {
        pfVar9 = param_1;
        pfVar11 = local_1c0;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar11 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar11 = pfVar11 + 1;
        }
        local_1fc = 1;
      }
      local_1f4 = 1;
      if (0 < *param_2) {
        local_1f8 = local_1c0 + local_1fc * 7;
        pfVar9 = param_1;
        do {
          iVar7 = local_1f4 % *param_2;
          if (local_1ec[0] != local_1ec[iVar7]) {
            if (local_1ec[0] == '\0') {
              pfVar11 = param_1 + iVar7 * 7;
              pfVar10 = pfVar9;
            }
            else {
              pfVar11 = pfVar9;
              pfVar10 = param_1 + iVar7 * 7;
            }
            FUN_00fc2870(pfVar11,pfVar10,param_3,local_1dc);
            local_1fc = local_1fc + 1;
            pfVar11 = local_1f8 + 7;
            pfVar10 = local_1dc;
            pfVar12 = local_1f8;
            for (iVar8 = 7; local_1f8 = pfVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
              *pfVar12 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_1ec[0] = local_1ec[iVar7];
          if ((local_1ec[0] != '\0') && (local_1f4 != *param_2)) {
            local_1fc = local_1fc + 1;
            pfVar11 = local_1f8 + 7;
            pfVar10 = param_1 + iVar7 * 7;
            pfVar12 = local_1f8;
            for (iVar8 = 7; local_1f8 = pfVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
              *pfVar12 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              pfVar12 = pfVar12 + 1;
            }
          }
          local_1f4 = local_1f4 + 1;
          pfVar9 = pfVar9 + 7;
        } while (local_1f4 <= *param_2);
      }
      *param_2 = local_1fc;
      memcpy(param_1,local_1c0,local_1fc * 0x1c);
    }
  }
  return;
}
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1ec
#undef local_1dc
#undef local_1c0

// FUN_00fc2f10 @ 0x00fc2f10 (SporeApp(V2).c:1867084)
void FUN_00fc2f10(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(&DAT_014914fc + param_1 * 4);
  *(undefined4 *)((int)this + 0x14c) = 0;
  return;
}

// FUN_00fc2f30 @ 0x00fc2f30 (SporeApp(V2).c:1867094)
void FUN_00fc2f30(void *this, int param_1)
{
  *(undefined **)((int)this + 0x68) = (&PTR_s_weather_0149151c)[param_1];
  return;
}

// FUN_00fc2f50 @ 0x00fc2f50 (SporeApp(V2).c:1867103)
undefined4 FUN_00fc2f50(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x140);
  uVar2 = 1;
  if (((iVar1 == 0) || (iVar1 == 3)) || (iVar1 == 6)) {
    uVar2 = 0;
  }
  else if (((iVar1 == 2) || (iVar1 == 5)) || (iVar1 == 8)) {
    return 2;
  }
  return uVar2;
}

// FUN_00fc2f90 @ 0x00fc2f90 (SporeApp(V2).c:1867122) [vcall_this]
void FUN_00fc2f90(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01491580;
  param_1[1] = &PTR_LAB_0149157c;
  puVar1 = (undefined4 *)param_1[0xd];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0xc];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00fc3000 @ 0x00fc3000 (SporeApp(V2).c:1867148) [vcall_this]
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#define DAT_015b16e8 (*(undefined4 *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(undefined4 *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(undefined4 *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(undefined4 *)GIMG(0x15b16f4))
undefined4 FUN_00fc3000(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = *(undefined4 **)((int)this + 0x30);
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)((int)this + 0x30) = param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  *(int *)((int)this + 0x28) = param_2;
  *(int *)((int)this + 0x2c) = param_3;
  if ((param_2 == DAT_015b16e8) && (param_3 == DAT_015b16ec)) {
    param_2 = *(int *)(*(int *)((int)this + 0x30) + 0x1c);
    puVar1 = *(undefined4 **)((int)this + 0x34);
    if ((undefined4 *)param_2 != puVar1) {
      if ((undefined4 *)param_2 != (undefined4 *)0x0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      *(int *)((int)this + 0x34) = param_2;
      if (puVar1 != (undefined4 *)0x0) {
        param_2 = puVar1[1] + -1;
        puVar1[1] = param_2;
        if ((undefined4 *)param_2 == (undefined4 *)0x0) {
          puVar1[1] = 1;
          uVar3 = (**(code **)*puVar1)((void *)(puVar1), 1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  else {
    if ((param_2 == DAT_015b16f0) && (param_3 == DAT_015b16f4)) {
      piVar4 = FUN_00572680((void *)((int)this + 0x34),
                            *(undefined4 **)(*(int *)((int)this + 0x30) + 0x20));
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
    puVar1 = *(undefined4 **)((int)this + 0x34);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
      param_2 = puVar1[1] + -1;
      puVar1[1] = param_2;
      if ((undefined4 *)param_2 == (undefined4 *)0x0) {
        puVar1[1] = 1;
        param_2 = (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#define DAT_015b16e8 (*(int *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(int *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(int *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(int *)GIMG(0x15b16f4))

// FUN_00fc30f0 @ 0x00fc30f0 (SporeApp(V2).c:1867211) [vcall_this]
void FUN_00fc30f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014915b4;
  param_1[1] = &PTR_LAB_014915b0;
  puVar1 = (undefined4 *)param_1[0xd];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0xc];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00fc3150 @ 0x00fc3150 (SporeApp(V2).c:1867237) [code_label, vcall_this]
#undef DAT_015b16d8
#undef DAT_015b16dc
#define DAT_015b16d8 (*(undefined4 *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(undefined4 *)GIMG(0x15b16dc))
undefined4 FUN_00fc3150(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_00fc31e5();
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x30);
  if (param_1 != puVar2) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)((int)this + 0x30) = param_1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  *(int *)((int)this + 0x28) = param_2;
  *(int *)((int)this + 0x2c) = param_3;
  if ((param_2 == DAT_015b16d8) && (param_3 == DAT_015b16dc)) {
    param_2 = *(int *)(*(int *)((int)this + 0x30) + 0x18);
    puVar2 = *(undefined4 **)((int)this + 0x34);
    if ((undefined4 *)param_2 == puVar2) goto LAB_00fc31e5;
    if ((undefined4 *)param_2 != (undefined4 *)0x0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *(int *)((int)this + 0x34) = param_2;
    if (puVar2 == (undefined4 *)0x0) goto LAB_00fc31e5;
  }
  else {
    puVar2 = *(undefined4 **)((int)this + 0x34);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00fc31e5;
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  param_2 = puVar2[1] + -1;
  puVar2[1] = param_2;
  if ((undefined4 *)param_2 == (undefined4 *)0x0) {
    puVar2[1] = 1;
    param_2 = (**(code **)*puVar2)((void *)(puVar2), 1);
  }
LAB_00fc31e5: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef DAT_015b16d8
#undef DAT_015b16dc
#define DAT_015b16d8 (*(int *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(int *)GIMG(0x15b16dc))

// FUN_00fc31f0 @ 0x00fc31f0 (SporeApp(V2).c:1867286) [ci_lift, vcall_this]
#undef DAT_015d1168
#undef _DAT_015b16fc
#undef _DAT_015b1700
#undef _DAT_015b1704
#undef _DAT_015b1708
#undef _DAT_015b170c
#undef _DAT_015b1718
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define _DAT_015b16fc (*(undefined4 *)GIMG(0x15b16fc))
#define _DAT_015b1700 (*(undefined4 *)GIMG(0x15b1700))
#define _DAT_015b1704 (*(undefined4 *)GIMG(0x15b1704))
#define _DAT_015b1708 (*(undefined4 *)GIMG(0x15b1708))
#define _DAT_015b170c (*(undefined4 *)GIMG(0x15b170c))
#define _DAT_015b1718 (*(undefined4 *)GIMG(0x15b1718))
void FUN_00fc31f0_ghidra(int param_1)
{
  short sVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = *(int **)(param_1 + 0x188);
  if (piVar2[0xc] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006237a0(piVar2[0xc]);
  }
  if (piVar2[0xd] + iVar4 != *(int *)(param_1 + 0x18c)) {
    *(int *)(param_1 + 0x18c) = piVar2[0xd] + iVar4;
    cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x37936cb);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936cb);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x38) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37936cf);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936cf);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x3c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37936d3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936d3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x40) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39a7491);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39a7491);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x48) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39a73f3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39a73f3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x4c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa312);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa312);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x60) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa31e);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa31e);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 100) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa32d);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa32d);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x6c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa331);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa331);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x70) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed2a);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed2a);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0xa4) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed39);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed39);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0xa8) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d32f3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d32f3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x78) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x7c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006f);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006f);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x80) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab884);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab884);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x88) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88b);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88b);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x8c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88e);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88e);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0ba);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0ba);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x54) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0bf);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0bf);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x58) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0c2);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0c2);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x5c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x653e806);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x653e806);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x9c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x653e7f7);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x653e7f7);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x98) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x379371c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x379371c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 400) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37af33c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37af33c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x194) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37ed1d8);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37ed1d8);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x198) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37bf851);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37bf851);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1700 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37bf84b);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37bf84b);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b16fc = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37c0bfb);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37c0bfb);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1704 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e70);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e70);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1708 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e83);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e83);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b170c = *puVar5;
    }
    uVar7 = 0x3965482;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3965482);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 9) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1160;
      }
      *(undefined4 *)(param_1 + 0x19c) = *puVar5;
    }
    uVar6 = 0x3a77d75;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a77d75);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1718 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x60321d8);
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321d8,param_1 + 0x100,uVar6,uVar7);
    }
    uVar7 = 0x60321e4;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e4,param_1 + 0x10c,uVar7,uVar6);
    }
    uVar6 = 0x60321e7;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e7,param_1 + 0x118,uVar6,uVar7);
    }
    uVar7 = 0x60321e9;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e9,param_1 + 0x124,uVar7,uVar6);
    }
    uVar6 = 0x60321ee;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321ee,param_1 + 0x130,uVar6,uVar7);
    }
  }
  return;
}
#undef DAT_015d1168
#undef _DAT_015b16fc
#undef _DAT_015b1700
#undef _DAT_015b1704
#undef _DAT_015b1708
#undef _DAT_015b170c
#undef _DAT_015b1718
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00fc3e30 @ 0x00fc3e30 (SporeApp(V2).c:1867882) [ci_lift, unknown_ret]
undefined4 FUN_00fc3e30_ghidra(void *this, undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  if (param_2 < 0.1) {
    *param_1 = *(undefined4 *)((int)this + 0x100);
    param_1[1] = *(undefined4 *)((int)this + 0x104);
    param_1[2] = *(undefined4 *)((int)this + 0x108);
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 < 0.29) {
    *param_1 = *(undefined4 *)((int)this + 0x10c);
    param_1[1] = *(undefined4 *)((int)this + 0x110);
    param_1[2] = *(undefined4 *)((int)this + 0x114);
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 < 0.65) {
    *param_1 = *(undefined4 *)((int)this + 0x118);
    param_1[1] = *(undefined4 *)((int)this + 0x11c);
    param_1[2] = *(undefined4 *)((int)this + 0x120);
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 < 0.95) {
    *param_1 = *(undefined4 *)((int)this + 0x124);
    param_1[1] = *(undefined4 *)((int)this + 0x128);
    param_1[2] = *(undefined4 *)((int)this + 300);
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(undefined4 *)((int)this + 0x130);
  param_1[1] = *(undefined4 *)((int)this + 0x134);
  param_1[2] = *(undefined4 *)((int)this + 0x138);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc3f00 @ 0x00fc3f00 (SporeApp(V2).c:1867917) [vcall_this_var]
void FUN_00fc3f00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(**(int **)((int)this + 0xc) + 0xc);
  if (param_1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00fc3f1b. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE_00)((void *)(*(int *)((int)this + 0xc)));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00fc3f25. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE_00)((void *)(*(int *)((int)this + 0xc)));
  return;
}

// FUN_00fc3f30 @ 0x00fc3f30 (SporeApp(V2).c:1867942) [ci_lift, unknown_ret, vcall_this]
#undef _DAT_015b1714
#define _DAT_015b1714 (*(undefined4 *)GIMG(0x15b1714))
undefined4 FUN_00fc3f30_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x140);
  if (*(int *)(param_1 + 0xb0) == 2) {
    *(int *)(param_1 + 0x160) =
         (int)ROUND(*(float *)(param_1 + 0xf0) * _DAT_015b1714 * (float)*(int *)(param_1 + 0x19c));
  }
  else {
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  if (*(float *)(param_1 + 0xf0) <= 0.66) {
    if (*(float *)(param_1 + 0xf0) <= 0.33) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 2;
  }
  fVar1 = *(float *)(param_1 + 0xec);
  if (fVar1 <= 0.66) {
    if (fVar1 <= 0.33) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 2;
  }
  *(int *)(param_1 + 0x140) = iVar2 + iVar3 * 3;
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x154);
  if (fVar1 < 0.1) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x78);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x17,1);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1b,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (0.29 <= fVar1) {
    if (0.65 <= fVar1) {
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x90);
      if (0.95 <= fVar1) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x154) = 4;
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x17,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
        uVar4 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x154) = 3;
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,1);
        uVar4 = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x154) = 2;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,1);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
      uVar4 = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x154) = 1;
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,1);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
    uVar4 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1b,uVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015b1714

// FUN_00fc42a0 @ 0x00fc42a0 (SporeApp(V2).c:1868052) [global_type_by_use, vcall_this]
void FUN_00fc42a0(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(char *)((int)this + 0xad) != '\0') {
    this_00 = *(void **)(*(int *)((int)this + 0xe8) + 0x1c);
    FUN_00f87ea0(this_00,param_1);
    puVar2 = *(undefined4 **)(*(int *)((int)this + 0xe8) + 0x20);
    puVar3 = *(undefined4 **)(*(int *)((int)this + 0xe8) + 0x18);
    FUN_00f88360(puVar2,(int)this_00);
    puVar5 = DAT_016d7150;
    puVar6 = DAT_016d7150;
    if (puVar2 != DAT_016d7150) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      puVar6 = puVar2;
      if ((DAT_016d7150 != (undefined4 *)0x0) &&
         (iVar4 = DAT_016d7150[1], piVar1 = DAT_016d7150 + 1, DAT_016d7150 = puVar2,
         *piVar1 = iVar4 + -1, puVar6 = DAT_016d7150, iVar4 + -1 == 0)) {
        puVar5[1] = 1;
        (**(code **)*puVar5)((void *)(puVar5), 1);
        puVar6 = DAT_016d7150;
      }
    }
    DAT_016d7150 = puVar6;
    puVar2 = DAT_016d714c;
    puVar5 = DAT_016d714c;
    if (puVar3 != DAT_016d714c) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      puVar5 = puVar3;
      if ((DAT_016d714c != (undefined4 *)0x0) &&
         (iVar4 = DAT_016d714c[1], piVar1 = DAT_016d714c + 1, DAT_016d714c = puVar3,
         *piVar1 = iVar4 + -1, puVar5 = DAT_016d714c, iVar4 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
        puVar5 = DAT_016d714c;
      }
    }
    DAT_016d714c = puVar5;
    FUN_00f88400(*(void **)((int)this + 0x164),(int)puVar3);
    *(undefined1 *)((int)this + 0x16d) = 1;
  }
  return;
}

// FUN_00fc4360 @ 0x00fc4360 (SporeApp(V2).c:1868109)
undefined4 * FUN_00fc4360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fc2f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fc4380 @ 0x00fc4380 (SporeApp(V2).c:1868121)
float10 FUN_00fc4380(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  fVar11 = (float)iVar4 * 0.5;
  fVar5 = ABS(fVar1);
  fVar7 = ABS(fVar2);
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      iVar8 = (int)((fVar2 / fVar1 + 1.0) * fVar11);
      iVar9 = (int)((fVar3 / fVar5 + 1.0) * fVar11);
      iVar10 = 2;
      if (fVar1 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      iVar8 = (int)((fVar3 / fVar2 + 1.0) * fVar11);
      iVar9 = (int)((fVar1 / fVar7 + 1.0) * fVar11);
      if (fVar2 < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    iVar8 = (int)((fVar1 / fVar3 + 1.0) * fVar11);
    iVar9 = (int)((fVar2 / fVar6 + 1.0) * fVar11);
    if (fVar3 < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (iVar8 == iVar4) {
    iVar8 = iVar8 + -1;
  }
  if (iVar9 == iVar4) {
    iVar9 = iVar9 + -1;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  return (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x34) + 0x10) +
                            ((iVar4 * iVar10 + iVar9) * iVar4 + iVar8) * 4);
}

// FUN_00fc4540 @ 0x00fc4540 (SporeApp(V2).c:1868187) [ci_lift, unknown_ret]
undefined4 FUN_00fc4540_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  iVar5 = *(int *)(*(int *)((int)this + 0x34) + 8);
  fVar12 = (float)iVar5 * 0.5;
  fVar6 = ABS(fVar2);
  fVar8 = ABS(fVar3);
  fVar7 = ABS(fVar4);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      iVar9 = (int)((fVar3 / fVar2 + 1.0) * fVar12);
      iVar10 = (int)((fVar4 / fVar6 + 1.0) * fVar12);
      iVar11 = 2;
      if (fVar2 < 0.0) {
        iVar11 = 3;
      }
    }
    else {
      iVar9 = (int)((fVar4 / fVar3 + 1.0) * fVar12);
      iVar10 = (int)((fVar2 / fVar8 + 1.0) * fVar12);
      if (fVar3 < 0.0) {
        iVar11 = 5;
      }
      else {
        iVar11 = 4;
      }
    }
  }
  else {
    iVar9 = (int)((fVar2 / fVar4 + 1.0) * fVar12);
    iVar10 = (int)((fVar3 / fVar7 + 1.0) * fVar12);
    if (fVar4 < 0.0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
  }
  if (iVar9 == iVar5) {
    iVar9 = iVar9 + -1;
  }
  if (iVar10 == iVar5) {
    iVar10 = iVar10 + -1;
  }
  iVar5 = *(int *)(*(int *)((int)this + 0x34) + 8);
  uVar1 = *(undefined4 *)
           (*(int *)(*(int *)((int)this + 0x34) + 0x10) +
           ((iVar5 * iVar11 + iVar10) * iVar5 + iVar9) * 4);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  param_1[2] = uVar1;
  param_1[3] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc4710 @ 0x00fc4710 (SporeApp(V2).c:1868260)
undefined4 * FUN_00fc4710(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fc30f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fc4730 @ 0x00fc4730 (SporeApp(V2).c:1868272)
float10 FUN_00fc4730(int param_1, float *param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  iVar5 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  fVar12 = (float)iVar5 * 0.5;
  fVar6 = ABS(fVar2);
  fVar8 = ABS(fVar3);
  fVar7 = ABS(fVar4);
  if ((fVar7 < fVar6) || (fVar7 < fVar8)) {
    if (fVar8 < fVar6) {
      iVar9 = (int)((fVar3 / fVar2 + 1.0) * fVar12);
      iVar10 = (int)((fVar4 / fVar6 + 1.0) * fVar12);
      iVar11 = 2;
      if (fVar2 < 0.0) {
        iVar11 = 3;
      }
    }
    else {
      iVar9 = (int)((fVar4 / fVar3 + 1.0) * fVar12);
      iVar10 = (int)((fVar2 / fVar8 + 1.0) * fVar12);
      if (fVar3 < 0.0) {
        iVar11 = 5;
      }
      else {
        iVar11 = 4;
      }
    }
  }
  else {
    iVar9 = (int)((fVar2 / fVar4 + 1.0) * fVar12);
    iVar10 = (int)((fVar3 / fVar7 + 1.0) * fVar12);
    if (fVar4 < 0.0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
  }
  if (iVar9 == iVar5) {
    iVar9 = iVar9 + -1;
  }
  if (iVar10 == iVar5) {
    iVar10 = iVar10 + -1;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x34) + 8);
  pfVar1 = (float *)(*(int *)(*(int *)(param_1 + 0x34) + 0x10) +
                    ((iVar5 * iVar11 + iVar10) * iVar5 + iVar9) * 0xc);
  return SQRT((float10)pfVar1[1] * (float10)pfVar1[1] +
              (float10)pfVar1[2] * (float10)pfVar1[2] + (float10)*pfVar1 * (float10)*pfVar1);
}

// FUN_00fc4900 @ 0x00fc4900 (SporeApp(V2).c:1868341) [ci_lift, unknown_ret]
undefined4 FUN_00fc4900_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 8);
  fVar14 = (float)iVar6 * 0.5;
  fVar8 = ABS(fVar3);
  fVar10 = ABS(fVar4);
  fVar9 = ABS(fVar5);
  if ((fVar9 < fVar8) || (fVar9 < fVar10)) {
    if (fVar10 < fVar8) {
      iVar11 = (int)((fVar4 / fVar3 + 1.0) * fVar14);
      iVar12 = (int)((fVar5 / fVar8 + 1.0) * fVar14);
      iVar13 = 2;
      if (fVar3 < 0.0) {
        iVar13 = 3;
      }
    }
    else {
      iVar11 = (int)((fVar5 / fVar4 + 1.0) * fVar14);
      iVar12 = (int)((fVar3 / fVar10 + 1.0) * fVar14);
      if (fVar4 < 0.0) {
        iVar13 = 5;
      }
      else {
        iVar13 = 4;
      }
    }
  }
  else {
    iVar11 = (int)((fVar3 / fVar5 + 1.0) * fVar14);
    iVar12 = (int)((fVar4 / fVar9 + 1.0) * fVar14);
    if (fVar5 < 0.0) {
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
  }
  if (iVar11 == iVar6) {
    iVar11 = iVar11 + -1;
  }
  if (iVar12 == iVar6) {
    iVar12 = iVar12 + -1;
  }
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 8);
  iVar7 = *(int *)(*(int *)((int)this + 0x34) + 0x10);
  iVar11 = (iVar6 * iVar13 + iVar12) * iVar6 + iVar11;
  uVar1 = *(undefined4 *)(iVar7 + 4 + iVar11 * 0xc);
  uVar2 = *(undefined4 *)(iVar7 + 8 + iVar11 * 0xc);
  *param_1 = *(undefined4 *)(iVar7 + iVar11 * 0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc4ae0 @ 0x00fc4ae0 (SporeApp(V2).c:1868416) [ci_lift, unknown_ret]
undefined4 FUN_00fc4ae0_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  
  iVar10 = FUN_00f48a70();
  FUN_00f67d90(iVar10);
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  iVar10 = *(int *)(*(int *)((int)this + 0x34) + 8);
  fVar14 = (float)iVar10 * 0.5;
  fVar7 = ABS(fVar3);
  fVar9 = ABS(fVar4);
  fVar8 = ABS(fVar5);
  if ((fVar8 < fVar7) || (fVar8 < fVar9)) {
    if (fVar9 < fVar7) {
      iVar11 = (int)((fVar4 / fVar3 + 1.0) * fVar14);
      iVar12 = (int)((fVar5 / fVar7 + 1.0) * fVar14);
      iVar13 = 2;
      if (fVar3 < 0.0) {
        iVar13 = 3;
      }
    }
    else {
      iVar11 = (int)((fVar5 / fVar4 + 1.0) * fVar14);
      iVar12 = (int)((fVar3 / fVar9 + 1.0) * fVar14);
      if (fVar4 < 0.0) {
        iVar13 = 5;
      }
      else {
        iVar13 = 4;
      }
    }
  }
  else {
    iVar11 = (int)((fVar3 / fVar5 + 1.0) * fVar14);
    iVar12 = (int)((fVar4 / fVar8 + 1.0) * fVar14);
    if (fVar5 < 0.0) {
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
  }
  if (iVar11 == iVar10) {
    iVar11 = iVar11 + -1;
  }
  if (iVar12 == iVar10) {
    iVar12 = iVar12 + -1;
  }
  iVar10 = *(int *)(*(int *)((int)this + 0x34) + 8);
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 0x10);
  iVar11 = (iVar10 * iVar13 + iVar12) * iVar10 + iVar11;
  uVar1 = *(undefined4 *)(iVar6 + 4 + iVar11 * 0xc);
  uVar2 = *(undefined4 *)(iVar6 + 8 + iVar11 * 0xc);
  *param_1 = *(undefined4 *)(iVar6 + iVar11 * 0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc4cd0 @ 0x00fc4cd0 (SporeApp(V2).c:1868493) [ci_lift]
void FUN_00fc4cd0_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 8);
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar14 = (float)iVar6 * 0.5;
  fVar5 = param_2[2];
  fVar8 = ABS(fVar3);
  fVar10 = ABS(fVar4);
  fVar9 = ABS(fVar5);
  if ((fVar9 < fVar8) || (fVar9 < fVar10)) {
    if (fVar10 < fVar8) {
      iVar11 = (int)((fVar4 / fVar3 + 1.0) * fVar14);
      iVar12 = (int)((fVar5 / fVar8 + 1.0) * fVar14);
      iVar13 = 2;
      if (fVar3 < 0.0) {
        iVar13 = 3;
      }
    }
    else {
      iVar11 = (int)((fVar5 / fVar4 + 1.0) * fVar14);
      iVar12 = (int)((fVar3 / fVar10 + 1.0) * fVar14);
      if (fVar4 < 0.0) {
        iVar13 = 5;
      }
      else {
        iVar13 = 4;
      }
    }
  }
  else {
    iVar11 = (int)((fVar3 / fVar5 + 1.0) * fVar14);
    iVar12 = (int)((fVar4 / fVar9 + 1.0) * fVar14);
    if (fVar5 < 0.0) {
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
  }
  if (iVar11 == iVar6) {
    iVar11 = iVar11 + -1;
  }
  if (iVar12 == iVar6) {
    iVar12 = iVar12 + -1;
  }
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 8);
  iVar7 = *(int *)(*(int *)((int)this + 0x34) + 0x10);
  iVar11 = (iVar6 * iVar13 + iVar12) * iVar6 + iVar11;
  uVar1 = *(undefined4 *)(iVar7 + 4 + iVar11 * 0xc);
  uVar2 = *(undefined4 *)(iVar7 + 8 + iVar11 * 0xc);
  *param_1 = *(undefined4 *)(iVar7 + iVar11 * 0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = 0x3f800000;
  return;
}

// FUN_00fc57b0 @ 0x00fc57b0 (SporeApp(V2).c:1868569) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fc57b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014915f4;
  param_1[2] = &PTR_LAB_014915e4;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 4))();
  }
  FUN_004b5440(param_1 + 0x5c);
  puVar1 = (undefined4 *)param_1[0x59];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 0xc))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00fc5900 @ 0x00fc5900 (SporeApp(V2).c:1868639) [code_label, regvars, vcall_this]
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_015fd918
#define DAT_015b16d8 (*(undefined4 *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(undefined4 *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(undefined4 *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(undefined4 *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(undefined4 *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(undefined4 *)GIMG(0x15b16f4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00fc5900(void *this, int *param_1)
{
  extern uint LAB_00fc5480();
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint in_EAX;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  
  if (*(char *)((int)this + 0xad) == '\0') {
    *(undefined1 *)((int)this + 0xad) = 1;
    piVar5 = (int *)FUN_0067ddd0();
    piVar6 = *(int **)((int)this + 0xd8);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      *(int **)((int)this + 0xd8) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      }
    }
    piVar6 = (int *)FUN_0067dd10();
    uVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    *(undefined4 *)((int)this + 0xdc) = uVar7;
    *(undefined4 *)((int)this + 0x148) = 0x599ec0ab;
    *(undefined4 *)((int)this + 0x14c) = 0;
    FUN_0067de20();
    bVar3 = FUN_006a25a0(DAT_015fd918,0xd8349603);
    if (!bVar3) {
      FUN_00aa2fd0(6,"writeForce");
      FUN_00aa7fa0(6,&DAT_00fc4eb0);
    }
    bVar3 = FUN_006a25a0(DAT_015fd918,0xc8cf2af5);
    if (!bVar3) {
      FUN_00f52b70(3,"coriolis");
      FUN_00f58230(3,&LAB_00fc5480);
    }
    *(int **)((int)this + 0xe0) = param_1;
    uVar7 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    *(undefined4 *)((int)this + 0xe4) = uVar7;
    uVar7 = (**(code **)(**(int **)((int)this + 0xe0) + 0xc))((void *)(*(int *)((int)this + 0xe0)));
    *(undefined4 *)((int)this + 0xe8) = uVar7;
    piVar6 = (int *)SP_ModelManager();
    piVar5 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x611c912);
    piVar6 = *(int **)((int)this + 0xd4);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xd4) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (*(int *)((int)this + 0xd4) == 0) {
      piVar6 = (int *)SP_ModelManager();
      piVar5 = (int *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x611c912,0,0);
      piVar6 = *(int **)((int)this + 0xd4);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0xd4) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
    (**(code **)(**(int **)((int)this + 0xd4) + 0x134))((void *)(*(int *)((int)this + 0xd4)), 1);
    piVar5 = (int *)PropertyManager();
    piVar6 = *(int **)((int)this + 0x188);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x188) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x12e95823,0x243ad2b,(undefined4 *)((int)this + 0x188));
    if (cVar4 != '\0') {
      FUN_00fc31f0((int)this);
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cJetStreamMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_014915b4;
      puVar8[1] = &PTR_LAB_014915b0;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3150(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16d8,DAT_015b16dc);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16d8,DAT_015b16dc,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cPressureMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_01491580;
      puVar8[1] = &PTR_LAB_0149157c;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3000(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16e8,DAT_015b16ec);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16e8,DAT_015b16ec,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cCloudEmitMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_01491580;
      puVar8[1] = &PTR_LAB_0149157c;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3000(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16f0,DAT_015b16f4);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16f0,DAT_015b16f4,puVar8);
    fVar9 = FUN_00fb8a00(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xec) = (float)fVar9;
    fVar9 = QuadOneMinusSplit(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xf0) = (float)fVar9;
    fVar9 = FUN_00fd9400(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xf4) = (float)fVar9;
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xd8) + 0x4c))((void *)(*(int *)((int)this + 0xd8)), 0x3618bef,0);
    piVar6 = *(int **)((int)this + 0xc);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xc) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/WeatherManager/mJetStreamMidRes",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00f8eed0(puVar8);
      *puVar8 = &PTR_FUN_014904d8;
    }
    puVar1 = *(undefined4 **)((int)this + 0x164);
    if (puVar8 != puVar1) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puVar8[1] + 1;
      }
      *(undefined4 **)((int)this + 0x164) = puVar8;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00f92280(*(void **)((int)this + 0x164),0x40);
    *(undefined4 *)((int)this + 0x68) = 0x39faa0f;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), (int)this + 8,0xf62def);
    uVar7 = FUN_00fc3f30((int)this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_015fd918
#define DAT_015b16d8 (*(int *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(int *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(int *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(int *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(int *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(int *)GIMG(0x15b16f4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc5de0 @ 0x00fc5de0 (SporeApp(V2).c:1868839) [vcall_this]
void FUN_00fc5de0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  *(undefined1 *)(param_1 + 0xac) = 1;
  if ((*(char *)(param_1 + 0xad) != '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar2 = *(int **)(param_1 + 0x14);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x14);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x38),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), 1,param_1 + 0x148,1);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar2 = *(int **)(param_1 + 0x18);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x18);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x3c),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), 1,param_1 + 0x148,1);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      piVar2 = *(int **)(param_1 + 0x1c);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x40),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      piVar2 = *(int **)(param_1 + 0x20);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x20);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x48),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      piVar2 = *(int **)(param_1 + 0x24);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x24);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x4c),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
  }
  return;
}

// FUN_00fc5f80 @ 0x00fc5f80 (SporeApp(V2).c:1868924) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_015b1718
#define _DAT_015b1718 (*(undefined4 *)GIMG(0x15b1718))
void FUN_00fc5f80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  float fVar9;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (((*(char *)((int)param_1 + 0x16d) != '\0') && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     (*(char *)((int)param_1 + 0xac) != '\0')) {
    if (((*(int **)((int)param_1 + 0x28) == (int *)0x0) ||
        (cVar5 = (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28))), cVar5 != '\0')) &&
       (*(int *)((int)param_1 + 0x28) != 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((*(int *)((int)param_1 + 0x150) != *(int *)((int)param_1 + 0x154)) || (bVar4)) {
      if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x28) + 0xc))((void *)(*(int *)((int)param_1 + 0x28)), 0);
        piVar2 = *(int **)((int)param_1 + 0x28);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x28) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (*(int **)((int)param_1 + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc))((void *)(*(int *)((int)param_1 + 0x30)), 0);
        piVar2 = *(int **)((int)param_1 + 0x30);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x30) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        do {
          (**(code **)(*(int *)*puVar8 + 0xc))((void *)(*puVar8), 0);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
      if ((*(int *)((int)param_1 + 0x44) != 0) && (*(int *)((int)param_1 + 0xb0) == 2)) {
        piVar2 = *(int **)((int)param_1 + 0x28);
        piVar7 = *(int **)((int)param_1 + 0xc);
        puVar8 = (undefined4 *)((int)param_1 + 0x28);
        if (piVar2 != (int *)0x0) {
          *puVar8 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar5 = (**(code **)(*piVar7 + 8))((void *)(piVar7), *(undefined4 *)((int)param_1 + 0x44),0,puVar8);
        if (cVar5 != '\0') {
          (**(code **)(*(int *)*puVar8 + 8))((void *)(*puVar8), 0);
        }
      }
    }
    iVar3 = *(int *)((int)param_1 + 0x140);
    if (*(int *)((int)param_1 + 0x13c) != iVar3) {
      fStack_28 = 1.4013e-45;
      if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 6)) {
        fStack_28 = 0.0;
      }
      else if (((iVar3 == 2) || (iVar3 == 5)) || (iVar3 == 8)) {
        fStack_28 = 2.8026e-45;
      }
      if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x48))((void *)(*(int *)((int)param_1 + 0x14)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x48))((void *)(*(int *)((int)param_1 + 0x18)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x48))((void *)(*(int *)((int)param_1 + 0x1c)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x48))((void *)(*(int *)((int)param_1 + 0x20)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x48))((void *)(*(int *)((int)param_1 + 0x24)), 3,&fStack_28,1);
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        do {
          (**(code **)(*(int *)*puVar8 + 0x48))((void *)(*puVar8), 3,&fStack_28,1);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
      *(undefined4 *)((int)param_1 + 0x13c) = *(undefined4 *)((int)param_1 + 0x140);
      return;
    }
    piStack_24 = *(int **)((int)param_1 + 0xec);
    pfVar6 = (float *)FUN_00fc3e30(param_1,&piStack_10,ghidra_p2f((void *)(piStack_24)));
    piStack_1c = (int *)ghidra_f2p(*pfVar6);
    pfVar1 = (float *)((int)param_1 + 0xf0);
    fStack_18 = pfVar6[1];
    fStack_14 = pfVar6[2];
    fVar9 = 1.0 - (*(float *)((int)param_1 + 0xf0) - 0.5) * _DAT_015b1718;
    if (0.5 < *(float *)((int)param_1 + 0xf0)) {
      piStack_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_1c)) * fVar9));
      fStack_18 = fStack_18 * fVar9;
      fStack_14 = fStack_14 * fVar9;
      piStack_10 = piStack_1c;
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
    }
    if (*(float *)((int)param_1 + 0xf8) == ghidra_p2f((void *)(piStack_24))) {
      if (*(int **)((int)param_1 + 0x34) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x34) + 0xc))((void *)(*(int *)((int)param_1 + 0x34)), 0);
        piVar2 = *(int **)((int)param_1 + 0x34);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x34) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
    else {
      fStack_28 = *(float *)((int)param_1 + 0xa4);
      if (ghidra_p2f((void *)(piStack_24)) < *(float *)((int)param_1 + 0xf8)) {
        fStack_28 = *(float *)((int)param_1 + 0xa8);
      }
      if (fStack_28 != 0.0) {
        piVar2 = (int *)((int)param_1 + 0x34);
        if (*(int **)((int)param_1 + 0x34) == (int *)0x0) {
          piStack_2c = *(int **)((int)param_1 + 0xc);
          iVar3 = *piStack_2c;
          piVar7 = FUN_00a16f40(piVar2);
          cVar5 = (**(code **)(iVar3 + 8))(fStack_28,0,piVar7);
          if (cVar5 != '\0') {
            (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2), 0);
            *(float *)((int)param_1 + 0xa0) = fStack_28;
          }
        }
        else if (fStack_28 != *(float *)((int)param_1 + 0xa0)) {
          (**(code **)(**(int **)((int)param_1 + 0x34) + 0xc))((void *)(*(int *)((int)param_1 + 0x34)), 0);
          piVar7 = (int *)*piVar2;
          if (piVar7 != (int *)0x0) {
            *piVar2 = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          iVar3 = **(int **)((int)param_1 + 0xc);
          piVar7 = FUN_00a16f40(piVar2);
          cVar5 = (**(code **)(iVar3 + 8))(piStack_2c,0,piVar7);
          if (cVar5 != '\0') {
            (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2), 0);
            *(float *)((int)param_1 + 0xa0) = fStack_28;
          }
        }
      }
    }
    piStack_24 = (int *)ghidra_f2p(*pfVar1);
    fVar9 = *(float *)((int)param_1 + 0xfc);
    if (fVar9 != ghidra_p2f((void *)(piStack_24))) {
      fVar9 = (ghidra_p2f((void *)(piStack_24)) - fVar9) * *(float *)((int)param_1 + 400) + fVar9;
      *(float *)((int)param_1 + 0xfc) = fVar9;
      piStack_2c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_24)) + 0.5));
      if (ABS(ghidra_p2f((void *)(piStack_24)) - fVar9) < 0.0001) {
        *(int **)((int)param_1 + 0xfc) = piStack_24;
      }
      piStack_20 = (int *)0x0;
      piStack_24 = (int *)0x3f800000;
      piStack_10 = piStack_2c;
      if (ghidra_p2f((void *)(piStack_2c)) <= 0.0) {
        piStack_10 = (int *)0x0;
      }
      if (1.0 <= ghidra_p2f((void *)(piStack_10))) {
        piStack_10 = (int *)0x3f800000;
      }
      fStack_28 = *pfVar1 * 2.0;
      if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x44))((void *)(*(int *)((int)param_1 + 0x20)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x44))((void *)(*(int *)((int)param_1 + 0x20)), 3,pfVar1,1);
      }
      if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x44))((void *)(*(int *)((int)param_1 + 0x24)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x44))((void *)(*(int *)((int)param_1 + 0x24)), 3,&stack0xffffffc4,1);
      }
      if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x28) + 0x44))((void *)(*(int *)((int)param_1 + 0x28)), 4,pfVar1,1);
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        piStack_20 = (int *)0x3f800000;
        do {
          piVar2 = (int *)*puVar8;
          piStack_24 = (int *)ghidra_f2p((*pfVar1 * 2.0));
          if (ghidra_p2f((void *)(piStack_20)) <= *pfVar1 * 2.0) {
            piStack_24 = piStack_20;
          }
          piStack_10 = piStack_24;
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 4,&piStack_24,1);
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 3,&stack0xffffffc4,1);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
    }
    if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x40))((void *)(*(int *)((int)param_1 + 0x14)), 5,&piStack_1c,1);
    }
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x40))((void *)(*(int *)((int)param_1 + 0x18)), 5,&piStack_1c,1);
    }
    if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x40))((void *)(*(int *)((int)param_1 + 0x1c)), 5,&piStack_1c,1);
    }
  }
  return;
}
#undef piStack_2c
#undef fStack_28
#undef piStack_24
#undef piStack_20
#undef piStack_1c
#undef fStack_18
#undef fStack_14
#undef piStack_10
#undef fStack_c
#undef fStack_8
#undef _DAT_015b1718

// FUN_00fc6640 @ 0x00fc6640 (SporeApp(V2).c:1869173) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_00fc6640_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014915f4;
  param_1[2] = &PTR_LAB_014915e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 3000;
  param_1[0x27] = 0x3e99999a;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  piVar1 = DAT_015fd918;
  param_1[0x2c] = 2;
  param_1[0x2d] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0x2e] = 0x3ffad0a;
  param_1[0x2f] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_007e6720(param_1 + 0x2c,piVar1);
  }
  piVar1 = DAT_015fd918;
  *(undefined1 *)(param_1 + 0x30) = 1;
  param_1[0x31] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0x32] = 0x588bf6d;
  param_1[0x33] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00dea7b0(param_1 + 0x30,piVar1);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f733333;
  param_1[0x41] = 0x3f733333;
  param_1[0x42] = 0x3f733333;
  param_1[0x43] = 0x3f733333;
  param_1[0x44] = 0x3f733333;
  param_1[0x45] = 0x3f733333;
  param_1[0x46] = 0x3f733333;
  param_1[0x47] = 0x3f733333;
  param_1[0x48] = 0x3f733333;
  param_1[0x49] = 0x3f200000;
  param_1[0x4a] = 0x3f066666;
  param_1[0x4b] = 0x3ef33333;
  param_1[0x4c] = 0x3e99999a;
  param_1[0x4d] = 0x3dcccccd;
  param_1[0x4e] = 0;
  param_1[0x4f] = 9;
  param_1[0x50] = 9;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 5;
  param_1[0x55] = 5;
  param_1[0x56] = 3;
  param_1[0x57] = 3;
  param_1[0x58] = 5;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  FUN_00936090(param_1 + 0x61,-1);
  param_1[0x62] = 0;
  param_1[0x67] = 5;
  param_1[99] = 0xffffffff;
  param_1[100] = 0x3dcccccd;
  param_1[0x65] = 0x3dcccccd;
  param_1[0x66] = 0x3dcccccd;
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc6930 @ 0x00fc6930 (SporeApp(V2).c:1869299)
undefined4 * FUN_00fc6930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fc57b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fc6950 @ 0x00fc6950 (SporeApp(V2).c:1869311) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00fc6950_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00fc6ce9();
  undefined4 stack0xffffff38;
  int *piVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
#define auStack_c4 GHIDRA_FARR(uint, [5], 0xc4)
#define uStack_b0 GHIDRA_FVAR(undefined1, 0xb0)
#define uStack_af GHIDRA_FVAR(undefined1, 0xaf)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define puStack_7c GHIDRA_FVAR(undefined1 *, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define puStack_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_5c GHIDRA_FVAR(undefined1 *, 0x5c)
#define auStack_54 GHIDRA_FARR(undefined1, [64], 0x54)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)(param_1 + 0xad) == '\0') {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x170);
  if (piVar5 == *(int **)(param_1 + 0x174)) {
    return;
  }
  if (piVar5 != *(int **)(param_1 + 0x174)) {
    piVar7 = piVar5 + 1;
    do {
      if (((int *)*piVar5 == (int *)0x0) ||
         (cVar4 = (**(code **)(*(int *)*piVar5 + 0x10))((void *)(*piVar5)), cVar4 == '\0')) {
        if (piVar7 < *(int **)(param_1 + 0x174)) {
          FUN_0042f530(piVar7,*(int **)(param_1 + 0x174),piVar5);
        }
        *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -4;
        if ((int *)**(int **)(param_1 + 0x174) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x174) + 4))();
        }
      }
      else {
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
    } while (piVar5 != *(int **)(param_1 + 0x174));
  }
  piVar5 = (int *)SP_ModelManager();
  uVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x60dfad7,0);
  FUN_007c3d30(*(void **)(param_1 + 0xdc),aiStack_14,(undefined4 *)0x0,(undefined4 *)0x0,
               (undefined4 *)0x0);
  auStack_c4[0] = 0;
  auStack_c4[1] = 0;
  auStack_c4[2] = 0;
  auStack_c4[3] = 0;
  auStack_c4[4] = 0;
  uStack_b0 = 0;
  uStack_af = 0;
  if (uVar6 < 0x40) {
    auStack_c4[uVar6 >> 5] = auStack_c4[uVar6 >> 5] | 1 << ((byte)uVar6 & 0x1f);
  }
  puStack_6c = auStack_54;
  piStack_64 = aiStack_14;
  puStack_68 = puStack_6c;
  puStack_5c = puStack_6c;
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x38))((void *)(*(int *)(param_1 + 0xd4)), aiStack_14,0x3f800000,&puStack_6c,auStack_c4);
  if (iStack_78 - (int)puStack_7c >> 2 == 0) {
LAB_00fc6b2b: ;
    if (*(int *)(param_1 + 0x15c) == 1) {
      uVar6 = *(uint *)(param_1 + 0x94);
      uVar2 = *(uint *)(param_1 + 0x98);
      if (uVar2 < uVar6) {
        *(undefined4 *)(param_1 + 0x15c) = 0;
      }
      else {
        fVar9 = (float)(int)uVar6;
        if ((int)uVar6 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        fVar8 = (float)(int)uVar2;
        if ((int)uVar2 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar9 = (*(float *)(param_1 + 0x9c) - 1.0) * (fVar9 / fVar8);
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xcc))((void *)(piVar5), 0,fVar9 + 1.0);
      }
    }
    else {
      if (((iStack_78 - (int)puStack_7c & 0xfffffffcU) == 0) &&
         (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
        *(undefined4 *)(param_1 + 0x15c) = 2;
        *(undefined4 *)(param_1 + 0x94) = 0;
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0);
        piVar5 = *(int **)(param_1 + 0x2c);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x16,0);
        FUN_00421c80(&stack0xffffff38,0);
        auStack_c4[1] = 0;
        goto LAB_00fc6c0d;
      }
      if (*(int *)(param_1 + 0x15c) != 2) goto LAB_00fc6ce9;
      uVar6 = *(uint *)(param_1 + 0x94);
      uVar2 = *(uint *)(param_1 + 0x98);
      if (uVar2 < uVar6) {
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xd0))((void *)(piVar5));
        *(undefined4 *)(param_1 + 0x15c) = 3;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x9c);
        fVar8 = (float)(int)uVar6;
        if ((int)uVar6 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar3 = (float)(int)uVar2;
        if ((int)uVar2 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar8 = (1.0 - fVar9) * (fVar8 / fVar3);
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xcc))((void *)(piVar5), 0,fVar8 + fVar9);
      }
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + aiStack_14[0];
  }
  else {
    piVar5 = (int *)(param_1 + 0x2c);
    if ((*(int **)(param_1 + 0x2c) != (int *)0x0) &&
       (cVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c))), cVar4 != '\0'))
    goto LAB_00fc6b2b;
    piVar7 = (int *)*piVar5;
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar7 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), *(undefined4 *)(param_1 + 0x50),0,piVar5);
    if (cVar4 == '\0') goto LAB_00fc6ce9;
    *(undefined4 *)(param_1 + 0x15c) = 1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x16,1);
    FUN_00421c80(&stack0xffffff38,0);
    auStack_c4[1] = 0x3f800000;
LAB_00fc6c0d: ;
    uStack_98 = 0x553fe73;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_98,&stack0xffffff38,0);
    FUN_00421cf0(auStack_c4 + 2);
  }
LAB_00fc6ce9: ;
  if ((puStack_7c != (undefined1 *)0x0) && (puStack_7c != puStack_6c)) {
    FUN_00f47380((int)puStack_7c);
  }
  return;
}
#undef auStack_c4
#undef uStack_b0
#undef uStack_af
#undef uStack_98
#undef puStack_7c
#undef iStack_78
#undef puStack_6c
#undef puStack_68
#undef piStack_64
#undef puStack_5c
#undef auStack_54
#undef aiStack_14

// FUN_00fc6d10 @ 0x00fc6d10 (SporeApp(V2).c:1869478) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fc6d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), 1);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))((void *)(*(int *)(param_1 + 0x1c)), 1);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0xc))((void *)(*(int *)(param_1 + 0x20)), 1);
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)), 1);
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 1);
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 1);
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 1);
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0xc))((void *)(*(int *)(param_1 + 0x34)), 1);
  }
  piVar2 = (int *)(param_1 + 0x170);
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != *(undefined4 **)(param_1 + 0x174)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0xc))((void *)(*puVar3), 1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(param_1 + 0x174));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00533500(piVar2,(int *)*piVar2,*(int **)(param_1 + 0x174));
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x150) = 5;
  *(undefined4 *)(param_1 + 0x158) = 3;
  *(undefined4 *)(param_1 + 0x13c) = 9;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  uStack_10 = 0x553fe73;
  uStack_38 = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uStack_10,&ppuStack_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_10
#undef uStack_8

// FUN_00fc6f00 @ 0x00fc6f00
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ (*(code *)(*ppfVar10)[2])((void *)(ppfVar10), 0); */
void FUN_00fc6f00_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00fc6f00_ghidra");
}
#if 0
  int *this;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *unaff_EBX;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float unaff_retaddr;
  float **ppfVar10;
  int *piVar11;
  float *pfStack_a4;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  ushort uStack_74;
  short sStack_72;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float afStack_60 [9];
  float afStack_3c [4];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  undefined1 auStack_c [4];
  float fStack_8;
  float fStack_4;
  
  if (*(uint *)(param_1 + 0x160) != 0) {
    this = (int *)(param_1 + 0x170);
    if (((*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 2 != 0) &&
        (*(uint *)(param_1 + 0x160) <= (uint)(*(int *)(param_1 + 0x174) - *this >> 2))) &&
       (piVar11 = *(int **)*this, piVar11 != (int *)0x0)) {
      pfStack_a4 = (float *)0xfc6f4f;
      cVar2 = (**(code **)(*piVar11 + 0x10))();
      if (cVar2 != '\0') {
        pfStack_a4 = (float *)0x0;
        (**(code **)(*piVar11 + 0xc))();
      }
    }
    pfStack_a4 = &local_90;
    piVar11 = *(int **)(param_1 + 0x84);
    local_90 = 0.0;
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(piVar11,0);
    if (cVar2 != '\0') {
      fStack_70 = (float)DAT_016d70f8;
      fStack_6c = (float)DAT_016d70fc;
      sStack_72 = 0;
      uStack_68 = DAT_016d7100;
      uStack_74 = 0;
      uStack_64 = 0x3f800000;
      FUN_0041cb40(afStack_60,(undefined4 *)&DAT_016d7104);
      fStack_70 = fStack_8;
      fStack_6c = fStack_4;
      fStack_84 = 1.0 / SQRT(fStack_8 * fStack_8 +
                             fStack_4 * fStack_4 + unaff_retaddr * unaff_retaddr + 1e-08);
      fStack_8c = fStack_84 * fStack_8;
      fStack_88 = fStack_4 * fStack_84;
      fStack_84 = unaff_retaddr * fStack_84;
      fVar6 = DAT_015b1728;
      fVar8 = DAT_015b172c;
      fVar9 = DAT_015b1724;
      if (ABS((fStack_8c * DAT_015b1724 + fStack_88 * DAT_015b1728 + DAT_015b172c * fStack_84) - 1.0
             ) < 0.01) {
        fVar9 = -DAT_015b1730;
        fVar6 = -DAT_015b1734;
        fVar8 = -DAT_015b1738;
      }
      fVar7 = fVar8 * fStack_88 - fVar6 * fStack_84;
      fVar8 = fStack_84 * fVar9 - fVar8 * fStack_8c;
      fVar9 = fVar6 * fStack_8c - fStack_88 * fVar9;
      fVar6 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7 + 1e-08);
      fVar9 = fVar9 * fVar6;
      fVar7 = fVar6 * fVar7;
      fVar8 = fVar8 * fVar6;
      fStack_80 = fVar8 * fStack_84 - fVar9 * fStack_88;
      fStack_7c = fVar9 * fStack_8c - fStack_84 * fVar7;
      fStack_78 = fStack_88 * fVar7 - fVar8 * fStack_8c;
      fVar6 = 1.0 / SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78 +
                         1e-08);
      fStack_80 = fVar6 * fStack_80;
      fStack_7c = fStack_7c * fVar6;
      fStack_78 = fStack_78 * fVar6;
      fVar6 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7 + 1e-08);
      fStack_14 = fVar8 * fVar6;
      afStack_3c[0] = fVar6 * fVar7;
      afStack_3c[1] = fVar8 * fVar6;
      afStack_3c[2] = fVar9 * fVar6;
      fVar6 = 1.0 / SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78 +
                         1e-08);
      afStack_3c[3] = fVar6 * fStack_80;
      local_90 = fStack_78 * fVar6;
      fStack_2c = fStack_7c * fVar6;
      fStack_28 = local_90;
      piVar1 = (int *)(1.0 / SQRT(fStack_84 * fStack_84 + fStack_8c * fStack_8c +
                                  fStack_88 * fStack_88 + 1e-08));
      fStack_8c = (float)piVar1 * fStack_8c;
      fStack_88 = fStack_88 * (float)piVar1;
      fStack_84 = fStack_84 * (float)piVar1;
      fStack_24 = fStack_8c;
      fStack_20 = fStack_88;
      fStack_1c = fStack_84;
      pfVar4 = afStack_3c;
      pfVar5 = afStack_60;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      sStack_72 = sStack_72 + 2;
      uStack_74 = uStack_74 | 6;
      (**(code **)(*unaff_EBX + 0x18))(&uStack_74);
      iVar3 = *(int *)(param_1 + 0x140);
      pfStack_a4 = (float *)&DAT_00000001;
      if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 6)) {
        pfStack_a4 = (float *)0x0;
      }
      else if (((iVar3 == 2) || (iVar3 == 5)) || (iVar3 == 8)) {
        pfStack_a4 = (float *)0x2;
      }
      ppfVar10 = &pfStack_a4;
      (**(code **)(*piVar1 + 0x48))(3,ppfVar10,1);
      (**(code **)(*piVar11 + 0x44))(2,auStack_c,1);
      (*(code *)(*ppfVar10)[2])(0);
      piVar11 = *(int **)(param_1 + 0x174);
      if (piVar11 < *(int **)(param_1 + 0x178)) {
        *(int **)(param_1 + 0x174) = piVar11 + 1;
        if (piVar11 != (int *)0x0) {
          *piVar11 = (int)unaff_EBX;
          if (unaff_EBX == (int *)0x0) {
            return;
          }
          (**(code **)*unaff_EBX)();
        }
      }
      else {
        FUN_00a0a360(this,piVar11,(int *)&stack0xffffff64);
      }
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))();
    }
  }
  return;
#endif

// FUN_00fc7430 @ 0x00fc7430 (SporeApp(V2).c:1869753) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_016d714c (*(int *)GIMG(0x16d714c))
#define DAT_016d7150 (*(int *)GIMG(0x16d7150))
void FUN_00fc7430_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *unaff_EBX;
  int iVar10;
  int *unaff_EBP;
  int iVar11;
  float fVar12;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xe8) + 0x1c);
  if (((iVar3 != 0) && (DAT_016d7150 != 0)) && (*(char *)(param_1 + 0xac) != '\0')) {
    local_60 = *(int *)(iVar3 + 0x10) +
               *(int *)(iVar3 + 8) * *(int *)(iVar3 + 8) * *(int *)(param_1 + 0x168) * 4;
    iVar3 = *(int *)(DAT_016d7150 + 8);
    pfVar6 = (float *)(*(int *)(DAT_016d7150 + 0x10) + iVar3 * iVar3 * *(int *)(param_1 + 0x168) * 4
                      );
    if ((uint)(*(int *)(param_1 + 0x174) - *(int *)(param_1 + 0x170) >> 2) <
        *(uint *)(param_1 + 0x160)) {
      pfVar5 = FUN_00df5f50(local_48,(float *)&DAT_015b177c);
      FUN_00449c20(&local_54,pfVar5);
      local_74 = (int *)0x0;
      cVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 8))
                        ((void *)(*(int *)(param_1 + 0xc)), *(undefined4 *)(param_1 + 0x74),0,&local_74);
      if (cVar4 != '\0') {
        FUN_00434040(&uStack_38);
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        fStack_34 = local_54;
        uStack_30 = uStack_50;
        uStack_2c = uStack_4c;
        (**(code **)(*local_74 + 0x18))((void *)(local_74), &uStack_38);
        (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX), 0);
        uStack_64 = FUN_00fc2f50(param_1);
        (**(code **)(*unaff_EBP + 0x48))((void *)(unaff_EBP), 3,&uStack_64,1);
        FUN_00a7f430((void *)(param_1 + 0x170),(int *)&local_74);
      }
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
    }
    if (0 < iVar3) {
      local_60 = local_60 - (int)pfVar6;
      iVar8 = iVar3;
      iVar11 = iVar3;
      pfVar5 = pfVar6;
      do {
        do {
          fVar1 = *(float *)(local_60 + (int)pfVar6);
          fVar12 = *pfVar6 + *(float *)(param_1 + 0x194);
          if (fVar1 <= fVar12) {
            fVar12 = fVar1;
          }
          *pfVar6 = fVar12;
          pfVar6 = pfVar6 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        pfVar6 = pfVar5 + iVar3;
        iVar11 = iVar11 + -1;
        iVar8 = iVar3;
        pfVar5 = pfVar6;
      } while (iVar11 != 0);
    }
  }
  if ((DAT_016d714c != 0) && (iVar3 = *(int *)(param_1 + 0x164), iVar3 != 0)) {
    iVar8 = *(int *)(iVar3 + 0x10) +
            *(int *)(iVar3 + 8) * *(int *)(iVar3 + 8) * *(int *)(param_1 + 0x168) * 0xc;
    iVar11 = *(int *)(iVar3 + 8);
    iVar3 = *(int *)(DAT_016d714c + 0x10) +
            *(int *)(DAT_016d714c + 8) * *(int *)(DAT_016d714c + 8) * *(int *)(param_1 + 0x168) *
            0xc;
    if (0 < iVar11) {
      pfStack_70 = (float *)(iVar3 + 0x14);
      pfVar6 = (float *)(iVar8 + 4);
      local_74 = (int *)0x0;
      iStack_5c = iVar11;
      do {
        iVar10 = 0;
        if (3 < iVar11) {
          iVar9 = (iVar11 - 4U >> 2) + 1;
          iVar10 = iVar9 * 4;
          pfVar5 = pfStack_70;
          pfVar7 = pfVar6;
          do {
            fVar1 = *(float *)(param_1 + 0x198);
            fVar12 = *pfVar7;
            fVar2 = pfVar7[1];
            pfVar5[-5] = (pfVar7[-1] - pfVar5[-5]) * fVar1 + pfVar5[-5];
            pfVar5[-4] = (fVar12 - pfVar5[-4]) * fVar1 + pfVar5[-4];
            pfVar5[-3] = (fVar2 - pfVar5[-3]) * fVar1 + pfVar5[-3];
            fVar1 = *(float *)(param_1 + 0x198);
            fVar12 = pfVar7[3];
            fVar2 = *(float *)((int)pfVar5 + (iVar8 - iVar3));
            pfVar5[-2] = (pfVar7[2] - pfVar5[-2]) * fVar1 + pfVar5[-2];
            pfVar5[-1] = (fVar12 - pfVar5[-1]) * fVar1 + pfVar5[-1];
            *pfVar5 = (fVar2 - *pfVar5) * fVar1 + *pfVar5;
            fVar1 = *(float *)(param_1 + 0x198);
            fVar12 = pfVar7[6];
            fVar2 = pfVar7[7];
            pfVar5[1] = (pfVar7[5] - pfVar5[1]) * fVar1 + pfVar5[1];
            pfVar5[2] = (fVar12 - pfVar5[2]) * fVar1 + pfVar5[2];
            pfVar5[3] = (fVar2 - pfVar5[3]) * fVar1 + pfVar5[3];
            fVar1 = pfVar7[9];
            fVar12 = pfVar7[10];
            fVar2 = *(float *)(param_1 + 0x198);
            pfVar5[4] = (pfVar7[8] - pfVar5[4]) * fVar2 + pfVar5[4];
            pfVar5[5] = (fVar1 - pfVar5[5]) * fVar2 + pfVar5[5];
            pfVar5[6] = (fVar12 - pfVar5[6]) * fVar2 + pfVar5[6];
            pfVar7 = pfVar7 + 0xc;
            pfVar5 = pfVar5 + 0xc;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        if (iVar10 < iVar11) {
          iVar9 = ((int)local_74 + iVar10) * 0xc;
          pfVar5 = (float *)(iVar9 + iVar8);
          pfVar7 = (float *)(iVar9 + 8 + iVar3);
          iVar10 = iVar11 - iVar10;
          do {
            fVar1 = *(float *)(param_1 + 0x198);
            fVar12 = pfVar5[1];
            fVar2 = *(float *)((int)pfVar7 + (iVar8 - iVar3));
            pfVar7[-2] = (*pfVar5 - pfVar7[-2]) * fVar1 + pfVar7[-2];
            pfVar7[-1] = (fVar12 - pfVar7[-1]) * fVar1 + pfVar7[-1];
            *pfVar7 = (fVar2 - *pfVar7) * fVar1 + *pfVar7;
            pfVar5 = pfVar5 + 3;
            pfVar7 = pfVar7 + 3;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_74 = (int *)((int)local_74 + iVar11);
        pfStack_70 = pfStack_70 + iVar11 * 3;
        pfVar6 = pfVar6 + iVar11 * 3;
        iStack_5c = iStack_5c + -1;
      } while (iStack_5c != 0);
    }
  }
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
  if (5 < *(int *)(param_1 + 0x168)) {
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  return;
}
#undef local_74
#undef pfStack_70
#undef uStack_64
#undef local_60
#undef iStack_5c
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef local_48
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_016d714c (*(undefined4 * *)GIMG(0x16d714c))
#define DAT_016d7150 (*(undefined4 * *)GIMG(0x16d7150))

// FUN_00fc7950 @ 0x00fc7950 (SporeApp(V2).c:1869921) [vcall_this]
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_015b16d8 (*(undefined4 *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(undefined4 *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(undefined4 *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(undefined4 *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(undefined4 *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(undefined4 *)GIMG(0x15b16f4))
#define DAT_016d714c (*(int *)GIMG(0x16d714c))
#define DAT_016d7150 (*(int *)GIMG(0x16d7150))
undefined4 FUN_00fc7950(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00fc6d10(param_1);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x34))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)), 2);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x50))((void *)(*(int *)(param_1 + 0xd8)), 0x3618bef);
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16d8,DAT_015b16dc,0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16e8,DAT_015b16ec,0);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x88))((void *)(*(int *)(param_1 + 0xd8)), DAT_015b16f0,DAT_015b16f4,0);
  FUN_00aa7fa0(6,0);
  FUN_00f58230(3,0);
  piVar3 = (int *)FUN_0067de20();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), "weather");
    DAT_016d70ec = 0;
  }
  piVar3 = (int *)SP_ModelManager();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x611c912);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x134))((void *)(*(int *)(param_1 + 0xd4)), 0);
  piVar3 = *(int **)(param_1 + 0xd4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  *(undefined1 *)(param_1 + 0x16d) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x164);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x164) = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = DAT_016d7150;
  if (DAT_016d7150 != (undefined4 *)0x0) {
    DAT_016d7150 = (undefined4 *)0x0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = DAT_016d714c;
  if (DAT_016d714c != (undefined4 *)0x0) {
    DAT_016d714c = (undefined4 *)0x0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = (int *)SP_MessageServer();
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1 + 8,0xf62def,0xffffd8f1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_016d714c
#undef DAT_016d7150
#define DAT_015b16d8 (*(int *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(int *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(int *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(int *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(int *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(int *)GIMG(0x15b16f4))
#define DAT_016d714c (*(undefined4 * *)GIMG(0x16d714c))
#define DAT_016d7150 (*(undefined4 * *)GIMG(0x16d7150))

// FUN_00fc7b30 @ 0x00fc7b30 (SporeApp(V2).c:1870001) [ci_lift, vcall_this]
void FUN_00fc7b30_ghidra(void *param_1)
{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar4 = FUN_007e66a0((uint *)((int)param_1 + 0xb0));
  if (((char)uVar4 == '\0') && (*(char *)((int)param_1 + 0xac) != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  FUN_00dea730((char *)((int)param_1 + 0xc0));
  if (((*(int *)((int)param_1 + 0xe4) != 0) && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     (*(char *)((int)param_1 + 0xc0) != '\0')) {
    iVar5 = (**(code **)(**(int **)((int)param_1 + 0xe0) + 0x20))((void *)(*(int *)((int)param_1 + 0xe0)));
    if (iVar5 != 4) {
      iVar5 = FUN_00f48a70();
      cVar3 = FUN_00f678a0(iVar5);
      if (cVar3 == '\0') {
        if (bVar2) {
          FUN_00fc6d10((int)param_1);
          FUN_00fc5de0((int)param_1);
        }
        fVar6 = FUN_00fb8a00(*(int *)((int)param_1 + 0xe4));
        fVar7 = QuadOneMinusSplit(*(int *)((int)param_1 + 0xe4));
        fVar1 = (float)fVar7;
        fVar7 = FUN_00fd9400(*(int *)((int)param_1 + 0xe4));
        if ((((float)fVar6 != *(float *)((int)param_1 + 0xec)) ||
            (fVar1 != *(float *)((int)param_1 + 0xf0))) ||
           (((float)fVar7 != *(float *)((int)param_1 + 0xf4) || (bVar2)))) {
          *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xf0);
          *(float *)((int)param_1 + 0xf8) = *(float *)((int)param_1 + 0xec);
          *(float *)((int)param_1 + 0xec) = (float)fVar6;
          *(float *)((int)param_1 + 0xf0) = fVar1;
          *(float *)((int)param_1 + 0xf4) = (float)fVar7;
          FUN_00fc3f30((int)param_1);
        }
        if (fVar1 == 0.0) {
          FUN_00fc6d10((int)param_1);
        }
        else {
          FUN_00fc5f80(param_1);
        }
        if (*(uint *)((int)param_1 + 0xb0) == 2) {
          FUN_00fc7430((int)param_1);
        }
        FUN_00fc6950((int)param_1);
        *(undefined4 *)((int)param_1 + 0xf8) = *(undefined4 *)((int)param_1 + 0xec);
        *(undefined4 *)((int)param_1 + 0x150) = *(undefined4 *)((int)param_1 + 0x154);
        *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xf0);
      }
    }
  }
  return;
}

// FUN_00fc7ce0 @ 0x00fc7ce0 (SporeApp(V2).c:1870066) [vcall_this]
void FUN_00fc7ce0(int param_1)
{
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_01132a10(*(int *)(param_1 + 0x14));
  }
  if ((*(int **)(param_1 + 4) != (int *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), *(int *)(param_1 + 0x10),0);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

// StreamA_StreamA @ 0x00fc7dd0 (SporeApp(V2).c:1870081) [ci_lift, unknown_ret]
undefined4 FUN_00fc7dd0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)this = &PTR_LAB_014916b0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc7e00 @ 0x00fc7e00 (SporeApp(V2).c:1870096)
void FUN_00fc7e00(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01493cf0;
  return;
}

// Type_0b52a0 @ 0x00fc7e50 (SporeApp(V2).c:1870105)
undefined4 Type_0b52a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc);
}

// rw_movie_AudioEncoder_Pcm_GetBitsPerSecond @ 0x00fc7e60 (SporeApp(V2).c:1870113) [vcall_this]
int rw_movie_AudioEncoder_Pcm_GetBitsPerSecond(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  return iVar1 * param_1[7] * param_1[6];
}

// FUN_00fc7e90 @ 0x00fc7e90 (SporeApp(V2).c:1870124) [vcall_this]
uint FUN_00fc7e90(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  return (uint)(iVar1 * param_1[7]) >> 3;
}

// FUN_00fc7f30 @ 0x00fc7f30 (SporeApp(V2).c:1870135)
void FUN_00fc7f30(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01491720;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// FUN_00fc7f80 @ 0x00fc7f80 (SporeApp(V2).c:1870149)
float10 FUN_00fc7f80(void)
{
  return (float10)0;
}

// FUN_00fc7f90 @ 0x00fc7f90 (SporeApp(V2).c:1870157) [frame]
float10 FUN_00fc7f90(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  FUN_01133450();
  FUN_011335a0(*(int *)(param_1 + 8),&local_1c);
  FUN_01133470(local_18,&local_10);
  FUN_01133460();
  if (local_10 == 2) {
    return (float10)local_c;
  }
  return (float10)-1.0;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c

// FUN_00fc8040 @ 0x00fc8040 (SporeApp(V2).c:1870177)
void FUN_00fc8040(int param_1)
{
  FUN_01133450();
  FUN_011339d0(*(int *)(param_1 + 8),0);
  FUN_01133460();
  return;
}

// FUN_00fc8060 @ 0x00fc8060 (SporeApp(V2).c:1870188)
void FUN_00fc8060(int param_1)
{
  FUN_01133450();
  FUN_011339d0(*(int *)(param_1 + 8),0x1000);
  FUN_01133460();
  return;
}

// FUN_00fc8080 @ 0x00fc8080 (SporeApp(V2).c:1870199) [ci_lift, unknown_ret]
undefined4 FUN_00fc8080_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014917b0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc80b0 @ 0x00fc80b0 (SporeApp(V2).c:1870216)
void FUN_00fc80b0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 8) < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    uVar2 = FUN_00ff0420(iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    uVar2 = FUN_006c0200(iVar1);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  FUN_01133450();
  FUN_01133a20(*(uint *)(param_1 + 0xc),0);
  FUN_01133460();
  return;
}

// FUN_00fc80f0 @ 0x00fc80f0 (SporeApp(V2).c:1870237) [regvars]
undefined4 FUN_00fc80f0(int *param_1, uint *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  uint in_EAX;
  
  if (7 < *param_2) {
    puVar1 = (undefined4 *)*param_1;
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    *param_1 = *param_1 + 8;
    *param_2 = *param_2 - 8;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// rw_movie_AVIUtils_ReadFOURCC @ 0x00fc8120 (SporeApp(V2).c:1870256) [regvars]
undefined4 rw_movie_AVIUtils_ReadFOURCC(int *param_1, uint *param_2, undefined4 *param_3)
{
  uint in_EAX;
  
  if (3 < *param_2) {
    *param_3 = *(undefined4 *)*param_1;
    *param_1 = *param_1 + 4;
    *param_2 = *param_2 - 4;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00fc8150 @ 0x00fc8150 (SporeApp(V2).c:1870272) [regvars]
undefined4 FUN_00fc8150(int *param_1, uint *param_2, undefined4 *param_3)
{
  uint in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  if (0x37 < *param_2) {
    puVar2 = (undefined4 *)*param_1;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_3 = *puVar2;
      puVar2 = puVar2 + 1;
      param_3 = param_3 + 1;
    }
    *param_1 = *param_1 + 0x38;
    *param_2 = *param_2 - 0x38;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00fc8180 @ 0x00fc8180 (SporeApp(V2).c:1870295) [regvars]
undefined4 FUN_00fc8180(int *param_1, uint *param_2, undefined4 *param_3)
{
  uint in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  if (0x27 < *param_2) {
    puVar2 = (undefined4 *)*param_1;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_3 = *puVar2;
      puVar2 = puVar2 + 1;
      param_3 = param_3 + 1;
    }
    *param_1 = *param_1 + 0x28;
    *param_2 = *param_2 - 0x28;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00fc81b0 @ 0x00fc81b0 (SporeApp(V2).c:1870318) [regvars]
uint FUN_00fc81b0(int *param_1, uint *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint in_EAX;
  
  if (0xf < *param_2) {
    puVar1 = (undefined4 *)*param_1;
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    uVar2 = puVar1[3];
    param_3[3] = uVar2;
    *param_1 = *param_1 + 0x10;
    *param_2 = *param_2 - 0x10;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// StreamD_StreamD @ 0x00fc8350 (SporeApp(V2).c:1870407)
void StreamD_StreamD(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

// StreamF_Get @ 0x00fc8380 (SporeApp(V2).c:1870423)
undefined4 StreamF_Get(undefined4 *param_1)
{
  return *param_1;
}

// rw_movie_BufferedWriter_SetBuffer @ 0x00fc8390 (SporeApp(V2).c:1870431)
void rw_movie_BufferedWriter_SetBuffer(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}

// FUN_00fc83b0 @ 0x00fc83b0 (SporeApp(V2).c:1870442)
void FUN_00fc83b0(undefined4 *param_1)
{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar1 = (code *)*param_1;
  if (pcVar1 == (code *)0x0) {
    return;
  }
  iVar2 = param_1[7];
  if (iVar2 == param_1[5]) {
    if (iVar2 == 0) {
      uVar4 = param_1[1];
      uVar3 = 1;
    }
    else {
      if (iVar2 == param_1[6]) {
        (*pcVar1)(param_1[2],param_1[4],0,2,param_1[1]);
        iVar2 = param_1[4];
        param_1[7] = param_1[7] + iVar2;
        goto LAB_00fc8435;
      }
      uVar4 = param_1[1];
      uVar3 = 3;
    }
    (*pcVar1)(param_1[2],param_1[4],0,uVar3,uVar4);
    iVar2 = param_1[4];
    param_1[7] = param_1[7] + iVar2;
  }
  else {
    (*pcVar1)(param_1[2],param_1[4],param_1[5] - iVar2,3,param_1[1]);
    iVar2 = param_1[4];
    param_1[7] = param_1[5] + iVar2;
  }
LAB_00fc8435: ;
  if ((int)param_1[6] < (int)param_1[7]) {
    param_1[6] = param_1[7];
  }
  param_1[5] = param_1[5] + iVar2;
  param_1[4] = 0;
  return;
}

// FUN_00fc8450 @ 0x00fc8450 (SporeApp(V2).c:1870490)
void FUN_00fc8450(void *this, int param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 1) {
    param_1 = (param_1 - *(int *)((int)this + 0x14)) - *(int *)((int)this + 0x10);
  }
  else if (param_2 == 2) {
    param_1 = ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) -
              *(int *)((int)this + 0x10)) + param_1;
  }
  if (param_1 != 0) {
    iVar1 = *(int *)((int)this + 0x10) + param_1;
    if (((0 < iVar1) && (iVar1 < *(int *)((int)this + 0xc))) &&
       (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18))) {
      *(int *)((int)this + 0x10) = iVar1;
      return;
    }
    FUN_00fc83b0(this);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + param_1;
  }
  return;
}

// FUN_00fc84b0 @ 0x00fc84b0 (SporeApp(V2).c:1870517)
void FUN_00fc84b0(void *this, void *param_1, size_t param_2)
{
  size_t _Size;
  
  for (; 0 < (int)param_2; param_2 = param_2 - _Size) {
    _Size = *(int *)((int)this + 0xc) - *(int *)((int)this + 0x10);
    if ((int)param_2 < (int)_Size) {
      _Size = param_2;
    }
    memcpy((void *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 8)),param_1,_Size);
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + _Size;
    if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0xc)) {
      FUN_00fc83b0(this);
    }
    param_1 = (void *)((int)param_1 + _Size);
  }
  return;
}

// FUN_00fc8500 @ 0x00fc8500 (SporeApp(V2).c:1870539)
void FUN_00fc8500(void *this, uint param_1_, size_t param_2)
{
  byte param_1 = (byte)param_1_;
  size_t _Size;
  
  if (0 < (int)param_2) {
    do {
      _Size = *(int *)((int)this + 0xc) - *(int *)((int)this + 0x10);
      if ((int)param_2 < (int)_Size) {
        _Size = param_2;
      }
      memset((void *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x10)),(uint)param_1,_Size);
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + _Size;
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0xc)) {
        FUN_00fc83b0(this);
      }
      param_2 = param_2 - _Size;
    } while (0 < (int)param_2);
  }
  return;
}

// FUN_00fc8550 @ 0x00fc8550 (SporeApp(V2).c:1870563)
void FUN_00fc8550(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  if (*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10) < 2) {
    FUN_00fc83b0(this);
  }
  *(undefined2 *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x10)) = param_1;
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 2;
  return;
}

// FUN_00fc8580 @ 0x00fc8580 (SporeApp(V2).c:1870576)
void FUN_00fc8580(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0xc) - *(int *)((int)this + 0x10) < 4) {
    FUN_00fc83b0(this);
  }
  *(undefined4 *)(*(int *)((int)this + 8) + *(int *)((int)this + 0x10)) = param_1;
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
  return;
}

// rw_movie_EventLogger_Dump @ 0x00fc8660 (SporeApp(V2).c:1870623) [ci_lift, code_label, frame, reloc_const]
void rw_movie_EventLogger_Dump_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1b0);
  extern uint LAB_00fc86f9();
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
#define local_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define local_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(undefined4, [18], 0x188)
#define local_140 GHIDRA_FARR(char, [316], 0x140)
  
  FUN_011e84f0(local_188);
  FUN_011e8a40(local_188,"EventLog.txt",7,0,0,0);
  iVar1 = AsyncOp_GetResultHandle((int)local_188);
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    sys_gui();
  }
  lVar8 = 0;
  local_19c = 0;
  lVar9 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1ac = (undefined4 *)(*(int *)(param_1 + 0x10) + 4);
LAB_00fc86e0: ;
        if (*(uint *)*local_1ac != local_19c) goto code_r0x00fc86ee;
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14 + uVar2 * 0x18) != '\0') {
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(
                              "-------------------------------------------------------------------------\n"
                              );
          FUN_011e88a0(local_188,iVar1,((int)GIMG(0x14919b8)),(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                       puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar8 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,"EventTag %d is a duration event\n");
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,",%s \n");
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          uVar2 = *(uint *)(param_1 + 0x14);
          fVar6 = 1e+06;
          fVar7 = -1e+06;
          lVar8 = lVar8 + lVar9;
          local_1a0 = 1e+06;
          local_198 = -1e+06;
          local_18c = 0;
          if (3 < (int)uVar2) {
            local_1a4 = (uVar2 - 4 >> 2) + 1;
            local_1ac = (undefined4 *)0x0;
            puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
            local_18c = local_1a4 * 4;
            do {
              if (*(uint *)puVar4[-6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x10 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0xc + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)*puVar4 == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x28 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x24 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x40 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x3c + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[0xc] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x58 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x54 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              local_1ac = (undefined4 *)((int)local_1ac + 0x60);
              puVar4 = puVar4 + 0x18;
              local_1a4 = local_1a4 + -1;
              local_1a0 = fVar6;
              local_198 = fVar7;
            } while (local_1a4 != 0);
          }
          if (local_18c < uVar2) {
            iVar3 = local_18c * 0x18;
            local_1a4 = uVar2 - local_18c;
            local_1ac = (undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x10));
            do {
              if (*(uint *)*local_1ac == local_19c) {
                fVar6 = *(float *)(*(int *)(param_1 + 0x10) + 0x10 + iVar3) -
                        *(float *)(*(int *)(param_1 + 0x10) + 0xc + iVar3);
                if (fVar6 < local_1a0) {
                  local_1a0 = fVar6;
                }
                if (local_198 < fVar6) {
                  local_198 = fVar6;
                }
              }
              local_1ac = local_1ac + 6;
              iVar3 = iVar3 + 0x18;
              local_1a4 = local_1a4 + -1;
            } while (local_1a4 != 0);
          }
          FUN_011ea790(local_140,0x100,
                       "NumberEvents: %5d, TotalDuration: %12.4f ms\nAve: %12.4f ms = %6.2f Hz\nMin: %12.4f ms = %6.2f Hz\nMax: %12.4f ms = %6.2f Hz\n"
                      );
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar9 = lVar8 + lVar9;
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(
                              "-------------------------------------------------------------------------\n"
                              );
          pcVar11 = "-------------------------------------------------------------------------\n";
          goto LAB_00fc8749;
        }
      }
LAB_00fc86f9: ;
      FUN_011ea790(local_140,0x100,"EventTag %d is not a duration event \n");
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      pcVar11 = local_140;
LAB_00fc8749: ;
      FUN_011e88a0(local_188,iVar1,(int)pcVar11,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar8 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_19c = local_19c + 1;
      lVar9 = lVar8;
    } while (local_19c < *(uint *)(param_1 + 0x1c));
  }
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("EVENT LOGGER DUMP ----------------------------------");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a14)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("Time (ms): \n");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a04)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1a4 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_1a0 = 0.0;
    lVar9 = lVar8;
    do {
      if (*(char *)((int)local_1a0 + 0x14 + *(int *)(param_1 + 0x10)) == '\0') {
        FUN_011ea790(local_140,0x100,"%12.4f: %s%d\n");
      }
      else {
        FUN_011ea790(local_140,0x100,"<%12.4f : %12.4f> = %12.4f: %s%d\n");
      }
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar10 = FUN_011e87a0((int)local_188);
      lVar8 = lVar10 + lVar9;
      local_1a0 = (float)((int)local_1a0 + 0x18);
      local_1a4 = local_1a4 + 1;
      lVar9 = lVar9 + lVar10;
    } while (local_1a4 < *(uint *)(param_1 + 0x14));
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    sys_gui();
    uVar13 = 0;
    puVar12 = (undefined *)0x0;
    iVar3 = rw_core_stdc_StringLength("**Entries log capacity reached.  Increase number of entries**");
    FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a74)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                 puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    lVar9 = FUN_011e87a0((int)local_188);
    lVar8 = lVar9 + lVar8;
  }
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("EVENT LOGGER DUMP ----------------------------------");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a14)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1ac = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(
                          "-------------------------------------------------------------------------"
                          );
      FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491888)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      FUN_011ea790(local_140,0x100,",%s \n");
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1a4 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1a0 = 0.0;
        do {
          if ((undefined4 *)**(uint **)(*(int *)(param_1 + 0x10) + 4 + (int)local_1a0) == local_1ac)
          {
            if (*(char *)(*(int *)(param_1 + 0x10) + (int)local_1a0 + 0x14) == '\0') {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f,\n");
              sys_gui();
            }
            else {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f -> %12.4f = %12.4f,\n");
              sys_gui();
            }
            uVar13 = 0;
            puVar12 = (undefined *)0x0;
            iVar3 = rw_core_stdc_StringLength(local_140);
            FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                         iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            lVar9 = FUN_011e87a0((int)local_188);
            lVar8 = lVar9 + lVar8;
          }
          local_1a4 = local_1a4 + 1;
          local_1a0 = (float)((int)local_1a0 + 0x18);
        } while (local_1a4 < *(uint *)(param_1 + 0x14));
      }
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(
                          "-------------------------------------------------------------------------"
                          );
      FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491888)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1ac = (undefined4 *)((int)local_1ac + 1);
    } while (local_1ac < *(uint *)(param_1 + 0x1c));
  }
  FUN_011e89e0(local_188,iVar1,(undefined *)0x0,0,0);
  AsyncOp_GetStatus(local_188,(uint *)&DAT_0149183c);
  rw_core_filesys_AsyncOp_AsyncOp(local_188);
  return;
code_r0x00fc86ee: ;
  local_1ac = local_1ac + 6;
  uVar2 = uVar2 + 1;
  if (*(uint *)(param_1 + 0x14) <= uVar2) goto LAB_00fc86f9;
  goto LAB_00fc86e0;
}
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_18c
#undef local_188
#undef local_140

// FUN_00fc9050 @ 0x00fc9050 (SporeApp(V2).c:1870941) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fc9050_ghidra(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  
  if ((LPCRITICAL_SECTION)param_1[2] != (LPCRITICAL_SECTION)0x0) {
    FUN_00922130((LPCRITICAL_SECTION)param_1[2]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[2],0);
    param_1[2] = 0;
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(0);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[1],0);
    param_1[1] = 0;
  }
  if (param_1[8] != 0) {
    uVar2 = 0;
    if (param_1[7] != 0) {
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        **(undefined4 **)(param_1[8] + iVar1) = 0xffffffff;
      } while (uVar2 < (uint)param_1[7]);
    }
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[8],0);
    param_1[8] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[4],0);
    param_1[4] = 0;
  }
  return;
}

// rw_movie_MovieDecoder_MovieDecoder @ 0x00fc90e0 (SporeApp(V2).c:1870978) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * rw_movie_MovieDecoder_MovieDecoder_ghidra(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *this_00;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  uVar6 = 0x10;
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  iVar1 = *param_1;
  uVar5 = 1;
  pcVar4 = "mVideoDecodeThreadMem";
  uVar2 = EA_Thread_ThreadFactory_GetThreadSize();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x28) = puVar3;
  puVar3 = EA_Thread_ThreadFactory_ConstructThread(puVar3);
  uVar7 = 0;
  uVar6 = 0x10;
  uVar5 = 1;
  *(undefined4 **)((int)this + 0x24) = puVar3;
  iVar1 = **(int **)this;
  pcVar4 = "mEmptyVideoRenderablesSemaphoreMem";
  uVar2 = EA_Thread_SemaphoreFactory_GetSemaphoreSize();
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 4))(uVar2,pcVar4,uVar5,uVar6,uVar7);
  *(undefined4 **)((int)this + 0x30) = puVar3;
  puVar3 = EA_Thread_SemaphoreFactory_ConstructSemaphore(puVar3);
  *(undefined4 **)((int)this + 0x2c) = puVar3;
  this_00 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x50,"VideoRenderableManager object",1,4,0);
  *(void **)((int)this + 0x34) = this_00;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = rw_movie_VideoRenderableManager_VideoRenderableManager(this_00,*(int **)this);
  }
  *(undefined4 **)((int)this + 0x34) = puVar3;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  return this;
}

// rw_movie_MovieDecoder_SetVideoDecoder @ 0x00fc91a0 (SporeApp(V2).c:1871037)
void rw_movie_MovieDecoder_SetVideoDecoder(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
  }
  return;
}

// FUN_00fc91b0 @ 0x00fc91b0 (SporeApp(V2).c:1871048)
void FUN_00fc91b0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 8) = param_1;
  }
  return;
}

// rw_movie_MovieDecoder_SetSubtitleDecoder @ 0x00fc91c0 (SporeApp(V2).c:1871059)
void rw_movie_MovieDecoder_SetSubtitleDecoder(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0xc) = param_1;
  }
  return;
}

// rw_movie_MovieDecoder_SetVideoRenderableOperations @ 0x00fc91d0 (SporeApp(V2).c:1871070)
void rw_movie_MovieDecoder_SetVideoRenderableOperations(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x10) = param_1;
  }
  return;
}

// rw_movie_MovieDecoder_SetVideoStreamTapHandle @ 0x00fc91e0 (SporeApp(V2).c:1871081)
void rw_movie_MovieDecoder_SetVideoStreamTapHandle(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x14) = param_1;
  }
  return;
}

// rw_movie_MovieDecoder_SetAudioStreamTapHandle @ 0x00fc91f0 (SporeApp(V2).c:1871092)
void rw_movie_MovieDecoder_SetAudioStreamTapHandle(void *this, undefined4 param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x18) = param_1;
    *(undefined4 *)((int)this + 0x1c) = param_2;
  }
  return;
}

// rw_movie_MovieDecoder_SetSubtitleStreamTapHandle @ 0x00fc9210 (SporeApp(V2).c:1871104)
void rw_movie_MovieDecoder_SetSubtitleStreamTapHandle(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x20) = param_1;
  }
  return;
}

// rw_movie_MovieDecoder_VideoDecodeThreadFcn @ 0x00fc9220 (SporeApp(V2).c:1871115) [vcall_this]
undefined4 rw_movie_MovieDecoder_VideoDecodeThreadFcn(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) < *(int *)(param_1 + 0x40)) {
    while (FUN_00922690(*(void **)(param_1 + 0x2c),(uint *)&DAT_01491ac8),
          *(int *)(param_1 + 0x48) < 3) {
      iVar1 = FUN_00fce2c0(*(int *)(param_1 + 0x34));
      *(undefined1 *)(iVar1 + 0x40) = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), iVar1);
      (**(code **)(**(int **)(param_1 + 4) + 0x14))((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x3c),iVar1);
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
        FUN_00fce0a0(*(void **)(param_1 + 0x34),iVar1);
        FUN_00922740(*(void **)(param_1 + 0x2c),1);
      }
      else if (*(char *)(iVar1 + 0x50) == '\0') {
        if (*(char *)(iVar1 + 0x40) == '\0') {
          *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
          FUN_00fce250(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
          FUN_00fce110(*(void **)(param_1 + 0x34),iVar1);
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
        FUN_00fce110(*(void **)(param_1 + 0x34),iVar1);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
      if (*(int *)(param_1 + 0x40) <= *(int *)(param_1 + 0x3c)) {
        return 0;
      }
    }
    FUN_00922740(*(void **)(param_1 + 0x2c),1);
  }
  return 0;
}

// FUN_00fc94f0 @ 0x00fc94f0 (SporeApp(V2).c:1871255) [frame, vcall_this]
void FUN_00fc94f0(void *this, int param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(int *)((int)this + 0x48) - 1U < 2) {
    if (*(int *)((int)this + 4) == 0) {
      *param_2 = 0;
    }
    else {
      iVar3 = 0;
      uVar1 = FUN_00fce290(*(int *)((int)this + 0x34));
      uVar2 = 0;
      if (uVar1 != 0) {
        do {
          iVar3 = FUN_00fce440(*(void **)((int)this + 0x34),uVar2);
          if (*(char *)(iVar3 + 0x40) == '\0') {
            uVar2 = uVar2 + 1;
          }
          else {
            iVar3 = FUN_00fce4c0(*(void **)((int)this + 0x34),uVar2);
            (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)), iVar3);
            FUN_00fce110(*(void **)((int)this + 0x34),iVar3);
            uVar1 = uVar1 - 1;
          }
        } while (uVar2 < uVar1);
      }
      uVar2 = FUN_00fce1b0(*(int *)((int)this + 0x34));
      bVar4 = false;
      uStack_8 = 0;
      uStack_c = 0;
      uVar1 = uVar2;
      if (uVar2 != 0) {
        do {
          iVar3 = FUN_00fce150(*(void **)((int)this + 0x34),uVar1 - 1);
          if (bVar4) {
            *(undefined4 *)(iVar3 + 0x34) = uStack_c;
          }
          bVar4 = *(char *)(iVar3 + 0x50) != '\0';
          if (bVar4) {
            uStack_c = *(undefined4 *)(iVar3 + 0x34);
          }
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
        if (uVar2 != 0) {
          while ((iVar3 = FUN_00fce320(*(int *)((int)this + 0x34)), *(int *)(iVar3 + 0x34) < param_1
                 && (uStack_8 = uStack_8 + 1, uStack_8 < uVar2))) {
            iVar3 = FUN_00fce380(*(int *)((int)this + 0x34));
            if (*(int *)(iVar3 + 0x3c) == 0) {
              FUN_00fce0a0(*(void **)((int)this + 0x34),iVar3);
              FUN_00922740(*(void **)((int)this + 0x2c),1);
            }
            else {
              FUN_00fce1e0(*(void **)((int)this + 0x34),iVar3);
            }
          }
          FUN_00fcdf20(iVar3);
        }
      }
      *param_2 = iVar3;
    }
    if (*(int *)((int)this + 0xc) != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)(*param_2 + 0x34),param_3);
    }
  }
  return;
}
#undef uStack_c
#undef uStack_8

// FUN_00fc9670 @ 0x00fc9670 (SporeApp(V2).c:1871330)
void FUN_00fc9670(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  rw_movie_VideoRenderable_DecrementUseCount(param_1);
  if (*(int *)(param_1 + 0x3c) < 1) {
    uVar1 = FUN_00fce220(*(int *)(param_2 + 0x34));
    uVar3 = 0;
    if (uVar1 != 0) {
      while( true ) {
        iVar2 = FUN_00fce3e0(*(int *)(param_2 + 0x34));
        if (*(int *)(iVar2 + 0x3c) < 1) break;
        FUN_00fce1e0(*(void **)(param_2 + 0x34),iVar2);
        uVar3 = uVar3 + 1;
        if (uVar1 <= uVar3) {
          return;
        }
      }
      FUN_00fce0a0(*(void **)(param_2 + 0x34),iVar2);
      FUN_00922740(*(void **)(param_2 + 0x2c),1);
    }
  }
  return;
}

// FUN_00fc96d0 @ 0x00fc96d0 (SporeApp(V2).c:1871360) [code_label, frame, vcall_this]
void FUN_00fc96d0(DWORD param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00fc9745();
  bool bVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  bVar1 = false;
  *(undefined4 *)(param_1 + 0x48) = 4;
  local_4 = param_1;
  iVar2 = FUN_00922a10(*(void **)(param_1 + 0x24),(undefined4 *)0x0);
  do {
    if (iVar2 != 1) {
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
      }
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)));
      }
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00fc9798. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)));
        return;
      }
      return;
    }
    if (!bVar1) {
      iVar2 = FUN_00fce1b0(*(int *)(param_1 + 0x34));
      if (iVar2 == 0) {
        iVar2 = FUN_00fce220(*(int *)(param_1 + 0x34));
        if (iVar2 == 0) {
          iVar2 = FUN_00fce290(*(int *)(param_1 + 0x34));
          if (iVar2 == 0) goto LAB_00fc9745;
          iVar2 = FUN_00fce4c0(*(void **)(param_1 + 0x34),0);
        }
        else {
          iVar2 = FUN_00fce3e0(*(int *)(param_1 + 0x34));
        }
      }
      else {
        iVar2 = FUN_00fce380(*(int *)(param_1 + 0x34));
      }
      FUN_00fce0a0(*(void **)(param_1 + 0x34),iVar2);
      FUN_00922740(*(void **)(param_1 + 0x2c),1);
      bVar1 = true;
    }
LAB_00fc9745: ;
    local_4 = 0;
    FUN_00921df0(&local_4);
    iVar2 = FUN_00922a10(*(void **)(param_1 + 0x24),(undefined4 *)0x0);
  } while( true );
}
#undef local_4

// FUN_00fc97a0 @ 0x00fc97a0 (SporeApp(V2).c:1871416) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fc97a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00923310((undefined4 *)param_1[9]);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[10],0);
  FUN_00922800((undefined4 *)param_1[0xb]);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0xc],0);
  iVar1 = FUN_00fce0e0(param_1[0xd]);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00fce2c0(param_1[0xd]);
    (**(code **)(*(int *)param_1[4] + 0x10))(puVar2);
    FUN_00fcdf10(puVar2);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), puVar2,0);
    iVar1 = FUN_00fce0e0(param_1[0xd]);
  }
  iVar1 = FUN_00fce1b0(param_1[0xd]);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00fce380(param_1[0xd]);
    (**(code **)(*(int *)param_1[4] + 0x10))(puVar2);
    FUN_00fcdf10(puVar2);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), puVar2,0);
    iVar1 = FUN_00fce1b0(param_1[0xd]);
  }
  iVar1 = FUN_00fce290(param_1[0xd]);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00fce4c0((void *)param_1[0xd],0);
    (**(code **)(*(int *)param_1[4] + 0x10))(puVar2);
    FUN_00fcdf10(puVar2);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), puVar2,0);
    iVar1 = FUN_00fce290(param_1[0xd]);
  }
  iVar1 = FUN_00fce220(param_1[0xd]);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00fce3e0(param_1[0xd]);
    (**(code **)(*(int *)param_1[4] + 0x10))(puVar2);
    FUN_00fcdf10(puVar2);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), puVar2,0);
    iVar1 = FUN_00fce220(param_1[0xd]);
  }
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    FUN_00fce010((undefined4 *)param_1[0xd]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0xd],0);
    param_1[0xd] = 0;
  }
  return;
}

// FUN_00fc9970 @ 0x00fc9970
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where a floating-point was expected @@ ((LARGE_INTEGER *)(iVar1 + 0x10))->QuadPart = (LONGLONG)LVar4; */
void FUN_00fc9970_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00fc9970_ghidra");
}
#if 0
  int iVar1;
  float fVar2;
  float fVar3;
  LARGE_INTEGER LVar4;
  undefined4 uStack_8;
  
  iVar1 = *(int *)((int)this + 0x6c);
  if (*(int *)(iVar1 + 8) == 1) {
    LVar4.QuadPart = (LONGLONG)rdtsc();
  }
  else {
    LVar4 = FUN_011e8080();
  }
  ((LARGE_INTEGER *)(iVar1 + 0x10))->QuadPart = (LONGLONG)LVar4;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x48))(param_1);
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + *(int *)(param_1 + 0xc);
    fVar2 = (float)*(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(param_1 + 4);
    if (*(int *)(param_1 + 4) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    uStack_8 = (int)(longlong)ROUND((fVar2 / fVar3) * 1e+06);
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + uStack_8;
  }
  FUN_011e83a0(*(int *)((int)this + 0x6c));
  return;
#endif

// FUN_00fc9a10 @ 0x00fc9a10
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where a floating-point was expected @@ ((LARGE_INTEGER *)(iVar1 + 0x10))->QuadPart = (LONGLONG)LVar2; */
void FUN_00fc9a10_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("FUN_00fc9a10_ghidra");
}
#if 0
  int iVar1;
  LARGE_INTEGER LVar2;
  
  iVar1 = *(int *)((int)this + 0x6c);
  if (*(int *)(iVar1 + 8) == 1) {
    LVar2.QuadPart = (LONGLONG)rdtsc();
  }
  else {
    LVar2 = FUN_011e8080();
  }
  ((LARGE_INTEGER *)(iVar1 + 0x10))->QuadPart = (LONGLONG)LVar2;
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x58))(param_1);
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c);
  }
  FUN_011e83a0(*(int *)((int)this + 0x6c));
  return;
#endif

// FUN_00fc9a60 @ 0x00fc9a60 (SporeApp(V2).c:1871530) [vcall_this]
int FUN_00fc9a60(int param_1)
{
  void *this;
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  size_t sVar16;
  undefined4 local_54;
  undefined2 local_30;
  undefined4 uStack_20;
  
  this = (void *)(param_1 + 0x14);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 0));
  FUN_00fc8580(this,*(undefined4 *)(param_1 + 100));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 4));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  local_54 = 0xc0;
  if (*(int *)(param_1 + 0x34) != 0) {
    local_54 = 0x124;
  }
  FUN_00fc8580(this,local_54);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 12));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 16));
  FUN_00fc8580(this,0x38);
  uVar15 = *(undefined4 *)(param_1 + 0x3c);
  iVar12 = *(int *)(param_1 + 0x34);
  local_30 = 0x10;
  if (iVar12 != 0) {
    local_30 = 0x110;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x44);
  uStack_20 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = *(int **)(param_1 + 0x34);
    uVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
    uVar6 = (**(code **)(*piVar1 + 0x44))((void *)(piVar1));
    if (uVar5 < uVar6) {
      uStack_20 = (**(code **)(**(int **)(param_1 + 0x34) + 0x44))((void *)(*(int *)(param_1 + 0x34)));
    }
  }
  uVar7 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar8 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,CONCAT22(2,local_30));
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,(iVar12 != 0) + 1);
  FUN_00fc8580(this,uStack_20);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8580(this,uVar8);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  FUN_00fc8580(this,0x74);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 20));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24));
  FUN_00fc8580(this,0x38);
  uVar8 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48);
  uVar7 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 40);
  uVar15 = *(undefined4 *)(param_1 + 0x3c);
  uVar11 = *(undefined4 *)(param_1 + 0x44);
  uVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
  uVar10 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))((void *)(*(int *)(param_1 + 0x38)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,uVar8);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8580(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,1000000);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,uVar9);
  FUN_00fc8580(this,uVar10);
  FUN_00fc8580(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,uVar2);
  FUN_00fc8550(this,uVar3);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28));
  FUN_00fc8580(this,0x28);
  uVar11 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar7 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))((void *)(*(int *)(param_1 + 0x38)));
  uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x50))((void *)(*(int *)(param_1 + 0x38)));
  uVar15 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 44);
  piVar1 = *(int **)(param_1 + 0x38);
  iVar12 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  iVar13 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  iVar14 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,0x28);
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8550(this,uVar2);
  FUN_00fc8550(this,uVar3);
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,(uint)(iVar14 * iVar12 * iVar13) >> 3);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
    FUN_00fc8580(this,0x5c);
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 20));
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24));
    FUN_00fc8580(this,0x38);
    uVar11 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52);
    uVar7 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    piVar1 = *(int **)(param_1 + 0x34);
    iVar12 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    iVar13 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    uVar15 = *(undefined4 *)(param_1 + 0x48);
    uVar8 = (**(code **)(**(int **)(param_1 + 0x34) + 0x44))((void *)(*(int *)(param_1 + 0x34)));
    uVar9 = (**(code **)(**(int **)(param_1 + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x34)));
    uVar10 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    FUN_00fc8580(this,uVar11);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,uVar7);
    FUN_00fc8580(this,iVar12 * iVar13);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,uVar15);
    FUN_00fc8580(this,uVar8);
    FUN_00fc8580(this,uVar9);
    FUN_00fc8580(this,uVar10);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28));
    FUN_00fc8580(this,0x10);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)));
    uVar15 = (**(code **)(**(int **)(param_1 + 0x34) + 0x28))((void *)(*(int *)(param_1 + 0x34)));
    uVar5 = (**(code **)(**(int **)(param_1 + 0x34) + 0x34))((void *)(*(int *)(param_1 + 0x34)));
    uVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    uVar4 = (**(code **)(**(int **)(param_1 + 0x34) + 0x3c))((void *)(*(int *)(param_1 + 0x34)));
    FUN_00fc8550(this,1);
    FUN_00fc8550(this,uVar2);
    FUN_00fc8580(this,uVar15);
    FUN_00fc8580(this,uVar5 >> 3);
    FUN_00fc8550(this,uVar3);
    FUN_00fc8550(this,uVar4);
  }
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 32));
  iVar12 = (uint)(local_54 + 0x28 != 0) * 0x800;
  sVar16 = iVar12 - (local_54 + 0x28);
  FUN_00fc8580(this,sVar16);
  FUN_00fc8500(this,0,sVar16);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  FUN_00fc8580(this,*(undefined4 *)(param_1 + 0x68));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36));
  return iVar12;
}

// FUN_00fca0b0 @ 0x00fca0b0 (SporeApp(V2).c:1871710)
undefined4 * FUN_00fca0b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01491b58;
  sys_gui();
  *(undefined ***)this = &PTR_LAB_01493cf0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// rw_movie_MovieEncoder_Avi_AddAVIIndexEntry @ 0x00fca160 (SporeApp(V2).c:1871724) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_AddAVIIndexEntry_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x58) != 0) {
    if (*(int *)(*(int *)((int)this + 0x58) + 4) == *(int *)((int)this + 0x60)) {
      if (*(int **)((int)this + 4) == (int *)0x0) {
        if (*(code **)((int)this + 8) != (code *)0x0) {
          (**(code **)((int)this + 8))
                    ("MovieEncoder_Avi: Allocator is NULL - unable to allocate index block.",
                     *(undefined4 *)((int)this + 0xc));
        }
      }
      else {
        uVar2 = (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), 0xc,"AVI Index Block",1);
        *(undefined4 *)(*(int *)((int)this + 0x58) + 8) = uVar2;
        puVar3 = *(undefined4 **)(*(int *)((int)this + 0x58) + 8);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*(int *)((int)this + 0x58) + 8);
    }
    if (*(int **)((int)this + 0x58) != (int *)0x0) {
      if (**(int **)((int)this + 0x58) == 0) {
        if (*(int **)((int)this + 4) == (int *)0x0) {
          if (*(code **)((int)this + 8) != (code *)0x0) {
            (**(code **)((int)this + 8))
                      ("MovieEncoder_Avi: Allocator is NULL - unable to allocate index buffer.",
                       *(undefined4 *)((int)this + 0xc));
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)((int)this + 4) + 8))
                            ((void *)(*(int *)((int)this + 4)), *(int *)((int)this + 0x60) << 4,"AVI Index Buffer",1);
          **(undefined4 **)((int)this + 0x58) = uVar2;
        }
      }
      piVar1 = *(int **)((int)this + 0x58);
      if (*piVar1 != 0) {
        puVar3 = (undefined4 *)(piVar1[1] * 0x10 + *piVar1);
        *puVar3 = *param_1;
        puVar3[1] = param_1[1];
        puVar3[2] = param_1[2];
        puVar3[3] = param_1[3];
        piVar1 = (int *)(*(int *)((int)this + 0x58) + 4);
        *piVar1 = *piVar1 + 1;
        *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
      }
    }
  }
  return;
}

// rw_movie_MovieEncoder_Avi_FreeAVIIndexEntries @ 0x00fca250 (SporeApp(V2).c:1871783) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_FreeAVIIndexEntries_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(param_1 + 0x58) = puVar1;
    puVar3 = puVar1;
    while (puVar3 != (undefined4 *)0x0) {
      if (**(int **)(param_1 + 0x58) != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), **(int **)(param_1 + 0x58),0);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x58);
      puVar3 = (undefined4 *)puVar2[2];
      if (puVar2 != puVar1) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), puVar2,0);
      }
      *(undefined4 **)(param_1 + 0x58) = puVar3;
    }
    *(undefined4 **)(param_1 + 0x58) = puVar1;
    *puVar1 = 0;
    return;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))
              ("MovieEncoder_Avi: Allocator is NULL - unable to free index buffers.",
               *(undefined4 *)(param_1 + 0xc));
  }
  return;
}

// FUN_00fca2c0 @ 0x00fca2c0 (SporeApp(V2).c:1871819)
undefined4 * FUN_00fca2c0(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_01491b58;
  StreamD_StreamD((undefined4 *)((int)this + 0x14));
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  return this;
}

// FUN_00fca300 @ 0x00fca300 (SporeApp(V2).c:1871838) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fca300_ghidra(int param_1)
{
  int iVar1;
  
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6c))((void *)(*(int *)(param_1 + 0x6c)), 0);
    (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x6c),0);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  iVar1 = rw_movie_BufferedWriter_GetBuffer(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), iVar1,0);
      return;
    }
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))
                ("MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                 *(undefined4 *)(param_1 + 0xc));
    }
  }
  return;
}

// FUN_00fca460 @ 0x00fca460 (SporeApp(V2).c:1871865) [frame]
#undef DAT_015b17e8
#define DAT_015b17e8 (*(ushort *)GIMG(0x15b17e8))
void FUN_00fca460(void *param_1, size_t param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  void *this;
  size_t sVar1;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  if (param_3 != (void *)0x0) {
    this = (void *)((int)param_3 + 0x14);
    FUN_00fc8580(this,(uint)DAT_015b17e8 << 0x10 | 0x3130);
    FUN_00fc8580(this,param_2);
    FUN_00fc84b0(this,param_1,param_2);
    sVar1 = (param_2 + 1 & 0xfffffffe) - param_2;
    FUN_00fc8500(this,0xff,sVar1);
    local_10[2] = *(undefined4 *)((int)param_3 + 0x68);
    local_10[0] = (uint)DAT_015b17e8 << 0x10 | 0x3130;
    local_10[1] = 0x110;
    local_4 = param_2;
    rw_movie_MovieEncoder_Avi_AddAVIIndexEntry(param_3,local_10);
    *(int *)((int)param_3 + 0x68) = *(int *)((int)param_3 + 0x68) + sVar1 + 8 + param_2;
    *(int *)((int)param_3 + 100) = *(int *)((int)param_3 + 100) + sVar1 + 8 + param_2;
  }
  return;
}
#undef local_10
#undef local_4
#undef DAT_015b17e8
#define DAT_015b17e8 (*(short *)GIMG(0x15b17e8))

// FUN_00fca510 @ 0x00fca510 (SporeApp(V2).c:1871893) [frame]
#undef DAT_015b17e0
#define DAT_015b17e0 (*(ushort *)GIMG(0x15b17e0))
void FUN_00fca510(void *param_1, size_t param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  void *this;
  size_t sVar1;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  if (param_4 != (void *)0x0) {
    this = (void *)((int)param_4 + 0x14);
    FUN_00fc8580(this,(uint)DAT_015b17e0 << 0x10 | 0x3030);
    FUN_00fc8580(this,param_2);
    FUN_00fc84b0(this,param_1,param_2);
    sVar1 = (param_2 + 1 & 0xfffffffe) - param_2;
    FUN_00fc8500(this,0xff,sVar1);
    local_10[2] = *(undefined4 *)((int)param_4 + 0x68);
    local_10[0] = (uint)DAT_015b17e0 << 0x10 | 0x3030;
    local_10[1] = 0x10;
    local_4 = param_2;
    rw_movie_MovieEncoder_Avi_AddAVIIndexEntry(param_4,local_10);
    *(int *)((int)param_4 + 0x68) = *(int *)((int)param_4 + 0x68) + sVar1 + 8 + param_2;
    *(int *)((int)param_4 + 100) = *(int *)((int)param_4 + 100) + sVar1 + 8 + param_2;
  }
  return;
}
#undef local_10
#undef local_4
#undef DAT_015b17e0
#define DAT_015b17e0 (*(short *)GIMG(0x15b17e0))

// rw_movie_MovieEncoder_Avi_AllocateBuffer @ 0x00fca5c0 (SporeApp(V2).c:1871921) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_AllocateBuffer_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = rw_movie_BufferedWriter_GetBuffer(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        (**(code **)(param_1 + 8))
                  ("MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                   *(undefined4 *)(param_1 + 0xc));
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), iVar1,0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))
                      ((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x10),"AVI Compression Buffer",1);
    rw_movie_BufferedWriter_SetBuffer((void *)(param_1 + 0x14),uVar2,*(undefined4 *)(param_1 + 0x10));
    return;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))
              ("MovieEncoder_Avi: Allocator is NULL - unable to allocate compression buffer.",
               *(undefined4 *)(param_1 + 0xc));
  }
  return;
}

// FUN_00fca6c0 @ 0x00fca6c0 (SporeApp(V2).c:1871956) [vcall_this]
void FUN_00fca6c0(void *this, int *param_1)
{
  float10 fVar1;
  undefined4 uStack_8;
  
  *(int **)((int)this + 0x38) = param_1;
  if (param_1 != (int *)0x0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    uStack_8 = (undefined4)(longlong)ROUND((float10)1e+06 / fVar1);
    *(undefined4 *)((int)this + 0x3c) = uStack_8;
    (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), FUN_00fca510,this);
  }
  return;
}

// rw_movie_MoviePlayer_MoviePlayer_515480 @ 0x00fca720 (SporeApp(V2).c:1871974) [vcall_this]
undefined4 * rw_movie_MoviePlayer_MoviePlayer_515480(void *this, int *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  rw_movie_SubtitleRenderable_SubtitleRenderable((undefined4 *)((int)this + 0xbc));
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0x89) = 0;
  *(undefined1 *)((int)this + 0x8a) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0x104) = 2;
  *(undefined4 *)((int)this + 0x108) = 8;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined1 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x150) = 7;
  }
  else {
    pvVar1 = (void *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x4c,"MovieDecoder object",1,4,0);
    *(void **)((int)this + 0x10c) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = rw_movie_MovieDecoder_MovieDecoder(pvVar1,*(int **)this);
    }
    *(undefined4 **)((int)this + 0x10c) = puVar2;
    pvVar1 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x50,"MovieRenderer object",1,4,0);
    *(void **)((int)this + 0x110) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = rw_movie_MovieRenderer_MovieRenderer(pvVar1,*(undefined4 *)this);
    }
    *(undefined4 *)((int)this + 0x110) = uVar3;
    pvVar1 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0xc,"MovieTimer object",1,4,0);
    *(void **)((int)this + 0x114) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x114) = 0;
      *(undefined4 *)((int)this + 0x150) = 0;
    }
    else {
      puVar2 = rw_movie_MovieTimer_MovieTimer(pvVar1,*(int **)this);
      *(undefined4 **)((int)this + 0x114) = puVar2;
      *(undefined4 *)((int)this + 0x150) = 0;
    }
  }
  *(undefined1 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  return this;
}

// rw_movie_MoviePlayer_SetStreamerParseFunc @ 0x00fca950 (SporeApp(V2).c:1872080)
void rw_movie_MoviePlayer_SetStreamerParseFunc(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x150) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
  }
  return;
}

// rw_movie_MoviePlayer_SetStreamerVideoFilterFunc @ 0x00fca970 (SporeApp(V2).c:1872091)
void rw_movie_MoviePlayer_SetStreamerVideoFilterFunc(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x150) == 0) {
    *(undefined4 *)((int)this + 8) = param_1;
  }
  return;
}

// rw_movie_MoviePlayer_SetStreamerAudioFilterFunc @ 0x00fca990 (SporeApp(V2).c:1872102)
void rw_movie_MoviePlayer_SetStreamerAudioFilterFunc(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x150) == 0) {
    *(undefined4 *)((int)this + 0xc) = param_1;
  }
  return;
}

// FUN_00fca9b0 @ 0x00fca9b0 (SporeApp(V2).c:1872113)
void FUN_00fca9b0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 2) {
    *(undefined4 *)((int)this + 0x40) = param_1;
  }
  return;
}

// FUN_00fca9d0 @ 0x00fca9d0 (SporeApp(V2).c:1872124)
void FUN_00fca9d0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 2) {
    *(undefined4 *)((int)this + 0x44) = param_1;
  }
  return;
}

// FUN_00fca9f0 @ 0x00fca9f0 (SporeApp(V2).c:1872135)
void FUN_00fca9f0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 2) {
    *(undefined4 *)((int)this + 0x4c) = param_1;
  }
  return;
}

// FUN_00fcaa10 @ 0x00fcaa10 (SporeApp(V2).c:1872146)
void FUN_00fcaa10(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 2) {
    *(undefined4 *)((int)this + 0x50) = param_1;
    FUN_00fcc140(*(void **)((int)this + 0x114),param_1);
    return;
  }
  return;
}

// FUN_00fcaa40 @ 0x00fcaa40 (SporeApp(V2).c:1872159)
void FUN_00fcaa40(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 2) {
    *(undefined4 *)((int)this + 0x58) = param_1;
    rw_movie_MovieDecoder_SetVideoRenderableOperations(*(void **)((int)this + 0x10c),param_1);
    return;
  }
  return;
}

// FUN_00fcaa70 @ 0x00fcaa70 (SporeApp(V2).c:1872172)
undefined4 FUN_00fcaa70(void *this, char *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  switch(*(undefined4 *)((int)this + 0x150)) {
  case 0: ;
    break;
  default: ;
    return 0xffffffff;
  }
  bVar2 = FUN_011ea7d0(param_1);
  if (!bVar2) {
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = 0;
    return 0xffffffff;
  }
  *(undefined4 *)((int)this + 0x68) = param_2;
  *(undefined4 *)((int)this + 0x6c) = param_3;
  *(char **)((int)this + 100) = param_1;
  if (param_4 == 0 && param_5 == 0) {
    uVar4 = FUN_011ea850(param_1);
    param_4 = (int)uVar4;
    *(int *)((int)this + 0x74) = (int)((ulonglong)uVar4 >> 0x20);
  }
  else {
    *(int *)((int)this + 0x74) = param_5;
  }
  *(int *)((int)this + 0x70) = param_4;
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  if ((((3 < (int)pcVar3 - (int)param_1) && (pcVar3[-4] == '.')) && (pcVar3[-3] == 'a')) &&
     ((pcVar3[-2] == 'v' && (pcVar3[-1] == 'i')))) {
    *(undefined1 *)((int)this + 0x15c) = 1;
    return 0;
  }
  *(undefined1 *)((int)this + 0x15c) = 0;
  return 0;
}

// rw_movie_MoviePlayer_OpenFiles @ 0x00fcab70 (SporeApp(V2).c:1872225) [ci_lift, frame, regvars, stackref, vcall_this]
void rw_movie_MoviePlayer_OpenFiles_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff90;
  undefined4 stack0xffffffa4;
  undefined4 *puVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define auStack_48 GHIDRA_FARR(undefined4, [18], 0x48)
  
  if (*(int *)((int)this + 0x150) == 0) {
    if (*(int *)((int)this + 0x78) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 300) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,0x20000);
      *(void **)((int)this + 0x130) = pvVar3;
      FUN_011e6cd0(pvVar3,0);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x130));
      FUN_011e7950(*(void **)((int)this + 0x130),uVar4,*(undefined4 *)((int)this + 0xc),0);
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x130));
      *(int *)((int)this + 0x134) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x130),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x28);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x30) = 0;
      if (*(char *)((int)this + 0x89) == '\0') {
        uVar7 = FUN_011e69d0(*(void **)((int)this + 0x130),*(char **)((int)this + 0x78),0,0,
                             *(uint *)((int)this + 4),(uint)puVar1);
        *(uint *)((int)this + 0x128) = uVar7;
      }
      else {
        FUN_011e84f0(auStack_48);
        FUN_011e8a40(auStack_48,*(char **)((int)this + 0x78),0,0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)auStack_48);
        iVar6 = (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        *(int *)((int)this + 0x148) = iVar6;
        FUN_011e8820(auStack_48,iVar5,iVar6,0,0,*(int *)((int)this + 0x7c),0,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        FUN_011e89e0(auStack_48,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        uVar7 = FUN_011e6aa0(*(void **)((int)this + 0x130),*(uint *)((int)this + 0x148),
                             *(uint *)((int)this + 0x7c),*(uint *)((int)this + 4),(uint)puVar1);
        *(uint *)((int)this + 0x128) = uVar7;
        rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
      }
    }
    if (*(int *)((int)this + 100) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 0x118) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,param_1);
      *(void **)((int)this + 0x11c) = pvVar3;
      FUN_011e6cd0(pvVar3,param_2);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x11c));
      FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 8),0);
      if ((*(int *)((int)this + 0x128) == 0) && (*(int *)((int)this + 0xc) != 0)) {
        iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
        *(int *)((int)this + 0x130) = iVar5;
        uVar4 = FUN_011e69c0(iVar5);
        FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 0xc),0);
      }
      if ((*(int *)((int)this + 0x5c) != 0) && (*(int *)((int)this + 0x10) != 0)) {
        iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
        *(int *)((int)this + 0x120) = iVar5;
        uVar4 = FUN_011e69c0(iVar5);
        FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 0x10),0);
      }
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
      *(int *)((int)this + 0x124) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x1c);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x24) = 0;
      if (*(char *)((int)this + 0x88) == '\0') {
        if (*(int *)((int)this + 0x128) == 0) {
          uVar7 = FUN_011e69d0(*(void **)((int)this + 0x11c),*(char **)((int)this + 100),
                               *(uint *)((int)this + 0x68),*(uint *)((int)this + 0x6c),
                               *(uint *)((int)this + 4),(uint)puVar1);
          *(uint *)((int)this + 0x128) = uVar7;
        }
        else {
          FUN_011e69d0(*(void **)((int)this + 0x11c),*(char **)((int)this + 100),
                       *(uint *)((int)this + 0x68),*(uint *)((int)this + 0x6c),
                       *(uint *)((int)this + 4),(uint)puVar1);
        }
      }
      else {
        FUN_011e84f0(auStack_48);
        FUN_011e8a40(auStack_48,*(char **)((int)this + 100),0,0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)auStack_48);
        iVar6 = (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        *(int *)((int)this + 0x14c) = iVar6;
        FUN_011e8820(auStack_48,iVar5,iVar6,0,0,*(int *)((int)this + 0x70),
                     *(int *)((int)this + 0x74),(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        FUN_011e89e0(auStack_48,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        if (*(int *)((int)this + 0x128) == 0) {
          uVar7 = FUN_011e6aa0(*(void **)((int)this + 0x11c),*(uint *)((int)this + 0x14c),
                               *(uint *)((int)this + 0x70),*(uint *)((int)this + 4),(uint)puVar1);
          *(uint *)((int)this + 0x128) = uVar7;
          rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
        }
        else {
          FUN_011e6aa0(*(void **)((int)this + 0x11c),*(uint *)((int)this + 0x14c),
                       *(uint *)((int)this + 0x70),*(uint *)((int)this + 4),(uint)puVar1);
          rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
        }
      }
    }
    if (*(int *)((int)this + 0x80) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 0x138) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,0x4000);
      *(void **)((int)this + 0x13c) = pvVar3;
      FUN_011e6cd0(pvVar3,0);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x13c));
      FUN_011e7950(*(void **)((int)this + 0x13c),uVar4,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18));
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x13c));
      *(int *)((int)this + 0x140) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x13c),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x34);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x84);
      *(undefined4 *)((int)this + 0x3c) = 0;
      if (*(char *)((int)this + 0x8a) != '\0') {
        FUN_011e84f0((undefined4 *)&stack0xffffffa4);
        FUN_011e8a40(&stack0xffffffa4,*(char **)((int)this + 0x80),0,0,0,0);
        AsyncOp_GetStatus(&stack0xffffffa4,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)&stack0xffffffa4);
        iVar6 = (**(code **)(**(int **)this + 4))
                          ((void *)(*(int *)this), *(undefined4 *)((int)this + 0x84),"Subtitle Preload Buffer",1);
        *(int *)((int)this + 0x144) = iVar6;
        FUN_011e8820(&stack0xffffff90,iVar5,iVar6,0,0,*(int *)((int)this + 0x84),0,(undefined *)0x0,
                     0,0);
        AsyncOp_GetStatus(&stack0xffffff90,(uint *)&DAT_01491d70);
        FUN_011e89e0(&stack0xffffff90,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(&stack0xffffff90,(uint *)&DAT_01491d70);
        FUN_011e6aa0(*(void **)((int)this + 0x13c),*(uint *)((int)this + 0x144),
                     *(uint *)((int)this + 0x84),*(uint *)((int)this + 4),(uint)puVar1);
        rw_core_filesys_AsyncOp_AsyncOp((undefined4 *)&stack0xffffff90);
        *(undefined4 *)((int)this + 0x150) = 1;
        return;
      }
      FUN_011e69d0(*(void **)((int)this + 0x13c),*(char **)((int)this + 0x80),0,0,
                   *(uint *)((int)this + 4),(uint)puVar1);
    }
    *(undefined4 *)((int)this + 0x150) = 1;
  }
  return;
}
#undef auStack_48

// FUN_00fcb150 @ 0x00fcb150 (SporeApp(V2).c:1872388)
void FUN_00fcb150(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 5) {
    *(undefined4 *)((int)this + 0x98) = param_1;
    FUN_00fcbf10(*(void **)((int)this + 0x110),param_1);
  }
  return;
}

// FUN_00fcb180 @ 0x00fcb180 (SporeApp(V2).c:1872400)
void FUN_00fcb180(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 5) {
    *(undefined4 *)((int)this + 0x9c) = param_1;
    FUN_00fcbf50(*(void **)((int)this + 0x110),param_1);
  }
  return;
}

// FUN_00fcb1b0 @ 0x00fcb1b0 (SporeApp(V2).c:1872412)
void FUN_00fcb1b0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 5) {
    *(undefined4 *)((int)this + 0xa4) = param_1;
    FUN_00fcbf90(*(void **)((int)this + 0x110),param_1);
  }
  return;
}

// FUN_00fcb1e0 @ 0x00fcb1e0 (SporeApp(V2).c:1872424)
void FUN_00fcb1e0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x150) < 5) {
    *(undefined4 *)((int)this + 0xa8) = param_1;
    FUN_00fcbfd0(*(void **)((int)this + 0x110),param_1);
  }
  return;
}

// FUN_00fcb210 @ 0x00fcb210 (SporeApp(V2).c:1872436) [code_label, frame]
undefined4 FUN_00fcb210(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar3 = FUN_011e6b50(*(int *)((int)this + 0x11c));
  while (piVar3 == (int *)0x0) {
    FUN_00921df0((DWORD *)&DAT_01491d6c);
    uVar4 = rw_core_filesys_Stream_GetState(*(int *)((int)this + 0x11c));
    if (uVar4 == 2) {
      *(undefined4 *)((int)this + 0x11c) = 0;
      return 1;
    }
    if ((char)param_1 == '\0') return uVar4 & 0xffffff00;
    piVar3 = FUN_011e6b50(*(int *)((int)this + 0x11c));
  }
  local_48 = piVar3[2];
  param_1 = piVar3[1];
  local_44 = 0;
  local_38[0] = 0;
  if (GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36) != 0) {
    do {
      uVar4 = FUN_00fc80f0(&local_48,&param_1,&local_40);
      if ((char)uVar4 == '\0') {
        return uVar4 & 0xffffff00;
      }
      if ((local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 0)) ||
         (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8))) {
        uVar4 = rw_movie_AVIUtils_ReadFOURCC(&local_48,&param_1,&local_44);
LAB_00fcb3d0: ;
        if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
      }
      else {
        if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 16)) {
          uVar4 = FUN_00fc8150(&local_48,&param_1,(undefined4 *)((int)this + 0x160));
          goto LAB_00fcb3d0;
        }
        if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24)) {
          uVar4 = FUN_00fc8150(&local_48,&param_1,local_38);
          if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
          if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48)) {
            piVar6 = local_38;
            piVar7 = (int *)((int)this + 0x198);
            for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          else if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52)) {
            piVar6 = local_38;
            piVar7 = (int *)((int)this + 0x1d0);
            for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
        }
        else {
          if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28)) {
            if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48)) {
              uVar4 = FUN_00fc8180(&local_48,&param_1,(undefined4 *)((int)this + 0x208));
            }
            else {
              if (local_38[0] != GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52))
              continue;
              uVar4 = FUN_00fc81b0(&local_48,&param_1,(undefined4 *)((int)this + 0x230));
            }
            goto LAB_00fcb3d0;
          }
          local_48 = local_48 + local_3c;
          param_1 = param_1 - local_3c;
        }
      }
    } while (local_44 != GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36));
  }
  FUN_011e7c70(*(void **)((int)this + 0x11c),(int)piVar3);
  fVar1 = (float)*(int *)((int)this + 0x1b0);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x180);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0x184);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x170);
  if (*(int *)((int)this + 0x1b0) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)((int)this + 0x1ac);
  if (*(int *)((int)this + 0x1ac) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)((int)this + 0xf0) = fVar1 / fVar2;
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x1b0) >> 8),1);
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38

// rw_movie_MoviePlayer_IsFinished @ 0x00fcb470 (SporeApp(V2).c:1872544)
undefined4 rw_movie_MoviePlayer_IsFinished(int param_1)
{
  if ((*(int *)(param_1 + 0x150) != 5) && (*(int *)(param_1 + 0x150) != 6)) {
    return 0;
  }
  return 1;
}

// FUN_00fcb490 @ 0x00fcb490 (SporeApp(V2).c:1872555) [ci_lift, vcall_unknown_this]
void FUN_00fcb490_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 0x150) - 2U < 3) {
    fVar3 = (float10)rw_movie_MovieTimer_Elapsed(*(int *)(param_1 + 0x114));
    iVar1 = (int)((*(float *)(param_1 + 0xf4) + (float)fVar3) * *(float *)(param_1 + 0xf0) * 0.001);
    *(int *)(param_1 + 0xfc) = iVar1;
    FUN_00fc94f0(*(void **)(param_1 + 0x10c),iVar1,(int *)(param_1 + 0xb8),param_1 + 0xbc);
    if ((*(int *)(param_1 + 0x40) == 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x11c)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x11c),(int)piVar2);
    }
    if (((*(int *)(param_1 + 0x44) == 0) && (*(int *)(param_1 + 0x130) != 0)) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x130)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x130),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x120) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x120)), piVar2 != (int *)0x0)) {
      (**(code **)(param_1 + 0x5c))(piVar2[2] + 8,piVar2[1] + -8,*(undefined4 *)(param_1 + 0x60));
      FUN_011e7c70(*(void **)(param_1 + 0x120),(int)piVar2);
    }
    piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x124));
    if (piVar2 != (int *)0x0) {
      FUN_011e7c70(*(void **)(param_1 + 0x124),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x134) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x134)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x134),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x140) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x140)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x140),(int)piVar2);
    }
  }
  return;
}

// FUN_00fcb5e0 @ 0x00fcb5e0 (SporeApp(V2).c:1872598)
void FUN_00fcb5e0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x150);
  if (iVar2 == 2) {
    *(undefined4 *)(param_1 + 0x150) = 3;
    rw_movie_MovieTimer_Update(*(int *)(param_1 + 0x114));
    rw_movie_MovieRenderer_Begin(*(int *)(param_1 + 0x110));
  }
  else {
    if (iVar2 < 3) {
      return;
    }
    if (4 < iVar2) {
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x34);
  }
  rw_movie_MovieRenderer_Render(*(void **)(param_1 + 0x110),iVar2,param_1 + 0xbc);
  FUN_00921df0((DWORD *)&DAT_01491d6c);
  if (*(int *)(param_1 + 0x130) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x130));
  }
  iVar1 = *(int *)(param_1 + 0x240);
  *(int *)(param_1 + 0x240) = iVar2;
  iVar2 = ((iVar2 - iVar1) + *(int *)(param_1 + 0x244) * 9) / 10;
  *(int *)(param_1 + 0x244) = iVar2;
  if (*(int *)(param_1 + 0xf8) == *(int *)(param_1 + 0xb4) + -1) {
    if (((iVar2 != 0) && (*(int *)(param_1 + 0x130) != 0)) &&
       (iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x130)), iVar2 != 0)) {
      return;
    }
    if ((*(int *)(param_1 + 0x120) != 0) &&
       (iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x120)), iVar2 != 0)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x150) = 5;
  }
  return;
}

// FUN_00fcb6e0 @ 0x00fcb6e0 (SporeApp(V2).c:1872650)
void FUN_00fcb6e0(int param_1)
{
  if (*(int *)(param_1 + 0x150) - 2U < 3) {
    FUN_00fcbec0(*(int *)(param_1 + 0x110));
    SortPlanetsByRadius(*(int *)(param_1 + 0x114));
    return;
  }
  return;
}

// FUN_00fcb710 @ 0x00fcb710 (SporeApp(V2).c:1872663)
void FUN_00fcb710(int param_1)
{
  if (*(int *)(param_1 + 0x150) - 2U < 3) {
    rw_movie_MovieRenderer_UnPause(*(int *)(param_1 + 0x110));
    rw_movie_MovieTimer_Update(*(int *)(param_1 + 0x114));
    return;
  }
  return;
}

// FUN_00fcb740 @ 0x00fcb740 (SporeApp(V2).c:1872676) [vcall_this]
void FUN_00fcb740(undefined4 *param_1)
{
  FUN_00fcc060(param_1[0x44]);
  FUN_00fc96d0(param_1[0x43]);
  if ((param_1[0x1e] != 0) && ((void *)param_1[0x4c] != (void *)0x0)) {
    FUN_011e7cf0((void *)param_1[0x4c]);
    param_1[0x4c] = 0;
    param_1[0x1e] = 0;
  }
  if ((void *)param_1[0x47] != (void *)0x0) {
    FUN_011e7cf0((void *)param_1[0x47]);
    param_1[0x47] = 0;
  }
  if ((void *)param_1[0x4f] != (void *)0x0) {
    FUN_011e7cf0((void *)param_1[0x4f]);
    param_1[0x4f] = 0;
  }
  if (param_1[0x46] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x46],0);
    param_1[0x46] = 0;
  }
  if (param_1[0x4e] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x4e],0);
    param_1[0x4e] = 0;
  }
  if (param_1[0x4b] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x4b],0);
    param_1[0x4b] = 0;
  }
  if (param_1[0x51] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x51],0);
    param_1[0x51] = 0;
  }
  if (param_1[0x53] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x53],0);
    param_1[0x53] = 0;
  }
  if (param_1[0x52] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x52],0);
    param_1[0x52] = 0;
  }
  param_1[0x54] = 6;
  return;
}

// FUN_00fcb860 @ 0x00fcb860 (SporeApp(V2).c:1872724) [vcall_this]
void FUN_00fcb860(undefined4 *param_1)
{
  if (param_1[0x56] != 0) {
    rw_movie_EventLogger_Dump(param_1[0x56]);
    FUN_00fc9050((undefined4 *)param_1[0x56]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x56],0);
    param_1[0x56] = 0;
  }
  if ((undefined4 *)param_1[0x45] != (undefined4 *)0x0) {
    rw_movie_MovieTimer_MovieTimer_51a060((undefined4 *)param_1[0x45]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x45],0);
    param_1[0x45] = 0;
  }
  if (param_1[0x44] != 0) {
    sys_gui();
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x44],0);
    param_1[0x44] = 0;
  }
  if ((undefined4 *)param_1[0x43] != (undefined4 *)0x0) {
    FUN_00fc97a0((undefined4 *)param_1[0x43]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x43],0);
    param_1[0x43] = 0;
  }
  sys_gui();
  return;
}
