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

// galloc @ 0x0087d4a0 (SporeApp(V2).c:703333) [ci_lift, ret_tailcall, unknown_ret]
undefined4 galloc_ghidra(uint param_1)
{
  return (undefined4)DoAllocateBuckets_e68c90(param_1,"UTF/Gimex",0);
  return GHIDRA_UNKNOWN_RET;
}

// galloc_4 @ 0x0087d4c0 (SporeApp(V2).c:703342)
undefined4 galloc_4(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00f47380(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// gseek_12 @ 0x0087d4e0 (SporeApp(V2).c:703353) [vcall_this]
undefined4 gseek_12(int *param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  
  if (param_3 < 0) {
    return 0;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,param_3);
  return uVar1;
}

// EGifPutExtension @ 0x0087d510 (SporeApp(V2).c:703367) [vcall_this]
uint EGifPutExtension(int *param_1, undefined4 param_2, uint param_3)
{
  char cVar1;
  
  if ((int)param_3 < 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,param_3);
  return -(uint)(cVar1 != '\0') & param_3;
}

// gseek @ 0x0087d540 (SporeApp(V2).c:703381) [ci_lift, unknown_ret, vcall_this]
undefined4 gseek_ghidra(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// glen @ 0x0087d560 (SporeApp(V2).c:703390) [vcall_this]
void glen(int *param_1)
{
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// C_0P_OHBHBFIP_Compuserve_5GIF_AA @ 0x0087d570 (SporeApp(V2).c:703399) [ci_lift, unknown_ret, vcall_this]
undefined4 C_0P_OHBHBFIP_Compuserve_5GIF_AA_ghidra(int *param_1)
{
  (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087d590 @ 0x0087d590 (SporeApp(V2).c:703408)
void FUN_0087d590(undefined4 *param_1)
{
  *param_1 = DAT_0165039c;
  DAT_0165039c = param_1;
  return;
}

// FUN_0087d5b0 @ 0x0087d5b0 (SporeApp(V2).c:703418)
void FUN_0087d5b0(undefined4 *param_1)
{
  *param_1 = DAT_01650398;
  DAT_01650398 = param_1;
  return;
}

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

// FUN_0087e230 @ 0x0087e230 (SporeApp(V2).c:704161) [frame]
#undef PTR_u_Australia_australia_aus_01548f28
#define PTR_u_Australia_australia_aus_01548f28 (*(undefined4 *)GIMG(0x1548f28))
int FUN_0087e230(wchar_t *param_1, undefined2 *param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
  ushort *puVar2;
  wchar_t wVar3;
  undefined *puVar4;
  ushort uVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort *_Dst;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
#define local_98 GHIDRA_FVAR(undefined **, 0x98)
#define local_94 GHIDRA_FARR(ushort, [8], 0x94)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(wchar_t, 0x80)
#define local_7e GHIDRA_FARR(wchar_t, [31], 0x7e)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_98 = &PTR_u_Australia_australia_aus_01548f28;
  puVar4 = PTR_u_Australia_australia_aus_01548f28;
  do {
    if (puVar4 == (undefined *)0x0) {
      return -1;
    }
    FUN_0087d620(0,(int)*local_98,local_40,0x20,0x5e);
    local_84 = 0;
    iVar6 = FUN_0087d620(0,(int)local_40,&local_80,0x20,0x2c);
    while (0 < iVar6) {
      local_84 = local_84 + 1;
      iVar6 = _wcsicmp(&local_80,param_1);
      if (iVar6 == 0) {
        iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
        return iVar6;
      }
      local_94[0] = 0x59d3;
      local_94[2] = 0x59ce;
      local_94[3] = 0x59d0;
      local_94[5] = 0x59c9;
      local_94[1] = 0x59c6;
      local_94[4] = 0x59c6;
      local_94[6] = 0;
      puVar10 = local_94;
      do {
        *puVar10 = *puVar10 ^ 0x59a7;
        puVar10 = puVar10 + 1;
      } while (*puVar10 != 0);
      pwVar7 = &local_80;
      wVar3 = local_80;
      while (wVar3 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar3 = *pwVar7;
      }
      iVar6 = (int)local_7e + (((int)pwVar7 - (int)&local_80 >> 1) * 2 - (int)&local_80) + -2 >> 1;
      uVar1 = iVar6 + 1;
      if (uVar1 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        puVar10 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar1 * 2,"EASTL",0);
        puVar10 = _Dst + uVar1;
      }
      memcpy(_Dst,&local_80,iVar6 * 2);
      puVar2 = _Dst + iVar6;
      *puVar2 = 0;
      for (puVar11 = _Dst; puVar11 < puVar2; puVar11 = puVar11 + 1) {
        uVar5 = *puVar11;
        if (uVar5 < 0x100) {
          iVar6 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar6;
        }
        *puVar11 = uVar5;
      }
      puVar11 = local_94;
      uVar5 = local_94[0];
      while (uVar5 != 0) {
        puVar11 = puVar11 + 1;
        uVar5 = *puVar11;
      }
      if (((int)puVar2 - (int)_Dst >> 1 != 0) && (_Dst != puVar2)) {
        puVar9 = _Dst;
        do {
          puVar8 = local_94;
          if (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1)) {
            do {
              if (*puVar9 == *puVar8) {
                if (((puVar9 != puVar2) && (iVar6 = (int)puVar9 - (int)_Dst >> 1, iVar6 != -1)) &&
                   (iVar6 = _wcsicmp((wchar_t *)(_Dst + iVar6),param_1), iVar6 == 0)) {
                  iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
                  if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)
                     ) {
                    FUN_00f47380((int)_Dst);
                  }
                  return iVar6;
                }
                goto LAB_0087e42f;
              }
              puVar8 = puVar8 + 1;
            } while (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1));
          }
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar2);
      }
LAB_0087e42f: ;
      if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      iVar6 = FUN_0087d620(local_84,(int)local_40,&local_80,0x20,0x2c);
    }
    local_98 = local_98 + 1;
    puVar4 = *local_98;
  } while( true );
}
#undef local_98
#undef local_94
#undef local_84
#undef local_80
#undef local_7e
#undef local_40
#undef PTR_u_Australia_australia_aus_01548f28

// FUN_0087e510 @ 0x0087e510 (SporeApp(V2).c:704281)
void FUN_0087e510(undefined4 *param_1)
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

// FUN_0087e8f0 @ 0x0087e8f0 (SporeApp(V2).c:704453)
void FUN_0087e8f0(int *param_1)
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

// FUN_0087f4f0 @ 0x0087f4f0 (SporeApp(V2).c:704969)
undefined4 * FUN_0087f4f0(void *this, undefined4 *param_1)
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

// FUN_0087f550 @ 0x0087f550 (SporeApp(V2).c:704992)
undefined4 * FUN_0087f550(void *this, undefined4 *param_1)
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

// FUN_0087f580 @ 0x0087f580 (SporeApp(V2).c:705007)
undefined4 * FUN_0087f580(void *this, undefined4 *param_1, undefined4 *param_2)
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

// FUN_0087ff90 @ 0x0087ff90 (SporeApp(V2).c:705505)
undefined4 FUN_0087ff90(void *param_1, int *param_2)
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
    FUN_0087ff90(param_1,param_3);
    break;
  case 8: ;
LAB_008802c1: ;
    FUN_0087e060(param_1,param_3);
    break;
  case 9: ;
  case 10: ;
    if ((*(byte *)(param_3 + 0xd) & 0x40) == 0) goto LAB_008802c1;
    FUN_0087ff90(param_1,param_3);
    break;
  case 0xc: ;
    if (*param_3 != param_3[1]) goto LAB_008802c1;
    FUN_0087f4f0(&local_4c,param_3);
    FUN_00696320(&local_4c,(undefined4 *)&DAT_0165077c);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  case 0xd: ;
    FUN_0087f4f0(&local_4c,param_3);
    FUN_00696320(&local_4c,(undefined4 *)&DAT_016507e4);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  case 0xe: ;
    FUN_0087f4f0(&local_4c,param_3);
    FUN_0087dce0(&local_4c,(short *)&DAT_014278e0);
    FUN_0068cc10(param_1,local_4c,local_48);
    FUN_0057cb80((int *)&local_4c);
    break;
  default: ;
    FUN_0087f4f0(&local_4c,param_3);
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
  puVar2 = FUN_0087f580(local_448,param_1,&local_85c);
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

// FUN_00881720 @ 0x00881720 (SporeApp(V2).c:706420) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00881720_ghidra(long param_1, long param_2, int param_3, wchar_t *param_4, uint param_5, int param_6)
{
  return (undefined4)FUN_008813e0(param_1,param_2,param_3,param_4,param_5,param_6);
  return GHIDRA_UNKNOWN_RET;
}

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

// FUN_00881ea0 @ 0x00881ea0 (SporeApp(V2).c:706783)
void FUN_00881ea0(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,L"%N%?p%?2F");
  return;
}

// FUN_00881ed0 @ 0x00881ed0 (SporeApp(V2).c:706792)
#undef DAT_01650540
#define DAT_01650540 (*(short * *)GIMG(0x1650540))
void FUN_00881ed0(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,DAT_01650540);
  return;
}
#undef DAT_01650540
#define DAT_01650540 (*(undefined4 *)GIMG(0x1650540))

// FUN_00881f00 @ 0x00881f00 (SporeApp(V2).c:706801)
#undef DAT_01650574
#define DAT_01650574 (*(short * *)GIMG(0x1650574))
void FUN_00881f00(double param_1, wchar_t *param_2, uint param_3, int param_4)
{
  FUN_00881c50(param_1,param_2,param_3,param_4,DAT_01650574);
  return;
}
#undef DAT_01650574
#define DAT_01650574 (*(undefined4 *)GIMG(0x1650574))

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
        FUN_0087f550(param_1 + 0x418,piVar4);
        piVar4 = FUN_00880610(&DAT_01549180,(undefined4 *)(param_1 + 0xc40));
        FUN_0087f550(param_1 + 4,piVar4);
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

// GetServer @ 0x00883860 (SporeApp(V2).c:707767)
undefined4 GetServer(void)
{
  return DAT_016514cc;
}

// FUN_00883870 @ 0x00883870 (SporeApp(V2).c:707775)
undefined4 FUN_00883870(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_016514cc;
  DAT_016514cc = param_1;
  return uVar1;
}

// FUN_008839e0 @ 0x008839e0 (SporeApp(V2).c:707787) [frame, vcall_this]
void FUN_008839e0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    local_14 = param_1;
    local_10 = 0;
    local_c = 1;
    local_8 = 0;
    local_4 = 0;
    if (*(char *)((int)this + 0xc4) != '\0') {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    (**(code **)(*(int *)this + 0x44))((void *)(this), &local_14,param_2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00883ab0 @ 0x00883ab0 (SporeApp(V2).c:707812)
LONG FUN_00883ab0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  LONG LVar1;
  
  if (*(char *)((int)this + 0xc0) == '\0') {
    return 0;
  }
  if (param_1 != '\0') {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x90),(uint *)&DAT_01427918);
    LVar1 = FUN_009221b0((void *)((int)this + 0x38),(uint *)&DAT_01427918);
    return LVar1;
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
  return LVar1;
}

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

// FUN_00884100 @ 0x00884100 (SporeApp(V2).c:708108) [frame, vcall_this]
int FUN_00884100(void *this, uint param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LARGE_INTEGER LStack_30;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [24], 0x20)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(char *)((int)this + 0xc2) != '\0') {
    FUN_0093a560(local_20,4,'\0');
    FUN_0093a480(local_20,param_3,'\x01');
    if (param_2 != 0) {
      do {
        iVar2 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x24);
        iVar1 = iVar2 >> 0x1f;
        if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x10)) / 0x18 + -8 +
            (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x1c) >> 2) * 8 +
            iVar2 / 0x18 + iVar1 == iVar1) {
          return iVar3;
        }
        iVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this));
        iVar3 = iVar3 + iVar1;
        if (param_1 < uVar4) {
          QueryPerformanceCounter(&LStack_30);
          iStack_24 = (iStack_4 - GHIDRA_PART(uint, LStack_30, 4)) - (uint)(uStack_8 < LStack_30.s.LowPart);
          if (iStack_24 < 0) {
            return iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      return iVar3;
    }
  }
  return 0;
}
#undef iStack_24
#undef local_20
#undef uStack_8
#undef iStack_4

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

// FUN_00884550 @ 0x00884550 (SporeApp(V2).c:708322)
uint FUN_00884550(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == *(undefined4 **)((int)this + 0x18)) {
    return (uint)puVar1 & 0xffffff00;
  }
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  iVar2 = *(int *)((int)this + 8) + 0x18;
  if (iVar2 != *(int *)((int)this + 0x10)) {
    *(int *)((int)this + 8) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xc));
  }
  piVar3 = (int *)(*(int *)((int)this + 0x14) + 4);
  *(int **)((int)this + 0x14) = piVar3;
  iVar2 = *piVar3;
  *(int *)((int)this + 0xc) = iVar2;
  iVar2 = iVar2 + 0xc0;
  *(int *)((int)this + 0x10) = iVar2;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_008845d0 @ 0x008845d0 (SporeApp(V2).c:708359) [ci_lift, frame, vcall_unknown_this]
undefined1 FUN_008845d0_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_9 = 0;
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x90),(uint *)&DAT_01427918);
  }
  sym_1_find_082850((void *)((int)this + 0x70),local_8,&param_2);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x74) + *(int *)((int)this + 0x78) * 4)) {
    piVar1 = *(int **)(local_8[0] + 4);
    for (piVar2 = (int *)*piVar1; piVar2 != piVar1; piVar2 = (int *)*piVar2) {
      if (((piVar2[2] == param_1) || (piVar2[5] == param_1)) &&
         ((param_3 == -9999 || (piVar2[3] == param_3)))) {
        if ((*(char *)((int)this + 0xc4) != '\0') && ((char)piVar2[4] != '\0')) {
          if ((int *)piVar2[2] == (int *)0x0) {
            (*(code *)piVar2[5])(2,0,piVar2[6]);
          }
          else {
            (**(code **)(*(int *)piVar2[2] + 0xc))();
          }
        }
        local_9 = 1;
        if (piVar2 != piVar1) {
          piVar2 = *(int **)(*piVar2 + 4);
          *(int *)piVar2[1] = *piVar2;
          *(int *)(*piVar2 + 4) = piVar2[1];
          FUN_00f47380((int)piVar2);
          if ((int *)*piVar1 == piVar1) {
            piVar2 = (int *)*piVar1;
            while (piVar2 != piVar1) {
              piVar3 = (int *)*piVar2;
              FUN_00f47380((int)piVar2);
              piVar2 = piVar3;
            }
            FUN_00f47380((int)piVar1);
            FUN_00a460d0((void *)((int)this + 0x70),&param_2);
          }
        }
        break;
      }
    }
  }
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  }
  return local_9;
}
#undef local_9
#undef local_8

// FUN_00884700 @ 0x00884700 (SporeApp(V2).c:708415) [code_label, frame, vcall_this]
int FUN_00884700(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008847a6();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24 = 0;
  if ((char)param_1[0x30] != '\0') {
    FUN_009221b0(param_1 + 0xe,(uint *)&DAT_01427918);
  }
  uVar9 = (param_1[8] - param_1[9]) / 0x18 + -8 + (param_1[0xb] - param_1[7] >> 2) * 8 +
          (param_1[6] - param_1[4]) / 0x18;
  uVar3 = param_1[0x1a];
  uVar8 = param_1[0x1b] + (uint)CARRY4(uVar9,param_1[0x1a]);
  if ((char)param_1[0x30] == '\0') goto LAB_008847a6;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
  do {
    do {
      if ((char)param_1[0x30] != '\0') {
        FUN_009221b0(param_1 + 0xe,(uint *)&DAT_01427918);
      }
LAB_008847a6: ;
      uVar7 = FUN_00884550(param_1 + 2,&local_18);
      if ((char)uVar7 != '\0') {
        puVar1 = (uint *)(param_1 + 0x1a);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        param_1[0x1b] = param_1[0x1b] + (uint)(0xfffffffe < uVar2);
        local_24 = local_24 + 1;
      }
      if ((char)param_1[0x30] != '\0') {
        FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xe));
      }
      pcVar6 = local_8;
      piVar5 = local_10;
      piVar4 = local_14;
      if ((char)uVar7 == '\0') {
        return local_24;
      }
      if (local_10 == (int *)0x0) {
        if (local_8 == (code *)0x0) {
          (**(code **)(*param_1 + 0x14))((void *)(param_1), local_18,local_14,0);
        }
        else {
          (*local_8)(local_18,local_14,local_4);
          if ((char)param_1[0x31] != '\0') {
            (*pcVar6)(2,0,local_4);
          }
        }
      }
      else {
        (**(code **)(*local_10 + 4))((void *)(local_10), local_18,local_14);
        if ((char)param_1[0x31] != '\0') {
          (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        }
      }
      if ((piVar4 != (int *)0x0) && ((char)param_1[0x31] != '\0')) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    } while ((*(char *)((int)param_1 + 0xc3) != '\0') || ((uint)param_1[0x1b] < uVar8));
    if (param_1[0x1b] != uVar8) {
      return local_24;
    }
  } while ((uint)param_1[0x1a] < uVar9 + uVar3);
  return local_24;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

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

// FUN_00884a20 @ 0x00884a20 (SporeApp(V2).c:708567)
undefined4 * FUN_00884a20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01427920;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00883f10(param_1 + 2,0);
  sym_0Mutex(param_1 + 0xe,(char *)0x0,'\x01');
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x40000000;
  param_1[0x1e] = 1;
  param_1[0x1d] = &DAT_0154df28;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  sym_0Mutex(param_1 + 0x24,(char *)0x0,'\x01');
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc1) = 1;
  *(undefined1 *)((int)param_1 + 0xc2) = 1;
  *(undefined1 *)((int)param_1 + 0xc3) = 1;
  *(undefined1 *)(param_1 + 0x31) = 1;
  *(undefined1 *)((int)param_1 + 0xc5) = 1;
  return param_1;
}

// FUN_00884ae0 @ 0x00884ae0 (SporeApp(V2).c:708603) [frame, vcall_this]
undefined4 FUN_00884ae0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_24 GHIDRA_FARR(int, [5], 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_009221b0((void *)(param_1 + 0x90),(uint *)&DAT_01427918);
  }
  iVar6 = *(int *)(param_1 + 0x7c);
  while (iVar6 != 0) {
    piVar4 = *(int **)(param_1 + 0x74);
    iVar6 = *piVar4;
    if (iVar6 == 0) {
      piVar4 = piVar4 + 1;
      iVar6 = *piVar4;
      while (iVar6 == 0) {
        piVar4 = piVar4 + 1;
        iVar6 = *piVar4;
      }
      iVar6 = *piVar4;
    }
    piVar1 = *(int **)(iVar6 + 4);
    FUN_01068380((void *)(param_1 + 0x70),local_24,iVar6,piVar4);
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        local_10 = piVar4[3];
        local_4 = piVar4[6];
        piVar2 = (int *)piVar4[2];
        iVar6 = piVar4[4];
        pcVar3 = (code *)piVar4[5];
        *(int *)piVar4[1] = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        FUN_00f47380((int)piVar4);
        if ((*(char *)(param_1 + 0xc4) != '\0') && ((char)iVar6 != '\0')) {
          if (piVar2 == (int *)0x0) {
            (*pcVar3)(2,0,local_4);
          }
          else {
            (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
          }
        }
        piVar4 = (int *)*piVar1;
      }
      piVar4 = (int *)*piVar1;
      while (piVar4 != piVar1) {
        piVar2 = (int *)*piVar4;
        FUN_00f47380((int)piVar4);
        piVar4 = piVar2;
      }
      FUN_00f47380((int)piVar1);
    }
    iVar6 = *(int *)(param_1 + 0x7c);
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x90));
    FUN_009221b0((void *)(param_1 + 0x38),(uint *)&DAT_01427918);
  }
  iVar5 = *(int *)(param_1 + 0x20);
  iVar8 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 0x1c);
  local_24[0] = iVar5;
  if (iVar8 != iVar5) {
    do {
      if (*(int **)(iVar8 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar8 + 4) + 8))((void *)(*(int *)(iVar8 + 4)));
        *(undefined4 *)(iVar8 + 4) = 0;
        iVar5 = local_24[0];
      }
      iVar8 = iVar8 + 0x18;
      if (iVar8 == iVar6) {
        iVar8 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar6 = iVar8 + 0xc0;
      }
    } while (iVar8 != iVar5);
  }
  FUN_00996460(param_1 + 8);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    param_1 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x38));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_24
#undef local_10
#undef local_4

// EA_Messaging_Server_AddHandlerInternal @ 0x00884c80 (SporeApp(V2).c:708700) [code_label, frame]
void EA_Messaging_Server_AddHandlerInternal(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00884d6a();
  int *piVar1;
  int *piVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x90),(uint *)&DAT_01427918);
  }
  sym_1_find_082850((void *)((int)this + 0x70),&local_14,&param_2);
  if (local_14 == *(uint *)(*(int *)((int)this + 0x74) + *(int *)((int)this + 0x78) * 4)) {
    local_10 = DoAllocateBuckets_e68c90(0xc,"Messaging/HIList",0);
    if (local_10 == 0) {
      local_10 = 0;
    }
    else {
      *(int *)local_10 = local_10;
      *(int *)(local_10 + 4) = local_10;
    }
    FUN_00883d30(local_10,param_1);
    local_14 = param_2;
    param_2 = param_2 & 0xffffff00;
    sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x70),local_c,&local_14);
  }
  else {
    piVar1 = *(int **)(local_14 + 4);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar1) {
      do {
        if (piVar2[3] <= param_1[1]) {
          FUN_00884260((int *)&param_2,(int)piVar2,param_1);
          if (piVar2 != piVar1) goto LAB_00884d6a;
          break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != piVar1);
    }
    FUN_00884260((int *)&param_2,(int)piVar2,param_1);
  }
LAB_00884d6a: ;
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x90));
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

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

// FUN_00884fb0 @ 0x00884fb0 (SporeApp(V2).c:708837)
void FUN_00884fb0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01427920;
  FUN_00884ae0((int)param_1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x24));
  FUN_00693230(param_1[0x1d],param_1[0x1e]);
  param_1[0x1f] = 0;
  if (1 < (uint)param_1[0x1e]) {
    FUN_00f47380(param_1[0x1d]);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xe));
  FUN_008841f0(param_1 + 2);
  return;
}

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

// FUN_00885710 @ 0x00885710 (SporeApp(V2).c:709085) [frame]
void FUN_00885710(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar3 = *(undefined4 **)((int)this + 0x18);
  puVar4 = *(undefined4 **)((int)this + 8);
  if (puVar4 != puVar3) {
    puVar5 = *(undefined4 **)((int)this + 0x1c);
    puVar2 = puVar3;
    if (puVar3 == puVar5) {
      puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x24) + -4) + 0xc0);
    }
    iVar1 = param_1[3];
    if ((int)puVar2[-3] < iVar1) {
      if (iVar1 <= (int)puVar4[3]) {
        if (0 < iVar1) {
          puVar2 = *(undefined4 **)((int)this + 0xc);
          puVar5 = *(undefined4 **)((int)this + 0x14);
          puVar3 = *(undefined4 **)((int)this + 0x10);
          if (puVar4 != *(undefined4 **)((int)this + 0x18)) {
            do {
              if ((int)puVar4[3] < iVar1) {
                FUN_00885610(this,local_10,puVar4,puVar2,puVar3,puVar5,param_1);
                return;
              }
              puVar4 = puVar4 + 6;
              if (puVar4 == puVar3) {
                puVar4 = (undefined4 *)puVar5[1];
                puVar5 = puVar5 + 1;
                puVar3 = puVar4 + 0x30;
                puVar2 = puVar4;
              }
            } while (puVar4 != *(undefined4 **)((int)this + 0x18));
          }
          FUN_008848e0(this,param_1);
          return;
        }
        puVar4 = *(undefined4 **)((int)this + 0x20);
        puVar2 = *(undefined4 **)((int)this + 0x24);
        if (puVar3 != *(undefined4 **)((int)this + 8)) {
          do {
            puVar6 = puVar3;
            if (puVar3 == puVar5) {
              puVar6 = (undefined4 *)(puVar2[-1] + 0xc0);
            }
            if (iVar1 <= (int)puVar6[-3]) {
              FUN_00885610(this,local_10,puVar3,puVar5,puVar4,puVar2,param_1);
              return;
            }
            if (puVar3 == puVar5) {
              puVar5 = (undefined4 *)puVar2[-1];
              puVar2 = puVar2 + -1;
              puVar3 = puVar5 + 0x30;
              puVar4 = puVar3;
            }
            puVar3 = puVar3 + -6;
          } while (puVar3 != *(undefined4 **)((int)this + 8));
        }
      }
      sym_8_push_front_02d540(this,param_1);
      return;
    }
  }
  if (puVar3 + 6 == *(undefined4 **)((int)this + 0x20)) {
    FUN_00884390(this,param_1);
  }
  else {
    *(undefined4 **)((int)this + 0x18) = puVar3 + 6;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3[2] = param_1[2];
      puVar3[3] = param_1[3];
      puVar3[4] = param_1[4];
      puVar3[5] = param_1[5];
      return;
    }
  }
  return;
}
#undef local_10

// FUN_00885890 @ 0x00885890 (SporeApp(V2).c:709175) [frame, vcall_this]
void FUN_00885890(void *this, undefined4 param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)((int)this + 0xc4) != '\0') {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 8))((void *)(param_4));
    }
  }
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_009221b0((void *)((int)this + 0x38),(uint *)&DAT_01427918);
  }
  uStack_c = param_3;
  uStack_18 = param_1;
  piStack_14 = param_2;
  piStack_10 = param_4;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_00885710((void *)((int)this + 8),&uStack_18);
  if (*(char *)((int)this + 0xc0) != '\0') {
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x38));
  }
  return;
}
#undef uStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// GetAllocator_083300 @ 0x008859d0 (SporeApp(V2).c:709250)
undefined4 GetAllocator_083300(void)
{
  return DAT_016514ec;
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

// GetFontServer @ 0x00885a60 (SporeApp(V2).c:709309) [vcall_this]
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
int * GetFontServer(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  
  if ((DAT_016514d8 == (int *)0x0) && (param_1 != '\0')) {
    if (DAT_016514dc == (int *)0x0) {
      if (DAT_016514ec == (int *)0x0) {
        DAT_016514ec = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      }
      this = (void *)(**(code **)(*DAT_016514ec + 4))((void *)(DAT_016514ec), 0x2fd0,"EAText/FontServer",0,8,0);
      if (this == (void *)0x0) {
        DAT_016514dc = (int *)0x0;
      }
      else {
        DAT_016514dc = EA_Text_FontServer_FontServer(this,0);
      }
    }
    DAT_016514d8 = DAT_016514dc;
    (**(code **)(*DAT_016514dc + 4))((void *)(DAT_016514dc));
  }
  return DAT_016514d8;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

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

// FUN_00885af0 @ 0x00885af0 (SporeApp(V2).c:709346)
#undef DAT_016514e4
#define DAT_016514e4 (*(undefined * *)GIMG(0x16514e4))
undefined4 FUN_00885af0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_016514e4;
  DAT_016514e4 = param_1;
  return uVar1;
}
#undef DAT_016514e4
#define DAT_016514e4 (*(undefined4 *)GIMG(0x16514e4))

// FUN_00885b00 @ 0x00885b00 (SporeApp(V2).c:709358) [vcall_this]
#undef DAT_016514ec
#define DAT_016514ec (*(int * *)GIMG(0x16514ec))
int * FUN_00885b00(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_016514d8;
  if (param_1 != DAT_016514d8) {
    DAT_016514d8 = param_1;
    if ((piVar3 == DAT_016514dc) && (DAT_016514dc != (int *)0x0)) {
      (**(code **)(*DAT_016514dc + 0xc))((void *)(DAT_016514dc));
      piVar2 = DAT_016514ec;
      piVar1 = DAT_016514dc;
      if (DAT_016514dc != (int *)0x0) {
        (**(code **)*DAT_016514dc)((void *)(DAT_016514dc), 0);
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar1,0);
      }
      DAT_016514dc = (int *)0x0;
    }
  }
  return piVar3;
}
#undef DAT_016514ec
#define DAT_016514ec (*(undefined4 *)GIMG(0x16514ec))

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

// FUN_00885bd0 @ 0x00885bd0 (SporeApp(V2).c:709410) [ci_lift, code_label, unknown_ret]
#undef DAT_016514e4
#undef _DAT_01651990
#define DAT_016514e4 (*(undefined * *)GIMG(0x16514e4))
#define _DAT_01651990 (*(undefined4 *)GIMG(0x1651990))
undefined4 FUN_00885bd0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_013c0b80();
  if ((DAT_016514e4 == (undefined *)0x0) && (param_1 != '\0')) {
    if ((_DAT_01651990 & 1) == 0) {
      _DAT_01651990 = _DAT_01651990 | 1;
      FUN_00894be0(&DAT_01651870,0);
      _atexit((_func_4879 *)&LAB_013c0b80);
    }
    DAT_016514e4 = &DAT_01651870;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016514e4
#undef _DAT_01651990
#define DAT_016514e4 (*(undefined4 *)GIMG(0x16514e4))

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

// SP_cSPEditorVerbIconTray_GetTotal @ 0x00885d10 (SporeApp(V2).c:709471)
float10 SP_cSPEditorVerbIconTray_GetTotal(int param_1)
{
  return (float10)*(float *)(param_1 + 0x88);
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

// FUN_00885d60 @ 0x00885d60 (SporeApp(V2).c:709493)
void FUN_00885d60(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x144) = param_1;
  *(undefined4 *)((int)this + 0x168) = param_1;
  *(undefined4 *)((int)this + 0x188) = param_1;
  *(undefined4 *)((int)this + 0x1d0) = param_1;
  return;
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

// FUN_00886b70 @ 0x00886b70 (SporeApp(V2).c:710228)
undefined4 * FUN_00886b70(void *this, int param_1)
{
  int iVar1;
  
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_014279b0;
  *(undefined4 *)((int)this + 0xb4) = 0xff000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x43c80000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
  *(undefined2 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3f800000;
  *(undefined4 *)((int)this + 0x13c) = 0x40000000;
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x130) = 1;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 **)((int)this + 300) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x15c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x160) = 0x40000000;
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x154) = 1;
  *(undefined4 **)((int)this + 0x150) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined1 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  iVar1 = (int)this + 0x174;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x178) = iVar1;
  iVar1 = (int)this + 0x1a8;
  *(int *)((int)this + 0x1a0) = iVar1;
  *(int *)((int)this + 0x194) = iVar1;
  *(int *)((int)this + 400) = iVar1;
  *(int *)((int)this + 0x198) = (int)this + 0x1b8;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  iVar1 = (int)this + 0x1bc;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x1c0) = iVar1;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined1 *)((int)this + 0x1dc) = 1;
  FUN_0084dc70();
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
