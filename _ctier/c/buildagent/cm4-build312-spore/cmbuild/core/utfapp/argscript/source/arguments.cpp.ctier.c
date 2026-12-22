/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_ArgScript_cArguments_operator @ 0x00837f20 (SporeApp(V2).c:655332)
undefined4 EA_ArgScript_cArguments_operator(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 4);
}

// EA_ArgScript_cArguments_NumArguments @ 0x00837f30 (SporeApp(V2).c:655340)
int EA_ArgScript_cArguments_NumArguments(int param_1)
{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
}

// FUN_00837f60 @ 0x00837f60 (SporeApp(V2).c:655362)
void FUN_00837f60(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    do {
      *(undefined1 *)(iVar1 + 0xc) = 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != *(int *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00837f80 @ 0x00837f80 (SporeApp(V2).c:655379)
void FUN_00837f80(void *this, int *param_1, undefined4 *param_2)
{
  *param_1 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  *param_2 = *(undefined4 *)((int)this + 0x14);
  return;
}

// FUN_00837fa0 @ 0x00837fa0 (SporeApp(V2).c:655389)
void FUN_00837fa0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00837ff0 @ 0x00837ff0 (SporeApp(V2).c:655411)
void FUN_00837ff0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}

// EA_ArgScript_cArguments_MainArguments @ 0x00838020 (SporeApp(V2).c:655430) [ci_lift, frame]
int EA_ArgScript_cArguments_MainArguments_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar1 = *(int *)((int)this + 0x40);
  if (iVar1 < param_2) {
    EA_ArgScript_cError_cError(local_10,"Expecting at least %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_3 < iVar1) {
    EA_ArgScript_cError_cError(local_10,"Expecting at most %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  if (0 < *(int *)((int)this + 0x40)) {
    return *(int *)((int)this + 0x14) + *(int *)((int)this + 0x3c) * 4;
  }
  return 0;
}
#undef local_10

// HasFlag @ 0x008380b0 (SporeApp(V2).c:655458) [ci_lift, frame, regvars]
uint HasFlag_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar1 + 3) == '\0') &&
         (in_EAX = _stricmp((char *)*puVar1,param_1), in_EAX == 0)) {
        if (puVar1[2] == 0) {
          *(undefined1 *)(puVar1 + 3) = 1;
          return 1;
        }
        EA_ArgScript_cError_cError(local_10,"Not expecting any arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x2c));
  }
  return in_EAX & 0xffffff00;
}
#undef local_10

// OptionArguments @ 0x00838130 (SporeApp(V2).c:655486) [ci_lift, frame]
int OptionArguments_ghidra(void *this, char *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar2 + 3) == '\0') && (iVar1 = _stricmp((char *)*puVar2,param_1), iVar1 == 0)
         ) {
        iVar1 = puVar2[2];
        if (iVar1 < param_3) {
          EA_ArgScript_cError_cError(local_10,"Expecting at least %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if (iVar1 <= param_4) {
          if (param_2 != (int *)0x0) {
            *param_2 = iVar1;
          }
          *(undefined1 *)(puVar2 + 3) = 1;
          return *(int *)((int)this + 0x14) + puVar2[1] * 4;
        }
        EA_ArgScript_cError_cError(local_10,"Expecting at most %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return 0;
}
#undef local_10

// FUN_00838320 @ 0x00838320 (SporeApp(V2).c:655585) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00838320_ghidra(void *this, int param_1)
{
  return (undefined4)EA_ArgScript_cArguments_MainArguments(this,(int *)0x0,param_1,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// EA_ArgScript_cArguments_OptionArguments @ 0x00838330 (SporeApp(V2).c:655594) [ci_lift, ret_tailcall, unknown_ret]
undefined4 EA_ArgScript_cArguments_OptionArguments_ghidra(void *this, char *param_1, int param_2)
{
  return (undefined4)OptionArguments(this,param_1,(int *)0x0,param_2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00838350 @ 0x00838350 (SporeApp(V2).c:655603)
void FUN_00838350(void *this, undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if (*(char *)(puVar2 + 3) == '\0') {
        puVar1 = (undefined4 *)param_1[1];
        if (puVar1 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar2;
          }
        }
        else {
          DoInsertValue_0232a0(param_1,puVar1,puVar2);
        }
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return;
}

// EA_ArgScript_cArguments_SplitIntoArguments @ 0x008383c0 (SporeApp(V2).c:655638) [ci_lift, code_label, frame]
void EA_ArgScript_cArguments_SplitIntoArguments_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008384f7();
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  void *_Src;
  void *_Dst;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  size_t _Size;
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(size_t, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  local_1c = this;
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar5 = *(undefined4 **)((int)this + 0x28);
  puVar6 = *(undefined4 **)((int)this + 0x2c);
  local_14 = (int *)((int)this + 0x28);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar6,puVar6,puVar5);
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + ((int)puVar6 - (int)puVar5 >> 4) * -0x10
  ;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  pbVar8 = param_1;
  do {
    bVar3 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar3 != 0);
  if ((byte *)(*(int *)((int)this + 4) - *(int *)this) < pbVar8 + (1 - (int)(param_1 + 1))) {
    FUN_006b73e0(this,(uint)(pbVar8 + (1 - (int)(param_1 + 1))));
  }
  local_24 = *(undefined1 **)this;
  do {
    local_20 = param_1;
    iVar9 = isspace((uint)*param_1);
    pbVar8 = param_1;
    pbVar1 = local_20;
    while (iVar9 != 0) {
      pbVar1 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      iVar9 = isspace((uint)*pbVar1);
      pbVar1 = pbVar8;
    }
    bVar3 = *pbVar8;
    if (bVar3 == 0) {
      return;
    }
    iVar9 = 0;
    param_1 = pbVar8;
    local_20 = pbVar1;
    do {
      bVar4 = *param_1;
      if (bVar4 == 0x22) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        do {
          pbVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          if (*pbVar1 == 0) {
            EA_ArgScript_cError_cError(&local_10,"missing end quote");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
        } while (*pbVar1 != 0x22);
joined_r0x008384d4: ;
        if (iVar9 == 0) goto LAB_008384f7;
      }
      else if (bVar4 == 0x28) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        iVar9 = iVar9 + 1;
      }
      else {
        if (bVar4 == 0x29) {
          if (iVar9 == 0) {
            EA_ArgScript_cError_cError(&local_10,"unexpected \')\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          iVar9 = iVar9 + -1;
          goto joined_r0x008384d4;
        }
        if ((iVar9 == 0) && (iVar10 = isspace((uint)bVar4), iVar10 != 0)) goto LAB_008384f7;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    if (iVar9 != 0) {
      EA_ArgScript_cError_cError(&local_10,"missing \')\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
LAB_008384f7: ;
    _Size = (int)param_1 - (int)pbVar8;
    if ((*pbVar8 == 0x22) || (*pbVar8 == 0x28)) {
      pbVar8 = pbVar8 + 1;
      param_1 = param_1 + 1;
      _Size = _Size - 1;
      local_20 = pbVar8;
    }
    local_18 = _Size;
    if ((bVar3 == 0x2d) && (_Size == 1)) {
      EA_ArgScript_cError_cError(&local_10,"option has no label");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar9 = isalpha((uint)pbVar8[1]);
    if ((iVar9 == 0) || (bVar3 != 0x2d)) {
      if (*local_14 == local_14[1]) {
        *(int *)((int)local_1c + 0x40) = *(int *)((int)local_1c + 0x40) + 1;
      }
      else {
        piVar2 = (int *)(*(int *)((int)local_1c + 0x2c) + -8);
        *piVar2 = *piVar2 + 1;
      }
    }
    else {
      local_4 = 0;
      puVar5 = (undefined4 *)local_14[1];
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      if (puVar5 < (undefined4 *)local_14[2]) {
        local_14[1] = (int)(puVar5 + 4);
        _Size = local_18;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
        }
      }
      else {
        FUN_00838200(local_14,puVar5,&local_10);
      }
      iVar9 = *(int *)((int)local_1c + 0x2c);
      *(undefined1 **)(iVar9 + -0x10) = local_24 + 1;
      *(int *)(iVar9 + -0xc) =
           (*(int *)((int)local_1c + 0x18) - *(int *)((int)local_1c + 0x14) >> 2) + 1;
      *(undefined4 *)(iVar9 + -8) = 0;
      *(undefined1 *)(iVar9 + -4) = 0;
      pbVar8 = local_20;
    }
    puVar5 = *(undefined4 **)((int)local_1c + 0x18);
    if (puVar5 < *(undefined4 **)((int)local_1c + 0x1c)) {
      *(undefined4 **)((int)local_1c + 0x18) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_24;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)local_1c + 0x14),puVar5,&local_24);
    }
    puVar7 = local_24;
    memcpy(local_24,pbVar8,_Size);
    puVar7[_Size] = 0;
    local_24 = puVar7 + _Size + 1;
  } while( true );
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008386d0 @ 0x008386d0 (SporeApp(V2).c:655813) [code_label, regvars]
undefined4 * FUN_008386d0(void *this, byte *param_1)
{
  extern uint LAB_0121738e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121738e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_4 = 2;
  EA_ArgScript_cArguments_SplitIntoArguments(this,param_1);
  ExceptionList = local_c;
  return this;
}
