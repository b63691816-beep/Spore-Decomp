/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0087d400 @ 0x0087d400 (SporeApp(V2).c:703291) [vcall_this]
undefined4 * FUN_0087d400(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01424e20;
  if (*(int *)((int)this + 4) != 0) {
    if (*(char *)((int)this + 0x10) != '\0') {
      FUN_0087ce90((int)this);
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
    }
    *(undefined4 *)((int)this + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0087d450 @ 0x0087d450 (SporeApp(V2).c:703312) [vcall_this]
undefined4 * FUN_0087d450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01424e40;
  if (*(int *)((int)this + 4) != 0) {
    if (*(char *)((int)this + 0x10) != '\0') {
      FUN_0087cff0((int)this);
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
    }
    *(undefined4 *)((int)this + 4) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0087d5b0 @ 0x0087d5b0 (SporeApp(V2).c:703418)
void FUN_0087d5b0(undefined4 *param_1)
{
  *param_1 = DAT_01650398;
  DAT_01650398 = param_1;
  return;
}

// FUN_0087d6d0 @ 0x0087d6d0 (SporeApp(V2).c:703492)
undefined1 FUN_0087d6d0(int param_1, int param_2, int *param_3, int *param_4)
{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_5;
  int local_4;
  
  pwVar5 = (wchar_t *)(param_1 + -2);
  local_4 = 0;
  local_5 = 1;
  iVar10 = 0;
  uVar7 = 1;
  if (0 < *param_3) {
    puVar9 = (undefined4 *)(param_2 + 0x48);
    do {
      bVar2 = false;
      bVar4 = false;
      bVar3 = false;
      pwVar6 = wcschr(pwVar5 + 1,L'%');
      pwVar5 = (wchar_t *)0x0;
      iVar10 = local_4;
      uVar7 = local_5;
      if (pwVar6 == (wchar_t *)0x0) break;
      puVar9[-1] = pwVar6;
      *puVar9 = pwVar6;
      pwVar5 = pwVar6 + 1;
      puVar9[-5] = 0;
      puVar9[-4] = 0;
      puVar9[-3] = 0xffffffff;
      puVar9[-2] = 0xffffffff;
      wVar1 = *pwVar5;
      while (wVar1 != L'\0') {
        uVar8 = (uint)(ushort)wVar1;
        switch(uVar8) {
        case 0x23: ;
          puVar9[-5] = puVar9[-5] | 0x40;
          break;
        case 0x24: ;
          puVar9[-4] = 0xc;
          goto LAB_0087d7f6;
        case 0x25: ;
          puVar9[-4] = 0xe;
          goto LAB_0087d7f6;
        case 0x2b: ;
          puVar9[-5] = puVar9[-5] | 4;
          break;
        case 0x2d: ;
          puVar9[-5] = puVar9[-5] | 0x20;
          break;
        case 0x2e: ;
          bVar2 = true;
          bVar3 = true;
          break;
        case 0x30: ;
        case 0x31: ;
        case 0x32: ;
        case 0x33: ;
        case 0x34: ;
        case 0x35: ;
        case 0x36: ;
        case 0x37: ;
        case 0x38: ;
        case 0x39: ;
          if (wVar1 == L'0') {
            if (bVar3) {
              puVar9[-2] = 0;
            }
            else {
              puVar9[-5] = puVar9[-5] | 2;
            }
          }
          else if (bVar2) {
            if (!bVar4) {
              bVar4 = true;
              puVar9[-2] = uVar8 - 0x30;
            }
          }
          else {
            bVar2 = true;
            puVar9[-3] = uVar8 - 0x30;
          }
          break;
        case 0x3c: ;
          puVar9[-5] = puVar9[-5] | 0x10;
          break;
        case 0x3e: ;
          puVar9[-5] = puVar9[-5] | 8;
          break;
        case 0x3f: ;
          puVar9[-5] = puVar9[-5] | 1;
          break;
        case 0x40: ;
          puVar9[-5] = puVar9[-5] | 0x80;
          break;
        case 0x41: ;
          puVar9[-4] = 8;
          goto LAB_0087d7f6;
        case 0x46: ;
          puVar9[-4] = 3;
          goto LAB_0087d7f6;
        case 0x48: ;
          puVar9[-4] = 5;
          goto LAB_0087d7f6;
        case 0x4d: ;
          puVar9[-4] = 6;
          goto LAB_0087d7f6;
        case 0x4e: ;
          puVar9[-4] = 1;
          goto LAB_0087d7f6;
        case 0x53: ;
          puVar9[-4] = 7;
          goto LAB_0087d7f6;
        case 0x57: ;
          puVar9[-4] = 2;
          goto LAB_0087d7f6;
        case 100: ;
          puVar9[-4] = 9;
          goto LAB_0087d7f6;
        case 0x68: ;
          puVar9[-4] = 4;
          goto LAB_0087d7f6;
        case 0x6d: ;
          puVar9[-4] = 10;
          goto LAB_0087d7f6;
        case 0x70: ;
          puVar9[-4] = 0xd;
          goto LAB_0087d7f6;
        case 0x79: ;
          puVar9[-4] = 0xb;
          goto LAB_0087d7f6;
        }
        pwVar6 = pwVar5 + 1;
        pwVar5 = pwVar5 + 1;
        wVar1 = *pwVar6;
      }
      puVar9[-4] = 0;
      local_5 = 0;
LAB_0087d7f6: ;
      *puVar9 = pwVar5;
      iVar10 = local_4 + 1;
      puVar9 = puVar9 + 0x13;
      uVar7 = local_5;
      local_4 = iVar10;
    } while (iVar10 < *param_3);
  }
  *param_3 = iVar10;
  if ((((*param_4 != 0) && (*param_4 = 0, pwVar5 != (wchar_t *)0x0)) && (*pwVar5 != L'\0')) &&
     (pwVar5[1] != L'\0')) {
    *param_4 = (int)(pwVar5 + 1);
  }
  return uVar7;
}

// FUN_0087da10 @ 0x0087da10 (SporeApp(V2).c:703688)
undefined4 FUN_0087da10(int *param_1, undefined4 *param_2)
{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  sVar1 = (short)*param_1;
  piVar2 = param_1;
  while (sVar1 != 0) {
    piVar2 = (int *)((int)piVar2 + 2);
    sVar1 = *(short *)piVar2;
  }
  piVar5 = (int *)*param_2;
  iVar3 = (int)piVar2 - (int)param_1 >> 1;
  if (iVar3 == param_2[1] - (int)piVar5 >> 1) {
    for (uVar4 = iVar3 * 2; 3 < uVar4; uVar4 = uVar4 - 4) {
      if (*param_1 != *piVar5) {
        return 0;
      }
      piVar5 = piVar5 + 1;
      param_1 = param_1 + 1;
    }
    if ((uVar4 == 0) ||
       (((char)*piVar5 == (char)*param_1 &&
        ((uVar4 < 2 ||
         ((*(char *)((int)piVar5 + 1) == *(char *)((int)param_1 + 1) &&
          ((uVar4 < 3 || (*(char *)((int)piVar5 + 2) == *(char *)((int)param_1 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_0087da90 @ 0x0087da90 (SporeApp(V2).c:703726) [frame]
#undef PTR_u_en_us_0000_01548c20
#define PTR_u_en_us_0000_01548c20 (*(undefined4 *)GIMG(0x1548c20))
uint FUN_0087da90(LCID *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x120);
  undefined *puVar1;
  uint uVar2;
  LCID LVar3;
  size_t _MaxCount;
  undefined **ppuVar4;
#define local_120 GHIDRA_FARR(wchar_t, [16], 0x120)
#define local_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  uVar2 = FUN_0087d9a0(param_2,&PTR_DAT_015490e4);
  if ((char)uVar2 != '\0') {
    LVar3 = GetSystemDefaultLCID();
    *param_1 = LVar3;
    *(ushort *)((int)param_1 + 6) = (ushort)(LVar3 >> 0x10) & 0xf;
    *(short *)(param_1 + 1) = (short)LVar3;
    return 1;
  }
  ppuVar4 = &PTR_u_en_us_0000_01548c20;
  puVar1 = PTR_u_en_us_0000_01548c20;
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      return uVar2 & 0xffffff00;
    }
    _MaxCount = FUN_0087d620(0,(int)*ppuVar4,local_120,0x10,0x5e);
    uVar2 = wcsncmp(local_120,(wchar_t *)*param_2,_MaxCount);
    if (uVar2 == 0) break;
    ppuVar4 = ppuVar4 + 1;
    puVar1 = *ppuVar4;
  }
  FUN_0087d620(1,(int)*ppuVar4,local_100,0x80,0x5e);
  uVar2 = wcstol(local_100,(wchar_t **)0x0,0x10);
  *(short *)(param_1 + 1) = (short)uVar2;
  *param_1 = uVar2 & 0xffff;
  *(undefined2 *)((int)param_1 + 6) = 0;
  return CONCAT31((int3)((uVar2 & 0xffff) >> 8),1);
}
#undef local_120
#undef local_100
#undef PTR_u_en_us_0000_01548c20

// FUN_0087db80 @ 0x0087db80 (SporeApp(V2).c:703767) [frame]
#undef PTR_u_Chinese_chinese_traditional_cht_01548ec8
#define PTR_u_Chinese_chinese_traditional_cht_01548ec8 (*(undefined4 *)GIMG(0x1548ec8))
int FUN_0087db80(wchar_t *param_1, undefined2 *param_2, int param_3)
{
  GHIDRA_FRAME(0x80);
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
#define local_80 GHIDRA_FARR(wchar_t, [32], 0x80)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  ppuVar4 = &PTR_u_Chinese_chinese_traditional_cht_01548ec8;
  puVar1 = PTR_u_Chinese_chinese_traditional_cht_01548ec8;
  do {
    if (puVar1 == (undefined *)0x0) {
      return -1;
    }
    FUN_0087d620(0,(int)*ppuVar4,local_40,0x20,0x5e);
    iVar3 = 0;
    iVar2 = FUN_0087d620(0,(int)local_40,local_80,0x20,0x2c);
    while (0 < iVar2) {
      iVar3 = iVar3 + 1;
      iVar2 = _wcsicmp(local_80,param_1);
      if (iVar2 == 0) {
        iVar3 = FUN_0087d620(1,(int)*ppuVar4,param_2,param_3,0x5e);
        return iVar3;
      }
      iVar2 = FUN_0087d620(iVar3,(int)local_40,local_80,0x20,0x2c);
    }
    ppuVar4 = ppuVar4 + 1;
    puVar1 = *ppuVar4;
  } while( true );
}
#undef local_80
#undef local_40
#undef PTR_u_Chinese_chinese_traditional_cht_01548ec8

// FUN_0087dc40 @ 0x0087dc40 (SporeApp(V2).c:703802) [code_label, frame]
int FUN_0087dc40(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0087dcaa();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
#define local_80 GHIDRA_FARR(ushort, [64], 0x80)
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0087d620(0,iVar2,local_80,0x80,0x5e);
    if (iVar2 < 0x80) {
      puVar4 = (ushort *)*param_2;
      puVar3 = local_80;
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0087dcaa: ;
          iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0087dcaf;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0087dcaa;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar2 = 0;
LAB_0087dcaf: ;
      if (iVar2 == 0) {
        return *param_1;
      }
    }
    iVar2 = param_1[1];
    param_1 = param_1 + 1;
  } while( true );
}
#undef local_80

// FUN_0087dce0 @ 0x0087dce0 (SporeApp(V2).c:703849)
void FUN_0087dce0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_0068cf60(this,param_1,(int *)(param_1 + ((int)psVar2 - (int)param_1 >> 1)));
  return;
}

// FUN_0087dd10 @ 0x0087dd10 (SporeApp(V2).c:703867)
void FUN_0087dd10(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xcdc);
  if (((2 < (int)(*(int *)(param_1 + 0xce4) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xcec))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xca8);
  if (((2 < (int)(*(int *)(param_1 + 0xcb0) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xcb8))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc74);
  if (((2 < (int)(*(int *)(param_1 + 0xc7c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xc84))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc40);
  if (((2 < (int)(*(int *)(param_1 + 0xc48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0xc50))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x82c);
  if (((2 < (int)(*(int *)(param_1 + 0x834) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x83c))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x418);
  if (((2 < (int)(*(int *)(param_1 + 0x420) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x428))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0087de40 @ 0x0087de40 (SporeApp(V2).c:703912) [regvars]
uint FUN_0087de40(int param_1, wchar_t *param_2, void *param_3, int param_4_)
{
  wchar_t param_4 = (wchar_t)param_4_;
  uint in_EAX;
  wchar_t *pwVar1;
  int iVar2;
  
  if (param_2 == (wchar_t *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = 0;
  do {
    pwVar1 = wcschr(param_2,param_4);
    if (pwVar1 == (wchar_t *)0x0) {
      pwVar1 = wcschr(param_2,L'\0');
      if (pwVar1 == (wchar_t *)0x0) break;
    }
    if (iVar2 == param_1) {
      if (param_3 != (void *)0x0) {
        pwVar1 = (wchar_t *)FUN_0068cf60(param_3,param_2,(int *)pwVar1);
      }
      return CONCAT31((int3)((uint)pwVar1 >> 8),1);
    }
    iVar2 = iVar2 + 1;
    param_2 = pwVar1 + 1;
  } while (*pwVar1 != L'\0');
  return (uint)pwVar1 & 0xffffff00;
}

// FUN_0087deb0 @ 0x0087deb0 (SporeApp(V2).c:703943) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016507b0
#define DAT_016507b0 (*(undefined4 *)GIMG(0x16507b0))
undefined4 FUN_0087deb0_ghidra(void *param_1, undefined4 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x90);
  char param_3 = (char)param_3_;
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
  
  psVar4 = (short *)*param_2;
  psVar3 = (short *)&local_80;
  psVar6 = psVar4;
  if (*psVar4 == 0x2d) {
    if (param_3 == '\0') {
      GHIDRA_PART(ushort, local_80, 0) = 0x2d;
      psVar3 = (short *)((int)&local_80 + 2);
    }
    psVar6 = psVar4 + 1;
  }
  local_90 = (int)psVar4 + ((param_2[1] - (int)psVar4 >> 1) * 2 - (int)psVar6) >> 1;
  uVar5 = param_2[0xf];
  iVar7 = 0;
  local_88 = 0;
  local_8c = 0;
  iVar2 = local_88;
  if (-1 < (int)uVar5) {
    if ((local_90 < uVar5) && ((*(byte *)(param_2 + 0xd) & 2) != 0)) {
      iVar7 = uVar5 - local_90;
    }
    else if (uVar5 < local_90) {
      local_90 = (int)(uVar5 * 2) >> 1;
    }
    iVar2 = iVar7;
    if (param_2[0xe] == 3) {
      local_8c = iVar7;
      iVar2 = local_88;
    }
  }
  local_88 = iVar2;
  uVar5 = (local_90 + iVar7 + 2) / 3;
  uVar9 = 3 - (local_90 + iVar7) % 3;
  if (uVar9 == 3) {
    uVar9 = 0;
  }
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  iVar2 = uVar5 + iVar7 + -1 + local_90;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (uVar9 < 3) {
      uVar9 = uVar9 + 1;
      if (local_88 == 0) {
        if (local_90 == 0) {
          if (local_8c != 0) {
            local_8c = local_8c + -1;
            *psVar3 = 0x30;
            psVar3 = psVar3 + 1;
          }
        }
        else {
          local_90 = local_90 - 1;
          *psVar3 = *psVar6;
          psVar3 = psVar3 + 1;
          psVar6 = psVar6 + 1;
        }
      }
      else {
        local_88 = local_88 + -1;
        *psVar3 = 0x30;
        psVar3 = psVar3 + 1;
      }
    }
    else if (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      uVar9 = 0;
      psVar4 = DAT_016507b0;
      psVar8 = psVar3;
      do {
        sVar1 = *psVar4;
        *psVar8 = sVar1;
        psVar4 = psVar4 + 1;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      psVar3 = psVar3 + (DAT_016507b4 - (int)DAT_016507b0 >> 1);
    }
  }
  *psVar3 = 0;
  psVar3 = (short *)&local_80;
  sVar1 = (short)local_80;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  return (undefined4)FUN_0068cc10(param_1,&local_80,(int *)((int)&local_80 + ((int)psVar3 - (int)&local_80 >> 1) * 2));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef DAT_016507b0
#define DAT_016507b0 (*(short * *)GIMG(0x16507b0))

// FUN_0087e060 @ 0x0087e060 (SporeApp(V2).c:704051) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0087e060_ghidra(void *param_1, undefined4 *param_2)
{
  return (undefined4)FUN_0068cc10(param_1,(int *)*param_2,(int *)param_2[1]);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087e080 @ 0x0087e080 (SporeApp(V2).c:704060)
undefined4 * FUN_0087e080(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != param_1) {
    if (piVar2 != *(int **)((int)this + 4)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sVar1 = (short)*param_1;
    piVar2 = param_1;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    FUN_0068cc10(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  }
  return this;
}

// FUN_0087e0d0 @ 0x0087e0d0 (SporeApp(V2).c:704085)
undefined4 * FUN_0087e0d0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  puVar1 = (undefined2 *)((int)this + 0x48);
  *(undefined2 **)((int)this + 0x44) = puVar1;
  *(int *)((int)this + 0x3c) = (int)this + 0x448;
  *(undefined2 **)((int)this + 0x38) = puVar1;
  *(undefined4 *)((int)this + 0x34) = puVar1;
  *puVar1 = 0;
  FUN_0042f9d0((undefined4 *)((int)this + 0x34),(undefined2 *)param_1[0xd],
               (undefined2 *)param_1[0xe]);
  return this;
}

// FUN_0087e130 @ 0x0087e130 (SporeApp(V2).c:704110) [frame, regvars]
#undef PTR_u_en_us_0000_01548c20
#define PTR_u_en_us_0000_01548c20 (*(undefined4 *)GIMG(0x1548c20))
uint FUN_0087e130(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x140);
  undefined *puVar1;
  uint in_EAX;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined **ppuVar5;
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  ppuVar5 = &PTR_u_en_us_0000_01548c20;
  puVar1 = PTR_u_en_us_0000_01548c20;
  do {
    if (puVar1 == (undefined *)0x0) {
      return in_EAX & 0xffffff00;
    }
    FUN_0087d620(1,(int)*ppuVar5,local_100,0x80,0x5e);
    in_EAX = wcstol(local_100,(wchar_t **)0x0,0x10);
    if ((in_EAX == *(ushort *)(param_1 + 4)) &&
       (in_EAX = FUN_0087d620(0,(int)*ppuVar5,(undefined2 *)&local_140,0x20,0x5e), 0 < (int)in_EAX))
    {
      iVar2 = iswctype((wint_t)local_140,0x103);
      in_EAX = 0;
      if (iVar2 != 0) {
        piVar4 = (int *)*param_2;
        if (piVar4 != &local_140) {
          if (piVar4 != (int *)param_2[1]) {
            *(undefined2 *)piVar4 = 0;
            param_2[1] = *param_2;
          }
          psVar3 = (short *)&local_140;
          while ((short)local_140 != 0) {
            psVar3 = psVar3 + 1;
            GHIDRA_PART(ushort, local_140, 0) = *psVar3;
          }
          piVar4 = FUN_0068cc10(param_2,&local_140,
                                (int *)((int)&local_140 + ((int)psVar3 - (int)&local_140 >> 1) * 2))
          ;
        }
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
    }
    ppuVar5 = ppuVar5 + 1;
    puVar1 = *ppuVar5;
  } while( true );
}
#undef local_140
#undef local_100
#undef PTR_u_en_us_0000_01548c20

// InitLangPrefixObj @ 0x0087e510 (SporeApp(V2).c:704281)
void InitLangPrefixObj(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x12;
  param_1[0x11] = puVar1;
  param_1[0xe] = puVar1;
  param_1[0xd] = puVar1;
  param_1[0xf] = param_1 + 0x1a;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x1f;
  param_1[0x1e] = puVar1;
  param_1[0x1b] = puVar1;
  param_1[0x1a] = puVar1;
  param_1[0x1c] = param_1 + 0x27;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x2c;
  param_1[0x2b] = puVar1;
  param_1[0x28] = puVar1;
  param_1[0x27] = puVar1;
  param_1[0x29] = param_1 + 0x34;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x39;
  param_1[0x38] = puVar1;
  param_1[0x35] = puVar1;
  param_1[0x34] = puVar1;
  param_1[0x36] = param_1 + 0x41;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x46;
  param_1[0x45] = puVar1;
  param_1[0x42] = puVar1;
  param_1[0x41] = puVar1;
  param_1[0x43] = param_1 + 0x4e;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x53;
  param_1[0x52] = puVar1;
  param_1[0x4f] = puVar1;
  param_1[0x4e] = puVar1;
  param_1[0x50] = param_1 + 0x5b;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x60;
  param_1[0x5f] = puVar1;
  param_1[0x5c] = puVar1;
  param_1[0x5b] = puVar1;
  param_1[0x5d] = param_1 + 0x68;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x6d;
  param_1[0x6c] = puVar1;
  param_1[0x69] = puVar1;
  param_1[0x68] = puVar1;
  param_1[0x6a] = param_1 + 0x75;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x7a;
  param_1[0x79] = puVar1;
  param_1[0x77] = param_1 + 0x82;
  param_1[0x76] = puVar1;
  param_1[0x75] = puVar1;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x87;
  param_1[0x86] = puVar1;
  param_1[0x83] = puVar1;
  param_1[0x82] = puVar1;
  param_1[0x84] = param_1 + 0x8f;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x94;
  param_1[0x93] = puVar1;
  param_1[0x90] = puVar1;
  param_1[0x8f] = puVar1;
  param_1[0x91] = param_1 + 0x9c;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xa1;
  param_1[0xa0] = puVar1;
  param_1[0x9d] = puVar1;
  param_1[0x9c] = puVar1;
  param_1[0x9e] = param_1 + 0xa9;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xae;
  param_1[0xad] = puVar1;
  param_1[0xaa] = puVar1;
  param_1[0xa9] = puVar1;
  param_1[0xab] = param_1 + 0xb6;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xbb;
  param_1[0xba] = puVar1;
  param_1[0xb7] = puVar1;
  param_1[0xb6] = puVar1;
  param_1[0xb8] = param_1 + 0xc3;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 200;
  param_1[199] = puVar1;
  param_1[0xc4] = puVar1;
  param_1[0xc3] = puVar1;
  param_1[0xc5] = param_1 + 0xd0;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xd5;
  param_1[0xd4] = puVar1;
  param_1[0xd1] = puVar1;
  param_1[0xd0] = puVar1;
  param_1[0xd2] = param_1 + 0xdd;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xe2;
  param_1[0xe1] = puVar1;
  param_1[0xde] = puVar1;
  param_1[0xdd] = puVar1;
  param_1[0xdf] = param_1 + 0xea;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xef;
  param_1[0xee] = puVar1;
  param_1[0xeb] = puVar1;
  param_1[0xea] = puVar1;
  param_1[0xec] = param_1 + 0xf7;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0xfc;
  param_1[0xfb] = puVar1;
  param_1[0xf9] = param_1 + 0x104;
  param_1[0xf8] = puVar1;
  param_1[0xf7] = puVar1;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x109;
  param_1[0x108] = puVar1;
  param_1[0x105] = puVar1;
  param_1[0x104] = puVar1;
  param_1[0x106] = param_1 + 0x111;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x116;
  param_1[0x115] = puVar1;
  param_1[0x112] = puVar1;
  param_1[0x111] = puVar1;
  param_1[0x113] = param_1 + 0x11e;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x123;
  param_1[0x122] = puVar1;
  param_1[0x11f] = puVar1;
  param_1[0x11e] = puVar1;
  param_1[0x120] = param_1 + 299;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x134;
  param_1[0x133] = puVar1;
  param_1[0x130] = puVar1;
  param_1[0x12f] = puVar1;
  param_1[0x131] = param_1 + 0x13c;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x141;
  param_1[0x140] = puVar1;
  param_1[0x13d] = puVar1;
  param_1[0x13c] = puVar1;
  param_1[0x13e] = param_1 + 0x241;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x246;
  param_1[0x245] = puVar1;
  param_1[0x242] = puVar1;
  param_1[0x241] = puVar1;
  param_1[0x243] = param_1 + 0x346;
  *(undefined2 *)puVar1 = 0;
  puVar1 = param_1 + 0x34b;
  param_1[0x34a] = puVar1;
  param_1[0x348] = param_1 + 1099;
  param_1[0x347] = puVar1;
  param_1[0x346] = puVar1;
  *(undefined2 *)puVar1 = 0;
  return;
}

// DestroyLangPrefixObj @ 0x0087e8f0 (SporeApp(V2).c:704453)
void DestroyLangPrefixObj(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x346];
  if (((2 < (int)(param_1[0x348] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x34a])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x241];
  if (((2 < (int)(param_1[0x243] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x245])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x13c];
  if (((2 < (int)(param_1[0x13e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x140])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12f];
  if (((2 < (int)(param_1[0x131] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x133])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11e];
  if (((2 < (int)(param_1[0x120] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x122])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x111];
  if (((2 < (int)(param_1[0x113] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x115])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x104];
  if (((2 < (int)(param_1[0x106] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != param_1[0x108])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xf7];
  if (((2 < (int)(param_1[0xf9] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xfb])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xea];
  if (((2 < (int)(param_1[0xec] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xee])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xdd];
  if (((2 < (int)(param_1[0xdf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xe1])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd0];
  if (((2 < (int)(param_1[0xd2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xd4])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc3];
  if (((2 < (int)(param_1[0xc5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[199]))
  {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb6];
  if (((2 < (int)(param_1[0xb8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xba])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa9];
  if (((2 < (int)(param_1[0xab] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xad])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x9c];
  if (((2 < (int)(param_1[0x9e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0xa0])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x8f];
  if (((2 < (int)(param_1[0x91] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x93])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x82];
  if (((2 < (int)(param_1[0x84] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x86])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x75];
  if (((2 < (int)(param_1[0x77] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x79])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x68];
  if (((2 < (int)(param_1[0x6a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x6c])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5b];
  if (((2 < (int)(param_1[0x5d] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x5f])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if (((2 < (int)(param_1[0x50] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x52])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x41];
  if (((2 < (int)(param_1[0x43] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x45])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x34];
  if (((2 < (int)(param_1[0x36] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x38])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x27];
  if (((2 < (int)(param_1[0x29] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x2b])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if (((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x1e])
     ) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if (((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x11]))
  {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if (((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0087f100 @ 0x0087f100 (SporeApp(V2).c:704753)
void FUN_0087f100(int param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(int *)(param_1 + 0xc) = param_1 + 0x418;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x42c);
  *(undefined2 **)(param_1 + 0x428) = puVar1;
  *(undefined2 **)(param_1 + 0x41c) = puVar1;
  *(undefined2 **)(param_1 + 0x418) = puVar1;
  *(int *)(param_1 + 0x420) = param_1 + 0x82c;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x840);
  *(undefined2 **)(param_1 + 0x83c) = puVar1;
  *(undefined2 **)(param_1 + 0x830) = puVar1;
  *(undefined2 **)(param_1 + 0x82c) = puVar1;
  *(int *)(param_1 + 0x834) = param_1 + 0xc40;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xc54);
  *(undefined2 **)(param_1 + 0xc50) = puVar1;
  *(undefined2 **)(param_1 + 0xc44) = puVar1;
  *(undefined2 **)(param_1 + 0xc40) = puVar1;
  *(int *)(param_1 + 0xc48) = param_1 + 0xc74;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xc88);
  *(undefined2 **)(param_1 + 0xc84) = puVar1;
  *(undefined2 **)(param_1 + 0xc78) = puVar1;
  *(undefined2 **)(param_1 + 0xc74) = puVar1;
  *(int *)(param_1 + 0xc7c) = param_1 + 0xca8;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xcbc);
  *(undefined2 **)(param_1 + 0xcb8) = puVar1;
  *(undefined2 **)(param_1 + 0xcac) = puVar1;
  *(undefined2 **)(param_1 + 0xca8) = puVar1;
  *(int *)(param_1 + 0xcb0) = param_1 + 0xcdc;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0xcf0);
  *(undefined2 **)(param_1 + 0xcec) = puVar1;
  *(int *)(param_1 + 0xce4) = param_1 + 0xd10;
  *(undefined2 **)(param_1 + 0xce0) = puVar1;
  *(undefined2 **)(param_1 + 0xcdc) = puVar1;
  *puVar1 = 0;
  return;
}

// FormatField_CopyFrom @ 0x0087f4f0 (SporeApp(V2).c:704969)
undefined4 * FormatField_CopyFrom(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  return this;
}

// FixedWString_CopyFrom @ 0x0087f550 (SporeApp(V2).c:704992)
undefined4 * FixedWString_CopyFrom(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    if (*(undefined2 **)this != *(undefined2 **)((int)this + 4)) {
      **(undefined2 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    FUN_0042f9d0(this,(undefined2 *)*param_1,(undefined2 *)param_1[1]);
  }
  return this;
}

// LocalePair_InitPair @ 0x0087f580 (SporeApp(V2).c:705007)
undefined4 * LocalePair_InitPair(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x34;
  *puVar1 = 0;
  FUN_0068cc10(this,(int *)*param_1,(int *)param_1[1]);
  puVar1 = (undefined2 *)((int)this + 0x48);
  *(undefined2 **)((int)this + 0x44) = puVar1;
  *(int *)((int)this + 0x3c) = (int)this + 0x448;
  *(undefined2 **)((int)this + 0x38) = puVar1;
  *(undefined4 *)((int)this + 0x34) = puVar1;
  *puVar1 = 0;
  FUN_0042f9d0((undefined4 *)((int)this + 0x34),(undefined2 *)*param_2,(undefined2 *)param_2[1]);
  return this;
}

// FUN_0087fab0 @ 0x0087fab0 (SporeApp(V2).c:705241) [frame]
void FUN_0087fab0(void *this, uint param_1_)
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
      FUN_0068d480(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_0087fb40 @ 0x0087fb40 (SporeApp(V2).c:705284) [ci_lift, unknown_ret]
undefined4 FUN_0087fb40_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_0087fb80;
    }
  }
  iVar3 = 0;
LAB_0087fb80: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x458,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_0087e0d0(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087fbe0 @ 0x0087fbe0 (SporeApp(V2).c:705313) [code_label, frame]
void FUN_0087fbe0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0087fc75();
  extern uint LAB_0087fccf();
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
          if (uVar3 != 0) goto LAB_0087fc75;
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
LAB_0087fc75: ;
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
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0087fccf;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0087fccf: ;
  FUN_0087fb40(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0087fe10 @ 0x0087fe10 (SporeApp(V2).c:705438)
void FUN_0087fe10(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0087fe10((undefined4 *)*param_1);
    iVar1 = param_1[0x11];
    puVar2 = (undefined4 *)param_1[1];
    if (((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != param_1[0x15])) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[4];
    if (((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[8])) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FormatNumberField @ 0x0087ff90 (SporeApp(V2).c:705505)
undefined4 FormatNumberField(void *param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_2;
  piVar2 = (int *)((int)piVar5 + (param_2[1] - (int)piVar5 >> 1) * 2);
  if (piVar5 == (int *)0x0) {
    return (uint)(uint3)(param_2[1] - (int)piVar5 >> 9) << 8;
  }
  if (param_2[0xf] < 0) {
    piVar2 = FUN_0068cc10(param_1,piVar5,piVar2);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  if ((short)*piVar5 == 0x2d) {
    FUN_0068c8c0(param_1,1,0x2d);
    piVar5 = (int *)((int)piVar5 + 2);
  }
  uVar1 = param_2[0xf];
  iVar4 = (int)uVar1 >> 0x1f;
  uVar3 = (int)piVar2 - (int)piVar5 >> 1;
  if ((iVar4 < 0) ||
     (((-1 < (int)uVar1 && (uVar1 <= uVar3)) || ((*(byte *)(param_2 + 0xd) & 2) == 0)))) {
    param_2 = piVar2;
    if (((-1 < (int)uVar1) && (-1 < (int)uVar1 || iVar4 < 0)) && ((iVar4 < 0 || (uVar1 < uVar3)))) {
      param_2 = (int *)((int)piVar5 + uVar1 * 2);
    }
  }
  else {
    FUN_0068c8c0(param_1,uVar1 - uVar3,0x30);
    param_2 = piVar2;
  }
  piVar2 = FUN_0068cc10(param_1,piVar5,param_2);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00880040 @ 0x00880040 (SporeApp(V2).c:705547) [frame]
undefined4 * FUN_00880040(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) &&
       (uVar3 = FUN_005e9260((ushort *)piVar2[4],piVar2[5],(ushort *)*param_3,param_3[1]),
       (int)uVar3 < 0)) {
      FUN_0087fb40(this,param_1,piVar2,param_3,'\0');
      return param_1;
    }
    FUN_0087fbe0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar3 = FUN_005e9260((ushort *)param_2[4],param_2[5],(ushort *)*param_3,param_3[1]);
  if (((int)uVar3 < 0) &&
     (uVar3 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)piVar2[4],piVar2[5]),
     (int)uVar3 < 0)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar2;
    }
    FUN_0087fb40(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_0087fbe0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00880170 @ 0x00880170 (SporeApp(V2).c:705587) [code_label, frame]
undefined4 FUN_00880170(void *param_1, uint *param_2, int *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_008802c1();
  int *piVar1;
  int *piVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int **, 0x78)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FARR(undefined2, [16], 0x6c)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  piVar1 = (int *)param_3[0x11];
  piVar2 = (int *)*param_2;
  if ((param_3[0xd] & 0x20U) != 0) {
    if (piVar2 < piVar1) {
      if ((param_3[0xd] & 0x10U) == 0) {
        FUN_0068cc10(param_1,piVar2,piVar1);
      }
      param_2[1] = param_2[1] - ((int)((param_3[0x12] - *param_2) + 2) >> 1);
      *param_2 = param_3[0x12] + 2;
    }
    uVar5 = param_2[1];
    if ((uVar5 != 0) && (psVar3 = (short *)*param_2, *psVar3 != 0)) {
      if (param_5 == 0) {
        psVar6 = psVar3 + uVar5;
      }
      else {
        psVar6 = *(short **)(param_5 + 0x44);
      }
      if (psVar3 < psVar6) {
        if ((*(byte *)(param_3 + 0xd) & 8) == 0) {
          param_2[1] = uVar5 - ((param_3[0x12] - (int)psVar3) + 2 >> 1);
          iVar4 = param_3[0x12];
          *param_2 = iVar4 + 2U;
          return CONCAT31((int3)(iVar4 + 2U >> 8),1);
        }
        if (param_5 == 0) {
          *param_2 = (uint)(psVar3 + uVar5);
          param_2[1] = 0;
          return CONCAT31((int3)((uint)(psVar3 + uVar5) >> 8),1);
        }
        uVar5 = uVar5 - ((*(int *)(param_5 + 0x48) - (int)psVar3) + 2 >> 1);
        param_2[1] = uVar5;
        *param_2 = *(int *)(param_5 + 0x48) + 2;
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
    goto LAB_00880480;
  }
  if (piVar2 < piVar1) {
    FUN_0068cc10(param_1,piVar2,piVar1);
    param_2[1] = param_2[1] - ((int)((param_3[0x12] - *param_2) + 2) >> 1);
    *param_2 = param_3[0x12] + 2;
  }
  switch(param_3[0xe]) {
  case 1: ;
    FUN_0087deb0(param_1,param_3,'\0');
    break;
  case 2: ;
  case 3: ;
    FUN_0087deb0(param_1,param_3,'\x01');
    break;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 0xb: ;
    FormatNumberField(param_1,param_3);
    break;
  case 8: ;
LAB_008802c1: ;
    FUN_0087e060(param_1,param_3);
    break;
  case 9: ;
  case 10: ;
    if ((*(byte *)(param_3 + 0xd) & 0x40) == 0) goto LAB_008802c1;
    FormatNumberField(param_1,param_3);
    break;
  case 0xc: ;
    if (*param_3 != param_3[1]) goto LAB_008802c1;
    FormatField_CopyFrom(&local_4c,param_3);
    FUN_00696320(&local_4c,(undefined4 *)&DAT_0165077c);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  case 0xd: ;
    FormatField_CopyFrom(&local_4c,param_3);
    FUN_00696320(&local_4c,(undefined4 *)&DAT_016507e4);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  case 0xe: ;
    FormatField_CopyFrom(&local_4c,param_3);
    FUN_0087dce0(&local_4c,(short *)&DAT_014278e0);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  default: ;
    FormatField_CopyFrom(&local_4c,param_3);
    if ((int)local_10 < 1) {
      local_10 = 5;
    }
    local_80 = (int *)local_6c;
    local_78 = &local_4c;
    local_6c[0] = 0;
    local_7c = local_80;
    local_70 = local_80;
    FUN_0068c8c0(&local_80,local_10,0x2a);
    if (local_4c != local_48) {
      *(undefined2 *)local_4c = 0;
      local_48 = local_4c;
    }
    FUN_0068cc10(&local_4c,local_80,local_7c);
    if (((2 < (int)((int)local_78 - (int)local_80 & 0xfffffffeU)) && (local_80 != (int *)0x0)) &&
       (local_80 != local_70)) {
      FUN_00f47380((int)local_80);
    }
    FUN_0068cc10(param_1,local_4c,local_48);
    if (((2 < (int)(local_44 - (int)local_4c & 0xfffffffeU)) && (local_4c != (int *)0x0)) &&
       (local_4c != local_3c)) {
      FUN_00f47380((int)local_4c);
    }
  }
  uVar5 = param_3[0x12];
  if (*param_2 < uVar5) {
    uVar5 = (int)((uVar5 - *param_2) + 2) >> 1;
    param_2[1] = param_2[1] - uVar5;
    *param_2 = param_3[0x12] + 2;
  }
LAB_00880480: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_10

// FUN_00880610 @ 0x00880610 (SporeApp(V2).c:705789) [code_label, frame]
int * FUN_00880610(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x860);
  extern uint LAB_00880731();
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_860 GHIDRA_FVAR(int *, 0x860)
#define local_85c GHIDRA_FVAR(undefined2 *, 0x85c)
#define local_858 GHIDRA_FVAR(undefined2 *, 0x858)
#define local_854 GHIDRA_FVAR(int *, 0x854)
#define local_84c GHIDRA_FVAR(undefined2 *, 0x84c)
#define local_848 GHIDRA_FARR(undefined2, [512], 0x848)
#define local_448 GHIDRA_FARR(int, [2], 0x448)
#define local_440 GHIDRA_FVAR(int, 0x440)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_40c GHIDRA_FVAR(int, 0x40c)
#define local_404 GHIDRA_FVAR(int, 0x404)
  
  FUN_005e97e0(this,&local_860,param_1);
  piVar3 = local_860;
  if (local_860 != (int *)((int)this + 4)) {
    uVar1 = FUN_005e9260((ushort *)*param_1,param_1[1],(ushort *)local_860[4],local_860[5]);
    if (-1 < (int)uVar1) goto LAB_00880731;
  }
  local_85c = local_848;
  local_854 = local_448;
  local_848[0] = 0;
  local_858 = local_85c;
  local_84c = local_85c;
  puVar2 = LocalePair_InitPair(local_448,param_1,&local_85c);
  local_860 = (int *)((uint)local_860 & 0xffffff00);
  FUN_00880040(this,&local_860,piVar3,puVar2);
  piVar3 = local_860;
  if (((2 < (int)(local_40c - local_414 & 0xfffffffeU)) && (local_414 != 0)) &&
     (local_414 != local_404)) {
    FUN_00f47380(local_414);
  }
  if (((2 < (int)(local_440 - local_448[0] & 0xfffffffeU)) && (local_448[0] != 0)) &&
     (local_448[0] != local_438)) {
    FUN_00f47380(local_448[0]);
  }
  if (((2 < (int)((int)local_854 - (int)local_85c & 0xfffffffeU)) &&
      (local_85c != (undefined2 *)0x0)) && (local_85c != local_84c)) {
    FUN_00f47380((int)local_85c);
  }
LAB_00880731: ;
  return piVar3 + 0x11;
}
#undef local_860
#undef local_85c
#undef local_858
#undef local_854
#undef local_84c
#undef local_848
#undef local_448
#undef local_440
#undef local_438
#undef local_414
#undef local_40c
#undef local_404

// FUN_00881720 @ 0x00881720 (SporeApp(V2).c:706420) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00881720_ghidra(long param_1, long param_2, int param_3, wchar_t *param_4, uint param_5, int param_6)
{
  return (undefined4)FUN_008813e0(param_1,param_2,param_3,param_4,param_5,param_6);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00881c50 @ 0x00881c50 (SporeApp(V2).c:706684) [code_label, frame, regvars]
int FUN_00881c50(double param_1, wchar_t *param_2, uint param_3, int param_4, short *param_5)
{
  GHIDRA_FRAME(0x370);
  extern uint LAB_0087f0e0();
  BADSPACEBASE *register0x00000010 = 0;
  wint_t _C;
  short sVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  wint_t *pwVar7;
  uint *puVar8;
  undefined1 *puVar9;
  int iVar10;
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(wint_t *, 0x36c)
#define local_368 GHIDRA_FVAR(short *, 0x368)
#define local_364 GHIDRA_FVAR(int, 0x364)
#define local_360 GHIDRA_FARR(wint_t, [128], 0x360)
#define local_260 GHIDRA_FARR(int, [13], 0x260)
#define local_22c GHIDRA_FARR(uint, [139], 0x22c)
  
  iVar6 = -1;
  if ((param_2 != (wchar_t *)0x0) && (param_5 != (short *)0x0)) {
    pwVar7 = local_360;
    FUN_0092d9b0(param_1,(short *)pwVar7,0x80,10,'\0');
    while ((local_360[0] != 0 &&
           (((_C = *pwVar7, _C == 0x2d || (_C == 0x2b)) || (iVar4 = iswctype(_C,4), iVar4 != 0)))))
    {
      pwVar7 = pwVar7 + 1;
      local_360[0] = *pwVar7;
    }
    local_36c = pwVar7;
    if (*pwVar7 != 0) {
      local_36c = pwVar7 + 1;
    }
    *pwVar7 = 0;
    _vector_constructor_iterator_(local_260,0x4c,8,(_func_void_ptr_void_ptr *)&LAB_0087f0e0);
    local_370 = 8;
    cVar3 = FUN_0087d6d0((int)param_5,(int)local_260,&local_370,(int *)&local_368);
    iVar4 = local_370;
    if ((cVar3 != '\0') && (local_368 == (short *)0x0)) {
      FUN_0087f370((int)local_260,local_370,param_4);
      psVar5 = param_5;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      local_364 = (int)psVar5 - (int)(param_5 + 1) >> 1;
      local_368 = param_5;
      iVar6 = -1;
      iVar10 = 0;
      bVar2 = true;
      if (0 < iVar4) {
        puVar8 = local_22c;
        do {
          switch(puVar8[1]) {
          case 1: ;
          case 2: ;
            FUN_0087e080(puVar8 + -0xd,(int *)local_360);
            break;
          case 3: ;
            FUN_0087e080(puVar8 + -0xd,(int *)local_36c);
            if (((*puVar8 & 1) != 0) && (*local_36c == 0)) {
              *puVar8 = *puVar8 | 0x20;
              bVar2 = false;
            }
            break;
          case 0xd: ;
            iVar6 = iVar10;
          }
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 0x13;
        } while (iVar10 < local_370);
        if ((0 < iVar6) && (!bVar2)) {
          if ((local_22c[iVar6 * 0x13] & 1) != 0) {
            local_22c[iVar6 * 0x13] = local_22c[iVar6 * 0x13] | 0x20;
          }
        }
      }
      iVar6 = FUN_008804d0(param_2,param_3,(uint *)&local_368,local_260,local_370);
    }
    iVar4 = 7;
    puVar9 = (undefined1 *)register0x00000010;
    do {
      iVar10 = *(int *)(puVar9 + -0x4c);
      if (((2 < (int)(*(int *)(puVar9 + -0x44) - iVar10 & 0xfffffffeU)) && (iVar10 != 0)) &&
         (iVar10 != *(int *)(puVar9 + -0x3c))) {
        FUN_00f47380(iVar10);
      }
      iVar4 = iVar4 + -1;
      puVar9 = puVar9 + -0x4c;
    } while (-1 < iVar4);
  }
  return iVar6;
}
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_260
#undef local_22c

// FormatCurrencyDefault @ 0x00881ed0 (SporeApp(V2).c:706792)
#undef DAT_01650540
#define DAT_01650540 (*(short * *)GIMG(0x1650540))
void FormatCurrencyDefault(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,DAT_01650540);
  return;
}
#undef DAT_01650540
#define DAT_01650540 (*(undefined4 *)GIMG(0x1650540))

// FormatCurrencyAlt @ 0x00881f00 (SporeApp(V2).c:706801)
#undef DAT_01650574
#define DAT_01650574 (*(short * *)GIMG(0x1650574))
void FormatCurrencyAlt(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,DAT_01650574);
  return;
}
#undef DAT_01650574
#define DAT_01650574 (*(undefined4 *)GIMG(0x1650574))

// EA_Locale_InstallFallback @ 0x00883780 (SporeApp(V2).c:707735) [global_type_by_use]
#undef DAT_01650408
#undef _DAT_015491b0
#define DAT_01650408 (*(undefined4 * *)GIMG(0x1650408))
#define _DAT_015491b0 (*(undefined4 *)GIMG(0x15491b0))
undefined4 EA_Locale_InstallFallback(void)
{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)FUN_0087d9a0(&DAT_01650408,&PTR_DAT_015490e4);
  if ((char)ppuVar1 == '\0') {
    FUN_00882b30((undefined2 **)&PTR_DAT_015490e4,0,0);
    if (DAT_01650408 != DAT_0165040c) {
      *DAT_01650408 = 0;
      DAT_0165040c = DAT_01650408;
    }
    FUN_0068cc10(&DAT_01650408,(int *)PTR_DAT_015490e4,(int *)PTR_DAT_015490e8);
    FUN_0087fe10(DAT_015491a8);
    PTR_LOOP_015491a0 = (undefined *)&PTR_LOOP_015491a0;
    PTR_LOOP_015491a4 = (undefined *)&PTR_LOOP_015491a0;
    DAT_015491a8 = (undefined4 *)0x0;
    DAT_015491ac = 0;
    _DAT_015491b0 = 0;
    FUN_0087fe10(DAT_0154918c);
    ppuVar1 = &PTR_LOOP_01549184;
    DAT_0154918c = (undefined4 *)0x0;
    DAT_01549190 = 0;
    DAT_01549194 = 0;
    PTR_LOOP_01549184 = (undefined *)&PTR_LOOP_01549184;
    PTR_LOOP_01549188 = (undefined *)&PTR_LOOP_01549184;
  }
  return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
}
#undef DAT_01650408
#undef _DAT_015491b0
#define DAT_01650408 (*(undefined4 *)GIMG(0x1650408))

// FUN_00883b00 @ 0x00883b00 (SporeApp(V2).c:707832)
int * FUN_00883b00(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0x18 + param_1;
  if (uVar4 < 8) {
    *(int *)this = *(int *)this + param_1 * 0x18;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 7U)) >> 3) + -0x200000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0xc0;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -8) * 0x18;
  return this;
}

// FUN_00883c60 @ 0x00883c60 (SporeApp(V2).c:707897) [ci_lift, regvars]
void FUN_00883c60_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x30;
    }
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x30;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028[-6] = in_stack_00000018[-6];
    in_stack_00000028[-5] = in_stack_00000018[-5];
    in_stack_00000028[-4] = in_stack_00000018[-4];
    in_stack_00000028[-3] = in_stack_00000018[-3];
    in_stack_00000028[-2] = in_stack_00000018[-2];
    in_stack_00000028[-1] = in_stack_00000018[-1];
    in_stack_00000018 = in_stack_00000018 + -6;
    in_stack_00000028 = in_stack_00000028 + -6;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_00883d30 @ 0x00883d30 (SporeApp(V2).c:707938)
void FUN_00883d30(int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_2;
    piVar1[3] = param_2[1];
    piVar1[4] = param_2[2];
    piVar1[5] = param_2[3];
    piVar1[6] = param_2[4];
  }
  *piVar1 = param_1;
  piVar1[1] = *(int *)(param_1 + 4);
  **(int **)(param_1 + 4) = (int)piVar1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}

// FUN_00883d90 @ 0x00883d90 (SporeApp(V2).c:707960) [frame]
int * FUN_00883d90(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)this;
  local_c = *(undefined4 *)((int)this + 4);
  local_8 = *(undefined4 *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  piVar2 = FUN_00883b00(&local_10,param_2);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// sym_8_DoReallocPtrArray_02c340 @ 0x00883de0 (SporeApp(V2).c:707985) [regvars]
void sym_8_DoReallocPtrArray_02c340(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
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
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"EASTL",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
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

// FUN_00883f10 @ 0x00883f10 (SporeApp(V2).c:708043) [frame]
void FUN_00883f10(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 3) + 1;
  local_8 = (param_1 >> 3) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"EASTL",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 7) * 0x18;
  return;
}
#undef local_8
#undef local_4

// FUN_00884080 @ 0x00884080 (SporeApp(V2).c:708099) [ci_lift]
undefined4 * FUN_00884080_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00883c60(param_1,param_2);
  return param_1;
}

// FUN_008841f0 @ 0x008841f0 (SporeApp(V2).c:708154)
void FUN_008841f0(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0x18;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xc0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00884260 @ 0x00884260 (SporeApp(V2).c:708189)
int * FUN_00884260(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_3;
    piVar1[3] = param_3[1];
    piVar1[4] = param_3[2];
    piVar1[5] = param_3[3];
    piVar1[6] = param_3[4];
  }
  *piVar1 = param_2;
  piVar1[1] = *(int *)(param_2 + 4);
  **(int **)(param_2 + 4) = (int)piVar1;
  *(int **)(param_2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  return param_1;
}

// sym_8_DoPushFront @ 0x008842e0 (SporeApp(V2).c:708212)
void sym_8_DoPushFront(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  uVar1 = param_1[4];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[5];
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    sym_8_DoReallocPtrArray_02c340(this,1,0);
  }
  uVar8 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar8;
  piVar9 = (int *)(*(int *)((int)this + 0x14) + -4);
  *(int **)((int)this + 0x14) = piVar9;
  iVar7 = *piVar9;
  *(int *)((int)this + 0xc) = iVar7;
  *(int *)((int)this + 0x10) = iVar7 + 0xc0;
  puVar10 = (undefined4 *)(iVar7 + 0xa8);
  *(undefined4 **)((int)this + 8) = puVar10;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = uVar5;
    *(undefined4 *)(iVar7 + 0xac) = uVar2;
    *(undefined4 *)(iVar7 + 0xb0) = uVar3;
    *(undefined4 *)(iVar7 + 0xb4) = uVar4;
    *(undefined4 *)(iVar7 + 0xb8) = uVar1;
    *(undefined4 *)(iVar7 + 0xbc) = uVar6;
  }
  return;
}

// FUN_00884390 @ 0x00884390 (SporeApp(V2).c:708257)
void FUN_00884390(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  uVar1 = param_1[4];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[5];
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    sym_8_DoReallocPtrArray_02c340(this,1,1);
  }
  uVar9 = DoAllocateBuckets_e68c90(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar9;
  puVar7 = *(undefined4 **)((int)this + 0x18);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = uVar5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    puVar7[4] = uVar1;
    puVar7[5] = uVar6;
  }
  piVar10 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar10;
  iVar8 = *piVar10;
  *(int *)((int)this + 0x1c) = iVar8;
  *(int *)((int)this + 0x20) = iVar8 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_008844d0 @ 0x008844d0 (SporeApp(V2).c:708313) [ci_lift]
undefined4 * FUN_008844d0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_00884080(param_1,param_2);
  return param_1;
}

// sym_8_push_front_02d540 @ 0x008848a0 (SporeApp(V2).c:708497)
void sym_8_push_front_02d540(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != *(int *)((int)this + 0xc)) {
    puVar2 = (undefined4 *)(iVar1 + -0x18);
    *(undefined4 **)((int)this + 8) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      *(undefined4 *)(iVar1 + -0x14) = param_1[1];
      *(undefined4 *)(iVar1 + -0x10) = param_1[2];
      *(undefined4 *)(iVar1 + -0xc) = param_1[3];
      *(undefined4 *)(iVar1 + -8) = param_1[4];
      *(undefined4 *)(iVar1 + -4) = param_1[5];
    }
    return;
  }
  sym_8_DoPushFront(this,param_1);
  return;
}

// FUN_008848e0 @ 0x008848e0 (SporeApp(V2).c:708523)
void FUN_008848e0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if (puVar1 + 6 != *(undefined4 **)((int)this + 0x20)) {
    *(undefined4 **)((int)this + 0x18) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
    }
    return;
  }
  FUN_00884390(this,param_1);
  return;
}

// FUN_008849a0 @ 0x008849a0 (SporeApp(V2).c:708558) [ci_lift]
undefined4 * FUN_008849a0_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  FUN_008844d0(param_1,param_2);
  return param_1;
}

// FUN_00884d90 @ 0x00884d90 (SporeApp(V2).c:708751)
void FUN_00884d90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      puVar2[3] = puVar2[-2];
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x14;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00884e58;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x14,"EASTL",0);
LAB_00884e58: ;
  puVar3 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
  }
  uVar4 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 5;
  return;
}

// FUN_00884ed0 @ 0x00884ed0 (SporeApp(V2).c:708816)
undefined4 * FUN_00884ed0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  FUN_00884920(param_1,(undefined4 *)*param_2,param_2[1],(undefined4 *)param_2[2],
               (undefined4 *)param_2[3],(undefined4 *)*param_3);
  return param_1;
}

// FUN_00884f40 @ 0x00884f40 (SporeApp(V2).c:708826) [ci_lift, frame]
void FUN_00884f40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_008849a0(local_10,(undefined4 *)*param_1);
  return;
}
#undef local_10

// FUN_00885390 @ 0x00885390 (SporeApp(V2).c:709017)
undefined4 * FUN_00885390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00884fb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008859e0 @ 0x008859e0 (SporeApp(V2).c:709258)
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
void FUN_008859e0(undefined4 param_1)
{
  DAT_016514ec = param_1;
  return;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

// FUN_008859f0 @ 0x008859f0 (SporeApp(V2).c:709267)
undefined4 FUN_008859f0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  if (fVar1 == fVar2) {
    fVar1 = param_1[1];
    fVar2 = param_2[1];
    if (fVar1 == fVar2) {
      fVar1 = param_1[2];
      fVar2 = param_2[2];
      if (fVar1 == fVar2) {
        bVar4 = param_2[3] == param_1[3];
        bVar3 = param_2[3] < param_1[3];
      }
      else {
        bVar4 = fVar2 == fVar1;
        bVar3 = fVar2 < fVar1;
      }
    }
    else {
      bVar4 = fVar2 == fVar1;
      bVar3 = fVar2 < fVar1;
    }
  }
  else {
    bVar4 = fVar2 == fVar1;
    bVar3 = fVar2 < fVar1;
  }
  if (!bVar3 && !bVar4) {
    return 1;
  }
  return 0;
}

// GetDefaultLayout @ 0x00885ad0 (SporeApp(V2).c:709335) [ci_lift, unknown_ret]
undefined4 GetDefaultLayout_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  if ((DAT_016514e0 == (undefined *)0x0) && (param_1 != '\0')) {
    DAT_016514e0 = &DAT_016514f0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00885b70 @ 0x00885b70 (SporeApp(V2).c:709384) [vcall_this]
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
void FUN_00885b70(void)
{
  int *piVar1;
  int *piVar2;
  
  if (DAT_016514dc != (int *)0x0) {
    if (DAT_016514d8 == DAT_016514dc) {
      DAT_016514d8 = (int *)0x0;
    }
    (**(code **)(*DAT_016514dc + 0xc))((void *)(DAT_016514dc));
    piVar2 = DAT_016514ec;
    piVar1 = DAT_016514dc;
    if (DAT_016514dc != (int *)0x0) {
      (**(code **)*DAT_016514dc)((void *)(DAT_016514dc), 0);
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar1,0);
    }
    DAT_016514dc = (int *)0x0;
  }
  return;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

// IsCharZeroWidth @ 0x00885c20 (SporeApp(V2).c:709426)
undefined4 IsCharZeroWidth(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((((uVar1 & 0xffffff80) != 0x2000) ||
      ((((4 < uVar1 - 0x200b && (4 < uVar1 - 0x202a)) && (3 < uVar1 - 0x2060)) &&
       (param_1 != 0x2028)))) && (((param_1 != 0xad && (param_1 != 0x34f)) && (param_1 != 0xfeff))))
  {
    return 0;
  }
  return 1;
}

// FUN_00885c90 @ 0x00885c90 (SporeApp(V2).c:709443)
undefined4 FUN_00885c90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1d8);
}

// GetFontDescription @ 0x00885cb0 (SporeApp(V2).c:709451)
undefined1 GetFontDescription(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(short *)((int)this + 0x48) != 0) {
    puVar2 = (undefined4 *)((int)this + 0x48);
    for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return 1;
  }
  return 0;
}

// sym_0_pair_17fe00 @ 0x00885d30 (SporeApp(V2).c:709479) [ci_lift, unknown_ret]
undefined4 sym_0_pair_17fe00_ghidra(void *this, undefined2 *param_1, undefined4 *param_2)
{
  *(undefined2 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  *(undefined4 *)((int)this + 0xc) = param_2[2];
  *(undefined4 *)((int)this + 0x10) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = param_2[4];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00885dd0 @ 0x00885dd0 (SporeApp(V2).c:709506) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00885dd0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x1c) + 8))((void *)(*(int *)(param_1 + 0x1c)), 0x1c,0,*(undefined4 *)(param_1 + 0x20));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[5] = puVar2[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// DoFreeNodes_180b10 @ 0x00885e20 (SporeApp(V2).c:709529) [vcall_this]
void DoFreeNodes_180b10(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x1c);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00885e70 @ 0x00885e70 (SporeApp(V2).c:709554) [ci_lift, regvars, vcall_this]
void FUN_00885e70_ghidra(void *this, uint param_1)
{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 0xc);
        *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00885f20 @ 0x00885f20 (SporeApp(V2).c:709595) [vcall_this]
void FUN_00885f20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00885f20(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x1c);
    param_1 = puVar1;
  }
  return;
}

// FUN_00885f60 @ 0x00885f60 (SporeApp(V2).c:709611) [vcall_this]
void FUN_00885f60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00885f60(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x14);
    param_1 = puVar1;
  }
  return;
}

// FUN_00885fa0 @ 0x00885fa0 (SporeApp(V2).c:709627)
void FUN_00885fa0(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,"EASTL",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}

// FUN_00886100 @ 0x00886100 (SporeApp(V2).c:709647) [code_label]
bool FUN_00886100(void *this, uint param_1_, uint param_2)
{
  ushort param_1 = (ushort)param_1_;
  extern uint LAB_00886133();
  int *piVar1;
  
  if (param_1 < 0x80) {
    return true;
  }
  if (param_2 < 0x1f) {
    if (((param_2 != 0x1e) && (param_2 != 0)) && (param_2 != 0x15)) {
LAB_00886133: ;
      if (param_2 < 0x40) {
        return (*(uint *)((int)this + (param_2 >> 5) * 4 + 0x18) & 1 << ((byte)param_2 & 0x1f)) != 0
        ;
      }
      return false;
    }
  }
  else {
    if (param_2 != 0xffffffff) goto LAB_00886133;
    if (param_1 == 0xffff) {
      return true;
    }
  }
  piVar1 = (int *)FUN_005e90a0((void *)((int)this + 0x1b8),(int *)&param_2,&param_1);
  return *piVar1 != (int)this + 0x1bc;
}

// find_1814a0 @ 0x00886190 (SporeApp(V2).c:709677) [ci_lift, unknown_ret]
undefined4 find_1814a0_ghidra(void *this, int *param_1, ushort *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((*(ushort *)(puVar2 + 4) < *param_2) ||
         ((*(ushort *)(puVar2 + 4) <= *param_2 && (*(ushort *)((int)puVar2 + 0x12) < param_2[1]))))
      {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && (*(ushort *)(puVar4 + 4) <= *param_2)) &&
     ((*(ushort *)(puVar4 + 4) < *param_2 || (*(ushort *)((int)puVar4 + 0x12) <= param_2[1])))) {
    *param_1 = (int)puVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00886200 @ 0x00886200 (SporeApp(V2).c:709713) [ci_lift, frame]
int * FUN_00886200_ghidra(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      sym_1_set_capacity_0cb390(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_008862a0 @ 0x008862a0 (SporeApp(V2).c:709766) [ci_lift, regvars, vcall_this]
void FUN_008862a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2, ushort *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  undefined4 *unaff_EBP;
  int iVar2;
  int *unaff_retaddr;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if ((*(ushort *)(param_2 + 4) <= *param_3) &&
       ((*(ushort *)(param_2 + 4) < *param_3 || (*(ushort *)((int)param_2 + 0x12) <= param_3[1]))))
    {
      iVar2 = 1;
      goto LAB_008862dd;
    }
  }
  iVar2 = 0;
LAB_008862dd: ;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x1c,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *unaff_retaddr;
    piVar1[5] = unaff_retaddr[1];
    piVar1[6] = unaff_retaddr[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// FUN_00886330 @ 0x00886330 (SporeApp(V2).c:709800) [ci_lift, regvars, vcall_this]
void FUN_00886330_ghidra(void *this, undefined4 param_1, undefined4 *param_2, ushort *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EBP;
  int *unaff_retaddr;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     (*(ushort *)(param_2 + 4) <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x14,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *unaff_retaddr;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// find_181c80 @ 0x00886430 (SporeApp(V2).c:709829) [ci_lift, code_label, unknown_ret]
undefined4 find_181c80_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  extern uint LAB_0088646c();
  int iVar1;
  uint uVar2;
  ushort *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(ushort **)(iVar1 + uVar2 * 4); local_8 != (ushort *)0x0;
      local_8 = *(ushort **)(local_8 + 0xc)) {
    if (*param_2 == *local_8) goto LAB_0088646c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (ushort *)*local_4;
LAB_0088646c: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00886490 @ 0x00886490 (SporeApp(V2).c:709854) [ci_lift, frame]
void FUN_00886490_ghidra(void *this, int *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = (uint)uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (ushort *)*puVar1;
  while( true ) {
    if (puVar4 == (ushort *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00885dd0((int)this);
      if (local_8[0] != '\0') {
        uVar7 = (uint)uVar3 % local_4;
        FUN_00885e70(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = *(ushort **)(puVar4 + 0xc);
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// sym_1_swap_0cad50 @ 0x00886560 (SporeApp(V2).c:709901)
void sym_1_swap_0cad50(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    FUN_00886200(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}

// FUN_008865b0 @ 0x008865b0 (SporeApp(V2).c:709926)
undefined4 * FUN_008865b0(void *this, undefined4 *param_1, ushort *param_2)
{
  bool bVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if ((*param_2 < *(ushort *)(piVar3 + 4)) ||
         ((*param_2 <= *(ushort *)(piVar3 + 4) && (param_2[1] < *(ushort *)((int)piVar3 + 0x12)))))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_008862a0(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((*puVar2 <= *(ushort *)(piVar4 + 4)) &&
     ((*puVar2 < *(ushort *)(piVar4 + 4) || (puVar2[1] <= *(ushort *)((int)piVar4 + 0x12))))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_008862a0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00886690 @ 0x00886690 (SporeApp(V2).c:709981) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00886690_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  ushort *puVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  int iVar4;
  bool bVar5;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar5 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar5 = *param_2 < *(ushort *)(piVar2 + 4);
      if (bVar5) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar5) {
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_00886330(this,&param_2,piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*(ushort *)(piVar3 + 4) < *puVar1) {
    if ((piVar2 == (int *)((int)this + 4)) || (*puVar1 < *(ushort *)(piVar2 + 4))) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                              ((void *)(*(int *)((int)this + 0x18)), 0x14,0,*(undefined4 *)((int)this + 0x1c));
    if (piVar3 + 4 != (int *)0x0) {
      piVar3[4] = *unaff_EBX;
    }
    eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *unaff_EBP = piVar3;
    *(undefined1 *)(unaff_EBP + 1) = 1;
    return unaff_EBP;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_00886780 @ 0x00886780 (SporeApp(V2).c:710043)
undefined4 * FUN_00886780(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00885fa0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// EA_Text_BmpTextureInfo_dtor_BmpTextureInfo @ 0x008867e0 (SporeApp(V2).c:710070) [ci_lift, vcall_unknown_this]
void FUN_008867e0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014279a0;
  iVar1 = param_1[0xaf];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0xb2] + 0xc))(iVar1,(param_1[0xb1] - iVar1 >> 2) * 4);
  }
  iVar1 = param_1[0x68];
  if (((2 < (int)(param_1[0x6a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x6c])
     ) {
    FUN_00f47380(iVar1);
  }
  FUN_00889fb0(param_1);
  return;
}

// FUN_00886850 @ 0x00886850 (SporeApp(V2).c:710091) [frame]
uint FUN_00886850(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = (uint *)find_181c80((void *)((int)this + 0x128),local_8,(ushort *)&param_1);
  uVar1 = *puVar3;
  if (uVar1 != *(uint *)(*(int *)((int)this + 300) + *(int *)((int)this + 0x130) * 4)) {
    *param_2 = *(undefined4 *)(uVar1 + 4);
    param_2[1] = *(undefined4 *)(uVar1 + 8);
    param_2[2] = *(undefined4 *)(uVar1 + 0xc);
    param_2[3] = *(undefined4 *)(uVar1 + 0x10);
    uVar2 = *(undefined4 *)(uVar1 + 0x14);
    param_2[4] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8

// FUN_008868b0 @ 0x008868b0 (SporeApp(V2).c:710115) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_008868b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
  LPCRITICAL_SECTION p_Stack_14;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  piVar3 = (int *)FUN_00892970((void *)((int)this + 0x14c),&local_8,(ushort *)&param_2);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(*(int *)((int)this + 0x150) + *(int *)((int)this + 0x154) * 4)) {
    iVar2 = *(int *)(*(int *)((int)this + 400) + *(char *)(iVar1 + 4) * 4);
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_2,(float *)((int)this + 0x108));
    *(undefined4 *)((int)this + 0x100) = (int)(longlong)ROUND(*(float *)((int)this + 0x108));
    *(int *)((int)this + 0x104) = (int)(longlong)ROUND(*(float *)((int)this + 0x10c));
    *(int *)((int)this + 0x124) = *(int *)(iVar2 + 0x48) * 4;
    *(undefined4 *)((int)this + 0x120) = 0x20;
    *(int *)((int)this + 0x11c) =
         *(int *)(iVar2 + 700) +
         (((*(int *)(iVar1 + 4) >> 0x14) - (int)(longlong)ROUND(*(float *)((int)this + 0x114))) *
          *(int *)(iVar2 + 0x48) + ((*(int *)(iVar1 + 4) << 0xc) >> 0x14) +
         (int)*(float *)((int)this + 0x110)) * 4;
    *piStack_4 = (int)this + 0x100;
    LeaveCriticalSection(p_Stack_14);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return extraout_EAX_00 & 0xffffff00;
}
#undef local_8
#undef piStack_4

// FUN_00886a10 @ 0x00886a10 (SporeApp(V2).c:710152) [ci_lift]
int * FUN_00886a10_ghidra(void *this, int *param_1, ushort *param_2)
{
  FUN_00886490(this,param_1,param_2);
  return param_1;
}

// FUN_00886a40 @ 0x00886a40 (SporeApp(V2).c:710161) [ci_lift]
undefined4 * FUN_00886a40_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  FUN_008929d0(this,param_1,param_2);
  return param_1;
}

// FUN_00886a70 @ 0x00886a70 (SporeApp(V2).c:710170)
undefined4 * FUN_00886a70(void *this, undefined4 *param_1, ushort *param_2)
{
  FUN_008865b0(this,param_1,param_2);
  return param_1;
}

// FUN_00886aa0 @ 0x00886aa0 (SporeApp(V2).c:710179) [ci_lift]
undefined4 * FUN_00886aa0_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  FUN_00886690(this,param_1,param_2);
  return param_1;
}

// FUN_00886ad0 @ 0x00886ad0 (SporeApp(V2).c:710188)
undefined4 * FUN_00886ad0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00889f10(param_1);
  puVar1 = param_1 + 0x6d;
  *param_1 = &PTR_FUN_014279a0;
  param_1[0x6c] = puVar1;
  param_1[0x69] = puVar1;
  param_1[0x68] = puVar1;
  param_1[0x6a] = (int)param_1 + 0x2b6;
  *(undefined2 *)puVar1 = 0;
  param_1[0xae] = 0;
  uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = uVar2;
  param_1[0xb3] = 0;
  param_1[0xc] = param_1[0x68];
  *(undefined1 *)((int)param_1 + 0x19f) = 0;
  return param_1;
}

// FUN_00886b50 @ 0x00886b50 (SporeApp(V2).c:710216)
undefined4 * FUN_00886b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_Text_BmpTextureInfo_dtor_BmpTextureInfo(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00886d40 @ 0x00886d40 (SporeApp(V2).c:710301) [ci_lift, frame]
int FUN_00886d40_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FARR(ushort, [2], 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  find_181c80(this,local_24,param_1);
  if (local_24[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18[0] = *param_1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00886490(this,local_24,local_18);
  }
  return local_24[0] + 4;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00886db0 @ 0x00886db0 (SporeApp(V2).c:710327)
void FUN_00886db0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_00899480(this,puVar1,param_1);
  }
  return;
}
