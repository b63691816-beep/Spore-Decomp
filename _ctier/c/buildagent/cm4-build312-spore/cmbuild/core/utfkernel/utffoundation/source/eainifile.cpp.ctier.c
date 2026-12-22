/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_00933040 @ 0x00933040 (SporeApp(V2).c:836151) [regvars, vcall_this]
undefined4 FUN_00933040(void *this, short *param_1)
{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  undefined4 uVar3;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    if (*(char *)((int)this + 0x442) == '\0') {
      *(undefined4 *)((int)this + 0x438) = 0;
    }
    if (*(int *)((int)this + 0x438) == 0) {
      psVar2 = param_1;
      do {
        sVar1 = *psVar2;
        *(short *)((int)this + (4 - (int)param_1) + (int)psVar2) = sVar1;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      uVar3 = (**(code **)(*(int *)((int)this + 0x20c) + 0x3c))((void *)((int)this + 0x20c), param_1);
      *(int *)((int)this + 0x438) = (int)this + 0x20c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00933120 @ 0x00933120 (SporeApp(V2).c:836182) [regvars, vcall_this]
undefined4 FUN_00933120(void *this, uint param_1)
{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  __time64_t _Var5;
  __time64_t _Var6;
  byte bStack_4;
  
  if (*(int **)((int)this + 0x438) != (int *)0x0) {
    uVar4 = param_1;
    if ((param_1 & 2) != 0) {
      uVar4 = param_1 | 1;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 0x438) + 0x10))((void *)(*(int *)((int)this + 0x438)));
    if (uVar2 == uVar4) {
      *(byte *)((int)this + 0x440) = (byte)(uVar4 >> 1) & 1;
LAB_0093322e: ;
      uVar3 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
      *(undefined4 *)((int)this + 0x43c) = uVar3;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    in_EAX = (int)this + 0x20c;
    if (*(uint *)((int)this + 0x438) == in_EAX) {
      _Var5 = _time64((__time64_t *)0x0);
      do {
        _Var6 = _time64((__time64_t *)0x0);
        in_EAX = (uint)_Var6;
        if (_Var5 + 3 <= _Var6) break;
        param_1 = 0xfa;
        FUN_00921df0(&param_1);
        cVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0x4c))
                          ((void *)((int)this + 0x20c), uVar4,((uVar4 & 2) != 0) + '\x03',~(uVar4 >> 1) & 1,0);
        if (cVar1 != '\0') {
          bStack_4 = (byte)(uVar4 >> 1);
          *(byte *)((int)this + 0x440) = bStack_4 & 1;
          goto LAB_0093322e;
        }
        in_EAX = FUN_00931fa0((LPCWSTR)((int)this + 4));
      } while ((char)in_EAX != '\0');
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_009332d0 @ 0x009332d0 (SporeApp(V2).c:836232)
int FUN_009332d0(void *this, int param_1, int param_2)
{
  void *pvVar1;
  
  pvVar1 = *(void **)((int)this + 0x100);
  if (((pvVar1 != (void *)param_1) && (param_1 != 0)) && (param_2 != 0)) {
    if ((pvVar1 != this) && (*(void **)((int)this + 0x104) != pvVar1)) {
      FUN_00f47380((int)pvVar1);
      *(void **)((int)this + 0x100) = this;
    }
    *(int *)((int)this + 0x100) = param_1;
    *(int *)((int)this + 0x108) = param_2;
    pvVar1 = (void *)param_1;
  }
  return (int)pvVar1;
}

// FUN_00933320 @ 0x00933320 (SporeApp(V2).c:836252)
void FUN_00933320(void *this, uint param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = *(void **)((int)this + 0x200);
  if (*(uint *)((int)this + 0x208) < param_1) {
    if ((pvVar1 != this) && (*(void **)((int)this + 0x204) != pvVar1)) {
      FUN_00f47380((int)pvVar1);
      *(void **)((int)this + 0x200) = this;
    }
    uVar2 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)param_1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 2),"EAIniFile",0);
    *(undefined4 *)((int)this + 0x200) = uVar2;
    *(uint *)((int)this + 0x208) = param_1;
  }
  return;
}

// FUN_00933390 @ 0x00933390 (SporeApp(V2).c:836274)
void FUN_00933390(void *this, uint param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = *(void **)((int)this + 0x100);
  if (*(uint *)((int)this + 0x108) < param_1) {
    if ((pvVar1 != this) && (*(void **)((int)this + 0x104) != pvVar1)) {
      FUN_00f47380((int)pvVar1);
      *(void **)((int)this + 0x100) = this;
    }
    uVar2 = DoAllocateBuckets_e68c90(param_1,"EAIniFile",0);
    *(undefined4 *)((int)this + 0x100) = uVar2;
    *(uint *)((int)this + 0x108) = param_1;
  }
  return;
}

// FUN_00933850 @ 0x00933850 (SporeApp(V2).c:836322) [ci_lift, frame, regvars, vcall_this]
size_t FUN_00933850_ghidra(void *this, size_t param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x10);
  size_t sVar1;
  int unaff_ESI;
  wchar_t *unaff_retaddr;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  sVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,param_2,&local_10);
  if (-1 < (int)sVar1) {
    if ((int)sVar1 < (int)param_1) {
      param_1 = sVar1;
    }
    wcsncpy(unaff_retaddr,param_2,param_1);
    unaff_retaddr[param_1 - 1] = L'\0';
  }
  if ((2 < (int)(unaff_ESI - (int)param_2 & 0xfffffffeU)) && (param_2 != (wchar_t *)0x0)) {
    FUN_00f47380((int)param_2);
  }
  return sVar1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_009338e0 @ 0x009338e0 (SporeApp(V2).c:836351) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_009338e0_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int unaff_ESI;
  undefined4 uVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  uVar2 = 0;
  local_8 = &DAT_01667bae;
  iVar3 = param_3;
  iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,param_3,&local_10);
  if (iVar1 != 0) {
    uVar2 = thunk_FUN_00939a60(iVar3,param_1,(int)&param_2);
  }
  if ((2 < (int)(unaff_ESI - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  return uVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00933980 @ 0x00933980 (SporeApp(V2).c:836393) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00933980_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  LPCWSTR unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  iVar2 = FUN_0093c920(*(int *)((int)this + 0x43c));
  if (iVar2 == 2) {
    uVar3 = (**(code **)(*(int *)this + 0x58))((void *)(this), param_1);
    return uVar3;
  }
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  cVar1 = (**(code **)(*(int *)this + 0x54))((void *)(this), &local_10);
  if (cVar1 != '\0') {
    FUN_0093cfb0(unaff_ESI,(int)local_10 - (int)unaff_ESI,8,param_1);
    if ((1 < (int)local_c - (int)unaff_ESI) && (unaff_ESI != (LPCWSTR)0x0)) {
      unaff_ESI = (LPCWSTR)FUN_00f47380((int)unaff_ESI);
    }
    return CONCAT31((int3)((uint)unaff_ESI >> 8),1);
  }
  if ((1 < (int)local_c - (int)unaff_ESI) && (unaff_ESI != (LPCWSTR)0x0)) {
    unaff_ESI = (LPCWSTR)FUN_00f47380((int)unaff_ESI);
  }
  return (uint)unaff_ESI & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00933b70 @ 0x00933b70 (SporeApp(V2).c:836505) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00933b70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffbb;
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 *unaff_retaddr;
  char cVar5;
#define acStack_44 GHIDRA_FARR(char, [68], 0x44)
  
  acStack_44[2] = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x438) + 0x24))((void *)(*(int *)(param_1 + 0x438)), 0);
  bVar1 = false;
  if ((undefined1 *)*unaff_retaddr != (undefined1 *)unaff_retaddr[1]) {
    *(undefined1 *)*unaff_retaddr = 0;
    unaff_retaddr[1] = *unaff_retaddr;
  }
  memset(acStack_44,0,0x40);
while (true) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x438) + 0x30))((void *)(*(int *)(param_1 + 0x438)), acStack_44,0x40);
    if ((iVar3 != 0) && (iVar3 != -1)) {
      iVar4 = 0;
      cVar5 = (char)((uint)unaff_EBX >> 0x18);
      unaff_EBX = CONCAT13(cVar5,0x10000);
      if (0 < iVar3) {
        do {
          if ((acStack_44[iVar4] == '\r') || (acStack_44[iVar4] == '\n')) {
            bVar1 = true;
            (**(code **)(**(int **)(param_1 + 0x438) + 0x28))((void *)(*(int *)(param_1 + 0x438)), iVar4 + iVar2,0);
            goto LAB_00933c10;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      goto LAB_00933c46;
    }
    goto LAB_00933c72;
    while ((cVar5 == '\r' || (cVar5 == '\n'))) {
  LAB_00933c10: ;
      iVar2 = (**(code **)(**(int **)(param_1 + 0x438) + 0x30))((void *)(*(int *)(param_1 + 0x438)), &stack0xffffffbb,1);
      if (iVar2 != 1) goto LAB_00933c46;
    }
    (**(code **)(**(int **)(param_1 + 0x438) + 0x28))((void *)(*(int *)(param_1 + 0x438)), 0xffffffff,1);
  LAB_00933c46: ;
    FUN_00455d60(unaff_retaddr,acStack_44,acStack_44 + iVar4);
    iVar3 = (**(code **)(**(int **)(param_1 + 0x438) + 0x24))((void *)(*(int *)(param_1 + 0x438)), 0);
    iVar2 = iVar3;
    if (bVar1) {
  LAB_00933c72: ;
      return CONCAT31((int3)((uint)iVar3 >> 8),(char)((uint)unaff_EBX >> 0x10));
    }
}
}
#undef acStack_44

// FUN_00933ef0 @ 0x00933ef0 (SporeApp(V2).c:836612) [frame, vcall_this]
int FUN_00933ef0(void *this, int *param_1, short *param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  short *psVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
#define psStack_40 GHIDRA_FVAR(short *, 0x40)
#define psStack_3c GHIDRA_FVAR(short *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  psVar2 = param_2;
  piVar1 = param_1;
  if ((((*(int *)((int)this + 0x438) != 0) && (param_1 != (int *)0x0)) && ((short)*param_1 != 0)) &&
     ((param_2 != (short *)0x0 && (*param_2 != 0)))) {
    if ((*(char *)((int)this + 0x442) == '\0') &&
       (cVar3 = (**(code **)(*(int *)this + 0x50))((void *)(this), 1), cVar3 == '\0')) {
      if (*(char *)((int)this + 0x441) == '\0') {
        (**(code **)(*(int *)this + 0x1c))((void *)(this));
        return -1;
      }
    }
    else {
      FUN_0041df50(local_10,(short *)piVar1);
      FUN_005e8e80(local_10);
      FUN_0041df50(aiStack_20,psVar2);
      FUN_005e8e80(aiStack_20);
      FUN_005e96f0((void *)((int)this + 0x444),(int *)&param_1,local_10);
      if (param_1 == (int *)((int)this + 0x448)) {
        if (*(char *)((int)this + 0x441) == '\0') {
          (**(code **)(*(int *)this + 0x1c))((void *)(this));
        }
      }
      else {
        cVar3 = (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), param_1[8],0);
        if (cVar3 == '\0') {
          if (*(char *)((int)this + 0x441) == '\0') {
            (**(code **)(*(int *)this + 0x1c))((void *)(this));
          }
        }
        else {
          puStack_28 = &DAT_01667bae;
          puStack_38 = &DAT_01667bae;
          puStack_30 = &_Src_01667bac;
          puStack_2c = &_Src_01667bac;
          psStack_40 = (short *)&_Src_01667bac;
          psStack_3c = (short *)&_Src_01667bac;
          cVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &psStack_40);
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &psStack_40);
            while (cVar3 != '\0') {
              FUN_00554170(&psStack_40);
              if ((((int)psStack_3c - (int)psStack_40 & 0xfffffffeU) != 0) && (*psStack_40 != 0x3b))
              {
                if (*psStack_40 == 0x5b) {
                  if (psStack_40 != psStack_3c) {
                    *psStack_40 = 0;
                    psStack_3c = psStack_40;
                  }
                  break;
                }
                uVar4 = FUN_004f6ab0(&psStack_40,0x3d,0);
                if (uVar4 != 0xffffffff) {
                  FUN_006ab800(&puStack_30,(int *)&psStack_40,0,uVar4);
                  FUN_005541e0(&puStack_30);
                  FUN_005e8e80(&puStack_30);
                  uVar5 = FUN_0087d9a0(&puStack_30,aiStack_20);
                  if ((char)uVar5 != '\0') {
                    WString_Erase(&psStack_40,0,uVar4 + 1);
                    FUN_0057eda0(&psStack_40);
                    FUN_0057cb60(param_3,&psStack_40);
                    if (*(char *)((int)this + 0x441) == '\0') {
                      (**(code **)(*(int *)this + 0x1c))((void *)(this));
                    }
                    iVar6 = (int)psStack_3c - (int)psStack_40;
                    FUN_00933960((int *)&psStack_40);
                    FUN_00933960((int *)&puStack_30);
                    FUN_00933960(aiStack_20);
                    FUN_00933960(local_10);
                    return iVar6 >> 1;
                  }
                }
              }
              cVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &psStack_40);
            }
          }
          if (*(char *)((int)this + 0x441) == '\0') {
            (**(code **)(*(int *)this + 0x1c))((void *)(this));
          }
          FUN_00933960((int *)&psStack_40);
          FUN_00933960((int *)&puStack_30);
        }
      }
      FUN_00933960(aiStack_20);
      FUN_00933960(local_10);
    }
  }
  return -1;
}
#undef psStack_40
#undef psStack_3c
#undef puStack_38
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef aiStack_20
#undef local_10

// FUN_009341b0 @ 0x009341b0 (SporeApp(V2).c:836721) [frame, vcall_this]
bool FUN_009341b0(void *this, short *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int *piVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(char *)((int)this + 0x442) == '\0') {
    cVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), 1);
    if (cVar2 == '\0') {
      return false;
    }
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  FUN_005e8e80(local_10);
  if (*(char *)((int)this + 0x441) == '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  piVar3 = (int *)FUN_005e96f0((void *)((int)this + 0x444),(int *)&param_1,local_10);
  iVar1 = *piVar3;
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return iVar1 != (int)this + 0x448;
}
#undef local_10

// FUN_009344b0 @ 0x009344b0 (SporeApp(V2).c:836893) [ci_lift, code_label, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_009344b0_ghidra(void *this, short *param_1, short *param_2)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00934602();
  extern uint LAB_009349fa();
  extern uint LAB_00934cec();
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff6c;
  longlong lVar1;
  bool bVar2;
  short *psVar3;
  char cVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar13;
  int iVar14;
#define auStack_88 GHIDRA_FARR(undefined1, [4], 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(short *, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define auStack_4c GHIDRA_FARR(undefined4, [2], 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  if ((((*(int **)((int)this + 0x438) == (int *)0x0) || (param_1 == (short *)0x0)) ||
      (*param_1 == 0)) || ((param_2 == (short *)0x0 || (*param_2 == 0)))) goto LAB_00934cec;
  local_5c = &DAT_01667bae;
  local_7c = &DAT_01667bae;
  local_64 = &_Src_01667bac;
  local_60 = &_Src_01667bac;
  local_84 = &_Src_01667bac;
  local_80 = &_Src_01667bac;
  uVar5 = (**(code **)(**(int **)((int)this + 0x438) + 0x10))((void *)(*(int *)((int)this + 0x438)));
  if ((uVar5 & 2) == 0) {
    if (*(int *)((int)this + 0x438) == (int)this + 0x20c) {
      uVar5 = FUN_00931fa0((LPCWSTR)((int)this + 4));
      if ((char)uVar5 != '\0') goto LAB_00934602;
      *(undefined1 *)((int)this + 0x442) = 0;
      cVar4 = (**(code **)(*(int *)this + 0x48))((void *)(this));
      if (cVar4 != '\0') {
        FUN_0041e050(&local_64,L"[%s]%s");
        FUN_0041e050(&local_84,L"%ls = %ls%ls");
        (**(code **)(*(int *)this + 0x60))((void *)(this));
        (**(code **)(*(int *)this + 0x60))((void *)(this), unaff_EBX);
        if (*(char *)((int)this + 0x441) == '\0') {
          (**(code **)(*(int *)this + 0x1c))((void *)(this));
        }
        goto LAB_009345e1;
      }
    }
  }
  else {
LAB_00934602: ;
    if ((*(char *)((int)this + 0x442) != '\0') ||
       (cVar4 = (**(code **)(*(int *)this + 0x50))((void *)(this)), cVar4 != '\0')) {
      if ((*(char *)((int)this + 0x440) == '\0') &&
         (iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x14))((void *)(*(int *)((int)this + 0x438))), iVar7 == 0)) {
        (**(code **)(**(int **)((int)this + 0x438) + 0x18))((void *)(*(int *)((int)this + 0x438)));
      }
      iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x14))((void *)(*(int *)((int)this + 0x438)));
      if ((iVar7 == 0) || (cVar4 = (**(code **)(*(int *)this + 0x48))((void *)(this)), cVar4 != '\0')) {
        FUN_0041df50(aiStack_54,param_1);
        FUN_005e8e80(aiStack_54);
        FUN_0041df50(aiStack_10,param_2);
        FUN_005e8e80(aiStack_10);
        FUN_005e96f0((void *)((int)this + 0x444),(int *)&puStack_74,aiStack_54);
        if (puStack_74 == (undefined *)((int)this + 0x448)) {
          iVar14 = 0;
          (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)));
          iVar13 = 0;
          bVar2 = false;
          iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x24))((void *)(*(int *)((int)this + 0x438)));
          if (0 < iVar7) {
            local_80 = (undefined *)0x0;
            (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), 0xfffffffe,1);
            iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x30))((void *)(*(int *)((int)this + 0x438)), auStack_88,2);
            if ((iVar7 == 2) && (((short)local_80 == 0xd || ((short)local_80 == 10)))) {
              bVar2 = true;
            }
          }
          iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x1c))((void *)(*(int *)((int)this + 0x438)));
          if ((iVar7 != 0) && (!bVar2)) {
            FUN_0041e050(&puStack_70,&DAT_0143e7b4);
          }
          (**(code **)(*(int *)this + 0x60))((void *)(this), puStack_70,(int)puStack_6c - (int)puStack_70 >> 1);
          (**(code **)(**(int **)((int)this + 0x438) + 0x24))((void *)(*(int *)((int)this + 0x438)), 0);
          FUN_0041e050(&local_7c,L"[%s]%s");
          (**(code **)(*(int *)this + 0x60))((void *)(this), local_7c,iStack_78 - (int)local_7c >> 1);
          FUN_0041e050((undefined4 *)&stack0xffffff5c,L"%ls = %ls%ls");
          (**(code **)(*(int *)this + 0x60))((void *)(this), iVar13,iVar14 - iVar13 >> 1);
          puVar8 = FUN_008d6580(aiStack_54,&local_64,&local_84);
          FUN_00934390((void *)((int)this + 0x444),&local_84,puVar8);
          FUN_00933960(aiStack_54);
          FUN_0041df50(aiStack_54,param_1);
          puVar8 = FUN_0088c0d0(aiStack_40,&local_64,aiStack_54);
          FUN_00615050((void *)((int)this + 0x460),&local_84,puVar8);
          FUN_00614c00(aiStack_40);
          FUN_00933960(aiStack_54);
          if (*(char *)((int)this + 0x441) == '\0') {
            (**(code **)(*(int *)this + 0x1c))((void *)(this));
          }
LAB_00934875: ;
          FUN_00933960(aiStack_20);
          FUN_00933960((int *)&local_64);
LAB_009345e1: ;
          FUN_00933960((int *)&stack0xffffff6c);
          uVar6 = FUN_00933960((int *)&puStack_74);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        uVar5 = *(uint *)(puStack_74 + 0x20);
        uVar9 = (**(code **)(**(int **)((int)this + 0x438) + 0x1c))((void *)(*(int *)((int)this + 0x438)));
        if ((uVar5 < uVar9) &&
           (cVar4 = (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438))), cVar4 != '\0')) {
          puStack_30 = &_Src_01667bac;
          puStack_2c = &_Src_01667bac;
          puStack_28 = &DAT_01667bae;
          FUN_0041df50(&iStack_44,param_2);
          puStack_74 = &_Src_01667bac;
          puStack_70 = &_Src_01667bac;
          puStack_6c = &DAT_01667bae;
          FUN_005e8e80(&iStack_44);
          cVar4 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
          if (cVar4 != '\0') {
            iVar13 = 0;
            iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x24))((void *)(*(int *)((int)this + 0x438)));
            cVar4 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
            if (cVar4 != '\0') {
LAB_00934930: ;
              FUN_00554170(&local_7c);
              if (((iStack_78 - (int)local_7c & 0xfffffffeU) == 0) || (*local_7c == 0x3b))
              goto LAB_009349d3;
              if (*local_7c != 0x5b) {
                uVar5 = FUN_004f6ab0(&local_7c,0x3d,0);
                if (uVar5 != 0xffffffff) {
                  FUN_006ab800(&iStack_38,(int *)&local_7c,0,uVar5);
                  FUN_005541e0(&iStack_38);
                  FUN_005e8e80(&iStack_38);
                  if (iStack_38 != iStack_34) {
                    WString_Erase(&local_7c,0,uVar5 + 1);
                    FUN_0057eda0(&local_7c);
                  }
                }
                uVar6 = FUN_0087d9a0(&iStack_38,auStack_4c);
                if ((char)uVar6 == '\0') goto LAB_009349d3;
                iVar14 = (**(code **)(**(int **)((int)this + 0x438) + 0x24))((void *)(*(int *)((int)this + 0x438)));
                iVar10 = (**(code **)(**(int **)((int)this + 0x438) + 0x1c))((void *)(*(int *)((int)this + 0x438)));
                lVar1 = (ulonglong)(uint)(iVar10 - iVar14) * 2;
                iVar11 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,
                                      "EAIniFile",0);
                iVar14 = (**(code **)(**(int **)((int)this + 0x438) + 0x30))((void *)(*(int *)((int)this + 0x438)), iVar11,iVar10 - iVar14)
                ;
                if (iVar14 != -1) {
                  (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), iVar7,0);
                  FUN_0041e050((undefined4 *)&stack0xffffff64,L"%ls = %ls%ls");
                  (**(code **)(*(int *)this + 0x60))((void *)(this), iVar13,unaff_EDI - iVar13 >> 1);
                  psVar3 = &DAT_0143e780;
                  do {
                    psVar12 = psVar3;
                    psVar3 = psVar12 + 1;
                  } while (*psVar12 != 0);
                  (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_0143e780,(int)(psVar12 + -(int)((uint)GIMG(0x143e780) / 2u)) >> 1);
                  (**(code **)(**(int **)((int)this + 0x438) + 0x38))((void *)(*(int *)((int)this + 0x438)), iVar11,iVar14);
                  iVar7 = **(int **)((int)this + 0x438);
                  uVar6 = (**(code **)(iVar7 + 0x24))(0);
                  (**(code **)(iVar7 + 0x20))(uVar6);
                }
                FUN_00f47380(iVar11);
                *(undefined1 *)((int)this + 0x442) = 0;
                if (*(char *)((int)this + 0x441) == '\0') {
                  (**(code **)(*(int *)this + 0x1c))((void *)(this));
                }
                goto LAB_00934b49;
              }
              iVar14 = (**(code **)(**(int **)((int)this + 0x438) + 0x1c))((void *)(*(int *)((int)this + 0x438)));
              lVar1 = (ulonglong)(uint)(iVar14 - iVar7) * 2;
              iVar10 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,
                                    "EAIniFile",0);
              (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), iVar7);
              iVar14 = (**(code **)(**(int **)((int)this + 0x438) + 0x30))((void *)(*(int *)((int)this + 0x438)), iVar10,iVar14 - iVar7);
              if (iVar14 != -1) {
                (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), iVar7,0);
                FUN_0041e050((undefined4 *)&stack0xffffff64,L"%ls = %ls%ls");
                (**(code **)(*(int *)this + 0x60))((void *)(this), iVar13,unaff_EDI - iVar13 >> 1);
                (**(code **)(**(int **)((int)this + 0x438) + 0x38))((void *)(*(int *)((int)this + 0x438)), iVar10,iVar14);
                iVar7 = **(int **)((int)this + 0x438);
                uVar6 = (**(code **)(iVar7 + 0x24))(0);
                (**(code **)(iVar7 + 0x20))(uVar6);
              }
              FUN_00f47380(iVar10);
              *(undefined1 *)((int)this + 0x442) = 0;
              goto LAB_00934b37;
            }
LAB_009349fa: ;
            (**(code **)(**(int **)((int)this + 0x438) + 0x28))((void *)(*(int *)((int)this + 0x438)), 0);
            FUN_0041e050((undefined4 *)&stack0xffffff6c,L"%ls = %ls%ls");
            (**(code **)(*(int *)this + 0x60))((void *)(this), unaff_ESI,unaff_EBP - unaff_ESI >> 1);
LAB_00934b37: ;
            if (*(char *)((int)this + 0x441) == '\0') {
              (**(code **)(*(int *)this + 0x1c))((void *)(this));
            }
LAB_00934b49: ;
            FUN_00933960((int *)&local_84);
            FUN_00933960(aiStack_54);
            FUN_00933960(aiStack_40);
            goto LAB_00934875;
          }
          FUN_00933960((int *)&puStack_74);
          FUN_00933960(&iStack_44);
          FUN_00933960((int *)&puStack_30);
        }
        if (*(char *)((int)this + 0x441) == '\0') {
          (**(code **)(*(int *)this + 0x1c))((void *)(this));
        }
        FUN_00933960(aiStack_10);
        FUN_00933960(aiStack_54);
      }
    }
  }
  FUN_00933960((int *)&local_84);
  in_EAX = FUN_00933960((int *)&local_64);
LAB_00934cec: ;
  return in_EAX & 0xffffff00;
LAB_009349d3: ;
  iVar7 = (**(code **)(**(int **)((int)this + 0x438) + 0x24))((void *)(*(int *)((int)this + 0x438)));
  cVar4 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &local_80);
  if (cVar4 == '\0') goto LAB_009349fa;
  goto LAB_00934930;
}
#undef auStack_88
#undef local_84
#undef local_80
#undef local_7c
#undef iStack_78
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef local_64
#undef local_60
#undef local_5c
#undef aiStack_54
#undef auStack_4c
#undef iStack_44
#undef aiStack_40
#undef iStack_38
#undef iStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef aiStack_20
#undef aiStack_10

// FUN_00935040 @ 0x00935040 (SporeApp(V2).c:837301) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00935040_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e7c8;
  FUN_00615110((undefined4 *)param_1[0x11b]);
  FUN_00934460((undefined4 *)param_1[0x114]);
  return (undefined4)EA_IO_FileStream_FileStream(param_1 + 0x83);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00935450 @ 0x00935450 (SporeApp(V2).c:837313)
undefined4 * FUN_00935450(void *this, short *param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143e7c8;
  FUN_00931da0((void *)((int)this + 0x20c),(LPCSTR)0x0);
  *(undefined4 *)((int)this + 0x438) = 0;
  *(undefined4 *)((int)this + 0x43c) = 8;
  *(undefined1 *)((int)this + 0x440) = 0;
  *(undefined1 *)((int)this + 0x442) = 0;
  *(byte *)((int)this + 0x441) = param_2 & 1;
  *(undefined4 *)((int)this + 0x44c) = 0;
  *(undefined4 *)((int)this + 0x450) = 0;
  *(undefined4 *)((int)this + 0x454) = 0;
  iVar1 = (int)this + 0x448;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x44c) = iVar1;
  *(undefined4 *)((int)this + 0x450) = 0;
  *(undefined1 *)((int)this + 0x454) = 0;
  *(undefined4 *)((int)this + 0x458) = 0;
  *(undefined4 *)((int)this + 0x468) = 0;
  iVar1 = (int)this + 0x464;
  *(undefined4 *)((int)this + 0x46c) = 0;
  *(undefined4 *)((int)this + 0x470) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x468) = iVar1;
  *(undefined4 *)((int)this + 0x46c) = 0;
  *(undefined1 *)((int)this + 0x470) = 0;
  *(undefined4 *)((int)this + 0x474) = 0;
  *(undefined2 *)((int)this + 4) = 0;
  FUN_00933040(this,param_1);
  return this;
}

// FUN_00935560 @ 0x00935560 (SporeApp(V2).c:837365) [ci_lift, frame, vcall_this]
int FUN_00935560_ghidra(void *this, short *param_1, undefined *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  int *piVar8;
  short *psVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined2 *puVar15;
  short *psVar16;
  undefined *puVar17;
  short *_Dst;
  bool bVar18;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define asStack_7c GHIDRA_FARR(short, [4], 0x7c)
#define local_74 GHIDRA_FVAR(short *, 0x74)
#define local_70 GHIDRA_FVAR(short *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined2 *, 0x54)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define sStack_38 GHIDRA_FVAR(short, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined2, 0x34)
#define local_30 GHIDRA_FVAR(ushort *, 0x30)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  int iVar7;
  
  local_58 = &_Src_01667bac;
  local_74 = (short *)&_Src_01667bac;
  local_70 = (short *)&_Src_01667bac;
  puVar15 = &DAT_01667bae;
  local_84 = 0;
  local_5c = &_Src_01667bac;
  local_54 = &DAT_01667bae;
  local_6c = &DAT_01667bae;
  local_30 = (ushort *)0x0;
  local_2c = (ushort *)0x0;
  local_28 = 0;
  local_64 = this;
  FUN_00579a90(&local_30,param_1);
  puVar1 = local_30;
  puVar2 = local_2c;
  if ((*(char *)((int)this + 0x442) == '\0') &&
     (cVar5 = (**(code **)(*(int *)this + 0x50))((void *)(this), 1), puVar1 = local_30, puVar2 = local_2c,
     cVar5 == '\0')) {
    local_84 = -1;
    puVar17 = &_Src_01667bac;
  }
  else {
    for (; puVar3 = local_2c, puVar1 < local_2c; puVar1 = puVar1 + 1) {
      uVar6 = *puVar1;
      local_2c = puVar2;
      if (uVar6 < 0x100) {
        iVar7 = tolower(uVar6 & 0xff);
        uVar6 = (ushort)iVar7;
      }
      *puVar1 = uVar6;
      puVar15 = local_54;
      puVar2 = local_2c;
      local_2c = puVar3;
    }
    local_2c = puVar2;
    piVar8 = (int *)FUN_005e96f0((void *)((int)this + 0x444),(int *)&uStack_80,&local_30);
    puVar17 = local_5c;
    if (((*piVar8 != (int)this + 0x448) &&
        (cVar5 = (**(code **)(**(int **)((int)this + 0x438) + 0x28))
                           ((void *)(*(int *)((int)this + 0x438)), *(undefined4 *)(*piVar8 + 0x20),0), puVar17 = local_5c, cVar5 != '\0'))
       && (cVar5 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &local_74), puVar17 = local_5c, cVar5 != '\0')
       ) {
      piStack_4c = (int *)0x0;
      piStack_48 = (int *)0x0;
      piStack_44 = (int *)0x0;
      FUN_009343c0(&piStack_4c,0x40);
      cVar5 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &local_74);
      if (cVar5 != '\0') {
        asStack_7c[0] = 0x20;
        asStack_7c[1] = 9;
        asStack_7c[2] = 0;
        do {
          psVar16 = local_70;
          _Dst = local_74;
          psVar9 = asStack_7c;
          do {
            psVar9 = psVar9 + 1;
          } while (*psVar9 != 0);
          psVar9 = FUN_005497e0(local_74,local_70,asStack_7c,
                                asStack_7c + ((int)psVar9 - (int)asStack_7c >> 1));
          if (psVar9 == psVar16) {
            uStack_80 = 0xffffffff;
          }
          else {
            uStack_80 = (int)psVar9 - (int)_Dst >> 1;
          }
          uStack_60 = (int)psVar16 - (int)_Dst >> 1;
          puVar11 = &uStack_60;
          if (uStack_80 <= uStack_60) {
            puVar11 = &uStack_80;
          }
          psVar9 = _Dst + *puVar11;
          if (_Dst != psVar9) {
            memmove(_Dst,psVar9,((int)psVar16 - (int)psVar9 >> 1) * 2 + 2);
            psVar16 = local_70 + -((int)psVar9 - (int)_Dst >> 1);
            local_70 = psVar16;
            _Dst = local_74;
          }
          if ((_Dst != psVar16) && (*_Dst != 0x3b)) {
            if (*_Dst == 0x5b) break;
            uVar13 = (int)psVar16 - (int)_Dst >> 1;
            psVar9 = _Dst;
            if (uVar13 != 0) {
              do {
                if (*psVar9 == 0x3d) {
                  if ((psVar9 != psVar16) &&
                     (uVar10 = (int)psVar9 - (int)_Dst >> 1, uVar10 != 0xffffffff)) {
                    uStack_80 = uVar13;
                    uStack_60 = uVar10;
                    puVar11 = &uStack_80;
                    if (uVar10 <= uVar13) {
                      puVar11 = &uStack_60;
                    }
                    FUN_00423650(&local_5c,_Dst,_Dst + *puVar11);
                    FUN_005541e0(&local_5c);
                    if (local_5c != local_58) {
                      WString_Erase(&local_74,0,uVar10 + 1);
                      sStack_38 = 0x20;
                      uStack_36 = 9;
                      uStack_34 = 0;
                      uVar13 = cWString_find(&local_74,&sStack_38,0);
                      WString_Erase(&local_74,0,uVar13);
                      FUN_005541e0(&local_74);
                      piVar12 = FUN_0088c0d0(aiStack_20,&local_5c,&local_74);
                      piVar8 = piStack_48;
                      if (piStack_48 < piStack_44) {
                        piVar14 = piStack_48 + 8;
                        bVar18 = piStack_48 != (int *)0x0;
                        piStack_48 = piVar14;
                        if (bVar18) {
                          FUN_00614990(piVar8,piVar12);
                        }
                      }
                      else {
                        FUN_00934ef0(&piStack_4c,piStack_48,piVar12);
                      }
                      if ((2 < (int)(iStack_8 - iStack_10 & 0xfffffffeU)) && (iStack_10 != 0)) {
                        FUN_00f47380(iStack_10);
                      }
                      if ((2 < (int)(iStack_18 - aiStack_20[0] & 0xfffffffeU)) &&
                         (aiStack_20[0] != 0)) {
                        FUN_00f47380(aiStack_20[0]);
                      }
                      local_84 = local_84 + 1;
                    }
                  }
                  break;
                }
                psVar9 = psVar9 + 1;
              } while (psVar9 != psVar16);
            }
          }
          cVar5 = (**(code **)(*(int *)this + 0x5c))((void *)(this), &local_74);
        } while (cVar5 != '\0');
      }
      piVar8 = piStack_4c;
      if (piStack_4c != piStack_48) {
        do {
          FUN_00614990(aiStack_20,piVar8);
          iVar4 = iStack_10;
          iVar7 = aiStack_20[0];
          cVar5 = (*(code *)param_2)(aiStack_20[0],iStack_10,param_3);
          if (cVar5 == '\0') {
            if ((2 < (int)(iStack_8 - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
              FUN_00f47380(iVar4);
            }
            this = local_64;
            if ((2 < (int)(iStack_18 - iVar7 & 0xfffffffeU)) && (iVar7 != 0)) {
              FUN_00f47380(iVar7);
              this = local_64;
            }
            break;
          }
          if ((2 < (int)(iStack_8 - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
            FUN_00f47380(iVar4);
          }
          if ((2 < (int)(iStack_18 - iVar7 & 0xfffffffeU)) && (iVar7 != 0)) {
            FUN_00f47380(iVar7);
          }
          piVar8 = piVar8 + 8;
          this = local_64;
        } while (piVar8 != piStack_48);
      }
      piVar8 = piStack_4c;
      FUN_00933df0(piStack_4c,piStack_48);
      puVar15 = local_54;
      puVar17 = local_5c;
      if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
        FUN_00f47380((int)piVar8);
        puVar15 = local_54;
        puVar17 = local_5c;
      }
    }
  }
  if (*(char *)((int)this + 0x441) == '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  if ((2 < (int)(local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (ushort *)0x0)) {
    FUN_00f47380((int)local_30);
  }
  if ((2 < (int)((int)local_6c - (int)local_74 & 0xfffffffeU)) && (local_74 != (short *)0x0)) {
    FUN_00f47380((int)local_74);
  }
  if ((2 < (int)((int)puVar15 - (int)puVar17 & 0xfffffffeU)) && (puVar17 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar17);
  }
  return local_84;
}
#undef local_84
#undef uStack_80
#undef asStack_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef piStack_4c
#undef piStack_48
#undef piStack_44
#undef sStack_38
#undef uStack_36
#undef uStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef aiStack_20
#undef iStack_18
#undef iStack_10
#undef iStack_8
