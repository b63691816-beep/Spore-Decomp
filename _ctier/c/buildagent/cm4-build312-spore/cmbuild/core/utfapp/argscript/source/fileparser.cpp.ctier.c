/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_006375e0 @ 0x006375e0 (SporeApp(V2).c:298272) [code_label, frame]
char FUN_006375e0(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00637650();
  extern uint LAB_0063769e();
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *_Dst;
  uint uVar6;
  uint uVar7;
  void *_Src;
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_9 = '\x01';
  uVar2 = FUN_0091bec0(&param_1,".",0xffffffff);
  if ((uVar2 == 0xffffffff) || ((param_2 - param_1) - 1U <= uVar2)) {
LAB_00637650: ;
    local_9 = '\0';
  }
  else {
    uVar6 = uVar2 + 1;
    if (uVar6 < (uint)(param_2 - param_1)) {
      do {
        iVar3 = isalpha((uint)*(byte *)(param_1 + uVar6));
        if (iVar3 == 0) goto LAB_00637650;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_2 - param_1));
    }
    FUN_0061e200(&param_1,uVar2,0xffffffff);
  }
  iVar3 = param_1;
  uVar2 = param_2 - param_1;
  local_8 = -1;
  if (uVar2 == 0) {
LAB_0063769e: ;
    uVar6 = 0xffffffff;
  }
  else {
    local_4 = uVar2 - 1;
    iVar4 = FUN_0062ff90(uVar2 + param_1,param_1,"@","");
    if (iVar4 == iVar3) goto LAB_0063769e;
    uVar6 = (iVar4 - iVar3) - 1;
  }
  if (((local_9 != '\0') && (uVar6 != 0xffffffff)) && (uVar6 < uVar2 - 1)) {
    uVar7 = uVar6 + 1;
    if (uVar7 < uVar2) {
      do {
        iVar4 = isalnum((uint)*(byte *)(iVar3 + uVar7));
        iVar3 = param_1;
        if (((iVar4 == 0) && (*(char *)(param_1 + uVar7) != '.')) &&
           (*(char *)(param_1 + uVar7) != '-')) goto LAB_0063778e;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(param_2 - param_1));
    }
    local_4 = (param_2 - uVar6) - iVar3;
    local_8 = -1;
    piVar5 = &local_4;
    if (local_4 == -1) {
      piVar5 = &local_8;
    }
    _Src = (void *)(*piVar5 + uVar6 + iVar3);
    _Dst = (void *)(uVar6 + iVar3);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,(param_2 - (int)_Src) + 1);
      param_2 = (int)_Dst + (param_2 - (int)_Src);
      iVar3 = param_1;
    }
    if (param_2 != iVar3) {
      uVar2 = 0;
      if (param_2 != iVar3) {
        do {
          iVar4 = isalnum((uint)*(byte *)(iVar3 + uVar2));
          iVar3 = param_1;
          if (((iVar4 == 0) && (cVar1 = *(char *)(param_1 + uVar2), cVar1 != '.')) &&
             ((cVar1 != '-' && (((cVar1 != '+' && (cVar1 != '_')) && (cVar1 != '%'))))))
          goto LAB_0063778e;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(param_2 - param_1));
      }
      goto LAB_00637793;
    }
  }
LAB_0063778e: ;
  local_9 = '\0';
LAB_00637793: ;
  if ((1 < param_3 - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  return local_9;
}
#undef local_9
#undef local_8
#undef local_4

// FUN_00839090 @ 0x00839090 (SporeApp(V2).c:656408) [ci_lift, code_label, frame, regvars]
undefined4 * FUN_00839090_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char **ppcVar6;
  int iVar7;
  size_t _Size;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_20 = (char *)0x0;
  iVar7 = param_2[1];
  pvVar2 = (void *)*param_2;
  _Size = iVar7 - (int)pvVar2;
  uVar5 = _Size + 1;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (uVar5 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)DoAllocateBuckets_e68c90(uVar5,"ArgScript",0);
    local_14 = pcVar3 + uVar5;
  }
  local_1c = pcVar3;
  local_18 = pcVar3;
  memcpy(pcVar3,pvVar2,_Size);
  local_18 = pcVar3 + (iVar7 - (int)pvVar2);
  *local_18 = '\0';
  local_4 = 0;
  FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
  pcVar10 = local_18;
  pcVar8 = local_1c;
  pcVar3 = param_3;
  if (param_3 != (char *)0x0) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != param_3 + 1) {
      uVar5 = FUN_00838a60(&local_1c,param_3,0);
      if (uVar5 == 0) {
        local_20 = &DAT_00000001;
        pcVar8 = local_18;
        pcVar10 = local_1c;
        do {
          param_3 = pcVar8 + -(int)pcVar10;
          ppcVar6 = &param_3;
          if (param_3 != (char *)0x0) {
            ppcVar6 = &local_20;
          }
          pcVar9 = *ppcVar6 + (int)pcVar10;
          pcVar4 = pcVar3;
          if (pcVar10 != pcVar9) {
            memmove(pcVar10,pcVar9,(size_t)(pcVar8 + (1 - (int)pcVar9)));
            pcVar8 = local_18 + ((int)pcVar10 - (int)pcVar9);
            local_18 = pcVar8;
            pcVar10 = local_1c;
          }
          do {
            pcVar9 = pcVar4;
            pcVar4 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          if ((pcVar8 == pcVar10) ||
             (pcVar4 = CharTypeStringFindFirstOf_0c16a0(pcVar10,pcVar8,pcVar3,pcVar9), pcVar4 == pcVar8)) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (int)pcVar4 - (int)pcVar10;
          }
        } while (uVar5 == 0);
      }
      if (uVar5 != 0xffffffff) {
        FUN_00838de0(param_2,(int *)&local_1c,uVar5 + 1,0xffffffff);
        FUN_00838de0(&local_1c,(int *)&local_1c,0,uVar5);
      }
      FUN_0057cb10(param_1,&local_1c);
      iVar7 = (int)local_14 - (int)local_1c;
      goto joined_r0x00839288;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,(uint)(local_18 + (1 - (int)local_1c)));
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,pcVar8,(int)pcVar10 - (int)pcVar8);
  pcVar10 = pcVar10 + ((int)pvVar2 - (int)pcVar8);
  param_1[1] = pcVar10;
  *pcVar10 = '\0';
  iVar7 = (int)local_14 - (int)local_1c;
joined_r0x00839288: ;
  if ((1 < iVar7) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083f630 @ 0x0083f630 (SporeApp(V2).c:661257) [regvars, vcall_this]
undefined4 FUN_0083f630(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    piVar1 = (int *)GetServer();
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 4,0x6f41f272);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0083f680 @ 0x0083f680 (SporeApp(V2).c:661287) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0083f680_ghidra(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    piVar1 = (int *)GetServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 1,0x6f41f272,0xffffd8f1);
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
      piVar1 = (int *)param_1[4];
      if (piVar1 != (int *)0x0) {
        param_1[4] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// SetParser @ 0x0083f6f0 (SporeApp(V2).c:661316) [vcall_this]
void SetParser(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)));
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
  }
  return;
}

// FUN_0083f790 @ 0x0083f790 (SporeApp(V2).c:661342) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_0083f790_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01217540();
  undefined4 stack0xffffffa4;
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
#define auStack_50 GHIDRA_FARR(uint, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FVAR(LARGE_INTEGER, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_01217540;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa4;
  local_15 = '\0';
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_10;
    local_28 = param_1;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    local_1c = 0;
    iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    iVar2 = iVar5 >> 0x1f;
    local_20 = 0;
    if (iVar5 / 0x14 + iVar2 != iVar2) {
      if (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0) {
        if (*(int *)(param_1 + 0x60) == 1) {
          uVar1 = rdtsc();
          local_30.s.LowPart = (DWORD)uVar1;
          *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar1 >> 0x20);
        }
        else {
          QueryPerformanceCounter(&local_30);
          *(LONG *)(param_1 + 0x54) = local_30.s.HighPart;
        }
        *(undefined4 *)(param_1 + 0x50) = local_30.s.LowPart;
      }
      local_24 = *(undefined4 **)(param_1 + 0x14);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)), *local_24);
      local_8 = 0xffffffff;
      uVar3 = FUN_0083f86c();
      return uVar3;
    }
    piVar4 = (int *)GetServer();
    if (piVar4 != (int *)0x0) {
      uStack_40 = *(undefined4 *)(param_1 + 0x10);
      auStack_50[0] = (uint)(local_15 != '\0');
      iStack_48 = param_1;
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x4b3bc676,auStack_50,0);
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  ExceptionList = pvStack_10;
  return (uint)(local_15 == '\0');
}
#undef auStack_50
#undef iStack_48
#undef uStack_40
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef pvStack_10
#undef puStack_c
#undef local_8

// FUN_00840250 @ 0x00840250 (SporeApp(V2).c:662073) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00840250_ghidra(int *param_1)
{
  extern uint LAB_012175ec();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_012175ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_0141b854;
  param_1[1] = (int)&PTR_LAB_0141b844;
  local_4 = 3;
  if ((char)param_1[3] != '\0') {
    FUN_0083f680(param_1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_0083fee0(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  FUN_0083fd70((int *)param_1[5],(int *)param_1[6]);
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = (int)&PTR_FUN_013eb394;
  ExceptionList = local_c;
  return;
}

// FUN_00840420 @ 0x00840420 (SporeApp(V2).c:662112) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00840420_ghidra(void *this, char *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0083f580();
  extern uint LAB_012175b2();
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined *_Dst;
  undefined4 *puVar8;
  void *this_00;
  undefined4 **ppuVar9;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(char *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(char *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  puStack_8 = &LAB_012175b2;
  local_c = ExceptionList;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_4 = 0;
  uStack_3 = 0;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  ExceptionList = &local_c;
  FUN_00454cb0(&local_20,param_1,pcVar4);
  puVar6 = param_2;
  local_10 = SUB42(param_2,0);
  FUN_008401a0((void *)((int)this + 0x14),(int *)&local_20);
  if (((uint)puVar6 & 2) != 0) {
    local_40 = &_Src_01667bac;
    local_3c = &_Src_01667bac;
    local_38 = &DAT_01667bad;
    local_4 = 1;
    FUN_008428b0(local_20,&local_40);
    iVar2 = *(int *)(*(int *)((int)this + 0x30) + *(int *)((int)this + 0x34) * 4);
    piVar5 = (int *)find_fa76b0((void *)((int)this + 0x2c),&local_50,(int *)&local_40);
    pcVar3 = local_40;
    if (*piVar5 == iVar2) {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x244,"ArgScript",0);
      local_4 = 2;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_0092f960(puVar6);
        *puVar6 = &PTR_FUN_0141b838;
        puVar6[0x90] = 0;
      }
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[0x90] = puVar6[0x90] + 1;
      }
      local_4 = 3;
      param_2 = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        Init_083a40((int)puVar6);
        SetNotificationCallback(puVar6,&LAB_0083f580,this);
        local_50 = (undefined *)0x0;
        local_4c = (char *)0x0;
        local_48 = (undefined *)0x0;
        pcVar4 = pcVar3;
        do {
          pcVar7 = pcVar4;
          pcVar4 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        uVar1 = ((int)pcVar7 - (int)pcVar3) + 1;
        if (uVar1 < 2) {
          _Dst = &_Src_01667bac;
          local_48 = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
          local_48 = _Dst + uVar1;
        }
        local_50 = _Dst;
        local_4c = _Dst;
        memcpy(_Dst,pcVar3,(int)pcVar7 - (int)pcVar3);
        local_4c = pcVar7 + ((int)_Dst - (int)pcVar3);
        *local_4c = '\0';
        local_4 = 4;
        puVar8 = FUN_0093c6d0(local_30,&local_50);
        local_4 = 5;
        FUN_0092fa50(puVar6,(short *)*puVar8);
        local_4 = 4;
        if ((2 < (int)(local_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
          FUN_00f47380(local_30[0]);
        }
        FUN_0092fa90(puVar6,8);
        FUN_0092fac0(puVar6,5);
        FUN_0092faf0((int)puVar6);
        ppuVar9 = &param_2;
        this_00 = (void *)FUN_0083ff30((void *)((int)this + 0x2c),(int *)&local_40);
        sym_4_AutoRefCount_126f90(this_00,(int *)ppuVar9);
        if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
          FUN_00f47380((int)local_50);
        }
      }
      local_4 = 1;
      if ((puVar6 != (undefined4 *)0x0) &&
         (iVar2 = puVar6[0x90], puVar6[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar6[0x90] = 1;
        (**(code **)*puVar6)((void *)(puVar6), 1);
      }
    }
    if ((1 < (int)local_38 - (int)pcVar3) && (pcVar3 != (char *)0x0)) {
      FUN_00f47380((int)pcVar3);
    }
  }
  *(undefined1 *)((int)this + 0x28) = 1;
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef uStack_3

// FUN_00840700 @ 0x00840700 (SporeApp(V2).c:662249) [code_label, regvars]
undefined4 * FUN_00840700(undefined4 *param_1)
{
  extern uint LAB_012175ec();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012175ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0141b854;
  param_1[1] = &PTR_LAB_0141b844;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x40000000;
  param_1[0xd] = 1;
  param_1[0xc] = &DAT_0154df28;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  local_4 = 3;
  FUN_0093a560(param_1 + 0x14,5,'\0');
  ExceptionList = local_c;
  return param_1;
}
