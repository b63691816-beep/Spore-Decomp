/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

uint *ghidra_time_e6e0_ptr;

// FUN_0092d6b0 @ 0x0092d6b0 (SporeApp(V2).c:831305) [ci_lift]
longlong FUN_0092d6b0_ghidra(byte *param_1, undefined4 *param_2, uint param_3)
{
  longlong lVar1;
  
  lVar1 = FUN_0092d120(param_1,param_2,param_3,'\0');
  return lVar1;
}

// FormatDouble @ 0x0092d730 (SporeApp(V2).c:831349) [ci_lift, code_label, frame, regvars]
char * FUN_0092d730_ghidra(double param_1, char *param_2, int param_3, int param_4, int param_5_)
{
  GHIDRA_FRAME(0x10);
  char param_5 = (char)param_5_;
  extern uint LAB_0092d95b();
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  char cVar5;
  undefined4 extraout_EDX;
  int iVar6;
  char *pcVar7;
  float10 fVar8;
  ulonglong uVar9;
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0;
  pcVar7 = (char *)0x0;
  if (param_3 < 1) {
    return (char *)0x0;
  }
  if (param_1 == 0.0) {
    *param_2 = '0';
    param_2[1] = '\0';
    return param_2;
  }
  if (param_5 != '\0') {
    floor(ABS(param_1) * 0.3010299956639812);
    uVar9 = ftol2(extraout_ECX,extraout_EDX);
    uVar3 = (uint)uVar9;
    if ((param_4 <= (int)uVar3) || ((int)uVar3 < -4)) {
      iVar6 = 10;
      iVar4 = 1;
      if (9 < (int)uVar3) {
        do {
          iVar6 = iVar6 * 10;
          iVar4 = iVar4 + 1;
        } while (iVar6 <= (int)uVar3);
      }
      uVar9 = (ulonglong)(param_4 - 1);
      iVar6 = (param_3 - iVar4) + -2;
      pcVar7 = param_2;
      fVar8 = (float10)ghidra_CIpow();
      pcVar1 = FormatDouble((double)(fVar8 * (float10)param_1),pcVar7,iVar6,(int)uVar9,
                            (char)(uVar9 >> 0x20));
      pcVar7 = param_2;
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      do {
        pcVar1 = pcVar7;
        pcVar7 = pcVar1 + 1;
      } while (*pcVar1 != '\0');
      *pcVar1 = 'e';
      pcVar1[1] = ((int)uVar3 < 0) * '\x02' + '+';
      _ltoa((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f),pcVar1 + 2,10);
      return param_2;
    }
  }
  pcVar1 = _fcvt(param_1,0x40,&local_4,&local_8);
  if (local_8 != 0) {
    if (param_3 < 1) {
      *param_2 = '\0';
      return (char *)0x0;
    }
    *param_2 = '-';
    iVar6 = 1;
  }
  if (ABS(param_1) < 1.0) {
    if (param_3 <= iVar6) goto LAB_0092d95b;
    param_2[iVar6] = '0';
    iVar6 = iVar6 + 1;
  }
  if (0 < local_4) {
    do {
      if (pcVar1[(int)pcVar7] == '\0') break;
      if (param_3 <= iVar6) goto LAB_0092d95b;
      param_2[iVar6] = pcVar1[(int)pcVar7];
      pcVar7 = pcVar7 + 1;
      iVar6 = iVar6 + 1;
    } while ((int)pcVar7 < local_4);
  }
  pcVar2 = pcVar1 + (int)pcVar7;
  cVar5 = *pcVar2;
  if (cVar5 != '\0') {
    local_10 = pcVar7;
    do {
      if (cVar5 != '0') {
        local_10 = pcVar2 + (1 - (int)pcVar1);
      }
      cVar5 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    } while (cVar5 != '\0');
    if (((int)pcVar7 < (int)local_10) && (0 < param_4)) {
      if (param_3 <= iVar6) goto LAB_0092d95b;
      param_2[iVar6] = '.';
      for (; iVar6 = iVar6 + 1, local_4 < 0; local_4 = local_4 + 1) {
        if (param_3 <= iVar6) goto LAB_0092d95b;
        param_2[iVar6] = '0';
      }
      iVar4 = 0;
      if (0 < param_4) {
        do {
          if (((int)local_10 <= (int)pcVar7) || (pcVar7[(int)pcVar1] == '\0')) break;
          if (param_3 <= iVar6) {
            uVar3 = ((int)(iVar6 - 1U) < 1) - 1 & iVar6 - 1U;
            param_2[uVar3] = '\0';
            iVar6 = uVar3 - 1;
            if (iVar6 < 1) {
              return (char *)0x0;
            }
            do {
              if (param_2[iVar6] != '0') {
                return (char *)0x0;
              }
              param_2[iVar6] = '\0';
              iVar6 = iVar6 + -1;
            } while (0 < iVar6);
            return (char *)0x0;
          }
          param_2[iVar6] = pcVar7[(int)pcVar1];
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (iVar4 < param_4);
      }
    }
  }
  if (iVar6 < param_3) {
    param_2[iVar6] = '\0';
    return param_2;
  }
LAB_0092d95b: ;
  param_2[((int)(iVar6 - 1U) < 1) - 1 & iVar6 - 1U] = '\0';
  return (char *)0x0;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_0092dc50 @ 0x0092dc50 (SporeApp(V2).c:831619)
float10 FUN_0092dc50(byte *param_1, undefined4 *param_2)
{
  float10 fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  byte local_9;
  
  local_9 = 0x2b;
  iVar2 = isspace((uint)*param_1);
  while (iVar2 != 0) {
    pbVar8 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar2 = isspace((uint)*pbVar8);
  }
  iVar2 = (int)(char)*param_1;
  pbVar8 = param_1 + 1;
  if ((iVar2 == 0x2d) || (pbVar5 = param_1, pbVar9 = pbVar8, iVar2 == 0x2b)) {
    iVar2 = (int)(char)*pbVar8;
    pbVar9 = param_1 + 2;
    pbVar5 = pbVar8;
    local_9 = *param_1;
  }
  fVar11 = (float10)10.0;
  fVar12 = (float10)0.0;
  while (iVar2 - 0x30U < 10) {
    fVar12 = fVar12 * fVar11 + (float10)(iVar2 + -0x30);
    iVar2 = (int)(char)*pbVar9;
    pbVar5 = pbVar9;
    pbVar9 = pbVar9 + 1;
  }
  fVar1 = (float10)1;
  pbVar8 = pbVar9;
  if (iVar2 == 0x2e) {
    iVar2 = (int)(char)*pbVar9;
    pbVar8 = pbVar9 + 1;
    pbVar5 = pbVar9;
    if (iVar2 - 0x30U < 10) {
      fVar13 = fVar1;
      do {
        pbVar5 = pbVar8;
        iVar3 = iVar2 + -0x30;
        fVar13 = fVar13 * (float10)0.1;
        iVar2 = (int)(char)*pbVar5;
        pbVar8 = pbVar5 + 1;
        fVar12 = (float10)iVar3 * fVar13 + fVar12;
      } while (iVar2 - 0x30U < 10);
    }
  }
  if ((iVar2 == 0x65) || (iVar2 == 0x45)) {
    iVar2 = (int)(char)*pbVar8;
    uVar6 = 0;
    pbVar9 = pbVar8 + 1;
    if ((iVar2 == 0x2d) || (pbVar5 = pbVar8, pbVar10 = pbVar9, bVar7 = 0x2b, iVar2 == 0x2b)) {
      iVar2 = (int)(char)*pbVar9;
      pbVar10 = pbVar8 + 2;
      pbVar5 = pbVar9;
      bVar7 = *pbVar8;
    }
    while (iVar2 - 0x30U < 10) {
      uVar6 = iVar2 + -0x30 + uVar6 * 10;
      iVar2 = (int)(char)*pbVar10;
      pbVar5 = pbVar10;
      pbVar10 = pbVar10 + 1;
    }
    uVar4 = uVar6;
    fVar13 = fVar1;
    if ((int)uVar6 < 0) {
      uVar4 = -uVar6;
    }
    while( true ) {
      if ((uVar4 & 1) != 0) {
        fVar13 = fVar13 * fVar11;
      }
      if (uVar4 >> 1 == 0) break;
      fVar11 = fVar11 * fVar11;
      uVar4 = uVar4 >> 1;
    }
    if ((int)uVar6 < 0) {
      fVar13 = fVar1 / fVar13;
    }
    if (bVar7 == 0x2d) {
      fVar12 = fVar12 * (fVar1 / fVar13);
    }
    else {
      fVar12 = fVar12 * fVar13;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar5;
  }
  if (local_9 == 0x2d) {
    fVar12 = -fVar12;
  }
  return fVar12;
}

// FUN_0092ddc0 @ 0x0092ddc0 (SporeApp(V2).c:831728)
float10 FUN_0092ddc0(wint_t *param_1, undefined4 *param_2)
{
  wint_t *pwVar1;
  float10 fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  
  iVar3 = iswctype(*param_1,8);
  while (iVar3 != 0) {
    pwVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar3 = iswctype(*pwVar1,8);
  }
  uVar4 = (uint)*param_1;
  puVar9 = param_1 + 1;
  if ((uVar4 == 0x2d) || (puVar6 = param_1, puVar8 = puVar9, uVar7 = 0x2b, uVar4 == 0x2b)) {
    uVar4 = (uint)*puVar9;
    puVar8 = param_1 + 2;
    puVar6 = puVar9;
    uVar7 = *param_1;
  }
  fVar12 = (float10)10.0;
  fVar13 = (float10)0.0;
  while (uVar4 - 0x30 < 10) {
    fVar13 = fVar13 * fVar12 + (float10)(int)(uVar4 - 0x30);
    uVar4 = (uint)*puVar8;
    puVar6 = puVar8;
    puVar8 = puVar8 + 1;
  }
  fVar2 = (float10)1;
  puVar9 = puVar8;
  if (uVar4 == 0x2e) {
    uVar4 = (uint)*puVar8;
    puVar9 = puVar8 + 1;
    puVar6 = puVar8;
    if (uVar4 - 0x30 < 10) {
      fVar14 = fVar2;
      do {
        puVar6 = puVar9;
        iVar3 = uVar4 - 0x30;
        fVar14 = fVar14 * (float10)0.1;
        uVar4 = (uint)*puVar6;
        puVar9 = puVar6 + 1;
        fVar13 = (float10)iVar3 * fVar14 + fVar13;
      } while (uVar4 - 0x30 < 10);
    }
  }
  if ((uVar4 == 0x65) || (uVar4 == 0x45)) {
    uVar5 = (uint)*puVar9;
    uVar4 = 0;
    puVar8 = puVar9 + 1;
    if ((uVar5 == 0x2d) || (puVar6 = puVar9, puVar10 = puVar8, uVar11 = 0x2b, uVar5 == 0x2b)) {
      uVar5 = (uint)*puVar8;
      puVar10 = puVar9 + 2;
      puVar6 = puVar8;
      uVar11 = *puVar9;
    }
    while (uVar5 - 0x30 < 10) {
      uVar4 = (uVar5 - 0x30) + uVar4 * 10;
      uVar5 = (uint)*puVar10;
      puVar6 = puVar10;
      puVar10 = puVar10 + 1;
    }
    uVar5 = uVar4;
    fVar14 = fVar2;
    if ((int)uVar4 < 0) {
      uVar5 = -uVar4;
    }
    while( true ) {
      if ((uVar5 & 1) != 0) {
        fVar14 = fVar14 * fVar12;
      }
      if (uVar5 >> 1 == 0) break;
      fVar12 = fVar12 * fVar12;
      uVar5 = uVar5 >> 1;
    }
    if ((int)uVar4 < 0) {
      fVar14 = fVar2 / fVar14;
    }
    if (uVar11 == 0x2d) {
      fVar13 = fVar13 * (fVar2 / fVar14);
    }
    else {
      fVar13 = fVar13 * fVar14;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = puVar6;
  }
  if (uVar7 == 0x2d) {
    fVar13 = -fVar13;
  }
  return fVar13;
}

// FUN_0092e440 @ 0x0092e440 (SporeApp(V2).c:832034)
void FUN_0092e440(uint *param_1, void *param_2)
{
  FUN_0092e200(param_2,param_1[5] + 0x76c,param_1[4] + 1,param_1[3],param_1[2],param_1[1],*param_1);
  return;
}

// FUN_0092e5a0 @ 0x0092e5a0 (SporeApp(V2).c:832113) [frame]
longlong FUN_0092e5a0(void)
{
  GHIDRA_FRAME(0x10);
  tm *ptVar1;
  longlong lVar2;
  __time64_t _Var3;
  longlong lVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(__time64_t, 0x8)
  
  local_8 = _time64((__time64_t *)0x0);
  ptVar1 = _localtime64(&local_8);
  if (ptVar1 != (tm *)0x0) {
    FUN_0092e200(&local_10,ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,ptVar1->tm_mday,
                 ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
  }
  lVar2 = __alldiv(local_10,local_c,0xe10,0);
  _Var3 = _time64((__time64_t *)0x0);
  local_8 = _Var3;
  ptVar1 = _gmtime64(&local_8);
  if (ptVar1 != (tm *)0x0) {
    FUN_0092e200(&local_10,ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,ptVar1->tm_mday,
                 ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec);
  }
  lVar4 = __alldiv(local_10,local_c,0xe10,0);
  lVar2 = __allmul((uint)(lVar2 - lVar4),(int)((ulonglong)(lVar2 - lVar4) >> 0x20),0xe10,0);
  return lVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0092e680 @ 0x0092e680 (SporeApp(V2).c:832145) [frame]
undefined8 FUN_0092e680(void)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_18 GHIDRA_FVAR(_FILETIME, 0x18)
#define local_10 GHIDRA_FVAR(SYSTEMTIME, 0x10)
  
  local_10.wHour = 0;
  local_10.wMinute = 0;
  local_10.wSecond = 0;
  local_10.wMilliseconds = 0;
  local_10.wYear = 0x7b2;
  local_10.wMonth = 1;
  local_10.wDayOfWeek = 0;
  local_10.wDay = 1;
  SystemTimeToFileTime(&local_10,&local_18);
  uVar1 = __alldiv(local_18.dwLowDateTime,local_18.dwHighDateTime,10000000,0);
  return uVar1;
}
#undef local_18
#undef local_10

// FUN_0092e6e0 @ 0x0092e6e0 (SporeApp(V2).c:832169) [ci_lift, regvars]
#undef _DAT_01668f10
#undef _DAT_01668f14
#undef _DAT_01668f18
#define _DAT_01668f10 (*(undefined4 *)GIMG(0x1668f10))
#define _DAT_01668f14 (*(undefined4 *)GIMG(0x1668f14))
#define _DAT_01668f18 (*(undefined4 *)GIMG(0x1668f18))
longlong FUN_0092e6e0_ghidra(void)
{
  static ulonglong zero_time;
  uint *in_EAX = ghidra_time_e6e0_ptr;
  longlong lVar1;
  longlong lVar2;

  ghidra_time_e6e0_ptr = (uint *)0;
  if (in_EAX == (uint *)0) in_EAX = (uint *)&zero_time;
  lVar1 = __alldiv(*in_EAX,in_EAX[1],10000000,0);
  lVar2 = CONCAT44(_DAT_01668f14,_DAT_01668f10);
  if ((_DAT_01668f18 & 1) == 0) {
    _DAT_01668f18 = _DAT_01668f18 | 1;
    lVar2 = FUN_0092e680();
  }
  _DAT_01668f14 = (undefined4)((ulonglong)lVar2 >> 0x20);
  _DAT_01668f10 = (undefined4)lVar2;
  return lVar1 - lVar2;
}
#undef _DAT_01668f10
#undef _DAT_01668f14
#undef _DAT_01668f18

// FUN_0092e8e0 @ 0x0092e8e0 (SporeApp(V2).c:832271) [ci_lift, frame]
short * FUN_0092e8e0_ghidra(short *param_1, int param_2_)
{
  GHIDRA_FRAME(0x250);
  char param_2 = (char)param_2_;
  WCHAR WVar1;
  BOOL BVar2;
  WCHAR *pWVar3;
  int iVar4;
  longlong lVar5;
#define local_250 GHIDRA_FVAR(_WIN32_FIND_DATAW, 0x250)
  
  if (param_1 != (short *)0x0) {
    BVar2 = FindNextFileW(*(HANDLE *)(param_1 + 0x30e),&local_250);
    if (BVar2 != 0) {
      pWVar3 = local_250.cFileName;
      iVar4 = (int)param_1 - (int)pWVar3;
      do {
        WVar1 = *pWVar3;
        *(WCHAR *)(iVar4 + (int)pWVar3) = WVar1;
        pWVar3 = pWVar3 + 1;
      } while (WVar1 != L'\0');
      *(byte *)(param_1 + 0x104) = (byte)(local_250.dwFileAttributes >> 4) & 1;
      if ((local_250.dwFileAttributes >> 4 & 1) != 0) {
        FUN_0092fe00(param_1,-1);
      }
      if (param_2 != '\0') {
        lVar5 = FUN_0092e6e0();
        *(longlong *)(param_1 + 0x330) = lVar5;
        lVar5 = FUN_0092e6e0();
        *(longlong *)(param_1 + 0x338) = lVar5;
        lVar5 = FUN_0092e6e0();
        *(longlong *)(param_1 + 0x334) = lVar5;
      }
      return param_1;
    }
  }
  return (short *)0x0;
}
#undef local_250

// FUN_0092e9b0 @ 0x0092e9b0 (SporeApp(V2).c:832311)
void FUN_0092e9b0(int param_1)
{
  HANDLE hFindFile;
  
  if (param_1 != 0) {
    hFindFile = *(HANDLE *)(param_1 + 0x61c);
    if ((hFindFile != (HANDLE)0x0) && (hFindFile != (HANDLE)0xffffffff)) {
      FindClose(hFindFile);
    }
    if (*(char *)(param_1 + 0x209) != '\0') {
      FUN_00f47380(param_1);
    }
  }
  return;
}

// FUN_0092e9f0 @ 0x0092e9f0 (SporeApp(V2).c:832330)
int * FUN_0092e9f0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0x30 + param_1;
  if (uVar4 < 4) {
    *(int *)this = param_1 * 0x30 + *(int *)this;
    return this;
  }
  iVar2 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 3U)) >> 2) + -0x400000;
  piVar3 = (int *)(*(int *)((int)this + 0xc) + iVar2 * 4);
  *(int **)((int)this + 0xc) = piVar3;
  iVar1 = *piVar3;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + 0xc0;
  *(uint *)this = (uVar4 + iVar2 * -4) * 0x30 + *(int *)((int)this + 4);
  return this;
}

// FUN_0092ea70 @ 0x0092ea70 (SporeApp(V2).c:832355)
int FUN_0092ea70(int param_1)
{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    return *(int *)(*(int *)(param_1 + 0x24) + -4) + 0x90;
  }
  return *(int *)(param_1 + 0x18) + -0x30;
}

// FUN_0092ea90 @ 0x0092ea90 (SporeApp(V2).c:832366) [ci_lift, frame]
void FUN_0092ea90_ghidra(void *this, undefined4 *param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  uint *_Dst;
  int iVar1;
  size_t sVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int **ppiVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  uint *puVar11;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    iVar9 = *(int *)((int)this + 4);
    if ((int)param_2 + 1U <= (uint)(*(int *)((int)this + 8) - iVar9 >> 1)) {
      iVar1 = *(int *)((int)this + 4);
      piVar4 = (int *)(iVar9 - (int)param_1 >> 1);
      local_4 = this;
      if (param_2 <= piVar4) {
        pvVar5 = (void *)(iVar1 + (int)param_2 * -2 + 2);
        memcpy((void *)(iVar1 + 2),pvVar5,((iVar1 - (int)pvVar5) + 2 >> 1) * 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar3 * 2;
        memmove((void *)((int)piVar3 * 2 + (int)param_1),param_1,((int)piVar4 - (int)piVar3) * 2 + 2
               );
        FUN_00674170(param_1,(int)piVar3,(short)param_3);
        return;
      }
      iVar9 = (int)param_2 - (int)piVar4;
      FUN_00571e20((undefined4 *)(iVar1 + 2),iVar9 + -1,(short)param_3);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar9 * 2;
      memcpy(*(void **)((int)this + 4),param_1,((iVar1 - (int)param_1) + 2 >> 1) * 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar4 * 2;
      FUN_00674170(param_1,(int)piVar4 + 1,(short)param_3);
      return;
    }
    uVar7 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    local_4 = (int *)((iVar9 - *(int *)this >> 1) + (int)param_2);
    if (uVar7 < 9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)(uVar7 * 2);
    }
    ppiVar6 = &local_4;
    if (local_4 <= piVar4) {
      ppiVar6 = &param_2;
    }
    param_2 = (int *)(((int)*ppiVar6 + 1) * 2);
    pvVar5 = (void *)DoAllocateBuckets_e68c90((uint)param_2,"EASTL",0);
    sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
    memcpy(pvVar5,*(void **)this,sVar2);
    puVar11 = (uint *)(sVar2 + (int)pvVar5);
    _Dst = (uint *)((int)puVar11 + (int)piVar3 * 2);
    if (puVar11 < _Dst) {
      uVar7 = ((uint)((int)_Dst + (-1 - (int)puVar11)) >> 1) + 1;
      for (uVar8 = uVar7 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = param_3 & 0xffff | (param_3 & 0xffff) << 0x10;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = (uint)((uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
        *(short *)puVar11 = (short)param_3;
        puVar11 = (uint *)((int)puVar11 + 2);
      }
    }
    sVar2 = (*(int *)((int)this + 4) - (int)param_1 >> 1) * 2;
    memcpy(_Dst,param_1,sVar2);
    puVar10 = (undefined2 *)((int)_Dst + sVar2);
    *puVar10 = 0;
    iVar9 = *(int *)this;
    if ((2 < (int)(*(int *)((int)this + 8) - iVar9 & 0xfffffffeU)) && (iVar9 != 0)) {
      FUN_00f47380(iVar9);
    }
    *(void **)this = pvVar5;
    *(undefined2 **)((int)this + 4) = puVar10;
    *(int *)((int)this + 8) = (int)param_2 + (int)pvVar5;
  }
  return;
}
#undef local_4

// FUN_0092ec60 @ 0x0092ec60 (SporeApp(V2).c:832453) [ci_lift, regvars, vcall_this]
void FUN_0092ec60_ghidra(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  uint unaff_EBX;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                      ((void *)(*(int *)((int)this + 0x28)), iVar1 * 4,0,*(undefined4 *)((int)this + 0x2c));
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) +
                           (~-(uint)(this != (void *)0x0) & unaff_EBX)) * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      (**(code **)(**(int **)((int)this + 0x28) + 0xc))
                ((void *)(*(int *)((int)this + 0x28)), *(undefined4 *)this,*(int *)((int)this + 4) * 4);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xc0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xc0;
  return;
}

// FUN_0092ed90 @ 0x0092ed90 (SporeApp(V2).c:832514)
undefined4 * FUN_0092ed90(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  _Src = (void *)param_1[1];
  iVar2 = param_1[2] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return this;
}

// FUN_0092ee20 @ 0x0092ee20 (SporeApp(V2).c:832549) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0092ee20_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  FUN_0092ed90(local_30,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_0092ec60(this,1,1);
  }
  iVar4 = *(int *)((int)this + 0x2c);
  uVar2 = (**(code **)(**(int **)((int)this + 0x28) + 8))((void *)(*(int *)((int)this + 0x28)), 0xc0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_0092ed90(*(void **)((int)this + 0x18),(undefined4 *)&stack0xffffffc4);
  }
  piVar3 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar3;
  iVar1 = *piVar3;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if ((2 < (int)(local_30[0] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
    FUN_00f47380(iVar4);
  }
  return;
}
#undef local_30

// FUN_0092eec0 @ 0x0092eec0 (SporeApp(V2).c:832582) [frame]
void FUN_0092eec0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x18);
  if (puVar1 + 0xc == *(undefined4 **)((int)param_1 + 0x20)) {
    local_30 = 0;
    local_2c = &_Src_01667bac;
    local_28 = &_Src_01667bac;
    local_24 = &DAT_01667bae;
    FUN_0092ee20(param_1,&local_30);
    if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_2c);
    }
  }
  else {
    *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = &_Src_01667bac;
      puVar1[2] = &_Src_01667bac;
      puVar1[3] = &DAT_01667bae;
      return;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// SetNotificationCallback @ 0x0092f5d0 (SporeApp(V2).c:832909)
void SetNotificationCallback(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x210) = param_1;
  *(undefined4 *)((int)this + 0x214) = param_2;
  return;
}

// FUN_0092f5f0 @ 0x0092f5f0 (SporeApp(V2).c:832919)
undefined4 FUN_0092f5f0(int param_1)
{
  uint uVar1;
  BOOL BVar2;
  
  uVar1 = FUN_00922a10((void *)(param_1 + 0x220),(undefined4 *)0x0);
  if (uVar1 == 1) {
    *(undefined1 *)(param_1 + 0x23c) = 0;
    SetEvent(*(HANDLE *)(param_1 + 0x21c));
    FUN_00922940((void *)(param_1 + 0x220),(uint *)&DAT_0143e524,(undefined4 *)0x0);
    BVar2 = CloseHandle(*(HANDLE *)(param_1 + 0x21c));
    *(undefined4 *)(param_1 + 0x21c) = 0;
    return CONCAT31((int3)((uint)BVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_0092f650 @ 0x0092f650 (SporeApp(V2).c:832942) [ci_lift, frame, global_type_by_use, vcall_unknown_this]
#undef DAT_01668f20
#define DAT_01668f20 (*(code * *)GIMG(0x1668f20))
void FUN_0092f650_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x2408);
  HANDLE *lpHandles;
  char cVar1;
  short sVar2;
  WCHAR WVar3;
  uint uVar4;
  HANDLE pvVar5;
  int iVar6;
  DWORD DVar7;
  uint uVar8;
  WCHAR *pWVar9;
  undefined4 uVar10;
  int *piVar11;
#define local_2404 GHIDRA_FVAR(undefined4, 0x2404)
  WCHAR WStack_2400;
#define auStack_23fe GHIDRA_FARR(undefined1, [510], 0x23fe)
#define asStack_2200 GHIDRA_FARR(short, [256], 0x2200)
#define local_2000 GHIDRA_FVAR(undefined4, 0x2000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x92f65a;
  uVar4 = *(uint *)((int)this + 0x20c);
  GHIDRA_PART(uchar, local_2000, 0) = 0;
  memset((undefined1 *)((int)&local_2000 + 1),0,0x1fff);
  pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  lpHandles = (HANDLE *)((int)this + 0x218);
  *lpHandles = pvVar5;
  if (pvVar5 != (HANDLE)0x0) {
    cVar1 = *(char *)((int)this + 0x23c);
    *(HANDLE *)((int)this + 0x238) = pvVar5;
    while (cVar1 != '\0') {
      local_2404 = 0;
      iVar6 = (*DAT_01668f20)(*(undefined4 *)((int)this + 0x224),&local_2000,0x2000,uVar4 & 1,
                              param_1,&local_2404,(int)this + 0x228,0);
      if ((iVar6 == 0) || (DVar7 = WaitForMultipleObjectsEx(2,lpHandles,0,0xffffffff,0), DVar7 != 0)
         ) break;
      if (*(char *)((int)this + 0x23c) != '\0') {
        piVar11 = &local_2000;
        while( true ) {
          memcpy(asStack_2200,piVar11 + 3,piVar11[2]);
          *(undefined2 *)((int)asStack_2200 + (piVar11[2] & 0xfffffffeU)) = 0;
          EA_IO_ConcatenatePathComponents(&WStack_2400,(short *)((int)this + 6),asStack_2200);
          GetLongPathNameW(&WStack_2400,&WStack_2400,0x100);
          if (((*(byte *)((int)this + 0x208) & 4) != 0) ||
             (uVar8 = FUN_009322b0(&WStack_2400), (char)uVar8 == '\0')) {
            iVar6 = 0;
            do {
              sVar2 = *(short *)(auStack_23fe + iVar6 + -2);
              *(short *)((int)asStack_2200 + iVar6) = sVar2;
              iVar6 = iVar6 + 2;
            } while (sVar2 != 0);
            pWVar9 = &WStack_2400;
            do {
              WVar3 = *pWVar9;
              pWVar9 = pWVar9 + 1;
            } while (WVar3 != L'\0');
            iVar6 = FUN_0092fee0(&WStack_2400,8);
            memmove(asStack_2200,asStack_2200 + iVar6,((int)pWVar9 - (int)auStack_23fe >> 1) * 2 + 2
                   );
            uVar10 = 8;
            if ((*(byte *)((int)this + 0x208) & 0x20) != 0) {
              uVar10 = 0x28;
            }
            iVar6 = piVar11[1];
            if ((iVar6 == 1) || (iVar6 == 5)) {
              uVar10 = 2;
            }
            else if ((iVar6 == 2) || (iVar6 == 4)) {
              uVar10 = 1;
            }
            if (*(code **)((int)this + 0x210) != (code *)0x0) {
              (**(code **)((int)this + 0x210))
                        (this,&WStack_2400,asStack_2200,uVar10,*(undefined4 *)((int)this + 0x214));
            }
          }
          if (*piVar11 == 0) break;
          piVar11 = (int *)((int)piVar11 + *piVar11);
        }
      }
      cVar1 = *(char *)((int)this + 0x23c);
    }
    CancelIo(*(HANDLE *)((int)this + 0x224));
    CloseHandle(*lpHandles);
    *lpHandles = (HANDLE)0x0;
  }
  return;
}
#undef local_2404
#undef auStack_23fe
#undef asStack_2200
#undef local_2000
#undef uStack_4
#undef DAT_01668f20
#define DAT_01668f20 (*(undefined * *)GIMG(0x1668f20))

// FUN_0092f8b0 @ 0x0092f8b0 (SporeApp(V2).c:833034) [ci_lift, vcall_unknown_this]
void FUN_0092f8b0_ghidra(void *this, DWORD param_1, LPCWSTR param_2)
{
  HANDLE *lpHandles;
  uint uVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  BOOL BVar4;
  
  uVar1 = *(uint *)((int)this + 0x20c);
  pvVar2 = FindFirstChangeNotificationW(param_2,uVar1 & 1,param_1);
  lpHandles = (HANDLE *)((int)this + 0x218);
  *lpHandles = pvVar2;
  if (pvVar2 != (HANDLE)0xffffffff) {
    if (*(char *)((int)this + 0x23c) != '\0') {
      while ((DVar3 = WaitForMultipleObjects(2,lpHandles,0,0xffffffff),
             *(char *)((int)this + 0x23c) != '\0' && (DVar3 == 0))) {
        if (*(code **)((int)this + 0x210) != (code *)0x0) {
          (**(code **)((int)this + 0x210))
                    (this,(int)this + 6,0,*(undefined4 *)((int)this + 0x208),
                     *(undefined4 *)((int)this + 0x214));
        }
        if ((((uVar1 >> 1 & 1) != 0) || (BVar4 = FindNextChangeNotification(*lpHandles), BVar4 == 0)
            ) || (*(char *)((int)this + 0x23c) == '\0')) break;
      }
    }
    FindCloseChangeNotification(*lpHandles);
  }
  return;
}

// FUN_0092f960 @ 0x0092f960 (SporeApp(V2).c:833067)
undefined4 * FUN_0092f960(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e540;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 4;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  FUN_00743b50(param_1 + 0x88);
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  return param_1;
}

// FUN_0092f9e0 @ 0x0092f9e0 (SporeApp(V2).c:833092) [regvars]
undefined4 FUN_0092f9e0(int param_1)
{
  uint in_EAX;
  int iVar1;
  BOOL BVar2;
  
  if (*(char *)(param_1 + 4) != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    iVar1 = FUN_00922a10((void *)(param_1 + 0x220),(undefined4 *)0x0);
    if (iVar1 == 1) {
      FUN_0092f5f0(param_1);
    }
    if (*(HANDLE *)(param_1 + 0x224) != (HANDLE)0x0) {
      CloseHandle(*(HANDLE *)(param_1 + 0x224));
      *(undefined4 *)(param_1 + 0x224) = 0;
    }
    CloseHandle(*(HANDLE *)(param_1 + 0x218));
    *(undefined4 *)(param_1 + 0x218) = 0;
    BVar2 = CloseHandle(*(HANDLE *)(param_1 + 0x21c));
    *(undefined4 *)(param_1 + 0x21c) = 0;
    return CONCAT31((int3)((uint)BVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0092fa50 @ 0x0092fa50 (SporeApp(V2).c:833120)
undefined4 FUN_0092fa50(void *this, short *param_1)
{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00922a10((void *)((int)this + 0x220),(undefined4 *)0x0);
  if (iVar2 != 1) {
    iVar2 = 6 - (int)param_1;
    do {
      sVar1 = *param_1;
      *(short *)((int)this + iVar2 + (int)param_1) = sVar1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

// FUN_0092fa90 @ 0x0092fa90 (SporeApp(V2).c:833141)
undefined4 FUN_0092fa90(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = FUN_00922a10((void *)((int)this + 0x220),(undefined4 *)0x0);
  if (iVar1 != 1) {
    *(undefined4 *)((int)this + 0x208) = param_1;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

// FUN_0092fac0 @ 0x0092fac0 (SporeApp(V2).c:833156)
undefined4 FUN_0092fac0(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = FUN_00922a10((void *)((int)this + 0x220),(undefined4 *)0x0);
  if (iVar1 != 1) {
    *(undefined4 *)((int)this + 0x20c) = param_1;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}

// FUN_0092faf0 @ 0x0092faf0 (SporeApp(V2).c:833171) [frame]
#undef DAT_01668f20
#define DAT_01668f20 (*(int *)GIMG(0x1668f20))
undefined4 FUN_0092faf0(int param_1)
{
  GHIDRA_FRAME(0x18);
  LPCWSTR lpFileName;
  HANDLE pvVar1;
  undefined4 uVar2;
#define local_18 GHIDRA_FARR(undefined4, [5], 0x18)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  lpFileName = (LPCWSTR)FUN_00922a10((void *)(param_1 + 0x220),(undefined4 *)0x0);
  if (((lpFileName != (LPCWSTR)&DAT_00000001) && (*(int *)(param_1 + 0x208) != 0)) &&
     (lpFileName = (LPCWSTR)(param_1 + 6), *(short *)(param_1 + 6) != 0)) {
    if ((DAT_01668f20 != 0) && (*(int *)(param_1 + 0x224) == 0)) {
      pvVar1 = CreateFileW(lpFileName,1,7,(LPSECURITY_ATTRIBUTES)0x0,3,0x42000000,(HANDLE)0x0);
      *(HANDLE *)(param_1 + 0x224) = pvVar1;
    }
    lpFileName = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(LPCWSTR *)(param_1 + 0x21c) = lpFileName;
    if ((DAT_01668f20 == 0) || (*(int *)(param_1 + 0x224) != 0)) {
      *(undefined1 *)(param_1 + 0x23c) = 1;
      FUN_00922900(local_18);
      local_4 = "FileNotification";
      uVar2 = FUN_00922930();
      uVar2 = FUN_009231a0((void *)(param_1 + 0x220),param_1,local_18,0,uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)lpFileName & 0xffffff00;
}
#undef local_18
#undef local_4
#undef DAT_01668f20
#define DAT_01668f20 (*(undefined * *)GIMG(0x1668f20))

// FUN_0092fc50 @ 0x0092fc50 (SporeApp(V2).c:833203)
void FUN_0092fc50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e540;
  FUN_0092f9e0((int)param_1);
  FUN_00922e10(param_1 + 0x88);
  *param_1 = &PTR_LAB_013fc474;
  return;
}

// FUN_0092fc80 @ 0x0092fc80 (SporeApp(V2).c:833215)
undefined4 * FUN_0092fc80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e540;
  FUN_0092f9e0((int)this);
  FUN_00922e10((undefined4 *)((int)this + 0x220));
  *(undefined ***)this = &PTR_LAB_013fc474;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0092fcc0 @ 0x0092fcc0 (SporeApp(V2).c:833230)
void FUN_0092fcc0(undefined2 *param_1)
{
  *param_1 = 0;
  return;
}

// FUN_0092fee0 @ 0x0092fee0 (SporeApp(V2).c:833373)
int FUN_0092fee0(short *param_1, int param_2)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  
  psVar4 = param_1;
  switch(param_2) {
  case 1: ;
    sVar1 = *param_1;
    if (sVar1 != 0) {
      while (((sVar1 != 0x5c && (sVar1 != 0x2f)) && (sVar1 != 0x3a))) {
        if ((sVar1 == 0x3a) &&
           ((sVar1 = psVar4[1], sVar1 == 0 ||
            ((((sVar1 == 0x5c || (sVar1 == 0x2f)) || (sVar1 == 0x3a)) && (psVar4[2] == 0)))))) {
          *param_1 = 0;
          return 0;
        }
        sVar1 = psVar4[1];
        psVar4 = psVar4 + 1;
        if (sVar1 == 0) {
          return (int)psVar4 - (int)param_1 >> 1;
        }
      }
    }
    break;
  case 2: ;
  case 4: ;
  case 8: ;
  case 0x10: ;
    psVar4 = param_1 + -1;
    sVar1 = *param_1;
    psVar3 = psVar4;
    psVar5 = param_1;
    while (sVar1 != 0) {
      if (((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (psVar2 = psVar3, sVar1 == 0x3a)) {
        psVar2 = psVar5;
        psVar4 = psVar3;
      }
      psVar3 = psVar5 + 1;
      psVar5 = psVar5 + 1;
      sVar1 = *psVar3;
      psVar3 = psVar2;
    }
    if ((param_2 < 8) && (psVar3 + 1 == psVar5)) {
      psVar3 = psVar4;
    }
    psVar3[1] = 0;
    return (int)(psVar3 + 1) - (int)param_1 >> 1;
  default: ;
    psVar4 = param_1 + 1;
    do {
      sVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
    return (int)param_1 - (int)psVar4 >> 1;
  case 0x20: ;
    psVar3 = param_1 + -1;
    sVar1 = *param_1;
    psVar5 = psVar3;
    while (sVar1 != 0) {
      psVar2 = psVar4;
      if ((((sVar1 != 0x5c) && (sVar1 != 0x2f)) && (sVar1 != 0x3a)) &&
         (psVar2 = psVar5, sVar1 == 0x2e)) {
        psVar3 = psVar4;
      }
      psVar5 = psVar4 + 1;
      psVar4 = psVar4 + 1;
      sVar1 = *psVar5;
      psVar5 = psVar2;
    }
    if (psVar5 < psVar3) {
      *psVar3 = 0;
      psVar4 = psVar3;
    }
  }
  return (int)psVar4 - (int)param_1 >> 1;
}

// FUN_00930950 @ 0x00930950 (SporeApp(V2).c:833953)
undefined4 FUN_00930950(wint_t *param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = param_2 - 3;
  if (uVar1 < 3) {
    uVar1 = iswctype(*param_1,0x103);
    if ((((uVar1 != 0) && (param_1[1] == 0x3a)) && (param_1[2] == 0x5c)) ||
       ((*param_1 == 0x5c && (param_1[1] == 0x5c)))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  else if (*param_1 == 0x5c) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00930ba0 @ 0x00930ba0 (SporeApp(V2).c:834106)
short * FUN_00930ba0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  short *psVar1;
  
  psVar1 = param_2;
  if (param_1 != param_2) {
    while (psVar1 = param_1, param_3 != param_4) {
      psVar1 = param_3;
      while (*param_1 != *psVar1) {
        psVar1 = psVar1 + 1;
        if (psVar1 == param_4) {
          return param_1;
        }
      }
      if (psVar1 == param_4) {
        return param_1;
      }
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return psVar1;
}

// FUN_00930da0 @ 0x00930da0 (SporeApp(V2).c:834245) [frame]
undefined4 FUN_00930da0(void *this, wint_t *param_1)
{
  GHIDRA_FRAME(0x8);
  ushort *puVar1;
#define local_4 GHIDRA_FARR(ushort, [2], 0x4)
  
  local_4[0] = 0;
  local_4[1] = 0;
  puVar1 = FUN_009309b0(this,param_1,local_4,4);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef local_4

// FUN_00930e10 @ 0x00930e10 (SporeApp(V2).c:834275) [ci_lift, frame]
int * FUN_00930e10_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_00931370(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00930ed0 @ 0x00930ed0 (SporeApp(V2).c:834337) [frame]
void FUN_00930ed0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined2 param_1 = (undefined2)param_1_;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
    uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_8 = uVar3 - 1;
    local_4 = uVar1 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar4 = &local_4;
    if (uVar1 + 1 <= local_8) {
      puVar4 = &local_8;
    }
    local_4 = uVar1;
    local_8 = *puVar4;
    puVar2 = &local_4;
    if (uVar1 <= *puVar4) {
      puVar2 = &local_8;
    }
    if (uVar3 < *puVar2 + 1) {
      FUN_00931370(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_009310a0 @ 0x009310a0 (SporeApp(V2).c:834458)
void FUN_009310a0(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_00930e10(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00931100 @ 0x00931100 (SporeApp(V2).c:834483)
void FUN_00931100(void *this, short *param_1, undefined4 param_2)
{
  FUN_00930fc0(this,2,4,param_1,param_2);
  return;
}

// FUN_00931120 @ 0x00931120 (SporeApp(V2).c:834492)
int * FUN_00931120(void *this, void *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_0088c3d0(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_009311b0 @ 0x009311b0 (SporeApp(V2).c:834525) [frame]
void FUN_009311b0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_008e3b30(&local_14,this);
  if (param_1 != this) {
    FUN_00931120(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00931120(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00931370 @ 0x00931370 (SporeApp(V2).c:834605) [frame]
void FUN_00931370(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"EASTL",0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_009310a0(this,param_1);
  }
  FUN_008e3b30(local_14,this);
  FUN_009311b0(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00931770 @ 0x00931770 (SporeApp(V2).c:834775)
int FUN_00931770(int *param_1)
{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  if (iVar2 != param_1[1]) {
    sVar1 = *(short *)(iVar2 + -2 + (param_1[1] - iVar2 >> 1) * 2);
    if (((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (sVar1 == 0x3a)) {
      return (uint)(byte)((ushort)sVar1 >> 8) << 8;
    }
  }
  uVar3 = FUN_004f6510(param_1,0x5c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// EA_IO_FileStream_SetPath @ 0x009317e0 (SporeApp(V2).c:834804)
void EA_IO_FileStream_SetPath(void *this, LPCSTR param_1)
{
  if ((*(int *)((int)this + 4) == -1) && (param_1 != (LPCSTR)0x0)) {
    MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)((int)this + 8),0x104);
  }
  return;
}

// EA_IO_FileStream_SetPath_931810 @ 0x00931810 (SporeApp(V2).c:834815)
void EA_IO_FileStream_SetPath_931810(void *this, wchar_t *param_1)
{
  if ((*(int *)((int)this + 4) == -1) && (param_1 != (wchar_t *)0x0)) {
    wcsncpy((wchar_t *)((int)this + 8),param_1,0x104);
  }
  return;
}

// EA_IO_FileStream_GetPath @ 0x009318a0 (SporeApp(V2).c:834826)
int EA_IO_FileStream_GetPath(void *this, wchar_t *param_1, size_t param_2)
{
  short sVar1;
  short *psVar2;
  
  if ((param_1 != (wchar_t *)0x0) && (param_2 != 0)) {
    wcsncpy(param_1,(wchar_t *)((int)this + 8),param_2);
    param_1[param_2 - 1] = L'\0';
  }
  psVar2 = (short *)((int)this + 8);
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return (int)psVar2 - ((int)this + 10) >> 1;
}

// FUN_00931bc0 @ 0x00931bc0 (SporeApp(V2).c:834971)
undefined4 FUN_00931bc0(void *this, LONG param_1)
{
  DWORD DVar1;
  BOOL BVar2;
  HANDLE hFile;
  
  hFile = *(HANDLE *)((int)this + 4);
  if (hFile != (HANDLE)0xffffffff) {
    DVar1 = SetFilePointer(hFile,param_1,(PLONG)0x0,0);
    if (DVar1 != 0xffffffff) {
      BVar2 = SetEndOfFile(*(HANDLE *)((int)this + 4));
      if (BVar2 != 0) {
        return CONCAT31((int3)((uint)BVar2 >> 8),1);
      }
    }
    hFile = (HANDLE)GetLastError();
    *(HANDLE *)((int)this + 0x224) = hFile;
  }
  return (uint)hFile & 0xffffff00;
}

// FUN_00931c70 @ 0x00931c70 (SporeApp(V2).c:834995) [regvars]
undefined4 FUN_00931c70(void *this, LONG param_1, int param_2)
{
  uint in_EAX;
  DWORD DVar1;
  
  if (*(HANDLE *)((int)this + 4) != (HANDLE)0xffffffff) {
    if (param_2 == 1) {
      DVar1 = 1;
    }
    else if (param_2 == 2) {
      DVar1 = 2;
    }
    else {
      DVar1 = 0;
    }
    DVar1 = SetFilePointer(*(HANDLE *)((int)this + 4),param_1,(PLONG)0x0,DVar1);
    if (DVar1 != 0xffffffff) {
      return CONCAT31((int3)(DVar1 >> 8),1);
    }
    in_EAX = GetLastError();
    *(uint *)((int)this + 0x224) = in_EAX;
  }
  return in_EAX & 0xffffff00;
}

// EA_IO_FileStream_Flush @ 0x00931d70 (SporeApp(V2).c:835062)
bool EA_IO_FileStream_Flush(int param_1)
{
  BOOL BVar1;
  DWORD DVar2;
  bool bVar3;
  
  bVar3 = false;
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    BVar1 = FlushFileBuffers(*(HANDLE *)(param_1 + 4));
    bVar3 = BVar1 != 0;
    if (!bVar3) {
      DVar2 = GetLastError();
      *(DWORD *)(param_1 + 0x224) = DVar2;
    }
  }
  return bVar3;
}

// FUN_00931ec0 @ 0x00931ec0 (SporeApp(V2).c:835142)
undefined4 * FUN_00931ec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e670;
  if (*(HANDLE *)((int)this + 4) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0xffffffff;
    *(undefined4 *)((int)this + 0x214) = 0;
    *(undefined4 *)((int)this + 0x218) = 0;
    *(undefined4 *)((int)this + 0x21c) = 0;
    *(undefined4 *)((int)this + 0x220) = 0;
    *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  }
  *(undefined ***)this = &PTR_FUN_013f3a68;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00931f20 @ 0x00931f20 (SporeApp(V2).c:835164) [frame]
undefined4 FUN_00931f20(LPCWSTR param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  HANDLE hFile;
  BOOL BVar1;
#define local_c GHIDRA_FVAR(_SECURITY_ATTRIBUTES, 0xc)
  
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  local_c.bInheritHandle = 0;
  hFile = CreateFileW(param_1,0x80000000,3,&local_c,4,0x80,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    if (param_2 != '\0') {
      SetFilePointer(hFile,0,(PLONG)0x0,0);
      SetEndOfFile(hFile);
    }
    BVar1 = CloseHandle(hFile);
    return CONCAT31((int3)((uint)BVar1 >> 8),1);
  }
  return 0xffffff00;
}
#undef local_c

// FUN_00932030 @ 0x00932030 (SporeApp(V2).c:835234)
bool FUN_00932030(LPCWSTR param_1, LPCWSTR param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  BOOL BVar1;
  
  BVar1 = CopyFileW(param_1,param_2,(uint)(param_3 == '\0'));
  return BVar1 != 0;
}

// FUN_00932060 @ 0x00932060 (SporeApp(V2).c:835245) [frame]
DWORD FUN_00932060(LPCWSTR param_1)
{
  GHIDRA_FRAME(0x250);
  HANDLE hFindFile;
  DWORD DVar1;
#define local_250 GHIDRA_FVAR(_WIN32_FIND_DATAW, 0x250)
  
  hFindFile = FindFirstFileW(param_1,&local_250);
  DVar1 = 0xffffffff;
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
    DVar1 = local_250.nFileSizeLow;
  }
  return DVar1;
}
#undef local_250

// FUN_009322e0 @ 0x009322e0 (SporeApp(V2).c:835417) [regvars]
uint FUN_009322e0(LPCWSTR param_1)
{
  WCHAR WVar1;
  uint in_EAX;
  LPCWSTR pWVar2;
  BOOL BVar3;
  
  if (*param_1 == L'\0') {
    return in_EAX & 0xffffff00;
  }
  pWVar2 = param_1;
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  WVar1 = param_1[((int)pWVar2 - (int)(param_1 + 1) >> 1) + -1];
  pWVar2 = param_1;
  if (((WVar1 != L'\\') && (WVar1 != L'/')) && (WVar1 != L':')) {
    BVar3 = CreateDirectoryW(param_1,(LPSECURITY_ATTRIBUTES)0x0);
    return (uint)(BVar3 != 0);
  }
  do {
    WVar1 = *pWVar2;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  BVar3 = CreateDirectoryW(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  return (uint)(BVar3 != 0);
}

// FUN_009323c0 @ 0x009323c0 (SporeApp(V2).c:835470) [frame]
int FUN_009323c0(int param_1, LPWSTR param_2, int param_3_)
{
  GHIDRA_FRAME(0x210);
  char param_3 = (char)param_3_;
  WCHAR WVar1;
  int iVar2;
  LPWSTR pWVar3;
  undefined4 uVar4;
  HMODULE hModule;
  UINT UVar5;
  DWORD DVar6;
  uint uVar7;
  WCHAR *lpFilename;
#define local_20c GHIDRA_FVAR(LPWSTR, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  if (param_1 == 1) {
    UVar5 = GetTempPathW(0x104,param_2);
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 5) {
        DVar6 = 0x104;
        lpFilename = local_208;
        hModule = GetModuleHandleA((LPCSTR)0x0);
        DVar6 = GetModuleFileNameW(hModule,lpFilename,DVar6);
        if (DVar6 == 0) {
          return -1;
        }
        DVar6 = GetFullPathNameW(local_208,0x104,param_2,&local_20c);
        if (DVar6 == 0) {
          return -1;
        }
        *local_20c = L'\0';
      }
      else {
        uVar7 = -(uint)(param_3 != '\0') & 0x8000;
        if ((*(uint *)(&DAT_0143e6d8 + param_1 * 8) == 0) ||
           (iVar2 = SHGetFolderPathW(0,*(uint *)(&DAT_0143e6d8 + param_1 * 8) | uVar7,0,0,param_2),
           iVar2 < 0)) {
          if (*(uint *)(&DAT_0143e6dc + param_1 * 8) == 0) {
            return -1;
          }
          iVar2 = SHGetFolderPathW(0,*(uint *)(&DAT_0143e6dc + param_1 * 8) | uVar7,0,0,param_2);
          if (iVar2 < 0) {
            return -1;
          }
        }
        pWVar3 = param_2;
        do {
          WVar1 = *pWVar3;
          pWVar3 = pWVar3 + 1;
        } while (WVar1 != L'\0');
        uVar7 = (int)pWVar3 - (int)(param_2 + 1) >> 1;
        if ((uVar7 != 0) &&
           (uVar4 = IsFilePathSeparator((uint)(ushort)param_2[uVar7 - 1]), (char)uVar4 == '\0')) {
          if (0x102 < uVar7) {
            return -1;
          }
          param_2[uVar7] = L'\\';
          param_2[uVar7 + 1] = L'\0';
        }
      }
      goto LAB_00932520;
    }
    UVar5 = GetWindowsDirectoryW(param_2,0x104);
  }
  if (UVar5 == 0) {
    return -1;
  }
LAB_00932520: ;
  if ((param_3 != '\0') &&
     ((((param_2 == (LPWSTR)0x0 || (*param_2 == L'\0')) ||
       (DVar6 = GetFileAttributesW(param_2), DVar6 == 0xffffffff)) || ((DVar6 & 0x10) == 0)))) {
    return -1;
  }
  pWVar3 = param_2 + 1;
  do {
    WVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (WVar1 != L'\0');
  return (int)param_2 - (int)pWVar3 >> 1;
}
#undef local_20c
#undef local_208

// FUN_00932580 @ 0x00932580 (SporeApp(V2).c:835555) [ci_lift, frame]
undefined4 FUN_00932580_ghidra(wchar_t *param_1, int param_2)
{
  GHIDRA_FRAME(0x438);
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
#define local_434 GHIDRA_FARR(undefined4, [139], 0x434)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  _time64((__time64_t *)0x0);
  if ((param_2 == 0) && (DVar2 = FUN_00932190(local_208), DVar2 == 0)) {
    return 0;
  }
  uVar5 = 0;
  do {
    uVar3 = FUN_00939a30((int)param_1,0x104,L"%ls%ls%lld%ls");
    if (0x103 < (int)uVar3) break;
    sym_0FileStream(local_434,param_1);
    bVar1 = EA_IO_FileStream_Open(local_434,3,1,1,0);
    if (bVar1) {
      FUN_00931a70((int)local_434);
      uVar4 = EA_IO_FileStream_FileStream(local_434);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar3 = EA_IO_FileStream_FileStream(local_434);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 5000);
  return uVar3 & 0xffffff00;
}
#undef local_434
#undef local_208

// FUN_009326b0 @ 0x009326b0 (SporeApp(V2).c:835589) [ci_lift, code_label, frame]
undefined1 FUN_009326b0_ghidra(LPCWSTR param_1, uint param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00932820();
  WCHAR WVar1;
  LPCWSTR lpFileName;
  char cVar2;
  uint uVar3;
  LPCWSTR *ppWVar4;
  BOOL BVar5;
  undefined1 uVar6;
  LPCWSTR pWVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
#define local_69 GHIDRA_FVAR(undefined1, 0x69)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FARR(LPCWSTR, [3], 0x64)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_8 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_30[0] = 0;
  local_30[1] = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = (int *)0x0;
  local_1c = 0;
  local_18 = (int *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  FUN_005f8840(local_30,0);
  uVar8 = param_2;
  lpFileName = param_1;
  local_68 = param_2;
  local_69 = 1;
  uVar3 = FUN_0092ef40(param_1,local_30,(short *)0x0,3,0x100000,'\0');
  if (uVar3 != 0) {
    if ((((uVar8 != 0) && (WVar1 = lpFileName[uVar8 - 1], WVar1 != L'\\')) && (WVar1 != L'/')) &&
       (((WVar1 != L':' && (WVar1 != L':')) && (uVar8 < 0x103)))) {
      local_68 = uVar8 + 1;
      lpFileName[uVar8] = L'\\';
    }
    local_58 = local_20;
    local_54 = local_1c;
    local_40 = local_18;
    piVar9 = local_28;
    if (local_28 != local_18) {
      do {
        pWVar7 = (LPCWSTR)(piVar9[2] - piVar9[1] >> 1);
        if ((int)pWVar7 + param_2 < 0x104) {
          param_1 = (LPCWSTR)(piVar9[2] - piVar9[1] >> 1);
          local_64[0] = pWVar7;
          ppWVar4 = &param_1;
          if (pWVar7 <= param_1) {
            ppWVar4 = local_64;
          }
          memcpy(lpFileName + local_68,(void *)piVar9[1],(int)*ppWVar4 * 2);
          lpFileName[(int)pWVar7 + local_68] = L'\0';
          if (*piVar9 == 1) {
            cVar2 = FUN_009326b0(lpFileName,(int)pWVar7 + local_68);
            bVar10 = cVar2 == '\0';
          }
          else {
            BVar5 = DeleteFileW(lpFileName);
            bVar10 = BVar5 == 0;
          }
          if (bVar10) goto LAB_00932820;
        }
        else {
LAB_00932820: ;
          local_69 = 0;
        }
        piVar9 = piVar9 + 0xc;
        if (piVar9 == local_58) {
          piVar9 = *(int **)(local_54 + 4);
          local_54 = local_54 + 4;
          local_58 = piVar9 + 0x30;
        }
        uVar8 = param_2;
      } while (piVar9 != local_40);
    }
  }
  lpFileName[uVar8] = L'\0';
  cVar2 = FUN_00932890(lpFileName,'\0');
  uVar6 = 0;
  if (cVar2 != '\0') {
    uVar6 = local_69;
  }
  FUN_005f96c0(local_30);
  return uVar6;
}
#undef local_69
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00932890 @ 0x00932890 (SporeApp(V2).c:835705) [frame]
undefined1 FUN_00932890(LPCWSTR param_1, int param_2_)
{
  GHIDRA_FRAME(0x208);
  char param_2 = (char)param_2_;
  WCHAR WVar1;
  short sVar2;
  int iVar3;
  undefined1 uVar4;
  WCHAR *pWVar5;
  LPCWSTR pWVar6;
  BOOL BVar7;
#define local_208 GHIDRA_FVAR(WCHAR, 0x208)
#define local_206 GHIDRA_FARR(undefined1, [518], 0x206)
  
  pWVar5 = &local_208;
  if (param_2 != '\0') {
    iVar3 = -2 - (int)param_1;
    do {
      WVar1 = *param_1;
      *(WCHAR *)(local_206 + iVar3 + (int)param_1) = WVar1;
      param_1 = param_1 + 1;
    } while (WVar1 != L'\0');
    do {
      sVar2 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (sVar2 != 0);
    uVar4 = FUN_009326b0(&local_208,(int)pWVar5 - (int)local_206 >> 1);
    return uVar4;
  }
  pWVar6 = param_1;
  do {
    WVar1 = *pWVar6;
    pWVar6 = pWVar6 + 1;
  } while (WVar1 != L'\0');
  WVar1 = param_1[((int)pWVar6 - (int)(param_1 + 1) >> 1) + -1];
  pWVar6 = param_1;
  if (((WVar1 != L'\\') && (WVar1 != L'/')) && (WVar1 != L':')) {
    BVar7 = RemoveDirectoryW(param_1);
    return BVar7 != 0;
  }
  do {
    WVar1 = *pWVar6;
    pWVar6 = pWVar6 + 1;
  } while (WVar1 != L'\0');
  BVar7 = RemoveDirectoryW(param_1);
  return BVar7 != 0;
}
#undef local_208
#undef local_206

// Create_02aa20 @ 0x00932960 (SporeApp(V2).c:835754) [code_label, frame]
char Create_02aa20(short *param_1)
{
  GHIDRA_FRAME(0x218);
  extern uint LAB_00932a43();
  short sVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
#define local_214 GHIDRA_FVAR(short *, 0x214)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  iVar4 = (int)local_208 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  FUN_00930dd0(local_208,&local_214,&local_20c,&local_210);
  psVar6 = local_214;
  if (*local_214 != 0) {
    do {
      psVar8 = psVar6;
      psVar6 = psVar8 + 1;
    } while (*psVar6 != 0);
    if ((local_214 < psVar6) &&
       (((sVar1 = *psVar8, sVar1 == 0x5c || (sVar1 == 0x2f)) || (sVar1 == 0x3a)))) {
      psVar6 = psVar8;
    }
  }
  psVar8 = psVar6;
  if (local_214 < psVar6) {
    while ((((local_208[0] == L'\0' || (DVar2 = GetFileAttributesW(local_208), DVar2 == 0xffffffff))
            || ((DVar2 & 0x10) == 0)) && (local_214 < psVar8))) {
      while( true ) {
        sVar1 = psVar8[-1];
        psVar8 = psVar8 + -1;
        if (((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (sVar1 == 0x3a)) break;
        if (psVar8 <= local_214) goto LAB_00932a43;
      }
      for (; (local_214 < psVar8 &&
             (((sVar1 = psVar8[-1], sVar1 == 0x5c || (sVar1 == 0x2f)) || (sVar1 == 0x3a))));
          psVar8 = psVar8 + -1) {
      }
      *psVar8 = 0;
      if (psVar8 <= local_214) break;
    }
  }
LAB_00932a43: ;
  cVar5 = '\x01';
  if ((psVar8 == local_214) && (*psVar8 != 0)) {
    uVar3 = FUN_009322e0(local_208);
    cVar5 = (char)uVar3;
    if (cVar5 == '\0') {
      return '\0';
    }
  }
  psVar7 = psVar8;
  while( true ) {
    if (psVar6 <= psVar7) {
      return cVar5;
    }
    while (*psVar7 != 0) {
      psVar7 = psVar7 + 1;
      if (psVar6 <= psVar7) {
        return cVar5;
      }
    }
    *psVar7 = 0x5c;
    if (psVar6 <= psVar7) break;
    uVar3 = FUN_009322e0(local_208);
    if ((char)uVar3 == '\0') {
      for (; psVar8 < psVar7; psVar7 = psVar7 + -1) {
        if (*psVar7 == 0x5c) {
          *psVar7 = 0;
          FUN_00932890(local_208,'\0');
        }
      }
      return '\0';
    }
  }
  return cVar5;
}
#undef local_214
#undef local_210
#undef local_20c
#undef local_208

// EnsureExists @ 0x00932ae0 (SporeApp(V2).c:835844)
char EnsureExists(LPCWSTR param_1)
{
  char cVar1;
  DWORD DVar2;
  
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return '\0';
  }
  DVar2 = GetFileAttributesW(param_1);
  if ((DVar2 != 0xffffffff) && ((DVar2 & 0x10) != 0)) {
    return '\x01';
  }
  cVar1 = Create_02aa20(param_1);
  return cVar1;
}

// FUN_00932b20 @ 0x00932b20 (SporeApp(V2).c:835863) [frame]
bool FUN_00932b20(short *param_1, short *param_2, int param_3_, undefined4 param_4)
{
  GHIDRA_FRAME(0x868);
  char param_3 = (char)param_3_;
  char cVar1;
  bool bVar2;
  DWORD DVar3;
  uint uVar4;
  BOOL BVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
#define local_868 GHIDRA_FVAR(undefined4, 0x868)
#define local_864 GHIDRA_FVAR(undefined4, 0x864)
#define local_860 GHIDRA_FVAR(undefined4, 0x860)
#define local_85c GHIDRA_FVAR(undefined4, 0x85c)
#define local_858 GHIDRA_FVAR(undefined4, 0x858)
#define local_854 GHIDRA_FVAR(undefined4, 0x854)
#define local_850 GHIDRA_FARR(int, [2], 0x850)
#define local_848 GHIDRA_FVAR(int *, 0x848)
#define local_840 GHIDRA_FVAR(int *, 0x840)
#define local_83c GHIDRA_FVAR(int, 0x83c)
#define local_838 GHIDRA_FVAR(int *, 0x838)
#define local_820 GHIDRA_FARR(WCHAR, [260], 0x820)
#define local_618 GHIDRA_FARR(WCHAR, [260], 0x618)
#define local_410 GHIDRA_FARR(WCHAR, [260], 0x410)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  EA_IO_CanonicalizeDirectory(param_1,local_820,0x5c);
  EA_IO_CanonicalizeDirectory(param_2,local_618,0x5c);
  if (local_820[0] == L'\0') {
    return false;
  }
  DVar3 = GetFileAttributesW(local_820);
  if (((DVar3 == 0xffffffff) || ((DVar3 & 0x10) == 0)) || (local_618[0] == L'\0')) {
    return false;
  }
  DVar3 = GetFileAttributesW(local_618);
  if (((DVar3 == 0xffffffff) || ((DVar3 & 0x10) == 0)) &&
     (cVar1 = Create_02aa20(local_618), cVar1 == '\0')) {
    return false;
  }
  local_860 = 0;
  local_85c = 0;
  local_858 = 0;
  local_854 = 0;
  local_868 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_864 = 0;
  FUN_005f9680(local_850,&local_868);
  uVar4 = FUN_0092ef40(local_820,local_850,(short *)0x0,(param_3 != '\0') + 2,0x100000,'\0');
  bVar9 = uVar4 != 0;
  if ((bVar9) && (piVar6 = local_840, piVar7 = local_848, iVar8 = local_83c, local_848 != local_838)
     ) {
    do {
      EA_IO_ConcatenatePathComponents(local_208,local_820,(short *)piVar7[1]);
      EA_IO_ConcatenatePathComponents(local_410,local_618,(short *)piVar7[1]);
      if ((*piVar7 == 1) && (param_3 != '\0')) {
        bVar2 = FUN_00932b20(local_208,local_410,(char)param_4,1);
        bVar2 = !bVar2;
LAB_00932cc8: ;
        if (bVar2) {
          bVar9 = false;
        }
      }
      else if (*piVar7 == 2) {
        BVar5 = CopyFileW(local_208,local_410,(uint)((char)param_4 == '\0'));
        bVar2 = BVar5 == 0;
        goto LAB_00932cc8;
      }
      piVar7 = piVar7 + 0xc;
      if (piVar7 == piVar6) {
        piVar7 = *(int **)(iVar8 + 4);
        iVar8 = iVar8 + 4;
        piVar6 = piVar7 + 0x30;
      }
    } while (piVar7 != local_838);
  }
  FUN_005f96c0(local_850);
  return bVar9;
}
#undef local_868
#undef local_864
#undef local_860
#undef local_85c
#undef local_858
#undef local_854
#undef local_850
#undef local_848
#undef local_840
#undef local_83c
#undef local_838
#undef local_820
#undef local_618
#undef local_410
#undef local_208

// FUN_00932df0 @ 0x00932df0 (SporeApp(V2).c:836030)
undefined8 FUN_00932df0(byte *param_1, int param_2, uint param_3, uint param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    uVar2 = param_4 >> 0x18 ^ (uint)*param_1;
    param_4 = (param_4 << 8 | param_3 >> 0x18) ^ *(uint *)(&DAT_0154e28c + uVar2 * 8);
    param_3 = param_3 << 8 ^ *(uint *)(&DAT_0154e288 + uVar2 * 8);
  }
  if (param_5 != '\0') {
    param_3 = ~param_3;
    param_4 = ~param_4;
  }
  return CONCAT44(param_4,param_3);
}

// EA_Hash_FNV1_String8 @ 0x00932e80 (SporeApp(V2).c:836065)
uint EA_Hash_FNV1_String8(byte *param_1, uint param_2, int param_3)
{
  uint uVar1;
  
  if (param_3 == 0) {
    uVar1 = (uint)*param_1;
    if (uVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 * 0x1000193 ^ uVar1;
        uVar1 = (uint)*param_1;
      } while (uVar1 != 0);
      return param_2;
    }
  }
  else if (param_3 == 1) {
    uVar1 = (uint)*param_1;
    if (uVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        uVar1 = tolower(uVar1);
        param_2 = param_2 * 0x1000193 ^ uVar1;
        uVar1 = (uint)*param_1;
      } while (uVar1 != 0);
      return param_2;
    }
  }
  else if ((param_3 == 2) && (uVar1 = (uint)*param_1, uVar1 != 0)) {
    do {
      param_1 = param_1 + 1;
      uVar1 = toupper(uVar1);
      param_2 = param_2 * 0x1000193 ^ uVar1;
      uVar1 = (uint)*param_1;
    } while (uVar1 != 0);
    return param_2;
  }
  return param_2;
}

// FUN_009337f0 @ 0x009337f0 (SporeApp(V2).c:836295)
undefined4 * FUN_009337f0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  return this;
}

// FUN_00933a50 @ 0x00933a50 (SporeApp(V2).c:836432)
void * FUN_00933a50(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00614990(param_3,param_1);
    }
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00933a90 @ 0x00933a90 (SporeApp(V2).c:836450)
int FUN_00933a90(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00933b00 @ 0x00933b00 (SporeApp(V2).c:836475)
undefined4 * FUN_00933b00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    this = param_3 + 4;
    puVar1 = param_2 + 4;
    do {
      param_2 = param_2 + -8;
      param_3 = param_3 + -8;
      puVar2 = puVar1 + -8;
      this = this + -8;
      if (param_2 != param_3) {
        FUN_00423650(param_3,(void *)*param_2,(undefined2 *)puVar1[-0xb]);
      }
      if (puVar2 != this) {
        FUN_00423650(this,(void *)*puVar2,(undefined2 *)puVar1[-7]);
      }
      puVar1 = puVar2;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00933df0 @ 0x00933df0 (SporeApp(V2).c:836563)
void FUN_00933df0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 8) {
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00933e50 @ 0x00933e50 (SporeApp(V2).c:836583) [ci_lift, unknown_ret]
undefined4 FUN_00933e50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_00933e90;
    }
  }
  iVar3 = 0;
LAB_00933e90: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x24,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009337f0(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00934260 @ 0x00934260 (SporeApp(V2).c:836753) [code_label, frame]
void FUN_00934260(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_009342f5();
  extern uint LAB_0093434f();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_009342f5;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_009342f5: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0093434f;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0093434f: ;
  FUN_00933e50(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00934390 @ 0x00934390 (SporeApp(V2).c:836829)
undefined4 * FUN_00934390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00934260(this,param_1,param_2);
  return param_1;
}

// FUN_009343c0 @ 0x009343c0 (SporeApp(V2).c:836838)
void FUN_009343c0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 << 5,"EASTL",0);
    }
    piVar1 = *(int **)((int)this + 4);
    piVar2 = *(int **)this;
    FUN_00933a50(piVar2,piVar1,pvVar4);
    FUN_00933a90(piVar2,piVar1,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar3 >> 5) * 0x20 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x20 + (int)pvVar4);
  }
  return;
}

// FUN_00934460 @ 0x00934460 (SporeApp(V2).c:836872)
void FUN_00934460(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00934460((undefined4 *)*param_1);
    iVar1 = param_1[4];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00934d00 @ 0x00934d00 (SporeApp(V2).c:837145) [frame, vcall_this]
int FUN_00934d00(void *this, undefined *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  size_t sVar2;
  char cVar3;
  int *piVar4;
  int ****ppppiVar5;
  int *piVar6;
  int ***pppiVar7;
  int ****ppppiVar8;
  int iVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int ***, 0xc)
#define local_8 GHIDRA_FVAR(int ***, 0x8)
  
  local_24 = 0;
  if ((*(char *)((int)this + 0x442) == '\0') &&
     (cVar3 = (**(code **)(*(int *)this + 0x50))((void *)(this), 1), cVar3 == '\0')) {
    local_24 = -1;
  }
  else {
    local_14 = 0;
    piVar6 = *(int **)((int)this + 0x44c);
    local_8 = (int ***)&local_c;
    local_c = (int ***)&local_c;
    if (piVar6 != (int *)((int)this + 0x448)) {
      do {
        piVar4 = (int *)FUN_005e96f0((void *)((int)this + 0x460),&iStack_10,piVar6 + 4);
        iVar9 = *piVar4;
        if (iVar9 == (int)this + 0x464) {
          ppppiVar5 = (int ****)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
          ppppiVar8 = ppppiVar5 + 2;
          if (ppppiVar8 != (int ****)0x0) {
            *ppppiVar8 = (int ***)0x0;
            ppppiVar5[3] = (int ***)0x0;
            ppppiVar5[4] = (int ***)0x0;
            pvVar1 = (void *)piVar6[4];
            iVar9 = piVar6[5] - (int)pvVar1 >> 1;
            FUN_00429760(ppppiVar8,iVar9 + 1);
            pppiVar7 = *ppppiVar8;
            sVar2 = iVar9 * 2;
            memcpy(pppiVar7,pvVar1,sVar2);
            pppiVar7 = (int ***)((int)pppiVar7 + sVar2);
            ppppiVar5[3] = pppiVar7;
            *(undefined2 *)pppiVar7 = 0;
          }
        }
        else {
          ppppiVar5 = (int ****)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
          ppppiVar8 = ppppiVar5 + 2;
          if (ppppiVar8 != (int ****)0x0) {
            *ppppiVar8 = (int ***)0x0;
            ppppiVar5[3] = (int ***)0x0;
            ppppiVar5[4] = (int ***)0x0;
            pvVar1 = *(void **)(iVar9 + 0x20);
            iVar9 = *(int *)(iVar9 + 0x24) - (int)pvVar1 >> 1;
            FUN_00429760(ppppiVar8,iVar9 + 1);
            pppiVar7 = *ppppiVar8;
            sVar2 = iVar9 * 2;
            memcpy(pppiVar7,pvVar1,sVar2);
            pppiVar7 = (int ***)((int)pppiVar7 + sVar2);
            ppppiVar5[3] = pppiVar7;
            *(undefined2 *)pppiVar7 = 0;
          }
        }
        local_24 = local_24 + 1;
        *ppppiVar5 = (int ***)&local_c;
        ppppiVar5[1] = local_8;
        *local_8 = (int **)ppppiVar5;
        local_8 = (int ***)ppppiVar5;
        piVar6 = eastl_RBTreeIncrement(piVar6);
      } while (piVar6 != (int *)((int)this + 0x448));
    }
    ppppiVar8 = (int ****)local_c;
    if ((int ****)local_c != &local_c) {
      do {
        cVar3 = (*(code *)param_1)(ppppiVar8[2],&local_14,param_2);
        if (cVar3 == '\0') break;
        ppppiVar8 = (int ****)*ppppiVar8;
      } while (ppppiVar8 != &local_c);
    }
    FUN_0091a750(&local_c);
  }
  if (*(char *)((int)this + 0x441) == '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  return local_24;
}
#undef local_24
#undef local_14
#undef iStack_10
#undef local_c
#undef local_8

// FUN_00934ef0 @ 0x00934ef0 (SporeApp(V2).c:837239)
void FUN_00934ef0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 8;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00614990(piVar1,piVar1 + -8);
    }
    FUN_00933b00(param_1,*(undefined4 **)((int)this + 4) + -8,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00423650(param_1,(void *)*param_2,(undefined2 *)param_2[1]);
    }
    if (param_2 + 4 != param_1 + 4) {
      FUN_00423650(param_1 + 4,(void *)param_2[4],(undefined2 *)param_2[5]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00934fb5;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 << 5,"EASTL",0);
LAB_00934fb5: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00933a50(piVar1,param_1,local_8);
  FUN_00933a90(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00614990(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00933a50(param_1,piVar1,(void *)((int)this_00 + 0x20));
  FUN_00933a90(param_1,piVar1,(int)this_00 + 0x20);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x20 + (int)local_8);
  return;
}

// FUN_00935510 @ 0x00935510 (SporeApp(V2).c:837350)
undefined4 * FUN_00935510(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0143e7c8;
  FUN_00615110(*(undefined4 **)((int)this + 0x46c));
  FUN_00934460(*(undefined4 **)((int)this + 0x450));
  EA_IO_FileStream_FileStream((undefined4 *)((int)this + 0x20c));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
