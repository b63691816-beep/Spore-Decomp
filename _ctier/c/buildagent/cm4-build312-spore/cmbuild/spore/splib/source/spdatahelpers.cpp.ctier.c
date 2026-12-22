/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00686490 @ 0x00686490 (SporeApp(V2).c:355840) [ci_lift, regvars, stackref, vcall_this]
int FUN_00686490_ghidra(undefined4 param_1)
{
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffff8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_0067dcd0();
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1);
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  piVar4 = (int *)&DAT_00000001;
  cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), param_1,&stack0xfffffff8,1,6,1);
  if (cVar1 != '\0') {
    DAT_015fe7b8 = DAT_015fe7b8 + 1;
    piVar2 = piVar4;
    puVar3 = (undefined4 *)FUN_00686380(&DAT_0152b5f8,(uint *)&DAT_015fe7b8);
    *puVar3 = piVar4;
    puVar3[1] = 1;
    _DAT_00000000 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    return DAT_015fe7b8;
  }
  return -1;
}

// FUN_006872f0 @ 0x006872f0 (SporeApp(V2).c:356492) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006872f0_ghidra(undefined4 param_1, short *param_2, undefined *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x270);
  extern uint LAB_0120c67e();
  short sVar1;
  char cVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *this;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
#define local_270 GHIDRA_FARR(int, [5], 0x270)
#define local_25c GHIDRA_FVAR(int *, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define local_250 GHIDRA_FVAR(undefined4, 0x250)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(undefined4, 0x244)
#define local_238 GHIDRA_FVAR(int, 0x238)
#define local_234 GHIDRA_FVAR(int *, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FVAR(undefined4, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(short *, 0x220)
#define local_21c GHIDRA_FVAR(short *, 0x21c)
#define local_218 GHIDRA_FVAR(void **, 0x218)
#define local_210 GHIDRA_FVAR(short *, 0x210)
#define local_20c GHIDRA_FARR(short, [252], 0x20c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c67e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_248 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_270[3] = 0;
  local_270[4] = 0;
  local_25c = (int *)0x0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  local_244 = 0;
  FUN_005f8840(local_270,0);
  local_4 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  FUN_0092ef40(param_2,local_270,L"*.package",2,0x100000,'\0');
  local_220 = local_20c;
  local_218 = &local_c;
  local_20c[0] = 0;
  local_238 = local_270[4];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  local_234 = local_25c;
  iVar7 = local_270[2];
  local_21c = local_220;
  local_210 = local_220;
  if (local_270[2] != local_258) {
    do {
      if (local_220 != param_2) {
        if (local_220 != local_21c) {
          *local_220 = 0;
          local_21c = local_220;
        }
        sVar1 = *param_2;
        psVar3 = param_2;
        while (sVar1 != 0) {
          psVar3 = psVar3 + 1;
          sVar1 = *psVar3;
        }
        FUN_0042f9d0(&local_220,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      }
      psVar3 = *(short **)(iVar7 + 4);
      sVar1 = *psVar3;
      psVar4 = psVar3;
      while (sVar1 != 0) {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
      }
      FUN_0042f9d0(&local_220,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
      if ((param_3 == (undefined *)0x0) ||
         (cVar2 = (*(code *)param_3)(local_220,param_4), cVar2 != '\0')) {
        this = FUN_00926020(0x388,"App/DatabasePackedFile",0);
        GHIDRA_PART(uchar, local_4, 0) = 2;
        if (this == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_008d9f80(this,(short *)0x0,0);
        }
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (piVar5 != (int *)0x0) {
          (**(code **)piVar5[1])((void *)(piVar5 + 1));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_220);
        cVar2 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 1,6,0);
        if (cVar2 == '\0') {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        else {
          FUN_006866f0(piVar5);
        }
        uStack_14 = 1;
        (**(code **)(piVar5[1] + 4))((void *)(piVar5 + 1));
      }
      iVar7 = iVar7 + 0x30;
      if (iVar7 == local_238) {
        local_234 = local_234 + 1;
        iVar7 = *local_234;
        local_238 = iVar7 + 0xc0;
      }
    } while (iVar7 != local_258);
  }
  if (((2 < (int)((int)local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (short *)0x0)) &&
     (local_220 != local_210)) {
    FUN_00f47380((int)local_220);
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_005f96c0(local_270);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_270
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef local_20c
#undef uStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00687610 @ 0x00687610 (SporeApp(V2).c:356661) [ci_lift, code_label, frame, regvars, reloc_const_scaled, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00687610_ghidra(short *param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x160);
  char param_4 = (char)param_4_;
  extern uint LAB_0120c6ef();
  char cVar1;
  int *piVar2;
  wchar_t *pwVar3;
  LPCWSTR pWVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_EBX;
#define local_15c GHIDRA_FVAR(wchar_t *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(short *, 0x144)
#define local_140 GHIDRA_FVAR(int **, 0x140)
#define local_13c GHIDRA_FVAR(int *, 0x13c)
#define local_138 GHIDRA_FVAR(int *, 0x138)
#define local_134 GHIDRA_FVAR(int **, 0x134)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FARR(int, [32], 0x124)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [26], 0x8c)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c6ef;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dcd0();
  local_13c = local_124;
  local_134 = &local_a4;
  local_128 = 0;
  local_a4 = local_8c;
  local_9c = &local_c;
  local_90 = 0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_138 = local_13c;
  local_a0 = local_a4;
  FUN_00579a90(&local_15c,L"Locale");
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00553f10(&local_a4,(int *)&local_15c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  FUN_00579a90(&local_15c,((wchar_t *)GIMG(0x1402fd8)));
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00553f10(&local_13c,(int *)&local_15c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_15c);
  }
  local_140 = &local_13c;
  local_144 = param_1;
  local_14c = 2;
  if (param_4 != '\0') {
    local_14c = 0x66;
  }
  FUN_006872f0(piVar2,param_1,FUN_00685710,&local_144);
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  FUN_00579a90(&local_15c,param_1);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  pwVar3 = ((wchar_t *)GIMG(0x1402fd8));
  do {
    pwVar4 = pwVar3;
    pwVar3 = pwVar4 + 1;
  } while (*pwVar3 != L'\0');
  FUN_00429580(&local_15c,((wchar_t *)GIMG(0x1402fd8)),((wchar_t *)GIMG(0x1402fd8)) + ((int)(pwVar4 + -(int)(((uint)GIMG(0x1402fd8) - 0x2u) / 2u)) >> 1));
  pwVar3 = local_15c;
  FUN_00685770(piVar2,local_15c);
  FUN_006a25a0(DAT_015fd918,0xce1c9372);
  pWVar5 = (LPCWSTR)FUN_006886b0();
  local_14c = local_14c + 100;
  uVar6 = FUN_009322b0(pWVar5);
  if ((char)uVar6 != '\0') {
    local_148 = FUN_00926020(0x168,&DAT_013ebc58,0);
    GHIDRA_PART(uchar, local_4, 0) = 5;
    if (local_148 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_008d7400(local_148,pWVar5,0);
    }
    GHIDRA_PART(uchar, local_4, 0) = 4;
    local_148 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)piVar7[1])((void *)(piVar7 + 1));
    }
    GHIDRA_PART(uchar, local_4, 0) = 6;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    cVar1 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 1,6,0);
    if (cVar1 == '\0') {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
      uStack_10 = 4;
      (**(code **)(piVar7[1] + 4))((void *)(piVar7 + 1));
      if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
        FUN_00f47380((int)pwVar3);
      }
      FUN_0084aad0(local_a4,local_a0);
      if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
        FUN_00f47380((int)local_a4);
      }
      FUN_0084aad0(local_13c,local_138);
      if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
        local_13c = (int *)FUN_00f47380((int)local_13c);
      }
      ExceptionList = local_c;
      return (uint)local_13c & 0xffffff00;
    }
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2), &DAT_00b1b104,&DAT_01402fcc);
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 1,piVar7,unaff_EBX);
    uStack_24 = 4;
    (**(code **)(piVar7[1] + 4))((void *)(piVar7 + 1));
  }
  if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
    FUN_00f47380((int)pwVar3);
  }
  FUN_0084aad0(local_a4,local_a0);
  if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
    FUN_00f47380((int)local_a4);
  }
  FUN_0084aad0(local_13c,local_138);
  if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
    local_13c = (int *)FUN_00f47380((int)local_13c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_13c >> 8),1);
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_128
#undef local_124
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef uStack_24
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
