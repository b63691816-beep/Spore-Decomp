/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092d3e0 @ 0x0092d3e0 (SporeApp(V2).c:831175) [ci_lift, code_label, regvars]
longlong FUN_0092d3e0_ghidra(wint_t *param_1, undefined4 *param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_0092d5ac();
  extern uint LAB_0092d61f();
  extern uint LAB_0092d639();
  extern uint LAB_0092d680();
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  wint_t wVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint extraout_ECX;
  uint uVar8;
  wint_t *pwVar9;
  undefined8 uVar10;
  wint_t local_24;
  undefined8 local_20;
  uint local_18;
  uint local_14;
  
  wVar4 = *param_1;
  local_20 = 0;
  local_24 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  iVar5 = iswctype(wVar4,8);
  pwVar9 = param_1;
  while (pwVar9 = pwVar9 + 1, iVar5 != 0) {
    wVar4 = *pwVar9;
    iVar5 = iswctype(wVar4,8);
  }
  if ((wVar4 == 0x2d) || (uVar1 = wVar4, wVar4 == 0x2b)) {
    uVar1 = *pwVar9;
    pwVar9 = pwVar9 + 1;
    local_24 = wVar4;
  }
  uVar8 = (uint)uVar1;
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (uVar1 != 0x30) {
      param_3 = 10;
      goto LAB_0092d4d0;
    }
    if ((*pwVar9 != 0x78) && (*pwVar9 != 0x58)) {
      param_3 = 8;
      goto LAB_0092d4d0;
    }
    param_3 = 0x10;
  }
  else if ((param_3 != 0x10) || (uVar1 != 0x30)) goto LAB_0092d4d0;
  if ((*pwVar9 == 0x78) || (*pwVar9 == 0x58)) {
    uVar8 = (uint)pwVar9[1];
    pwVar9 = pwVar9 + 2;
  }
LAB_0092d4d0: ;
  uVar10 = __aulldvrm(0xffffffff,0xffffffff,param_3,(int)param_3 >> 0x1f);
LAB_0092d4f4: ;
  wVar4 = (wint_t)uVar8;
  iVar5 = iswctype(wVar4,4);
  if (iVar5 == 0) {
    iVar5 = iswctype(wVar4,0x103);
    if (iVar5 == 0) goto LAB_0092d5ac;
    wVar4 = towupper(wVar4);
    uVar8 = wVar4 - 0x37;
  }
  else {
    uVar8 = uVar8 - 0x30;
  }
  if (!(param_3 <= uVar8)) {
    local_14 = (uint)((ulonglong)uVar10 >> 0x20);
    bVar2 = true;
    if (((GHIDRA_PART(uint, local_20, 4) < local_14) ||
        ((local_18 = (uint)uVar10, GHIDRA_PART(uint, local_20, 4) == local_14 && ((uint)local_20 < local_18)))) ||
       (((uint)local_20 == local_18 && ((GHIDRA_PART(uint, local_20, 4) == local_14 && (uVar8 <= extraout_ECX)))))) {
      local_20 = __allmul(param_3,(int)param_3 >> 0x1f,(uint)local_20,GHIDRA_PART(uint, local_20, 4));
      local_20 = local_20 + (ulonglong)uVar8;
      uVar8 = (uint)*pwVar9;
      pwVar9 = pwVar9 + 1;
    }
    else {
      uVar8 = (uint)*pwVar9;
      bVar3 = true;
      pwVar9 = pwVar9 + 1;
    }
    goto LAB_0092d4f4;
  }
LAB_0092d5ac: ;
  pwVar9 = pwVar9 + -1;
  if (bVar2) {
    uVar6 = 0x7fffffff;
    param_1 = pwVar9;
    if (bVar3) {
      if (param_4 == '\0') {
        if (local_24 != 0x2d) goto LAB_0092d61f;
LAB_0092d680: ;
        local_20 = -0x8000000000000000;
      }
      else {
        uVar6 = 0xffffffff;
LAB_0092d61f: ;
        local_20 = CONCAT44(uVar6,0xffffffff);
      }
      piVar7 = _errno();
      *piVar7 = 0x22;
    }
    else if (param_4 == '\0') {
      if (local_24 == 0x2d) {
        if ((0x80000000 < GHIDRA_PART(uint, local_20, 4)) ||
           ((0x7fffffff < GHIDRA_PART(uint, local_20, 4) && ((uint)local_20 != 0)))) goto LAB_0092d680;
      }
      else if (((local_24 == 0x2b) && (0x7ffffffe < GHIDRA_PART(uint, local_20, 4))) &&
              (0x7fffffff < GHIDRA_PART(uint, local_20, 4))) goto LAB_0092d61f;
    }
  }
  else if (param_2 == (undefined4 *)0x0) goto LAB_0092d639;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
LAB_0092d639: ;
  if (local_24 == 0x2d) {
    local_20 = CONCAT44(-(GHIDRA_PART(uint, local_20, 4) + ((uint)local_20 != 0)),-(uint)local_20);
  }
  return local_20;
}

// FUN_0092d6b0 @ 0x0092d6b0 (SporeApp(V2).c:831305) [ci_lift]
longlong FUN_0092d6b0_ghidra(byte *param_1, undefined4 *param_2, uint param_3)
{
  longlong lVar1;
  
  lVar1 = FUN_0092d120(param_1,param_2,param_3,'\0');
  return lVar1;
}

// FUN_0092d6d0 @ 0x0092d6d0 (SporeApp(V2).c:831316)
longlong FUN_0092d6d0(wint_t *param_1, undefined4 *param_2, uint param_3)
{
  longlong lVar1;
  
  lVar1 = FUN_0092d3e0(param_1,param_2,param_3,'\0');
  return lVar1;
}

// StrtoU648 @ 0x0092d6f0 (SporeApp(V2).c:831327) [ci_lift]
longlong StrtoU648_ghidra(byte *param_1, undefined4 *param_2, uint param_3)
{
  longlong lVar1;
  
  lVar1 = FUN_0092d120(param_1,param_2,param_3,'\x01');
  return lVar1;
}

// FUN_0092d710 @ 0x0092d710 (SporeApp(V2).c:831338)
longlong FUN_0092d710(wint_t *param_1, undefined4 *param_2, uint param_3)
{
  longlong lVar1;
  
  lVar1 = FUN_0092d3e0(param_1,param_2,param_3,'\x01');
  return lVar1;
}

// FUN_0092d730 @ 0x0092d730 (SporeApp(V2).c:831349) [ci_lift, code_label, frame, regvars]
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
      pcVar1 = FUN_0092d730((double)(fVar8 * (float10)param_1),pcVar7,iVar6,(int)uVar9,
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

// FUN_0092d9b0 @ 0x0092d9b0 (SporeApp(V2).c:831490) [ci_lift, code_label, frame, regvars]
short * FUN_0092d9b0_ghidra(double param_1, short *param_2, int param_3, int param_4, int param_5_)
{
  GHIDRA_FRAME(0x10);
  char param_5 = (char)param_5_;
  extern uint LAB_0092dc19();
  short sVar1;
  uint uVar2;
  short *psVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 extraout_ECX;
  int iVar6;
  char cVar7;
  undefined4 extraout_EDX;
  int iVar8;
  char *pcVar9;
  float10 fVar10;
  ulonglong uVar11;
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = 0;
  pcVar9 = (char *)0x0;
  if (param_3 < 1) {
    return (short *)0x0;
  }
  if (param_1 == 0.0) {
    *param_2 = 0x30;
    param_2[1] = 0;
    return param_2;
  }
  if (param_5 != '\0') {
    floor(ABS(param_1) * 0.3010299956639812);
    uVar11 = ftol2(extraout_ECX,extraout_EDX);
    uVar2 = (uint)uVar11;
    if ((param_4 <= (int)uVar2) || ((int)uVar2 < -4)) {
      iVar8 = 10;
      iVar6 = 1;
      if (9 < (int)uVar2) {
        do {
          iVar8 = iVar8 * 10;
          iVar6 = iVar6 + 1;
        } while (iVar8 <= (int)uVar2);
      }
      uVar11 = (ulonglong)(param_4 - 1);
      iVar8 = (param_3 - iVar6) + -2;
      psVar3 = param_2;
      fVar10 = (float10)ghidra_CIpow();
      psVar3 = FUN_0092d9b0((double)(fVar10 * (float10)param_1),psVar3,iVar8,(int)uVar11,
                            (char)(uVar11 >> 0x20));
      if (psVar3 == (short *)0x0) {
        return (short *)0x0;
      }
      psVar3 = param_2;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      psVar3 = param_2 + ((int)psVar3 - (int)(param_2 + 1) >> 1);
      *psVar3 = 0x65;
      psVar3[1] = (ushort)((int)uVar2 < 0) * 2 + 0x2b;
      _ltow((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f),psVar3 + 2,10);
      return param_2;
    }
  }
  pcVar4 = _fcvt(param_1,0x40,&local_4,&local_8);
  if (local_8 != 0) {
    if (param_3 < 1) {
      *param_2 = 0;
      return (short *)0x0;
    }
    *param_2 = 0x2d;
    iVar8 = 1;
  }
  if (ABS(param_1) < 1.0) {
    if (param_3 <= iVar8) goto LAB_0092dc19;
    param_2[iVar8] = 0x30;
    iVar8 = iVar8 + 1;
  }
  if (0 < local_4) {
    do {
      if (pcVar4[(int)pcVar9] == '\0') break;
      if (param_3 <= iVar8) goto LAB_0092dc19;
      param_2[iVar8] = (short)pcVar4[(int)pcVar9];
      pcVar9 = pcVar9 + 1;
      iVar8 = iVar8 + 1;
    } while ((int)pcVar9 < local_4);
  }
  pcVar5 = pcVar4 + (int)pcVar9;
  cVar7 = *pcVar5;
  if (cVar7 != '\0') {
    local_10 = pcVar9;
    do {
      if (cVar7 != '0') {
        local_10 = pcVar5 + (1 - (int)pcVar4);
      }
      cVar7 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar7 != '\0');
    if (((int)pcVar9 < (int)local_10) && (0 < param_4)) {
      if (param_3 <= iVar8) goto LAB_0092dc19;
      param_2[iVar8] = 0x2e;
      for (; iVar8 = iVar8 + 1, local_4 < 0; local_4 = local_4 + 1) {
        if (param_3 <= iVar8) goto LAB_0092dc19;
        param_2[iVar8] = 0x30;
      }
      iVar6 = 0;
      if (0 < param_4) {
        do {
          if (((int)local_10 <= (int)pcVar9) || (pcVar9[(int)pcVar4] == '\0')) break;
          if (param_3 <= iVar8) goto LAB_0092dc19;
          param_2[iVar8] = (short)pcVar9[(int)pcVar4];
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (iVar6 < param_4);
      }
    }
  }
  if (iVar8 < param_3) {
    param_2[iVar8] = 0;
    return param_2;
  }
LAB_0092dc19: ;
  param_2[((int)(iVar8 - 1U) < 1) - 1 & iVar8 - 1U] = 0;
  return (short *)0x0;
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

// FUN_0092df40 @ 0x0092df40 (SporeApp(V2).c:831836)
undefined4 FUN_0092df40(uint param_1)
{
  if ((((param_1 & 3) != 0) || (param_1 == (param_1 / 100) * 100)) &&
     (param_1 != (param_1 / 400) * 400)) {
    return 0;
  }
  return 1;
}

// FUN_0092df80 @ 0x0092df80 (SporeApp(V2).c:831848) [ci_lift, regvars]
ulonglong FUN_0092df80_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  uint *puVar2;
  uint in_EDX;
  int iVar3;
  undefined4 extraout_EDX;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  
  switch(param_1) {
  case 1: ;
    lVar5 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    uVar11 = __alldiv((uint)lVar5,(uint)((ulonglong)lVar5 >> 0x20),0x16d,0);
    uVar1 = (int)uVar11 - 1;
    uVar4 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((int)uVar11 == 0);
    lVar6 = __alldiv(uVar1,uVar4,400,0);
    lVar7 = __alldiv(uVar1,uVar4,100,0);
    lVar8 = __alldiv(uVar1,uVar4,4,0);
    lVar5 = ((lVar7 - lVar6) - lVar8) + lVar5;
    iVar3 = (int)lVar5;
    uVar11 = __alldiv(iVar3 - 1,(int)((ulonglong)lVar5 >> 0x20) - (uint)(iVar3 == 0),0x16d,0);
    return CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)uVar11 + 1);
  case 2: ;
    uVar12 = FUN_0092df80(this,1);
    uVar9 = FUN_0092df80(this,5);
    uVar1 = FUN_0092df40((uint)uVar12);
    iVar3 = 1;
    puVar2 = (uint *)(&DAT_0143e49c + (uVar1 & 0xff) * 0x34);
    do {
      if ((uint)uVar9 <= *puVar2) {
        return CONCAT44(iVar3,iVar3);
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 0xd);
  case 5: ;
    uVar12 = FUN_0092df80(this,1);
    uVar1 = (int)uVar12 - 1;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    return CONCAT44(uVar1 / 100,
                    ((((int)uVar11 - uVar1 / 400) + uVar1 * -0x16d) - (uVar1 >> 2)) + uVar1 / 100);
  case 3: ;
    uVar13 = 5;
    break;
  case 4: ;
    uVar13 = 6;
    break;
  case 6: ;
    uVar12 = FUN_0092df80(this,1);
    uVar9 = FUN_0092df80(this,2);
    uVar10 = FUN_0092df80(this,5);
    uVar1 = FUN_0092df40((uint)uVar12);
    return CONCAT44(extraout_EDX,
                    (int)uVar10 - *(int *)(&DAT_0143e494 + ((uVar1 & 0xff) * 0xd + (int)uVar9) * 4))
    ;
  case 7: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x15180,0);
    uVar11 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),7,0);
    return CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)uVar11 + 1);
  case 8: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0xe10,0);
    uVar12 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),0x18,0);
    return uVar12;
  case 9: ;
    uVar11 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    uVar12 = __allrem((uint)uVar11,(uint)((ulonglong)uVar11 >> 0x20),0x3c,0);
    return uVar12;
  case 10: ;
    uVar12 = __allrem(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    return uVar12;
  default: ;
    return (ulonglong)in_EDX << 0x20;
  }
  uVar12 = FUN_0092df80(this,uVar13);
  uVar1 = (int)uVar12 - 1;
  return CONCAT44((int)((ulonglong)uVar1 * 0x24924925 >> 0x20),uVar1 / 7 + 1);
}

// FUN_0092e200 @ 0x0092e200 (SporeApp(V2).c:831938)
void FUN_0092e200(void *this, uint param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  if ((param_1 == 0xffffffff) || (param_1 == 0)) {
    uVar4 = FUN_0092df80(this,1);
    param_1 = (uint)uVar4;
  }
  uVar4 = (ulonglong)param_2;
  if ((param_2 == 0xffffffff) || (param_2 == 0)) {
    uVar4 = FUN_0092df80(this,2);
  }
  uVar3 = (uint)uVar4;
  if ((param_3 == -1) || (param_3 == 0)) {
    uVar4 = FUN_0092df80(this,1);
    uVar1 = FUN_0092df40((uint)uVar4);
    uVar4 = FUN_0092df80(this,2);
    uVar5 = FUN_0092df80(this,5);
    param_3 = (int)uVar5 - *(int *)(&DAT_0143e494 + ((uVar1 & 0xff) * 0xd + (int)uVar4) * 4);
  }
  if (param_4 == -1) {
    uVar6 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0xe10,0);
    uVar6 = __allrem((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),0x18,0);
    param_4 = (int)uVar6;
  }
  if (param_5 == -1) {
    uVar6 = __alldiv(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    uVar6 = __allrem((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),0x3c,0);
    param_5 = (int)uVar6;
  }
  if (param_6 == 0xffffffff) {
    uVar6 = __allrem(*(uint *)this,*(uint *)((int)this + 4),0x3c,0);
    param_6 = (uint)uVar6;
  }
  if (0xc < uVar3) {
    param_1 = param_1 + (uVar3 - 1) / 0xc;
  }
  uVar1 = param_1 - 1;
  uVar1 = (uVar1 / 400 - uVar1 / 100) + uVar1 * 0x16d + (uVar1 >> 2);
  if ((((param_1 & 3) == 0) && (param_1 != (param_1 / 100) * 100)) ||
     (param_1 == (param_1 / 400) * 400)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  lVar7 = __allmul(*(int *)(&DAT_0143e494 + (iVar2 * 0xd + (uVar3 - 1) % 0xc + 1) * 4) + param_3 +
                   uVar1,(uint)CARRY4(*(int *)(&DAT_0143e494 +
                                              (iVar2 * 0xd + (uVar3 - 1) % 0xc + 1) * 4) + param_3,
                                      uVar1),0x15180,0);
  *(int *)this = (int)lVar7;
  uVar3 = *(uint *)this;
  *(int *)this = *(int *)this + param_4 * 0xe10;
  *(int *)((int)this + 4) = (int)((ulonglong)lVar7 >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_4 * 0xe10);
  uVar3 = *(uint *)this;
  *(int *)this = *(int *)this + param_5 * 0x3c;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_5 * 0x3c);
  uVar3 = *(uint *)this;
  *(uint *)this = *(int *)this + param_6;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uint)CARRY4(uVar3,param_6);
  return;
}

// FUN_0092e3d0 @ 0x0092e3d0 (SporeApp(V2).c:832012) [frame]
void FUN_0092e3d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  tm *ptVar1;
#define local_8 GHIDRA_FVAR(__time64_t, 0x8)
  
  local_8 = _time64((__time64_t *)0x0);
  if (param_1 == 1) {
    ptVar1 = _gmtime64(&local_8);
  }
  else {
    ptVar1 = _localtime64(&local_8);
  }
  if (ptVar1 != (tm *)0x0) {
    FUN_0092e200(this,ptVar1->tm_year + 0x76c,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
                 ptVar1->tm_min,ptVar1->tm_sec);
  }
  return;
}
#undef local_8

// FUN_0092e440 @ 0x0092e440 (SporeApp(V2).c:832034)
void FUN_0092e440(uint *param_1, void *param_2)
{
  FUN_0092e200(param_2,param_1[5] + 0x76c,param_1[4] + 1,param_1[3],param_1[2],param_1[1],*param_1);
  return;
}

// FUN_0092e470 @ 0x0092e470 (SporeApp(V2).c:832043)
void FUN_0092e470(void *this, int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 - 1U < 10) {
    switch(param_1) {
    case 1: ;
      uVar3 = FUN_0092df80(this,1);
      FUN_0092e200(this,(int)uVar3 + param_2,0xffffffff,-1,-1,-1,0xffffffff);
      return;
    case 2: ;
      uVar3 = FUN_0092df80(this,1);
      uVar1 = (int)uVar3 + (int)param_2 / 0xc;
      uVar3 = FUN_0092df80(this,2);
      uVar2 = param_2 + (int)uVar3 + ((int)param_2 / 0xc) * -0xc;
      if ((int)uVar2 < 1) {
        uVar1 = uVar1 - 1;
        uVar2 = uVar2 + 0xc;
      }
      else if (0xc < (int)uVar2) {
        uVar1 = uVar1 + 1;
        uVar2 = uVar2 - 0xc;
      }
      FUN_0092e200(this,uVar1,uVar2,-1,-1,-1,0xffffffff);
      return;
    case 3: ;
    case 4: ;
      uVar1 = param_2 * 0x93a80;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      break;
    default: ;
      uVar1 = param_2 * 0x15180;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 8: ;
      uVar1 = param_2 * 0xe10;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 9: ;
      uVar1 = param_2 * 0x3c;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + uVar1;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
      return;
    case 10: ;
      uVar2 = *(uint *)this;
      *(uint *)this = *(int *)this + param_2;
      *(int *)((int)this + 4) =
           *(int *)((int)this + 4) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
      return;
    }
  }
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
  uint *in_EAX;
  longlong lVar1;
  longlong lVar2;
  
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

// FUN_0092e730 @ 0x0092e730 (SporeApp(V2).c:832189) [ci_lift, frame]
short * FUN_0092e730_ghidra(short *param_1, short *param_2, short *param_3, int param_4_)
{
  GHIDRA_FRAME(0x460);
  char param_4 = (char)param_4_;
  WCHAR WVar1;
  short sVar2;
  short *psVar3;
  HANDLE pvVar4;
  WCHAR *pWVar5;
  int iVar6;
  longlong lVar7;
#define local_45c GHIDRA_FARR(short, [2], 0x45c)
#define local_458 GHIDRA_FVAR(_WIN32_FIND_DATAW, 0x458)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  local_45c[0] = 0x2a;
  local_45c[1] = 0;
  psVar3 = param_2;
  if (param_2 == (short *)0x0) {
    psVar3 = local_45c;
  }
  EA_IO_ConcatenatePathComponents(local_208,param_1,psVar3);
  if (param_3 == (short *)0x0) {
    param_3 = (short *)DoAllocateBuckets_e68c90(0x678,"UTF/EAFileDirectory/EntryFindData",0);
    if (param_3 == (short *)0x0) {
      param_3 = (short *)0x0;
    }
    else {
      memset(param_3,0,0x678);
    }
    *(undefined1 *)((int)param_3 + 0x209) = 1;
  }
  pvVar4 = FindFirstFileW(local_208,&local_458);
  if (pvVar4 == (HANDLE)0xffffffff) {
    return (short *)0x0;
  }
  pWVar5 = local_458.cFileName;
  iVar6 = (int)param_3 - (int)pWVar5;
  do {
    WVar1 = *pWVar5;
    *(WCHAR *)(iVar6 + (int)pWVar5) = WVar1;
    pWVar5 = pWVar5 + 1;
  } while (WVar1 != L'\0');
  *(byte *)(param_3 + 0x104) = (byte)(local_458.dwFileAttributes >> 4) & 1;
  if ((local_458.dwFileAttributes >> 4 & 1) != 0) {
    FUN_0092fe00(param_3,-1);
  }
  if (param_1 == (short *)0x0) {
    param_3[0x105] = 0;
  }
  else {
    iVar6 = 0x20a - (int)param_1;
    do {
      sVar2 = *param_1;
      *(short *)((int)param_3 + iVar6 + (int)param_1) = sVar2;
      param_1 = param_1 + 1;
    } while (sVar2 != 0);
  }
  if (param_2 == (short *)0x0) {
    param_3[0x209] = 0;
  }
  else {
    iVar6 = 0x412 - (int)param_2;
    do {
      sVar2 = *param_2;
      *(short *)((int)param_3 + iVar6 + (int)param_2) = sVar2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
  }
  *(HANDLE *)(param_3 + 0x30e) = pvVar4;
  if (param_4 != '\0') {
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x330) = lVar7;
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x338) = lVar7;
    lVar7 = FUN_0092e6e0();
    *(longlong *)(param_3 + 0x334) = lVar7;
  }
  return param_3;
}
#undef local_45c
#undef local_458
#undef local_208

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

// EA_IO_FileStream_AddRef @ 0x009317b0 (SporeApp(V2).c:834795)
undefined4 EA_IO_FileStream_AddRef(int param_1)
{
  *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + 1;
  return *(undefined4 *)(param_1 + 0x210);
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

// EA_IO_FileStream_Open @ 0x009318f0 (SporeApp(V2).c:834846)
bool EA_IO_FileStream_Open(void *this, uint param_1, int param_2, uint param_3, uint param_4)
{
  bool bVar1;
  DWORD dwCreationDisposition;
  HANDLE pvVar2;
  DWORD dwShareMode;
  DWORD DVar3;
  uint uVar4;
  DWORD dwDesiredAccess;
  
  if ((*(int *)((int)this + 4) == -1) && (param_1 != 0)) {
    dwDesiredAccess = 0;
    DVar3 = 0;
    if ((param_1 & 1) != 0) {
      dwDesiredAccess = 0x80000000;
    }
    uVar4 = param_1 & 2;
    if (uVar4 != 0) {
      dwDesiredAccess = dwDesiredAccess | 0x40000000;
    }
    dwShareMode = (DWORD)((param_3 & 1) != 0);
    if ((param_3 & 2) != 0) {
      dwShareMode = 3;
    }
    if (param_2 == 6) {
      param_2 = (uVar4 != 0) + 3;
    }
    switch(param_2) {
    case 1: ;
      dwCreationDisposition = 1;
      break;
    case 2: ;
      dwCreationDisposition = 2;
      break;
    default: ;
      dwCreationDisposition = 3;
      break;
    case 4: ;
      dwCreationDisposition = 4;
      break;
    case 5: ;
      dwCreationDisposition = 5;
    }
    if ((param_4 & 1) == 0) {
      if ((param_4 & 2) != 0) {
        DVar3 = 0x10000000;
      }
    }
    else {
      DVar3 = 0x8000000;
    }
    pvVar2 = CreateFileW((LPCWSTR)((int)this + 8),dwDesiredAccess,dwShareMode,
                         (LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,DVar3,(HANDLE)0x0);
    *(HANDLE *)((int)this + 4) = pvVar2;
    if (pvVar2 == (HANDLE)0xffffffff) {
      DVar3 = GetLastError();
      *(DWORD *)((int)this + 0x224) = DVar3;
      return *(int *)((int)this + 4) != -1;
    }
    *(uint *)((int)this + 0x214) = param_1;
    *(int *)((int)this + 0x218) = param_2;
    *(uint *)((int)this + 0x21c) = param_3;
    *(uint *)((int)this + 0x220) = param_4;
    *(undefined4 *)((int)this + 0x224) = 0;
    if ((((param_1 & 1) == 0) || (uVar4 != 0)) || ((param_3 & 2) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    *(uint *)((int)this + 0x228) = !bVar1 - 2;
  }
  return *(int *)((int)this + 4) != -1;
}

// FUN_00931a70 @ 0x00931a70 (SporeApp(V2).c:834924)
undefined4 FUN_00931a70(int param_1)
{
  HANDLE hObject;
  
  hObject = *(HANDLE *)(param_1 + 4);
  if (hObject != (HANDLE)0xffffffff) {
    CloseHandle(hObject);
    hObject = (HANDLE)0x0;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
  }
  return CONCAT31((int3)((uint)hObject >> 8),1);
}

// FUN_00931b70 @ 0x00931b70 (SporeApp(V2).c:834945)
DWORD FUN_00931b70(int param_1)
{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0xffffffff) {
    DVar1 = *(DWORD *)(param_1 + 0x228);
    if ((DVar1 != 0xffffffff) && (DVar1 != 0xfffffffe)) {
      return DVar1;
    }
    DVar1 = GetFileSize(*(HANDLE *)(param_1 + 4),(LPDWORD)0x0);
    if (DVar1 != 0xffffffff) {
      if (*(int *)(param_1 + 0x228) != -2) {
        return DVar1;
      }
      *(DWORD *)(param_1 + 0x228) = DVar1;
      return DVar1;
    }
    DVar1 = GetLastError();
    *(DWORD *)(param_1 + 0x224) = DVar1;
  }
  return 0xffffffff;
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

// Read_03fa70 @ 0x00931ce0 (SporeApp(V2).c:835023)
DWORD Read_03fa70(void *this, LPVOID param_1, DWORD param_2)
{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(HANDLE *)((int)this + 4) != (HANDLE)0xffffffff) {
    BVar1 = ReadFile(*(HANDLE *)((int)this + 4),param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return param_2;
    }
    DVar2 = GetLastError();
    *(DWORD *)((int)this + 0x224) = DVar2;
  }
  return 0xffffffff;
}

// FUN_00931d30 @ 0x00931d30 (SporeApp(V2).c:835042)
undefined4 FUN_00931d30(void *this, LPCVOID param_1, DWORD param_2)
{
  BOOL BVar1;
  HANDLE hFile;
  
  hFile = *(HANDLE *)((int)this + 4);
  if (hFile != (HANDLE)0xffffffff) {
    BVar1 = WriteFile(hFile,param_1,param_2,&param_2,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return CONCAT31((int3)((uint)BVar1 >> 8),1);
    }
    hFile = (HANDLE)GetLastError();
    *(HANDLE *)((int)this + 0x224) = hFile;
  }
  return (uint)hFile & 0xffffff00;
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

// FUN_00931da0 @ 0x00931da0 (SporeApp(V2).c:835083)
undefined4 * FUN_00931da0(void *this, LPCSTR param_1)
{
  *(undefined ***)this = &PTR_FUN_0143e670;
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  if (param_1 != (LPCSTR)0x0) {
    MultiByteToWideChar(0xfde9,0,param_1,-1,(LPWSTR)((int)this + 8),0x104);
  }
  return this;
}

// sym_0FileStream @ 0x00931e10 (SporeApp(V2).c:835103)
undefined4 * sym_0FileStream(void *this, wchar_t *param_1)
{
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_0143e670;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  if (param_1 != (wchar_t *)0x0) {
    wcsncpy((wchar_t *)((int)this + 8),param_1,0x104);
  }
  return this;
}

// EA_IO_FileStream_FileStream @ 0x00931e70 (SporeApp(V2).c:835123) [ci_lift, unknown_ret]
undefined4 EA_IO_FileStream_FileStream_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e670;
  if ((HANDLE)param_1[1] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)param_1[1]);
    param_1[1] = 0xffffffff;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    param_1[0x88] = 0;
    param_1[0x8a] = 0xffffffff;
  }
  *param_1 = &PTR_FUN_013f3a68;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00931fa0 @ 0x00931fa0 (SporeApp(V2).c:835188)
uint FUN_00931fa0(LPCWSTR param_1)
{
  DWORD DVar1;
  
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (uint)param_1 & 0xffffff00;
  }
  DVar1 = GetFileAttributesW(param_1);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00931fd0 @ 0x00931fd0 (SporeApp(V2).c:835205)
bool FUN_00931fd0(LPCWSTR param_1)
{
  BOOL BVar1;
  
  BVar1 = DeleteFileW(param_1);
  return BVar1 != 0;
}

// FUN_00931ff0 @ 0x00931ff0 (SporeApp(V2).c:835216)
uint FUN_00931ff0(LPCWSTR param_1, LPCWSTR param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  DWORD DVar1;
  BOOL BVar2;
  
  if (((param_3 == '\0') && (param_2 != (LPCWSTR)0x0)) && (*param_2 != L'\0')) {
    DVar1 = GetFileAttributesW(param_2);
    if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) == 0)) {
      return DVar1 & 0xffffff00;
    }
  }
  BVar2 = MoveFileExW(param_1,param_2,3);
  return (uint)(BVar2 != 0);
}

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

// FUN_009320a0 @ 0x009320a0 (SporeApp(V2).c:835263)
bool FUN_009320a0(LPCWSTR param_1, uint param_2_, int param_3_)
{
  byte param_2 = (byte)param_2_;
  char param_3 = (char)param_3_;
  DWORD DVar1;
  BOOL BVar2;
  DWORD dwFileAttributes;
  
  DVar1 = GetFileAttributesW(param_1);
  dwFileAttributes = DVar1;
  if ((param_2 & 2) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = DVar1 | 1;
    }
    else {
      dwFileAttributes = DVar1 & 0xfffffffe;
    }
  }
  if (((param_2 & 8) != 0) || ((param_2 & 0x10) != 0)) {
    return false;
  }
  if ((param_2 & 0x20) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xffffffdf;
    }
    else {
      dwFileAttributes = dwFileAttributes | 0x20;
    }
  }
  if ((param_2 & 0x40) != 0) {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xfffffffd;
    }
    else {
      dwFileAttributes = dwFileAttributes | 2;
    }
  }
  if ((char)param_2 < '\0') {
    if (param_3 == '\0') {
      dwFileAttributes = dwFileAttributes & 0xfffffffb;
    }
    else {
      dwFileAttributes = dwFileAttributes | 4;
    }
  }
  if (dwFileAttributes == DVar1) {
    return true;
  }
  BVar2 = SetFileAttributesW(param_1,dwFileAttributes);
  return BVar2 != 0;
}

// FUN_00932130 @ 0x00932130 (SporeApp(V2).c:835316) [frame]
__time64_t FUN_00932130(wchar_t *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
#define local_30 GHIDRA_FVAR(_stat64i32, 0x30)
  
  iVar1 = _wstat64i32(param_1,&local_30);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      return local_30.st_ctime;
    }
    if (param_2 == 2) {
      return local_30.st_mtime;
    }
    if (param_2 == 4) {
      return local_30.st_atime;
    }
  }
  return 0;
}
#undef local_30

// FUN_00932190 @ 0x00932190 (SporeApp(V2).c:835339) [reloc_const_scaled]
DWORD FUN_00932190(LPCWSTR param_1)
{
  LPCWSTR pWVar1;
  short sVar2;
  WCHAR WVar3;
  DWORD DVar4;
  undefined4 uVar5;
  short *psVar6;
  
  if (DAT_01668f28 != 0) {
    psVar6 = &DAT_01668f28;
    do {
      sVar2 = *psVar6;
      *(short *)((int)(param_1 + -(int)((uint)GIMG(0x1668f28) / 2u)) + (int)psVar6) = sVar2;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    pWVar1 = param_1 + 1;
    do {
      WVar3 = *param_1;
      param_1 = param_1 + 1;
    } while (WVar3 != L'\0');
    return (int)param_1 - (int)pWVar1 >> 1;
  }
  DVar4 = GetTempPathW(0x100,param_1);
  if (DVar4 != 0) {
    DVar4 = GetLongPathNameW(param_1,param_1,0x100);
    uVar5 = FUN_0092fe00(param_1,-1);
    if ((char)uVar5 != '\0') {
      DVar4 = DVar4 + 1;
    }
    return DVar4;
  }
  return 0xffffffff;
}

// EA_IO_GetDriveSerialNumber @ 0x00932220 (SporeApp(V2).c:835377) [frame]
undefined4 EA_IO_GetDriveSerialNumber(LPCWSTR param_1, LPWSTR param_2)
{
  GHIDRA_FRAME(0x210);
  BOOL BVar1;
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(DWORD, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  BVar1 = GetVolumePathNameW(param_1,local_208,0x104);
  if (BVar1 != 0) {
    BVar1 = GetVolumeInformationW
                      (local_208,(LPWSTR)0x0,0,&local_210,(LPDWORD)0x0,&local_20c,(LPWSTR)0x0,0);
    if (BVar1 != 0) {
      wsprintfW(param_2,L"%04X-%04X",local_210 >> 0x10,local_210 & 0xffff);
      return 10;
    }
  }
  *param_2 = L'\0';
  return 0;
}
#undef local_210
#undef local_20c
#undef local_208

// FUN_009322b0 @ 0x009322b0 (SporeApp(V2).c:835400)
uint FUN_009322b0(LPCWSTR param_1)
{
  DWORD DVar1;
  
  if ((param_1 == (LPCWSTR)0x0) || (*param_1 == L'\0')) {
    return (uint)param_1 & 0xffffff00;
  }
  DVar1 = GetFileAttributesW(param_1);
  if ((DVar1 != 0xffffffff) && ((DVar1 & 0x10) != 0)) {
    return 1;
  }
  return 0;
}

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

// FUN_00932370 @ 0x00932370 (SporeApp(V2).c:835449)
int FUN_00932370(wchar_t *param_1)
{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = _wgetcwd(param_1,0xff);
  if (pwVar2 != (wchar_t *)0x0) {
    FUN_0092fe00(param_1,-1);
    pwVar2 = param_1 + 1;
    do {
      wVar1 = *param_1;
      param_1 = param_1 + 1;
    } while (wVar1 != L'\0');
    return (int)param_1 - (int)pwVar2 >> 1;
  }
  return -1;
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

// FUN_00932d00 @ 0x00932d00 (SporeApp(V2).c:835946)
void FUN_00932d00(void)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (iVar2 << 0x18 < 0) {
      uVar1 = iVar2 << 0x19 ^ 0x4c11db7;
    }
    else {
      uVar1 = iVar2 << 0x19;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 * 2 ^ 0x4c11db7;
    }
    else {
      uVar1 = uVar1 * 2;
    }
    (&DAT_01669530)[iVar2] = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  return;
}

// FUN_00932da0 @ 0x00932da0 (SporeApp(V2).c:836010)
uint FUN_00932da0(byte *param_1, int param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  byte *pbVar1;
  
  if (DAT_01669534 == 0) {
    FUN_00932d00();
  }
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    param_3 = param_3 << 8 ^ (&DAT_01669530)[param_3 >> 0x18 ^ (uint)*param_1];
  }
  if (param_4 != '\0') {
    param_3 = ~param_3;
  }
  return param_3;
}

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

// FUN_00932e50 @ 0x00932e50 (SporeApp(V2).c:836051)
uint FUN_00932e50(byte *param_1, int param_2, uint param_3)
{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    param_3 = param_3 * 0x1000193 ^ (uint)*param_1;
  }
  return param_3;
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

// EA_Hash_FNV1_String16 @ 0x00932f30 (SporeApp(V2).c:836107)
uint EA_Hash_FNV1_String16(ushort *param_1, uint param_2, int param_3)
{
  wint_t wVar1;
  wint_t wVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 * 0x1000193 ^ uVar3;
        uVar3 = (uint)*param_1;
      } while (uVar3 != 0);
      return param_2;
    }
  }
  else if (param_3 == 1) {
    wVar1 = *param_1;
    if (wVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        wVar2 = towlower(wVar1);
        wVar1 = *param_1;
        param_2 = param_2 * 0x1000193 ^ (uint)wVar2;
      } while (wVar1 != 0);
      return param_2;
    }
  }
  else if ((param_3 == 2) && (wVar1 = *param_1, wVar1 != 0)) {
    do {
      param_1 = param_1 + 1;
      wVar1 = towupper(wVar1);
      param_2 = param_2 * 0x1000193 ^ (uint)wVar1;
      wVar1 = *param_1;
    } while (wVar1 != 0);
    return param_2;
  }
  return param_2;
}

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

// FUN_00933960 @ 0x00933960 (SporeApp(V2).c:836379) [ci_lift, unknown_ret]
undefined4 FUN_00933960_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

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

// CreateOSGlobalManager @ 0x00935a30 (SporeApp(V2).c:837603)
uint CreateOSGlobalManager(void)
{
  HANDLE hHeap;
  LPVOID pvVar1;
  uint uVar2;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  dwBytes = 0x37;
  dwFlags = 0;
  hHeap = GetProcessHeap();
  pvVar1 = HeapAlloc(hHeap,dwFlags,dwBytes);
  uVar2 = (int)pvVar1 + 0x13U & 0xfffffff0;
  *(LPVOID *)(uVar2 - 4) = pvVar1;
  *(uint *)(uVar2 + 4) = uVar2;
  *(uint *)uVar2 = uVar2;
  LOCK();
  *(undefined4 *)(uVar2 + 8) = 0;
  UNLOCK();
  InitializeCriticalSection((LPCRITICAL_SECTION)(uVar2 + 0xc));
  return uVar2;
}

// ShutdownOSGlobalSystem @ 0x00935a70 (SporeApp(V2).c:837629) [ci_lift, global_type_by_use, unknown_ret]
undefined4 ShutdownOSGlobalSystem_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  LOCK();
  DAT_01669934 = DAT_01669934 + -1;
  UNLOCK();
  if ((DAT_01669934 == 0) && (DAT_01669930 != (undefined4 *)0x0)) {
    LOCK();
    iVar1 = DAT_01669930[2] + -1;
    DAT_01669930[2] = iVar1;
    puVar2 = DAT_01669930;
    UNLOCK();
    if (iVar1 == 0) {
      DeleteCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
      FUN_00620230(puVar2);
      lpMem = (LPVOID)DAT_01669930[-1];
      dwFlags = 0;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,lpMem);
    }
    DAT_01669930 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00935ad0 @ 0x00935ad0 (SporeApp(V2).c:837662) [global_type_by_use]
bool FUN_00935ad0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  LOCK();
  DAT_01669934 = DAT_01669934 + -1;
  bVar5 = DAT_01669934 == 0;
  UNLOCK();
  piVar2 = param_1 + 3;
  LOCK();
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  if (iVar1 == 0) {
    for (piVar2 = (int *)*DAT_01669930;
        (piVar4 = DAT_01669930, piVar2 != DAT_01669930 && (piVar4 = piVar2, piVar2 != param_1));
        piVar2 = (int *)*piVar2) {
    }
    piVar2 = (int *)piVar4[1];
    iVar3 = *piVar4;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  if (bVar5) {
    ShutdownOSGlobalSystem();
  }
  return iVar1 == 0;
}

// InitOSGlobalSystem @ 0x00935b70 (SporeApp(V2).c:837705) [code_label, frame, regvars]
#undef DAT_01669930
#define DAT_01669930 (*(uint *)GIMG(0x1669930))
uint InitOSGlobalSystem(void)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00935c61();
  DWORD in_EAX;
  DWORD DVar1;
  HANDLE hHandle;
  uint uVar2;
  ulonglong uVar3;
#define local_60 GHIDRA_FARR(char, [32], 0x60)
#define local_40 GHIDRA_FARR(CHAR, [64], 0x40)
  
  if (DAT_01669930 == 0) {
    DVar1 = GetCurrentProcessId();
    wsprintfA(local_40,"SingleMgrMutex%08x",DVar1);
    hHandle = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,local_40);
    uVar2 = 0;
    if (hHandle != (HANDLE)0x0) {
      in_EAX = WaitForSingleObject(hHandle,0xffffffff);
      if (in_EAX != 0xffffffff) {
        DVar1 = GetEnvironmentVariableA(local_40,local_60,0x20);
        if ((DVar1 == 0) || (local_60[0] == '\0')) {
          DAT_01669930 = CreateOSGlobalManager();
          sprintf(local_60,"%I64x",DAT_01669930,0);
          SetEnvironmentVariableA(local_40,local_60);
        }
        else {
          uVar3 = _strtoui64(local_60,(char **)0x0,0x10);
          DAT_01669930 = (uint)uVar3;
        }
        LOCK();
        *(int *)(DAT_01669930 + 8) = *(int *)(DAT_01669930 + 8) + 1;
        UNLOCK();
        ReleaseMutex(hHandle);
        in_EAX = CloseHandle(hHandle);
      }
      if (DAT_01669930 != 0) goto LAB_00935c61;
      uVar2 = ShutdownOSGlobalSystem();
    }
    return uVar2 & 0xffffff00;
  }
LAB_00935c61: ;
  LOCK();
  DAT_01669934 = DAT_01669934 + 1;
  UNLOCK();
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_60
#undef local_40
#undef DAT_01669930
#define DAT_01669930 (*(undefined4 * *)GIMG(0x1669930))

// FUN_00935c80 @ 0x00935c80 (SporeApp(V2).c:837754) [code_label, global_type_by_use]
int * FUN_00935c80(int param_1, undefined *param_2)
{
  extern uint LAB_00935cf3();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = InitOSGlobalSystem();
  if ((char)uVar2 == '\0') {
    return (int *)0x0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  for (piVar3 = (int *)*DAT_01669930; piVar3 != DAT_01669930; piVar3 = (int *)*piVar3) {
    if (piVar3[2] == param_1) goto LAB_00935cf3;
  }
  piVar3 = (int *)0x0;
  if (param_2 != (undefined *)0x0) {
    piVar3 = (int *)(*(code *)param_2)();
    piVar3[2] = param_1;
    LOCK();
    piVar3[3] = 0;
    UNLOCK();
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar1 = DAT_01669930;
    *piVar3 = *DAT_01669930;
    piVar3[1] = (int)piVar1;
    *piVar1 = (int)piVar3;
    *(int **)(*piVar3 + 4) = piVar3;
LAB_00935cf3: ;
    LOCK();
    piVar3[3] = piVar3[3] + 1;
    UNLOCK();
    LOCK();
    DAT_01669934 = DAT_01669934 + 1;
    UNLOCK();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_01669930 + 3));
  return piVar3;
}
