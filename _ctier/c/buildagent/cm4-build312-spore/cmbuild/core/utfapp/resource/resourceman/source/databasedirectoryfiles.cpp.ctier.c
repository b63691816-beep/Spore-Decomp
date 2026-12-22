/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008d61a0 @ 0x008d61a0 (SporeApp(V2).c:766207) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_008d61a0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x18); puVar1 != (undefined4 *)(param_1 + 0x18);
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)(**(code **)(*(int *)puVar1[2] + 0x18))();
    uVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    uVar4 = uVar4 | uVar3;
  }
  return uVar4;
}

// FUN_008d66a0 @ 0x008d66a0 (SporeApp(V2).c:766482) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_008d66a0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  bVar2 = false;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar3 = param_1;
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  FUN_00a21dc0((void *)((int)this + 0x8c),(int *)&param_1,puVar4);
  if (param_1 != (int *)((int)this + 0x90)) {
    for (piVar1 = (int *)param_1[0xe]; piVar1 != param_1 + 0xe; piVar1 = (int *)*piVar1) {
      if ((int *)piVar1[2] == piVar3) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        piVar1 = *(int **)(*piVar1 + 4);
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        if ((int *)piVar1[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar1[2] + 8))();
        }
        FUN_00f47380((int)piVar1);
        bVar2 = true;
        break;
      }
    }
  }
  uVar5 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x138));
  if (bVar2) {
    LOCK();
    piVar3[0x91] = 0;
    UNLOCK();
    FUN_00931a70((int)(piVar3 + 2));
    uVar6 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_008d6770 @ 0x008d6770 (SporeApp(V2).c:766527) [ci_lift, vcall_unknown_this]
void FUN_008d6770_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x138),(uint *)&DAT_01436624);
  for (piVar6 = *(int **)(param_1 + 0x94); piVar6 != (int *)(param_1 + 0x90);
      piVar6 = eastl_RBTreeIncrement(piVar6)) {
    piVar1 = piVar6 + 0xe;
    if ((int *)*piVar1 != piVar1) {
      for (piVar4 = (int *)*piVar1; piVar4 != piVar1; piVar4 = (int *)*piVar4) {
        iVar5 = piVar4[2];
        piVar2 = (int *)(iVar5 + 0x244);
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 != 0) {
          LOCK();
          *piVar2 = 0;
          UNLOCK();
          FUN_00931a70(iVar5 + 8);
        }
      }
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        piVar2 = (int *)*piVar4;
        if ((int *)piVar4[2] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[2] + 8))();
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar2;
      }
      *piVar1 = (int)piVar1;
      piVar6[0xf] = (int)piVar1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x138));
  return;
}

// FUN_008d6b20 @ 0x008d6b20 (SporeApp(V2).c:766745) [vcall_this]
int FUN_008d6b20(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int local_c;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x138),(uint *)&DAT_01436624);
  piVar4 = *(int **)((int)this + 0x94);
  local_c = 0;
  for (; piVar4 != (int *)((int)this + 0x90); piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar1 = piVar4 + 4;
    if ((param_2 == (int *)0x0) || (cVar3 = (**(code **)(*param_2 + 4))((void *)(param_2), piVar1), cVar3 != '\0')) {
      if (param_1 != (void *)0x0) {
        piVar2 = *(int **)((int)param_1 + 4);
        if (piVar2 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar2 + 3;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar1;
            piVar2[1] = piVar4[5];
            piVar2[2] = piVar4[6];
          }
        }
        else {
          FUN_004e3e10(param_1,piVar2,piVar1);
        }
      }
      local_c = local_c + 1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x138));
  return local_c;
}

// FUN_008d6c40 @ 0x008d6c40 (SporeApp(V2).c:766804) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008d6c40_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000008;
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  uint uVar2;
#define local_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x138);
  FUN_009221b0(this_00,(uint *)&DAT_01436624);
  if (*param_1 == 0x2e) {
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    FUN_00579a90(local_24,param_1);
    FUN_008d6580(local_14,local_24,(undefined4 *)&stack0x00000008);
    if ((2 < (int)(local_24[2] - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
      FUN_00f47380(local_24[0]);
    }
    FUN_008d69f0((void *)((int)this + 0x6c),local_24,local_14);
    if ((2 < (int)(local_c - local_14[0] & 0xfffffffeU)) && (local_14[0] != 0)) {
      FUN_00f47380(local_14[0]);
    }
    LVar1 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this_00);
  return uVar2 & 0xffffff00;
}
#undef local_24
#undef local_14
#undef local_c

// FUN_008d6ed0 @ 0x008d6ed0 (SporeApp(V2).c:766917) [ci_lift, frame, regvars, vcall_this]
uint FUN_008d6ed0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x9d8);
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 in_EAX;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 uVar7;
#define uStack_9d4 GHIDRA_FVAR(undefined4, 0x9d4)
#define uStack_9d0 GHIDRA_FVAR(undefined4, 0x9d0)
#define iStack_9cc GHIDRA_FVAR(int, 0x9cc)
#define puStack_9c8 GHIDRA_FVAR(undefined *, 0x9c8)
#define puStack_9c4 GHIDRA_FVAR(undefined *, 0x9c4)
#define puStack_9c0 GHIDRA_FVAR(undefined2 *, 0x9c0)
#define local_9b8 GHIDRA_FARR(int, [13], 0x9b8)
#define local_984 GHIDRA_FVAR(char, 0x984)
#define local_983 GHIDRA_FVAR(char, 0x983)
#define local_982 GHIDRA_FARR(char, [254], 0x982)
#define local_884 GHIDRA_FARR(short, [32], 0x884)
#define local_844 GHIDRA_FARR(WCHAR, [260], 0x844)
#define local_63c GHIDRA_FARR(int, [139], 0x63c)
#define local_410 GHIDRA_FARR(wchar_t, [260], 0x410)
#define local_208 GHIDRA_FARR(wchar_t, [259], 0x208)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar7 = 0;
  if ((char)param_1[3] != '\0') {
    wcsncpy(local_208,(wchar_t *)param_1[7],0x104);
    local_2 = 0;
    while( true ) {
      EA_IO_ConcatenatePathComponents(local_844,local_208,L"DDFMap.txt");
      uVar4 = FUN_00931fa0(local_844);
      if ((char)uVar4 != '\0') break;
      FUN_0092fee0(local_844,8);
      uVar4 = FUN_009302b0(local_844,local_410,2);
      if (uVar4 != 2) {
        return uVar4 & 0xffffff00;
      }
    }
    sym_0FileStream(local_63c,local_844);
    bVar3 = EA_IO_FileStream_Open(local_63c,1,6,1,0);
    uVar7 = 0;
    if (bVar3) {
      FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x4e),(uint *)&DAT_01436624);
      bVar3 = false;
      EA_IO_FileStream_AddRef((int)local_63c);
      sym_0StreamBuffer(local_9b8,0x400,0,local_63c);
      uVar4 = ReadLine(local_9b8,&local_984);
      while (uVar4 < 0xfffffffe) {
        if (((uVar4 < 0xc) || (local_984 != '0')) || ((local_983 != 'x' && (local_983 != 'X')))) {
          if ((4 < uVar4) && (local_984 == 'g')) {
            if ((local_982[0] == '0') && ((local_982[1] == 'x' || (local_982[1] == 'X')))) {
              uVar5 = strtoul(local_982 + 2,(char **)0x0,0x10);
              param_1[0x2b] = uVar5;
            }
            else {
              pcVar6 = local_982;
              do {
                cVar2 = *pcVar6;
                if ((((cVar2 == '\0') || (cVar2 == ' ')) || (cVar2 == '\t')) ||
                   ((cVar2 == '/' || (cVar2 == '#')))) break;
                pcVar6 = pcVar6 + 1;
              } while (pcVar6 < local_982 + 0xfd);
              puStack_9c8 = &_Src_01667bac;
              puStack_9c4 = &_Src_01667bac;
              *pcVar6 = '\0';
              puStack_9c0 = &DAT_01667bae;
              FUN_0041e050(&puStack_9c8,L"%hs!");
              uStack_9d4 = 0;
              uStack_9d0 = 0;
              iStack_9cc = 0;
              if ((code *)param_1[0x2d] == (code *)0x0) {
                (*(code *)PTR_FUN_0154c464)(&uStack_9d4,puStack_9c8,0,0,0,0);
              }
              else {
                (*(code *)param_1[0x2d])(puStack_9c8,0,puStack_9c8,&uStack_9d4);
              }
              param_1[0x2b] = iStack_9cc;
              if ((2 < (int)((int)puStack_9c0 - (int)puStack_9c8 & 0xfffffffeU)) &&
                 (puStack_9c8 != (undefined *)0x0)) {
                FUN_00f47380((int)puStack_9c8);
              }
            }
          }
        }
        else {
          local_982[8] = 0;
          uVar5 = strtoul(local_982,(char **)0x0,0x10);
          uVar4 = 0;
          do {
            cVar2 = local_982[uVar4 + 9];
            if ((cVar2 == '\0') || (cVar2 < '!')) break;
            local_884[uVar4] = (short)cVar2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x1f);
          local_884[uVar4] = 0;
          if (!bVar3) {
            FUN_008d6be0(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
            piVar1 = param_1 + 0x1c;
            *piVar1 = (int)piVar1;
            param_1[0x1d] = (int)piVar1;
            param_1[0x1e] = 0;
            *(undefined1 *)(param_1 + 0x1f) = 0;
            param_1[0x20] = 0;
            bVar3 = true;
          }
          (**(code **)(*param_1 + 0x4c))((void *)(param_1), local_884,uVar5);
        }
        uVar4 = ReadLine(local_9b8,&local_984);
      }
      uVar7 = 1;
      sym_1StreamBuffer(local_9b8);
      FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x4e));
    }
    in_EAX = EA_IO_FileStream_FileStream(local_63c);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar7);
}
#undef uStack_9d4
#undef uStack_9d0
#undef iStack_9cc
#undef puStack_9c8
#undef puStack_9c4
#undef puStack_9c0
#undef local_9b8
#undef local_984
#undef local_983
#undef local_982
#undef local_884
#undef local_844
#undef local_63c
#undef local_410
#undef local_208
#undef local_2

// FUN_008d72f0 @ 0x008d72f0 (SporeApp(V2).c:767105)
undefined4 FUN_008d72f0(int param_1)
{
  int iVar1;
  
  FUN_008d6770(param_1);
  FUN_008d6d90((void *)(param_1 + 0x8c),*(undefined4 **)(param_1 + 0x98));
  iVar1 = param_1 + 0x90;
  *(int *)(param_1 + 0x94) = iVar1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_008d6be0((void *)(param_1 + 0x6c),*(undefined4 **)(param_1 + 0x78));
  iVar1 = param_1 + 0x70;
  *(int *)(param_1 + 0x74) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_008d7400 @ 0x008d7400 (SporeApp(V2).c:767131)
undefined4 * FUN_008d7400(void *this, short *param_1, int param_2)
{
  int *this_00;
  int iVar1;
  short sVar2;
  short *psVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01436700;
  *(undefined ***)((int)this + 4) = &PTR_FUN_01482d1c;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  this_00 = (int *)((int)this + 0x1c);
  *this_00 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x24) = &DAT_01667bae;
  FUN_00925f30((void *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x10),0x20,0x24);
  FUN_00925f30((void *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x10),0x80,0x48);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(void **)((int)this + 0x84) = (void *)((int)this + 0x2c);
  *(undefined4 *)((int)this + 0x88) = 0;
  iVar1 = (int)this + 0x70;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x74) = iVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  iVar1 = (int)this + 0x90;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(int *)((int)this + 0xa4) = (int)this + 0x4c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x94) = iVar1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined1 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  sym_0Mutex((void *)((int)this + 0x138),(char *)0x0,'\x01');
  if (param_1 != (short *)0x0) {
    sVar2 = *param_1;
    psVar3 = param_1;
    while (sVar2 != 0) {
      psVar3 = psVar3 + 1;
      sVar2 = *psVar3;
    }
    FUN_00423650(this_00,param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
    FUN_00931770(this_00);
  }
  Memset32((undefined4 *)((int)this + 0xb8),0,0x20);
  return this;
}

// FUN_008d7570 @ 0x008d7570 (SporeApp(V2).c:767203) [ci_lift, vcall_unknown_this]
void FUN_008d7570_ghidra(int *param_1)
{
  code *pcVar1;
  int iVar2;
  
  *param_1 = (int)&PTR_FUN_01436700;
  param_1[1] = (int)&PTR_FUN_01482d1c;
  if (param_1[6] != 0) {
    FUN_008d72f0((int)param_1);
  }
  if ((char)param_1[3] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x1c);
    *(undefined1 *)(param_1 + 3) = 0;
    (*pcVar1)();
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x4e));
  FUN_008d6d90(param_1 + 0x23,(undefined4 *)param_1[0x26]);
  FUN_008d6be0(param_1 + 0x1b,(undefined4 *)param_1[0x1e]);
  sym_1TraceHelper(param_1 + 0x13);
  sym_1TraceHelper(param_1 + 0xb);
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

// FUN_008d7610 @ 0x008d7610 (SporeApp(V2).c:767235) [frame, vcall_this]
void FUN_008d7610(void *this, uint *param_1, short *param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x60);
  uint *puVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = (uint *)((int)this + (param_1[1] >> 5 & 0x1f) * 4 + 0xb8);
  *puVar1 = *puVar1 | 1 << ((byte)param_1[1] & 0x1f);
  local_60 = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_50 = param_3;
  local_48 = &local_48;
  local_4c = param_4;
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = param_1[2];
  local_58 = &DAT_01667bae;
  local_44 = local_48;
  FUN_008d6970(local_28,&local_60);
  FUN_008d7220((void *)((int)this + 0x8c),&param_3,&local_38);
  iVar3 = param_3;
  if (*(int *)(param_3 + 0x20) == *(int *)(param_3 + 0x24)) {
    sVar2 = *param_2;
    psVar5 = param_2;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      sVar2 = *psVar5;
    }
    FUN_00423650((void *)(param_3 + 0x20),param_2,param_2 + ((int)psVar5 - (int)param_2 >> 1));
  }
  piVar4 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)(*param_5 + 4))((void *)(param_5));
    iVar3 = *(int *)(iVar3 + 0x38);
    piVar6 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar6 + 2 != (int *)0x0) {
      piVar6[2] = (int)piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *piVar6 = iVar3;
    piVar6[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar6;
    *(int **)(iVar3 + 4) = piVar6;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  FUN_0060c4a0(local_10);
  if ((2 < (int)(iStack_20 - local_28[0] & 0xfffffffeU)) && (local_28[0] != 0)) {
    FUN_00f47380(local_28[0]);
  }
  FUN_0060c4a0(&local_48);
  if ((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (undefined *)0x0)) {
    FUN_00f47380((int)local_60);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef iStack_20
#undef local_10

// FUN_008d7960 @ 0x008d7960 (SporeApp(V2).c:767382) [frame]
int FUN_008d7960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_54 = 0;
  if (*(char *)((int)this + 0xc) != '\0') {
    uVar1 = FUN_009322b0(*(LPCWSTR *)((int)this + 0x1c));
    if ((char)uVar1 != '\0') {
      FUN_008d6ed0(this);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_50[0] = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      local_50[1] = 0;
      FUN_005f9680(local_30,local_50);
      if (*(char *)((int)this + 0x15) == '\0') {
        FUN_0092ef40(*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,0x100000,'\x01');
      }
      else {
        FUN_0092f220(&local_40,*(short **)((int)this + 0x1c),local_30,(short *)0x0,2,'\x01',0,
                     0x100000,1);
      }
      local_50[0] = local_18;
      iVar3 = local_1c;
      iVar4 = local_28;
      iVar5 = local_20;
      if (local_28 != local_18) {
        do {
          iVar2 = FUN_008d77a0(this,*(wint_t **)(iVar4 + 4),*(int *)(iVar4 + 0x20),
                               *(int *)(iVar4 + 0x24),param_1);
          local_54 = local_54 + iVar2;
          iVar4 = iVar4 + 0x30;
          if (iVar4 == iVar5) {
            iVar4 = *(int *)(iVar3 + 4);
            iVar3 = iVar3 + 4;
            iVar5 = iVar4 + 0xc0;
          }
        } while (iVar4 != local_50[0]);
      }
      FUN_005f96c0(local_30);
      return local_54;
    }
  }
  return 0;
}
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
