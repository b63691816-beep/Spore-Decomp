/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0068cc10 @ 0x0068cc10 (SporeApp(V2).c:360682) [ci_lift, frame]
int * FUN_0068cc10_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,&DAT_013ebc58,0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_4

// CopyCharSequence @ 0x0087d5d0 (SporeApp(V2).c:703428)
int CopyCharSequence(undefined2 *param_1, int param_2, undefined2 *param_3, undefined2 *param_4)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = param_1 + param_2 + -1;
  for (puVar2 = param_3; puVar2 < param_4; puVar2 = puVar2 + 1) {
    if (param_1 < puVar1) {
      *param_1 = *puVar2;
      param_1 = param_1 + 1;
    }
  }
  *param_1 = 0;
  return (int)param_4 - (int)param_3 >> 1;
}

// FUN_0087d620 @ 0x0087d620 (SporeApp(V2).c:703447)
int FUN_0087d620(int param_1, int param_2, undefined2 *param_3, int param_4, int param_5_)
{
  short param_5 = (short)param_5_;
  short *psVar1;
  short *psVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  psVar4 = (short *)(param_2 + -2);
  iVar6 = 0;
  do {
    iVar5 = iVar6;
    psVar1 = psVar4 + 1;
    sVar3 = psVar4[1];
    psVar4 = psVar1;
    while ((sVar3 != 0 && (sVar3 != param_5))) {
      psVar2 = psVar4 + 1;
      psVar4 = psVar4 + 1;
      sVar3 = *psVar2;
    }
    iVar6 = iVar5 + 1;
  } while ((*psVar4 != 0) && (iVar6 <= param_1));
  if (iVar5 != param_1) {
    return -1;
  }
  iVar6 = CopyCharSequence(param_3,param_4,psVar1,psVar4);
  return iVar6;
}

// FUN_0087d690 @ 0x0087d690 (SporeApp(V2).c:703480) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0087d690_ghidra(int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x100);
  short param_3 = (short)param_3_;
#define local_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  FUN_0087d620(param_1,param_2,local_100,0x80,param_3);
  return (undefined4)wcstol(local_100,(wchar_t **)0x0,10);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_100

// FUN_0087d9a0 @ 0x0087d9a0 (SporeApp(V2).c:703656)
undefined4 FUN_0087d9a0(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_2;
  piVar4 = (int *)*param_1;
  iVar1 = param_1[1] - (int)piVar4 >> 1;
  if (iVar1 == param_2[1] - (int)piVar3 >> 1) {
    for (uVar2 = iVar1 * 2; 3 < uVar2; uVar2 = uVar2 - 4) {
      if (*piVar4 != *piVar3) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    if ((uVar2 == 0) ||
       (((char)*piVar3 == (char)*piVar4 &&
        ((uVar2 < 2 ||
         ((*(char *)((int)piVar3 + 1) == *(char *)((int)piVar4 + 1) &&
          ((uVar2 < 3 || (*(char *)((int)piVar3 + 2) == *(char *)((int)piVar4 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_0087ed70 @ 0x0087ed70 (SporeApp(V2).c:704597)
undefined4 * FUN_0087ed70(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_2;
  iVar3 = param_2[1];
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  if (1 < (uint)(iVar3 - (int)piVar2 >> 1)) {
    param_1[2] = param_1 + 0xd;
    *(undefined2 *)puVar1 = 0;
    FUN_0068cc10(param_1,piVar2,piVar2 + 1);
    return param_1;
  }
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)puVar1 = 0;
  FUN_0068cc10(param_1,(int *)PTR_DAT_01549118,(int *)PTR_DAT_0154911c);
  return param_1;
}

// FUN_0087edd0 @ 0x0087edd0 (SporeApp(V2).c:704624)
undefined4 * FUN_0087edd0(undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  uVar2 = param_2[1] - (int)piVar3 >> 1;
  if (uVar2 < 5) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    if (uVar2 < 2) {
      param_1[2] = param_1 + 0xd;
      *(undefined2 *)puVar1 = 0;
      FUN_0068cc10(param_1,(int *)PTR_DAT_0154914c,(int *)PTR_DAT_01549150);
      return param_1;
    }
  }
  else {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    piVar3 = (int *)((int)piVar3 + 6);
    param_1[1] = puVar1;
    *param_1 = puVar1;
  }
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)(param_1 + 5) = 0;
  FUN_0068cc10(param_1,piVar3,piVar3 + 1);
  return param_1;
}

// FUN_0087ee50 @ 0x0087ee50 (SporeApp(V2).c:704663) [frame]
undefined4 * FUN_0087ee50(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 *puVar1;
  int *piVar2;
  undefined **ppuVar3;
#define local_8c GHIDRA_FARR(undefined2, [16], 0x8c)
#define local_6c GHIDRA_FVAR(short *, 0x6c)
#define local_68 GHIDRA_FVAR(short *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_5c GHIDRA_FVAR(short *, 0x5c)
#define local_58 GHIDRA_FARR(short, [16], 0x58)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(short *, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(short *, 0x24)
  
  local_8c[0] = 0;
  piVar2 = (int *)FUN_005e96f0(&DAT_01549180,&local_38,param_2);
  if ((undefined **)*piVar2 == &PTR_LOOP_01549184) {
    if ((param_2[1] - *param_2 & 0xfffffffeU) == 4) {
      puVar1 = param_1 + 5;
      param_1[4] = puVar1;
      param_1[2] = param_1 + 0xd;
      param_1[1] = puVar1;
      *param_1 = puVar1;
      *(undefined2 *)puVar1 = 0;
      FUN_0068cc10(param_1,(int *)*param_2,(int *)param_2[1]);
    }
    else {
      FUN_0087ed70(local_34,param_2);
      for (ppuVar3 = (undefined **)PTR_LOOP_01549188; ppuVar3 != &PTR_LOOP_01549184;
          ppuVar3 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar3)) {
        local_6c = local_58;
        local_64 = &local_38;
        local_58[0] = 0;
        local_68 = local_6c;
        local_5c = local_6c;
        FUN_0068cc10(&local_6c,(int *)ppuVar3[4],(int *)ppuVar3[5]);
        if ((*local_6c == *local_34[0]) && (local_6c[1] == local_34[0][1])) {
          if ((2 < (int)((int)local_64 - (int)local_6c & 0xfffffffeU)) && (local_6c != local_5c)) {
            FUN_00f47380((int)local_6c);
          }
          if (ppuVar3 != &PTR_LOOP_01549184) {
            puVar1 = param_1 + 5;
            param_1[4] = puVar1;
            param_1[2] = param_1 + 0xd;
            param_1[1] = puVar1;
            *param_1 = puVar1;
            *(undefined2 *)puVar1 = 0;
            FUN_0068cc10(param_1,(int *)ppuVar3[4],(int *)ppuVar3[5]);
            if (((2 < (int)(local_2c - (int)local_34[0] & 0xfffffffeU)) &&
                (local_34[0] != (short *)0x0)) && (local_34[0] != local_24)) {
              FUN_00f47380((int)local_34[0]);
            }
            return param_1;
          }
          break;
        }
        if ((2 < (int)((int)local_64 - (int)local_6c & 0xfffffffeU)) && (local_6c != local_5c)) {
          FUN_00f47380((int)local_6c);
        }
      }
      puVar1 = param_1 + 5;
      param_1[4] = puVar1;
      param_1[1] = puVar1;
      *param_1 = puVar1;
      param_1[2] = param_1 + 0xd;
      *(undefined2 *)puVar1 = 0;
      FUN_0068cc10(param_1,(int *)local_8c,(int *)local_8c);
      if (((2 < (int)(local_2c - (int)local_34[0] & 0xfffffffeU)) && (local_34[0] != (short *)0x0))
         && (local_34[0] != local_24)) {
        FUN_00f47380((int)local_34[0]);
      }
    }
  }
  else {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[2] = param_1 + 0xd;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    *(undefined2 *)puVar1 = 0;
    FUN_0068cc10(param_1,(int *)*param_2,(int *)param_2[1]);
  }
  return param_1;
}
#undef local_8c
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_38
#undef local_34
#undef local_2c
#undef local_24

// FUN_0087f210 @ 0x0087f210 (SporeApp(V2).c:704805) [frame]
undefined4 * FUN_0087f210(undefined4 *param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  uint _Count;
  int iVar4;
#define local_c GHIDRA_FVAR(wchar_t, 0xc)
#define local_a GHIDRA_FVAR(uint, 0xa)
#define local_6 GHIDRA_FVAR(undefined4, 0x6)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_c = L'\0';
  local_a = 0;
  local_6 = 0;
  local_2 = 0;
  pwVar3 = param_2;
  do {
    wVar2 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar2 != L'\0');
  _Count = (int)pwVar3 - (int)(param_2 + 1) >> 1;
  if (_Count != 0) {
    if ((_Count == 2) || (_Count == 5)) {
      wcsncpy(&local_c,param_2,_Count);
      (&local_c)[_Count] = L'\0';
    }
    else if (2 < _Count) {
      if (param_2[2] == L'-') {
        if (((4 < _Count) && (iVar4 = iswctype(param_2[3],0x103), iVar4 != 0)) &&
           (iVar4 = iswctype(param_2[4],0x103), iVar4 != 0)) {
          wcsncpy(&local_c,param_2,5);
          local_2 = 0;
        }
      }
      else {
        wcsncpy(&local_c,param_2,2);
        local_a = local_a & 0xffff;
      }
    }
  }
  if (local_c != L'\0') {
    _wcslwr(&local_c);
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)puVar1 = 0;
  pwVar3 = &local_c;
  wVar2 = local_c;
  while (wVar2 != L'\0') {
    pwVar3 = pwVar3 + 1;
    wVar2 = *pwVar3;
  }
  FUN_0068cc10(param_1,(int *)&local_c,(int *)(&local_c + ((int)pwVar3 - (int)&local_c >> 1)));
  return param_1;
}
#undef local_c
#undef local_a
#undef local_6
#undef local_2

// FUN_0087f350 @ 0x0087f350 (SporeApp(V2).c:704868)
undefined4 * FUN_0087f350(undefined4 *param_1, undefined4 *param_2)
{
  FUN_0087f210(param_1,(wchar_t *)*param_2);
  return param_1;
}

// FUN_0087f370 @ 0x0087f370 (SporeApp(V2).c:704877) [ci_lift, frame, regvars]
undefined4 FUN_0087f370_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x4c8);
  BADSPACEBASE *register0x00000010 = 0;
  undefined2 *puVar1;
  char cVar2;
  int in_EAX;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint extraout_EAX;
  int iVar5;
  int iVar6;
#define local_4c8 GHIDRA_FVAR(int, 0x4c8)
#define local_4c4 GHIDRA_FVAR(int, 0x4c4)
#define local_4c0 GHIDRA_FARR(undefined1, [128], 0x4c0)
#define local_440 GHIDRA_FARR(undefined1, [1088], 0x440)
  
  if (param_3 != 0) {
    puVar3 = local_440;
    iVar5 = 4;
    do {
      puVar1 = (undefined2 *)(puVar3 + -0x6c);
      *(undefined2 **)(puVar3 + -0x70) = puVar1;
      *(undefined2 **)(puVar3 + -0x7c) = puVar1;
      *(undefined2 **)(puVar3 + -0x80) = puVar1;
      *(undefined1 **)(puVar3 + -0x78) = puVar3 + -0x4c;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + -0x20);
      *(undefined2 **)(puVar3 + -0x24) = puVar1;
      *(undefined2 **)(puVar3 + -0x30) = puVar1;
      *(undefined2 **)(puVar3 + -0x34) = puVar1;
      *(undefined1 **)(puVar3 + -0x2c) = puVar3;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + 0x2c);
      *(undefined2 **)(puVar3 + 0x28) = puVar1;
      *(undefined1 **)(puVar3 + 0x20) = puVar3 + 0x4c;
      *(undefined2 **)(puVar3 + 0x1c) = puVar1;
      *(undefined2 **)(puVar3 + 0x18) = puVar1;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar3 + 0x78);
      *(undefined2 **)(puVar3 + 0x74) = puVar1;
      *(undefined1 **)(puVar3 + 0x6c) = puVar3 + 0x98;
      *(undefined2 **)(puVar3 + 0x68) = puVar1;
      *(undefined2 **)(puVar3 + 100) = puVar1;
      puVar3 = puVar3 + 0x130;
      iVar5 = iVar5 + -1;
      *puVar1 = 0;
    } while (iVar5 != 0);
    local_4c8 = 0x10;
    cVar2 = FUN_0087d6d0(param_3,(int)local_4c0,&local_4c8,&local_4c4);
    if (cVar2 == '\0') {
      _vector_destructor_iterator_(local_4c0,0x4c,0x10,FUN_0057cb80);
      return extraout_EAX & 0xffffff00;
    }
    if (0 < local_4c8) {
      puVar3 = local_4c0;
      do {
        if (0 < param_2) {
          iVar5 = *(int *)(puVar3 + 0x38);
          puVar4 = (undefined4 *)(param_1 + 0x3c);
          iVar6 = param_2;
          do {
            if (puVar4[-1] == iVar5) {
              *puVar4 = *(undefined4 *)(puVar3 + 0x3c);
              puVar4[1] = *(undefined4 *)(puVar3 + 0x40);
              puVar4[-2] = puVar4[-2] & 0x38 | *(uint *)(puVar3 + 0x34);
            }
            puVar4 = puVar4 + 0x13;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        puVar3 = puVar3 + 0x4c;
        local_4c8 = local_4c8 + -1;
      } while (local_4c8 != 0);
      local_4c8 = 0;
    }
    iVar5 = 0xf;
    puVar3 = (undefined1 *)register0x00000010;
    do {
      in_EAX = *(int *)(puVar3 + -0x4c);
      if (((2 < (int)(*(int *)(puVar3 + -0x44) - in_EAX & 0xfffffffeU)) && (in_EAX != 0)) &&
         (in_EAX != *(int *)(puVar3 + -0x3c))) {
        in_EAX = FUN_00f47380(in_EAX);
      }
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + -0x4c;
    } while (-1 < iVar5);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_4c8
#undef local_4c4
#undef local_4c0
#undef local_440

// FUN_0087f5e0 @ 0x0087f5e0 (SporeApp(V2).c:705031) [frame]
uint FUN_0087f5e0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
#define local_68 GHIDRA_FARR(uint, [2], 0x68)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
  
  FUN_0087f210(local_68,(wchar_t *)*param_1);
  puVar4 = FUN_0087edd0(local_34,(int *)local_68);
  piVar5 = (int *)FUN_005e96f0(&DAT_0154919c,(int *)&param_1,puVar4);
  ppuVar2 = (undefined **)*piVar5;
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    FUN_00f47380(local_34[0]);
  }
  if (ppuVar2 == &PTR_LOOP_015491a0) {
    uVar7 = local_60 - local_68[0];
    uVar6 = local_68[0];
  }
  else {
    piVar5 = FUN_0087ee50(local_34,(int *)local_68);
    iVar3 = *piVar5;
    iVar1 = piVar5[1];
    if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
       (local_34[0] != local_24)) {
      FUN_00f47380(local_34[0]);
    }
    if (iVar3 != iVar1) {
      if (((2 < (int)(local_60 - local_68[0] & 0xfffffffe)) && (local_68[0] != 0)) &&
         (local_68[0] != local_58)) {
        local_68[0] = FUN_00f47380(local_68[0]);
      }
      return CONCAT31((int3)(local_68[0] >> 8),1);
    }
    uVar7 = local_60 - local_68[0];
    uVar6 = local_68[0];
  }
  if (((2 < (int)(uVar7 & 0xfffffffe)) && (uVar6 != 0)) && (uVar6 != local_58)) {
    uVar6 = FUN_00f47380(uVar6);
  }
  return uVar6 & 0xffffff00;
}
#undef local_68
#undef local_60
#undef local_58
#undef local_34
#undef local_2c
#undef local_24

// FUN_0087f700 @ 0x0087f700 (SporeApp(V2).c:705086) [frame]
#undef PTR_u__en_us______0_01548fb8
#define PTR_u__en_us______0_01548fb8 (*(undefined4 *)GIMG(0x1548fb8))
int FUN_0087f700(int *param_1)
{
  GHIDRA_FRAME(0x168);
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined **ppuVar7;
#define local_168 GHIDRA_FVAR(undefined2 *, 0x168)
#define local_164 GHIDRA_FVAR(undefined2 *, 0x164)
#define local_160 GHIDRA_FVAR(int *, 0x160)
#define local_158 GHIDRA_FVAR(undefined2 *, 0x158)
#define local_154 GHIDRA_FARR(undefined2, [16], 0x154)
#define local_134 GHIDRA_FARR(int, [2], 0x134)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
  
  FUN_0087f210(local_134,(wchar_t *)*param_1);
  uVar2 = param_1[1] - *param_1 >> 1;
  if (uVar2 == 2) {
    ppuVar7 = &PTR_u__en_us______0_01548fb8;
    puVar1 = PTR_u__en_us______0_01548fb8;
    while (puVar1 != (undefined *)0x0) {
      iVar3 = FUN_0087d620(5,(int)*ppuVar7,(undefined2 *)&local_100,0x80,0x5e);
      if (0 < iVar3) {
        uVar4 = FUN_0087da10(&local_100,param_1);
        if ((char)uVar4 != '\0') {
          FUN_0087d620(0,(int)*ppuVar7,(undefined2 *)&local_100,0x80,0x5e);
          local_168 = local_154;
          local_160 = local_134;
          local_154[0] = 0;
          psVar5 = (short *)&local_100;
          while ((wint_t)local_100 != 0) {
            psVar5 = psVar5 + 1;
            GHIDRA_PART(ushort, local_100, 0) = *psVar5;
          }
          local_164 = local_168;
          local_158 = local_168;
          FUN_0068cc10(&local_168,&local_100,
                       (int *)((int)&local_100 + ((int)psVar5 - (int)&local_100 >> 1) * 2));
          iVar3 = FUN_0087f700((int *)&local_168);
          if (((2 < (int)((int)local_160 - (int)local_168 & 0xfffffffeU)) &&
              (local_168 != (undefined2 *)0x0)) && (local_168 != local_158)) {
            FUN_00f47380((int)local_168);
          }
          goto LAB_0087f845;
        }
      }
      ppuVar7 = ppuVar7 + 1;
      puVar1 = *ppuVar7;
    }
  }
  else if (2 < uVar2) {
    iVar3 = FUN_0087dc40((int *)&PTR_u__en_us______0_01548fb8,param_1);
    if (((iVar3 != 0) &&
        (iVar6 = FUN_0087d620(1,iVar3,(undefined2 *)&local_100,0x80,0x5e), 0 < iVar6)) &&
       (iVar6 = iswctype((wint_t)local_100,0x103), iVar6 != 0)) {
      FUN_006962a0(&local_168,&local_100);
      iVar3 = FUN_0087dc40((int *)&PTR_u__en_us______0_01548fb8,&local_168);
      FUN_0057cb80((int *)&local_168);
    }
LAB_0087f845: ;
    if (((2 < (int)(local_12c - local_134[0] & 0xfffffffeU)) && (local_134[0] != 0)) &&
       (local_134[0] != local_124)) {
      FUN_00f47380(local_134[0]);
    }
    return iVar3;
  }
  if (((2 < (int)(local_12c - local_134[0] & 0xfffffffeU)) && (local_134[0] != 0)) &&
     (local_134[0] != local_124)) {
    FUN_00f47380(local_134[0]);
  }
  return 0;
}
#undef local_168
#undef local_164
#undef local_160
#undef local_158
#undef local_154
#undef local_134
#undef local_12c
#undef local_124
#undef local_100
#undef PTR_u__en_us______0_01548fb8

// FUN_0087f900 @ 0x0087f900 (SporeApp(V2).c:705166) [frame]
#undef DAT_016510b8
#undef DAT_016510bc
#define DAT_016510b8 (*(wchar_t * *)GIMG(0x16510b8))
#define DAT_016510bc (*(wchar_t * *)GIMG(0x16510bc))
undefined4 FUN_0087f900(int *param_1)
{
  GHIDRA_FRAME(0x280);
  short sVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
#define local_280 GHIDRA_FARR(char, [128], 0x280)
#define local_200 GHIDRA_FARR(char, [256], 0x200)
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  psVar2 = (short *)FUN_0087f700(param_1);
  uVar4 = 0;
  if (psVar2 != (short *)0x0) {
    uVar3 = FUN_0087d620(2,(int)psVar2,(undefined2 *)local_200,0x80,0x5e);
    uVar4 = FUN_0087d620(3,(int)psVar2,(undefined2 *)local_100,0x80,0x5e);
    if (((int)uVar3 < 0x81) && ((int)uVar4 < 0x81)) {
      uVar9 = 0;
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          local_280[uVar9] = local_200[uVar9 * 2];
          uVar9 = uVar9 + 1;
          uVar7 = uVar3;
        } while (uVar9 < uVar3);
      }
      local_280[uVar7] = '_';
      iVar8 = uVar7 + 1;
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          local_280[iVar8] = local_100[uVar3 * 2];
          uVar3 = uVar3 + 1;
          iVar8 = iVar8 + 1;
        } while (uVar3 < uVar4);
      }
      local_280[iVar8] = '\0';
      pcVar5 = setlocale(1,local_280);
      if ((((pcVar5 != (char *)0x0) && (pcVar5 = setlocale(3,local_280), pcVar5 != (char *)0x0)) &&
          (pcVar5 = setlocale(4,local_280), pcVar5 != (char *)0x0)) &&
         (pcVar5 = setlocale(5,local_280), pcVar5 != (char *)0x0)) {
        if (DAT_016510b8 != psVar2) {
          if (DAT_016510b8 != DAT_016510bc) {
            *DAT_016510b8 = 0;
            DAT_016510bc = DAT_016510b8;
          }
          sVar1 = *psVar2;
          psVar6 = psVar2;
          while (sVar1 != 0) {
            psVar6 = psVar6 + 1;
            sVar1 = *psVar6;
          }
          FUN_0042f9d0(&DAT_016510b8,psVar2,psVar2 + ((int)psVar6 - (int)psVar2 >> 1));
        }
        iVar8 = _setmbcp(-4);
        return CONCAT31((int3)((uint)iVar8 >> 8),1);
      }
      setlocale(0,"");
      if (DAT_016510b8 != DAT_016510bc) {
        *DAT_016510b8 = 0;
        DAT_016510bc = DAT_016510b8;
      }
      return CONCAT31((int3)((uint)DAT_016510b8 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_280
#undef local_200
#undef local_100
#undef DAT_016510b8
#undef DAT_016510bc
#define DAT_016510b8 (*(undefined4 *)GIMG(0x16510b8))
#define DAT_016510bc (*(short * *)GIMG(0x16510bc))

// FUN_0087fd10 @ 0x0087fd10 (SporeApp(V2).c:705389) [frame]
uint FUN_0087fd10(int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x200);
  char param_3 = (char)param_3_;
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
#define local_200 GHIDRA_FARR(ushort, [128], 0x200)
#define local_100 GHIDRA_FARR(ushort, [128], 0x100)
  
  if (param_3 == '\0') {
    uVar4 = FUN_0087d9a0(param_1,param_2);
    return uVar4;
  }
  iVar2 = FUN_0087f700(param_1);
  uVar3 = FUN_0087f700(param_2);
  uVar4 = uVar3;
  if ((((iVar2 == 0) || (uVar3 == 0)) ||
      (uVar4 = FUN_0087d620(0,iVar2,local_100,0x80,0x5e), (int)uVar4 < 1)) ||
     (uVar4 = FUN_0087d620(0,uVar3,local_200,0x80,0x5e), (int)uVar4 < 1)) {
    return uVar4 & 0xffffff00;
  }
  puVar6 = local_200;
  puVar5 = local_100;
  while( true ) {
    uVar1 = *puVar5;
    bVar7 = uVar1 < *puVar6;
    if (uVar1 != *puVar6) break;
    if (uVar1 == 0) {
      return 1;
    }
    uVar1 = puVar5[1];
    bVar7 = uVar1 < puVar6[1];
    if (uVar1 != puVar6[1]) break;
    puVar5 = puVar5 + 2;
    puVar6 = puVar6 + 2;
    if (uVar1 == 0) {
      return 1;
    }
  }
  iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 == 0);
}
#undef local_200
#undef local_100

// FUN_0087fe90 @ 0x0087fe90 (SporeApp(V2).c:705464) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_0087fe90_ghidra(undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000000;
  undefined4 *puVar1;
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_20 GHIDRA_FARR(undefined2, [16], 0x20)
  
  local_20[0] = 0;
  local_34 = (int *)local_20;
  local_30 = (int *)local_20;
  FUN_0068cc10(&local_34,(int *)*param_2,(int *)param_2[1]);
  if ((param_2[1] - *param_2 & 0xfffffffeU) == 10) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    param_1[2] = param_1 + 0xd;
    *(undefined2 *)puVar1 = 0;
    FUN_0068cc10(param_1,local_34,local_30);
  }
  else {
    FUN_0087fab0(&local_34,0x2d);
    FUN_0068cc10(&local_34,(int *)*param_3,(int *)param_3[1]);
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[2] = param_1 + 0xd;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    *(undefined2 *)puVar1 = 0;
    FUN_0068cc10(param_1,local_34,local_30);
  }
  if (((2 < (int)((int)&stack0x00000000 - (int)local_34 & 0xfffffffeU)) && (local_34 != (int *)0x0))
     && (local_34 != (int *)local_20)) {
    FUN_00f47380((int)local_34);
  }
  return param_1;
}
#undef local_34
#undef local_30
#undef local_20

// FUN_008804d0 @ 0x008804d0 (SporeApp(V2).c:705732) [ci_lift, frame, regvars, stackref]
int FUN_008804d0_ghidra(wchar_t *param_1, uint param_2, uint *param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0x00000000;
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int *piVar4;
  int iVar5;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_34 GHIDRA_FVAR(wchar_t *, 0x34)
#define local_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define local_20 GHIDRA_FARR(wchar_t, [16], 0x20)
  
  local_20[0] = L'\0';
  local_34 = local_20;
  local_30 = local_20;
  piVar2 = param_4;
  while (piVar2 < param_4 + param_5 * 0x13) {
    local_3c = piVar2 + -0x13;
    if (piVar2 == param_4) {
      local_3c = (int *)0x0;
    }
    piVar4 = piVar2 + 0x13;
    if (param_4 + param_5 * 0x13 + -0x13 <= piVar2) {
      piVar4 = (int *)0x0;
    }
    FUN_00880170(&local_34,param_3,piVar2,local_3c,(int)piVar4);
    piVar2 = piVar2 + 0x13;
  }
  if (param_3[1] != 0) {
    FUN_0068cc10(&local_34,(int *)*param_3,(int *)((int)*param_3 + param_3[1] * 2));
    *param_3 = *param_3 + param_3[1] * 2;
    param_3[1] = 0;
  }
  if (param_2 < (uint)((int)local_30 - (int)local_34 >> 1)) {
    wcsncpy(param_1,local_34,param_2);
    param_1[param_2 - 1] = L'\0';
  }
  else {
    pwVar3 = local_34;
    do {
      wVar1 = *pwVar3;
      *(wchar_t *)(((int)param_1 - (int)local_34) + (int)pwVar3) = wVar1;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    param_1[param_2 - 1] = L'\0';
  }
  iVar5 = (int)local_30 - (int)local_34;
  if (((2 < (int)((int)&stack0x00000000 - (int)local_34 & 0xfffffffeU)) &&
      (local_34 != (wchar_t *)0x0)) && (local_34 != local_20)) {
    FUN_00f47380((int)local_34);
  }
  return iVar5 >> 1;
}
#undef local_3c
#undef local_34
#undef local_30
#undef local_20

// FUN_00880750 @ 0x00880750 (SporeApp(V2).c:705841) [frame]
int FUN_00880750(int *param_1, int param_2, int param_3_, int *param_4, wchar_t *param_5, size_t param_6)
{
  GHIDRA_FRAME(0x38);
  char param_3 = (char)param_3_;
  int *piVar1;
  int iVar2;
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
  
  if (param_3 != '\0') {
    wcsncpy(param_5,(wchar_t *)*param_1,param_6);
    param_5[param_6 - 1] = L'\0';
    return param_1[1] - *param_1 >> 1;
  }
  FUN_0087edd0(local_34,param_4);
  piVar1 = FUN_00880610(&DAT_0154919c,local_34);
  if (*piVar1 != piVar1[1]) {
    iVar2 = FUN_0087d620(param_2,*piVar1,param_5,param_6,0x5e);
    if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
       (local_34[0] != local_24)) {
      FUN_00f47380(local_34[0]);
    }
    return iVar2;
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    FUN_00f47380(local_34[0]);
  }
  return -1;
}
#undef local_34
#undef local_2c
#undef local_24

// FUN_00880910 @ 0x00880910 (SporeApp(V2).c:705910) [code_label, frame, reloc_const]
#undef DAT_0165043c
#undef DAT_016504d8
#undef DAT_0165050c
#undef DAT_01650540
#undef DAT_01650574
#undef DAT_016507b0
#define DAT_0165043c (*(short * *)GIMG(0x165043c))
#define DAT_016504d8 (*(short * *)GIMG(0x16504d8))
#define DAT_0165050c (*(short * *)GIMG(0x165050c))
#define DAT_01650540 (*(short * *)GIMG(0x1650540))
#define DAT_01650574 (*(short * *)GIMG(0x1650574))
#define DAT_016507b0 (*(undefined4 *)GIMG(0x16507b0))
int FUN_00880910(undefined4 param_1, int param_2, wchar_t *param_3, size_t param_4, int *param_5)
{
  GHIDRA_FRAME(0x308);
  extern uint LAB_00880994();
  extern uint LAB_00880a64();
  extern uint LAB_00880da8();
  wchar_t wVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  wchar_t *pwVar7;
  byte bVar8;
#define local_308 GHIDRA_FVAR(wchar_t *, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_2d4 GHIDRA_FVAR(wchar_t, 0x2d4)
#define local_2d2 GHIDRA_FARR(undefined1, [254], 0x2d2)
#define local_1d4 GHIDRA_FARR(int, [13], 0x1d4)
#define local_1a0 GHIDRA_FARR(int, [13], 0x1a0)
#define local_16c GHIDRA_FARR(int, [13], 0x16c)
#define local_138 GHIDRA_FARR(int, [13], 0x138)
#define local_104 GHIDRA_FARR(int, [13], 0x104)
#define local_d0 GHIDRA_FARR(int, [13], 0xd0)
#define local_9c GHIDRA_FARR(int, [13], 0x9c)
#define local_68 GHIDRA_FARR(int, [13], 0x68)
#define local_34 GHIDRA_FARR(int, [13], 0x34)
  
  uVar3 = FUN_0087d9a0(param_5,&PTR_DAT_015490e4);
  if (((char)uVar3 != '\0') &&
     (uVar3 = FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4), (char)uVar3 != '\0')) {
    return -1;
  }
  local_2d4 = L'\0';
  memset(local_2d2,0,0xfe);
  uVar3 = FUN_0087d9a0(param_5,&DAT_01650408);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_0087d9a0(param_5,&PTR_DAT_015490e4);
    cVar2 = '\0';
    if ((char)uVar3 != '\0') goto LAB_00880994;
  }
  else {
LAB_00880994: ;
    cVar2 = '\x01';
  }
  switch(param_1) {
  case 0: ;
    if (cVar2 == '\0') {
      puVar5 = FUN_0087ed70(local_138,param_5);
    }
    else {
      puVar5 = &DAT_016503a0;
    }
    FUN_00696230(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_138;
    break;
  case 1: ;
    if (cVar2 == '\0') {
      puVar5 = FUN_0087edd0(local_34,param_5);
    }
    else {
      puVar5 = &DAT_016503d4;
    }
    FUN_00696230(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_34;
    break;
  case 2: ;
    if (cVar2 == '\0') {
      puVar5 = FUN_0087f350(local_d0,param_5);
    }
    else {
      puVar5 = &DAT_01650408;
    }
    FUN_00696230(&local_308,puVar5);
    if (cVar2 != '\0') goto LAB_00880a64;
    piVar6 = local_d0;
    break;
  case 3: ;
    iVar4 = FUN_00880750(&DAT_0165043c,6,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 4: ;
    iVar4 = FUN_00880750(&DAT_01650470,7,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 5: ;
    iVar4 = FUN_00880750((int *)&DAT_016504a4,8,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 6: ;
    iVar4 = FUN_00880750(&DAT_016504d8,0xc,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 7: ;
    iVar4 = FUN_00880750(&DAT_0165050c,0xd,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 8: ;
    iVar4 = FUN_00880750(&DAT_01650540,0x10,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 9: ;
    iVar4 = FUN_00880750(&DAT_01650574,0x11,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 10: ;
    iVar4 = EA_Locale_GetLanguageDataString((int *)&DAT_016505a8,8,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0xb: ;
    iVar4 = FUN_00880750((int *)&DAT_016505dc,3,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) goto LAB_00880da8;
  case 0xc: ;
    iVar4 = FUN_00880750((int *)&DAT_01650610,3,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) {
      iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
      return iVar4;
    }
    goto switchD_008809af_caseD_e;
  case 0xd: ;
    goto switchD_008809af_caseD_d;
  case 0xe: ;
    goto switchD_008809af_caseD_e;
  case 0xf: ;
    goto switchD_008809af_caseD_f;
  case 0x10: ;
    FUN_0087d620(4,((int)GIMG(0x1407e18)),&local_2d4,0x80,0x5e);
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x11: ;
    FUN_0087d620(5,((int)GIMG(0x1407e18)),&local_2d4,0x80,0x5e);
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x12: ;
    iVar4 = 6;
    goto LAB_00880e99;
  case 0x13: ;
    iVar4 = EA_Locale_GetLanguageDataString((int *)&DAT_016506ac,2,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x14: ;
    iVar4 = FUN_00880750((int *)&DAT_016506e0,2,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x15: ;
    iVar4 = EA_Locale_GetLanguageDataString((int *)&DAT_01650714,1,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x16: ;
    iVar4 = FUN_00880750((int *)&DAT_01650748,1,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x17: ;
    iVar4 = FUN_00880750((int *)&DAT_0165077c,9,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x18: ;
    iVar4 = FUN_00880750(&DAT_016507b0,10,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x19: ;
    iVar4 = FUN_00880750((int *)&DAT_016507e4,0xb,cVar2,param_5,param_3,param_4);
    return iVar4;
  case 0x1a: ;
    if (cVar2 == '\0') {
      puVar5 = FUN_0087f350(local_68,param_5);
      puVar5 = FUN_0087ed70(local_1d4,puVar5);
    }
    else {
      puVar5 = FUN_0087ed70(local_1a0,(undefined4 *)&DAT_0165085c);
    }
    FUN_00696230(&local_308,puVar5);
    if (cVar2 == '\0') {
      FUN_0057cb80(local_1d4);
      FUN_0057cb80(local_68);
    }
    else {
      FUN_0057cb80(local_1a0);
    }
    pwVar7 = local_308;
    do {
      wVar1 = *pwVar7;
      *(wchar_t *)(((int)param_3 - (int)local_308) + (int)pwVar7) = wVar1;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    goto LAB_00881171;
  case 0x1b: ;
    if (cVar2 == '\0') {
      bVar8 = 0x80;
      piVar6 = FUN_0087f350(local_104,param_5);
      puVar5 = FUN_0087edd0(local_16c,piVar6);
    }
    else {
      bVar8 = 0x40;
      puVar5 = FUN_0087edd0(local_9c,(int *)&DAT_0165085c);
    }
    FUN_00696230(&local_308,puVar5);
    if (cVar2 == '\0') {
      FUN_0057cb80(local_16c);
    }
    if ((char)bVar8 < '\0') {
      bVar8 = bVar8 & 0x7f;
      FUN_0057cb80(local_104);
    }
    if ((bVar8 & 0x40) != 0) {
      FUN_0057cb80(local_9c);
    }
    pwVar7 = local_308;
    do {
      wVar1 = *pwVar7;
      *(wchar_t *)(((int)param_3 - (int)local_308) + (int)pwVar7) = wVar1;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
LAB_00881171: ;
    FUN_0057cb80((int *)&local_308);
    return local_304 - (int)local_308 >> 1;
  case 0x1c: ;
    iVar4 = FUN_00880750((int *)&DAT_01650818,5,cVar2,param_5,&local_2d4,0x80);
    if (iVar4 < 1) {
      return -1;
    }
    iVar4 = FUN_0087d620(0,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  case 0x1d: ;
    iVar4 = FUN_00880750((int *)&DAT_01650818,5,cVar2,param_5,&local_2d4,0x80);
    if (0 < iVar4) {
      iVar4 = FUN_0087d620(1,(int)&local_2d4,param_3,param_4,0x2c);
      return iVar4;
    }
  default: ;
    return -1;
  }
  FUN_0057cb80(piVar6);
LAB_00880a64: ;
  wcsncpy(param_3,local_308,param_4);
  param_3[param_4 - 1] = L'\0';
  FUN_0057cb80((int *)&local_308);
  return local_304 - (int)local_308 >> 1;
switchD_008809af_caseD_e: ;
  iVar4 = FUN_00880750((int *)&DAT_01650678,3,cVar2,param_5,&local_2d4,0x80);
  if (0 < iVar4) {
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  }
switchD_008809af_caseD_d: ;
  iVar4 = FUN_00880750((int *)&DAT_01650644,3,cVar2,param_5,&local_2d4,0x80);
  if (0 < iVar4) {
LAB_00880da8: ;
    iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
    return iVar4;
  }
switchD_008809af_caseD_f: ;
  iVar4 = 3;
LAB_00880e99: ;
  FUN_0087d620(iVar4,((int)GIMG(0x1407e18)),&local_2d4,0x80,0x5e);
  iVar4 = FUN_0087d620(param_2 + -1,(int)&local_2d4,param_3,param_4,0x2c);
  return iVar4;
}
#undef local_308
#undef local_304
#undef local_2d4
#undef local_2d2
#undef local_1d4
#undef local_1a0
#undef local_16c
#undef local_138
#undef local_104
#undef local_d0
#undef local_9c
#undef local_68
#undef local_34
#undef DAT_0165043c
#undef DAT_016504d8
#undef DAT_0165050c
#undef DAT_01650540
#undef DAT_01650574
#undef DAT_016507b0
#define DAT_0165043c (*(undefined4 *)GIMG(0x165043c))
#define DAT_016504d8 (*(undefined4 *)GIMG(0x16504d8))
#define DAT_0165050c (*(undefined4 *)GIMG(0x165050c))
#define DAT_01650540 (*(undefined4 *)GIMG(0x1650540))
#define DAT_01650574 (*(undefined4 *)GIMG(0x1650574))
#define DAT_016507b0 (*(short * *)GIMG(0x16507b0))

// FUN_00881220 @ 0x00881220 (SporeApp(V2).c:706157) [frame]
void FUN_00881220(wchar_t *param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x68);
  wchar_t wVar1;
  undefined2 **ppuVar2;
  int *piVar3;
  wchar_t *pwVar4;
#define local_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_54 GHIDRA_FARR(undefined2, [16], 0x54)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
  
  local_68 = local_54;
  local_60 = local_34;
  local_54[0] = 0;
  local_64 = local_68;
  local_58 = local_68;
  ppuVar2 = (undefined2 **)FUN_0087f210(local_34,param_1);
  if (&local_68 != ppuVar2) {
    if (local_68 != local_64) {
      *local_68 = 0;
      local_64 = local_68;
    }
    FUN_0068cc10(&local_68,(int *)*ppuVar2,(int *)ppuVar2[1]);
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    FUN_00f47380(local_34[0]);
  }
  piVar3 = FUN_00880610(&DAT_01549180,&local_68);
  pwVar4 = (wchar_t *)*piVar3;
  if (pwVar4 != param_1) {
    if (pwVar4 != (wchar_t *)piVar3[1]) {
      *pwVar4 = L'\0';
      piVar3[1] = *piVar3;
    }
    wVar1 = *param_1;
    pwVar4 = param_1;
    while (wVar1 != L'\0') {
      pwVar4 = pwVar4 + 1;
      wVar1 = *pwVar4;
    }
    FUN_0042f9d0(piVar3,param_1,param_1 + ((int)pwVar4 - (int)param_1 >> 1));
  }
  ppuVar2 = (undefined2 **)FUN_0087f210(local_34,param_2);
  if (&local_68 != ppuVar2) {
    if (local_68 != local_64) {
      *local_68 = 0;
      local_64 = local_68;
    }
    FUN_0068cc10(&local_68,(int *)*ppuVar2,(int *)ppuVar2[1]);
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    FUN_00f47380(local_34[0]);
  }
  piVar3 = FUN_00880610(&DAT_0154919c,&local_68);
  pwVar4 = (wchar_t *)*piVar3;
  if (pwVar4 != param_2) {
    if (pwVar4 != (wchar_t *)piVar3[1]) {
      *pwVar4 = L'\0';
      piVar3[1] = *piVar3;
    }
    wVar1 = *param_2;
    pwVar4 = param_2;
    while (wVar1 != L'\0') {
      pwVar4 = pwVar4 + 1;
      wVar1 = *pwVar4;
    }
    FUN_0042f9d0(piVar3,param_2,param_2 + ((int)pwVar4 - (int)param_2 >> 1));
  }
  if (((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined2 *)0x0))
     && (local_68 != local_58)) {
    FUN_00f47380((int)local_68);
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_34
#undef local_2c
#undef local_24

// FUN_008813e0 @ 0x008813e0 (SporeApp(V2).c:706241) [ci_lift, code_label, frame, regvars]
int FUN_008813e0_ghidra(long param_1, long param_2, int param_3, wchar_t *param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x710);
  extern uint LAB_008816a0();
  BADSPACEBASE *register0x00000010 = 0;
  undefined2 *puVar1;
  short *psVar2;
  short sVar3;
  wchar_t wVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  short *in_EAX;
  undefined1 *puVar8;
  wchar_t *pwVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
#define local_710 GHIDRA_FVAR(int, 0x710)
#define local_70c GHIDRA_FVAR(int, 0x70c)
#define local_708 GHIDRA_FVAR(uint, 0x708)
#define local_704 GHIDRA_FVAR(int, 0x704)
#define local_700 GHIDRA_FVAR(wchar_t, 0x700)
#define local_6fe GHIDRA_FARR(undefined1, [62], 0x6fe)
#define local_6c0 GHIDRA_FARR(wchar_t, [128], 0x6c0)
#define local_5c0 GHIDRA_FARR(wchar_t, [128], 0x5c0)
#define local_4c0 GHIDRA_FARR(int, [13], 0x4c0)
#define local_48c GHIDRA_FARR(uint, [19], 0x48c)
#define local_440 GHIDRA_FARR(undefined1, [1088], 0x440)
  
  iVar12 = -1;
  if (in_EAX != (short *)0x0) {
    puVar8 = local_440;
    iVar11 = 4;
    do {
      puVar1 = (undefined2 *)(puVar8 + -0x6c);
      *(undefined2 **)(puVar8 + -0x70) = puVar1;
      *(undefined2 **)(puVar8 + -0x7c) = puVar1;
      *(undefined2 **)(puVar8 + -0x80) = puVar1;
      *(undefined1 **)(puVar8 + -0x78) = puVar8 + -0x4c;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + -0x20);
      *(undefined2 **)(puVar8 + -0x24) = puVar1;
      *(undefined2 **)(puVar8 + -0x30) = puVar1;
      *(undefined2 **)(puVar8 + -0x34) = puVar1;
      *(undefined1 **)(puVar8 + -0x2c) = puVar8;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + 0x2c);
      *(undefined2 **)(puVar8 + 0x28) = puVar1;
      *(undefined1 **)(puVar8 + 0x20) = puVar8 + 0x4c;
      *(undefined2 **)(puVar8 + 0x1c) = puVar1;
      *(undefined2 **)(puVar8 + 0x18) = puVar1;
      *puVar1 = 0;
      puVar1 = (undefined2 *)(puVar8 + 0x78);
      *(undefined2 **)(puVar8 + 0x74) = puVar1;
      *(undefined1 **)(puVar8 + 0x6c) = puVar8 + 0x98;
      *(undefined2 **)(puVar8 + 0x68) = puVar1;
      *(undefined2 **)(puVar8 + 100) = puVar1;
      puVar8 = puVar8 + 0x130;
      iVar11 = iVar11 + -1;
      *puVar1 = 0;
    } while (iVar11 != 0);
    local_70c = 0x10;
    cVar7 = FUN_0087d6d0((int)in_EAX,(int)local_4c0,&local_70c,&local_710);
    iVar11 = local_70c;
    if ((cVar7 != '\0') && (local_710 == 0)) {
      FUN_0087f370((int)local_4c0,local_70c,param_6);
      psVar2 = in_EAX + 1;
      do {
        sVar3 = *in_EAX;
        in_EAX = in_EAX + 1;
      } while (sVar3 != 0);
      local_704 = (int)in_EAX - (int)psVar2 >> 1;
      if (0 < iVar11) {
        local_710 = iVar11;
        puVar13 = local_48c;
        do {
          uVar10 = *puVar13;
          if ((uVar10 & 0x20) == 0) {
            uVar5 = puVar13[1];
            if (uVar5 == 9) {
              if ((uVar10 & 0x40) == 0) {
                if ((uVar10 & 4) == 0) {
                  uVar14 = 0xc;
                }
                else {
                  uVar14 = 0xb;
                }
                iVar12 = FUN_00880910(uVar14,param_1,local_6c0,0x80,(int *)&PTR_DAT_015490e4);
                if ((0x80 < iVar12) || (iVar12 < 0)) {
                  iVar12 = 0;
                  do {
                    sVar3 = *(short *)((int)&DAT_014278e4 + iVar12);
                    *(short *)((int)local_6c0 + iVar12) = sVar3;
                    iVar12 = iVar12 + 2;
                  } while (sVar3 != 0);
                }
                pwVar9 = local_6c0;
              }
              else {
                _ltow(param_1,local_5c0,10);
                pwVar9 = local_5c0;
              }
            }
            else if (uVar5 == 10) {
              if ((uVar10 & 0x40) == 0) {
                if ((uVar10 & 4) == 0) {
                  uVar14 = 0xe;
                }
                else {
                  uVar14 = 0xd;
                }
                iVar12 = FUN_00880910(uVar14,param_2,local_6c0,0x80,(int *)&PTR_DAT_015490e4);
                if ((0x80 < iVar12) || (iVar12 < 0)) {
                  iVar12 = 0;
                  do {
                    sVar3 = *(short *)((int)&DAT_014278e4 + iVar12);
                    *(short *)((int)local_6c0 + iVar12) = sVar3;
                    iVar12 = iVar12 + 2;
                  } while (sVar3 != 0);
                }
                pwVar9 = local_6c0;
              }
              else {
                _ltow(param_2,local_5c0,10);
                pwVar9 = local_5c0;
              }
            }
            else {
              if (uVar5 != 0xb) goto LAB_008816a0;
              if ((int)puVar13[2] < 1) {
                _ltow(param_3,local_5c0,10);
                pwVar9 = local_5c0;
              }
              else {
                FUN_0092d060(param_3,param_3 >> 0x1f,(ushort *)&local_700,10);
                pwVar9 = &local_700;
                do {
                  wVar4 = *pwVar9;
                  pwVar9 = pwVar9 + 1;
                } while (wVar4 != L'\0');
                uVar10 = (int)pwVar9 - (int)local_6fe >> 1;
                if (puVar13[2] < uVar10) {
                  pwVar9 = (wchar_t *)(local_6fe + (uVar10 - puVar13[2]) * 2 + -2);
                }
                else {
                  pwVar9 = &local_700;
                }
              }
            }
            FUN_0087e080(puVar13 + -0xd,(int *)pwVar9);
          }
LAB_008816a0: ;
          puVar13 = puVar13 + 0x13;
          local_710 = local_710 + -1;
        } while (local_710 != 0);
        local_710 = 0;
        iVar11 = local_70c;
      }
      iVar12 = FUN_008804d0(param_4,param_5,&local_708,local_4c0,iVar11);
    }
    iVar11 = 0xf;
    puVar8 = (undefined1 *)register0x00000010;
    do {
      iVar6 = *(int *)(puVar8 + -0x4c);
      if (((2 < (int)(*(int *)(puVar8 + -0x44) - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) &&
         (iVar6 != *(int *)(puVar8 + -0x3c))) {
        FUN_00f47380(iVar6);
      }
      iVar11 = iVar11 + -1;
      puVar8 = puVar8 + -0x4c;
    } while (-1 < iVar11);
  }
  return iVar12;
}
#undef local_710
#undef local_70c
#undef local_708
#undef local_704
#undef local_700
#undef local_6fe
#undef local_6c0
#undef local_5c0
#undef local_4c0
#undef local_48c
#undef local_440

// FUN_00881730 @ 0x00881730 (SporeApp(V2).c:706430) [code_label, frame, regvars]
#undef DAT_0165043c
#define DAT_0165043c (*(short * *)GIMG(0x165043c))
int FUN_00881730(int param_1, int param_2, int param_3, wchar_t *param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x618);
  extern uint LAB_00881a89();
  BADSPACEBASE *register0x00000010 = 0;
  undefined2 *puVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  short *psVar7;
  char cVar8;
  undefined1 *puVar9;
  short *psVar10;
  wchar_t *pwVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 uVar15;
#define local_618 GHIDRA_FVAR(int, 0x618)
#define local_614 GHIDRA_FVAR(int, 0x614)
#define local_610 GHIDRA_FVAR(int, 0x610)
#define local_60c GHIDRA_FVAR(int, 0x60c)
#define local_608 GHIDRA_FVAR(short *, 0x608)
#define local_604 GHIDRA_FVAR(int, 0x604)
#define local_600 GHIDRA_FVAR(wchar_t, 0x600)
#define local_5fe GHIDRA_FARR(wchar_t, [31], 0x5fe)
#define local_5c0 GHIDRA_FARR(wchar_t, [128], 0x5c0)
#define local_4c0 GHIDRA_FARR(int, [13], 0x4c0)
#define local_48c GHIDRA_FARR(uint, [19], 0x48c)
#define local_440 GHIDRA_FARR(undefined1, [1088], 0x440)
  
  psVar7 = DAT_0165043c;
  iVar13 = -1;
  puVar9 = local_440;
  iVar12 = 4;
  do {
    puVar1 = (undefined2 *)(puVar9 + -0x6c);
    *(undefined2 **)(puVar9 + -0x70) = puVar1;
    *(undefined2 **)(puVar9 + -0x7c) = puVar1;
    *(undefined2 **)(puVar9 + -0x80) = puVar1;
    *(undefined1 **)(puVar9 + -0x78) = puVar9 + -0x4c;
    *puVar1 = 0;
    puVar1 = (undefined2 *)(puVar9 + -0x20);
    *(undefined2 **)(puVar9 + -0x24) = puVar1;
    *(undefined2 **)(puVar9 + -0x30) = puVar1;
    *(undefined2 **)(puVar9 + -0x34) = puVar1;
    *(undefined1 **)(puVar9 + -0x2c) = puVar9;
    *puVar1 = 0;
    puVar1 = (undefined2 *)(puVar9 + 0x2c);
    *(undefined2 **)(puVar9 + 0x28) = puVar1;
    *(undefined1 **)(puVar9 + 0x20) = puVar9 + 0x4c;
    *(undefined2 **)(puVar9 + 0x1c) = puVar1;
    *(undefined2 **)(puVar9 + 0x18) = puVar1;
    *puVar1 = 0;
    puVar1 = (undefined2 *)(puVar9 + 0x78);
    *(undefined2 **)(puVar9 + 0x74) = puVar1;
    *(undefined1 **)(puVar9 + 0x6c) = puVar9 + 0x98;
    *(undefined2 **)(puVar9 + 0x68) = puVar1;
    *(undefined2 **)(puVar9 + 100) = puVar1;
    puVar9 = puVar9 + 0x130;
    iVar12 = iVar12 + -1;
    *puVar1 = 0;
  } while (iVar12 != 0);
  local_610 = 0x10;
  cVar8 = FUN_0087d6d0((int)DAT_0165043c,(int)local_4c0,&local_610,&local_614);
  iVar12 = local_610;
  if ((cVar8 == '\0') || (local_614 != 0)) goto LAB_00881a89;
  FUN_0087f370((int)local_4c0,local_610,param_6);
  psVar10 = psVar7;
  do {
    sVar2 = *psVar10;
    psVar10 = psVar10 + 1;
  } while (sVar2 != 0);
  local_614 = -1;
  local_60c = -1;
  local_618 = -1;
  local_604 = (int)psVar10 - (int)(psVar7 + 1) >> 1;
  local_608 = psVar7;
  bVar6 = false;
  bVar5 = false;
  if (param_1 == 0x18) {
    param_1 = 0;
  }
  iVar13 = 0;
  if (0 < iVar12) {
    piVar14 = local_4c0;
    do {
      switch(piVar14[0xe]) {
      case 4: ;
        if (param_1 < 0xc) {
          bVar6 = true;
        }
        else {
          if (0xc < param_1) {
            param_1 = param_1 + -0xc;
          }
          bVar5 = true;
        }
        _ltow(param_1,local_5c0,10);
        FUN_0087e080(piVar14,(int *)local_5c0);
        break;
      case 5: ;
        _ltow(param_1,local_5c0,10);
        FUN_0087e080(piVar14,(int *)local_5c0);
        break;
      case 6: ;
        _ltow(param_2,local_5c0,10);
        FUN_0087e080(piVar14,(int *)local_5c0);
        local_60c = iVar13;
        break;
      case 7: ;
        _ltow(param_3,local_5c0,10);
        FUN_0087e080(piVar14,(int *)local_5c0);
        local_618 = iVar13;
        break;
      case 8: ;
        local_614 = iVar13;
      }
      iVar13 = iVar13 + 1;
      piVar14 = piVar14 + 0x13;
    } while (iVar13 < local_610);
    if ((0 < local_60c) || (0 < local_618)) {
      if (((local_618 < 0) || ((param_3 < 0 || (param_2 < 0)))) ||
         ((bVar4 = false, param_3 == 0 && ((local_48c[local_618 * 0x13] & 0x21) != 0)))) {
        local_48c[local_618 * 0x13] = local_48c[local_618 * 0x13] | 0x20;
        bVar4 = true;
      }
      if (((local_60c < 0) || (param_2 < 0)) ||
         ((bVar4 && ((param_2 == 0 && ((local_48c[local_60c * 0x13] & 0x21) != 0)))))) {
        local_48c[local_60c * 0x13] = local_48c[local_60c * 0x13] | 0x20;
      }
    }
    if (0 < local_614) {
      if (bVar5) {
        uVar15 = 0x1d;
LAB_00881a00: ;
        FUN_00880910(uVar15,-1,&local_600,0x80,(int *)&PTR_DAT_015490e4);
      }
      else if (bVar6) {
        uVar15 = 0x1c;
        goto LAB_00881a00;
      }
      piVar14 = local_4c0 + local_614 * 0x13;
      pwVar11 = (wchar_t *)*piVar14;
      if (pwVar11 != &local_600) {
        if (pwVar11 != (wchar_t *)local_4c0[local_614 * 0x13 + 1]) {
          *pwVar11 = L'\0';
          local_4c0[local_614 * 0x13 + 1] = *piVar14;
        }
        pwVar11 = &local_600;
        while (local_600 != L'\0') {
          pwVar11 = pwVar11 + 1;
          local_600 = *pwVar11;
        }
        FUN_0068cc10(piVar14,(int *)&local_600,
                     (int *)(local_5fe + ((int)pwVar11 - (int)&local_600 >> 1) + -1));
      }
    }
  }
  iVar13 = FUN_008804d0(param_4,param_5,(uint *)&local_608,local_4c0,local_610);
LAB_00881a89: ;
  iVar12 = 0xf;
  puVar9 = (undefined1 *)register0x00000010;
  do {
    iVar3 = *(int *)(puVar9 + -0x4c);
    if (((2 < (int)(*(int *)(puVar9 + -0x44) - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) &&
       (iVar3 != *(int *)(puVar9 + -0x3c))) {
      FUN_00f47380(iVar3);
    }
    iVar12 = iVar12 + -1;
    puVar9 = puVar9 + -0x4c;
  } while (-1 < iVar12);
  return iVar13;
}
#undef local_618
#undef local_614
#undef local_610
#undef local_60c
#undef local_608
#undef local_604
#undef local_600
#undef local_5fe
#undef local_5c0
#undef local_4c0
#undef local_48c
#undef local_440
#undef DAT_0165043c
#define DAT_0165043c (*(undefined4 *)GIMG(0x165043c))

// FUN_00881ae0 @ 0x00881ae0 (SporeApp(V2).c:706610) [frame]
int FUN_00881ae0(int param_1, int param_2, wchar_t *param_3, uint param_4)
{
  GHIDRA_FRAME(0x1b0);
  short sVar1;
  int iVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
#define local_1ac GHIDRA_FARR(short, [4], 0x1ac)
#define local_1a4 GHIDRA_FVAR(int, 0x1a4)
#define local_1a0 GHIDRA_FVAR(short *, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(undefined2 *, 0x198)
#define local_194 GHIDRA_FVAR(undefined2 *, 0x194)
#define local_190 GHIDRA_FVAR(undefined1 *, 0x190)
#define local_188 GHIDRA_FVAR(undefined2 *, 0x188)
#define local_184 GHIDRA_FARR(undefined2, [16], 0x184)
#define local_164 GHIDRA_FARR(undefined1, [24], 0x164)
#define local_14c GHIDRA_FVAR(undefined2 *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined2 *, 0x148)
#define local_144 GHIDRA_FVAR(undefined1 *, 0x144)
#define local_13c GHIDRA_FVAR(undefined2 *, 0x13c)
#define local_138 GHIDRA_FARR(undefined2, [16], 0x138)
#define local_118 GHIDRA_FARR(undefined1, [24], 0x118)
#define local_100 GHIDRA_FARR(ushort, [128], 0x100)
  
  iVar5 = -1;
  if (param_3 != (wchar_t *)0x0) {
    local_1ac[0] = 0x25;
    local_198 = local_184;
    local_1ac[1] = 0x4e;
    local_1ac[2] = 0;
    local_14c = local_138;
    local_184[0] = 0;
    local_190 = local_164;
    local_144 = local_118;
    local_138[0] = 0;
    local_1a4 = 2;
    local_194 = local_198;
    local_188 = local_198;
    local_148 = local_14c;
    local_13c = local_14c;
    cVar3 = FUN_0087d6d0((int)local_1ac,(int)&local_198,&local_1a4,(int *)&local_1a0);
    if ((cVar3 != '\0') && (local_1a0 == (short *)0x0)) {
      psVar4 = local_1ac;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_19c = (int)psVar4 - (int)(local_1ac + 1) >> 1;
      local_1a0 = local_1ac;
      FUN_0092d060(param_1,param_2,local_100,10);
      FUN_0087e080(&local_198,(int *)local_100);
      iVar5 = FUN_008804d0(param_3,param_4,(uint *)&local_1a0,(int *)&local_198,local_1a4);
    }
    iVar7 = 1;
    puVar6 = local_100;
    do {
      iVar2 = *(int *)(puVar6 + -0x26);
      if (((2 < (int)(*(int *)(puVar6 + -0x22) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) &&
         (iVar2 != *(int *)(puVar6 + -0x1e))) {
        FUN_00f47380(iVar2);
      }
      iVar7 = iVar7 + -1;
      puVar6 = puVar6 + -0x26;
    } while (-1 < iVar7);
  }
  return iVar5;
}
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_188
#undef local_184
#undef local_164
#undef local_14c
#undef local_148
#undef local_144
#undef local_13c
#undef local_138
#undef local_118
#undef local_100

// FUN_00881ea0 @ 0x00881ea0 (SporeApp(V2).c:706783)
void FUN_00881ea0(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,L"%N%?p%?2F");
  return;
}

// FUN_00881f30 @ 0x00881f30 (SporeApp(V2).c:706810) [ci_lift, frame, regvars, stackref]
#undef DAT_016504d8
#undef DAT_0165050c
#define DAT_016504d8 (*(short * *)GIMG(0x16504d8))
#define DAT_0165050c (*(short * *)GIMG(0x165050c))
int FUN_00881f30_ghidra(int *param_1, int *param_2, wchar_t *param_3, uint param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x2a0);
  undefined4 stack0xfffffd54;
  short sVar1;
  int iVar2;
  char cVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  short *psVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
#define local_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_29c GHIDRA_FVAR(short *, 0x29c)
#define local_298 GHIDRA_FVAR(int, 0x298)
#define local_294 GHIDRA_FVAR(undefined2 *, 0x294)
#define local_290 GHIDRA_FVAR(undefined2 *, 0x290)
#define local_28c GHIDRA_FVAR(uint *, 0x28c)
#define local_284 GHIDRA_FVAR(undefined2 *, 0x284)
#define local_280 GHIDRA_FARR(undefined2, [16], 0x280)
#define local_260 GHIDRA_FARR(uint, [6], 0x260)
#define local_248 GHIDRA_FVAR(undefined2 *, 0x248)
#define local_244 GHIDRA_FVAR(undefined2 *, 0x244)
#define local_240 GHIDRA_FVAR(undefined1 *, 0x240)
#define local_238 GHIDRA_FVAR(undefined2 *, 0x238)
#define local_234 GHIDRA_FARR(undefined2, [16], 0x234)
#define local_214 GHIDRA_FARR(undefined1, [24], 0x214)
#define local_1fc GHIDRA_FVAR(undefined2 *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(undefined2 *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(undefined1 *, 0x1f4)
#define local_1ec GHIDRA_FVAR(undefined2 *, 0x1ec)
#define local_1e8 GHIDRA_FARR(undefined2, [16], 0x1e8)
#define local_1c8 GHIDRA_FARR(undefined1, [24], 0x1c8)
#define local_1b0 GHIDRA_FVAR(undefined2 *, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined2 *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define local_1a0 GHIDRA_FVAR(undefined2 *, 0x1a0)
#define local_19c GHIDRA_FARR(undefined2, [16], 0x19c)
#define local_17c GHIDRA_FARR(undefined1, [24], 0x17c)
#define local_164 GHIDRA_FVAR(undefined2 *, 0x164)
#define local_160 GHIDRA_FVAR(undefined2 *, 0x160)
#define local_15c GHIDRA_FVAR(undefined1 *, 0x15c)
#define local_154 GHIDRA_FVAR(undefined2 *, 0x154)
#define local_150 GHIDRA_FARR(undefined2, [16], 0x150)
#define local_130 GHIDRA_FARR(undefined1, [24], 0x130)
#define local_118 GHIDRA_FVAR(undefined2 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined2 *, 0x114)
#define local_110 GHIDRA_FVAR(undefined1 *, 0x110)
#define local_108 GHIDRA_FVAR(undefined2 *, 0x108)
#define local_104 GHIDRA_FARR(undefined2, [16], 0x104)
#define local_e4 GHIDRA_FARR(undefined1, [24], 0xe4)
#define local_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined2 *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined1 *, 0xc4)
#define local_bc GHIDRA_FVAR(undefined2 *, 0xbc)
#define local_b8 GHIDRA_FARR(undefined2, [16], 0xb8)
#define local_98 GHIDRA_FARR(undefined1, [24], 0x98)
#define local_80 GHIDRA_FVAR(undefined2 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined2 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_6c GHIDRA_FARR(undefined2, [16], 0x6c)
#define local_4c GHIDRA_FARR(undefined1, [24], 0x4c)
#define local_34 GHIDRA_FARR(int, [13], 0x34)
  
  iVar6 = -1;
  if (param_3 != (wchar_t *)0x0) {
    if ((short)*param_1 == 0x2d) {
      bVar12 = DAT_0165050c == DAT_01650510;
      psVar8 = DAT_0165050c;
    }
    else {
      bVar12 = DAT_016504d8 == DAT_016504dc;
      psVar8 = DAT_016504d8;
    }
    if ((bVar12) || (psVar8 == (short *)0x0)) {
      psVar8 = &DAT_01427904;
    }
    local_294 = local_280;
    local_280[0] = 0;
    local_248 = local_234;
    local_28c = local_260;
    local_234[0] = 0;
    local_1fc = local_1e8;
    local_240 = local_214;
    local_1e8[0] = 0;
    local_1b0 = local_19c;
    local_1f4 = local_1c8;
    local_19c[0] = 0;
    local_164 = local_150;
    local_1a8 = local_17c;
    local_118 = local_104;
    local_15c = local_130;
    local_150[0] = 0;
    local_cc = local_b8;
    local_110 = local_e4;
    local_104[0] = 0;
    local_80 = local_6c;
    local_c4 = local_98;
    local_b8[0] = 0;
    local_78 = local_4c;
    local_6c[0] = 0;
    local_2a0 = 8;
    local_290 = local_294;
    local_284 = local_294;
    local_244 = local_248;
    local_238 = local_248;
    local_1f8 = local_1fc;
    local_1ec = local_1fc;
    local_1ac = local_1b0;
    local_1a0 = local_1b0;
    local_160 = local_164;
    local_154 = local_164;
    local_114 = local_118;
    local_108 = local_118;
    local_c8 = local_cc;
    local_bc = local_cc;
    local_7c = local_80;
    local_70 = local_80;
    cVar3 = FUN_0087d6d0((int)psVar8,(int)&local_294,&local_2a0,(int *)&local_29c);
    if ((cVar3 != '\0') && (local_29c == (short *)0x0)) {
      FUN_0087f370((int)&local_294,local_2a0,param_5);
      puVar7 = (uint *)&stack0xfffffd54;
      psVar4 = psVar8;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      local_298 = (int)psVar4 - (int)(psVar8 + 1) >> 1;
      iVar6 = -1;
      iVar11 = 0;
      bVar12 = true;
      local_29c = psVar8;
      if (0 < local_2a0) {
        do {
          puVar9 = puVar7 + 0x13;
          switch(puVar7[0x14]) {
          case 1: ;
          case 2: ;
            FUN_0087e080(puVar7 + 6,param_1);
            break;
          case 3: ;
            FUN_0087e080(puVar7 + 6,param_2);
            if (((*puVar9 & 1) != 0) && (param_2 == (int *)0x0)) {
              *puVar9 = *puVar9 | 0x20;
              bVar12 = false;
            }
            break;
          case 0xc: ;
            if (param_6 != (int *)0x0) {
              puVar5 = FUN_006962a0(local_34,param_6);
              FUN_00696320(puVar7 + 6,puVar5);
              FUN_0057cb80(local_34);
            }
            break;
          case 0xd: ;
            iVar6 = iVar11;
          }
          iVar11 = iVar11 + 1;
          puVar7 = puVar9;
        } while (iVar11 < local_2a0);
        if ((0 < iVar6) && (!bVar12)) {
          if ((local_260[iVar6 * 0x13] & 1) != 0) {
            local_260[iVar6 * 0x13] = local_260[iVar6 * 0x13] | 0x20;
          }
        }
      }
      iVar6 = FUN_008804d0(param_3,param_4,(uint *)&local_29c,(int *)&local_294,local_2a0);
    }
    iVar11 = 7;
    piVar10 = local_34;
    do {
      iVar2 = piVar10[-0x13];
      if (((2 < (int)(piVar10[-0x11] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) &&
         (iVar2 != piVar10[-0xf])) {
        FUN_00f47380(iVar2);
      }
      iVar11 = iVar11 + -1;
      piVar10 = piVar10 + -0x13;
    } while (-1 < iVar11);
  }
  return iVar6;
}
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_284
#undef local_280
#undef local_260
#undef local_248
#undef local_244
#undef local_240
#undef local_238
#undef local_234
#undef local_214
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1ec
#undef local_1e8
#undef local_1c8
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a0
#undef local_19c
#undef local_17c
#undef local_164
#undef local_160
#undef local_15c
#undef local_154
#undef local_150
#undef local_130
#undef local_118
#undef local_114
#undef local_110
#undef local_108
#undef local_104
#undef local_e4
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_98
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_4c
#undef local_34
#undef DAT_016504d8
#undef DAT_0165050c
#define DAT_016504d8 (*(undefined4 *)GIMG(0x16504d8))
#define DAT_0165050c (*(undefined4 *)GIMG(0x165050c))

// FUN_008822e0 @ 0x008822e0 (SporeApp(V2).c:707000) [frame]
void FUN_008822e0(double param_1, wchar_t *param_2, uint param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x100);
  wint_t _C;
  int iVar1;
  wint_t *pwVar2;
  wint_t *pwVar3;
#define local_100 GHIDRA_FARR(wint_t, [128], 0x100)
  
  pwVar3 = local_100;
  FUN_0092d9b0(param_1,(short *)pwVar3,0x80,10,'\0');
  do {
    _C = *pwVar3;
    if ((_C != 0x2d) && (_C != 0x2b)) {
      iVar1 = iswctype(_C,4);
      if (iVar1 == 0) {
        pwVar2 = pwVar3 + 1;
        if (*pwVar3 == 0) {
          pwVar2 = pwVar3;
        }
        *pwVar3 = 0;
        FUN_00881f30((int *)local_100,(int *)pwVar2,param_2,param_3,param_4,param_5);
        return;
      }
    }
    pwVar3 = pwVar3 + 1;
  } while( true );
}
#undef local_100

// FUN_00882380 @ 0x00882380 (SporeApp(V2).c:707031) [code_label, frame]
undefined4 FUN_00882380(undefined1 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_008823ac();
  extern uint LAB_008825da();
  undefined4 uVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int *piVar4;
#define local_70 GHIDRA_FARR(LCID, [2], 0x70)
#define local_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_54 GHIDRA_FARR(undefined2, [16], 0x54)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
  
  uVar1 = FUN_0087d9a0(param_2,&DAT_01650408);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_0087d9a0(param_2,(undefined4 *)&DAT_0165085c);
    if ((char)uVar1 != '\0') goto LAB_008823ac;
  }
  else {
LAB_008823ac: ;
    uVar1 = FUN_0087d9a0(param_2,&PTR_DAT_015490e4);
    if ((char)uVar1 == '\0') goto LAB_008825da;
  }
  uVar1 = FUN_0087d9a0(param_2,&PTR_DAT_015490e4);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4);
    if ((char)uVar1 == '\0') {
LAB_008825da: ;
      *param_1 = 1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  *param_1 = 0;
  local_68 = (undefined2 *)FUN_0087da90(local_70,param_2);
  if ((char)local_68 != '\0') {
    local_68 = local_54;
    local_60 = local_34;
    local_54[0] = 0;
    local_64 = local_68;
    local_58 = local_68;
    FUN_0068cc10(&local_68,(int *)PTR_DAT_015490e4,(int *)PTR_DAT_015490e8);
    uVar1 = FUN_0087e130((int)local_70,&local_68);
    if ((char)uVar1 != '\0') {
      puVar2 = FUN_0087ed70(local_34,&local_68);
      FUN_00696320(param_1 + 0xca8,puVar2);
      if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
         (local_34[0] != local_24)) {
        FUN_00f47380(local_34[0]);
      }
      puVar2 = FUN_0087edd0(local_34,(int *)&local_68);
      FUN_00696320(param_1 + 0xcdc,puVar2);
      if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
         (local_34[0] != local_24)) {
        FUN_00f47380(local_34[0]);
      }
      pwVar3 = (wchar_t *)FUN_0087f700((int *)&local_68);
      if (pwVar3 != (wchar_t *)0x0) {
        FUN_0087de40(0,pwVar3,&local_68,L'^');
        puVar2 = FUN_0087edd0(local_34,(int *)&local_68);
        FUN_00696320(param_1 + 0xc74,puVar2);
        FUN_0057cb80(local_34);
        puVar2 = FUN_0087ed70(local_34,&local_68);
        FUN_00696320(param_1 + 0xc40,puVar2);
        FUN_0057cb80(local_34);
        piVar4 = FUN_00880610(&DAT_0154919c,(undefined4 *)(param_1 + 0xc74));
        FixedWString_CopyFrom(param_1 + 0x418,piVar4);
        piVar4 = FUN_00880610(&DAT_01549180,(undefined4 *)(param_1 + 0xc40));
        FixedWString_CopyFrom(param_1 + 4,piVar4);
        FUN_006863e0(param_1 + 0x82c,pwVar3);
        uVar1 = FUN_0057cb80((int *)&local_68);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
    if (((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined2 *)0x0)
        ) && (local_68 != local_58)) {
      local_68 = (undefined2 *)FUN_00f47380((int)local_68);
    }
  }
  return (uint)local_68 & 0xffffff00;
}
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_34
#undef local_2c
#undef local_24

// FUN_008825f0 @ 0x008825f0 (SporeApp(V2).c:707120) [ci_lift, code_label, frame]
#undef DAT_016510b8
#undef DAT_016510bc
#undef PTR_u__en_us______0_01548fb8
#define DAT_016510b8 (*(wchar_t * *)GIMG(0x16510b8))
#define DAT_016510bc (*(wchar_t * *)GIMG(0x16510bc))
#define PTR_u__en_us______0_01548fb8 (*(undefined4 *)GIMG(0x1548fb8))
undefined4 * FUN_008825f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x11b0);
  extern uint LAB_00882744();
  extern uint LAB_0088280b();
  extern uint LAB_0088292d();
  extern uint LAB_008829c6();
  byte bVar1;
  byte bVar2;
  wchar_t wVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  byte *pbVar10;
  int iVar11;
  wchar_t *pwVar12;
  byte *pbVar13;
  undefined **ppuVar14;
  bool bVar15;
#define local_11ac GHIDRA_FVAR(int *, 0x11ac)
#define local_11a8 GHIDRA_FVAR(int *, 0x11a8)
#define local_11a4 GHIDRA_FVAR(int *, 0x11a4)
#define local_119c GHIDRA_FVAR(int *, 0x119c)
#define local_1198 GHIDRA_FARR(undefined2, [16], 0x1198)
#define local_1178 GHIDRA_FARR(int, [2], 0x1178)
#define local_1170 GHIDRA_FVAR(int, 0x1170)
#define local_1168 GHIDRA_FVAR(int, 0x1168)
#define local_1144 GHIDRA_FARR(int, [2], 0x1144)
#define local_113c GHIDRA_FVAR(int, 0x113c)
#define local_1134 GHIDRA_FVAR(int, 0x1134)
#define local_1110 GHIDRA_FARR(wchar_t, [128], 0x1110)
#define local_1010 GHIDRA_FARR(undefined2, [128], 0x1010)
#define local_f10 GHIDRA_FARR(wchar_t, [128], 0xf10)
#define local_e10 GHIDRA_FARR(wchar_t, [128], 0xe10)
#define local_d10 GHIDRA_FARR(undefined1, [3240], 0xd10)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x8825fa;
  local_11ac = (int *)local_1198;
  local_11a4 = local_1178;
  local_1198[0] = 0;
  local_11a8 = local_11ac;
  local_119c = local_11ac;
  if (DAT_016510b8 == DAT_016510bc) {
    pbVar6 = (byte *)setlocale(1,(char *)0x0);
    if ((pbVar6 != (byte *)0x0) && (bVar1 = *pbVar6, bVar1 != 0)) {
      pbVar13 = &DAT_01427914;
      pbVar10 = pbVar6;
      do {
        bVar2 = *pbVar10;
        bVar15 = bVar2 < *pbVar13;
        if (bVar2 != *pbVar13) {
LAB_00882744: ;
          iVar11 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
          goto LAB_00882749;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar15 = bVar2 < pbVar13[1];
        if (bVar2 != pbVar13[1]) goto LAB_00882744;
        pbVar10 = pbVar10 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar2 != 0);
      iVar11 = 0;
LAB_00882749: ;
      if (iVar11 == 0) {
        FUN_0087f100((int)local_d10);
        FUN_00882380(local_d10,&PTR_DAT_015490e4);
        if ((local_34 == local_30) || (local_68 == local_64)) {
          FUN_00696230(param_1,&PTR_DAT_015490e4);
        }
        else {
          FUN_0087fe90(param_1,&local_68,&local_34);
        }
        FUN_0087dd10((int)local_d10);
        FUN_0057cb80((int *)&local_11ac);
        return param_1;
      }
      iVar11 = 0;
      bVar15 = true;
      while ((bVar1 != 0x2e && (bVar1 != 0))) {
        if (bVar1 == 0x5f) {
          local_e10[iVar11] = L'\0';
          pbVar6 = pbVar6 + 1;
          iVar11 = 0;
          bVar15 = false;
LAB_0088280b: ;
          local_f10[iVar11] = (short)(char)*pbVar6;
        }
        else {
          if (!bVar15) goto LAB_0088280b;
          local_e10[iVar11] = (short)(char)bVar1;
        }
        pbVar10 = pbVar6 + 1;
        pbVar6 = pbVar6 + 1;
        iVar11 = iVar11 + 1;
        bVar1 = *pbVar10;
      }
      local_f10[iVar11] = L'\0';
      iVar11 = FUN_0087e230(local_f10,local_f10,0x80);
      iVar7 = FUN_0087db80(local_e10,local_e10,0x80);
      if ((iVar11 < 0x80) && (iVar7 < 0x80)) {
        ppuVar14 = &PTR_u__en_us______0_01548fb8;
        puVar4 = PTR_u__en_us______0_01548fb8;
        while (puVar4 != (undefined *)0x0) {
          iVar11 = FUN_0087d620(3,(int)*ppuVar14,local_1010,0x80,0x5e);
          if (0 < iVar11) {
            iVar11 = 0;
            iVar7 = FUN_0087d620(0,(int)local_1010,local_1110,0x80,0x5e);
            while (iVar7 < 0x80) {
              iVar11 = iVar11 + 1;
              pwVar12 = local_f10;
              pwVar9 = local_1110;
              do {
                wVar3 = *pwVar9;
                bVar15 = (ushort)wVar3 < (ushort)*pwVar12;
                if (wVar3 != *pwVar12) {
LAB_0088292d: ;
                  iVar7 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                  goto LAB_00882932;
                }
                if (wVar3 == L'\0') break;
                wVar3 = pwVar9[1];
                bVar15 = (ushort)wVar3 < (ushort)pwVar12[1];
                if (wVar3 != pwVar12[1]) goto LAB_0088292d;
                pwVar9 = pwVar9 + 2;
                pwVar12 = pwVar12 + 2;
              } while (wVar3 != L'\0');
              iVar7 = 0;
LAB_00882932: ;
              if (iVar7 == 0) {
                iVar7 = FUN_0087d620(2,(int)*ppuVar14,local_1010,0x80,0x5e);
                if (0x7f < iVar7) break;
                iVar7 = 0;
                iVar8 = FUN_0087d620(0,(int)local_1010,local_1110,0x80,0x5e);
                while (iVar8 < 0x80) {
                  pwVar12 = local_e10;
                  pwVar9 = local_1110;
                  do {
                    wVar3 = *pwVar9;
                    bVar15 = (ushort)wVar3 < (ushort)*pwVar12;
                    if (wVar3 != *pwVar12) {
LAB_008829c6: ;
                      iVar8 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                      goto LAB_008829cb;
                    }
                    if (wVar3 == L'\0') break;
                    wVar3 = pwVar9[1];
                    bVar15 = (ushort)wVar3 < (ushort)pwVar12[1];
                    if (wVar3 != pwVar12[1]) goto LAB_008829c6;
                    pwVar9 = pwVar9 + 2;
                    pwVar12 = pwVar12 + 2;
                  } while (wVar3 != L'\0');
                  iVar8 = 0;
LAB_008829cb: ;
                  if (iVar8 == 0) {
                    puVar5 = FUN_006962a0(local_1144,(int *)*ppuVar14);
                    FUN_0087f210(local_1178,(wchar_t *)*puVar5);
                    FUN_00696320(&local_11ac,local_1178);
                    if (((2 < (int)(local_1170 - local_1178[0] & 0xfffffffeU)) &&
                        (local_1178[0] != 0)) && (local_1178[0] != local_1168)) {
                      FUN_00f47380(local_1178[0]);
                    }
                    if (((2 < (int)(local_113c - local_1144[0] & 0xfffffffeU)) &&
                        (local_1144[0] != 0)) && (local_1144[0] != local_1134)) {
                      FUN_00f47380(local_1144[0]);
                    }
                    FUN_00696230(param_1,&local_11ac);
                    goto LAB_00882a63;
                  }
                  iVar7 = iVar7 + 1;
                  iVar8 = FUN_0087d620(iVar7,(int)local_1010,local_1110,0x80,0x5e);
                }
              }
              iVar7 = FUN_0087d620(iVar11,(int)local_1010,local_1110,0x80,0x5e);
            }
          }
          ppuVar14 = ppuVar14 + 1;
          puVar4 = *ppuVar14;
        }
      }
    }
    puVar5 = param_1 + 5;
    param_1[4] = puVar5;
    param_1[1] = puVar5;
    *param_1 = puVar5;
    param_1[2] = param_1 + 0xd;
    *(undefined2 *)puVar5 = 0;
    FUN_0068cc10(param_1,(int *)PTR_DAT_015490e4,(int *)PTR_DAT_015490e8);
LAB_00882a63: ;
    if (((2 < (int)((int)local_11a4 - (int)local_11ac & 0xfffffffeU)) && (local_11ac != (int *)0x0))
       && (local_11ac != local_119c)) {
      FUN_00f47380((int)local_11ac);
    }
  }
  else {
    puVar5 = FUN_0087f210(local_1178,DAT_016510b8);
    if (&local_11ac != (int **)puVar5) {
      if (local_11ac != local_11a8) {
        *(undefined2 *)local_11ac = 0;
        local_11a8 = local_11ac;
      }
      FUN_0068cc10(&local_11ac,(int *)*puVar5,(int *)puVar5[1]);
    }
    if (((2 < (int)(local_1170 - local_1178[0] & 0xfffffffeU)) && (local_1178[0] != 0)) &&
       (local_1178[0] != local_1168)) {
      FUN_00f47380(local_1178[0]);
    }
    puVar5 = param_1 + 5;
    param_1[4] = puVar5;
    param_1[1] = puVar5;
    *param_1 = puVar5;
    param_1[2] = param_1 + 0xd;
    *(undefined2 *)puVar5 = 0;
    FUN_0068cc10(param_1,local_11ac,local_11a8);
    if (((2 < (int)((int)local_11a4 - (int)local_11ac & 0xfffffffeU)) && (local_11ac != (int *)0x0))
       && (local_11ac != local_119c)) {
      FUN_00f47380((int)local_11ac);
      return param_1;
    }
  }
  return param_1;
}
#undef local_11ac
#undef local_11a8
#undef local_11a4
#undef local_119c
#undef local_1198
#undef local_1178
#undef local_1170
#undef local_1168
#undef local_1144
#undef local_113c
#undef local_1134
#undef local_1110
#undef local_1010
#undef local_f10
#undef local_e10
#undef local_d10
#undef local_68
#undef local_64
#undef local_34
#undef local_30
#undef uStack_4
#undef DAT_016510b8
#undef DAT_016510bc
#undef PTR_u__en_us______0_01548fb8
#define DAT_016510b8 (*(undefined4 *)GIMG(0x16510b8))
#define DAT_016510bc (*(short * *)GIMG(0x16510bc))

// FUN_00882b30 @ 0x00882b30 (SporeApp(V2).c:707351) [code_label, frame, global_type_by_use]
#undef DAT_016503a0
#undef DAT_016503d4
#undef DAT_01650408
#undef DAT_0165043c
#undef DAT_016504d8
#undef DAT_0165050c
#undef DAT_01650540
#undef DAT_01650574
#undef DAT_016507b0
#undef DAT_016510b8
#undef _DAT_0165084c
#undef _DAT_01650850
#undef _DAT_01650854
#undef _DAT_01650858
#define DAT_016503a0 (*(undefined4 * *)GIMG(0x16503a0))
#define DAT_016503d4 (*(undefined4 * *)GIMG(0x16503d4))
#define DAT_01650408 (*(undefined4 * *)GIMG(0x1650408))
#define DAT_0165043c (*(short * *)GIMG(0x165043c))
#define DAT_016504d8 (*(short * *)GIMG(0x16504d8))
#define DAT_0165050c (*(short * *)GIMG(0x165050c))
#define DAT_01650540 (*(short * *)GIMG(0x1650540))
#define DAT_01650574 (*(short * *)GIMG(0x1650574))
#define DAT_016507b0 (*(undefined4 *)GIMG(0x16507b0))
#define DAT_016510b8 (*(wchar_t * *)GIMG(0x16510b8))
#define _DAT_0165084c (*(undefined4 *)GIMG(0x165084c))
#define _DAT_01650850 (*(undefined4 *)GIMG(0x1650850))
#define _DAT_01650854 (*(undefined4 *)GIMG(0x1650854))
#define _DAT_01650858 (*(undefined4 *)GIMG(0x1650858))
undefined1 FUN_00882b30(undefined2 **param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xa30);
  extern uint LAB_00883514();
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  wint_t wVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  short *psVar9;
  undefined4 *puVar10;
  wchar_t *pwVar11;
  wint_t **ppwVar12;
  wchar_t *pwVar13;
  int iVar14;
  bool bVar15;
  undefined **ppuVar16;
#define local_a2c GHIDRA_FVAR(int, 0xa2c)
#define local_a28 GHIDRA_FVAR(int *, 0xa28)
#define local_a24 GHIDRA_FVAR(int *, 0xa24)
#define local_a20 GHIDRA_FVAR(wint_t **, 0xa20)
#define local_a18 GHIDRA_FVAR(int *, 0xa18)
#define local_a14 GHIDRA_FARR(undefined2, [16], 0xa14)
#define local_9f4 GHIDRA_FVAR(wint_t *, 0x9f4)
#define local_9f0 GHIDRA_FVAR(wint_t *, 0x9f0)
#define local_9ec GHIDRA_FVAR(wint_t **, 0x9ec)
#define local_9e4 GHIDRA_FVAR(wint_t *, 0x9e4)
#define local_9e0 GHIDRA_FARR(wint_t, [16], 0x9e0)
#define local_9c0 GHIDRA_FVAR(wint_t *, 0x9c0)
#define local_9bc GHIDRA_FVAR(wint_t *, 0x9bc)
#define local_9b8 GHIDRA_FVAR(int, 0x9b8)
#define local_9b0 GHIDRA_FVAR(wint_t *, 0x9b0)
#define local_98c GHIDRA_FARR(LCID, [2], 0x98c)
#define local_984 GHIDRA_FVAR(wint_t *, 0x984)
#define local_980 GHIDRA_FVAR(wint_t *, 0x980)
#define local_97c GHIDRA_FVAR(int **, 0x97c)
#define local_974 GHIDRA_FVAR(wint_t *, 0x974)
#define local_970 GHIDRA_FARR(wint_t, [16], 0x970)
#define local_950 GHIDRA_FVAR(int *, 0x950)
#define local_94c GHIDRA_FVAR(int *, 0x94c)
#define local_948 GHIDRA_FVAR(int, 0x948)
#define local_940 GHIDRA_FVAR(int *, 0x940)
#define local_91c GHIDRA_FARR(undefined2 *, [2], 0x91c)
#define local_914 GHIDRA_FVAR(int, 0x914)
#define local_90c GHIDRA_FVAR(undefined2 *, 0x90c)
#define local_8e8 GHIDRA_FARR(int, [2], 0x8e8)
#define local_8e0 GHIDRA_FVAR(int, 0x8e0)
#define local_8d8 GHIDRA_FVAR(int, 0x8d8)
#define local_8b4 GHIDRA_FARR(int, [2], 0x8b4)
#define local_8ac GHIDRA_FVAR(int, 0x8ac)
#define local_8a4 GHIDRA_FVAR(int, 0x8a4)
#define local_880 GHIDRA_FARR(int, [32], 0x880)
#define local_800 GHIDRA_FARR(wchar_t, [512], 0x800)
#define local_400 GHIDRA_FARR(wchar_t, [512], 0x400)
  
  local_a2c = 0;
  local_a28 = (int *)local_a14;
  local_a20 = &local_9f4;
  local_a14[0] = 0;
  local_a24 = local_a28;
  local_a18 = local_a28;
  FUN_0068cc10(&local_a28,(int *)*param_1,(int *)param_1[1]);
  uVar6 = FUN_0087d9a0(param_1,&PTR_DAT_015490e4);
  if ((char)uVar6 != '\0') {
    uVar7 = FUN_0087da90(local_98c,&PTR_DAT_015490e4);
    if (((char)uVar7 != '\0') &&
       (uVar6 = FUN_0087e130((int)local_98c,&local_a28), (char)uVar6 != '\0')) {
      uVar4 = FUN_00882b30((undefined2 **)&local_a28,param_2,param_3);
      uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
      iVar14 = uVar7 - 2;
      bVar15 = uVar7 == 2;
      goto LAB_00882bf1;
    }
    uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
    iVar14 = uVar7 - 2;
    bVar15 = uVar7 == 2;
    goto LAB_00882c21;
  }
  uVar6 = FUN_0087d9a0(&local_a28,&PTR_DAT_015490e4);
  if ((char)uVar6 != '\0') {
    if (((2 < (int)((int)local_a20 - (int)local_a28 & 0xfffffffeU)) && (local_a28 != (int *)0x0)) &&
       (local_a28 != local_a18)) {
      FUN_00f47380((int)local_a28);
    }
    return 1;
  }
  FUN_0087ed70(&local_9c0,&local_a28);
  FUN_0087edd0(&local_950,(int *)&local_a28);
  piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_a28);
  if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
    piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_9c0);
    if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
      local_9f4 = local_9e0;
      local_9ec = &local_9c0;
      local_9e0[0] = 0;
      ppuVar16 = (undefined **)PTR_LOOP_01549188;
      local_9f0 = local_9f4;
      local_9e4 = local_9f4;
      if ((undefined **)PTR_LOOP_01549188 != &PTR_LOOP_01549184) {
        do {
          if (&local_9f4 != (wint_t **)(ppuVar16 + 4)) {
            if (local_9f4 != local_9f0) {
              *local_9f4 = 0;
              local_9f0 = local_9f4;
            }
            FUN_0068cc10(&local_9f4,(int *)ppuVar16[4],(int *)ppuVar16[5]);
          }
          if ((*local_9f4 == *local_9c0) && (local_9f4[1] == local_9c0[1])) {
            if (ppuVar16 != &PTR_LOOP_01549184) {
              if (local_9c0 != local_9bc) {
                *local_9c0 = 0;
                local_9bc = local_9c0;
              }
              FUN_0068cc10(&local_9c0,(int *)local_9f4,(int *)local_9f0);
            }
            break;
          }
          ppuVar16 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar16);
        } while (ppuVar16 != &PTR_LOOP_01549184);
      }
      if (((2 < (int)((int)local_9ec - (int)local_9f4 & 0xfffffffeU)) &&
          (local_9f4 != (wint_t *)0x0)) && (local_9f4 != local_9e4)) {
        FUN_00f47380((int)local_9f4);
      }
    }
  }
  else {
    FUN_00696320(&local_9c0,&local_a28);
  }
  piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,&local_9c0);
  if (((undefined **)*piVar8 != &PTR_LOOP_01549184) &&
     (piVar8 = (int *)FUN_005e96f0(&DAT_0154919c,&local_a2c,&local_950),
     (undefined **)*piVar8 != &PTR_LOOP_015491a0)) {
    piVar8 = FUN_00880610(&DAT_01549180,&local_9c0);
    pwVar11 = (wchar_t *)*piVar8;
    pwVar13 = local_400;
    do {
      wVar1 = *pwVar11;
      *pwVar13 = wVar1;
      pwVar11 = pwVar11 + 1;
      pwVar13 = pwVar13 + 1;
    } while (wVar1 != L'\0');
    piVar8 = FUN_00880610(&DAT_0154919c,&local_950);
    pwVar11 = (wchar_t *)*piVar8;
    pwVar13 = local_800;
    do {
      wVar1 = *pwVar11;
      *pwVar13 = wVar1;
      pwVar11 = pwVar11 + 1;
      pwVar13 = pwVar13 + 1;
    } while (wVar1 != L'\0');
    if (DAT_016503a0 != DAT_016503a4) {
      *DAT_016503a0 = 0;
      DAT_016503a4 = DAT_016503a0;
    }
    FUN_0068cc10(&DAT_016503a0,(int *)local_9c0,(int *)local_9bc);
    if (DAT_016503d4 != DAT_016503d8) {
      *DAT_016503d4 = 0;
      DAT_016503d8 = DAT_016503d4;
    }
    FUN_0068cc10(&DAT_016503d4,local_950,local_94c);
    if (DAT_01650408 != DAT_0165040c) {
      *DAT_01650408 = 0;
      DAT_0165040c = DAT_01650408;
    }
    FUN_0068cc10(&DAT_01650408,local_a28,local_a24);
    psVar9 = (short *)FUN_0087f700((int *)param_1);
    if (psVar9 == (short *)0x0) {
      if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
         (local_950 != local_940)) {
        FUN_00f47380((int)local_950);
      }
      if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
         (local_9c0 != local_9b0)) {
        FUN_00f47380((int)local_9c0);
      }
      if (((2 < (int)((int)local_a20 - (int)local_a28 & 0xfffffffeU)) && (local_a28 != (int *)0x0))
         && (local_a28 != local_a18)) {
        FUN_00f47380((int)local_a28);
      }
      return 0;
    }
    if ((char)param_2 != '\0') {
      FUN_0087d620(0,(int)psVar9,(undefined2 *)local_880,0x80,0x5e);
      FUN_0087e080(&local_a28,local_880);
      FUN_008825f0(&local_9f4);
      uVar6 = FUN_0087d9a0(&local_9f4,&local_a28);
      if (((char)uVar6 != '\0') &&
         (uVar6 = FUN_0087d9a0(&DAT_01650408,&local_a28), (char)uVar6 != '\0')) {
        ppwVar12 = &local_9f4;
        goto LAB_0088341f;
      }
      uVar6 = FUN_0087f900((int *)&local_a28);
      if (((char)uVar6 == '\0') && ((char)param_3 == '\0')) {
        FUN_0057cb80((int *)&local_9f4);
        FUN_0057cb80((int *)&local_950);
        FUN_0057cb80((int *)&local_9c0);
        FUN_0057cb80((int *)&local_a28);
        return 0;
      }
      FUN_0057cb80((int *)&local_9f4);
    }
    FUN_0087de40(3,local_400,&DAT_016505dc,L'^');
    FUN_0087de40(4,local_400,&DAT_01650610,L'^');
    FUN_0087de40(5,local_400,&DAT_01650644,L'^');
    FUN_0087de40(6,local_400,&DAT_01650678,L'^');
    FUN_0087de40(2,local_400,&DAT_016506ac,L'^');
    FUN_0087de40(1,local_400,&DAT_01650714,L'^');
    FUN_0087de40(6,local_800,&DAT_0165043c,L'^');
    FUN_0087de40(8,local_400,&DAT_016505a8,L'^');
    FUN_0087de40(0x10,local_800,&DAT_01650540,L'^');
    FUN_0087de40(0x11,local_800,&DAT_01650574,L'^');
    FUN_0087de40(7,local_800,&DAT_01650470,L'^');
    FUN_0087de40(8,local_800,&DAT_016504a4,L'^');
    FUN_0087de40(0xc,local_800,&DAT_016504d8,L'^');
    FUN_0087de40(0xd,local_800,&DAT_0165050c,L'^');
    FUN_0087de40(2,local_800,&DAT_016506e0,L'^');
    FUN_0087de40(1,local_800,&DAT_01650748,L'^');
    FUN_0087de40(9,local_800,&DAT_0165077c,L'^');
    FUN_0087de40(10,local_800,&DAT_016507b0,L'^');
    FUN_0087de40(0xb,local_800,&DAT_016507e4,L'^');
    FUN_0087de40(5,local_800,&DAT_01650818,L'^');
    local_984 = local_970;
    local_97c = &local_950;
    local_970[0] = 0;
    local_980 = local_984;
    local_974 = local_984;
    uVar6 = FUN_0087de40(3,local_800,&local_984,L'^');
    iVar14 = 2;
    if ((((char)uVar6 != '\0') && (iVar14 = 2, local_984 != local_980)) &&
       (wVar5 = towupper(*local_984), wVar5 == 0x4c)) {
      iVar14 = 1;
    }
    _DAT_0165084c = 2;
    if (iVar14 == 1) {
      _DAT_0165084c = 1;
    }
    iVar14 = 2;
    uVar6 = FUN_0087de40(4,local_800,&local_984,L'^');
    if ((((char)uVar6 != '\0') && (local_984 != local_980)) &&
       (wVar5 = towupper(*local_984), wVar5 == 0x45)) {
      iVar14 = 1;
    }
    _DAT_01650850 = 2;
    if (iVar14 == 1) {
      _DAT_01650850 = 1;
    }
    _DAT_01650854 = FUN_0087d690(4,(int)psVar9,0x5e);
    uVar6 = FUN_0087de40(9,local_400,&local_984,L'^');
    if ((((char)uVar6 == '\0') || (local_984 == local_980)) ||
       (_DAT_01650858 = 1, *local_984 != 0x49)) {
      _DAT_01650858 = 0;
    }
    ppuVar16 = &PTR_DAT_015490e4;
    puVar10 = FUN_0087edd0(local_8e8,(int *)param_1);
    uVar6 = FUN_0087d9a0(puVar10,ppuVar16);
    FUN_0057cb80(local_8e8);
    if ((char)uVar6 != '\0') {
      param_1 = &DAT_01650408;
    }
    FUN_00696320(&DAT_0165085c,param_1);
    FUN_006863e0(&DAT_01650890,local_400);
    FUN_006863e0(&DAT_01650ca4,local_800);
    FUN_006863e0(&DAT_016510b8,psVar9);
    ppwVar12 = &local_984;
LAB_0088341f: ;
    FUN_0057cb80((int *)ppwVar12);
    FUN_0057cb80((int *)&local_950);
    FUN_0057cb80((int *)&local_9c0);
    FUN_0057cb80((int *)&local_a28);
    return 1;
  }
  iVar14 = FUN_0087f700((int *)param_1);
  if (iVar14 != 0) {
    FUN_0087d620(0,iVar14,(undefined2 *)local_880,0x80,0x5e);
    FUN_006962a0(local_91c,local_880);
    bVar2 = false;
    bVar15 = false;
    puVar10 = FUN_0087ed70(local_8e8,local_91c);
    piVar8 = (int *)FUN_005e96f0(&DAT_01549180,&local_a2c,puVar10);
    if ((undefined **)*piVar8 == &PTR_LOOP_01549184) {
LAB_00883514: ;
      bVar3 = false;
    }
    else {
      FUN_006962a0(&local_9f4,local_880);
      bVar2 = true;
      bVar15 = true;
      puVar10 = FUN_0087edd0(local_8b4,(int *)&local_9f4);
      piVar8 = (int *)FUN_005e96f0(&DAT_0154919c,(int *)local_98c,puVar10);
      bVar3 = true;
      if ((undefined **)*piVar8 == &PTR_LOOP_015491a0) goto LAB_00883514;
    }
    if ((((bVar15) && (2 < (int)(local_8ac - local_8b4[0] & 0xfffffffeU))) && (local_8b4[0] != 0))
       && (local_8b4[0] != local_8a4)) {
      FUN_00f47380(local_8b4[0]);
    }
    if (((bVar2) && (2 < (int)((int)local_9ec - (int)local_9f4 & 0xfffffffeU))) &&
       ((local_9f4 != (wint_t *)0x0 && (local_9f4 != local_9e4)))) {
      FUN_00f47380((int)local_9f4);
    }
    if (((2 < (int)(local_8e0 - local_8e8[0] & 0xfffffffeU)) && (local_8e8[0] != 0)) &&
       (local_8e8[0] != local_8d8)) {
      FUN_00f47380(local_8e8[0]);
    }
    if (((2 < (int)(local_914 - (int)local_91c[0] & 0xfffffffeU)) &&
        (local_91c[0] != (undefined2 *)0x0)) && (local_91c[0] != local_90c)) {
      FUN_00f47380((int)local_91c[0]);
    }
    if (bVar3) {
      FUN_006962a0(local_91c,local_880);
      uVar4 = FUN_00882b30(local_91c,param_2,param_3);
      if (((2 < (int)(local_914 - (int)local_91c[0] & 0xfffffffeU)) &&
          (local_91c[0] != (undefined2 *)0x0)) && (local_91c[0] != local_90c)) {
        FUN_00f47380((int)local_91c[0]);
      }
      if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
         (local_950 != local_940)) {
        FUN_00f47380((int)local_950);
      }
      if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
         (local_9c0 != local_9b0)) {
        FUN_00f47380((int)local_9c0);
      }
      uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
      iVar14 = uVar7 - 2;
      bVar15 = iVar14 == 0;
LAB_00882bf1: ;
      if (((!bVar15 && SBORROW4(uVar7,2) == iVar14 < 0) && (local_a28 != (int *)0x0)) &&
         (local_a28 != local_a18)) {
        FUN_00f47380((int)local_a28);
      }
      return uVar4;
    }
  }
  if (((2 < (int)(local_948 - (int)local_950 & 0xfffffffeU)) && (local_950 != (int *)0x0)) &&
     (local_950 != local_940)) {
    FUN_00f47380((int)local_950);
  }
  if (((2 < (int)(local_9b8 - (int)local_9c0 & 0xfffffffeU)) && (local_9c0 != (wint_t *)0x0)) &&
     (local_9c0 != local_9b0)) {
    FUN_00f47380((int)local_9c0);
  }
  uVar7 = (int)local_a20 - (int)local_a28 & 0xfffffffe;
  iVar14 = uVar7 - 2;
  bVar15 = iVar14 == 0;
LAB_00882c21: ;
  if (((!bVar15 && SBORROW4(uVar7,2) == iVar14 < 0) && (local_a28 != (int *)0x0)) &&
     (local_a28 != local_a18)) {
    FUN_00f47380((int)local_a28);
  }
  return 0;
}
#undef local_a2c
#undef local_a28
#undef local_a24
#undef local_a20
#undef local_a18
#undef local_a14
#undef local_9f4
#undef local_9f0
#undef local_9ec
#undef local_9e4
#undef local_9e0
#undef local_9c0
#undef local_9bc
#undef local_9b8
#undef local_9b0
#undef local_98c
#undef local_984
#undef local_980
#undef local_97c
#undef local_974
#undef local_970
#undef local_950
#undef local_94c
#undef local_948
#undef local_940
#undef local_91c
#undef local_914
#undef local_90c
#undef local_8e8
#undef local_8e0
#undef local_8d8
#undef local_8b4
#undef local_8ac
#undef local_8a4
#undef local_880
#undef local_800
#undef local_400
#undef DAT_016503a0
#undef DAT_016503d4
#undef DAT_01650408
#undef DAT_0165043c
#undef DAT_016504d8
#undef DAT_0165050c
#undef DAT_01650540
#undef DAT_01650574
#undef DAT_016507b0
#undef DAT_016510b8
#undef _DAT_0165084c
#undef _DAT_01650850
#undef _DAT_01650854
#undef _DAT_01650858
#define DAT_016503a0 (*(undefined4 *)GIMG(0x16503a0))
#define DAT_016503d4 (*(undefined4 *)GIMG(0x16503d4))
#define DAT_01650408 (*(undefined4 *)GIMG(0x1650408))
#define DAT_0165043c (*(undefined4 *)GIMG(0x165043c))
#define DAT_016504d8 (*(undefined4 *)GIMG(0x16504d8))
#define DAT_0165050c (*(undefined4 *)GIMG(0x165050c))
#define DAT_01650540 (*(undefined4 *)GIMG(0x1650540))
#define DAT_01650574 (*(undefined4 *)GIMG(0x1650574))
#define DAT_016507b0 (*(short * *)GIMG(0x16507b0))
#define DAT_016510b8 (*(undefined4 *)GIMG(0x16510b8))

// FUN_00883730 @ 0x00883730 (SporeApp(V2).c:707709) [regvars]
undefined4 FUN_00883730(void)
{
  int iVar1;
  uint3 extraout_var;
  
  iVar1 = FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4);
  if ((char)iVar1 != '\0') {
    FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
                 ,
                 L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%"
                );
    FUN_00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^"
                 ,
                 L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^£^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%"
                );
    FUN_00882b30((undefined2 **)&PTR_DAT_015490e4,0,0);
    iVar1 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00e81120 @ 0x00e81120 (SporeApp(V2).c:1671258) [ci_lift, code_label, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int *)GIMG(0x16b3de0))
uint FUN_00e81120_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x40);
  byte param_2 = (byte)param_2_;
  extern uint LAB_00e816b5();
  char cVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 uVar8;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar7;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 extraout_ECX;
  void *this;
  undefined4 extraout_EDX;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *puVar12;
  int iVar13;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  if ((param_2 & 0x40) != 0) {
LAB_00e8112d: ;
    return in_EAX & 0xffffff00;
  }
  cVar1 = FUN_00b1fbf0();
  in_EAX = CONCAT31(extraout_var,cVar1);
  if ((cVar1 == '\x01') ||
     ((cVar1 = FUN_00e82760(), cVar1 == '\0' && (in_EAX = param_2 & 6, (char)in_EAX != '\x06'))))
  goto LAB_00e8112d;
  uVar5 = param_1 - 9;
  uVar8 = (undefined3)((uint)DAT_016b3c08 >> 8);
  switch(param_1) {
  case 9: ;
    goto LAB_00e815cb;
  default: ;
    goto switchD_00e81168_caseD_a;
  case 0x20: ;
    *(bool *)(DAT_016b3c08 + 0x16204) = *(char *)(DAT_016b3c08 + 0x16204) == '\0';
    return CONCAT31(uVar8,1);
  case 0x21: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_04,bVar2);
    if (!bVar2) {
      if ((param_2 & 1) == 0) {
        uVar6 = FUN_00e50f60(1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
LAB_00e816b5: ;
      uVar6 = FUN_00e7d070(3,0);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x22: ;
    if ((param_2 & 1) == 0) {
      uVar5 = FUN_00e50f60(-1);
    }
    break;
  case 0x26: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_02,bVar2);
    if ((!bVar2) && ((param_2 & 2) != 0)) {
      uVar6 = FUN_00e7ce10(7.00649e-44,'\x01');
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x28: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_03,bVar2);
    if ((!bVar2) && ((param_2 & 2) != 0)) {
      uVar6 = FUN_00e7ce10(-ghidra_nanf,'\x01');
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x30: ;
    if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xc) == 1) {
      uVar6 = FUN_00e629a0();
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    FUN_00e5da10();
    uVar6 = FUN_00e61140();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
    uVar6 = FUN_00e80660(param_1 + -0x31);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x38: ;
    uVar6 = FUN_00e6e8c0('\x01');
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x39: ;
  case 0x54: ;
    FUN_00e5da10();
    uVar6 = FUN_00e72c80();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x42: ;
  case 0x4d: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_01,bVar2);
    if (!bVar2) {
      FUN_00e82d30();
      iVar13 = 0x14;
      do {
        uVar6 = FUN_00e7d070(3,0);
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x43: ;
    if ((param_2 & 6) == 6) {
      uVar6 = FUN_00e79720();
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    goto switchD_00e81168_caseD_a;
  case 0x45: ;
    uVar6 = FUN_00e59800(1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x46: ;
    FUN_00e82d10(0x83932384);
    FUN_00e82d10(0xde776d90);
    FUN_00e82d10(0xd0d8ca6);
    FUN_00e82d10(0x662732af);
    uVar6 = FUN_00e82d10(0x345fbd9f);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x47: ;
    uVar6 = FUN_00e675f0();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x48: ;
    bVar2 = FUN_00e50f30();
    uVar5 = CONCAT31(extraout_var_00,bVar2);
    if (!bVar2) goto LAB_00e816b5;
    break;
  case 0x4a: ;
    *(bool *)(DAT_016b3c08 + 0x16205) = *(char *)(DAT_016b3c08 + 0x16205) == '\0';
    return CONCAT31(uVar8,1);
  case 0x4b: ;
    puVar4 = (uint *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (puVar4 != (uint *)0x0) {
      uVar6 = FUN_00e7a4a0(puVar4,0,puVar4[0x42],'\x01',0,0.01);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    break;
  case 0x51: ;
    iVar13 = FUN_00e4ee60(param_1,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
    uVar5 = iVar13 - 4;
    switch(uVar5) {
    case 0: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x13);
      iVar13 = 6;
      break;
    case 1: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x14);
      iVar13 = 7;
      break;
    case 2: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x15);
      iVar13 = 8;
      break;
    case 3: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x16);
      iVar13 = 9;
      break;
    case 4: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x17);
      iVar13 = 10;
      break;
    case 5: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x19);
      iVar13 = 0xb;
      break;
    case 6: ;
      puVar4 = (uint *)SP_StaticResourceHandle(0x19);
      iVar13 = 0xc;
      break;
    default: ;
      goto switchD_00e81168_caseD_a;
    }
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (uVar7 != 0) {
      fStack_3c = *(float *)(uVar7 + 0x4c);
      fStack_38 = *(float *)(uVar7 + 0x50);
      fStack_34 = *(float *)(uVar7 + 0x54);
      FUN_00e78b20(&fStack_3c,*(int *)(DAT_016b3c04 + 0x40fc),100.0,*(uint *)(DAT_016b3c04 + 0x411c)
                  );
      fStack_30 = DAT_015a7c28 * 8.0 + fStack_3c;
      fStack_2c = DAT_015a7c2c * 8.0 + fStack_38;
      fStack_28 = DAT_015a7c30 * 8.0 + fStack_34;
      iVar13 = FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),&fStack_30,0,puVar4,iVar13,1.0,0.0,
                            1.4013e-45,(undefined4 *)0x0,0);
      return CONCAT31((int3)((uint)iVar13 >> 8),1);
    }
    goto switchD_00e81168_caseD_a;
  case 0x52: ;
    *(bool *)(DAT_016b3c04 + 0x410c) = *(char *)(DAT_016b3c04 + 0x410c) == '\0';
    *(undefined4 *)(DAT_016b3c04 + 0x4110) = 0;
LAB_00e815cb: ;
    SP_cGameTimeManager_UpdatePauseState();
    FUN_00e63d10(*(int *)(DAT_016b3c04 + 0x5190));
    *(undefined1 *)(DAT_016b3de0 + 0x69) = 0;
    *(undefined1 *)(DAT_016b3de0 + 0x68) = 0;
    FUN_00e4fcd0((void *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34));
    memset((void *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x80),0,0x60);
    FUN_00e3c760();
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    FUN_00e394f0(0x3e2a3040,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),auStack_c,&uStack_18,
                 &uStack_24);
    FUN_00e64a00();
    FUN_00e7f9b0();
    FUN_00e66980();
    FUN_00e548d0();
    FUN_00e54270();
    FUN_00e5dba0();
    FUN_00e80ba0();
    uVar6 = FUN_00e55120();
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x55: ;
    iVar13 = 2;
    do {
      uVar6 = FUN_00e52b40(iVar13);
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_00e5d7b0(this,iVar13);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0xc);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x58: ;
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    iVar13 = DAT_016b3c04;
    uVar5 = 0;
    if (uVar7 != 0) {
      iVar3 = FUN_00e4ee60(extraout_ECX,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
      fStack_3c = *(float *)(uVar7 + 0x4c);
      fStack_38 = *(float *)(uVar7 + 0x50);
      fStack_34 = *(float *)(uVar7 + 0x54);
      iVar3 = iVar3 + 1;
      FUN_00e78b20(&fStack_3c,*(int *)(iVar13 + 0x40fc),100.0,*(uint *)(iVar13 + 0x411c));
      iVar13 = 0;
      puVar12 = (undefined4 *)0x0;
      fVar11 = 1.4013e-45;
      fVar10 = 0.0;
      fStack_30 = DAT_015a7c28 * 8.0 + fStack_3c;
      fVar9 = 1.0;
      fStack_2c = DAT_015a7c2c * 8.0 + fStack_38;
      fStack_28 = DAT_015a7c30 * 8.0 + fStack_34;
      puVar4 = (uint *)SP_StaticResourceHandle(0x13);
      FUN_00e74a20(*(int *)(DAT_016b3c04 + 0x40fc),&fStack_30,0,puVar4,iVar3,fVar9,fVar10,fVar11,
                   puVar12,iVar13);
      *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 1;
      FUN_00e53250();
      *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 3;
      iVar13 = DAT_016b3c04;
      *(undefined4 *)(DAT_016b3c04 + 0x51b0) = extraout_EDX;
      *(undefined4 *)(DAT_016b3c04 + 0x51b8) = 0x41700000;
      return CONCAT31((int3)((uint)iVar13 >> 8),1);
    }
switchD_00e81168_caseD_a: ;
    return uVar5 & 0xffffff00;
  case 0x5a: ;
    uVar7 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    uVar5 = 0;
    if (uVar7 != 0) {
      *(bool *)(uVar7 + 0x111) = *(char *)(uVar7 + 0x111) == '\0';
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3de0
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3de0 (*(int * *)GIMG(0x16b3de0))
