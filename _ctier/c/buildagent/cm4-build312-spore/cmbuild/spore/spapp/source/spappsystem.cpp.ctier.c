/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e5d90 @ 0x007e5d90 (SporeApp(V2).c:598631) [frame]
void FUN_007e5d90(void)
{
  GHIDRA_FRAME(0x8);
  DWORD dwProcessId;
  HANDLE hProcess;
#define local_8 GHIDRA_FARR(ULONG_PTR, [2], 0x8)
  
  dwProcessId = GetCurrentProcessId();
  hProcess = OpenProcess(0x1f0fff,0,dwProcessId);
  local_8[1] = 0;
  local_8[0] = 0;
  GetProcessAffinityMask(hProcess,local_8 + 1,local_8);
  SetProcessAffinityMask(hProcess,1);
  CloseHandle(hProcess);
  return;
}
#undef local_8

// FUN_007e5f60 @ 0x007e5f60 (SporeApp(V2).c:598678) [vcall_this]
LRESULT FUN_007e5f60(int param_1, WPARAM param_2, int *param_3)
{
  int iVar1;
  SHORT SVar2;
  int *piVar3;
  LRESULT LVar4;
  
  if (param_1 == 0) {
    SVar2 = GetAsyncKeyState(0x11);
    iVar1 = *param_3;
    if ((((iVar1 == 0x1b) && (SVar2 < 0)) ||
        ((iVar1 == 9 && ((*(byte *)(param_3 + 2) & 0x20) != 0)))) ||
       ((iVar1 == 0x1b && ((*(byte *)(param_3 + 2) & 0x20) != 0)))) {
      piVar3 = (int *)FUN_0067dd00();
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
      return 1;
    }
  }
  LVar4 = CallNextHookEx(DAT_016393a4,param_1,param_2,(LPARAM)param_3);
  return LVar4;
}

// FUN_007e6090 @ 0x007e6090 (SporeApp(V2).c:598703) [vcall_this]
void FUN_007e6090(int param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x160) < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc0) = uVar3;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x44))((void *)(*(int *)(param_1 + 0x10)));
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  FUN_00777ae0(0x248,param_1 + 0xb8,'\0');
  piVar2 = (int *)SP_Renderer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0);
  }
  return;
}

// FUN_007e6210 @ 0x007e6210 (SporeApp(V2).c:598735) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e6210_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined4 *unaff_EDI;
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define ppuStack_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = DAT_015fd918;
  local_4 = param_1;
  if (DAT_015fd918 != (int *)0x0) {
    ppuStack_18 = &local_4;
    puStack_1c = (undefined4 *)0x1142595;
    puStack_20 = (undefined1 *)0x7e623e;
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
    puVar6 = local_4;
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puStack_20 = (undefined1 *)0x7e6255;
      puVar3 = FUN_0041ea70(unaff_EBP);
      *puVar6 = *puVar3;
    }
    puStack_20 = &stack0xfffffff4;
    puStack_24 = (undefined4 *)0x1142596;
    puStack_28 = (undefined1 *)0x7e626c;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_28 = (undefined1 *)0x7e627f;
      puVar3 = FUN_0041ea70(unaff_EDI);
      puVar6[1] = *puVar3;
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = (undefined4 *)0x1142599;
    ppuStack_30 = (undefined4 **)0x7e6297;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0x7e62aa;
      puVar3 = FUN_0041ea70(puStack_1c);
      puVar6[2] = *puVar3;
    }
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)0x114259a;
    ppuStack_38 = (undefined4 **)0x7e62c2;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      ppuStack_38 = (undefined4 **)0x7e62d5;
      puVar3 = FUN_0041ea70(puStack_24);
      puVar6[3] = *puVar3;
    }
    ppuStack_38 = &puStack_24;
    puStack_3c = (undefined4 *)0x114259f;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_2c);
      puVar6[4] = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x114259c,&puStack_2c);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_34);
      *(undefined1 *)(puVar6 + 5) = *(undefined1 *)puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x114259d,&puStack_34);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_3c);
      puVar6[6] = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x11425a2,&puStack_3c);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      ppuStack_18 = (undefined4 **)0x7e6382;
      puVar3 = FUN_0041e990(local_4);
      puVar6[7] = *puVar3;
    }
  }
  ppuStack_18 = (undefined4 **)0x7e638c;
  piVar4 = (int *)FUN_0067ddd0();
  ppuStack_18 = (undefined4 **)0x7e6398;
  iVar5 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  if (piVar1 != (int *)0x0) {
    ppuStack_18 = &local_4;
    puStack_1c = (undefined4 *)0x1142597;
    puStack_20 = (undefined1 *)0x7e63b5;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 9)) {
      puStack_20 = (undefined1 *)0x7e63c8;
      puVar6 = FUN_0041e990(unaff_EBP);
      *(undefined4 *)(iVar5 + 8) = *puVar6;
    }
    puStack_20 = &stack0xfffffff4;
    puStack_24 = (undefined4 *)0x1142594;
    puStack_28 = (undefined1 *)0x7e63e0;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_28 = (undefined1 *)0x7e63f3;
      puVar6 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(iVar5 + 0xc) = *puVar6;
    }
    puStack_28 = &stack0xffffffec;
    puStack_2c = (undefined4 *)0x11425a0;
    ppuStack_30 = (undefined4 **)0x7e640b;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 9)) {
      ppuStack_30 = (undefined4 **)0x7e641e;
      puVar6 = FUN_0041e990(puStack_1c);
      *(undefined4 *)(iVar5 + 0x14) = *puVar6;
    }
    ppuStack_30 = &puStack_1c;
    puStack_34 = (undefined4 *)0x1142598;
    ppuStack_38 = (undefined4 **)0x7e6436;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 9)) {
      ppuStack_38 = (undefined4 **)0x7e6449;
      puVar6 = FUN_0041e990(puStack_24);
      *(undefined4 *)(iVar5 + 0x10) = *puVar6;
    }
  }
  return;
}
#undef puStack_3c
#undef ppuStack_38
#undef puStack_34
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef ppuStack_18
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e6470 @ 0x007e6470 (SporeApp(V2).c:598869) [vcall_this]
undefined4 FUN_007e6470(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(param_1 + 200) + 0x1c))((void *)(*(int *)(param_1 + 200)));
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 8))((void *)(*(int *)(param_1 + 0x40)));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_008d5d10(0);
    FUN_0067e090(0);
    FUN_006ae940(*(int *)(param_1 + 0x20));
    (**(code **)(**(int **)(param_1 + 0x20) + 4))((void *)(*(int *)(param_1 + 0x20)));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00762f00(0);
    FUN_0068c460(*(void **)(param_1 + 0x50));
  }
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_0153f85c);
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_DAT_0153f860);
  thunk_FUN_0067de20();
  sys_gui();
  iVar1 = param_1 + 4;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0xf62add,0xffffd8f1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0xae1cfe73,0xffffd8f1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0x255abf5,0xffffd8f1);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))((void *)(*(int *)(param_1 + 0x14)), iVar1,0x212d3e7,0xffffd8f1);
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 200) + 0x10))((void *)(*(int *)(param_1 + 200)));
    uVar3 = FUN_0067df00(0);
    piVar2 = *(int **)(param_1 + 200);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 200) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))((void *)(*(int *)(param_1 + 0x34)));
    uVar3 = FUN_0067df30(0);
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_007e6650 @ 0x007e6650 (SporeApp(V2).c:598929) [frame, vcall_this]
void FUN_007e6650(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  FUN_0093a560(local_20,4,'\0');
  FUN_0093a480(local_20,param_1,'\x01');
  (**(code **)(**(int **)((int)this + 0x40) + 0x1c))((void *)(*(int *)((int)this + 0x40)), *(undefined4 *)((int)this + 0x44),local_20,1);
  return;
}
#undef local_20

// FUN_007e67a0 @ 0x007e67a0 (SporeApp(V2).c:599034) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_007e67a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007e6d96();
  extern uint LAB_01216a62();
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  IDropTargetVtbl *pIVar11;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar12;
  undefined **ppuVar13;
  int *piVar14;
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define bStack_24 GHIDRA_FVAR(byte, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216a62;
  pvStack_c = ExceptionList;
  piVar12 = (int *)0x0;
  ExceptionList = &pvStack_c;
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0068db70(local_30);
  }
  local_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x28) = puVar2;
  FUN_0067e080(puVar2);
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,&DAT_013ebc58,0);
  local_4 = 1;
  if (local_30 != (undefined4 *)0x0) {
    piVar12 = FUN_00696420(local_30);
  }
  piVar5 = *(int **)((int)this + 0x24);
  local_4 = 0xffffffff;
  if (piVar12 != piVar5) {
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
    *(int **)((int)this + 0x24) = piVar12;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  FUN_006964c0(*(void **)((int)this + 0x24),param_1);
  FUN_0067e060(*(undefined4 *)((int)this + 0x24));
  uVar3 = FUN_0068c0d0();
  *(undefined4 *)((int)this + 0x38) = uVar3;
  FUN_006895c0(uVar3);
  (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38)));
  uVar4 = FUN_0092b300(param_1,(ushort *)L"dumptelemetry",'\0',(undefined4 *)0x0,(undefined *)0x0);
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 2;
  if (local_30 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_007ec0a0(local_30);
  }
  puVar6 = *(undefined4 **)((int)this + 0x48);
  local_4 = 0xffffffff;
  if (puVar2 != puVar6) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)puVar2[2])((void *)(puVar2 + 2));
    }
    *(undefined4 **)((int)this + 0x48) = puVar2;
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(puVar6[2] + 4))((void *)(puVar6 + 2));
    }
  }
  (**(code **)(**(int **)((int)this + 0x48) + 4))((void *)(*(int *)((int)this + 0x48)));
  FUN_0067e0b0(*(undefined4 *)((int)this + 0x48));
  EnableFileDump(*(void **)((int)this + 0x48),uVar4 != 0xffffffff);
  (**(code **)*DAT_015fd918)((void *)(DAT_015fd918));
  FUN_006bae50();
  piVar5 = FUN_006ab650();
  piVar12 = *(int **)((int)this + 0x2c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x2c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  FUN_0067e040(*(undefined4 *)((int)this + 0x2c));
  puVar2 = (undefined4 *)(uint)*(byte *)((int)this + 0x159);
  (**(code **)(**(int **)((int)this + 0x2c) + 8))((void *)(*(int *)((int)this + 0x2c)));
  (**(code **)(**(int **)((int)this + 0x2c) + 0xc))((void *)(*(int *)((int)this + 0x2c)));
  FUN_007cec80();
  puStack_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x1cc,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x3;
  if (puStack_34 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = EA_Sockets_Manager_Manager(puStack_34);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0094cd50(puVar6);
  piVar12 = (int *)FUN_0094cd40();
  (**(code **)(*piVar12 + 4))((void *)(piVar12));
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(400,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x4;
  puStack_34 = puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    puVar6 = FUN_0094fc40(puVar6,uVar3);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0094f0e0(puVar6);
  cVar1 = '\x01';
  ppuVar13 = &PTR_PTR_0153fb2c;
  pvVar7 = (void *)FUN_0094f0d0();
  EA_SSL_SSLManager_RegisterFileSystem(pvVar7,(int)ppuVar13,cVar1);
  iVar8 = FUN_0094f0d0();
  EA_SSL_SSLManager_Init(iVar8);
  pcVar9 = FUN_007c78a0();
  pvVar7 = (void *)FUN_0094f0d0();
  FUN_0094f0b0(pvVar7,(int)pcVar9);
  FUN_006b1d40(*(char *)((int)this + 0x159) == '\0');
  FUN_006b37d0();
  piVar12 = (int *)FUN_006b1f90();
  local_30 = (undefined4 *)0xd9bd3ca1;
  puStack_2c = &DAT_00b1b104;
  uStack_28 = 0x11ac192;
  piVar14 = (int *)&DAT_00b1b104;
  piStack_38 = piVar12;
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x48))((void *)(*(int *)((int)this + 0x1c)), &DAT_00b1b104,0xffffffff);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"safe",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (((uVar4 == 0xffffffff) && (piVar12 != (int *)0x0)) && (piVar5 != (int *)0x0)) {
    unaff_ESI = (int *)0x0;
    puStack_10 = (undefined4 *)0x5;
    cVar1 = (**(code **)(*piVar12 + 0x34))((void *)(piVar12), &piStack_38,&stack0xffffffb8,1,3,1,0);
    if (cVar1 != '\0') {
      piVar12 = *(int **)((int)this + 0xcc);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
      (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0,(undefined4 *)((int)this + 0xcc),0,puStack_34);
      (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
    }
    puStack_10 = (undefined4 *)0xffffffff;
  }
  piVar12 = (int *)0x0;
  if ((*(int **)((int)this + 0xcc) != (int *)0x0) &&
     ((((cVar1 = (**(code **)(**(int **)((int)this + 0xcc) + 0x24))((void *)(*(int *)((int)this + 0xcc)), 0x4754439,&stack0xffffffb8),
        cVar1 == '\0' || (*(short *)((int)unaff_ESI + 0x12) != 10)) ||
       (piVar5 = FUN_0041ea00(unaff_ESI), *piVar5 != 9)) &&
      (piVar5 = *(int **)((int)this + 0xcc), piVar5 != (int *)0x0)))) {
    *(undefined4 *)((int)this + 0xcc) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)((int)this + 0xcc);
  pvStack_3c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_3c, 1),piVar5 == (int *)0x0);
  if (piVar5 == (int *)0x0) {
    unaff_ESI = (int *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
    puStack_10 = (undefined4 *)0x6;
    if (unaff_ESI != (int *)0x0) {
      piVar12 = (int *)FUN_006a1c40(unaff_ESI);
    }
    piVar5 = *(int **)((int)this + 0xcc);
    puStack_10 = (undefined4 *)0xffffffff;
    if (piVar12 != piVar5) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)((void *)(piVar12));
      }
      *(int **)((int)this + 0xcc) = piVar12;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar8 = *(int *)((int)this + 0xcc);
    *(int **)(iVar8 + 8) = piStack_38;
    *(undefined4 **)(iVar8 + 0xc) = puStack_34;
    *(undefined4 **)(iVar8 + 0x10) = local_30;
    puStack_10 = (undefined4 *)&DAT_00000007;
    cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x2c))((void *)(*(int *)((int)this + 0x2c)), 0x4483e856,0,&stack0xffffffbc);
    if (cVar1 == '\0') {
      DoAlert((LPCWSTR)
                   "Could not find the default preferences.\n\nThe data directory is missing or corrupt."
                   ,0x3ec,0,(byte *)0x0);
    }
    else {
      (**(code **)(**(int **)((int)this + 0xcc) + 0x2c))((void *)(*(int *)((int)this + 0xcc)), puVar2);
    }
    uStack_28 = 0;
    FUN_00427fd0(&piStack_38,(undefined4 *)&DAT_0141390c);
    uStack_1c = 8;
    (**(code **)(**(int **)((int)this + 0xcc) + 0x14))((void *)(*(int *)((int)this + 0xcc)), 0x4754439,&piStack_38);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),7);
    if ((bStack_24 & 4) != 0) {
      FUN_0093db80(&puStack_34,'\0');
    }
    uStack_18 = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  else {
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x43f2ae3,&stack0xffffffb8);
    if (((cVar1 == '\0') || (*(short *)((int)puVar2 + 0x12) != 1)) ||
       (pcVar9 = (char *)FUN_0041e920(puVar2), *pcVar9 == '\0')) goto LAB_007e6d96;
    FUN_006b2400(0x11ac1ac);
    (**(code **)(**(int **)((int)this + 0xcc) + 0x18))((void *)(*(int *)((int)this + 0xcc)), 0x43f2ae3);
  }
  param_1 = puStack_10;
  if (unaff_ESI != (int *)0x0) {
    FUN_006b4010(*(int *)((int)this + 0xcc),L"Preferences",unaff_ESI);
    param_1 = puStack_10;
  }
LAB_007e6d96: ;
  FUN_0067df10(*(undefined4 *)((int)this + 0xcc));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  uStack_18 = 9;
  if (puStack_10 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00b7d170(puStack_10);
  }
  uStack_18 = 0xffffffff;
  *(undefined4 **)((int)this + 0x4c) = puVar6;
  FUN_007db650(puVar6);
  FUN_0067e0d0(*(undefined4 *)((int)this + 0x4c));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x37c,&DAT_013ebc58,0);
  uStack_18 = 10;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = FUN_008d32f0(puStack_10);
  }
  *(int **)((int)this + 0x18) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 4))((void *)(piVar12));
  FUN_008d3120(*(undefined4 *)((int)this + 0x18));
  FUN_0067ded0(*(undefined4 *)((int)this + 0x18));
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,&DAT_013ebc58,0);
  uStack_18 = 0xb;
  if (puStack_10 == (undefined4 *)0x0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)FUN_00849a40(puStack_10);
  }
  *(int **)((int)this + 0x10) = piVar12;
  uStack_18 = 0xffffffff;
  (**(code **)(*piVar12 + 0x68))((void *)(piVar12), *(undefined4 *)((int)this + 0x14));
  (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  uVar4 = 0x2a;
  if (DAT_0153fb34 != '\0') {
    uVar4 = 0x6a;
  }
  uVar10 = FUN_0092b300(param_1,(ushort *)L"flock",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar10 != 0xffffffff) {
    uVar4 = uVar4 | 0x80;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))((void *)(*(int *)((int)this + 0x10)), uVar4);
  (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), 0xe);
  FUN_0067dee0(*(undefined4 *)((int)this + 0x10));
  pIVar11 = (IDropTargetVtbl *)(**(code **)(**(int **)((int)this + 0x10) + 0x94))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x54);
  FUN_006bbb60(pIVar11);
  piVar5 = FUN_007a67e0();
  piVar12 = *(int **)((int)this + 0x5c);
  if (piVar5 != piVar12) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x5c) = piVar5;
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x5c) + 8))((void *)(*(int *)((int)this + 0x5c)));
  if (cVar1 != '\0') {
    *(undefined4 *)((int)this + 0xb8) = 0;
    *(undefined4 *)((int)this + 0xbc) = 0;
    SP_SetFPUPrecision();
    SP_SetFPURounding(0);
    piVar5 = (int *)FUN_007e57c0();
    piVar12 = *(int **)((int)this + 0x34);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x34) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    if (*(int **)((int)this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)), 0);
      FUN_0067df30(*(undefined4 *)((int)this + 0x34));
    }
    piVar5 = FUN_007cc390();
    piVar12 = *(int **)((int)this + 0x3c);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x3c) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    (**(code **)(**(int **)((int)this + 0x3c) + 0xc))((void *)(*(int *)((int)this + 0x3c)), param_1,puVar2);
    FUN_0067df40(*(undefined4 *)((int)this + 0x3c));
    (**(code **)(**(int **)((int)this + 0x3c) + 0x1c))((void *)(*(int *)((int)this + 0x3c)), 0x9a06678c,0);
    uVar4 = FUN_0092b300(param_1,(ushort *)L"vSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,1);
    }
    uVar4 = FUN_0092b300(param_1,(ushort *)L"noVSync",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar4 != 0xffffffff) {
      FUN_006a17e0(DAT_015fd918,0xd77e97,0);
    }
    FUN_006b4730();
    uVar3 = FUN_0067def0(this);
    ExceptionList = pvStack_3c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar4 = DoAlert((LPCWSTR)
                       "Could not start the renderer.\nPlease ensure your display is set to 32 bits."
                       ,0x3e9,2,(byte *)0x0);
  ExceptionList = puStack_2c;
  return uVar4 & 0xffffff00;
}
#undef pvStack_3c
#undef piStack_38
#undef puStack_34
#undef local_30
#undef puStack_2c
#undef uStack_28
#undef bStack_24
#undef uStack_1c
#undef uStack_18
#undef puStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e72d0 @ 0x007e72d0 (SporeApp(V2).c:599472) [vcall_this]
void FUN_007e72d0(void *param_1)
{
  extern undefined4 _DAT_00000000;
  void *this;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  long lVar4;
  
  this = param_1;
  uVar1 = HasFlag(param_1,"crash");
  if ((char)uVar1 != '\0') {
    _DAT_00000000 = 0;
  }
  lVar4 = 0;
  param_1 = (void *)0x0;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(this,(int *)&param_1,0,1);
  if (0 < (int)param_1) {
    lVar4 = atol((char *)*puVar2);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0xc] = 0;
    *puVar2 = &PTR_FUN_013eb90c;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013eb844;
    puVar2[0xe] = 0;
  }
  puVar2[2] = lVar4;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &DAT_0153c326,puVar2,0,0);
  return;
}

// FUN_007e7380 @ 0x007e7380 (SporeApp(V2).c:599515) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_007e7380_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1c0);
  extern uint LAB_01216aa6();
  undefined4 stack0xfffffe43;
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  int iVar7;
  void *unaff_retaddr;
#define uStack_1bc GHIDRA_FVAR(uint, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define iStack_1b4 GHIDRA_FVAR(int, 0x1b4)
#define iStack_1b0 GHIDRA_FVAR(int, 0x1b0)
#define iStack_1ac GHIDRA_FVAR(int, 0x1ac)
#define iStack_1a8 GHIDRA_FVAR(int, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define piStack_198 GHIDRA_FVAR(int *, 0x198)
#define pwStack_194 GHIDRA_FVAR(wchar_t *, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined *, 0x190)
#define puStack_18c GHIDRA_FVAR(undefined2 *, 0x18c)
#define auStack_184 GHIDRA_FARR(undefined1, [372], 0x184)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216aa6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_19c = param_1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x50))((void *)(*(int *)(param_1 + 0x10)), 0);
  piStack_198 = (int *)SP_Renderer();
  if ((piStack_198 == (int *)0x0) ||
     (cVar2 = (**(code **)(*piStack_198 + 0x14))((void *)(piStack_198), 0x280,0x1e0,0,0), cVar2 != '\0')) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))((void *)(*(int *)(param_1 + 0x3c)));
    if ((char)uVar4 != '\0') {
      FUN_007db570(unaff_retaddr,&stack0xfffffe43);
      piVar1 = DAT_015fd918;
      iStack_1a8 = 800;
      iStack_1ac = 600;
      uStack_1b8 = 0;
      uStack_1bc = uStack_1bc & 0xffffff00;
      iStack_1b4 = 0;
      iStack_1b0 = 0;
      FUN_00410370(DAT_015fd918,0x38d0a06,&iStack_1a8);
      FUN_00410370(piVar1,0x38d0a07,&iStack_1ac);
      FUN_00410370(piVar1,0x38d0a08,&uStack_1b8);
      FUN_00407190(piVar1,0x38d0a09,(undefined1 *)&uStack_1bc);
      FUN_00410370(piVar1,0x46c0c15,&iStack_1b4);
      FUN_00410370(piVar1,0x46c0c16,&iStack_1b0);
      pwStack_194 = (wchar_t *)&_Src_01667bac;
      puStack_190 = &_Src_01667bac;
      puStack_18c = &DAT_01667bae;
      puStack_8 = (undefined1 *)0x0;
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a54,'\0',&pwStack_194,(undefined *)0x0)
      ;
      iVar6 = iStack_1ac;
      iVar7 = iStack_1a8;
      if ((uVar4 != 0xffffffff) &&
         (iVar5 = swscanf(pwStack_194,L"%dx%d",&iStack_1a4,&local_19c), iVar6 = iStack_1ac,
         iVar7 = iStack_1a8, iVar5 == 2)) {
        iVar6 = local_19c;
        iVar7 = iStack_1a4;
      }
      if ((iVar7 < iStack_1b4) || (iVar6 < iStack_1b0)) {
        iVar6 = iStack_1b0;
        iVar7 = iStack_1b4;
      }
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a44,'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar4 != 0xffffffff) {
        uStack_1bc = uStack_1bc & 0xffffff00;
      }
      uVar4 = FUN_0092b300(unaff_retaddr,(ushort *)&DAT_01413a40,'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar4 != 0xffffffff) {
        uStack_1bc = CONCAT31(GHIDRA_PART(uint3, uStack_1bc, 1),1);
      }
      if (piStack_198 != (int *)0x0) {
        (**(code **)(*piStack_198 + 0x18))((void *)(piStack_198), uStack_1bc,iVar7,iVar6,uStack_1b8);
      }
      (**(code **)(**(int **)(iStack_1a0 + 0x10) + 0x50))((void *)(*(int *)(iStack_1a0 + 0x10)), 1);
      FUN_007c3f70((int)auStack_184);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
      SP_cViewer_Init(auStack_184,'\0');
      bVar3 = FUN_011f8160();
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_007c3c50(auStack_184,7);
        FUN_011f81d0();
      }
      FUN_011f8120((int)PTR_DAT_015d0838);
      FUN_007c3ba0((int)auStack_184);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      FUN_007c4000((int)auStack_184);
      if ((2 < (int)((int)puStack_18c - (int)pwStack_194 & 0xfffffffeU)) &&
         (pwStack_194 != (wchar_t *)0x0)) {
        pwStack_194 = (wchar_t *)FUN_00f47380((int)pwStack_194);
      }
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)pwStack_194 >> 8),1);
    }
  }
  else {
    uVar4 = DoAlert((LPCWSTR)"Could not create the Graphics Device.\nDirect X is unavailable.",
                         0x3ea,2,(byte *)0x0);
  }
  ExceptionList = pvStack_10;
  return uVar4 & 0xffffff00;
}
#undef uStack_1bc
#undef uStack_1b8
#undef iStack_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_1a0
#undef local_19c
#undef piStack_198
#undef pwStack_194
#undef puStack_190
#undef puStack_18c
#undef auStack_184
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007e7630 @ 0x007e7630 (SporeApp(V2).c:599633) [code_label, partial_var, regvars]
undefined4 * FUN_007e7630(undefined4 *param_1)
{
  extern uint LAB_01216be7();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01216be7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01413ae0;
  param_1[1] = &PTR_LAB_01413ad0;
  param_1[2] = &PTR_LAB_01413acc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f666666;
  param_1[0x1e] = 0x3f800000;
  local_4 = 0xb;
  uStack_3 = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  param_1[0x20] = 0x3ecccccd;
  param_1[0x21] = 0;
  FUN_007e7260(param_1 + 0x22,(int *)&DAT_01639470,0x3ebeecc,1);
  param_1[0x26] = &DAT_01413914;
  param_1[0x27] = &DAT_0141391c;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_4 = 0xf;
  FUN_009368f0(param_1 + 0x34);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = &_Src_01667bac;
  param_1[0x4b] = &_Src_01667bac;
  param_1[0x4c] = &DAT_01667bae;
  local_4 = 0x11;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  FUN_00579a90(param_1 + 0x4e,L"My Spore Creations/");
  local_4 = 0x12;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  FUN_00579a90(param_1 + 0x52,L"Spore");
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  LOCK();
  param_1[0x57] = 0;
  UNLOCK();
  param_1[0x58] = 0;
  param_1[0x59] = 0x3f800000;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  *(undefined1 *)((int)param_1 + 0x172) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = &_Src_01667bac;
  param_1[0x66] = &_Src_01667bac;
  param_1[0x67] = &DAT_01667bad;
  param_1[0x69] = &_Src_01667bac;
  param_1[0x6a] = &_Src_01667bac;
  param_1[0x6b] = &DAT_01667bad;
  local_4 = CONCAT31(uStack_3,0x18);
  sym_0Mutex(param_1 + 0x6e,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x1e9) = 1;
  ExceptionList = local_c;
  return param_1;
}

// FUN_007e78d0 @ 0x007e78d0 (SporeApp(V2).c:599744) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_007e78d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216be7();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216be7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01413ae0;
  param_1[1] = &PTR_LAB_01413ad0;
  param_1[2] = &PTR_LAB_01413acc;
  local_4 = 0x18;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x6e));
  iVar1 = param_1[0x69];
  if ((1 < param_1[0x6b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x65];
  if ((1 < param_1[0x67] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x15);
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 4))();
  }
  FUN_00f47380(param_1[99]);
  FUN_0084aad0((int *)param_1[0x5d],(int *)param_1[0x5e]);
  iVar1 = param_1[0x5d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x52];
  if ((2 < (int)(param_1[0x54] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((2 < (int)(param_1[0x50] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4a];
  if ((2 < (int)(param_1[0x4c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  FUN_00936740(param_1 + 0x34);
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xc;
  FUN_00a23920(param_1 + 0x28);
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 10;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if (param_1[0x12] != 0) {
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))((void *)(param_1[0x12] + 8));
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e7b50 @ 0x007e7b50 (SporeApp(V2).c:599851) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007e7b50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01216c20();
  void *this;
  uint uVar1;
  LPCWSTR *ppWVar2;
#define local_3c GHIDRA_FVAR(short *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_2c GHIDRA_FARR(LPCWSTR, [2], 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216c20;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)FUN_009234c0();
  if (this != (void *)0x0) {
    local_3c = (short *)&_Src_01667bac;
    local_38 = &_Src_01667bac;
    local_34 = &DAT_01667bae;
    local_4 = 0;
    FUN_00688830(0xa0214f,(undefined **)&local_3c);
    FUN_0057cba0(local_2c,(int *)&local_3c,L"LocalLogging.txt");
    GHIDRA_PART(uchar, local_4, 0) = 1;
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 == '\0') {
      ppWVar2 = (LPCWSTR *)FUN_0057cba0(&local_1c,(int *)&local_3c,L"Logging.txt");
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (ppWVar2 != local_2c) {
        FUN_00423650(local_2c,*ppWVar2,ppWVar2[1]);
      }
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_1c);
      }
    }
    uVar1 = FUN_00931fa0(local_2c[0]);
    if ((char)uVar1 != '\0') {
      local_1c = &_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      GHIDRA_PART(uchar, local_4, 0) = 3;
      FUN_00472fe0(&local_1c,"sinclude \"%ls\"");
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))((void *)(*(int *)(param_1 + 0x30)), local_1c);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
        FUN_00f47380((int)local_1c);
      }
    }
    FUN_00698030(this,&DAT_013ec468,local_3c,L"Spore");
    if ((2 < (int)(iStack_24 - (int)local_2c[0] & 0xfffffffeU)) && (local_2c[0] != (LPCWSTR)0x0)) {
      FUN_00f47380((int)local_2c[0]);
    }
    if ((2 < (int)((int)local_34 - (int)local_3c & 0xfffffffeU)) && (local_3c != (short *)0x0)) {
      FUN_00f47380((int)local_3c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef iStack_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e7d00 @ 0x007e7d00 (SporeApp(V2).c:599924) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
#undef PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850
#define PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850 (*(undefined4 *)GIMG(0x153f850))
void FUN_007e7d00_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x14c8);
  extern uint LAB_007e7f3b();
  extern uint LAB_01216ca9();
  short sVar1;
  wint_t *pwVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  wchar_t *pwVar9;
  short *psVar10;
  wint_t **ppwVar11;
  WCHAR *pWVar12;
  wchar_t *pwVar13;
  undefined1 *this_00;
  bool bVar14;
  bool bVar15;
#define local_14c4 GHIDRA_FVAR(wint_t *, 0x14c4)
#define local_14c0 GHIDRA_FVAR(wint_t *, 0x14c0)
#define local_14bc GHIDRA_FVAR(undefined2 *, 0x14bc)
#define local_14b4 GHIDRA_FVAR(wint_t *, 0x14b4)
#define local_14b0 GHIDRA_FVAR(undefined2 *, 0x14b0)
#define local_14ac GHIDRA_FVAR(undefined2 *, 0x14ac)
#define local_14a4 GHIDRA_FVAR(ushort *, 0x14a4)
#define local_14a0 GHIDRA_FVAR(undefined *, 0x14a0)
#define local_149c GHIDRA_FVAR(undefined2 *, 0x149c)
#define local_1494 GHIDRA_FVAR(wint_t *, 0x1494)
#define local_1490 GHIDRA_FVAR(undefined4, 0x1490)
#define local_148c GHIDRA_FVAR(int, 0x148c)
#define local_1484 GHIDRA_FVAR(wint_t *, 0x1484)
#define local_1480 GHIDRA_FVAR(wint_t *, 0x1480)
#define local_147c GHIDRA_FVAR(undefined2 *, 0x147c)
#define local_1474 GHIDRA_FVAR(wint_t *, 0x1474)
#define local_1470 GHIDRA_FVAR(undefined *, 0x1470)
#define local_146c GHIDRA_FVAR(undefined2 *, 0x146c)
#define local_1464 GHIDRA_FVAR(LPCWSTR, 0x1464)
#define local_1460 GHIDRA_FVAR(undefined *, 0x1460)
#define local_145c GHIDRA_FVAR(undefined2 *, 0x145c)
#define local_1454 GHIDRA_FVAR(LPCWSTR, 0x1454)
#define local_1450 GHIDRA_FVAR(undefined4, 0x1450)
#define local_144c GHIDRA_FVAR(int, 0x144c)
#define local_1444 GHIDRA_FARR(WCHAR, [256], 0x1444)
#define local_1244 GHIDRA_FARR(short, [260], 0x1244)
#define local_103c GHIDRA_FARR(wint_t, [260], 0x103c)
#define local_e34 GHIDRA_FARR(short, [260], 0xe34)
#define local_c2c GHIDRA_FARR(ushort, [256], 0xc2c)
#define local_a2c GHIDRA_FARR(wchar_t, [256], 0xa2c)
#define local_82c GHIDRA_FARR(undefined1, [1040], 0x82c)
#define local_41c GHIDRA_FARR(undefined1, [1036], 0x41c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216ca9;
  local_c = ExceptionList;
  uStack_10 = 0x7e7d1f;
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)FUN_0092b1b0(param_1,0);
  FUN_00930f60(local_41c,(wint_t *)*puVar4);
  FUN_00930cb0(local_41c,local_1244,0x104);
  FUN_00932370(local_a2c);
  FUN_00930f60(local_82c,(wint_t *)local_a2c);
  FUN_00930d20(local_82c,local_e34,0x104);
  local_1454 = (LPCWSTR)0x0;
  local_1450 = 0;
  local_144c = 0;
  FUN_00579a90(&local_1454,local_e34);
  local_4 = 0;
  psVar5 = local_1244;
  while (local_1244[0] != 0) {
    psVar5 = psVar5 + 1;
    local_1244[0] = *psVar5;
  }
  FUN_00429580(&local_1454,local_1244,local_1244 + ((int)psVar5 - (int)local_1244 >> 1));
  uVar6 = FUN_00931fa0(local_1454);
  if ((char)uVar6 == '\0') {
    this_00 = local_41c;
  }
  else {
    this_00 = local_82c;
  }
  FUN_00930d20(this_00,local_103c,0x104);
  FUN_00688bb0(0xa0214a,local_103c);
  local_14c4 = (wint_t *)&_Src_01667bac;
  local_14c0 = (wint_t *)&_Src_01667bac;
  local_14bc = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar14 = uVar6 == 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  bVar15 = uVar6 != 0xffffffff;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataDir",'\0',&local_14c4,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (bVar15 || bVar14) {
      uVar7 = FUN_006ab840((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850,
                           (LPCWSTR)PTR_u_DataDir_0153f854,&local_14c4);
      if (((char)uVar7 != '\0') && (iVar8 = FUN_004f6ab0(&local_14c4,0x22,1), iVar8 != -1)) {
        FUN_00423650(&local_14c4,local_14c4 + 1,local_14c4 + iVar8);
      }
      goto LAB_007e7f30;
    }
    if (local_14c4 == local_14c0) {
      FUN_005c3d90(&local_14c4,(short *)&DAT_01413c6c);
      uVar7 = FUN_006baec0(&local_14c4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14c4,(short *)&DAT_01413c64);
      }
    }
LAB_007e7f3b: ;
    uVar6 = FUN_0092b300(param_1,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar6 != 0xffffffff) {
      *(undefined1 *)((int)this + 0x158) = 1;
    }
    if (*(char *)((int)this + 0x158) != '\0') {
      pwVar9 = ((wchar_t *)GIMG(0x1413c78));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14c4,((wchar_t *)GIMG(0x1413c78)),((wchar_t *)GIMG(0x1413c78)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c78) - 0x2u) / 2u)) >> 1));
      uVar7 = FUN_006baec0(&local_14c4);
      if (((char)uVar7 == '\0') && (local_14c4 != local_14c0)) {
        *local_14c4 = 0;
        local_14c0 = local_14c4;
      }
    }
  }
  else {
LAB_007e7f30: ;
    if (!bVar15 && !bVar14) goto LAB_007e7f3b;
  }
  FUN_00688bb0(0xa02149,local_14c4);
  psVar10 = (short *)FUN_00688cb0();
  sVar1 = *psVar10;
  psVar5 = psVar10;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(&local_14c4,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
  local_1474 = (wint_t *)&_Src_01667bac;
  local_1470 = &_Src_01667bac;
  local_146c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  ppwVar11 = (wint_t **)FUN_0057cba0(&local_14b4,(int *)&local_14c4,((wchar_t *)GIMG(0x1413c54)));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (ppwVar11 != &local_1474) {
    FUN_00423650(&local_1474,*ppwVar11,ppwVar11[1]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) && (local_14b4 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_14b4);
  }
  FUN_00688bb0(0x45962cc,local_1474);
  local_14a4 = (ushort *)&_Src_01667bac;
  local_14a0 = &_Src_01667bac;
  local_149c = &DAT_01667bae;
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (bVar15 || bVar14) {
    local_14b4 = (wint_t *)&_Src_01667bac;
    local_14b0 = (undefined2 *)&_Src_01667bac;
    local_14ac = &DAT_01667bae;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
    uVar7 = FUN_00686250(2,&local_14b4);
    uVar6 = FUN_00685520((uint)((char)uVar7 != '\0'));
    if ((char)uVar6 == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413c6c) - 0x2u) / 2u)) >> 1) * 2));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14a4,(short *)&DAT_01413c64);
      }
    }
    else {
      FUN_00423650(&local_14a4,local_14b4,local_14b0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 4;
    if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
       (local_14b4 != (wint_t *)0x0)) {
      FUN_00f47380((int)local_14b4);
    }
  }
  else {
    if (*(char *)((int)this + 0x158) == '\0') {
      psVar5 = (short *)&DAT_01413c6c;
      do {
        psVar10 = psVar5;
        psVar5 = psVar10 + 1;
      } while (*psVar5 != 0);
      FUN_00423650(&local_14a4,&DAT_01413c6c,
                   (undefined2 *)(&DAT_01413c6c + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413c6c) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      pwVar9 = ((wchar_t *)GIMG(0x1413c40));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_14a4,((wchar_t *)GIMG(0x1413c40)),((wchar_t *)GIMG(0x1413c40)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c40) - 0x2u) / 2u)) >> 1));
      uVar7 = FUN_006baec0(&local_14a4);
      if ((char)uVar7 == '\0') {
        FUN_005c3d90(&local_14a4,(short *)&DAT_01413c6c);
      }
    }
    uVar7 = FUN_006baec0(&local_14a4);
    if ((char)uVar7 == '\0') {
      FUN_005c3d90(&local_14a4,(short *)&DAT_01413c64);
    }
  }
  FUN_009309b0(local_c2c,(wint_t *)L"Config/",local_14a4,4);
  FUN_00688bb0(0xa0214f,local_c2c);
  local_1494 = (wint_t *)0x0;
  local_1490 = 0;
  local_148c = 0;
  FUN_00579a90(&local_1494,((wchar_t *)GIMG(0x1413c1c)));
  GHIDRA_PART(uchar, local_4, 0) = 6;
  *(undefined1 *)((int)this + 0x159) = 0;
  uVar6 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 1;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x159) = 0;
  }
  uVar6 = FUN_0092b300(param_1,(ushort *)L"userDataDir",'\0',&local_1494,(undefined *)0x0);
  if (uVar6 == 0xffffffff) {
    if (*(char *)((int)this + 0x159) == '\0') {
      FUN_009323c0(10,local_1444,'\0');
      pWVar12 = local_1444;
      while (local_1444[0] != L'\0') {
        pWVar12 = pWVar12 + 1;
        local_1444[0] = *pWVar12;
      }
      FUN_00423650(&local_1494,local_1444,local_1444 + ((int)pWVar12 - (int)local_1444 >> 1));
      FUN_00429580(&local_1494,*(undefined2 **)((int)this + 0x138),
                   *(undefined2 **)((int)this + 0x13c));
    }
    else {
      pwVar9 = ((wchar_t *)GIMG(0x1413c1c));
      do {
        pwVar13 = pwVar9;
        pwVar9 = pwVar13 + 1;
      } while (*pwVar9 != L'\0');
      FUN_00423650(&local_1494,((wchar_t *)GIMG(0x1413c1c)),((wchar_t *)GIMG(0x1413c1c)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c1c) - 0x2u) / 2u)) >> 1));
      ppwVar11 = (wint_t **)FUN_0057cba0(&local_14b4,(int *)&local_14c4,L"../UserData/");
      GHIDRA_PART(uchar, local_4, 0) = 7;
      if (ppwVar11 != &local_1494) {
        FUN_00423650(&local_1494,*ppwVar11,ppwVar11[1]);
      }
      GHIDRA_PART(uchar, local_4, 0) = 6;
      if ((2 < (int)((int)local_14ac - (int)local_14b4 & 0xfffffffeU)) &&
         (local_14b4 != (wint_t *)0x0)) {
        FUN_00f47380((int)local_14b4);
      }
    }
  }
  FUN_00688bb0(0xa0214b,local_1494);
  if (*(char *)((int)this + 0x159) == '\0') {
    FUN_009323c0(8,local_1444,'\0');
    local_14b4 = (wint_t *)0x0;
    local_14b0 = (undefined2 *)0x0;
    local_14ac = (undefined2 *)0x0;
    FUN_00579a90(&local_14b4,local_1444);
    GHIDRA_PART(uchar, local_4, 0) = 8;
    FUN_00429580(&local_14b4,*(undefined2 **)((int)this + 0x148),*(undefined2 **)((int)this + 0x14c)
                );
    pwVar2 = local_14b4;
    FUN_00688bb0(0xa02151,local_14b4);
    if ((2 < (int)((int)local_14ac - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wint_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  else {
    FUN_00688bb0(0xa02151,local_1494);
  }
  local_1484 = (wint_t *)&_Src_01667bac;
  local_1480 = (wint_t *)&_Src_01667bac;
  local_147c = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  uVar6 = FUN_0092b300(param_1,(ushort *)L"dataBaseDir",'\0',&local_1484,(undefined *)0x0);
  if (((uVar6 == 0xffffffff) && (*(char *)((int)this + 0x159) != '\0')) &&
     (*(char *)((int)this + 0x158) == '\0')) {
    FUN_005c3d90(&local_1484,((wchar_t *)GIMG(0x1413c78)));
    uVar7 = FUN_006baec0(&local_1484);
    if ((char)uVar7 == '\0') {
      if (local_1484 != local_1480) {
        *local_1484 = 0;
        local_1480 = local_1484;
      }
      goto LAB_007e85c9;
    }
  }
  if (local_1484 != local_1480) {
    FUN_00688bb0(0x6cbed39,local_1484);
    psVar10 = (short *)FUN_006886b0();
    sVar1 = *psVar10;
    psVar5 = psVar10;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(&local_1474,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
    pwVar9 = ((wchar_t *)GIMG(0x1413c54));
    do {
      pwVar13 = pwVar9;
      pwVar9 = pwVar13 + 1;
    } while (*pwVar9 != L'\0');
    FUN_00429580(&local_1474,((wchar_t *)GIMG(0x1413c54)),((wchar_t *)GIMG(0x1413c54)) + ((int)(pwVar13 + -(int)(((uint)GIMG(0x1413c54) - 0x2u) / 2u)) >> 1));
    FUN_00688bb0(0x6cbed3a,local_1474);
  }
LAB_007e85c9: ;
  puVar3 = local_146c;
  local_1464 = (LPCWSTR)&_Src_01667bac;
  local_1460 = &_Src_01667bac;
  local_145c = &DAT_01667bae;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),10);
  FUN_00688830(0xa02151,(undefined **)&local_1464);
  psVar5 = (short *)&DAT_01413bc4;
  do {
    psVar10 = psVar5;
    psVar5 = psVar10 + 1;
  } while (*psVar5 != 0);
  FUN_00429580(&local_1464,(undefined2 *)&DAT_01413bc4,
               (undefined2 *)(&DAT_01413bc4 + ((int)(psVar10 + -(int)(((uint)GIMG(0x1413bc4) - 0x2u) / 2u)) >> 1) * 2));
  FUN_00688bb0(0x60ba02f,(wint_t *)local_1464);
  EnsureExists(local_1464);
  uVar6 = FUN_0092b300(param_1,(ushort *)&DAT_01413bbc,'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar6 != 0xffffffff) {
    *(undefined1 *)((int)this + 0x188) = 1;
  }
  if ((2 < (int)((int)local_145c - (int)local_1464 & 0xfffffffeU)) && (local_1464 != (LPCWSTR)0x0))
  {
    FUN_00f47380((int)local_1464);
  }
  if ((2 < (int)((int)local_147c - (int)local_1484 & 0xfffffffeU)) && (local_1484 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_1484);
  }
  if ((2 < (int)(local_148c - (int)local_1494 & 0xfffffffeU)) && (local_1494 != (wint_t *)0x0)) {
    FUN_00f47380((int)local_1494);
  }
  if ((2 < (int)((int)local_149c - (int)local_14a4 & 0xfffffffeU)) && (local_14a4 != (ushort *)0x0))
  {
    FUN_00f47380((int)local_14a4);
  }
  if ((2 < (int)((int)puVar3 - (int)local_1474 & 0xfffffffeU)) && (local_1474 != (wint_t *)0x0)) {
    FUN_00f47380((int)local_1474);
  }
  if ((2 < (int)((int)local_14bc - (int)local_14c4 & 0xfffffffeU)) && (local_14c4 != (wint_t *)0x0))
  {
    FUN_00f47380((int)local_14c4);
  }
  if ((2 < (int)(local_144c - (int)local_1454 & 0xfffffffeU)) && (local_1454 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_1454);
  }
  ExceptionList = local_c;
  return;
}
#undef local_14c4
#undef local_14c0
#undef local_14bc
#undef local_14b4
#undef local_14b0
#undef local_14ac
#undef local_14a4
#undef local_14a0
#undef local_149c
#undef local_1494
#undef local_1490
#undef local_148c
#undef local_1484
#undef local_1480
#undef local_147c
#undef local_1474
#undef local_1470
#undef local_146c
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1454
#undef local_1450
#undef local_144c
#undef local_1444
#undef local_1244
#undef local_103c
#undef local_e34
#undef local_c2c
#undef local_a2c
#undef local_82c
#undef local_41c
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef PTR_u_SOFTWARE_Electronic_Arts_SPORE_0153f850

// FUN_007e8760 @ 0x007e8760 (SporeApp(V2).c:600296) [code_label, frame, regvars, vcall_this]
#undef PTR_u___dll_0153f84c
#define PTR_u___dll_0153f84c (*(undefined4 *)GIMG(0x153f84c))
undefined4 FUN_007e8760(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120de30();
  short sVar1;
  wchar_t wVar2;
  size_t _Size;
  undefined *puVar3;
  undefined4 uVar4;
  short *psVar5;
  wchar_t *_Str1;
  int iVar6;
  uint uVar7;
  undefined *_Dst;
  wchar_t *pwVar8;
  short *psVar9;
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120de30;
  pvStack_c = ExceptionList;
  local_2c = (short *)&_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_00688830(0x39b84d3,(undefined **)&local_2c);
  if ((char)uVar4 == '\0') {
    psVar5 = (short *)FUN_00688cd0();
    sVar1 = *psVar5;
    psVar9 = psVar5;
    while (sVar1 != 0) {
      psVar9 = psVar9 + 1;
      sVar1 = *psVar9;
    }
    FUN_00423650(&local_2c,psVar5,psVar5 + ((int)psVar9 - (int)psVar5 >> 1));
  }
  _Str1 = FUN_0092e730(local_2c,(short *)PTR_u___dll_0153f84c,(short *)0x0,'\0');
  if (_Str1 != (wchar_t *)0x0) {
    do {
      iVar6 = _wcsnicmp(_Str1,L"msvc",4);
      puVar3 = local_28;
      psVar9 = local_2c;
      if (iVar6 != 0) {
        uVar7 = ((int)local_28 - (int)local_2c >> 1) + 1;
        if (uVar7 < 2) {
          _Dst = &_Src_01667bac;
          local_14 = &DAT_01667bae;
        }
        else {
          uVar7 = uVar7 * 2;
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar7,&DAT_013ebc58,0);
          local_14 = (undefined2 *)(_Dst + uVar7);
        }
        _Size = ((int)puVar3 - (int)psVar9 >> 1) * 2;
        local_1c = _Dst;
        memcpy(_Dst,psVar9,_Size);
        local_18 = (undefined2 *)(_Dst + _Size);
        *local_18 = 0;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        wVar2 = *_Str1;
        pwVar8 = _Str1;
        while (wVar2 != L'\0') {
          pwVar8 = pwVar8 + 1;
          wVar2 = *pwVar8;
        }
        FUN_00429580(&local_1c,_Str1,_Str1 + ((int)pwVar8 - (int)_Str1 >> 1));
        puVar3 = local_1c;
        (**(code **)(*(int *)(param_1 + 0xd0) + 0x10))((void *)(param_1 + 0xd0), local_1c,1);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if ((2 < (int)((int)local_14 - (int)puVar3 & 0xfffffffeU)) && (puVar3 != (undefined *)0x0))
        {
          FUN_00f47380((int)puVar3);
        }
      }
      psVar9 = FUN_0092e8e0(_Str1,'\0');
    } while (psVar9 != (short *)0x0);
    FUN_0092e9b0((int)_Str1);
  }
  if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (short *)0x0)) {
    local_2c = (short *)FUN_00f47380((int)local_2c);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)local_2c >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef PTR_u___dll_0153f84c

// FUN_007e8950 @ 0x007e8950 (SporeApp(V2).c:600390) [code_label, regvars]
undefined4 * FUN_007e8950(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1f0,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007e7630(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// SP_cAppSystem_InitPlugins_543830 @ 0x007e9300 (SporeApp(V2).c:600518)
uint SP_cAppSystem_InitPlugins_543830(void *this, void *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_0092b300(param_1,(ushort *)L"noPlugins",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_0092b300(param_1,(ushort *)L"safe",'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_007e8760((int)this);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_007e93d0 @ 0x007e93d0 (SporeApp(V2).c:600573)
void FUN_007e93d0(void *this, short *param_1, short *param_2)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x138),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  FUN_004f6510((void *)((int)this + 0x138),0x5c);
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x148),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  FUN_004f6510((void *)((int)this + 0x148),0x5c);
  return;
}

// FUN_007e9a00 @ 0x007e9a00 (SporeApp(V2).c:600600) [code_label, frame, regvars, vcall_this]
void FUN_007e9a00(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01216de0();
  int *piVar1;
  uint uVar2;
  void **ppvVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216de0;
  pvStack_c = ExceptionList;
  piVar6 = (int *)(param_1 + 0xa0);
  iVar9 = *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2;
  iVar10 = 0;
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  if (0 < iVar9) {
    do {
      ExceptionList = ppvVar3;
      (**(code **)(**(int **)(param_1 + 0x60) + 0x68))((void *)(*(int *)(param_1 + 0x60)), *(undefined4 *)(*piVar6 + iVar10 * 4));
      iVar10 = iVar10 + 1;
      ppvVar3 = ExceptionList;
    } while (iVar10 < iVar9);
  }
  FUN_00e25bd0(piVar6,(int *)*piVar6,*(int **)(param_1 + 0xa4));
  piVar5 = (int *)FUN_0067dcd0();
  piVar6 = *(int **)(param_1 + 0x98);
  iVar10 = *piVar6;
  iVar9 = iStack_40;
  while (iStack_40 = iVar10, iStack_40 != 0) {
    uStack_38 = *(byte *)(param_1 + 0x88) | 0x40450200;
    uStack_44 = 0;
    uStack_3c = 0xea5118b0;
    piStack_50 = (int *)0x0;
    iStack_4 = 0;
    cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &iStack_40,&piStack_50,0,0,0,0);
    if (cVar4 != '\0') {
      piVar1 = (int *)piStack_50[5];
      (**(code **)(**(int **)(param_1 + 0x60) + 100))((void *)(*(int *)(param_1 + 0x60)), piVar1);
      piStack_54 = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      GHIDRA_PART(uchar, iStack_4, 0) = 1;
      FUN_007e9350((void *)(param_1 + 0xa0),(int *)&piStack_54);
      iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
      if (piStack_54 != (int *)0x0) {
        (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
      }
    }
    iStack_4 = 0xffffffff;
    if (piStack_50 != (int *)0x0) {
      (**(code **)(*piStack_50 + 4))((void *)(piStack_50));
    }
    piVar1 = piVar6 + 1;
    piVar6 = piVar6 + 1;
    iVar9 = iStack_40;
    iVar10 = *piVar1;
  }
  iStack_30 = 0;
  ppuStack_20 = &PTR_FUN_013eb898;
  uStack_1c = 0xffffffff;
  uStack_18 = 0xffffffff;
  uStack_10 = 0xffffffff;
  iStack_34 = 0;
  uStack_2c = 0;
  puVar8 = *(uint **)(param_1 + 0x9c);
  uStack_14 = 0xea5118b0;
  uVar2 = *puVar8;
  GHIDRA_PART(uint3, iStack_4, 1) = 0;
  GHIDRA_PART(uchar, iStack_4, 0) = 3;
  iStack_40 = iVar9;
  while (puStack_48 = puVar8, uVar2 != 0) {
    uStack_18 = (*(uint *)(param_1 + 0x88) ^ uVar2) & 0xff ^ uVar2;
    iVar9 = (int)((ulonglong)((longlong)(iStack_30 - iStack_34) * -0x2aaaaaab) >> 0x20);
    iStack_30 = iStack_30 + ((iVar9 >> 1) - (iVar9 >> 0x1f)) * 0xc;
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &iStack_34,&ppuStack_20,0);
    piStack_54 = (int *)0x0;
    iVar9 = (iStack_30 - iStack_34) / 0xc;
    GHIDRA_PART(uchar, iStack_4, 0) = 4;
    puVar7 = puVar8;
    if (0 < iVar9) {
      iVar10 = 0;
      iStack_4c = iVar9;
      do {
        piVar6 = piStack_54;
        if (piStack_54 != (int *)0x0) {
          piStack_54 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), iStack_34 + iVar10,&piStack_54,0,0,0,0);
        if (cVar4 != '\0') {
          piVar6 = (int *)piStack_54[5];
          (**(code **)(**(int **)(param_1 + 0x60) + 100))((void *)(*(int *)(param_1 + 0x60)), piVar6);
          piStack_50 = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          GHIDRA_PART(uchar, iStack_4, 0) = 5;
          FUN_007e9350((void *)(param_1 + 0xa0),(int *)&piStack_50);
          GHIDRA_PART(uchar, iStack_4, 0) = 4;
          if (piStack_50 != (int *)0x0) {
            (**(code **)(*piStack_50 + 4))((void *)(piStack_50));
          }
        }
        iVar10 = iVar10 + 0xc;
        iStack_4c = iStack_4c + -1;
      } while (iStack_4c != 0);
      iStack_4c = 0;
      puVar7 = puStack_48;
    }
    GHIDRA_PART(uchar, iStack_4, 0) = 3;
    if (piStack_54 != (int *)0x0) {
      (**(code **)(*piStack_54 + 4))((void *)(piStack_54));
    }
    puVar8 = puVar7 + 1;
    uVar2 = puVar7[1];
  }
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef piStack_54
#undef piStack_50
#undef iStack_4c
#undef puStack_48
#undef uStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_007e9d00 @ 0x007e9d00 (SporeApp(V2).c:600752) [code_label, frame, regvars, vcall_this]
void FUN_007e9d00(void *this, short *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  int *piVar1;
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  ExceptionList = &local_c;
  FUN_00579a90(local_1c,param_1);
  local_4 = 0;
  FUN_00553f10((void *)((int)this + 0x174),local_1c);
  local_4 = 0xffffffff;
  if ((2 < (int)(local_1c[2] - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  if (*(int *)((int)this + 0x16c) != 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x462dde3,0,0,0);
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e9db0 @ 0x007e9db0 (SporeApp(V2).c:600785) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007e9db0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_007ea177();
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  float fVar15;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  if (100 < param_1) {
    param_1 = 100;
  }
  FUN_007e5e10();
  if (*(int *)((int)this + 0x16c) == 0) {
    if (*(char *)((int)this + 0x170) == '\0') {
      if ((*(char *)((int)this + 0x171) != '\0') || (*(char *)((int)this + 0x172) != '\0')) {
        piVar6 = (int *)SP_Renderer();
        iVar13 = -1;
        iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        cVar5 = *(char *)(iVar7 + 0x10);
        if (*(char *)((int)this + 0x171) != '\0') {
          cVar5 = cVar5 == '\0';
        }
        if (*(char *)((int)this + 0x172) != '\0') {
          iVar13 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
          iVar7 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
          iVar13 = (iVar7 + 1) % iVar13;
        }
        piVar6 = (int *)SP_Renderer();
        (**(code **)(*piVar6 + 0x18))((void *)(piVar6), cVar5,0xffffffff,0xffffffff,iVar13);
        piVar6 = (int *)SP_Renderer();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
        FUN_007c4b50(*(void **)((int)this + 0x58),
                     ((float)*piVar6 / (float)piVar6[1]) * (float)piVar6[7]);
        goto LAB_007e9eaa;
      }
    }
    else {
      piVar6 = (int *)FUN_0067dcf0();
      (**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0);
      *(undefined1 *)((int)this + 0x170) = 0;
  LAB_007e9eaa: ;
      *(undefined1 *)((int)this + 0x172) = 0;
      *(undefined1 *)((int)this + 0x171) = 0;
    }
    if (*(int *)((int)this + 0x174) != *(int *)((int)this + 0x178)) {
      iVar7 = *(int *)((int)this + 0x178) - *(int *)((int)this + 0x174) >> 4;
      if (0 < iVar7) {
        iVar13 = 0;
        do {
          FUN_00935fb0(*(LPCWSTR *)(*(int *)((int)this + 0x174) + iVar13));
          iVar13 = iVar13 + 0x10;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      puVar1 = *(undefined4 **)((int)this + 0x174);
      puVar9 = *(undefined4 **)((int)this + 0x178);
      piVar6 = FUN_0084ab40(puVar9,puVar9,puVar1);
      FUN_0084aad0(piVar6,*(int **)((int)this + 0x178));
      *(int *)((int)this + 0x178) =
           *(int *)((int)this + 0x178) + ((int)puVar9 - (int)puVar1 >> 4) * -0x10;
      SP_SetFPUPrecision();
      SP_SetFPURounding(0);
    }
  }
  if (*(uint *)((int)this + 0x168) != 0) {
    param_1 = *(uint *)((int)this + 0x168);
  }
  local_30 = *(float *)((int)this + 0x164);
  if (0 < *(int *)((int)this + 0x160)) {
    local_30 = 0.0;
  }
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.001;
  puVar1 = (undefined4 *)ghidra_f2p((fVar3 * local_30));
  fVar15 = fVar3 + *(float *)((int)this + 0xbc);
  *(float *)((int)this + 0xbc) = fVar15;
  if (43200.0 < fVar15) {
    *(float *)((int)this + 0xbc) = fVar15 - 43200.0;
  }
  fVar15 = *(float *)((int)this + 0xb8) + ghidra_p2f((void *)(puVar1));
  *(float *)((int)this + 0xb8) = fVar15;
  if (43200.0 < fVar15) {
    *(float *)((int)this + 0xb8) = fVar15 - 43200.0;
  }
  piVar6 = DAT_015fd918;
  iVar7 = DAT_015fd918[0xc];
  if (iVar7 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = FUN_006237a0(iVar7);
  }
  iVar2 = piVar6[0xd];
  if (iVar13 + iVar2 != *(int *)((int)this + 0x120)) {
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_006237a0(iVar7);
    }
    *(int *)((int)this + 0x120) = iVar2 + iVar7;
    if (*(int *)((int)this + 100) != 0) {
      bVar4 = FUN_006a25a0(piVar6,0x5e64da7);
      uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),bVar4);
      cVar5 = (**(code **)(**(int **)((int)this + 100) + 0x14))((void *)(*(int *)((int)this + 100)), 5);
      if (bVar4 != (bool)cVar5) {
        (**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)), 5,uStack_28);
        (**(code **)(**(int **)((int)this + 100) + 0x24))((void *)(*(int *)((int)this + 100)));
      }
    }
    uVar8 = FUN_006a2660(piVar6,0x615d767);
    FUN_006adc60(3,uVar8);
    uVar8 = FUN_006a2660(piVar6,0x615d768);
    FUN_006adc60(4,uVar8);
    uVar8 = FUN_006a2660(piVar6,0x615d769);
    FUN_006adc60(5,uVar8);
  }
  uVar8 = FUN_007e66a0((uint *)((int)this + 0x88));
  if ((char)uVar8 != '\0') {
    FUN_007e9a00((int)this);
  }
  if (*(int *)((int)this + 0x44) != 0) {
    uVar12 = 2;
    cVar5 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0xceb47cc0,&uStack_28);
    if ((cVar5 != '\0') && (*(short *)((int)puVar1 + 0x12) == 9)) {
      puVar9 = FUN_0041e990(puVar1);
      uVar12 = *puVar9;
    }
    (**(code **)(*(int *)this + 0x84))((void *)(this), uVar12);
  }
  if (*(void **)((int)this + 0x50) != (void *)0x0) {
    FUN_0068c590(*(void **)((int)this + 0x50));
  }
  if (*(int *)((int)this + 0x60) != 0) {
    FUN_007cddc0();
    piVar11 = (int *)((int)this + 0x68);
    piVar10 = piVar11;
    piVar14 = aiStack_20;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar14 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar14 = piVar14 + 1;
    }
    FUN_007e6210((undefined4 *)0x0);
    uVar8 = 0x20;
    piVar10 = piVar11;
    do {
      if (*(int *)((int)piVar10 + ((int)aiStack_20 - (int)piVar11)) != *piVar10) goto LAB_007ea177;
      uVar8 = uVar8 - 4;
      piVar10 = piVar10 + 1;
    } while (3 < uVar8);
    (**(code **)(**(int **)((int)this + 0x60) + 0xa8))((void *)(*(int *)((int)this + 0x60)), piVar11);
  }
LAB_007ea177: ;
  FUN_006b1fc0();
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x18))((void *)(*(int *)((int)this + 0x34)));
  }
  piVar11 = (int *)(**(code **)(**(int **)((int)this + 200) + 0x50))((void *)(*(int *)((int)this + 200)));
  if ((*(int *)(piVar6[0xf] + 0xa0) == 0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), param_1);
  }
  piVar11 = (int *)(**(code **)(**(int **)((int)this + 200) + 0x2c))((void *)(*(int *)((int)this + 200)));
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x3c))((void *)(piVar11), puVar1,fVar3);
  }
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x18))((void *)(*(int *)((int)this + 0x5c)), puVar1,fVar3);
  }
  if (*(int *)((int)this + 0x60) != 0) {
    uVar8 = FUN_008d2fb0(1000);
    uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),(char)uVar8);
    uVar8 = FUN_008d2fb0(0x3ea);
    uStack_2c = CONCAT31((int3)((uint)piVar6 >> 8),(char)uVar8);
    uVar8 = FUN_008d2fb0(0x3e9);
    uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),(char)uVar8);
    piVar6 = (int *)SP_Renderer();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    piVar6 = (int *)FUN_0067de00();
    if (piVar6 != (int *)0x0) {
      if (*(char *)((int)this + 0xb6) == '\0') {
        (**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x7fffffff,0x7fffffff,0,0,0);
      }
      else {
        (**(code **)(*piVar6 + 0x8c))
                  ((void *)(piVar6), *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),uStack_24,uStack_2c,
                   uStack_28);
      }
    }
    (**(code **)(**(int **)((int)this + 0x60) + 0x40))((void *)(*(int *)((int)this + 0x60)), puVar1,fVar3);
  }
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x5c) + 0x1c))((void *)(*(int *)((int)this + 0x5c)), param_1);
  }
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef aiStack_20
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007ea2f0 @ 0x007ea2f0 (SporeApp(V2).c:601006) [ci_lift, code_label, regvars]
undefined4 * FUN_007ea2f0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01213623();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  local_4 = 0;
  *param_1 = &PTR_LAB_014140a4;
  FUN_0083a9f0(param_1 + 4,1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083bcd0(param_1 + 4,"Application control","-listPacks^");
  ExceptionList = local_c;
  return param_1;
}

// FUN_00ebcc80 @ 0x00ebcc80 (SporeApp(V2).c:1705676) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(undefined4 *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(undefined4 *)GIMG(0x15a95ec))
void FUN_00ebcc80_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0xd8);
  float param_2 = (float)param_2_;
  extern uint LAB_00ebd16f();
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  float *pfVar10;
  int **ppiVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined **ppuVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float *pfVar18;
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define uStack_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define ppuStack_b8 GHIDRA_FVAR(undefined **, 0xb8)
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(ushort, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_6c GHIDRA_FARR(undefined4, [9], 0x6c)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_cc = 0;
  iVar4 = FUN_010212a0();
  iVar5 = iVar4;
  FUN_00b3d430();
  iVar5 = FUN_00bbc670(iVar5);
  if (iVar5 == 0) {
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pfVar10 = pfVar6;
    pvVar7 = (void *)FUN_00b3d350();
    uVar8 = FUN_00b7e3e0(pvVar7,pfVar10);
    uStack_c0 = (uint)((char)uVar8 != '\0') * 8 + 8;
    if (*(float *)(iVar4 + 0xb4) <= DAT_015a95ec) {
      if (DAT_015a95e8 <= *(float *)(iVar4 + 0xb4)) {
        uStack_c0 = uStack_c0 | 2;
      }
      else {
        uStack_c0 = uStack_c0 | 4;
      }
    }
    else {
      uStack_c0 = uStack_c0 | 1;
    }
    if (*(float *)(iVar4 + 0xb0) <= DAT_015a95ec) {
      if (DAT_015a95e8 <= *(float *)(iVar4 + 0xb0)) {
        uStack_c0 = uStack_c0 | 0x40;
      }
      else {
        uStack_c0 = uStack_c0 | 0x80;
      }
    }
    else {
      uStack_c0 = uStack_c0 | 0x20;
    }
    iStack_9c = *(int *)((int)param_1 + 0x714);
    if ((iStack_9c == 0) || (bVar2 = false, iStack_9c == 3)) {
      bVar2 = true;
    }
    fVar17 = (float10)(**(code **)(*(int *)((int)param_1 + 0x508) + 0x58))((void *)((int)param_1 + 0x508));
    fStack_ac = (float)fVar17;
    ppuVar9 = FUN_010408b0();
    ppuVar15 = ppuVar9 + 6;
    iStack_b0 = ((int)ppuVar9[7] - (int)ppuVar9[6]) / 0x54;
    if (0 < iStack_b0) {
      iStack_c4 = 0;
      ppuStack_b8 = ppuVar15;
      do {
        iVar5 = iStack_c4;
        puVar1 = *ppuVar15;
        if ((*(int *)(puVar1 + iStack_c4 + 0x14) == 0) &&
           ((*(uint *)(puVar1 + iStack_c4 + 0x10) & uStack_c0) == uStack_c0)) {
          pfVar10 = afStack_40;
          fStack_d0 = SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
          pfVar18 = pfVar6;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar10 = (float *)FUN_00b81630(pvVar7,pfVar10,pfVar18);
          if (fStack_d0 -
              SQRT(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2]) <
              *(float *)(puVar1 + iVar5 + 0x1c)) {
            fStack_90 = 1.0 / -fStack_d0;
            fStack_98 = *pfVar6 * fStack_90;
            fStack_94 = pfVar6[1] * fStack_90;
            fStack_90 = pfVar6[2] * fStack_90;
            fStack_c8 = *(float *)(puVar1 + iVar5 + 0x38);
            if (puVar1[iVar5 + 0x3d] != '\0') {
              fStack_c8 = fStack_c8 * fStack_ac;
            }
            if (!bVar2) {
              fStack_c8 = *(float *)(puVar1 + iVar5 + 0x40) * fStack_c8;
            }
            if ((puVar1[iVar5 + 0x3c] != '\0') && (fStack_c8 != 0.0)) {
              (**(code **)(*(int *)((int)param_1 + 0x508) + 0x18))
                        ((void *)((int)param_1 + 0x508), fStack_c8 * param_2,0xffffffff,8,&fStack_98,0);
            }
            if (*(float *)(puVar1 + iVar5 + 0x4c) != 0.0) {
              fStack_a0 = *pfVar6;
              fStack_d0 = 1.0 / SQRT(fStack_a0 * fStack_a0 +
                                     pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
              fStack_84 = *(float *)(puVar1 + iVar5 + 0x4c);
              fStack_8c = fStack_84 * fStack_a0 * fStack_d0;
              fStack_88 = fStack_84 * pfVar6[1] * fStack_d0;
              fStack_84 = fStack_84 * pfVar6[2] * fStack_d0;
              FUN_00c37f70(param_1,&fStack_8c,param_2);
            }
            fStack_d0 = (float)(**(code **)(*(int *)((int)param_1 + 0x34) + 0xac))((void *)((int)param_1 + 0x34));
            iVar4 = local_bc;
            uStack_a8 = uStack_a8 & 0xffffff00;
            FUN_00ebbe70((void *)(local_bc + 0x30),auStack_48,(uint *)&fStack_d0);
            sym_1_find_5c3d00((void *)(iVar4 + 0x4c),&iStack_a4,(uint *)&fStack_d0);
            if (iStack_a4 == iVar4 + 0x50) {
              local_cc = local_cc | 1;
              piStack_b4 = (int *)0x0;
              ppiVar11 = &piStack_b4;
            }
            else {
              ppiVar11 = (int **)(iStack_a4 + 0x14);
            }
            piVar13 = piStack_b4;
            piStack_d4 = *ppiVar11;
            if (piStack_d4 != (int *)0x0) {
              (**(code **)*piStack_d4)((void *)(piStack_d4));
            }
            if (((local_cc & 1) != 0) && (local_cc = local_cc & 0xfffffffe, piVar13 != (int *)0x0))
            {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
            }
            if (piStack_d4 == (int *)0x0) {
              if (iStack_9c == 0) {
                uVar8 = *(undefined4 *)(puVar1 + iVar5 + 4);
              }
              else {
                uVar8 = *(undefined4 *)(puVar1 + iVar5 + 8);
              }
              piVar12 = (int *)FUN_0067ddd0();
              piVar13 = piStack_d4;
              if (piStack_d4 != (int *)0x0) {
                piStack_d4 = (int *)0x0;
                (**(code **)(*piVar13 + 4))((void *)(piVar13));
              }
              cVar3 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), uVar8,0,&piStack_d4);
              if (cVar3 != '\0') {
                ppiVar11 = &piStack_d4;
                piVar13 = FUN_00dd85c0((void *)(local_bc + 0x4c),(uint *)&fStack_d0);
                FUN_00ac9480(piVar13,(int *)ppiVar11);
              }
              if ((puVar1[iVar5 + 0x3c] == '\0') && (fStack_c8 != 0.0)) {
                (**(code **)(*(int *)((int)param_1 + 0x508) + 0x18))
                          ((void *)((int)param_1 + 0x508), fStack_c8,0xffffffff,8,&fStack_98,0);
              }
              ppuVar15 = ppuStack_b8;
              if (piStack_d4 == (int *)0x0) goto LAB_00ebd16f;
            }
            cVar3 = (**(code **)(*piStack_d4 + 0x10))((void *)(piStack_d4));
            if (cVar3 == '\0') {
              (**(code **)(*piStack_d4 + 8))((void *)(piStack_d4), 0);
            }
            FUN_00434040(&uStack_80);
            fStack_7c = *pfVar6;
            fStack_78 = pfVar6[1];
            fStack_74 = pfVar6[2];
            uStack_80 = uStack_80 | 4;
            sStack_7e = sStack_7e + 1;
            puVar14 = auStack_34;
            pfVar10 = pfVar6;
            pvVar7 = (void *)FUN_00b3d350();
            pfVar10 = (float *)FUN_00b7f190(pvVar7,puVar14,pfVar10);
            puVar14 = FUN_0059c190(auStack_24,pfVar10);
            puVar16 = auStack_6c;
            for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            uStack_80 = uStack_80 | 2;
            sStack_7e = sStack_7e + 1;
            (**(code **)(*piStack_d4 + 0x18))((void *)(piStack_d4), &uStack_80);
            if (piStack_d4 != (int *)0x0) {
              (**(code **)(*piStack_d4 + 4))((void *)(piStack_d4));
            }
          }
        }
LAB_00ebd16f: ;
        iStack_c4 = iStack_c4 + 0x54;
        iStack_b0 = iStack_b0 + -1;
      } while (iStack_b0 != 0);
    }
  }
  return;
}
#undef piStack_d4
#undef fStack_d0
#undef local_cc
#undef fStack_c8
#undef iStack_c4
#undef uStack_c0
#undef local_bc
#undef ppuStack_b8
#undef piStack_b4
#undef iStack_b0
#undef fStack_ac
#undef uStack_a8
#undef iStack_a4
#undef fStack_a0
#undef iStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef uStack_80
#undef sStack_7e
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_6c
#undef auStack_48
#undef afStack_40
#undef auStack_34
#undef auStack_24
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(float *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(float *)GIMG(0x15a95ec))
