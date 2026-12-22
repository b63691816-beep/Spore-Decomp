/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00947d50 @ 0x00947d50 (SporeApp(V2).c:850856) [ci_lift, regvars, vcall_this]
undefined4 FUN_00947d50_ghidra(void)
{
  undefined4 *puVar1;
  int *this;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/INetFileCache/MemoryStream",0);
  if (puVar1 != (undefined4 *)0x0) {
    this = (int *)FUN_0093bd50(puVar1);
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
      FUN_0093bb40(this,1,1.0);
      FUN_0093bb40(this,2,2.0);
      (**(code **)(*this + 0x28))((void *)(this), 0,0);
      *unaff_ESI = this;
      (**(code **)(*this + 4))((void *)(this));
      uVar2 = (**(code **)(*this + 8))((void *)(this));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00947de0 @ 0x00947de0 (SporeApp(V2).c:850883) [frame]
bool FUN_00947de0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x208);
  bool bVar1;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  if ((param_1[1] - (int)*param_1 & 0xfffffffeU) != 0) {
    EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),(short *)*param_1);
    bVar1 = FUN_00931fd0(local_208);
    return bVar1;
  }
  return false;
}
#undef local_208

// FUN_00947e30 @ 0x00947e30 (SporeApp(V2).c:850899) [frame]
undefined1 FUN_00947e30(void *this, short *param_1, LPCVOID param_2, DWORD param_3)
{
  GHIDRA_FRAME(0x438);
  bool bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
#define local_434 GHIDRA_FARR(undefined4, [139], 0x434)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  uVar3 = 0;
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),param_1);
  sym_0FileStream(local_434,local_208);
  EA_IO_FileStream_AddRef((int)local_434);
  bVar1 = EA_IO_FileStream_Open(local_434,2,4,1,0);
  if (bVar1) {
    uVar2 = FUN_00931d30(local_434,param_2,param_3);
    uVar3 = (undefined1)uVar2;
    FUN_00931a70((int)local_434);
  }
  EA_IO_FileStream_FileStream(local_434);
  return uVar3;
}
#undef local_434
#undef local_208

// FUN_00947ec0 @ 0x00947ec0 (SporeApp(V2).c:850924) [frame]
bool FUN_00947ec0(void *this, short *param_1, LPVOID param_2, DWORD param_3)
{
  GHIDRA_FRAME(0x438);
  bool bVar1;
  DWORD DVar2;
  bool bVar3;
#define local_434 GHIDRA_FARR(undefined4, [139], 0x434)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  bVar3 = false;
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),param_1);
  sym_0FileStream(local_434,local_208);
  EA_IO_FileStream_AddRef((int)local_434);
  bVar1 = EA_IO_FileStream_Open(local_434,1,6,1,0);
  if (bVar1) {
    DVar2 = Read_03fa70(local_434,param_2,param_3);
    bVar3 = DVar2 == param_3;
    FUN_00931a70((int)local_434);
  }
  EA_IO_FileStream_FileStream(local_434);
  return bVar3;
}
#undef local_434
#undef local_208

// FUN_00948080 @ 0x00948080 (SporeApp(V2).c:851022) [ci_lift, frame]
undefined4 FUN_00948080_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1708);
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
#define local_1704 GHIDRA_FARR(short, [64], 0x1704)
#define local_1684 GHIDRA_FARR(WCHAR, [260], 0x1684)
#define local_147c GHIDRA_FARR(undefined4, [287], 0x147c)
#define local_1000 GHIDRA_FARR(undefined1, [4092], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = 0x1704;
  uStack_4 = 0x94808a;
  if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
    EA_IO_ConcatenatePathComponents(local_1684,*(short **)(param_1 + 8),*(short **)(param_1 + 0x18));
    FUN_00931fd0(local_1684);
    FUN_00935450(local_147c,local_1684,1);
    piVar4 = *(int **)(param_1 + 0x38);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      while (iVar3 == 0) {
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      }
      iVar3 = *piVar4;
    }
    if (iVar3 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
      do {
        if ((*(byte *)(iVar3 + 0x38) & 2) != 0) {
          FUN_009399c0((int)local_1704);
          FUN_009399c0((int)local_1000);
          FUN_009344b0(local_147c,L"Cache Entries",local_1704);
        }
        iVar3 = *(int *)(iVar3 + 0x4c);
        while (iVar3 == 0) {
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = *piVar1;
        }
      } while (iVar3 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
    }
    uVar2 = FUN_00935040(local_147c);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1704
#undef local_1684
#undef local_147c
#undef local_1000
#undef uStack_4

// FUN_00948400 @ 0x00948400 (SporeApp(V2).c:851246)
char FUN_00948400(void *this, short *param_1)
{
  int *this_00;
  char cVar1;
  short *psVar2;
  uint uVar3;
  
  cVar1 = '\0';
  psVar2 = param_1;
  if (*param_1 != 0) {
    do {
      psVar2 = psVar2 + 1;
    } while (*psVar2 != 0);
    this_00 = (int *)((int)this + 8);
    FUN_00423650(this_00,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
    FUN_00931770(this_00);
    uVar3 = FUN_009322b0((LPCWSTR)*this_00);
    if ((char)uVar3 != '\0') {
      return '\x01';
    }
    cVar1 = Create_02aa20((short *)*this_00);
  }
  return cVar1;
}

// FUN_00948460 @ 0x00948460 (SporeApp(V2).c:851274) [frame]
undefined4 FUN_00948460(void *this, short *param_1)
{
  GHIDRA_FRAME(0x208);
  short sVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),*(short **)((int)this + 0x18));
  uVar2 = FUN_00931fa0(local_208);
  if ((char)uVar2 != '\0') {
    FUN_00931fd0(local_208);
  }
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  piVar4 = FUN_00423650((void *)((int)this + 0x18),param_1,
                        param_1 + ((int)psVar3 - (int)param_1 >> 1));
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_208

// FUN_009484e0 @ 0x009484e0 (SporeApp(V2).c:851301) [ci_lift, frame, vcall_this]
char FUN_009484e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  void *this_00;
  int *piVar4;
#define local_208 GHIDRA_FARR(wchar_t, [254], 0x208)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if ((*(uint *)((int)this + 0x58) & 1) == 0) {
    if ((*(uint *)((int)this + 0x58) & 2) == 0) {
      return '\0';
    }
    uVar3 = FUN_00932580(local_208,*(int *)((int)this + 8));
    if ((char)uVar3 == '\0') {
      return '\0';
    }
    this_00 = (void *)DoAllocateBuckets_e68c90(0x22c,"UTFInternet/INetFileCache/FileStream",0);
    if (this_00 == (void *)0x0) {
      return '\0';
    }
    piVar4 = sym_0FileStream(this_00,local_208);
    if (piVar4 == (int *)0x0) {
      return '\0';
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    cVar2 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 2,2,1,0);
    cVar2 = cVar2 != '\0';
    if ((bool)cVar2) {
      *piStack_c = (int)piVar4;
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    param_1 = piStack_c;
  }
  else {
    uVar3 = FUN_00947d50();
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    iVar1 = *(int *)((int)this + 0x28);
    piVar4 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = *param_1;
    }
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
  }
  return cVar2;
}
#undef local_208
#undef piStack_c

// FUN_009485f0 @ 0x009485f0 (SporeApp(V2).c:851358) [ci_lift, frame, regvars, reloc_const_scaled, stackref]
uint FUN_009485f0_ghidra(void *this, undefined4 param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x410);
  undefined4 stack0xfffffbee;
  short *psVar1;
  wchar_t wVar2;
  char cVar3;
  int *piVar4;
  wchar_t *pwVar5;
  uint uVar6;
  int iVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
#define local_410 GHIDRA_FVAR(wchar_t, 0x410)
#define local_40e GHIDRA_FARR(undefined1, [518], 0x40e)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  local_410 = L'\0';
  memset(local_40e,0,0x206);
  FUN_0094a1b0(param_1,param_2,&local_410,0x104);
  pwVar8 = ((wchar_t *)GIMG(0x143f628));
  do {
    pwVar5 = pwVar8;
    pwVar8 = pwVar5 + 1;
  } while (*pwVar5 != L'\0');
  puVar9 = (undefined4 *)&stack0xfffffbee;
  do {
    psVar1 = (short *)((int)puVar9 + 2);
    puVar9 = (undefined4 *)((int)puVar9 + 2);
  } while (*psVar1 != 0);
  pwVar8 = ((wchar_t *)GIMG(0x143f628));
  for (uVar6 = (uint)(pwVar5 + -(int)(((uint)GIMG(0x143f628) - 0x2u) / 2u)) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = *(undefined4 *)pwVar8;
    pwVar8 = pwVar8 + 2;
    puVar9 = puVar9 + 1;
  }
  iVar7 = *(int *)((int)this + 8);
  for (uVar6 = (uint)(pwVar5 + -(int)(((uint)GIMG(0x143f628) - 0x2u) / 2u)) & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)puVar9 = (char)*pwVar8;
    pwVar8 = (wchar_t *)((int)pwVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  piVar4 = (int *)FUN_00932580(local_208,iVar7);
  cVar3 = (char)piVar4;
  if (cVar3 != '\0') {
    iVar7 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 1;
    pwVar8 = local_208 + iVar7;
    wVar2 = local_208[iVar7];
    pwVar5 = pwVar8;
    while (wVar2 != L'\0') {
      pwVar5 = pwVar5 + 1;
      wVar2 = *pwVar5;
    }
    piVar4 = FUN_00423650(param_3,pwVar8,pwVar8 + ((int)pwVar5 - (int)pwVar8 >> 1));
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),cVar3);
}
#undef local_410
#undef local_40e
#undef local_208

// FUN_00948940 @ 0x00948940 (SporeApp(V2).c:851561) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
char FUN_00948940_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009489c7();
  int *piVar1;
  int *piVar2;
  short *psVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  LPVOID pvVar10;
  LPCVOID pvVar11;
  uint uVar12;
  DWORD DVar13;
#define local_5 GHIDRA_FVAR(bool, 0x5)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar5 = param_1;
  if ((param_1[10] & 3) == 0) {
    return '\0';
  }
  uVar7 = ~param_1[10] & param_2;
  puVar8 = (undefined4 *)(uVar7 & 3);
  local_5 = puVar8 == (undefined4 *)0x0;
  if ((uVar7 & 1) != 0) {
    piVar1 = param_1 + 8;
    piVar2 = param_1 + 8;
    param_1 = puVar8;
    if (*piVar1 == 0) {
      uVar9 = FUN_00947d50();
      local_5 = SUB41(uVar9,0);
      if (local_5 == false) {
        return '\0';
      }
    }
    (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2), puVar5[9]);
    if (local_5 != false) {
      DVar13 = puVar5[9];
      psVar3 = (short *)puVar5[4];
      pvVar10 = (LPVOID)FUN_0093ba70(*piVar2);
      bVar6 = FUN_00947ec0(this,psVar3,pvVar10,DVar13);
      local_5 = true;
      puVar8 = param_1;
      if (bVar6) goto LAB_009489c7;
    }
    local_5 = false;
    puVar8 = param_1;
  }
LAB_009489c7: ;
  param_1 = puVar8;
  if (((uint)param_1 & 2) != 0) {
    piVar1 = puVar5 + 4;
    if (puVar5[4] == puVar5[5]) {
      pbVar4 = (byte *)*puVar5;
      if ((pbVar4 != (byte *)puVar5[1]) &&
         (uVar9 = FUN_0094a3f0(pbVar4,&local_4,(int *)&param_1,(int)puVar5[1] - (int)pbVar4),
         (char)uVar9 != '\0')) {
        FUN_009485f0(this,local_4,(int)param_1,piVar1);
      }
    }
    if (*piVar1 == puVar5[5]) {
      FUN_009485f0(this,0,0,piVar1);
    }
    DVar13 = puVar5[9];
    psVar3 = (short *)*piVar1;
    pvVar11 = (LPCVOID)FUN_0093ba70(puVar5[8]);
    local_5 = (bool)FUN_00947e30(this,psVar3,pvVar11,DVar13);
  }
  if (local_5 != false) {
    uVar12 = ~param_2;
    uVar7 = puVar5[10];
    if ((uVar12 & uVar7 & 1) != 0) {
      (**(code **)(*(int *)puVar5[8] + 8))();
      puVar5[8] = 0;
    }
    if (((uVar12 & uVar7 & 2) != 0) && ((undefined2 *)puVar5[4] != (undefined2 *)puVar5[5])) {
      *(undefined2 *)puVar5[4] = 0;
      puVar5[5] = puVar5[4];
    }
    puVar5[10] = param_2;
  }
  return local_5;
}
#undef local_5
#undef local_4

// FUN_00948aa0 @ 0x00948aa0 (SporeApp(V2).c:851649) [regvars]
undefined4 FUN_00948aa0(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined3 extraout_var;
  int iVar6;
  int *piVar7;
  int iVar5;
  
  piVar7 = *(int **)((int)this + 0x38);
  iVar6 = *piVar7;
  bVar3 = true;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4);
  iVar5 = iVar2;
  while (iVar6 != iVar2) {
    cVar4 = FUN_00948940(this,(undefined4 *)(iVar6 + 0x10),param_1);
    iVar5 = CONCAT31(extraout_var,cVar4);
    if ((cVar4 == '\0') || (!bVar3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    iVar6 = *(int *)(iVar6 + 0x4c);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),bVar3);
}

// FUN_00948b30 @ 0x00948b30 (SporeApp(V2).c:851696) [frame]
undefined4 FUN_00948b30(int param_1)
{
  GHIDRA_FRAME(0x258);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_258 GHIDRA_FARR(int, [5], 0x258)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define local_21c GHIDRA_FVAR(int *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_230 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_258[0] = 0;
  local_258[1] = 0;
  local_258[2] = 0;
  local_258[3] = 0;
  local_258[4] = 0;
  local_244 = (int *)0x0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_22c = 0;
  FUN_005f8840(local_258,0);
  uVar2 = FUN_0092ef40(*(short **)(param_1 + 8),local_258,L"*.cache",2,0x100000,'\0');
  if (uVar2 != 0) {
    local_220 = local_258[4];
    local_21c = local_244;
    iVar5 = local_258[2];
    if (local_258[2] != local_240) {
      do {
        piVar7 = *(int **)(param_1 + 0x38);
        iVar6 = *piVar7;
        if (iVar6 == 0) {
          piVar7 = piVar7 + 1;
          iVar6 = *piVar7;
          while (iVar6 == 0) {
            piVar7 = piVar7 + 1;
            iVar6 = *piVar7;
          }
          iVar6 = *piVar7;
        }
        if (iVar6 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
          do {
            iVar3 = _wcsicmp(*(wchar_t **)(iVar6 + 0x20),*(wchar_t **)(iVar5 + 4));
            if (iVar3 == 0) break;
            iVar6 = *(int *)(iVar6 + 0x4c);
            while (iVar6 == 0) {
              piVar1 = piVar7 + 1;
              piVar7 = piVar7 + 1;
              iVar6 = *piVar1;
            }
          } while (iVar6 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
        }
        if ((iVar6 == *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) &&
           ((*(int *)(iVar5 + 8) - (int)*(short **)(iVar5 + 4) & 0xfffffffeU) != 0)) {
          EA_IO_ConcatenatePathComponents(local_208,*(short **)(param_1 + 8),*(short **)(iVar5 + 4));
          FUN_00931fd0(local_208);
        }
        iVar5 = iVar5 + 0x30;
        if (iVar5 == local_220) {
          local_21c = local_21c + 1;
          iVar5 = *local_21c;
          local_220 = iVar5 + 0xc0;
        }
      } while (iVar5 != local_240);
    }
  }
  uVar4 = FUN_005f96c0(local_258);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_258
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208

// FUN_00948f00 @ 0x00948f00 (SporeApp(V2).c:851926) [vcall_this]
void FUN_00948f00(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x38);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  if (iVar2 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
    do {
      if (*(int *)(iVar2 + 0x30) != 0) {
        (**(code **)(**(int **)(iVar2 + 0x30) + 8))((void *)(*(int *)(iVar2 + 0x30)));
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
      while (iVar2 == 0) {
        piVar1 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = *piVar1;
      }
    } while (iVar2 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
  }
  FUN_00948de0(*(int *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// FUN_009492e0 @ 0x009492e0 (SporeApp(V2).c:851964) [ci_lift, frame, vcall_unknown_this]
void FUN_009492e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x228);
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  __time64_t _Var5;
#define local_228 GHIDRA_FVAR(uint, 0x228)
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_220 GHIDRA_FVAR(int *, 0x220)
#define piStack_21c GHIDRA_FVAR(int *, 0x21c)
#define aiStack_218 GHIDRA_FARR(int, [2], 0x218)
  WCHAR aWStack_210 [262];
  
  local_224 = 0;
  local_228 = 0;
  bVar2 = false;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  if (*(char *)((int)param_1 + 0x54) == '\0') {
    _Var5 = FUN_00941bb0();
    local_220 = (int *)_Var5;
    piVar3 = *(int **)((int)param_1 + 0x38);
    piVar4 = (int *)*piVar3;
    if (piVar4 == (int *)0x0) {
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
      while (iVar1 == 0) {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
      }
      piVar4 = (int *)*piVar3;
    }
    if (piVar4 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4)) {
      do {
        if (local_220 < (int *)piVar4[0x12]) {
          if ((piVar4[0xe] & 1U) != 0) {
            local_224 = local_224 + piVar4[0xd];
          }
          if ((piVar4[0xe] & 2U) != 0) {
            local_228 = local_228 + piVar4[0xd];
          }
          for (piVar4 = (int *)piVar4[0x13]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
            piVar4 = piVar3 + 1;
            piVar3 = piVar3 + 1;
          }
        }
        else {
          if (((*(byte *)(piVar4 + 0xe) & 1) != 0) && (piVar4[0xc] != 0)) {
            (**(code **)(*(int *)piVar4[0xc] + 8))();
          }
          if ((*(byte *)(piVar4 + 0xe) & 2) != 0) {
            if ((piVar4[9] - piVar4[8] & 0xfffffffeU) != 0) {
              EA_IO_ConcatenatePathComponents(aWStack_210,*(short **)((int)param_1 + 8),(short *)piVar4[8]);
              FUN_00931fd0(aWStack_210);
            }
            bVar2 = true;
          }
          piVar3 = FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piVar3);
          piVar4 = (int *)*piVar3;
          piVar3 = (int *)piVar3[1];
        }
      } while (piVar4 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4
                                  ));
    }
  }
  if (((*(byte *)((int)param_1 + 0x58) & 1) != 0) && (*(uint *)((int)param_1 + 0x5c) < local_224)) {
    do {
      FUN_009481b0(param_1,(int *)&local_220,1);
      piVar4 = local_220;
      if (local_220 == *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4))
      break;
      FUN_00948940(param_1,local_220 + 4,*(uint *)((int)param_1 + 0x58) & 2);
      bVar2 = true;
      if ((*(byte *)(piVar4 + 0xe) & 2) == 0) {
        FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piStack_21c);
      }
      else {
        local_228 = local_228 + piVar4[0xd];
      }
      local_224 = local_224 - piVar4[0xd];
    } while (*(uint *)((int)param_1 + 0x5c) < local_224);
  }
  if (((*(byte *)((int)param_1 + 0x58) & 2) != 0) && (*(uint *)((int)param_1 + 0x60) < local_228)) {
    while (FUN_009481b0(param_1,(int *)&local_220,2), piVar4 = local_220,
          local_220 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4))
    {
      if ((local_220[9] - local_220[8] & 0xfffffffeU) != 0) {
        EA_IO_ConcatenatePathComponents(aWStack_210,*(short **)((int)param_1 + 8),(short *)local_220[8]);
        FUN_00931fd0(aWStack_210);
      }
      local_228 = local_228 - piVar4[0xd];
      bVar2 = true;
      FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piStack_21c);
      if (local_228 <= *(uint *)((int)param_1 + 0x60)) {
        FUN_00948080((int)param_1);
        return;
      }
    }
  }
  if (bVar2) {
    FUN_00948080((int)param_1);
  }
  return;
}
#undef local_228
#undef local_224
#undef local_220
#undef piStack_21c
#undef aiStack_218

// FUN_00949530 @ 0x00949530 (SporeApp(V2).c:852072) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_00949530_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
  if (0x28 < *(uint *)((int)this + 0x6c)) {
    FUN_009492e0(this);
  }
  local_1c = param_1;
  FUN_00948300((void *)((int)this + 0x34),&local_18,&local_1c);
  if (local_18 != *(int **)(*(uint *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    if ((int *)local_18[0xc] != (int *)0x0) {
      (**(code **)(*(int *)local_18[0xc] + 8))();
      local_18[0xc] = 0;
    }
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,(short *)local_18[8]);
    FUN_00947de0(this,local_10);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar1 = FUN_00948e80((void *)((int)this + 0x34),(int *)&local_18,local_18,piStack_14);
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x38) & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef local_10

// FUN_009498c0 @ 0x009498c0 (SporeApp(V2).c:852248) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_009498c0_ghidra(void *this, char *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x228);
  uint uVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  undefined *_Dst;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  __time64_t _Var11;
  undefined4 *unaff_retaddr;
#define local_225 GHIDRA_FVAR(undefined1, 0x225)
#define local_220 GHIDRA_FARR(size_t, [2], 0x220)
#define local_218 GHIDRA_FVAR(undefined *, 0x218)
#define local_214 GHIDRA_FVAR(undefined1 *, 0x214)
#define local_210 GHIDRA_FVAR(undefined *, 0x210)
#define local_208 GHIDRA_FARR(wchar_t, [256], 0x208)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_225 = 0;
  pcVar4 = param_1;
  do {
    pcVar6 = pcVar4;
    pcVar4 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  local_220[0] = (int)pcVar6 - (int)param_1;
  uVar1 = local_220[0] + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar10 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
    puVar10 = _Dst + uVar1;
  }
  local_218 = _Dst;
  local_210 = puVar10;
  memcpy(_Dst,param_1,local_220[0]);
  local_214 = _Dst + ((int)pcVar6 - (int)param_1);
  *local_214 = 0;
  FUN_009486e0((void *)((int)this + 0x34),local_220,(int *)&local_218);
  if ((1 < (int)puVar10 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  sVar3 = local_220[0];
  if (local_220[0] != *(size_t *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    _Var11 = FUN_00941bb0();
    *(int *)(sVar3 + 0x44) = (int)_Var11;
    if (((*(uint *)(sVar3 + 0x38) & 1) == 0) || (*(int *)(sVar3 + 0x30) == 0)) {
      if (((*(uint *)(sVar3 + 0x38) & 2) != 0) &&
         (*(short **)(sVar3 + 0x20) != *(short **)(sVar3 + 0x24))) {
        EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),*(short **)(sVar3 + 0x20));
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0x22c,"UTFInternet/INetFileCache/FileStream",0);
        if ((pvVar7 != (void *)0x0) &&
           (piVar9 = sym_0FileStream(pvVar7,local_208), piVar9 != (int *)0x0)) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          cVar5 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9), 1,6,1,0);
          if (cVar5 != '\0') {
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
            *puStack_8 = piVar9;
          }
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
    }
    else {
      pvVar7 = (void *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/INetFileCache/MemoryStream",0);
      if (pvVar7 != (void *)0x0) {
        iVar2 = (*(int **)(sVar3 + 0x30))[1];
        iVar8 = (**(code **)(**(int **)(sVar3 + 0x30) + 0x1c))
                          ((void *)(*(int *)(sVar3 + 0x30)), "UTFInternet/INetFileCache/MemoryStream");
        piVar9 = FUN_0093c270(pvVar7,iVar2,iVar8);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 0,0);
          *unaff_retaddr = piVar9;
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
          local_225 = 1;
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(sVar3 + 0x10);
          }
        }
      }
    }
  }
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
  if (0x28 < *(uint *)((int)this + 0x6c)) {
    FUN_009492e0(this);
  }
  return local_225;
}
#undef local_225
#undef local_220
#undef local_218
#undef local_214
#undef local_210
#undef local_208
#undef puStack_8

// FUN_00949b00 @ 0x00949b00 (SporeApp(V2).c:852348) [code_label, frame, regvars]
undefined4 FUN_00949b00(int param_1)
{
  GHIDRA_FRAME(0x688);
  extern uint LAB_00948f80();
  uint in_EAX;
#define local_684 GHIDRA_FARR(WCHAR, [260], 0x684)
#define local_47c GHIDRA_FARR(undefined4, [287], 0x47c)
  
  if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
    EA_IO_ConcatenatePathComponents(local_684,*(short **)(param_1 + 8),*(short **)(param_1 + 0x18));
    in_EAX = FUN_00931fa0(local_684);
    if ((char)in_EAX != '\0') {
      FUN_00935450(local_47c,local_684,1);
      FUN_00935560(local_47c,L"Cache Entries",&LAB_00948f80,param_1);
      in_EAX = FUN_00935040(local_47c);
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_684
#undef local_47c

// FUN_00949b80 @ 0x00949b80 (SporeApp(V2).c:852369)
void FUN_00949b80(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 **)(param_1 + 0x10) = &DAT_01667bae;
  *(undefined **)(param_1 + 8) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xc) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x18) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x1c) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x20) = &DAT_01667bae;
  puVar1 = param_1 + 0x28;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(param_1 + 0x2c) = puVar1;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x40000000;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 **)(param_1 + 0x38) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(undefined4 *)(param_1 + 0x5c) = 1000000;
  *(undefined4 *)(param_1 + 0x60) = 3000000;
  *(undefined4 *)(param_1 + 100) = 18000;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_00949c10 @ 0x00949c10 (SporeApp(V2).c:852403)
void FUN_00949c10(char *param_1)
{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  if (*param_1 != '\0') {
    if ((param_1[0x58] & 2U) != 0) {
      FUN_00948aa0(param_1,2);
      FUN_00948080((int)param_1);
    }
    FUN_00948f00((int)param_1);
    *param_1 = '\0';
  }
  FUN_00948de0(*(int *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
  param_1[0x40] = '\0';
  param_1[0x41] = '\0';
  param_1[0x42] = '\0';
  param_1[0x43] = '\0';
  if (1 < *(uint *)(param_1 + 0x3c)) {
    FUN_00f47380(*(int *)(param_1 + 0x38));
  }
  pcVar3 = *(char **)(param_1 + 0x28);
  while (pcVar3 != param_1 + 0x28) {
    pcVar1 = *(char **)pcVar3;
    FUN_00f47380((int)pcVar3);
    pcVar3 = pcVar1;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 8);
  if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00949cc0 @ 0x00949cc0 (SporeApp(V2).c:852445) [frame, reloc_const_scaled]
char FUN_00949cc0(char *param_1)
{
  GHIDRA_FRAME(0x208);
  char *this;
  char cVar1;
  WCHAR *pWVar2;
  wchar_t *pwVar3;
  uint uVar5;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  wchar_t *pwVar4;
  
  cVar1 = '\x01';
  if (*param_1 == '\0') {
    this = param_1 + 8;
    if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) & 0xfffffffeU) == 0) {
      FUN_00932190(local_208);
      pWVar2 = local_208;
      while (local_208[0] != L'\0') {
        pWVar2 = pWVar2 + 1;
        local_208[0] = *pWVar2;
      }
      FUN_00423650(this,local_208,local_208 + ((int)pWVar2 - (int)local_208 >> 1));
      pwVar3 = ((wchar_t *)GIMG(0x143f5e8));
      do {
        pwVar4 = pwVar3;
        pwVar3 = pwVar4 + 1;
      } while (*pwVar3 != L'\0');
      FUN_00429580(this,((wchar_t *)GIMG(0x143f5e8)),
                   ((wchar_t *)GIMG(0x143f5e8)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x143f5e8) - 0x2u) / 2u)) >> 1));
    }
    uVar5 = FUN_009322b0(*(LPCWSTR *)this);
    if ((char)uVar5 == '\0') {
      cVar1 = Create_02aa20(*(short **)this);
    }
    FUN_00949b00((int)param_1);
    FUN_00948b30((int)param_1);
    *param_1 = '\x01';
  }
  return cVar1;
}
#undef local_208

// FUN_00949d90 @ 0x00949d90 (SporeApp(V2).c:852488)
int FUN_00949d90(char *param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar1;
    return iVar1;
  }
  FUN_00949c10(param_1);
  FUN_00f47380((int)param_1);
  return 0;
}
