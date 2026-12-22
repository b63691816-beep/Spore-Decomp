/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_008408d0 @ 0x008408d0 (SporeApp(V2).c:662377) [code_label, regvars]
undefined4 * FUN_008408d0(void)
{
  extern uint LAB_0121761a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121761a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c0,"ArgScript",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00847490(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00840940 @ 0x00840940 (SporeApp(V2).c:662402) [code_label, regvars]
undefined4 * FUN_00840940(void)
{
  extern uint LAB_0121761a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121761a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"ArgScript",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00840700(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// EA_ArgScript_MakeCaseInsensitive @ 0x008409b0 (SporeApp(V2).c:662427) [ci_lift, unknown_ret]
undefined4 EA_ArgScript_MakeCaseInsensitive_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if (param_1[1] != iVar2) {
    do {
      iVar1 = tolower((int)*(char *)(iVar2 + uVar3));
      *(char *)(iVar2 + uVar3) = (char)iVar1;
      iVar2 = *param_1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - iVar2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008409f0 @ 0x008409f0 (SporeApp(V2).c:662449) [code_label, frame, regvars]
undefined4 * FUN_008409f0(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  undefined *_Dst;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ghidra_log("[auto_c] 8409f0 enter out=0x%08x in=0x%08x sep=0x%08x in0=0x%08x in1=0x%08x text='%.120s'",
             (uint)param_1, (uint)param_2, (uint)param_3, *param_2, param_2[1], (char *)*param_2);
  pvVar2 = (void *)*param_2;
  iVar5 = param_2[1];
  sVar6 = iVar5 - (int)pvVar2;
  if (sVar6 + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(sVar6 + 1,"ArgScript",0);
    local_14 = _Dst + sVar6 + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pvVar2,sVar6);
  local_18 = _Dst + (iVar5 - (int)pvVar2);
  *local_18 = 0;
  local_4 = 0;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != param_3 + 1) {
      uVar4 = FUN_00838a60(&local_1c,param_3,0);
      if (uVar4 != 0xffffffff) {
        FUN_0061e200(param_2,0,uVar4 + 1);
        FUN_0061e200(&local_1c,uVar4,0xffffffff);
        FUN_0057cb10(param_1,&local_1c);
        if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
          FUN_00f47380((int)local_1c);
        }
        ExceptionList = local_c;
        ghidra_log("[auto_c] 8409f0 split out0=0x%08x out1=0x%08x text='%.120s'",
                   param_1[0], param_1[1], (char *)param_1[0]);
        return param_1;
      }
      if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
        *(undefined1 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0057cb10(param_1,&local_1c);
      iVar5 = (int)local_14 - (int)_Dst;
      goto joined_r0x00840b84;
    }
  }
  sVar6 = (int)local_18 - (int)_Dst;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,sVar6 + 1);
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,_Dst,sVar6);
  iVar5 = (int)local_14 - (int)_Dst;
  param_1[1] = local_18 + ((int)pvVar2 - (int)_Dst);
  local_18[(int)pvVar2 - (int)_Dst] = 0;
joined_r0x00840b84: ;
  if ((1 < iVar5) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  ghidra_log("[auto_c] 8409f0 done out0=0x%08x out1=0x%08x text='%.120s'",
             param_1[0], param_1[1], (char *)param_1[0]);
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_ParseEnum @ 0x00840bb0 (SporeApp(V2).c:662534) [ci_lift, frame]
undefined4 EA_ArgScript_ParseEnum_ghidra(char *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  char *_Str2;
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      EA_ArgScript_cError_cError(local_10,"Unknown enum \'%s\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) break;
    _Str2 = (char *)param_2[2];
    param_2 = param_2 + 2;
  }
  return param_2[1];
}
#undef local_10

// EA_ArgScript_Sprintf @ 0x00840c20 (SporeApp(V2).c:662558) [ci_lift, regvars, reloc_const, stackref]
void EA_ArgScript_Sprintf_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  char *pcVar1;
  char *pcVar2;
  
  Vsnprintf8(((int)GIMG(0x164f780)),0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164f780;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(param_1,&DAT_0164f780,pcVar2);
  return;
}

// FUN_00840c70 @ 0x00840c70 (SporeApp(V2).c:662576) [ci_lift, regvars, reloc_const, stackref]
void FUN_00840c70_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  char *pcVar1;
  char *pcVar2;
  
  Vsnprintf8(((int)GIMG(0x164fb80)),0x400,param_2,(uint *)&stack0x0000000c);
  pcVar1 = &DAT_0164fb80;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00455d60(param_1,&DAT_0164fb80,pcVar2);
  return;
}

// FUN_00840cc0 @ 0x00840cc0 (SporeApp(V2).c:662594)
void FUN_00840cc0(char *param_1, int *param_2)
{
  void *_Dst;
  char cVar1;
  void *_Src;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Src = (void *)param_2[1];
  uVar4 = (int)pcVar3 - (int)(param_1 + 1);
  uVar6 = (int)_Src - *param_2;
  if (uVar4 < uVar6) {
    _Dst = (void *)(*param_2 + uVar4);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      param_2[1] = (int)_Dst + (param_2[1] - (int)_Src);
    }
  }
  else if (uVar6 < uVar4) {
    FUN_0047bf30(param_2,uVar4 - uVar6,0);
  }
  uVar4 = 0;
  if (param_2[1] != *param_2) {
    do {
      iVar2 = *param_2;
      iVar5 = tolower((int)*param_1);
      *(char *)(iVar2 + uVar4) = (char)iVar5;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (uVar4 < (uint)(param_2[1] - *param_2));
  }
  return;
}

// ParseRangedFloat @ 0x00840d50 (SporeApp(V2).c:662639) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 ParseRangedFloat_ghidra(int *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  afStack_14[0] = param_2;
  fVar1 = (float10)(**(code **)(*param_1 + 0x98))((void *)(param_1));
  if (((float10)param_2 <= fVar1) && ((float)fVar1 <= param_3)) {
    return GHIDRA_UNKNOWN_RET;
  }
  EA_ArgScript_cError_cError((int *)afStack_14,"argument out of range: expecting [%g..%g], got %g");
                    // WARNING: Subroutine does not return
  return (undefined4)_CxxThrowException(afStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef afStack_14

// FUN_00840dc0 @ 0x00840dc0 (SporeApp(V2).c:662657) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00840dc0_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  aiStack_14[0] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x9c))((void *)(param_1));
  if ((param_2 <= iVar1) && (iVar1 <= param_3)) {
    return GHIDRA_UNKNOWN_RET;
  }
  EA_ArgScript_cError_cError(aiStack_14,"argument out of range: expecting [%d..%d], got %d");
                    // WARNING: Subroutine does not return
  return (undefined4)_CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef aiStack_14

// FUN_00840e10 @ 0x00840e10 (SporeApp(V2).c:662675) [ci_lift, frame, vcall_this]
float * FUN_00840e10_ghidra(float *param_1, int *param_2, undefined4 param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
#define aiStack_58 GHIDRA_FARR(int, [21], 0x58)
  
  (**(code **)(*param_2 + 0xa8))((void *)(param_2), param_1,param_3);
  if ((((param_4 <= *param_1) && (*param_1 <= param_5)) && (param_4 <= param_1[1])) &&
     (((param_1[1] <= param_5 && (param_4 <= param_1[2])) && (param_1[2] <= param_5)))) {
    return param_1;
  }
  EA_ArgScript_cError_cError(aiStack_58,"argument out of range: expecting components (%g..%g), got (%g, %g, %g)");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_58,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef aiStack_58

// FUN_00840ec0 @ 0x00840ec0 (SporeApp(V2).c:662693) [ci_lift, frame]
bool FUN_00840ec0_ghidra(byte *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  byte *_Buf;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  pbVar2 = param_1;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  do {
    pbVar3 = pbVar2;
    pbVar2 = pbVar3 + 1;
  } while (*pbVar3 != 0);
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    for (; param_1 < pbVar3; param_1 = param_1 + 1) {
      iVar1 = isspace((uint)*param_1);
      if (iVar1 == 0) goto joined_r0x00840f1f;
    }
  }
LAB_00840f38: ;
  pbVar2 = memchr(param_1,0x23,(int)pbVar3 - (int)param_1);
  while ((pbVar4 = pbVar3, pbVar2 != (byte *)0x0 &&
         (_Buf = pbVar2 + 1, pbVar4 = pbVar2, _Buf != pbVar3))) {
    if (*_Buf == 0x3c) {
      if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (param_1 < pbVar2)) {
        FUN_00455d60(param_2,param_1,pbVar2);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *param_3 + 1;
      }
    }
    else {
      if (*_Buf != 0x3e) break;
      if (param_3 != (int *)0x0) {
        if (*param_3 == 0) {
          EA_ArgScript_cError_cError(local_10,"\'#>\' without matching \'#<\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 == 0) {
          param_1 = pbVar2 + 2;
        }
      }
    }
    pbVar2 = memchr(_Buf,0x23,(int)pbVar3 - (int)_Buf);
  }
  if (((param_3 == (int *)0x0) || (*param_3 == 0)) && (pbVar4 != param_1)) {
    FUN_00455d60(param_2,param_1,pbVar4);
  }
  return *param_2 != param_2[1];
joined_r0x00840f1f: ;
  while ((param_1 < pbVar3 && (iVar1 = isspace((uint)pbVar3[-1]), iVar1 != 0))) {
    pbVar3 = pbVar3 + -1;
  }
  goto LAB_00840f38;
}
#undef local_10

// FUN_00841000 @ 0x00841000 (SporeApp(V2).c:662760) [ci_lift, code_label, frame, regvars, reloc_const, stackref, unknown_ret, vcall_this]
undefined4 FUN_00841000_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  undefined4 stack0x0000000c;
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  if ((param_1 != (int *)0x0) &&
     (ExceptionList = &local_c, piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1)),
     piVar2 != (int *)0x0)) {
    uVar3 = Vsnprintf8(((int)GIMG(0x164ff80)),0x400,param_2,(uint *)&stack0x0000000c);
    if (uVar3 < 0x400) {
      pcVar1 = &DAT_0164ff80;
      do {
        pcVar4 = pcVar1;
        pcVar1 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &DAT_0164ff80,pcVar4 + -((int)GIMG(0x164ff80)));
      ExceptionList = puStack_14;
      return GHIDRA_UNKNOWN_RET;
    }
    puStack_1c = &_Src_01667bac;
    puStack_14 = &DAT_01667bad;
    uStack_4 = 0;
    puStack_18 = &_Src_01667bac;
    FUN_00475930(&puStack_1c,param_2,(uint *)&stack0x0000000c);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), puStack_1c,(int)puStack_18 - (int)puStack_1c);
    if ((1 < (int)puStack_14 - (int)puStack_1c) && (puStack_1c != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_1c);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef local_c
#undef puStack_8
#undef uStack_4
