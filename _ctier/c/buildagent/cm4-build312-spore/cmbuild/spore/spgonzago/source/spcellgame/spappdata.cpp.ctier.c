/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e4a9d0 @ 0x00e4a9d0 (SporeApp(V2).c:1637039) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e4a9d0_ghidra(byte *param_1)
{
  if (param_1 == (byte *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4aad0 @ 0x00e4aad0 (SporeApp(V2).c:1637098) [frame, vcall_this]
#undef DAT_016ad060
#undef _DAT_016ad0a0
#undef _DAT_016ad0a4
#undef _DAT_016ad0a8
#undef _DAT_016ad0ac
#undef _DAT_016ad0b0
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define _DAT_016ad0a0 (*(undefined4 *)GIMG(0x16ad0a0))
#define _DAT_016ad0a4 (*(undefined4 *)GIMG(0x16ad0a4))
#define _DAT_016ad0a8 (*(undefined4 *)GIMG(0x16ad0a8))
#define _DAT_016ad0ac (*(undefined4 *)GIMG(0x16ad0ac))
#define _DAT_016ad0b0 (*(undefined4 *)GIMG(0x16ad0b0))
char * FUN_00e4aad0(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  pcVar1 = (char *)0x0;
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 1: ;
    pcVar1 = (char *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x9c))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return pcVar1;
  case 2: ;
    fVar6 = (float10)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x98))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return (char *)ghidra_f2p((float)fVar6);
  case 3: ;
  case 7: ;
  case 10: ;
    return param_1;
  case 5: ;
    pcVar1 = (char *)EA_ArgScript_ParseEnum(param_1,*(undefined4 **)(param_2 + 0x24));
    return pcVar1;
  case 6: ;
    uVar2 = (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x94))((void *)(*(int *)(DAT_016ad060 + 0x20)), param_1);
    return (char *)(uVar2 & 0xff);
  case 8: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa8))((void *)(*(int *)(DAT_016ad060 + 0x20)), local_3c,param_1);
    _DAT_016ad0a8 = *puVar3;
    _DAT_016ad0ac = puVar3[1];
    _DAT_016ad0b0 = puVar3[2];
    return &DAT_016ad0a8;
  case 9: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa8))((void *)(*(int *)(DAT_016ad060 + 0x20)), local_30,param_1);
    local_50 = *puVar3;
    uStack_4c = puVar3[1];
    uStack_48 = puVar3[2];
    puVar3 = FUN_005f4e80(auStack_2c);
    puVar5 = &DAT_016ad0b4;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    return (char *)&DAT_016ad0b4;
  case 0xb: ;
    puVar3 = (undefined4 *)(**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0xa4))((void *)(*(int *)(DAT_016ad060 + 0x20)), &local_50,param_1);
    _DAT_016ad0a0 = *puVar3;
    _DAT_016ad0a4 = puVar3[1];
    pcVar1 = &DAT_016ad0a0;
  }
  return pcVar1;
}
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef local_3c
#undef local_30
#undef auStack_2c
#undef DAT_016ad060
#undef _DAT_016ad0a0
#undef _DAT_016ad0a4
#undef _DAT_016ad0a8
#undef _DAT_016ad0ac
#undef _DAT_016ad0b0
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4b170 @ 0x00e4b170 (SporeApp(V2).c:1637308) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined4 * *)GIMG(0x16ad064))
undefined4 FUN_00e4b170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e4b212();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = local_10;
  LOCK();
  local_10 = 0;
  UNLOCK();
  iVar5 = 0;
  local_14 = &PTR_LAB_014824f8;
  if (*(int *)(param_1 + 0x80) < 1) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    return uVar3;
  }
  do {
    piVar1 = *(int **)(param_1 + iVar5 * 4);
    local_c = piVar1[2];
    local_8 = piVar1[3];
    local_4 = piVar1[4];
    FUN_006acfe0(&local_c,piVar1);
    piVar1 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar1 + 0x20))
              ((void *)(piVar1), *(undefined4 *)(param_1 + iVar5 * 4),0,*(undefined4 *)(DAT_016ad060 + 0x24),&local_14
               ,0);
    FUN_006ad050(*(int *)(param_1 + iVar5 * 4));
    for (iVar4 = DAT_016ad064; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x28)) {
      if (*(int *)(iVar4 + 8) == unaff_EDI) goto LAB_00e4b212;
    }
    iVar4 = 0;
LAB_00e4b212: ;
    if (*(int *)(iVar4 + 0x20) != 0) {
      piVar1 = *(int **)(param_1 + iVar5 * 4);
      if (piVar1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2269ed1);
      }
      (**(code **)(iVar4 + 0x20))(*(undefined4 *)(iVar2 + 0x14));
    }
    uVar3 = (**(code **)(**(int **)(param_1 + iVar5 * 4) + 4))((void *)(*(int *)(param_1 + iVar5 * 4)));
    iVar5 = iVar5 + 1;
    if (*(int *)(param_1 + 0x80) <= iVar5) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      return uVar3;
    }
  } while( true );
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016ad060
#undef DAT_016ad064
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016ad064 (*(undefined * *)GIMG(0x16ad064))

// FUN_00e4b390 @ 0x00e4b390 (SporeApp(V2).c:1637439) [ci_lift, frame, regvars]
void FUN_00e4b390_ghidra(wchar_t *param_1)
{
  GHIDRA_FRAME(0x420);
  wchar_t *in_EAX;
  ushort *puVar1;
  wchar_t *_Source;
  wchar_t *unaff_ESI;
  __time64_t _Var2;
#define local_420 GHIDRA_FVAR(wchar_t *, 0x420)
#define local_41c GHIDRA_FVAR(undefined *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined2 *, 0x418)
#define local_410 GHIDRA_FARR(undefined1, [1040], 0x410)
  
  local_420 = (wchar_t *)&_Src_01667bac;
  local_41c = &_Src_01667bac;
  local_418 = &DAT_01667bae;
  FUN_0041e050(&local_420,L"%s%s");
  wcsncpy(unaff_ESI,in_EAX,0xff);
  unaff_ESI[0xff] = L'\0';
  wcsncpy(unaff_ESI + 0x100,param_1,0xff);
  unaff_ESI[0x1ff] = L'\0';
  puVar1 = FUN_00930f60(local_410,(wint_t *)local_420);
  _Source = (wchar_t *)FUN_00930c10((short *)puVar1);
  wcsncpy(unaff_ESI + 0x200,_Source,0xff);
  unaff_ESI[0x2ff] = L'\0';
  _Var2 = FUN_00932130(local_420,2);
  *(int *)(unaff_ESI + 0x300) = (int)_Var2;
  if ((2 < (int)((int)local_418 - (int)local_420 & 0xfffffffeU)) && (local_420 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_420);
  }
  return;
}
#undef local_420
#undef local_41c
#undef local_418
#undef local_410

// FUN_00e4b470 @ 0x00e4b470 (SporeApp(V2).c:1637474) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
void FUN_00e4b470_ghidra(void)
{
  GHIDRA_FRAME(0x260);
  int *piVar1;
#define local_25c GHIDRA_FVAR(char *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined *, 0x258)
#define local_254 GHIDRA_FVAR(undefined *, 0x254)
#define local_24c GHIDRA_FVAR(char *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined *, 0x248)
#define local_244 GHIDRA_FVAR(undefined *, 0x244)
#define local_23c GHIDRA_FVAR(wchar_t *, 0x23c)
#define local_238 GHIDRA_FVAR(undefined *, 0x238)
#define local_234 GHIDRA_FVAR(undefined2 *, 0x234)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  local_23c = (wchar_t *)&_Src_01667bac;
  local_238 = &_Src_01667bac;
  local_234 = &DAT_01667bae;
  FUN_0041e050(&local_23c,L"%s%s");
  FUN_00931da0(local_22c,(LPCSTR)0x0);
  EA_IO_FileStream_SetPath_931810(local_22c,local_23c);
  EA_IO_FileStream_Open(local_22c,2,2,1,0);
  local_25c = &_Src_01667bac;
  local_258 = &_Src_01667bac;
  local_254 = &DAT_01667bad;
  FUN_00472fe0(&local_25c,"%d version");
  FUN_0093abd0(local_22c,local_25c,(int)local_258 - (int)local_25c,1);
  piVar1 = *(int **)(DAT_016ad060 + 0x30);
  if (piVar1 != (int *)(DAT_016ad060 + 0x2c)) {
    do {
      local_24c = &_Src_01667bac;
      local_248 = &_Src_01667bac;
      local_244 = &DAT_01667bad;
      FUN_00472fe0(&local_24c,"%s %d");
      FUN_0093abd0(local_22c,local_24c,(int)local_248 - (int)local_24c,1);
      if ((1 < (int)local_244 - (int)local_24c) && (local_24c != (char *)0x0)) {
        FUN_00f47380((int)local_24c);
      }
      piVar1 = eastl_RBTreeIncrement(piVar1);
    } while (piVar1 != (int *)(DAT_016ad060 + 0x2c));
  }
  FUN_00931a70((int)local_22c);
  if ((1 < (int)local_254 - (int)local_25c) && (local_25c != (char *)0x0)) {
    FUN_00f47380((int)local_25c);
  }
  EA_IO_FileStream_FileStream(local_22c);
  if ((2 < (int)((int)local_234 - (int)local_23c & 0xfffffffeU)) && (local_23c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_23c);
  }
  return;
}
#undef local_25c
#undef local_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_23c
#undef local_238
#undef local_234
#undef local_22c
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4b730 @ 0x00e4b730 (SporeApp(V2).c:1637550) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 FUN_00e4b730_ghidra(byte *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_1c = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  local_18 = *(int *)(param_2 + 8);
  local_14 = 0;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,L"%S.%S");
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &local_1c,local_10);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_008ddff0(puVar4);
    *puVar4 = &PTR_Reference_014824e4;
    puVar4[7] = 0;
  }
  (**(code **)*puVar4)((void *)(puVar4));
  puVar4[2] = unaff_ESI;
  puVar4[3] = unaff_EBX;
  puVar4[4] = local_1c;
  uVar1 = *(uint *)(param_2 + 0xc);
  puVar4[6] = uVar1;
  piVar3 = FUN_009289f0(DAT_016c8b44,uVar1,0);
  puVar4[5] = piVar3;
  puVar4[7] = param_2;
  memset(piVar3,0,puVar4[6]);
  *(undefined4 **)(param_1 + *(int *)(param_1 + 0x80) * 4) = puVar4;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  uVar2 = puVar4[5];
  if ((2 < (int)((int)local_10 - local_18 & 0xfffffffeU)) && (local_18 != 0)) {
    FUN_00f47380(local_18);
  }
  return uVar2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00e4b870 @ 0x00e4b870 (SporeApp(V2).c:1637608) [ci_lift, frame]
undefined4 FUN_00e4b870_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  short *psVar1;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = (short *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_00688cb0();
  FUN_0041e050(&local_10,L"%s%s");
  psVar1 = FUN_0092e730(local_10,L"*.cel",(short *)0x0,'\0');
  if (psVar1 != (short *)0x0) {
    FUN_0092e9b0((int)psVar1);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
      local_10 = (short *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
    local_10 = (short *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00e4b9f0 @ 0x00e4b9f0 (SporeApp(V2).c:1637688) [ci_lift]
void FUN_00e4b9f0_ghidra(int param_1)
{
  int iVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) == 4) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + -4) + 0x10);
    pcVar2 = *(code **)(iVar1 + 0x1c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x18));
    }
    pcVar2 = *(code **)(iVar1 + 0x20);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x18));
    }
    FUN_00e4b170(param_1 + 0x1c);
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  return;
}

// FUN_00e4be50 @ 0x00e4be50 (SporeApp(V2).c:1637927) [frame]
uint FUN_00e4be50(byte *param_1)
{
  GHIDRA_FRAME(0x10);
  byte *_Src;
  byte *pbVar1;
  byte *pbVar2;
  undefined *_Dst;
  int *this;
  size_t _Size;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  _Src = param_1;
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  param_1 = (byte *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  pbVar1 = _Src;
  do {
    pbVar2 = pbVar1;
    pbVar1 = pbVar2 + 1;
  } while (*pbVar2 != 0);
  _Size = (int)pbVar2 - (int)_Src;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_8 = _Dst + _Size + 1;
  }
  memcpy(_Dst,_Src,_Size);
  pbVar1 = param_1;
  _Dst[(int)pbVar2 - (int)_Src] = 0;
  this = FUN_00e4bda0(&DAT_015a5cf0,(int *)&param_1);
  if (local_10 != this) {
    FUN_00454cb0(this,_Dst,_Dst + ((int)pbVar2 - (int)_Src));
  }
  if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return (uint)pbVar1;
}
#undef local_10
#undef local_8

// FUN_00e4bf30 @ 0x00e4bf30
/* GHIDRA-STUB: body failed to compile as C: 'DAT_016acf60_1' undeclared (first use in this function); did you mean 'DAT_016acf60'? @@ GHIDRA_PART(uchar, DAT_016acf60_1, 1) = 'u'; */
undefined1 * FUN_00e4bf30_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00e4bf30_ghidra");
  return (undefined1 *)0;
}
#if 0
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
  if (param_1 == 0) {
    DAT_016acf60 = '<';
    DAT_016acf61 = 'n';
    DAT_016acf60_1._1_1_ = 'u';
    DAT_016acf60_1._2_1_ = 'l';
    DAT_016acf64 = 'l';
    DAT_016acf64_1._0_1_ = ' ';
    DAT_016acf64_1._1_1_ = 'k';
    DAT_016acf64_1._2_1_ = 'e';
    _DAT_016acf68 = CONCAT13(DAT_016acf68_1._2_1_,0x3e79);
  }
  piVar2 = (int *)FUN_00e39fb0(&DAT_015a5cf0,&local_4,&param_1);
  if ((undefined **)*piVar2 == &PTR_LOOP_015a5cf4) {
    DAT_016acf60 = '<';
    DAT_016acf61 = 'u';
    DAT_016acf60_1._1_1_ = 'n';
    DAT_016acf60_1._2_1_ = 'k';
    _DAT_016acf6c = 0x3e;
    DAT_016acf64 = 'n';
    DAT_016acf64_1._0_1_ = 'o';
    DAT_016acf64_1._1_1_ = 'w';
    DAT_016acf64_1._2_1_ = 'n';
    DAT_016acf68 = ' ';
    DAT_016acf68_1._0_1_ = 'k';
    DAT_016acf6a = 'e';
    DAT_016acf68_1._2_1_ = 'y';
    return &DAT_016acf60;
  }
  piVar2 = FUN_00e4bda0(&DAT_015a5cf0,&param_1);
  pcVar3 = (char *)*piVar2;
  pcVar4 = &DAT_016acf60;
  do {
    cVar1 = *pcVar3;
    *pcVar4 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return &DAT_016acf60;
#endif

// FUN_00e4c060 @ 0x00e4c060 (SporeApp(V2).c:1638051) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
undefined4 FUN_00e4c060_ghidra(void)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  char cVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x10))((void *)(*(int *)(DAT_016ad060 + 0x20)));
  FUN_00472fe0((undefined4 *)&stack0xffffffec,&DAT_014825b0);
  puVar1 = (undefined4 *)(DAT_016ad060 + 0x20);
  *(undefined4 *)(DAT_016ad060 + 0x24) = unaff_retaddr;
  cVar2 = (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), &_Src_01667bac);
  *(undefined4 *)(DAT_016ad060 + 0x24) = 0;
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_00e4bff0(unaff_ESI + 0x200,*(int *)(unaff_ESI + 0x600));
  return 1;
}
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c370 @ 0x00e4c370 (SporeApp(V2).c:1638144) [ci_lift, frame]
#undef DAT_016ad060
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
uint FUN_00e4c370_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  iVar1 = param_1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  FUN_00472fe0(&local_10,&DAT_013fc850);
  iVar4 = DAT_016ad060;
  this = (void *)(DAT_016ad060 + 0x28);
  piVar2 = (int *)FUN_00b20930(this,&param_1,&local_10);
  if (*piVar2 == iVar4 + 0x2c) {
    iVar4 = (int)local_8 - (int)local_10;
  }
  else {
    puVar3 = (uint *)FUN_00b1c220(this,(int *)&local_10);
    if (*(uint *)(iVar1 + 0x600) <= *puVar3) {
      if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
        local_10 = (undefined *)FUN_00f47380((int)local_10);
      }
      return CONCAT31((int3)((uint)local_10 >> 8),1);
    }
    iVar4 = (int)local_8 - (int)local_10;
  }
  if ((1 < iVar4) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016ad060
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))

// FUN_00e4c440 @ 0x00e4c440 (SporeApp(V2).c:1638185) [ci_lift, code_label, frame]
void FUN_00e4c440_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x608);
  extern uint LAB_00e4c4c8();
  ushort uVar1;
  wchar_t *pwVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  ushort *puVar7;
  bool bVar8;
#define local_604 GHIDRA_FARR(undefined1, [1024], 0x604)
#define local_204 GHIDRA_FARR(ushort, [258], 0x204)
  
  pwVar2 = FUN_0092e730(param_1,L"*.cel",(short *)0x0,'\0');
  bVar8 = true;
  if (pwVar2 != (wchar_t *)0x0) {
    while (bVar8) {
      if ((char)pwVar2[0x104] == '\0') {
        FUN_00e4b390(pwVar2);
        puVar7 = &DAT_01482540;
        puVar3 = local_204;
        do {
          uVar1 = *puVar3;
          bVar8 = uVar1 < *puVar7;
          if (uVar1 != *puVar7) {
LAB_00e4c4c8: ;
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00e4c4cd;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar3[1];
          bVar8 = uVar1 < puVar7[1];
          if (uVar1 != puVar7[1]) goto LAB_00e4c4c8;
          puVar3 = puVar3 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_00e4c4cd: ;
        if ((iVar4 == 0) && (uVar5 = FUN_00e4c370((int)local_604), (char)uVar5 == '\0')) {
          FUN_00e4c060();
        }
      }
      psVar6 = FUN_0092e8e0(pwVar2,'\0');
      bVar8 = psVar6 != (short *)0x0;
    }
    FUN_0092e9b0((int)pwVar2);
  }
  return;
}
#undef local_604
#undef local_204

// FUN_00e4c520 @ 0x00e4c520 (SporeApp(V2).c:1638240) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e4c520_ghidra(int param_1, LPCWSTR param_2, int param_3)
{
  extern undefined4 _DAT_00000000;
  uint uVar1;
  int iVar2;
  LPWSTR _Dst;
  
  iVar2 = *(int *)(param_3 + 0x10);
  _Dst = (LPWSTR)(*(int *)(param_3 + 8) + param_1);
  switch(iVar2) {
  case 0: ;
  case 4: ;
    return GHIDRA_UNKNOWN_RET;
  case 1: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    if (param_2 == (LPCWSTR)0x0) {
      _Dst[0] = L'\0';
      _Dst[1] = L'\0';
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 5: ;
    *(LPCWSTR *)_Dst = param_2;
    return GHIDRA_UNKNOWN_RET;
  case 6: ;
    *(bool *)_Dst = param_2 != (LPCWSTR)0x0;
    return GHIDRA_UNKNOWN_RET;
  case 7: ;
    break;
  case 8: ;
    if (param_2 != (LPCWSTR)0x0) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      *(undefined4 *)(_Dst + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)(_Dst + 4) = *(undefined4 *)(param_2 + 4);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)_Dst = DAT_016ad070;
    *(undefined4 *)(_Dst + 2) = DAT_016ad074;
    *(undefined4 *)(_Dst + 4) = DAT_016ad078;
    return GHIDRA_UNKNOWN_RET;
  case 9: ;
    iVar2 = 9;
    if (param_2 == (LPCWSTR)0x0) {
      param_2 = (LPCWSTR)&DAT_016ad174;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      param_2 = param_2 + 2;
      _Dst = _Dst + 2;
    }
    return GHIDRA_UNKNOWN_RET;
  case 10: ;
    if (param_2 != (LPCWSTR)0x0) {
      return (undefined4)FUN_006b8d60(param_2,_Dst,0x50);
    }
    _DAT_00000000 = 0;
    return GHIDRA_UNKNOWN_RET;
  case 0xb: ;
    if (param_2 != (LPCWSTR)0x0) {
      *(undefined4 *)_Dst = *(undefined4 *)param_2;
      *(undefined4 *)(_Dst + 2) = *(undefined4 *)(param_2 + 2);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)_Dst = DAT_016ad068;
    *(undefined4 *)(_Dst + 2) = DAT_016ad06c;
    return GHIDRA_UNKNOWN_RET;
  default: ;
    if (param_2 == (LPCWSTR)0x0) {
      return (undefined4)memset(_Dst,0,*(size_t *)(iVar2 + 0xc));
    }
    return (undefined4)memcpy(_Dst,param_2,*(size_t *)(iVar2 + 0xc));
  }
  uVar1 = FUN_00e4be50((byte *)param_2);
  *(uint *)_Dst = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e4c670 @ 0x00e4c670 (SporeApp(V2).c:1638327) [code_label]
void FUN_00e4c670(undefined4 *param_1, void *param_2, int param_3)
{
  extern uint LAB_00e4c716();
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  LPCWSTR pWVar4;
  
  puVar2 = param_1;
  uVar1 = param_1[8];
  pWVar4 = (LPCWSTR)param_1[7];
  if (((uVar1 & 8) == 0) && (param_2 != (void *)0x0)) {
    param_1 = (undefined4 *)0xffffffff;
    if (((uVar1 & 2) == 0) || ((uVar1 & 4) != 0)) {
      iVar3 = EA_ArgScript_cArguments_MainArguments(param_2,(int *)&param_1,0,0x7fffffff);
    }
    else if (puVar2[4] == 6) {
      iVar3 = OptionArguments(param_2,(char *)*puVar2,(int *)&param_1,0,1);
      if (iVar3 == 0) goto LAB_00e4c716;
      if (param_1 == (undefined4 *)0x0) {
        FUN_00e4c520(param_3,(LPCWSTR)&DAT_00000001,(int)puVar2);
        return;
      }
    }
    else {
      iVar3 = OptionArguments(param_2,(char *)*puVar2,(int *)&param_1,0,0x7fffffff);
    }
    if ((iVar3 != 0) && ((int)puVar2[6] < (int)param_1)) {
      pWVar4 = (LPCWSTR)FUN_00e4aad0(*(char **)(iVar3 + puVar2[6] * 4),(int)puVar2);
    }
  }
LAB_00e4c716: ;
  FUN_00e4c520(param_3,pWVar4,(int)puVar2);
  return;
}

// FUN_00e4c730 @ 0x00e4c730 (SporeApp(V2).c:1638365) [ci_lift, frame, vcall_this]
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(undefined4 * *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00e4c730_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t _Size;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar4 = *(undefined4 **)(*(int *)((int)this + 8) + -4);
  iVar5 = puVar4[4];
  local_8 = iVar5;
  if (iVar5 < 0xc) {
    FUN_00e4c670(puVar4,param_1,*(int *)((int)this + 0x18));
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    return;
  }
  if ((*(byte *)(iVar5 + 0x10) & 1) != 0) {
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,1,0x7fffffff);
    uVar3 = FUN_00e4b730((byte *)*puVar2,iVar5);
    *(undefined4 *)((int)this + 0x18) = uVar3;
  }
  if (puVar4[5] == 4) {
    _Size = SP_sTypeGetSize(puVar4[4]);
    piVar7 = (int *)(puVar4[3] + *(int *)((int)this + 0x18));
    piVar6 = (int *)(puVar4[2] + *(int *)((int)this + 0x18));
    if (*piVar7 == 0) {
      local_c = FUN_009289f0(DAT_016c8b44,_Size << 8,0);
      iVar5 = DAT_016ad060;
      *piVar6 = (int)local_c;
      puVar4 = *(undefined4 **)(iVar5 + 0x48);
      if (puVar4 < *(undefined4 **)(iVar5 + 0x4c)) {
        *(undefined4 **)(iVar5 + 0x48) = puVar4 + 1;
        piVar6 = local_c;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_c;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue((void *)(iVar5 + 0x44),puVar4,&local_c);
        piVar6 = local_c;
      }
    }
    else {
      piVar6 = (int *)(*piVar7 * _Size + *piVar6);
    }
    memset(piVar6,0,_Size);
    *piVar7 = *piVar7 + 1;
    iVar5 = local_8;
  }
  else {
    piVar6 = (int *)(puVar4[2] + *(int *)((int)this + 0x18));
  }
  puVar4 = *(undefined4 **)(iVar5 + 4);
  bVar1 = false;
  if (puVar4[2] != -1) {
    iVar8 = 0;
    do {
      if ((puVar4[8] & 4) == 0) {
        FUN_00e4c670(puVar4,param_1,(int)piVar6);
      }
      else {
        if ((puVar4[8] & 2) != 0) {
          FUN_00e4c520((int)piVar6,(LPCWSTR)puVar4[7],(int)puVar4);
        }
        bVar1 = true;
      }
      iVar8 = iVar8 + 0x28;
      puVar4 = (undefined4 *)(*(int *)(iVar5 + 4) + iVar8);
    } while (puVar4[2] != -1);
    if (bVar1) {
      (**(code **)(**(int **)(DAT_016ad060 + 0x20) + 0x8c))((void *)(*(int *)(DAT_016ad060 + 0x20)), this);
      return;
    }
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016ad060
#undef DAT_016c8b44
#define DAT_016ad060 (*(int *)GIMG(0x16ad060))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))
