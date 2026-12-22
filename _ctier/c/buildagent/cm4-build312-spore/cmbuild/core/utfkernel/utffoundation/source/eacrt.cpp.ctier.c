/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// Memset32 @ 0x0092cb00 (SporeApp(V2).c:830620)
undefined4 * Memset32(undefined4 *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < param_1 + param_3) {
    puVar2 = param_1;
    for (iVar1 = ((uint)((int)(param_1 + param_3) + (-1 - (int)param_1)) >> 2) + 1; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      *puVar2 = param_2;
      puVar2 = puVar2 + 1;
    }
  }
  return param_1;
}

// Stristr8 @ 0x0092cc00 (SporeApp(V2).c:830691)
byte * Stristr8(byte *param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  if (*param_2 != 0) {
    if (*param_1 != 0) {
      iVar2 = (int)param_1 - (int)param_2;
      do {
        bVar1 = *param_1;
        pbVar5 = param_2;
        while (bVar1 != 0) {
          bVar1 = *pbVar5;
          if (bVar1 == 0) {
            return param_1;
          }
          iVar3 = tolower((uint)pbVar5[iVar2]);
          iVar4 = tolower((uint)bVar1);
          if (iVar3 != iVar4) break;
          pbVar5 = pbVar5 + 1;
          bVar1 = pbVar5[iVar2];
        }
        if (*pbVar5 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        iVar2 = iVar2 + 1;
      } while (*param_1 != 0);
    }
    param_1 = (byte *)0x0;
  }
  return param_1;
}

// FUN_0092cc90 @ 0x0092cc90 (SporeApp(V2).c:830731)
short * FUN_0092cc90(short *param_1, wint_t *param_2)
{
  short sVar1;
  wint_t wVar2;
  wint_t wVar3;
  int iVar4;
  wint_t *pwVar5;
  
  if (*param_2 != 0) {
    if (*param_1 != 0) {
      iVar4 = (int)param_1 - (int)param_2;
      do {
        sVar1 = *param_1;
        pwVar5 = param_2;
        while (sVar1 != 0) {
          wVar3 = *pwVar5;
          if (wVar3 == 0) {
            return param_1;
          }
          wVar2 = towlower(*(wint_t *)(iVar4 + (int)pwVar5));
          wVar3 = towlower(wVar3);
          if (wVar2 != wVar3) break;
          pwVar5 = pwVar5 + 1;
          sVar1 = *(short *)(iVar4 + (int)pwVar5);
        }
        if (*pwVar5 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 2;
      } while (*param_1 != 0);
    }
    param_1 = (short *)0x0;
  }
  return param_1;
}

// FUN_0092d060 @ 0x0092d060 (SporeApp(V2).c:830993) [frame]
void FUN_0092d060(int param_1, int param_2, ushort *param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  byte *pbVar2;
#define local_30 GHIDRA_FVAR(byte, 0x30)
#define local_2f GHIDRA_FARR(byte, [47], 0x2f)
  
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_0092cf60(param_1,param_2,(char *)&local_30,iVar1);
  pbVar2 = &local_30;
  while (local_30 != 0) {
    pbVar2 = pbVar2 + 1;
    *param_3 = (ushort)local_30;
    param_3 = param_3 + 1;
    local_30 = *pbVar2;
  }
  *param_3 = 0;
  return;
}
#undef local_30
#undef local_2f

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
