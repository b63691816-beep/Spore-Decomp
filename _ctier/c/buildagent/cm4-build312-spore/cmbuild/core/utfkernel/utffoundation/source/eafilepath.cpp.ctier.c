/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_0092fe00 @ 0x0092fe00 (SporeApp(V2).c:833304)
int FUN_0092fe00(short *param_1, int param_2)
{
  short sVar1;
  short *psVar2;
  uint3 uVar3;
  
  if (param_2 == -1) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    param_2 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  }
  uVar3 = (uint3)((uint)param_2 >> 8);
  if ((param_2 != 0) &&
     (((sVar1 = param_1[param_2 + -1], sVar1 == 0x5c || (sVar1 == 0x2f)) || (sVar1 == 0x3a)))) {
    return (uint)uVar3 << 8;
  }
  param_1[param_2] = 0x5c;
  param_1[param_2 + 1] = 0;
  return CONCAT31(uVar3,1);
}

// EA_IO_ConcatenatePathComponents @ 0x0092fe60 (SporeApp(V2).c:833331)
int EA_IO_ConcatenatePathComponents(short *param_1, short *param_2, short *param_3)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  psVar2 = param_1;
  psVar3 = param_1;
  psVar4 = param_2;
  if (param_2 != (short *)0x0) {
    do {
      psVar2 = psVar3;
      sVar1 = *psVar4;
      *psVar2 = sVar1;
      psVar4 = psVar4 + 1;
      psVar3 = psVar2 + 1;
    } while (sVar1 != 0);
    if ((*param_2 != 0) &&
       ((psVar2 == param_1 ||
        (((sVar1 = psVar2[-1], sVar1 != 0x5c && (sVar1 != 0x2f)) && (sVar1 != 0x3a)))))) {
      *psVar2 = 0x5c;
      psVar2 = psVar2 + 1;
    }
  }
  if (param_3 != (short *)0x0) {
    do {
      psVar3 = psVar2;
      sVar1 = *param_3;
      *psVar3 = sVar1;
      param_3 = param_3 + 1;
      psVar2 = psVar3 + 1;
    } while (sVar1 != 0);
    return (int)psVar3 - (int)param_1 >> 1;
  }
  *psVar2 = 0;
  return (int)psVar2 - (int)param_1 >> 1;
}

// SplitPathPtrs @ 0x00930070 (SporeApp(V2).c:833457)
void SplitPathPtrs(short *param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  bool bVar7;
  
  sVar1 = *param_1;
  psVar6 = (short *)0x0;
  psVar4 = (short *)0x0;
  psVar5 = (short *)0x0;
  psVar2 = param_1;
  while (sVar1 != 0) {
    if (((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (sVar1 == 0x3a)) {
      if (psVar6 == (short *)0x0) {
        psVar6 = psVar2;
      }
      psVar5 = (short *)0x0;
      psVar4 = psVar2;
    }
    bVar7 = sVar1 == 0x2e;
    sVar1 = psVar2[1];
    if (bVar7) {
      psVar5 = psVar2;
    }
    psVar2 = psVar2 + 1;
  }
  *param_2 = param_1;
  if ((*param_1 == 0x5c) && (param_1[1] == 0x5c)) {
    psVar2 = param_1 + 2;
    iVar3 = 0;
    sVar1 = param_1[2];
    while (sVar1 != 0) {
      if (sVar1 == 0x5c) {
        iVar3 = iVar3 + 1;
        bVar7 = iVar3 == 2;
      }
      else {
        if ((sVar1 == 0x5c) || (sVar1 == 0x2f)) break;
        bVar7 = sVar1 == 0x3a;
      }
      if (bVar7) break;
      psVar6 = psVar2 + 1;
      psVar2 = psVar2 + 1;
      sVar1 = *psVar6;
    }
    *param_2 = psVar2;
    if ((psVar4 != (short *)0x0) && (psVar4 < psVar2)) {
      psVar4 = (short *)(-(uint)(*psVar2 != 0) & (uint)psVar2);
    }
    if ((psVar5 != (short *)0x0) && (psVar5 < psVar2)) {
      psVar5 = (short *)0x0;
    }
  }
  else if ((psVar6 != (short *)0x0) && (*psVar6 == 0x3a)) {
    *param_2 = psVar6 + 1;
  }
  *param_3 = *param_2;
  if (psVar4 != (short *)0x0) {
    *param_3 = psVar4 + 1;
  }
  if (psVar5 == (short *)0x0) {
    *param_4 = (int)psVar2;
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      *param_4 = *param_4 + 2;
      sVar1 = *(short *)*param_4;
    }
    return;
  }
  *param_4 = (int)psVar5;
  return;
}

// FUN_00930180 @ 0x00930180 (SporeApp(V2).c:833537) [frame]
void FUN_00930180(wchar_t *param_1, wchar_t *param_2, wchar_t *param_3, wchar_t *param_4, wchar_t *param_5)
{
  GHIDRA_FRAME(0x18);
  wchar_t wVar1;
  uint uVar2;
  wchar_t *pwVar3;
  size_t _Count;
  size_t _Count_00;
#define local_14 GHIDRA_FVAR(size_t, 0x14)
#define local_10 GHIDRA_FVAR(size_t, 0x10)
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
#define local_4 GHIDRA_FVAR(wchar_t *, 0x4)
  
  SplitPathPtrs(param_1,&local_c,&local_8,(int *)&local_4);
  _Count = 0xff;
  uVar2 = (int)local_c - (int)param_1 >> 1;
  local_14 = 0xff;
  if (uVar2 < 0x100) {
    local_14 = uVar2;
  }
  uVar2 = (int)local_8 - (int)local_c >> 1;
  local_10 = 0xff;
  if (uVar2 < 0x100) {
    local_10 = uVar2;
  }
  uVar2 = (int)local_4 - (int)local_8 >> 1;
  _Count_00 = 0xff;
  if (uVar2 < 0x100) {
    _Count_00 = uVar2;
  }
  pwVar3 = local_4;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  if ((uint)((int)pwVar3 - (int)(local_4 + 1) >> 1) < 0x100) {
    pwVar3 = local_4;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    _Count = (int)pwVar3 - (int)(local_4 + 1) >> 1;
  }
  if (param_2 != (wchar_t *)0x0) {
    wcsncpy(param_2,param_1,local_14);
    param_2[local_14] = L'\0';
  }
  if (param_3 != (wchar_t *)0x0) {
    wcsncpy(param_3,local_c,local_10);
    param_3[local_10] = L'\0';
  }
  if (param_4 != (wchar_t *)0x0) {
    wcsncpy(param_4,local_8,_Count_00);
    param_4[_Count_00] = L'\0';
  }
  if (param_5 != (wchar_t *)0x0) {
    wcsncpy(param_5,local_4,_Count);
    param_5[_Count] = L'\0';
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009302b0 @ 0x009302b0 (SporeApp(V2).c:833603)
uint FUN_009302b0(wchar_t *param_1, wchar_t *param_2, uint param_3)
{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t _Count;
  size_t _Count_00;
  uint uVar6;
  uint local_10;
  uint local_c;
  int local_8;
  wchar_t *local_4;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  iVar3 = (int)pwVar2 - (int)(param_1 + 1) >> 1;
  if (iVar3 == 0) {
    return 0;
  }
  _Count = iVar3 - 1;
  wVar1 = param_1[_Count];
  uVar6 = 0;
  local_10 = 0;
  if (((wVar1 == L'\\') || (wVar1 == L'/')) || (sVar5 = _Count, wVar1 == L':')) {
    sVar5 = iVar3 - 2;
  }
  if (param_2 == (wchar_t *)0x0) {
    param_3 = 0xffffffff;
  }
  if (-1 < (int)sVar5) {
    local_8 = 0;
    local_c = 1;
    local_4 = param_2;
    uVar6 = 0;
    pwVar2 = param_2;
    _Count_00 = _Count;
    do {
      _Count = _Count_00;
      if (param_3 <= local_c) break;
      wVar1 = param_1[sVar5];
      if (((wVar1 == L'\\') || (wVar1 == L'/')) || (wVar1 == L':')) {
        _Count_00 = _Count_00 - sVar5;
        _Count = sVar5;
        if (param_2 != (wchar_t *)0x0) {
          wcsncpy(pwVar2,param_1 + sVar5 + 1,_Count_00);
        }
LAB_00930361: ;
        if (0xfe < _Count_00 - 1) {
          return 0;
        }
        if (param_2 != (wchar_t *)0x0) {
          wVar1 = param_2[local_8 + _Count_00 + -1];
          pwVar2 = param_2 + local_8 + _Count_00;
          if (((wVar1 == L'\\') || (wVar1 == L'/')) || (wVar1 == L':')) {
            *pwVar2 = L'\0';
          }
          else {
            *pwVar2 = L'\\';
            pwVar2[1] = L'\0';
          }
        }
        local_c = local_c + 1;
        uVar6 = local_10 + 1;
        pwVar2 = local_4 + 0x104;
        local_8 = local_8 + 0x104;
        local_10 = uVar6;
        local_4 = pwVar2;
      }
      else if (sVar5 == 0) {
        if (param_2 != (wchar_t *)0x0) {
          wcsncpy(pwVar2,param_1,_Count_00);
        }
        _Count = 0;
        goto LAB_00930361;
      }
      sVar5 = sVar5 - 1;
      _Count_00 = _Count;
    } while (-1 < (int)sVar5);
  }
  if ((_Count != 0) && (uVar6 < param_3)) {
    if (0xff < _Count) {
      return 0;
    }
    if (param_2 != (wchar_t *)0x0) {
      wcsncpy(param_2 + uVar6 * 0x104,param_1,_Count);
      iVar3 = local_10 * 0x104 + _Count;
      pwVar2 = param_2 + iVar3;
      uVar4 = IsFilePathSeparator((uint)(ushort)param_2[iVar3 + -1]);
      if ((char)uVar4 != '\0') {
        *pwVar2 = L'\0';
        return local_10 + 1;
      }
      *pwVar2 = L'\\';
      pwVar2[1] = L'\0';
    }
    uVar6 = local_10 + 1;
  }
  return uVar6;
}

// FUN_00930480 @ 0x00930480 (SporeApp(V2).c:833713) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00930480_ghidra(ushort *param_1, wint_t *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x418);
  extern uint LAB_00930537();
  undefined4 stack0xfffffbea;
  ushort uVar1;
  wchar_t wVar2;
  short sVar3;
  wint_t wVar4;
  undefined4 uVar5;
  uint uVar6;
  wchar_t *pwVar7;
  int iVar8;
#define local_414 GHIDRA_FARR(wchar_t, [522], 0x414)
  
  local_414[0] = L'\0';
  if (2 < param_4 - 3U) {
    FUN_00932370(local_414);
    pwVar7 = local_414;
    do {
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != L'\0');
    iVar8 = (int)pwVar7 - (int)(local_414 + 1) >> 1;
    sVar3 = *(short *)(&stack0xfffffbea + iVar8 * 2);
    if (((sVar3 != 0x5c) && (sVar3 != 0x2f)) && (sVar3 != 0x3a)) {
      local_414[iVar8] = L'\\';
      local_414[iVar8 + 1] = L'\0';
    }
    goto LAB_00930645;
  }
  wVar4 = *param_2;
  if ((wVar4 == 0) || (uVar1 = param_2[1], uVar1 == 0)) {
LAB_00930537: ;
    iVar8 = _getdrive();
    uVar6 = iVar8 - 1;
  }
  else {
    if ((wVar4 == 0x5c) || ((wVar4 == 0x2f || (wVar4 == 0x3a)))) {
      uVar5 = IsFilePathSeparator((uint)uVar1);
      if ((char)uVar5 != '\0') {
        local_414[0] = L'\\';
        local_414[1] = 0x5c;
        local_414[2] = 0;
        param_2 = param_2 + 2;
        goto LAB_00930645;
      }
    }
    if ((uVar1 == 0) || (uVar1 != 0x3a)) goto LAB_00930537;
    wVar4 = towlower(wVar4);
    if (0x19 < wVar4 - 0x61) goto LAB_00930537;
    wVar4 = towlower(*param_2);
    uVar6 = wVar4 - 0x61;
    param_2 = param_2 + 2;
  }
  wVar4 = *param_2;
  if ((((wVar4 == 0x5c) || (wVar4 == 0x2f)) || (wVar4 == 0x3a)) && (-1 < (int)uVar6)) {
    if (uVar6 < 0x1a) {
      local_414[0] = (short)uVar6 + L'a';
    }
    else {
      local_414[0] = L'c';
    }
    local_414[1] = 0x3a;
    local_414[2] = 0x5c;
    local_414[3] = 0;
    param_2 = param_2 + 1;
  }
  else {
    pwVar7 = _wgetdcwd(uVar6 + 1,local_414,0x209);
    if (pwVar7 == (wchar_t *)0x0) {
      FUN_00932370(local_414);
    }
    pwVar7 = local_414;
    do {
      wVar2 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar2 != L'\0');
    iVar8 = (int)pwVar7 - (int)(local_414 + 1) >> 1;
    sVar3 = *(short *)(&stack0xfffffbea + iVar8 * 2);
    if (((sVar3 != 0x5c) && (sVar3 != 0x2f)) && (sVar3 != 0x3a)) {
      local_414[iVar8] = L'\\';
      local_414[iVar8 + 1] = L'\0';
    }
  }
LAB_00930645: ;
  return (undefined4)FUN_00930670(param_1,param_2,(ushort *)local_414,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_414

// FUN_00930670 @ 0x00930670 (SporeApp(V2).c:833803) [code_label, frame]
ushort * FUN_00930670(ushort *param_1, wint_t *param_2, ushort *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0093076c();
  extern uint LAB_00930937();
  wint_t wVar1;
  ushort uVar2;
  bool bVar3;
  wint_t *pwVar4;
  ushort *puVar5;
  undefined4 uVar6;
  ushort *puVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  bool bVar13;
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
#define local_4 GHIDRA_FVAR(ushort *, 0x4)
  
  pwVar4 = param_2;
  if (param_2 == (wint_t *)0x0) {
    return (ushort *)0x0;
  }
  if (param_3 == (ushort *)0x0) {
    puVar5 = (ushort *)FUN_00930480(param_1,param_2,0x104,param_4);
    return puVar5;
  }
  puVar5 = param_3;
  do {
    uVar8 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar8 != 0);
  puVar5 = param_3 + ((int)puVar5 - (int)(param_3 + 1) >> 1);
  puVar7 = param_3;
  puVar10 = param_1;
  puVar11 = param_2;
  if (param_3 == puVar5) {
    SplitPathPtrs((short *)param_2,&param_2,&local_8,(int *)&local_4);
    wVar1 = *param_2;
    if (((wVar1 == 0x5c) || (wVar1 == 0x2f)) || (puVar5 = param_2, wVar1 == 0x3a)) {
      puVar5 = param_2 + 1;
    }
    puVar7 = pwVar4;
    puVar11 = puVar5;
    if (pwVar4 == puVar5) goto LAB_0093076c;
  }
  do {
    puVar9 = puVar10;
    uVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    if (uVar8 == 0x2f) {
      uVar8 = 0x5c;
    }
    if (puVar9 == param_1 + 0x104) {
      param_1[0x103] = 0;
      return (ushort *)0x0;
    }
    *puVar9 = uVar8;
    puVar10 = puVar9 + 1;
  } while (puVar7 != puVar5);
  uVar6 = IsFilePathSeparator((uint)*puVar9);
  if ((char)uVar6 == '\0') {
    if (puVar10 == param_1 + 0x104) {
      param_1[0x103] = 0;
      return (ushort *)0x0;
    }
    *puVar10 = 0x5c;
    puVar10 = puVar9 + 2;
  }
LAB_0093076c: ;
  if (puVar10 == param_1 + 0x104) {
LAB_00930937: ;
    param_1[0x103] = 0;
    return (ushort *)0x0;
  }
  *puVar10 = 0;
  SplitPathPtrs((short *)param_1,&local_8,&local_4,(int *)&param_2);
  bVar13 = local_8 == param_1;
  uVar8 = *local_8;
  if (((uVar8 == 0x5c) || (uVar8 == 0x2f)) || (uVar8 == 0x3a)) {
    local_8 = local_8 + 1;
  }
  param_2 = (wint_t *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
  bVar3 = bVar13;
LAB_009307c7: ;
  do {
    uVar8 = *puVar11;
    puVar5 = puVar11 + 1;
    if (((uVar8 == 0x5c) || (uVar8 == 0x2f)) || (uVar8 == 0x3a)) {
      if ((char)param_2 == '\0') {
        param_2 = (wint_t *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
        if (uVar8 == 0x2f) {
          uVar8 = 0x5c;
        }
        goto LAB_0093090e;
      }
    }
    else {
      if (uVar8 == 0x2e) {
        if ((char)param_2 != '\0') {
          uVar2 = *puVar5;
          local_4 = puVar5;
          if ((uVar2 == 0) || (uVar6 = IsFilePathSeparator((uint)uVar2), (char)uVar6 != '\0')) {
            if ((param_1 < puVar10) &&
               (uVar6 = IsFilePathSeparator((uint)puVar10[-1]), puVar11 = puVar5, (char)uVar6 != '\0'))
            goto LAB_009307c7;
          }
          else if ((uVar2 == 0x2e) &&
                  (((puVar11[2] == 0 ||
                    (uVar6 = IsFilePathSeparator((uint)puVar11[2]), (char)uVar6 != '\0')) && (!bVar3)))) {
            puVar7 = puVar10;
            if (local_8 < puVar10) {
              iVar12 = 0;
              do {
                uVar6 = IsFilePathSeparator((uint)puVar7[-1]);
                if (((char)uVar6 != '\0') && (iVar12 = iVar12 + 1, 1 < iVar12)) break;
                puVar7 = puVar7 + -1;
              } while (local_8 < puVar7);
            }
            if (((*puVar7 != 0x2e) || (puVar7[1] != 0x2e)) ||
               ((puVar5 = local_4, puVar7[2] != 0 &&
                (uVar6 = IsFilePathSeparator((uint)puVar7[2]), puVar5 = local_4, (char)uVar6 == '\0')))) {
              if (puVar7 == local_8) {
                bVar3 = bVar13;
              }
              puVar10 = puVar7;
              puVar11 = local_4 + 1;
              goto LAB_009307c7;
            }
          }
        }
      }
      else {
        bVar3 = false;
      }
      param_2 = (wint_t *)((uint)param_2 & 0xffffff00);
LAB_0093090e: ;
      if (puVar10 == param_1 + 0x104) goto LAB_00930937;
      *puVar10 = uVar8;
      puVar10 = puVar10 + 1;
    }
    puVar11 = puVar5;
    if (uVar8 == 0) {
      return param_1;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_009309b0 @ 0x009309b0 (SporeApp(V2).c:833974)
ushort * FUN_009309b0(ushort *param_1, wint_t *param_2, ushort *param_3, int param_4)
{
  wint_t wVar1;
  undefined4 uVar2;
  wint_t *pwVar3;
  ushort *puVar4;
  int iVar5;
  
  uVar2 = FUN_00930950(param_2,4);
  if ((char)uVar2 == '\0') {
    puVar4 = FUN_00930670(param_1,param_2,param_3,param_4);
    return puVar4;
  }
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != 0);
  if ((uint)((int)pwVar3 - (int)(param_2 + 1) >> 1) < 0x103) {
    iVar5 = (int)param_1 - (int)param_2;
    do {
      wVar1 = *param_2;
      *(wint_t *)(iVar5 + (int)param_2) = wVar1;
      param_2 = param_2 + 1;
    } while (wVar1 != 0);
    return param_1;
  }
  return (ushort *)0x0;
}

// EA_IO_CanonicalizeDirectory @ 0x00930a30 (SporeApp(V2).c:834007)
void EA_IO_CanonicalizeDirectory(short *param_1, short *param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar3 = param_1;
  if (*param_1 != 0) {
    do {
      psVar2 = psVar3;
      sVar1 = *psVar2;
      if ((((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (sVar1 == 0x3a)) && (sVar1 != 0x3a)) {
        *param_2 = param_3;
      }
      else {
        *param_2 = sVar1;
      }
      psVar3 = psVar2 + 1;
      param_2 = param_2 + 1;
    } while (*psVar3 != 0);
    if ((psVar3 != param_1) &&
       (((sVar1 = *psVar2, sVar1 == 0x5c || (sVar1 == 0x2f)) || (sVar1 == 0x3a))))
    goto LAB_00930a9d;
  }
  *param_2 = param_3;
  param_2 = param_2 + 1;
LAB_00930a9d: ;
  *param_2 = 0;
  return;
}

// FUN_00930ab0 @ 0x00930ab0 (SporeApp(V2).c:834041) [code_label, regvars]
uint FUN_00930ab0(wint_t *param_1, wint_t *param_2, int param_3)
{
  ushort _C;
  ushort uVar1;
  bool bVar2;
  wint_t wVar3;
  wint_t wVar4;
  undefined4 in_EAX;
  undefined3 uVar5;
  undefined2 extraout_var;
  ushort *puVar6;
  uint uVar7;
  bool bVar8;
  
  _C = *param_1;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  if (_C != 0) {
    if ((((param_3 == 2) || (param_3 == 3)) || (param_3 == 4)) || (bVar2 = true, param_3 == 5)) {
      bVar2 = false;
    }
    do {
      puVar6 = param_1;
      uVar7 = (uint)_C;
      uVar1 = *param_2;
      if (uVar1 == 0) return param_3 & 0xffffff00;
      if (((uVar7 == 0x5c) || (uVar7 == 0x2f)) || (uVar7 == 0x3a)) {
        param_3 = (int)uVar1;
        if ((param_3 != 0x5c) && (param_3 != 0x2f)) {
          bVar8 = param_3 == 0x3a;
          goto LAB_00930b49;
        }
      }
      else {
        if (bVar2) {
          bVar8 = uVar1 == _C;
          param_3 = uVar7;
        }
        else {
          wVar3 = towlower(*param_2);
          wVar4 = towlower(_C);
          param_3 = CONCAT22(extraout_var,wVar4);
          bVar8 = wVar3 == wVar4;
        }
LAB_00930b49: ;
        if (!bVar8) return param_3 & 0xffffff00;
      }
      _C = puVar6[1];
      param_2 = param_2 + 1;
      param_1 = puVar6 + 1;
    } while (_C != 0);
    param_3 = (int)*puVar6;
    if ((((param_3 != 0x5c) && (param_3 != 0x2f)) && (param_3 != 0x3a)) &&
       ((param_3 = (int)*param_2, *param_2 != 0 &&
        (param_3 = IsFilePathSeparator(param_3), (char)param_3 == '\0')))) {
      return param_3 & 0xffffff00;
    }
    uVar5 = (undefined3)((uint)param_3 >> 8);
  }
  return CONCAT31(uVar5,1);
}

// FUN_00930bf0 @ 0x00930bf0 (SporeApp(V2).c:834135) [frame]
undefined4 FUN_00930bf0(short *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(param_1,&local_4,&local_c,&local_8);
  return local_c;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930c10 @ 0x00930c10 (SporeApp(V2).c:834148) [frame]
int FUN_00930c10(short *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(param_1,&local_4,&local_8,&local_c);
  return local_c;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930c30 @ 0x00930c30 (SporeApp(V2).c:834161) [frame]
uint FUN_00930c30(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(short *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(this,&local_4,&local_8,(int *)&local_c);
  if (local_c == (short *)0x0) {
    psVar2 = local_8;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    local_c = local_8 + ((int)psVar2 - (int)(local_8 + 1) >> 1);
  }
  uVar3 = (int)local_c - (int)local_8 >> 1;
  if (uVar3 < param_2) {
    memcpy(param_1,local_8,uVar3 * 2);
    *(undefined2 *)(uVar3 * 2 + (int)param_1) = 0;
  }
  return uVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930cb0 @ 0x00930cb0 (SporeApp(V2).c:834190) [frame]
uint FUN_00930cb0(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(this,&local_4,&local_c,&local_8);
  psVar2 = local_c;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar3 = ((int)psVar2 - (int)(local_c + 1) >> 1) * 2 >> 1;
  if (uVar3 < param_2) {
    memcpy(param_1,local_c,uVar3 * 2);
    *(undefined2 *)(uVar3 * 2 + (int)param_1) = 0;
  }
  return uVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930d20 @ 0x00930d20 (SporeApp(V2).c:834216) [frame]
uint FUN_00930d20(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  short *psVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(this,&local_4,&local_c,&local_8);
  if (local_c == (void *)0x0) {
    psVar2 = this;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    local_c = (void *)((int)this + ((int)psVar2 - ((int)this + 2) >> 1) * 2);
  }
  uVar3 = (int)local_c - (int)this >> 1;
  if (uVar3 < param_2) {
    memcpy(param_1,this,uVar3 * 2);
    *(undefined2 *)(uVar3 * 2 + (int)param_1) = 0;
  }
  return uVar3;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930dd0 @ 0x00930dd0 (SporeApp(V2).c:834259) [frame]
void FUN_00930dd0(short *param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  SplitPathPtrs(param_1,&local_c,&local_8,&local_4);
  *param_2 = local_c;
  *param_3 = local_8;
  *param_4 = local_4;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930f60 @ 0x00930f60 (SporeApp(V2).c:834380) [frame]
ushort * FUN_00930f60(void *this, wint_t *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FARR(ushort, [2], 0x4)
  
  *(undefined2 *)this = 0;
  local_4[0] = 0;
  local_4[1] = 0;
  FUN_009309b0(this,param_1,local_4,4);
  return this;
}
#undef local_4

// FUN_00930f90 @ 0x00930f90 (SporeApp(V2).c:834394) [frame]
void FUN_00930f90(short *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  SplitPathPtrs(param_1,&local_4,&local_c,&local_8);
  *local_c = 0;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00930fc0 @ 0x00930fc0 (SporeApp(V2).c:834408) [frame]
void FUN_00930fc0(void *this, int param_1, int param_2, short *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
#define local_14 GHIDRA_FARR(short *, [3], 0x14)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = param_2;
  psVar5 = (short *)0x0;
  psVar4 = param_3;
  if ((char)param_4 != '\0') {
    local_14[1] = (short *)0x0;
    local_14[2] = (short *)0x0;
    local_8[0] = 0;
    local_8[1] = 0;
    local_14[0] = param_3;
    SplitPathPtrs(param_3,local_14 + 1,local_14 + 2,local_8);
    psVar4 = local_14[param_1];
    psVar5 = local_14[iVar1];
  }
  local_14[1] = (short *)0x0;
  local_14[2] = (short *)0x0;
  local_8[0] = 0;
  local_8[1] = 0;
  local_14[0] = this;
  SplitPathPtrs(this,&param_4,&param_3,&param_2);
  local_14[1] = (short *)param_4;
  local_8[0] = param_2;
  sVar3 = 0;
  sVar2 = 0;
  local_14[2] = param_3;
  if (psVar5 != psVar4) {
    sVar3 = 0;
    if (param_1 == 3) {
      sVar3 = 0x2e;
    }
    if (iVar1 == 2) {
      sVar2 = 0x5c;
    }
  }
  FUN_0092fcd0(this,local_14[param_1],local_14[iVar1],psVar4,psVar5,sVar3,sVar2);
  return;
}
#undef local_14
#undef local_8

// FUN_00931250 @ 0x00931250 (SporeApp(V2).c:834562) [ci_lift, frame, regvars, stackref]
bool FUN_00931250_ghidra(short *param_1, int param_2)
{
  GHIDRA_FRAME(0x220);
  undefined4 stack0x00000000;
  short sVar1;
  short *psVar2;
  int iVar3;
#define local_21c GHIDRA_FVAR(short *, 0x21c)
#define local_218 GHIDRA_FVAR(short *, 0x218)
#define local_208 GHIDRA_FARR(short, [260], 0x208)
  
  local_208[0] = 0;
  sVar1 = *param_1;
  local_21c = local_208;
  local_218 = local_208;
  while (sVar1 != 0) {
    if ((((sVar1 != 0x3c) && (sVar1 != 0x3e)) && (sVar1 != 0x3a)) &&
       ((((sVar1 != 0x5c && (sVar1 != 0x2f)) &&
         ((sVar1 != 0x22 && ((sVar1 != 0x7c && (sVar1 != 0x2a)))))) && (sVar1 != 0x3f)))) {
      FUN_00930ed0(&local_21c,sVar1);
    }
    psVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    sVar1 = *psVar2;
  }
  if (0x100 < (uint)((int)local_218 - (int)local_21c >> 1)) {
    FUN_009310a0(&local_21c,0x100);
  }
  psVar2 = local_21c;
  do {
    sVar1 = *psVar2;
    *(short *)((param_2 - (int)local_21c) + (int)psVar2) = sVar1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)local_218 - (int)local_21c;
  if (((2 < (int)((int)&stack0x00000000 - (int)local_21c & 0xfffffffeU)) &&
      (local_21c != (short *)0x0)) && (local_21c != local_208)) {
    FUN_00f47380((int)local_21c);
  }
  return iVar3 >> 1 != 0;
}
#undef local_21c
#undef local_218
#undef local_208

// FUN_00931460 @ 0x00931460 (SporeApp(V2).c:834646) [ci_lift, frame, regvars, reloc_const_scaled, stackref]
uint FUN_00931460_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x438);
  undefined4 stack0x00000000;
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
#define local_438 GHIDRA_FVAR(int *, 0x438)
#define local_434 GHIDRA_FVAR(int *, 0x434)
#define local_430 GHIDRA_FVAR(short **, 0x430)
#define local_428 GHIDRA_FVAR(int *, 0x428)
#define local_424 GHIDRA_FARR(undefined2, [260], 0x424)
#define local_21c GHIDRA_FVAR(short *, 0x21c)
#define local_218 GHIDRA_FVAR(short *, 0x218)
#define local_208 GHIDRA_FARR(short, [260], 0x208)
  short *psVar7;
  
  local_438 = (int *)local_424;
  local_430 = &local_21c;
  local_424[0] = 0;
  sVar1 = (short)*param_1;
  piVar3 = param_1;
  while (sVar1 != 0) {
    piVar3 = (int *)((int)piVar3 + 2);
    sVar1 = *(short *)piVar3;
  }
  local_434 = local_438;
  local_428 = local_438;
  piVar4 = FUN_0088c3d0(&local_438,param_1,
                        (int *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
  uVar8 = (int)local_434 - (int)local_438 >> 1;
  piVar3 = local_438;
  if (uVar8 < 0x101) {
    uVar10 = 0;
    if (uVar8 != 0) {
      do {
        sVar1 = *(short *)((int)local_438 + uVar10 * 2);
        if ((((sVar1 == 0x3c) || (sVar1 == 0x3e)) || (sVar1 == 0x3a)) ||
           ((((sVar1 == 0x5c || (sVar1 == 0x2f)) ||
             ((sVar1 == 0x22 || ((sVar1 == 0x7c || (sVar1 == 0x2a)))))) || (sVar1 == 0x3f)))) {
          piVar4 = (int *)((int)local_430 - (int)local_438 & 0xfffffffe);
          iVar2 = (int)piVar4 + -2;
          bVar11 = piVar4 == (int *)0x2;
          piVar9 = piVar4;
          goto LAB_009315eb;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar8);
    }
    if ((((param_2 == 2) || (param_2 == 3)) || (param_2 == 4)) || (param_2 == 5)) {
      local_208[0] = 0;
      local_21c = local_208;
      local_218 = local_208;
      FUN_0088c3d0(&local_21c,local_438,local_434);
      FUN_005e8e80(&local_21c);
      psVar6 = local_21c;
      if ((int)local_218 - (int)local_21c >> 1 != 0) {
        for (; psVar6 != local_218; psVar6 = psVar6 + 1) {
          if (*psVar6 == 0x2e) {
            if ((psVar6 != local_218) &&
               (uVar8 = (int)psVar6 - (int)local_21c >> 1, uVar8 != 0xffffffff)) {
              FUN_008e3a70(&local_21c,uVar8,0xffffffff);
            }
            break;
          }
        }
      }
      psVar6 = local_21c;
      uVar8 = 0;
      do {
        uVar5 = IsTracing(&local_21c,*(int **)((int)&PTR_DAT_0154e028 + uVar8));
        if ((char)uVar5 != '\0') {
          if (((2 < (int)((int)&stack0x00000000 - (int)psVar6 & 0xfffffffeU)) &&
              (psVar6 != (short *)0x0)) && (psVar6 != local_208)) {
            FUN_00f47380((int)psVar6);
          }
          piVar4 = local_438;
          if (((2 < (int)((int)local_430 - (int)local_438 & 0xfffffffeU)) &&
              (local_438 != (int *)0x0)) && (local_438 != local_428)) {
            uVar8 = FUN_00f47380((int)local_438);
            return uVar8 & 0xffffff00;
          }
          return (uint)piVar4 & 0xffffff00;
        }
        uVar8 = uVar8 + 4;
      } while (uVar8 < 0x5c);
      if (((2 < (int)((int)&stack0x00000000 - (int)psVar6 & 0xfffffffeU)) &&
          (psVar6 != (short *)0x0)) && (psVar6 != local_208)) {
        FUN_00f47380((int)psVar6);
      }
    }
    piVar9 = local_434;
    piVar3 = local_438;
    psVar6 = (short *)&DAT_0143e664;
    do {
      psVar7 = psVar6;
      psVar6 = psVar7 + 1;
    } while (*psVar6 != 0);
    piVar4 = (int *)FUN_00930ba0((short *)local_438,(short *)local_434,(short *)&DAT_0143e664,
                                 (short *)(&DAT_0143e664 + ((int)(psVar7 + -(int)(((uint)GIMG(0x143e664) - 0x2u) / 2u)) >> 1) * 2));
    if ((piVar4 == piVar9) ||
       (piVar4 = (int *)((int)piVar4 - (int)piVar3 >> 1), piVar4 == (int *)0xffffffff)) {
      piVar9 = (int *)((int)local_430 - (int)piVar3 & 0xfffffffe);
      iVar2 = (int)piVar9 + -2;
      bVar11 = iVar2 == 0;
LAB_009315eb: ;
      if (((!bVar11 && SBORROW4((int)piVar9,2) == iVar2 < 0) && (piVar3 != (int *)0x0)) &&
         (piVar3 != local_428)) {
        piVar4 = (int *)FUN_00f47380((int)piVar3);
      }
      return (uint)piVar4 & 0xffffff00;
    }
  }
  if (((2 < (int)((int)local_430 - (int)piVar3 & 0xfffffffeU)) && (piVar3 != (int *)0x0)) &&
     (piVar3 != local_428)) {
    piVar4 = (int *)FUN_00f47380((int)piVar3);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_438
#undef local_434
#undef local_430
#undef local_428
#undef local_424
#undef local_21c
#undef local_218
#undef local_208
