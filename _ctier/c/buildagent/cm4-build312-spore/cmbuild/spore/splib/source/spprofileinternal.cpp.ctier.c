/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00687c20 @ 0x00687c20 (SporeApp(V2).c:356933) [ci_lift, code_label, frame, regvars, reloc_const_scaled]
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_u_SOFTWARE_Electronic_Arts_0152b344
#define DAT_0152b348 (*(int * *)GIMG(0x152b348))
#define DAT_015fea00 (*(undefined4 *)GIMG(0x15fea00))
#define PTR_u_SOFTWARE_Electronic_Arts_0152b344 (*(undefined4 *)GIMG(0x152b344))
void FUN_00687c20_ghidra(void)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_0068800e();
  extern uint LAB_00688115();
  extern uint LAB_0120c788();
  undefined **ppuVar1;
  void *_Src;
  short *psVar2;
  int *piVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  wchar_t *_Dst;
  int *piVar7;
  wchar_t *pwVar8;
  undefined4 uVar9;
  int **ppiVar10;
  char cVar11;
  int *piVar12;
  uint uVar13;
  wchar_t *pwVar14;
#define local_b4 GHIDRA_FVAR(wchar_t *, 0xb4)
#define local_b0 GHIDRA_FVAR(wchar_t *, 0xb0)
#define local_ac GHIDRA_FVAR(wchar_t *, 0xac)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_99 GHIDRA_FVAR(char, 0x99)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_78 GHIDRA_FVAR(LPCWSTR, 0x78)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined2 *, 0x70)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined2 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c788;
  local_c = ExceptionList;
  local_78 = (LPCWSTR)&_Src_01667bac;
  local_74 = &_Src_01667bac;
  local_70 = &DAT_01667bae;
  local_68 = &_Src_01667bac;
  local_64 = (undefined2 *)&_Src_01667bac;
  local_60 = &DAT_01667bae;
  local_58 = &_Src_01667bac;
  local_54 = (undefined2 *)&_Src_01667bac;
  local_50 = &DAT_01667bae;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_8c = (int *)0x0;
  local_88 = (int *)0x0;
  local_84 = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 5;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_b4,L"spore_bp");
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore creepy and cute parts pack");
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore(tm) creepy & cute parts pack");
  GHIDRA_PART(uchar, local_4, 0) = 8;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore bp");
  GHIDRA_PART(uchar, local_4, 0) = 9;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"spore_ep");
  GHIDRA_PART(uchar, local_4, 0) = 10;
  FUN_00553f10(&local_8c,(int *)&local_b4);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  local_b4 = (wchar_t *)0x0;
  local_b0 = (wchar_t *)0x0;
  local_ac = (wchar_t *)0x0;
  FUN_00579a90(&local_b4,L"test");
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  FUN_00553f10(&local_48,(int *)&local_b4);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  if ((2 < (int)((int)local_ac - (int)local_b4 & 0xfffffffeU)) && (local_b4 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_b4);
  }
  iVar6 = FUN_006abc90((HKEY)0x80000002,(LPCWSTR)PTR_u_SOFTWARE_Electronic_Arts_0152b344,
                       (int *)&local_20);
  piVar7 = local_48;
  piVar12 = local_44;
  if (0 < iVar6) {
    local_94 = 0;
    local_90 = iVar6;
    do {
      _Src = *(void **)(local_94 + (int)local_20);
      iVar6 = *(int *)(local_94 + 4 + (int)local_20) - (int)_Src >> 1;
      uVar13 = iVar6 + 1;
      bVar4 = false;
      local_99 = '\0';
      if (uVar13 < 2) {
        _Dst = (wchar_t *)&_Src_01667bac;
        local_ac = &DAT_01667bae;
      }
      else {
        _Dst = (wchar_t *)DoAllocateBuckets_e68c90(uVar13 * 2,&DAT_013ebc58,0);
        local_ac = _Dst + uVar13;
      }
      local_b4 = _Dst;
      memcpy(_Dst,_Src,iVar6 * 2);
      pwVar14 = _Dst + iVar6;
      *pwVar14 = L'\0';
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
      local_b0 = pwVar14;
      for (pwVar8 = _Dst; pwVar8 < pwVar14; pwVar8 = pwVar8 + 1) {
        wVar5 = *pwVar8;
        if ((ushort)wVar5 < 0x100) {
          iVar6 = tolower((ushort)wVar5 & 0xff);
          wVar5 = (wchar_t)iVar6;
        }
        *pwVar8 = wVar5;
      }
      piVar7 = (int *)((int)local_44 - (int)local_48 >> 4);
      if (piVar7 == (int *)0x0) {
LAB_0068800e: ;
        piVar7 = (int *)((int)local_88 - (int)local_8c >> 4);
        if (piVar7 != (int *)0x0) {
          piVar12 = (int *)((int)pwVar14 - (int)_Dst >> 1);
          local_a4 = local_8c;
          local_a0 = piVar7;
          do {
            psVar2 = (short *)*local_a4;
            piVar7 = (int *)(local_a4[1] - (int)psVar2 >> 1);
            if (((piVar7 <= piVar12) &&
                ((pwVar8 = wchar_t_cf3a60(_Dst,pwVar14,psVar2,psVar2 + (int)piVar7), pwVar8 != pwVar14
                 || (piVar7 == (int *)0x0)))) && ((int)pwVar8 - (int)_Dst >> 1 != -1)) {
              bVar4 = true;
            }
            local_a4 = local_a4 + 4;
            local_a0 = (int *)((int)local_a0 + -1);
          } while (local_a0 != (int *)0x0);
          local_a0 = (int *)0x0;
          if (bVar4) {
            local_a4 = (int *)0x9;
            local_a0 = piVar12;
            pwVar14 = ((wchar_t *)GIMG(0x1403060));
            do {
              pwVar8 = pwVar14;
              pwVar14 = pwVar8 + 1;
            } while (*pwVar14 != L'\0');
            ppiVar10 = &local_a0;
            if ((int *)0x8 < piVar12) {
              ppiVar10 = &local_a4;
            }
            local_a4 = (int *)((int)*ppiVar10 * 2 >> 1);
            local_a0 = (int *)(((int)(pwVar8 + -(int)(((uint)GIMG(0x1403060) - 0x2u) / 2u)) >> 1) * 2 >> 1);
            ppiVar10 = &local_a0;
            if ((int)local_a4 <= (int)local_a0) {
              ppiVar10 = &local_a4;
            }
            pwVar14 = ((wchar_t *)GIMG(0x1403060));
            pwVar8 = _Dst;
            for (piVar7 = *ppiVar10; piVar7 != (int *)0x0; piVar7 = (int *)((int)piVar7 + -1)) {
              if (*pwVar8 != *pwVar14) {
                uVar13 = (-(uint)((ushort)*pwVar8 < (ushort)*pwVar14) & 0xfffffffe) + 1;
                if (uVar13 != 0) goto LAB_00688115;
                break;
              }
              pwVar8 = pwVar8 + 1;
              pwVar14 = pwVar14 + 1;
            }
            if ((int)local_a4 < (int)local_a0) {
              uVar13 = 0xffffffff;
            }
            else {
              uVar13 = (uint)((int)local_a0 < (int)local_a4);
            }
LAB_00688115: ;
            FUN_0041e050(&local_78,L"%ls\\%ls");
            local_98 = (int *)(uint)(uVar13 == 0);
            uVar9 = FUN_006ab6c0((HKEY)0x80000002,local_78,L"AddOnID",&local_98);
            cVar11 = (char)uVar9;
            if (cVar11 == '\0') {
              local_30 = (wchar_t *)&_Src_01667bac;
              local_2c = &_Src_01667bac;
              local_28 = &DAT_01667bae;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"AddOnID",&local_30);
              if ((char)uVar9 != '\0') {
                local_98 = (int *)wcstol(local_30,(wchar_t **)0x0,0x10);
                cVar11 = (int)local_98 - 1U < 999;
              }
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
              if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) &&
                 (local_30 != (wchar_t *)0x0)) {
                FUN_00f47380((int)local_30);
              }
            }
            piVar7 = local_98;
            if (((uVar13 == 0) || (cVar11 != '\0')) && (local_98 < (int *)0x3e8)) {
              local_a0 = (int *)0xffffffff;
              if ((int)DAT_0152b348 < (int)local_98) {
                FUN_00687ab0(&DAT_015fea00,(int)local_98 + 1);
                DAT_0152b348 = piVar7;
              }
              if (piVar7 == (int *)0x2) {
                piVar7 = (int *)0xffffffff;
              }
              else if ((DAT_015fea04 - DAT_015fea00) / 0x28 <= (int)piVar7) {
                piVar7 = local_a0;
              }
              if (piVar7 == local_98) {
                *(undefined1 *)(DAT_015fea00 + (int)piVar7 * 0x28) = 1;
              }
              uVar9 = FUN_006ab6c0((HKEY)0x80000002,local_78,L"PackID",&local_34);
              if ((char)uVar9 != '\0') {
                *(undefined4 *)(DAT_015fea00 + 4 + (int)local_98 * 0x28) = local_34;
              }
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"DataDir",&local_68);
              if ((((char)uVar9 != '\0') && (piVar7 == local_98)) &&
                 (ppuVar1 = (undefined **)(DAT_015fea00 + 8 + (int)piVar7 * 0x28),
                 &local_68 != ppuVar1)) {
                FUN_00423650(ppuVar1,local_68,local_64);
              }
              uVar9 = FUN_006ab840((HKEY)0x80000002,local_78,L"ProductKey",&local_58);
              if (((char)uVar9 != '\0') &&
                 (ppuVar1 = (undefined **)(DAT_015fea00 + 0x18 + (int)local_98 * 0x28),
                 &local_58 != ppuVar1)) {
                FUN_00423650(ppuVar1,local_58,local_54);
              }
            }
          }
        }
      }
      else {
        local_a4 = local_48;
        local_a0 = piVar7;
        do {
          psVar2 = (short *)*local_a4;
          uVar13 = local_a4[1] - (int)psVar2 >> 1;
          if ((uVar13 <= (uint)((int)pwVar14 - (int)_Dst >> 1)) &&
             (((pwVar8 = wchar_t_cf3a60(_Dst,pwVar14,psVar2,psVar2 + uVar13), pwVar8 != pwVar14 ||
               (uVar13 == 0)) && ((int)pwVar8 - (int)_Dst >> 1 != -1)))) {
            local_99 = '\x01';
          }
          local_a4 = local_a4 + 4;
          local_a0 = (int *)((int)local_a0 + -1);
        } while (local_a0 != (int *)0x0);
        local_a0 = (int *)0x0;
        if (local_99 == '\0') goto LAB_0068800e;
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
      if ((2 < (int)((int)local_ac - (int)_Dst & 0xfffffffeU)) && (_Dst != (wchar_t *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      local_94 = local_94 + 0x10;
      local_90 = local_90 + -1;
    } while (local_90 != 0);
    local_90 = 0;
    piVar7 = local_48;
    piVar12 = local_44;
  }
  for (; piVar3 = local_44, piVar7 < local_44; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_44 = piVar12;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar12 = local_44;
    local_44 = piVar3;
  }
  piVar7 = local_8c;
  piVar3 = local_88;
  local_44 = piVar12;
  if ((local_48 != (int *)0x0) && (local_48[-1] != 0)) {
    FUN_00f47380((int)local_48);
    piVar7 = local_8c;
    piVar3 = local_88;
  }
  for (; piVar12 = local_88, piVar7 < local_88; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_88 = piVar3;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar3 = local_88;
    local_88 = piVar12;
  }
  local_88 = piVar3;
  piVar7 = local_20;
  piVar12 = local_1c;
  if ((local_8c != (int *)0x0) && (local_8c[-1] != 0)) {
    FUN_00f47380((int)local_8c);
    piVar7 = local_20;
    piVar12 = local_1c;
  }
  for (; piVar3 = local_1c, piVar7 < local_1c; piVar7 = piVar7 + 4) {
    iVar6 = *piVar7;
    local_1c = piVar12;
    if ((2 < (int)(piVar7[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
      FUN_00f47380(iVar6);
    }
    piVar12 = local_1c;
    local_1c = piVar3;
  }
  local_1c = piVar12;
  if ((local_20 != (int *)0x0) && (local_20[-1] != 0)) {
    FUN_00f47380((int)local_20);
  }
  if ((2 < (int)((int)local_50 - (int)local_58 & 0xfffffffeU)) && (local_58 != (undefined *)0x0)) {
    FUN_00f47380((int)local_58);
  }
  if ((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined *)0x0)) {
    FUN_00f47380((int)local_68);
  }
  if ((2 < (int)((int)local_70 - (int)local_78 & 0xfffffffeU)) && (local_78 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_78);
  }
  ExceptionList = local_c;
  return;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_0152b348
#undef DAT_015fea00
#undef PTR_u_SOFTWARE_Electronic_Arts_0152b344
#define DAT_0152b348 (*(int *)GIMG(0x152b348))
#define DAT_015fea00 (*(int *)GIMG(0x15fea00))

// FUN_007d00e0 @ 0x007d00e0 (SporeApp(V2).c:585974) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007d00e0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x440);
  extern uint LAB_0120fa0b();
  undefined4 stack0xfffffbc0;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
#define iStack_43c GHIDRA_FVAR(int, 0x43c)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define local_434 GHIDRA_FVAR(char, 0x434)
#define puStack_430 GHIDRA_FVAR(uint *, 0x430)
#define puStack_420 GHIDRA_FVAR(uint *, 0x420)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0120fa0b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_007cf690((void *)((int)this + 4),&local_438,&param_1);
  if (local_434 != '\0') {
    piVar2 = (int *)FUN_0067ddd0();
    uVar1 = param_2;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), param_1,param_2,0,0);
    FUN_007cfae0(&stack0xfffffbc0,(uint)piVar2);
    uStack_1c = 0;
    piVar3 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), param_1,uVar1,unaff_EBX,iStack_43c - unaff_EBX >> 4);
    FUN_007cfcd0(this,piVar2,puStack_430);
    *(int *)this = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 4) +
                   (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4);
    if ((puStack_430 != (uint *)0x0) && (puStack_430 != puStack_420)) {
      FUN_00f47380((int)puStack_430);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef iStack_43c
#undef local_438
#undef local_434
#undef puStack_430
#undef puStack_420
#undef uStack_1c
#undef local_14
#undef puStack_10
#undef uStack_c

// FUN_00bd9e30 @ 0x00bd9e30 (SporeApp(V2).c:1261913)
undefined4 FUN_00bd9e30(int param_1)
{
  return *(undefined4 *)(param_1 + 0x328);
}

// FUN_00d5c580 @ 0x00d5c580 (SporeApp(V2).c:1507589)
void FUN_00d5c580(void *this, void *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int local_4;
  
  pvVar2 = param_1;
  FUN_00c24f40(param_1,0,(int *)0xffffffff);
  local_4 = (*(int *)((int)this + 0xbc0) - *(int *)((int)this + 0xbbc)) / 0x1c;
  if (0 < local_4) {
    iVar5 = 0;
    do {
      piVar4 = (int *)(*(int *)((int)this + 0xbbc) + iVar5);
      piVar1 = (int *)piVar4[3];
      piVar3 = (int *)piVar4[2];
      if (piVar3 != piVar1) {
        do {
          if ((void *)*piVar3 == pvVar2) break;
          piVar3 = piVar3 + 1;
        } while (piVar3 != piVar1);
        if (piVar3 != piVar1) {
          iVar6 = *piVar4;
          pvVar7 = pvVar2;
          this_00 = (void *)FUN_00b3d4e0();
          rw_audio_core_HELPER_ReorderForS16PolySynth(this_00,iVar6,(int)pvVar7);
          FUN_00d5aae0(piVar4 + 2,(int *)&param_1);
        }
      }
      iVar5 = iVar5 + 0x1c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}
