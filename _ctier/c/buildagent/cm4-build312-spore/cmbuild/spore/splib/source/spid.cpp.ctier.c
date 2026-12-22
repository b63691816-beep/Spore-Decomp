/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
uint *ghidra_time_e6e0_ptr;

// FUN_0068c680 @ 0x0068c680 (SporeApp(V2).c:360318)
uint FUN_0068c680(char *param_1, int param_2)
{
  wint_t wVar1;
  uint uVar2;
  
  uVar2 = 0x811c9dc5;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    wVar1 = towlower((short)*param_1);
    uVar2 = uVar2 * 0x1000193 ^ (uint)wVar1;
    param_1 = param_1 + 1;
  }
  return uVar2;
}

// SetKeyKind @ 0x0068c6d0 (SporeApp(V2).c:360335)
void SetKeyKind(int param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  *(uint *)(param_1 + 8) = (uint)CONCAT11(param_2,param_3) | *(uint *)(param_1 + 8) & 0xffff0000;
  return;
}

// FUN_0068c770 @ 0x0068c770 (SporeApp(V2).c:360386)
wint_t * FUN_0068c770(wint_t *param_1, wint_t *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  wint_t *pwVar1;
  int iVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  int iVar5;
  
  pwVar3 = param_1;
  pwVar4 = param_2;
  if (param_3 != '\0') {
    do {
      pwVar3 = param_1;
      if (pwVar4 == param_1) break;
      pwVar1 = pwVar4 + -1;
      pwVar3 = pwVar4;
      pwVar4 = pwVar1;
    } while (*pwVar1 != 0x5f);
  }
  if ((int)((int)param_2 - (int)pwVar3 & 0xfffffffeU) < 0x10) {
    return (wint_t *)0x0;
  }
  if ((*pwVar3 == 0x30) && ((pwVar3[1] == 0x78 || (pwVar3[1] == 0x58)))) {
    pwVar3 = pwVar3 + 2;
  }
  else {
    iVar5 = iswctype(*pwVar3,4);
    if (iVar5 == 0) {
      return (wint_t *)0x0;
    }
  }
  iVar5 = 0;
  pwVar4 = pwVar3;
  if (pwVar3 != param_2) {
    do {
      iVar2 = iswctype(*pwVar4,0x80);
      if (iVar2 == 0) {
        return (wint_t *)0x0;
      }
      pwVar4 = pwVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (pwVar4 != param_2);
    if ((iVar5 == 8) || ((iVar5 == 0x10 && (param_4 != '\0')))) {
      return pwVar3;
    }
  }
  return (wint_t *)0x0;
}

// FUN_0068d0d0 @ 0x0068d0d0 (SporeApp(V2).c:360946) [ci_lift, reloc_const_scaled, vcall_this]
void FUN_0068d0d0_ghidra(int param_1, undefined4 *param_2, short *param_3)
{
  short sVar1;
  short *psVar2;
  int *piVar4;
  int iVar5;
  short *psVar3;
  
  FUN_0041e050(param_2,L"0x%08x");
  if (param_3 != (short *)0x0) {
    psVar2 = (short *)&DAT_013fe614;
    do {
      psVar3 = psVar2;
      psVar2 = psVar3 + 1;
    } while (*psVar2 != 0);
    FUN_005f7da0(param_2,(void *)*param_2,&DAT_013fe614,
                 (uint)(&DAT_013fe614 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13fe614) - 0x2u) / 2u)) >> 1) * 2));
    sVar1 = *param_3;
    psVar2 = param_3;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_005f7da0(param_2,(void *)*param_2,param_3,
                 (uint)(param_3 + ((int)psVar2 - (int)param_3 >> 1)));
  }
  piVar4 = (int *)FUN_0067dcd0();
  iVar5 = (**(code **)(*piVar4 + 0x8c))((void *)(piVar4), *(undefined4 *)(param_1 + 4));
  if (iVar5 == 0) {
    FUN_004e0850(param_2,L"!0x%08x.0x%08x");
    return;
  }
  FUN_004e0850(param_2,L"!0x%08x.%ls");
  return;
}

// FUN_0068d290 @ 0x0068d290 (SporeApp(V2).c:361031) [ci_lift, reloc_const, vcall_this]
void FUN_0068d290_ghidra(int param_1, undefined4 *param_2, char *param_3)
{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00472fe0(param_2,"0x%08x");
  if (param_3 != (char *)0x0) {
    FUN_0068c9e0(param_2,(void *)*param_2,&DAT_01403550,((int)GIMG(0x1403551)));
    pcVar4 = param_3;
    do {
      pcVar1 = pcVar4;
      pcVar4 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    FUN_0068c9e0(param_2,(void *)*param_2,param_3,(uint)pcVar1);
  }
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x8c))((void *)(piVar2), *(undefined4 *)(param_1 + 4));
  if (iVar3 == 0) {
    pcVar4 = "!0x%08x.0x%08x";
  }
  else {
    pcVar4 = "!0x%08x.%ls";
  }
  FUN_005f9450(param_2,pcVar4);
  if (param_3 != (char *)0x0) {
    FUN_00472fe0(param_2,"%hs_%hs");
  }
  return;
}

// FUN_0068d5a0 @ 0x0068d5a0 (SporeApp(V2).c:361189) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068d5a0_ghidra(ulong *param_1, byte *param_2, ulong param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120d148();
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  ulong *_Buf;
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(void **, 0x38)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_2c GHIDRA_FARR(undefined2, [16], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Buf = (ulong *)param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d148;
  local_c = ExceptionList;
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[1] = param_3;
  local_44 = (byte *)0x0;
  puVar1 = (ulong *)strchr((char *)param_2,0x2e);
  puVar2 = _Buf;
  if (puVar1 == (ulong *)0x0) {
    do {
      puVar1 = puVar2;
      puVar2 = (ulong *)((int)puVar1 + 1);
    } while ((byte)*puVar1 != 0);
  }
  else {
    local_44 = (byte *)((int)puVar1 + 1);
  }
  puVar2 = memchr(_Buf,0x21,(int)puVar1 - (int)_Buf);
  puVar10 = param_1 + 2;
  if (puVar2 == (ulong *)0x0) {
    *puVar10 = param_4;
    puVar3 = _Buf;
    puVar2 = _Buf;
  }
  else {
    param_2 = (byte *)((int)puVar2 + 1);
    *puVar10 = 0xffffffff;
    puVar3 = (ulong *)param_2;
  }
  if (puVar3 == puVar1) {
    *param_1 = 0xffffffff;
  }
  else {
    pbVar5 = FUN_0068c820((byte *)puVar3,(byte *)puVar1,'\x01','\x01');
    if (pbVar5 == (byte *)0x0) {
      puVar3 = (ulong *)FUN_0068c680((char *)param_2,(int)puVar1 - (int)param_2);
      *param_1 = (ulong)puVar3;
    }
    else {
      puVar3 = (ulong *)strtoul((char *)pbVar5,(char **)0x0,0x10);
      *param_1 = (ulong)puVar3;
    }
  }
  puVar1 = puVar2;
  if (_Buf != puVar2) {
    do {
      puVar3 = (ulong *)((int)puVar1 + -1);
      if (*(byte *)puVar3 == 0x40) {
        *puVar10 = 0;
        goto LAB_0068d733;
      }
      puVar1 = puVar3;
    } while (puVar3 != _Buf);
    param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),0x5f);
    pcVar4 = FUN_0068c750((char *)_Buf,(char *)puVar2,(char *)&param_2);
    pbVar5 = (byte *)_Buf;
    if (pcVar4 != (char *)0x0) {
      pbVar5 = (byte *)(pcVar4 + 1);
    }
    pbVar5 = FUN_0068c820(pbVar5,(byte *)puVar2,'\0','\0');
    if (pbVar5 == (byte *)0x0) {
      uVar9 = FUN_0068c680((char *)_Buf,(int)puVar2 - (int)_Buf);
      *puVar10 = uVar9;
      piVar8 = (int *)FUN_0068d340(&DAT_0152c864,puVar10);
      FUN_00429520(piVar8,(int)puVar2 - (int)_Buf);
      puVar3 = (ulong *)0x0;
      do {
        *(short *)((int)puVar3 + *piVar8) = (short)(char)(byte)*_Buf;
        _Buf = (ulong *)((int)_Buf + 1);
        puVar3 = (ulong *)((int)puVar3 + 2);
      } while (_Buf != puVar2);
    }
    else {
      puVar3 = (ulong *)strtoul((char *)pbVar5,(char **)0x0,0x10);
      *puVar10 = (uint)puVar3;
    }
  }
LAB_0068d733: ;
  if ((local_44 != (byte *)0x0) &&
     (param_1[1] = 0xffffffff, puVar3 = param_1, pbVar5 = local_44, *local_44 != 0)) {
    do {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
    } while (*pbVar6 != 0);
    pbVar5 = FUN_0068c820(local_44,pbVar6,'\0','\0');
    if (pbVar5 != (byte *)0x0) {
      uVar7 = strtoul((char *)pbVar5,(char **)0x0,0x10);
      param_1[1] = uVar7;
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
    local_40 = local_2c;
    local_38 = &local_c;
    local_2c[0] = 0;
    local_4 = 0;
    local_3c = local_40;
    local_30 = local_40;
    FUN_0068d0b0(&local_40,&DAT_013f3da0);
    piVar8 = (int *)FUN_0067dcd0();
    uVar9 = (**(code **)(*piVar8 + 0x88))((void *)(piVar8), local_40);
    if (uVar9 == 0xffffffff) {
      uVar9 = FUN_0068c680((char *)local_44,(int)pbVar6 - (int)local_44);
    }
    param_1[1] = uVar9;
    puVar3 = (ulong *)FUN_0057cb80((int *)&local_40);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068d840 @ 0x0068d840 (SporeApp(V2).c:361329) [ci_lift, regvars, vcall_this]
undefined4 FUN_0068d840_ghidra(ulong *param_1, wchar_t *param_2, ulong param_3, ulong param_4)
{
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  ulong *puVar4;
  short *psVar5;
  uint uVar6;
  void *this;
  wchar_t *pwVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint *puVar12;
  int unaff_retaddr;
  wchar_t *local_4;
  
  pwVar7 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    return in_EAX & 0xffffff00;
  }
  param_1[1] = param_3;
  local_4 = (wchar_t *)0x0;
  pwVar2 = wcschr(param_2,L'.');
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = pwVar7;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar2 = pwVar7 + ((int)pwVar2 - (int)(pwVar7 + 1) >> 1);
  }
  else {
    local_4 = pwVar2 + 1;
  }
  iVar10 = (int)pwVar2 - (int)pwVar7 >> 1;
  pwVar11 = pwVar7;
  do {
    if (iVar10 == 0) {
      param_1[2] = param_4;
      pwVar3 = pwVar7;
      pwVar11 = pwVar7;
LAB_0068d8cc: ;
      puVar12 = param_1 + 2;
      if (pwVar3 == pwVar2) {
        *param_1 = 0xffffffff;
        puVar4 = param_1;
      }
      else {
        pwVar3 = (wchar_t *)FUN_0068c770((wint_t *)pwVar3,(wint_t *)pwVar2,'\x01','\x01');
        if (pwVar3 == (wchar_t *)0x0) {
          puVar4 = (ulong *)FUN_008dd7d0((wint_t *)param_2,(int)pwVar2 - (int)param_2 >> 1);
          *param_1 = (ulong)puVar4;
        }
        else {
          puVar4 = (ulong *)wcstoul(pwVar3,(wchar_t **)0x0,0x10);
          *param_1 = (ulong)puVar4;
        }
      }
      if (pwVar7 != pwVar11) {
        param_2 = (wchar_t *)0x40;
        puVar4 = (ulong *)namespace_StrRChr_wchar_t(pwVar7,pwVar11,(short *)&param_2);
        if (puVar4 == (ulong *)0x0) {
          param_2 = (wchar_t *)0x5f;
          psVar5 = namespace_StrRChr_wchar_t(pwVar7,pwVar11,(short *)&param_2);
          pwVar2 = pwVar7;
          if (psVar5 != (short *)0x0) {
            pwVar2 = psVar5 + 1;
          }
          pwVar2 = (wchar_t *)FUN_0068c770((wint_t *)pwVar2,(wint_t *)pwVar11,'\0','\0');
          if (pwVar2 == (wchar_t *)0x0) {
            uVar6 = FUN_008dd7d0((wint_t *)pwVar7,(int)pwVar11 - (int)pwVar7 >> 1);
            *puVar12 = uVar6;
            this = (void *)FUN_0068d340(&DAT_0152c864,puVar12);
            puVar4 = (ulong *)FUN_00423650(this,pwVar7,pwVar11);
          }
          else {
            puVar4 = (ulong *)wcstoul(pwVar2,(wchar_t **)0x0,0x10);
            *puVar12 = (uint)puVar4;
          }
        }
        else {
          *puVar12 = 0;
        }
      }
      if ((local_4 != (wchar_t *)0x0) &&
         (param_1[1] = 0xffffffff, puVar4 = param_1, *local_4 != L'\0')) {
        pwVar7 = local_4;
        do {
          wVar1 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar1 != L'\0');
        pwVar2 = (wchar_t *)
                 FUN_0068c770((wint_t *)local_4,
                              (wint_t *)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)),'\0',
                              '\0');
        if (pwVar2 != (wchar_t *)0x0) {
          uVar8 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[1] = uVar8;
          return CONCAT31((int3)(uVar8 >> 8),1);
        }
        piVar9 = (int *)FUN_0067dcd0();
        puVar4 = (ulong *)(**(code **)(*piVar9 + 0x88))((void *)(piVar9), local_4);
        if (puVar4 == (ulong *)0xffffffff) {
          puVar4 = (ulong *)FUN_008dd7d0((wint_t *)local_4,
                                         (int)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)) -
                                         (int)local_4 >> 1);
        }
        *(ulong **)(unaff_retaddr + 4) = puVar4;
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
    if (*pwVar11 == L'!') {
      pwVar3 = pwVar11 + 1;
      param_1[2] = 0xffffffff;
      param_2 = pwVar3;
      goto LAB_0068d8cc;
    }
    pwVar11 = pwVar11 + 1;
    iVar10 = iVar10 + -1;
  } while( true );
}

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
