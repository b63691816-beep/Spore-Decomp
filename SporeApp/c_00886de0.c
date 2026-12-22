/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00886de0 @ 0x00886de0 (SporeApp(V2).c:710348) [vcall_this]
void FUN_00886de0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (iVar4 + param_2 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  ((void *)(*(int *)((int)this + 0xc)), uVar5 * 4,0,*(undefined4 *)((int)this + 0x10));
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if (iVar4 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar4,(*(int *)((int)this + 8) - iVar4 >> 2) * 4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00886fc0 @ 0x00886fc0 (SporeApp(V2).c:710448)
undefined4 FUN_00886fc0(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  *(undefined2 *)(param_1 + 0x48) = 0;
  DoFreeNodes_180b10((void *)(param_1 + 0x128),*(int *)(param_1 + 300),*(uint *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x134) = 0;
  FUN_008de7f0((void *)(param_1 + 0x14c),*(int *)(param_1 + 0x150),*(uint *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_00885f20((void *)(param_1 + 0x170),*(undefined4 **)(param_1 + 0x17c));
  iVar1 = param_1 + 0x174;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x178) = iVar1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  _Src = *(void **)(param_1 + 0x194);
  _Dst = *(void **)(param_1 + 400);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00885f60((void *)(param_1 + 0x1b8),*(undefined4 **)(param_1 + 0x1c4));
  iVar1 = param_1 + 0x1bc;
  *(int *)(param_1 + 0x1c0) = iVar1;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// sym_1_set_capacity_0cb390 @ 0x00887090 (SporeApp(V2).c:710483) [frame]
void sym_1_set_capacity_0cb390(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,"EASTL",0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    sym_1_swap_0cad50(this,param_1);
  }
  FUN_00886780(local_14,this);
  FUN_00919a80(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00887160 @ 0x00887160 (SporeApp(V2).c:710524) [ci_lift, vcall_unknown_this]
void FUN_00887160_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014279b0;
  FUN_00886fc0((int)param_1);
  FUN_00885f60(param_1 + 0x6e,(undefined4 *)param_1[0x71]);
  iVar1 = param_1[100];
  if ((iVar1 != 0) && (iVar1 != param_1[0x68])) {
    FUN_00f47380(iVar1);
  }
  FUN_00885f20(param_1 + 0x5c,(undefined4 *)param_1[0x5f]);
  FUN_008de7f0(param_1 + 0x53,param_1[0x54],param_1[0x55]);
  param_1[0x56] = 0;
  if (1 < (uint)param_1[0x55]) {
    (**(code **)(*(int *)param_1[0x5a] + 0xc))(param_1[0x54],param_1[0x55] * 4 + 4);
  }
  DoFreeNodes_180b10(param_1 + 0x4a,param_1[0x4b],param_1[0x4c]);
  param_1[0x4d] = 0;
  if (1 < (uint)param_1[0x4c]) {
    (**(code **)(*(int *)param_1[0x51] + 0xc))(param_1[0x4b],param_1[0x4c] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}

// FUN_00887240 @ 0x00887240 (SporeApp(V2).c:710553)
void FUN_00887240(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00886de0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_008872a0 @ 0x008872a0 (SporeApp(V2).c:710576)
undefined4 * FUN_008872a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00887160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008872c0 @ 0x008872c0 (SporeApp(V2).c:710588) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008872c0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 unaff_ESI;
  float fVar9;
  float fVar10;
  undefined1 uVar11;
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  uVar5 = false;
  if (param_2 < (uint)(*(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 400) + param_2 * 4);
    uVar11 = (undefined1)((uint)unaff_ESI >> 0x18);
    *(undefined4 *)(iVar1 + 0x44) = 3;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    if (*(char *)((int)this + 0x1dc) != '\0') {
      FUN_0087cde0(&local_14);
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_0087ce00(&local_14,param_1);
      uVar5 = FUN_0087d0b0(&local_14,4);
      if ((bool)uVar5) {
        iVar6 = GetFrameInfo(&local_14,0);
        *(undefined4 *)(iVar1 + 0x2c8) = *(undefined4 *)((int)this + 8);
        FUN_00887240((undefined4 *)(iVar1 + 700),*(int *)(iVar6 + 0x14) * *(int *)(iVar6 + 0x10));
        FUN_0087cf00(&local_14,iVar6,*(undefined4 *)(iVar1 + 700),
                     ((int)(*(int *)(iVar6 + 0x18) + (*(int *)(iVar6 + 0x18) >> 0x1f & 7U)) >> 3) *
                     *(int *)(iVar1 + 0x48));
        FUN_0087ce90((int)&local_14);
        thunk_FUN_0087d4c0(iVar6);
      }
      (**(code **)(*param_1 + 8))((void *)(param_1));
      FUN_0087d070(&local_14);
    }
    if (*(int *)((int)this + 0x1d8) != 0) {
      iVar6 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x20))((void *)(*(int *)((int)this + 0x1d8)), iVar1);
      *(int *)(iVar1 + 0x34) = iVar6;
      uVar5 = 0;
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x30))((void *)(*(int *)((int)this + 0x1d8)), iVar1,1), uVar5 = uVar11,
         iVar6 != 0)) {
        puVar7 = (undefined4 *)FUN_00594410((void *)((int)this + 0x14c),aiStack_28);
        puVar2 = (undefined4 *)*puVar7;
        iVar6 = puVar7[1];
        puVar7 = *(undefined4 **)(*(int *)((int)this + 0x150) + *(int *)((int)this + 0x154) * 4);
        while (puVar2 != puVar7) {
          uVar3 = *puVar2;
          iVar4 = puVar2[1];
          pfVar8 = (float *)FUN_00886d40((void *)((int)this + 0x128),(ushort *)&stack0xffffffc0);
          fStack_10 = *(float *)(iVar1 + 0x40);
          fVar10 = (float)((iVar4 << 0xc) >> 0x14);
          fStack_1c = (fVar10 + pfVar8[2]) * fStack_10;
          fVar9 = (float)(iVar4 >> 0x14);
          fStack_18 = (fVar9 - pfVar8[3]) * fStack_10;
          local_14 = (*pfVar8 + fVar10 + pfVar8[2]) * fStack_10;
          fStack_10 = ((fVar9 - pfVar8[3]) + pfVar8[1]) * fStack_10;
          iStack_20 = iVar1;
          (**(code **)(**(int **)((int)this + 0x1d8) + 0x18))((void *)(*(int *)((int)this + 0x1d8)), this,uVar3,&iStack_20);
          for (puVar2 = (undefined4 *)puVar2[2]; puVar2 == (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            puVar2 = (undefined4 *)(iVar6 + 4);
            iVar6 = iVar6 + 4;
          }
        }
      }
    }
  }
  return uVar5;
}
#undef aiStack_28
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14
#undef fStack_10

// FUN_00887510 @ 0x00887510 (SporeApp(V2).c:710672)
void * FUN_00887510(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  FUN_00930ed0(this,param_1);
  return this;
}

// FUN_00887530 @ 0x00887530 (SporeApp(V2).c:710681) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00887530_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x2d8);
  undefined4 stack0xfffffd28;
  int *piVar1;
  char cVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  LPCWSTR pWVar12;
  undefined4 *puVar13;
  int *piVar14;
  LPCWSTR pWVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  double dVar19;
#define pvStack_2d4 GHIDRA_FVAR(void *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(void *, 0x2d0)
#define uStack_2cc GHIDRA_FVAR(ushort, 0x2cc)
#define uStack_2ca GHIDRA_FVAR(undefined2, 0x2ca)
#define uStack_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define uStack_2c0 GHIDRA_FVAR(undefined4, 0x2c0)
#define auStack_2bc GHIDRA_FARR(undefined2, [2], 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define auStack_2b4 GHIDRA_FARR(undefined1, [4], 0x2b4)
#define auStack_2b0 GHIDRA_FARR(ushort, [2], 0x2b0)
#define auStack_2ac GHIDRA_FARR(undefined1, [4], 0x2ac)
#define uStack_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define iStack_2a4 GHIDRA_FVAR(int, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define uStack_29c GHIDRA_FVAR(undefined4, 0x29c)
#define auStack_298 GHIDRA_FARR(ushort, [2], 0x298)
#define uStack_294 GHIDRA_FVAR(uint, 0x294)
#define auStack_290 GHIDRA_FARR(ushort, [2], 0x290)
#define uStack_28c GHIDRA_FVAR(undefined4, 0x28c)
#define uStack_288 GHIDRA_FVAR(undefined4, 0x288)
#define uStack_284 GHIDRA_FVAR(undefined4, 0x284)
#define auStack_280 GHIDRA_FARR(undefined1, [4], 0x280)
#define auStack_27c GHIDRA_FARR(undefined1, [4], 0x27c)
#define auStack_278 GHIDRA_FARR(undefined1, [4], 0x278)
#define auStack_274 GHIDRA_FARR(undefined1, [4], 0x274)
#define pcStack_270 GHIDRA_FVAR(char *, 0x270)
  LPCWSTR pWStack_26c;
#define pcStack_268 GHIDRA_FVAR(char *, 0x268)
  LPCWSTR pWStack_264;
#define local_260 GHIDRA_FVAR(LPCWSTR, 0x260)
#define local_25c GHIDRA_FVAR(LPCWSTR, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_250 GHIDRA_FVAR(LPCWSTR, 0x250)
#define local_24c GHIDRA_FARR(undefined1, [512], 0x24c)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define aiStack_3c GHIDRA_FARR(int, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
  
  local_260 = (LPCWSTR)local_24c;
  local_258 = (int)&uStack_4c + 1;
  local_24c[0] = 0;
  local_2d0 = this;
  local_25c = local_260;
  local_250 = local_260;
  FUN_00886200(&local_260,(int *)0x200,0);
  uStack_2c0 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  uVar5 = ReadLine(param_1,(char *)pWStack_264);
  pWVar7 = local_260;
  do {
    local_260 = pWVar7;
    if (0xfffffffd < uVar5) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), uStack_2c0,0);
      if (((1 < (int)pWStack_264 - (int)pWStack_26c) && (pWStack_26c != (LPCWSTR)0x0)) &&
         (pWStack_26c != local_25c)) {
        pWStack_26c = (LPCWSTR)FUN_00f47380((int)pWStack_26c);
      }
      return CONCAT31((int3)((uint)pWStack_26c >> 8),1);
    }
    uVar6 = (int)pWVar7 - (int)pWStack_264;
    if (uVar5 < uVar6) {
      pWVar15 = (LPCWSTR)((int)pWStack_264 + uVar5);
      if (pWVar15 != pWVar7) {
        memmove(pWVar15,pWVar7,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    else if (uVar6 < uVar5) {
      FUN_00886200(&pWStack_264,(int *)(uVar5 - uVar6),0);
    }
    pWVar15 = pWStack_264;
    pWVar7 = pWStack_264;
    if (local_260 != pWStack_264) {
      for (; pWVar7 != local_260; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != local_260) {
            uVar6 = (int)pWVar7 - (int)pWStack_264;
            goto LAB_0088763d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0088763d: ;
    if (uVar6 < (uint)((int)local_260 - (int)pWStack_264)) {
      *(undefined1 *)((int)pWStack_264 + uVar6) = 0;
      uVar16 = (int)local_260 - (int)pWStack_264;
      if ((uVar16 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)FUN_0061df60((char *)((int)pWStack_264 + uVar6 + 1),(char *)local_260,
                                         " \t",""), pWVar7 == local_260)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar15;
      }
      if (uVar6 < uVar16) {
        uVar16 = uVar6;
      }
      pWVar7 = (LPCWSTR)(uVar16 + (int)pWVar15);
      iVar8 = _stricmp((char *)pWVar15,"Family");
      if (iVar8 == 0) {
        StrncpyUTF8ToUTF16((LPWSTR)((int)this + 0x48),0x20,pWVar7,0xffffffff);
        *(undefined2 *)((int)this + 0x86) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_264,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar19 = strtod((char *)pWVar7,&pcStack_268);
          *(float *)((int)this + 0x88) = (float)dVar19;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_264,"Style");
          if (iVar8 == 0) {
            pbVar9 = Stristr8((byte *)pWVar7,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = Stristr8((byte *)pWVar7,(byte *)"oblique");
              *(uint *)((int)this + 0x8c) = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              *(undefined4 *)((int)this + 0x8c) = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_264,"Weight");
            if (iVar8 == 0) {
              dVar19 = strtod((char *)pWVar7,(char **)&pWStack_26c);
              *(float *)((int)this + 0x90) = (float)dVar19;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_264,"Stretch");
              if (iVar8 == 0) {
                dVar19 = strtod((char *)pWVar7,&pcStack_270);
                *(float *)((int)this + 0x94) = (float)dVar19;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_264,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = Stristr8((byte *)pWVar7,&DAT_01427b8c);
                  *(uint *)((int)this + 0xa0) = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_264,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = Stristr8((byte *)pWVar7,(byte *)"SmallCaps");
                    *(uint *)((int)this + 0x9c) = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_264,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = Stristr8((byte *)pWVar7,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        *(undefined4 *)((int)this + 0xc0) = 1;
                        *(undefined4 *)((int)this + 0x98) = 1;
                      }
                      else {
                        *(undefined4 *)((int)this + 0xc0) = 0;
                        *(undefined4 *)((int)this + 0x98) = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_264,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar18 = FUN_00692700((char *)pWVar7);
                        *(float *)((int)this + 0xc4) = (float)fVar18;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_264,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar18 = FUN_00692700((char *)pWVar7);
                          *(float *)((int)this + 200) = (float)fVar18;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_264,"Ascent");
                          if (iVar8 == 0) {
                            fVar18 = FUN_00692700((char *)pWVar7);
                            *(float *)((int)this + 0xcc) = (float)fVar18;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_264,"Descent");
                            if (iVar8 == 0) {
                              fVar18 = FUN_00692700((char *)pWVar7);
                              *(float *)((int)this + 0xd0) = (float)fVar18;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_264,"Leading");
                              if (iVar8 == 0) {
                                fVar18 = FUN_00692700((char *)pWVar7);
                                *(float *)((int)this + 0xd4) = (float)fVar18;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_264,"Baseline");
                                if (iVar8 == 0) {
                                  fVar18 = FUN_00692700((char *)pWVar7);
                                  *(float *)((int)this + 0xd8) = (float)fVar18;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_264,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar18 = FUN_00692700((char *)pWVar7);
                                    *(float *)((int)this + 0xdc) = (float)fVar18;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_264,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar18 = FUN_00692700((char *)pWVar7);
                                      *(float *)((int)this + 0xe0) = (float)fVar18;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_264,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar18 = FUN_00692700((char *)pWVar7);
                                        *(float *)((int)this + 0xe4) = (float)fVar18;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_264,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar18 = FUN_00692700((char *)pWVar7);
                                          *(float *)((int)this + 0xe8) = (float)fVar18;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_264,"UnderlineThickness")
                                          ;
                                          if (iVar8 == 0) {
                                            fVar18 = FUN_00692700((char *)pWVar7);
                                            *(float *)((int)this + 0xec) = (float)fVar18;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_264,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar18 = FUN_00692700((char *)pWVar7);
                                              *(float *)((int)this + 0xf0) = (float)fVar18;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_264,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar18 = FUN_00692700((char *)pWVar7);
                                                *(float *)((int)this + 0xf4) = (float)fVar18;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_264,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887ac0: ;
                                                  sscanf((char *)pWVar7,"%u %d %d %d %f %f %f %f %f"
                                                         ,&local_2d0,&uStack_2a8,&uStack_2b8,
                                                         &iStack_2a4,&uStack_284,auStack_280,
                                                         auStack_27c,auStack_278,auStack_274);
                                                  uStack_2c4 = (uint)local_2d0 & 0xffff;
                                                  uVar17 = uStack_2b8 & 0xfff;
                                                  uVar16 = iStack_2a4 << 0xc;
                                                  uVar6 = uStack_2a8 & 0xff;
                                                  puVar10 = (ushort *)
                                                            sym_0_pair_17fe00(auStack_24,
                                                                         (undefined2 *)&uStack_2c4,
                                                                         &uStack_284);
                                                  FUN_00886a10((void *)((int)this + 0x128),
                                                               aiStack_3c,puVar10);
                                                  auStack_298[0] = (ushort)local_2d0;
                                                  uStack_294 = (uVar17 | uVar16) << 8 | uVar6;
                                                  FUN_00886a40((void *)((int)pvStack_2d4 + 0x14c),
                                                               auStack_30,auStack_298);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00887b98;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"KerningMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887c26: ;
                                                  sscanf((char *)pWVar7,"%u %u %f",auStack_2b4,
                                                         auStack_2ac,&uStack_2a0);
                                                  uStack_28c = uStack_2a0;
                                                  uStack_288 = uStack_29c;
                                                  FUN_00886a70((void *)((int)this + 0x170),
                                                               &uStack_4c,auStack_290);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887c93;
                                                  goto LAB_00887c9c;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"CharMapSet");
                                                pWVar15 = pWStack_264;
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887d30: ;
                                                  sscanf((char *)pWVar7,"%u %u",auStack_2b0,
                                                         auStack_2bc);
                                                  uStack_2cc = auStack_2b0[0];
                                                  uStack_2ca = auStack_2bc[0];
                                                  FUN_00886aa0((void *)((int)this + 0x1b8),
                                                               auStack_44,&uStack_2cc);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887d80;
                                                  goto LAB_00887d89;
                                                }
                                                pWVar12 = (LPCWSTR)Stristr8((byte *)pWStack_264,
                                                                                (byte *)"Texture");
                                                if (pWVar12 == pWVar15) {
                                                  puVar13 = (undefined4 *)
                                                            DoAllocateBuckets_e68c90(0x2d0,
                                                  "EAText/BmpTextureInfo",0);
                                                  if (puVar13 == (undefined4 *)0x0) {
                                                    piVar14 = (int *)0x0;
                                                  }
                                                  else {
                                                    piVar14 = FUN_00886ad0(puVar13);
                                                  }
                                                  (**(code **)(*piVar14 + 4))((void *)(piVar14));
                                                  piVar1 = piVar14 + 0x12;
                                                  sscanf((char *)pWVar7,"%u %u %u",piVar14 + 0xae,
                                                         piVar1,piVar1);
                                                  fVar3 = (float)*piVar1;
                                                  if (*piVar1 < 0) {
                                                    fVar3 = fVar3 + 4.2949673e+09;
                                                  }
                                                  piVar14[0x10] = (int)(1.0 / fVar3);
                                                  pcVar11 = strchr((char *)pWVar7,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  bVar4 = pcVar11[1];
                                                  if (bVar4 != 0) {
                                                    do {
                                                      FUN_00887510(piVar14 + 0x68,(ushort)bVar4);
                                                      bVar4 = pcVar11[2];
                                                      pcVar11 = pcVar11 + 1;
                                                    } while (bVar4 != 0);
                                                  }
                                                  FUN_00886db0((void *)((int)pvStack_2d4 + 400),
                                                               (undefined4 *)&stack0xfffffd28);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00887ebf: ;
    pWVar7 = local_260;
    uVar5 = (int)local_260 - (int)pWStack_264;
    if (uVar5 < 0x201) {
      if (uVar5 < 0x200) {
        FUN_00886200(&pWStack_264,(int *)(0x200 - uVar5),0);
      }
    }
    else {
      pWVar15 = pWStack_264 + 0x100;
      if (pWVar15 != local_260) {
        memmove(pWVar15,local_260,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    uVar5 = ReadLine(param_1,(char *)pWStack_264);
    this = pvStack_2d4;
    pWVar7 = local_260;
  } while( true );
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887b98: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887ac0;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887ac0;
code_r0x00887c93: ;
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887c9c: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887c26;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887c26;
code_r0x00887d80: ;
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887d89: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887d30;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887d30;
}
#undef pvStack_2d4
#undef local_2d0
#undef uStack_2cc
#undef uStack_2ca
#undef uStack_2c4
#undef uStack_2c0
#undef auStack_2bc
#undef uStack_2b8
#undef auStack_2b4
#undef auStack_2b0
#undef auStack_2ac
#undef uStack_2a8
#undef iStack_2a4
#undef uStack_2a0
#undef uStack_29c
#undef auStack_298
#undef uStack_294
#undef auStack_290
#undef uStack_28c
#undef uStack_288
#undef uStack_284
#undef auStack_280
#undef auStack_27c
#undef auStack_278
#undef auStack_274
#undef pcStack_270
#undef pcStack_268
#undef local_260
#undef local_25c
#undef local_258
#undef local_250
#undef local_24c
#undef uStack_4c
#undef auStack_44
#undef aiStack_3c
#undef auStack_30
#undef auStack_24

// FUN_00887f80 @ 0x00887f80 (SporeApp(V2).c:711135) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00887f80_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00888070();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
#define auStack_24 GHIDRA_FARR(ushort, [2], 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define auStack_18 GHIDRA_FARR(ushort, [2], 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((((int *)*param_1 != (int *)0x0) &&
      (uVar2 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1)), (uVar2 & 1) != 0)) &&
     (uVar3 = FUN_00887530(this,(int *)*param_1), (char)uVar3 != '\0')) {
    uVar2 = 1;
    if (1 < param_2) {
      do {
        cVar1 = (**(code **)(*(int *)this + 0x70))((void *)(this), param_1[uVar2],uVar2 - 1);
        if (cVar1 == '\0') goto LAB_00888070;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_2);
    }
    FUN_0088b640(this);
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    auStack_18[0] = 0xfffe;
    FUN_00886490((void *)((int)this + 0x128),(int *)auStack_24,auStack_18);
    uStack_20 = 0;
    auStack_24[0] = 0xfffe;
    uVar3 = FUN_008929d0((void *)((int)this + 0x14c),(undefined4 *)auStack_18,auStack_24);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_00888070: ;
  uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  return uVar2 & 0xffffff00;
}
#undef auStack_24
#undef uStack_20
#undef auStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00888090 @ 0x00888090 (SporeApp(V2).c:711181)
bool FUN_00888090(uint param_1_, uint param_2)
{
  ushort param_1 = (ushort)param_1_;
  byte bVar1;
  
  bVar1 = FUN_0089e5e0(param_1);
  return (1 << (bVar1 & 0x1f) & param_2) != 0;
}

// FUN_008880c0 @ 0x008880c0 (SporeApp(V2).c:711192)
undefined4 FUN_008880c0(int param_1)
{
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
    return CONCAT22((short)(*(uint *)(param_1 + 0x18) >> 0x10),**(undefined2 **)(param_1 + 0xc));
  }
  return 0xffff;
}

// FUN_008880e0 @ 0x008880e0 (SporeApp(V2).c:711203)
void FUN_008880e0(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)this;
  uVar1 = *(uint *)((int)this + 4);
  iVar2 = *(int *)((int)this + 0x10);
  uVar4 = param_1 + iVar2;
  *(uint *)((int)this + 8) = uVar5;
  do {
    if (uVar1 <= uVar5) {
LAB_00888116: ;
      *(int **)((int)this + 8) = (int *)(uVar1 - 8);
      *(int *)((int)this + 0xc) = *(int *)(uVar1 - 8) + *(int *)(uVar1 - 4) * 2;
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x14) - iVar2;
      return;
    }
    uVar3 = *(uint *)(*(int *)((int)this + 8) + 4);
    if (uVar4 < uVar3) {
      if (uVar4 - iVar2 < (uint)(*(int *)((int)this + 0x14) - iVar2)) {
        *(uint *)((int)this + 0xc) = **(int **)((int)this + 8) + uVar4 * 2;
        *(uint *)((int)this + 0x18) = uVar4 - iVar2;
        return;
      }
      goto LAB_00888116;
    }
    uVar5 = *(int *)((int)this + 8) + 8;
    uVar4 = uVar4 - uVar3;
    *(uint *)((int)this + 8) = uVar5;
  } while( true );
}

// FUN_00888160 @ 0x00888160 (SporeApp(V2).c:711242) [ci_lift, unknown_ret]
undefined4 FUN_00888160_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    piVar4 = *(int **)(param_1 + 8);
    if ((uint)(*piVar4 + piVar4[1] * 2) <= *(uint *)(param_1 + 0xc)) {
      piVar1 = *(int **)(param_1 + 4);
      piVar4 = piVar4 + 2;
      *(int **)(param_1 + 8) = piVar4;
      while ((piVar4 < piVar1 && (piVar4[1] == 0))) {
        piVar4 = piVar4 + 2;
        *(int **)(param_1 + 8) = piVar4;
      }
      if (piVar1 <= *(int **)(param_1 + 8)) {
        *(int **)(param_1 + 8) = piVar1 + -2;
        iVar2 = piVar1[-1];
        iVar3 = piVar1[-2];
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0xc) = iVar3 + iVar2 * 2;
        return GHIDRA_UNKNOWN_RET;
      }
      *(int *)(param_1 + 0xc) = **(int **)(param_1 + 8);
    }
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008881e0 @ 0x008881e0 (SporeApp(V2).c:711278)
int FUN_008881e0(ushort *param_1, int param_2, int param_3)
{
  ushort *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; (param_1 < puVar1 && (*param_1 != 0)); param_1 = param_1 + 1) {
    param_3 = param_3 * 0x21 + (uint)*param_1;
  }
  return param_3;
}

// FUN_00888220 @ 0x00888220 (SporeApp(V2).c:711292)
undefined4 FUN_00888220(void *this, int param_1)
{
  FUN_008880e0(this,param_1);
  return *(undefined4 *)((int)this + 0x18);
}

// EA_Text_CharacterBreakIterator_GetNextCharBreak @ 0x00888240 (SporeApp(V2).c:711301)
undefined4 EA_Text_CharacterBreakIterator_GetNextCharBreak(int param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  bool bVar9;
  
  if (*(uint *)(param_1 + 0x18) != *(uint *)(param_1 + 0x14)) {
    if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
      uVar8 = (uint)**(ushort **)(param_1 + 0xc);
    }
    else {
      uVar8 = 0xffff;
    }
    FUN_00888160(param_1);
    if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
      uVar5 = (uint)**(ushort **)(param_1 + 0xc);
    }
    else {
      uVar5 = 0xffff;
    }
    if (*(uint *)(param_1 + 0x18) != *(uint *)(param_1 + 0x14)) {
      do {
        uVar6 = uVar5;
        uVar7 = (ushort)uVar8;
        uVar4 = (ushort)uVar6;
        if (uVar7 == 0xd) {
          bVar9 = uVar4 == 10;
LAB_00888354: ;
          if (!bVar9) break;
        }
        else {
          bVar1 = FUN_0089e5e0(uVar7);
          if (((((((1 << (bVar1 & 0x1f) & 0x60006U) != 0) && (uVar7 != 0x200c)) && (uVar7 != 0x200d)
                ) || (uVar7 == 10)) ||
              (((bVar1 = FUN_0089e5e0(uVar4), (1 << (bVar1 & 0x1f) & 0x60006U) != 0 &&
                (uVar4 != 0x200c)) && (uVar4 != 0x200d)))) || ((uVar4 == 10 || (uVar4 == 0xd))))
          break;
          iVar2 = EA_Text_IsGraphemeExtend(uVar4);
          if ((char)iVar2 == '\0') {
            iVar2 = GetHangulSyllableType(uVar7);
            if ((iVar2 == 0) || (iVar3 = GetHangulSyllableType(uVar4), iVar3 == 0)) break;
            switch(iVar2) {
            case 1: ;
              if (iVar3 == 3) goto switchD_0088833e_default;
              break;
            case 2: ;
            case 4: ;
              if (iVar3 != 2) goto switchD_0088833e_caseD_3;
              break;
            case 3: ;
            case 5: ;
switchD_0088833e_caseD_3: ;
              bVar9 = iVar3 == 3;
              goto LAB_00888354;
            default: ;
              goto switchD_0088833e_default;
            }
          }
        }
        FUN_00888160(param_1);
        uVar8 = FUN_008880c0(param_1);
        uVar5 = uVar8 & 0xffff;
        uVar8 = uVar6;
      } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x14));
    }
  }
switchD_0088833e_default: ;
  return *(undefined4 *)(param_1 + 0x18);
}

// FUN_008883a0 @ 0x008883a0 (SporeApp(V2).c:711380) [code_label]
uint FUN_008883a0(int param_1)
{
  extern uint LAB_008883ec();
  extern uint LAB_008883fc();
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  if (uVar2 != *(uint *)(param_1 + 0x14)) {
    if (uVar2 < *(uint *)(param_1 + 0x14)) {
      sVar4 = **(short **)(param_1 + 0xc);
    }
    else {
      sVar4 = -1;
    }
    FUN_00888160(param_1);
    uVar2 = *(uint *)(param_1 + 0x18);
    if (uVar2 < *(uint *)(param_1 + 0x14)) {
      sVar1 = **(short **)(param_1 + 0xc);
    }
    else {
      sVar1 = -1;
    }
    if (uVar2 == *(uint *)(param_1 + 0x14)) {
      return uVar2;
    }
    while (sVar4 == 0xd) {
      if (sVar1 != 10) goto LAB_008883ec;
LAB_008883fc: ;
      FUN_00888160(param_1);
      uVar3 = FUN_008880c0(param_1);
      sVar4 = sVar1;
      sVar1 = (short)uVar3;
      if (*(uint *)(param_1 + 0x18) == *(uint *)(param_1 + 0x14)) {
        return *(uint *)(param_1 + 0x18);
      }
    }
    if (sVar4 != 0x2029) goto LAB_008883fc;
LAB_008883ec: ;
    uVar2 = *(uint *)(param_1 + 0x18);
  }
  return uVar2;
}

// FUN_00888430 @ 0x00888430 (SporeApp(V2).c:711427) [regvars]
int FUN_00888430(void)
{
  ushort in_AX;
  int iVar1;
  
  iVar1 = FUN_0089e3c0(in_AX);
  switch(iVar1) {
  case 0x1c: ;
  case 0x20: ;
    iVar1 = 0x1d;
    break;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
    return 0xb;
  }
  return iVar1;
}

// FUN_00888480 @ 0x00888480 (SporeApp(V2).c:711450)
#undef DAT_01651994
#define DAT_01651994 (*(undefined4 *)GIMG(0x1651994))
void FUN_00888480(void)
{
  if (DAT_016519b4 == 0) {
    DAT_016519c4 = GetAllocator_083300();
  }
  if (DAT_01651994 == DAT_01651998) {
    DAT_016519a0 = GetAllocator_083300();
  }
  return;
}
#undef DAT_01651994
#define DAT_01651994 (*(int *)GIMG(0x1651994))

// FUN_008884b0 @ 0x008884b0 (SporeApp(V2).c:711464)
int FUN_008884b0(void *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)((int)param_1 + 0x18);
  FUN_008880e0(param_1,0);
  iVar3 = *(int *)((int)param_1 + 0x18);
  uVar4 = 0;
  if (iVar3 != *(int *)((int)param_1 + 0x14)) {
    while( true ) {
      uVar2 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)param_1);
      if (uVar1 <= uVar2) break;
      uVar4 = uVar2;
      if (*(int *)((int)param_1 + 0x18) == *(int *)((int)param_1 + 0x14)) {
        return *(int *)((int)param_1 + 0x18);
      }
    }
    FUN_008880e0(param_1,uVar4);
    iVar3 = *(int *)((int)param_1 + 0x18);
  }
  return iVar3;
}

// FUN_00888500 @ 0x00888500 (SporeApp(V2).c:711493) [ci_lift, regvars, vcall_this]
void FUN_00888500_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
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
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + (uVar2 % unaff_EBP) * 4);
        *(uint **)((int)_Dst + (uVar2 % unaff_EBP) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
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

// FUN_008885b0 @ 0x008885b0 (SporeApp(V2).c:711534) [vcall_this]
void FUN_008885b0(void *this, void *param_1, int param_2)
{
  uint uVar1;
  undefined2 *puVar2;
  void *_Dst;
  size_t _Size;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2 - (int)param_1 >> 1;
  uVar1 = iVar5 + 1;
  if (uVar1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined **)((int)this + 4) = &_Src_01667bac;
    *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  }
  else {
    iVar3 = uVar1 * 2;
    iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                      ((void *)(*(int *)((int)this + 0xc)), iVar3,0,*(undefined4 *)((int)this + 0x10));
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar4;
    *(int *)((int)this + 8) = iVar3 + iVar4;
  }
  _Dst = *(void **)this;
  _Size = iVar5 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar2 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return;
}

// FUN_00888620 @ 0x00888620 (SporeApp(V2).c:711571) [vcall_this]
int * FUN_00888620(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 0xc) = piVar1;
  uVar2 = param_2[1];
  *(undefined4 *)((int)this + 0x10) = uVar2;
  if (param_1 != 0) {
    iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1 * 4,0,uVar2);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar3;
    *(int *)((int)this + 8) = iVar3 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00888680 @ 0x00888680 (SporeApp(V2).c:711597) [ci_lift, frame, regvars, vcall_this]
int * FUN_00888680_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  int iVar3;
  int iVar4;
  void *unaff_ESI;
  void *_Dst_00;
  undefined2 *puVar5;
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
      _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                               ((void *)(*(int *)((int)this + 0xc)), param_2,0,*(undefined4 *)((int)this + 0x10));
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,unaff_ESI,iVar4 * 2);
      puVar5 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar5 = 0;
      iVar4 = *(int *)this;
      iVar3 = *(int *)((int)this + 8) - iVar4 >> 1;
      if ((1 < iVar3) && (iVar4 != 0)) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), iVar4,iVar3 * 2);
      }
      *(undefined2 **)((int)this + 4) = puVar5;
      *(void **)this = _Dst;
      *(undefined1 **)((int)this + 8) = (undefined1 *)((int)local_4 + (int)_Dst);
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

// FUN_008887a0 @ 0x008887a0 (SporeApp(V2).c:711657)
int * FUN_008887a0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *this;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    this = (undefined4 *)*param_1;
    if (this != (undefined4 *)0x0) {
      *this = 0;
      this[1] = 0;
      this[2] = 0;
      this[3] = param_2[3];
      this[4] = param_2[4];
      FUN_008885b0(this,(void *)*param_2,param_2[1]);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00888800 @ 0x00888800 (SporeApp(V2).c:711680)
undefined4 * FUN_00888800(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      FUN_008885b0(param_3,(void *)*param_1,param_1[1]);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00888860 @ 0x00888860 (SporeApp(V2).c:711703) [ci_lift, vcall_unknown_this]
int FUN_00888860_ghidra(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = param_1[2] - iVar1 >> 1;
    if ((1 < iVar2) && (iVar1 != 0)) {
      (**(code **)(*(int *)param_1[3] + 0xc))(iVar1,iVar2 * 2);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008888b0 @ 0x008888b0 (SporeApp(V2).c:711726) [ci_lift]
int * FUN_008888b0_ghidra(void *this, void *param_1, int *param_2)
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
    FUN_00888680(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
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

// FUN_00888940 @ 0x00888940 (SporeApp(V2).c:711759) [ci_lift, vcall_unknown_this]
void FUN_00888940_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    iVar2 = param_1[2] - iVar1 >> 1;
    if ((1 < iVar2) && (iVar1 != 0)) {
      (**(code **)(*(int *)param_1[3] + 0xc))(iVar1,iVar2 * 2);
    }
  }
  return;
}

// FUN_00888980 @ 0x00888980 (SporeApp(V2).c:711777) [vcall_this]
int FUN_00888980(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                      ((void *)(*(int *)((int)this + 0xc)), param_1 * 0x14,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_008887a0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_008889d0 @ 0x008889d0 (SporeApp(V2).c:711795)
undefined4 * FUN_008889d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_008888b0(param_3,(void *)*param_1,(int *)param_1[1]);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00888a10 @ 0x00888a10 (SporeApp(V2).c:711813)
undefined4 * FUN_00888a10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    param_3 = param_3 + -5;
    if (puVar1 != param_3) {
      FUN_008888b0(param_3,(void *)*puVar1,(int *)param_2[-4]);
    }
    param_2 = puVar1;
  } while (puVar1 != param_1);
  return param_3;
}

// FUN_00888ef0 @ 0x00888ef0 (SporeApp(V2).c:712058) [code_label, frame]
int FUN_00888ef0(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x10);
  byte param_1 = (byte)param_1_;
  extern uint LAB_0088906a();
  extern uint LAB_008890cc();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(uint *)((int)this + 0x18) != *(uint *)((int)this + 0x14)) {
    if (*(uint *)((int)this + 0x18) < *(uint *)((int)this + 0x14)) {
      uVar5 = (uint)**(ushort **)((int)this + 0xc);
    }
    else {
      uVar5 = 0xffff;
    }
    local_4 = uVar5;
    FUN_00888160((int)this);
    if (*(uint *)((int)this + 0x18) < *(uint *)((int)this + 0x14)) {
      uVar6 = **(ushort **)((int)this + 0xc);
    }
    else {
      uVar6 = 0xffff;
    }
    local_8 = (uint)uVar6;
    local_c = FUN_0089e3c0((ushort)uVar5);
    switch(local_c) {
    case 0x1c: ;
    case 0x20: ;
      local_c = 0x1d;
      break;
    case 0x21: ;
    case 0x22: ;
    case 0x23: ;
    case 0x24: ;
      local_c = 0xb;
    }
    if (local_c != 0x1f) {
      iVar3 = local_c;
      if (local_c == 0x1b) {
        iVar3 = 0xb;
      }
      iVar2 = FUN_00888430();
      local_10 = iVar2;
      if (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x14)) {
LAB_00888fa0: ;
        if ((iVar3 == 0x1d) || ((iVar3 == 0x1e && (iVar2 != 0x1f)))) goto LAB_008890b3;
        iVar4 = iVar3;
        if (iVar2 != 0x1b) {
          if ((iVar2 == 0x1d) || (iVar2 == 0x1f)) {
            iVar4 = 0x1d;
          }
          else {
            iVar4 = iVar2;
            if (iVar2 != 0x1e) {
              if ((iVar3 == 0x1a) || (iVar2 == 0x1a)) {
                if ((param_1 & 4) != 0) {
                  if (iVar3 == 0x1a) {
                    local_10 = iVar2;
                    iVar3 = FUN_00888a50(this,(ushort *)&local_4,(ushort *)&local_8,&param_1,
                                         &local_c,&local_10);
                    if (iVar3 == 0) {
                      *(uint *)((int)this + 0x20) =
                           (uint)(*(int *)((int)this + 0x18) == *(int *)((int)this + 0x14)) * 4 + 4;
                      return *(int *)((int)this + 0x18);
                    }
                    *(int *)((int)this + 0x20) = iVar3;
                    return *(int *)((int)this + 0x18);
                  }
                  goto LAB_0088904d;
                }
                iVar4 = iVar3;
                if ((param_1 & 1) == 0) goto LAB_008890da;
              }
              else {
LAB_0088904d: ;
                cVar1 = (&UNK_01427be0)[iVar2 + iVar3 * 0x1b];
                if (cVar1 == '\x01') {
                  if (((param_1 & 4) != 0) && (local_c == 0x1b)) goto LAB_0088906a;
                }
                else {
                  if ((cVar1 != '\0') && (cVar1 != '\x06')) {
                    if (cVar1 == '\x03') {
                      iVar4 = iVar3;
                      if (local_c == 0x1b) goto LAB_008890cc;
                      goto LAB_008890da;
                    }
                    if (cVar1 != '\x02') {
                      if (cVar1 != '\x05') goto LAB_008890cc;
                      goto LAB_008890b3;
                    }
                    iVar4 = iVar3;
                    if (local_c != 0x1b) {
                      goto LAB_008890da;
                    }
                  }
                  if ((param_1 & 4) != 0) {
LAB_0088906a: ;
                    *(undefined4 *)((int)this + 0x20) = 4;
                    return *(int *)((int)this + 0x18);
                  }
                }
              }
LAB_008890cc: ;
              iVar4 = iVar2;
              if ((param_1 & 1) != 0) {
                *(undefined4 *)((int)this + 0x20) = 1;
                return *(int *)((int)this + 0x18);
              }
            }
          }
        }
LAB_008890da: ;
        local_4 = local_8 & 0xffff;
        FUN_00888160((int)this);
        uVar5 = FUN_008880c0((int)this);
        local_8 = uVar5 & 0xffff;
        local_c = iVar2;
        iVar2 = FUN_0089e3c0((ushort)uVar5);
        switch(iVar2) {
        case 0x1c: ;
        case 0x20: ;
          iVar2 = 0x1d;
          break;
        case 0x21: ;
        case 0x22: ;
        case 0x23: ;
        case 0x24: ;
          iVar2 = 0xb;
        }
        iVar3 = iVar4;
        if (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x14)) {
          goto LAB_00888fa0;
        }
      }
    }
LAB_008890b3: ;
    *(undefined4 *)((int)this + 0x20) = 8;
  }
  return *(int *)((int)this + 0x18);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008891a0 @ 0x008891a0 (SporeApp(V2).c:712206) [ci_lift, vcall_unknown_this]
void FUN_008891a0_ghidra(int *param_1)
{
  int iVar1;
  
  FUN_00888940((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[3] + 0xc))(iVar1,((param_1[2] - iVar1) / 0x14) * 0x14);
  }
  return;
}

// FUN_008891f0 @ 0x008891f0 (SporeApp(V2).c:712221) [vcall_this]
void FUN_008891f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00889285;
    }
  }
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                           ((void *)(*(int *)((int)this + 0xc)), local_4 * 4,0,*(undefined4 *)((int)this + 0x10));
LAB_00889285: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar2,(*(int *)((int)this + 8) - iVar2 >> 2) * 4);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00889300 @ 0x00889300 (SporeApp(V2).c:712280) [vcall_this]
int * FUN_00889300(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_1;
  piVar1 = (int *)param_1[3];
  iVar2 = (param_1[1] - *param_1) / 0x14;
  *(int **)((int)this + 0xc) = piVar1;
  *(int *)((int)this + 0x10) = param_1[4];
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), iVar2 * 0x14,0,*(undefined4 *)((int)this + 0x10));
  }
  *(int *)((int)this + 8) = iVar4 + iVar2 * 0x14;
  *(int *)this = iVar4;
  *(int *)((int)this + 4) = iVar4;
  FUN_008887a0((int *)&param_1,(undefined4 *)*piVar3,(undefined4 *)piVar3[1],iVar4);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00889380 @ 0x00889380 (SporeApp(V2).c:712309) [vcall_this]
void FUN_00889380(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x18);
        if (iVar1 != 0) {
          (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))
                    ((void *)(*(int *)(iVar3 + 0x10)), iVar1,(*(int *)(iVar3 + 0xc) - iVar1 >> 2) * 4);
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar3,0x1c);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00889400 @ 0x00889400 (SporeApp(V2).c:712340)
undefined4 * FUN_00889400(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_00888620((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2,param_1 + 4);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_00889450 @ 0x00889450 (SporeApp(V2).c:712356)
undefined4 * FUN_00889450(void *this, undefined4 *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_00888620((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2,param_2 + 3);
  _Size = param_2[1] - *param_2;
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_008894a0 @ 0x008894a0 (SporeApp(V2).c:712372) [ci_lift, regvars, vcall_this]
int * FUN_008894a0_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_EBP;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x14;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0x14) < uVar4) {
      piVar6 = (int *)FUN_00888980(this,uVar4,puVar1,(undefined4 *)param_1[1]);
      param_1 = piVar6;
      FUN_00888940(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  ((void *)(*(int *)((int)this + 0xc)), iVar3,((*(int *)((int)this + 8) - iVar3) / 0x14) * 0x14);
        piVar6 = unaff_EBP;
      }
      *(int **)((int)this + 8) = piVar6 + uVar4 * 5;
      *(int **)this = piVar6;
      *(int **)((int)this + 4) = piVar6 + uVar4 * 5;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0x14;
    if (uVar5 < uVar4) {
      FUN_008889d0(puVar1,puVar1 + uVar5 * 5,puVar2);
      param_1 = (int *)piVar6[1];
      FUN_008887a0((int *)&param_1,
                   (undefined4 *)
                   (*piVar6 + ((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
      return this;
    }
    piVar6 = FUN_008889d0(puVar1,(undefined4 *)param_1[1],puVar2);
    FUN_00888940(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0x14;
  }
  return this;
}

// FUN_00889610 @ 0x00889610 (SporeApp(V2).c:712423) [vcall_this]
void FUN_00889610(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = piVar1[-2];
      piVar1[4] = piVar1[-1];
      FUN_008885b0(piVar1,(void *)piVar1[-5],piVar1[-4]);
    }
    FUN_00888a10(param_1,*(undefined4 **)((int)this + 4) + -5,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_008888b0(param_1,(void *)*param_2,(int *)param_2[1]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_008896dd;
    }
  }
  local_8 = (undefined4 *)
            (**(code **)(**(int **)((int)this + 0xc) + 8))
                      ((void *)(*(int *)((int)this + 0xc)), local_4 * 0x14,0,*(undefined4 *)((int)this + 0x10));
LAB_008896dd: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00888800(piVar1,param_1,local_8);
  FUN_00888860(piVar1,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    *this_00 = 0;
    this_00[1] = 0;
    this_00[2] = 0;
    this_00[3] = param_2[3];
    this_00[4] = param_2[4];
    FUN_008885b0(this_00,(void *)*param_2,param_2[1]);
  }
  piVar1 = *(int **)((int)this + 4);
  puVar3 = FUN_00888800(param_1,piVar1,this_00 + 5);
  FUN_00888860(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar2,((*(int *)((int)this + 8) - iVar2) / 0x14) * 0x14);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_008897a0 @ 0x008897a0 (SporeApp(V2).c:712495) [ci_lift, frame, regvars, vcall_this]
void FUN_008897a0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  uint unaff_EBP;
  char unaff_SI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                                  ((void *)(*(int *)((int)this + 0x1c)), 0x1c,0,*(undefined4 *)((int)this + 0x20));
      if (this_00 != (void *)0x0) {
        FUN_00889400(this_00,puStack_4);
      }
      *(undefined4 *)((int)this_00 + 0x18) = 0;
      if (unaff_SI != '\0') {
        uVar6 = uVar3 % unaff_EBP;
        FUN_00888500(this,unaff_EBP);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *local_8 = this_00;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef puStack_4

// FUN_00889880 @ 0x00889880 (SporeApp(V2).c:712549) [frame]
void FUN_00889880(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(int *)((int)this + 0xc) == param_1[3]) && (*(int *)((int)this + 0x10) == param_1[4])) {
    iVar1 = *(int *)this;
    *(int *)this = *param_1;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00889300(local_14,this);
  FUN_008894a0(this,param_1);
  FUN_008894a0(param_1,local_14);
  FUN_008891a0(local_14);
  return;
}
#undef local_14

// FUN_00889900 @ 0x00889900 (SporeApp(V2).c:712576) [frame, vcall_this]
void FUN_00889900(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 5;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      puVar1[3] = uVar2;
      puVar1[4] = 0;
      *puVar1 = &_Src_01667bac;
      puVar1[1] = &_Src_01667bac;
      puVar1[2] = &DAT_01667bae;
      return;
    }
  }
  else {
    local_8 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    local_4 = 0;
    local_14 = &_Src_01667bac;
    local_10 = &_Src_01667bac;
    local_c = &DAT_01667bae;
    FUN_00889610(param_1,*(int **)((int)param_1 + 4),(int *)&local_14);
    iVar3 = (int)local_c - (int)local_14 >> 1;
    if ((1 < iVar3) && (local_14 != (undefined *)0x0)) {
      (**(code **)(*local_8 + 0xc))((void *)(local_8), local_14,iVar3 * 2);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008899b0 @ 0x008899b0 (SporeApp(V2).c:712618) [vcall_this]
undefined4 * FUN_008899b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  undefined4 *puStack_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  if (*(int *)((int)this + 0xc) != 0) {
    sVar8 = *(int *)((int)this + 8) * 4;
    pvVar5 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                               ((void *)(*(int *)((int)this + 0x1c)), sVar8 + 4,0,*(undefined4 *)((int)this + 0x20));
    memset(pvVar5,0,sVar8);
    *(undefined4 *)(sVar8 + (int)pvVar5) = 0xffffffff;
    *(void **)((int)this + 4) = pvVar5;
    uVar9 = 0;
    if (param_1[2] != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 4) + uVar9 * 4);
        for (puVar1 = *(undefined4 **)(uVar9 * 4 + param_1[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[6]) {
          puVar6 = (undefined4 *)
                   (**(code **)(**(int **)((int)this + 0x1c) + 8))
                             ((void *)(*(int *)((int)this + 0x1c)), 0x1c,0,*(undefined4 *)((int)this + 0x20));
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *puVar1;
            piVar2 = (int *)puVar1[4];
            iVar7 = (int)(puVar1[2] - puVar1[1]) >> 2;
            puVar6[4] = piVar2;
            uVar3 = puVar1[5];
            puVar6[5] = uVar3;
            if (iVar7 == 0) {
              pvVar5 = (void *)0x0;
            }
            else {
              pvVar5 = (void *)(**(code **)(*piVar2 + 8))((void *)(piVar2), iVar7 * 4,0,uVar3);
            }
            puVar6[1] = pvVar5;
            puVar6[2] = pvVar5;
            puVar6[3] = (void *)((int)pvVar5 + iVar7 * 4);
            sVar8 = puVar1[2] - (int)puVar1[1];
            pvVar5 = memcpy(pvVar5,(void *)puVar1[1],sVar8);
            puVar6[2] = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
            param_1 = puStack_8;
          }
          puVar6[6] = 0;
          *puVar4 = puVar6;
          puVar4 = puVar6 + 6;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)param_1[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}

// FUN_00889b40 @ 0x00889b40 (SporeApp(V2).c:712695) [frame, vcall_this]
void FUN_00889b40(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((*(int *)((int)this + 0x1c) == param_1[7]) && (*(int *)((int)this + 0x20) == param_1[8])) {
    uVar1 = *(undefined4 *)((int)this + 0x10);
    uVar2 = *(undefined4 *)((int)this + 0x14);
    uVar3 = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x10) = param_1[4];
    *(undefined4 *)((int)this + 0x14) = param_1[5];
    *(undefined4 *)((int)this + 0x18) = param_1[6];
    param_1[4] = uVar1;
    param_1[5] = uVar2;
    param_1[6] = uVar3;
    uVar1 = *(undefined4 *)((int)this + 4);
    *(undefined4 *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(undefined4 *)((int)this + 8);
    *(undefined4 *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)((int)this + 0xc) = param_1[3];
    param_1[3] = uVar1;
    return;
  }
  FUN_008899b0(&local_24,this);
  FUN_00889c10(this,param_1);
  FUN_00889c10(param_1,&local_24);
  FUN_00889380(&local_24,local_20,local_1c);
  local_18 = 0;
  if (1 < local_1c) {
    (**(code **)(*local_8 + 0xc))((void *)(local_8), local_20,local_1c * 4 + 4);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_00889c10 @ 0x00889c10 (SporeApp(V2).c:712741) [frame, vcall_this]
undefined4 * FUN_00889c10(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (this != param_1) {
    FUN_008899b0(&local_24,param_1);
    FUN_00889b40(this,&local_24);
    FUN_00889380(&local_24,local_20,local_1c);
    local_18 = 0;
    if (1 < local_1c) {
      (**(code **)(*local_8 + 0xc))((void *)(local_8), local_20,local_1c * 4 + 4);
    }
  }
  return this;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8

// FUN_00889c80 @ 0x00889c80 (SporeApp(V2).c:712764) [frame, vcall_this]
#undef DAT_01651994
#define DAT_01651994 (*(undefined4 *)GIMG(0x1651994))
void FUN_00889c80(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_14 = 0x3f800000;
  local_10 = 0x40000000;
  local_4 = 0;
  local_1c = 1;
  local_20 = &DAT_0154df28;
  local_18 = 0;
  local_c = 0;
  EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_8 = (int *)GetAllocator_083300();
  local_2c = (int *)GetAllocator_083300();
  FUN_00889b40(&DAT_016519a8,&local_24);
  FUN_00889880(&DAT_01651994,(int *)&local_38);
  piVar1 = local_38;
  FUN_00888940(local_38,local_34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*local_2c + 0xc))((void *)(local_2c), piVar1,((local_30 - (int)piVar1) / 0x14) * 0x14);
  }
  FUN_00889380(&local_24,(int)local_20,local_1c);
  local_18 = 0;
  if (1 < local_1c) {
    (**(code **)(*local_8 + 0xc))((void *)(local_8), local_20,local_1c * 4 + 4);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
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
#undef DAT_01651994
#define DAT_01651994 (*(int *)GIMG(0x1651994))

// FUN_00889d90 @ 0x00889d90 (SporeApp(V2).c:712815) [ci_lift, frame, vcall_this]
#undef DAT_01651994
#undef DAT_016519b0
#define DAT_01651994 (*(undefined4 *)GIMG(0x1651994))
#define DAT_016519b0 (*(int *)GIMG(0x16519b0))
void FUN_00889d90_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  short *psVar6;
  short **ppsVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  psVar4 = param_1;
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    FUN_00889900(&DAT_01651994);
    iVar9 = DAT_01651998;
    piVar10 = (int *)(DAT_01651998 + -0x14);
    uVar5 = GetAllocator_083300();
    *(undefined4 *)(iVar9 + -8) = uVar5;
    sVar2 = *psVar4;
    psVar6 = psVar4;
    while (sVar2 != 0) {
      psVar6 = psVar6 + 1;
      sVar2 = *psVar6;
    }
    FUN_008888b0(piVar10,psVar4,(int *)(psVar4 + ((int)psVar6 - (int)psVar4 >> 1)));
    iVar1 = (DAT_01651998 - DAT_01651994) / 0x14 + -1;
    iVar3 = *piVar10;
    param_1 = (short *)(*(int *)(iVar9 + -0x10) - iVar3 >> 1);
    ppsVar7 = (short **)&DAT_01427bd8;
    if (param_1 < (short *)0x5) {
      ppsVar7 = &param_1;
    }
    local_30 = iVar1;
    param_1 = (short *)FUN_008881e0(iVar3,*ppsVar7,0x1505);
    FUN_00aea1b0(&DAT_016519a8,local_2c,(uint *)&param_1);
    iVar9 = local_2c[0];
    if (local_2c[0] == *(int *)(DAT_016519ac + DAT_016519b0 * 4)) {
      local_2c[3] = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0;
      local_1c = 0;
      puVar8 = FUN_00889450(local_18,&param_1,local_2c);
      param_1 = (short *)((uint)param_1 & 0xffffff00);
      FUN_008897a0(&DAT_016519a8,local_2c,puVar8);
      iVar9 = local_2c[0];
      if (local_14 != 0) {
        (**(code **)(*local_8 + 0xc))((void *)(local_8), local_14,(local_c - local_14 >> 2) * 4);
      }
      uVar5 = GetAllocator_083300();
      *(undefined4 *)(iVar9 + 0x10) = uVar5;
    }
    piVar10 = *(int **)(iVar9 + 8);
    if (piVar10 < *(int **)(iVar9 + 0xc)) {
      *(int **)(iVar9 + 8) = piVar10 + 1;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar1;
        return;
      }
    }
    else {
      FUN_008891f0((void *)(iVar9 + 4),piVar10,&local_30);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8
#undef DAT_01651994
#undef DAT_016519b0
#define DAT_01651994 (*(int *)GIMG(0x1651994))
#define DAT_016519b0 (*(uint *)GIMG(0x16519b0))

// FUN_00889f10 @ 0x00889f10 (SporeApp(V2).c:712894)
undefined4 * FUN_00889f10(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01427ea0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  *(undefined2 *)(param_1 + 0x57) = 0;
  *(undefined1 *)((int)param_1 + 0x15e) = 0;
  *(undefined1 *)((int)param_1 + 0x19f) = 1;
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
  memset(param_1 + 0x14,0,0x100);
  memset((void *)((int)param_1 + 0x15f),0,0x40);
  return param_1;
}

// FUN_00889fb0 @ 0x00889fb0 (SporeApp(V2).c:712929)
void FUN_00889fb0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01427ea0;
  return;
}

// FUN_0088a000 @ 0x0088a000 (SporeApp(V2).c:712938)
void FUN_0088a000(void *this, int param_1, int param_2)
{
  switch(param_1) {
  case 0: ;
    *(int *)((int)this + 0x54) = param_2;
    return;
  case 1: ;
    *(int *)((int)this + 0x58) = param_2;
    return;
  case 2: ;
    *(bool *)((int)this + 0x160) = param_2 != 0;
    return;
  case 3: ;
    *(bool *)((int)this + 0x161) = param_2 != 0;
    return;
  case 99: ;
    *(int *)((int)this + 0x5c) = param_2;
    return;
  }
  if (param_1 - 100U < 100) {
    *(int *)((int)this + param_1 * 4 + -0x130) = param_2;
  }
  return;
}

// FUN_0088a2c0 @ 0x0088a2c0 (SporeApp(V2).c:712966) [vcall_this]
int FUN_0088a2c0(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x50) = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    (**(code **)(*(int *)this + 0x30))((void *)(this), 0,0);
  }
  piVar2 = (int *)((int)this + 0x188);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_0088a330 @ 0x0088a330 (SporeApp(V2).c:712986) [code_label, vcall_this, vcall_this_var]
int FUN_0088a330(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_0088a3f4();
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  uVar5 = 0;
  uVar6 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)this + 0x30) + uVar5 * 4);
      if ((*(char *)(iVar4 + 0x19f) != '\0') &&
         (cVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this), param_1,param_2,iVar4,param_3,param_4),
         cVar2 != '\0')) goto LAB_0088a3f4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  iVar4 = local_8;
  if ((((*(char *)((int)this + 0x160) != '\0') &&
       ((uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) <
        *(uint *)((int)this + 0x50))) && (*(char *)((int)this + 0x162) == '\0')) &&
     (iVar3 = (**(code **)(*(int *)this + 0x30))((void *)(this), 0,0), iVar3 != 0)) {
    pcVar1 = *(code **)(*(int *)this + 0x3c);
    *(char *)((int)this + 0x162) = *(char *)((int)this + 0x162) + '\x01';
    iVar4 = (*pcVar1)((void *)(this), param_1,param_2,param_3,param_4);
    *(char *)((int)this + 0x162) = *(char *)((int)this + 0x162) + -1;
  }
LAB_0088a3f4: ;
  local_8 = iVar4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  return local_8;
}

// FUN_0088aa50 @ 0x0088aa50 (SporeApp(V2).c:713053) [vcall_this]
int * FUN_0088aa50(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), param_2,0x20);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_0088aac0 @ 0x0088aac0 (SporeApp(V2).c:713084) [ci_lift, regvars, vcall_this]
void FUN_0088aac0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  int *piVar1;
  void *_Dst;
  uint uVar2;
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
      piVar1 = *(int **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (piVar1 != (int *)0x0) {
        uVar2 = ((uint)*(ushort *)(piVar1 + 1) + *piVar1 * 0x10000) % unaff_EBP;
        *(int *)(*(int *)((int)this + 4) + uVar3 * 4) = piVar1[7];
        piVar1[7] = *(int *)((int)_Dst + uVar2 * 4);
        *(int **)((int)_Dst + uVar2 * 4) = piVar1;
        piVar1 = *(int **)(*(int *)((int)this + 4) + uVar3 * 4);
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

// FUN_0088ab80 @ 0x0088ab80 (SporeApp(V2).c:713125) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0088ab80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  LPCRITICAL_SECTION unaff_EBX;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_c GHIDRA_FARR(LPCRITICAL_SECTION, [3], 0xc)
  
  local_c[0] = (LPCRITICAL_SECTION)((int)this + 0x168);
  EnterCriticalSection(local_c[0]);
  (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  piVar6 = *(int **)((int)this + 0x10);
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  if (iVar4 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    do {
      piVar7 = piVar6;
      if (*(int *)(iVar4 + 8) == param_1) {
        iVar5 = *(int *)(iVar4 + 0x1c);
        while (iVar5 == 0) {
          piVar1 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          iVar5 = *piVar1;
        }
        FUN_0088aa50((void *)((int)this + 0xc),(int *)local_c,iVar4,piVar6);
      }
      else {
        iVar5 = *(int *)(iVar4 + 0x1c);
        while (iVar5 == 0) {
          piVar6 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          iVar5 = *piVar6;
        }
      }
      iVar4 = iVar5;
      piVar6 = piVar7;
    } while (iVar5 != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4));
  }
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (*(char *)(param_1 + 0x15e) != '\0') {
    puVar3 = (undefined4 *)(param_1 + 0x50);
    do {
      *(int *)(param_1 + 0x150) =
           *(int *)(param_1 + 0x150) + (uint)*(byte *)(uVar2 + 0x15f + param_1);
      *puVar3 = 0;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < *(byte *)(param_1 + 0x15e));
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  LeaveCriticalSection(unaff_EBX);
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_c

// FUN_0088ac90 @ 0x0088ac90 (SporeApp(V2).c:713198)
void FUN_0088ac90(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = (*param_2 * 0x10000 + (uint)*(ushort *)(param_2 + 1)) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[7]) {
    if ((*param_2 == *local_8) && (*(ushort *)(param_2 + 1) == *(ushort *)(local_8 + 1)))
    goto LAB_0088acde;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_0088acde: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_0088ad10 @ 0x0088ad10 (SporeApp(V2).c:713223) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_0088ad10_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char unaff_BL;
  uint uVar5;
  uint unaff_ESI;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar5 = *param_2 * 0x10000 + (uint)*(ushort *)(param_2 + 1);
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  puVar2 = (undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4);
  piVar1 = (int *)*puVar2;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar2 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0x20,0,*(undefined4 *)((int)this + 0x20));
      if (puVar2 != (undefined4 *)0x0) {
        puVar6 = puVar2;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puStack_4;
          puStack_4 = puStack_4 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      puVar2[7] = 0;
      if (unaff_BL != '\0') {
        unaff_ESI = uVar5 % uVar4;
        FUN_0088aac0(this,uVar4);
      }
      iVar3 = unaff_ESI * 4;
      puVar2[7] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *local_8 = puVar2;
      local_8[1] = *(int *)((int)this + 4) + iVar3;
      *(undefined1 *)(local_8 + 2) = 1;
      return local_8;
    }
    if ((*param_2 == *piVar1) && (*(ushort *)(param_2 + 1) == *(ushort *)(piVar1 + 1))) break;
    piVar1 = (int *)piVar1[7];
  }
  *param_1 = piVar1;
  param_1[1] = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef puStack_4

// FUN_0088ae10 @ 0x0088ae10 (SporeApp(V2).c:713281)
undefined4 * FUN_0088ae10(void *this, int param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01427eb0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(int *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = (int)this + 0x48;
  *(int *)((int)this + 0x40) = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x38) = (int)this + 0x50;
  *(undefined4 *)((int)this + 0x50) = 2;
  *(undefined4 *)((int)this + 0x54) = 0x200;
  *(undefined4 *)((int)this + 0x58) = 3;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 0x160) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x168));
  LOCK();
  *(undefined4 *)((int)this + 0x188) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 0x68) = 0xc;
  *(undefined4 *)((int)this + 0x6c) = 0xc;
  *(undefined4 *)((int)this + 0x70) = 0x10;
  *(undefined4 *)((int)this + 0x74) = 0x10;
  *(undefined4 *)((int)this + 0x78) = 0x14;
  *(undefined4 *)((int)this + 0x7c) = 0x14;
  *(undefined4 *)((int)this + 0x60) = 4;
  *(undefined4 *)((int)this + 100) = 8;
  *(undefined4 *)((int)this + 0x5c) = 8;
  return this;
}

// FUN_0088aef0 @ 0x0088aef0 (SporeApp(V2).c:713329) [ci_lift, frame, regvars]
undefined4 FUN_0088aef0_ghidra(void *this, int param_1, uint param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined2 param_2 = (undefined2)param_2_;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined2, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  EnterCriticalSection(lpCriticalSection);
  local_10 = param_1;
  local_c = param_2;
  FUN_0088ac90((void *)((int)this + 0xc),local_8,&local_10);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    *param_3 = *(undefined4 *)(local_8[0] + 8);
    param_3[1] = *(undefined4 *)(local_8[0] + 0xc);
    param_3[2] = *(undefined4 *)(local_8[0] + 0x10);
    param_3[3] = *(undefined4 *)(local_8[0] + 0x14);
    param_3[4] = *(undefined4 *)(local_8[0] + 0x18);
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0088af80 @ 0x0088af80 (SporeApp(V2).c:713359) [ci_lift, frame]
int FUN_0088af80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0088ac90(this,local_28,param_1);
  if (local_28[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0088ad10(this,local_28,&local_1c);
  }
  return local_28[0] + 8;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0088b000 @ 0x0088b000 (SporeApp(V2).c:713387) [vcall_this]
int FUN_0088b000(int *param_1)
{
  int iVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  uint uVar3;
  
  piVar2 = param_1 + 0x62;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    FUN_008dac90(param_1 + 3,param_1[4],param_1[5]);
    param_1[6] = 0;
    if (param_1[0xd] - param_1[0xc] >> 2 != 0) {
      uVar3 = 0;
      do {
        piVar2 = *(int **)(param_1[0xc] + uVar3 * 4);
        (**(code **)(*param_1 + 0x24))((void *)(param_1), piVar2);
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(param_1[0xd] - param_1[0xc] >> 2));
    }
    _Src = (void *)param_1[0xd];
    _Dst = (void *)param_1[0xc];
    memcpy(_Dst,_Src,0);
    param_1[0xd] = param_1[0xd] + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return iVar1 + -1;
}

// FUN_0088b0a0 @ 0x0088b0a0 (SporeApp(V2).c:713423) [frame]
undefined4 FUN_0088b0a0(void *this, int param_1, uint param_2_, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined2 param_2 = (undefined2)param_2_;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2, 0x18)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_1c = param_1;
  uVar1 = *param_3;
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  uVar4 = param_3[1];
  local_4 = param_3[4];
  local_18 = param_2;
  puVar5 = (undefined4 *)FUN_0088af80((void *)((int)this + 0xc),&local_1c);
  *puVar5 = uVar1;
  puVar5[1] = uVar4;
  puVar5[2] = uVar2;
  puVar5[3] = uVar3;
  puVar5[4] = local_4;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_4

// FUN_0088b250 @ 0x0088b250 (SporeApp(V2).c:713518) [vcall_this]
int * FUN_0088b250(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION lpCriticalSection;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x168);
  EnterCriticalSection(lpCriticalSection);
  piVar4 = param_1;
  piVar8 = *(int **)((int)this + 0x34);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar2 != piVar8) {
    do {
      if ((int *)*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar8);
    if (piVar2 != piVar8) {
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  if (*(uint *)((int)this + 0x50) <=
      (uint)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) {
LAB_0088b433: ;
    LeaveCriticalSection(lpCriticalSection);
    return (int *)0x0;
  }
  if (param_1 == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1a0,"EAText/TextureInfo",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00889f10(puVar3);
    }
    param_1 = piVar4;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    param_2 = '\0';
  }
  else {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (piVar4[0xd] == 0) {
    if (piVar4[0x12] == 0) {
      piVar4[0x12] = *(int *)((int)this + 0x54);
    }
    else if ((uint)piVar4[0x12] < 0x40) {
      piVar4[0x12] = 0x40;
    }
    if (piVar4[0x11] == 0) {
      piVar4[0x11] = *(int *)((int)this + 0x58);
    }
    iVar5 = (**(code **)(*(int *)this + 0x20))((void *)(this), piVar4);
    piVar4[0xd] = iVar5;
    if (iVar5 == 0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
      goto LAB_0088b433;
    }
  }
  fVar1 = (float)piVar4[0x12];
  if (piVar4[0x12] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  piVar4[0x10] = (int)(1.0 / fVar1);
  if (param_2 == '\0') {
    piVar4[0x13] = 1;
    *(undefined1 *)((int)piVar4 + 0x15e) = *(undefined1 *)((int)this + 0x5c);
    *(undefined1 *)((int)piVar4 + 0x19f) = 1;
    piVar4[0x54] = 0;
    piVar4[0x55] = 0;
    piVar4[0x56] = 0;
    if (*(int *)((int)this + 0x5c) != 0) {
      pbVar6 = (byte *)((int)piVar4 + 0x15f);
      piVar8 = piVar4 + 0x14;
      pbVar7 = (byte *)((int)this + 0x60);
      do {
        *pbVar6 = *pbVar7;
        *piVar8 = 0;
        piVar4[0x54] = piVar4[0x54] + (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 4;
        piVar8 = piVar8 + 1;
      } while (pbVar6 + (-0x15f - (int)piVar4) < *(byte **)((int)this + 0x5c));
    }
    (**(code **)(*(int *)this + 0x5c))((void *)(this), piVar4);
  }
  puVar3 = *(undefined4 **)((int)this + 0x34);
  if (puVar3 < *(undefined4 **)((int)this + 0x38)) {
    *(undefined4 **)((int)this + 0x34) = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
      LeaveCriticalSection(lpCriticalSection);
      return piVar4;
    }
  }
  else {
    FUN_00899480((int *)((int)this + 0x30),puVar3,&param_1);
    piVar4 = param_1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return piVar4;
}

// FUN_0088b450 @ 0x0088b450 (SporeApp(V2).c:713630) [ci_lift, vcall_unknown_this]
void FUN_0088b450_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x62;
  *param_1 = (int)&PTR_FUN_01427eb0;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (0 < iVar2) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    FUN_0088b000(param_1);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5a));
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (iVar2 != param_1[0x10])) {
    FUN_00f47380(iVar2);
  }
  FUN_008dac90(param_1 + 3,param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    (**(code **)(*(int *)param_1[10] + 0xc))(param_1[4],param_1[5] * 4 + 4);
  }
  return;
}

// FUN_0088b4e0 @ 0x0088b4e0 (SporeApp(V2).c:713663)
int * FUN_0088b4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0088b450(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0088b500 @ 0x0088b500 (SporeApp(V2).c:713675)
undefined4 FUN_0088b500(void *this, wchar_t *param_1)
{
  int iVar1;
  
  if ((((*(float *)((int)this + 0x40) == *(float *)(param_1 + 0x20)) &&
       (*(int *)((int)this + 0x44) == *(int *)(param_1 + 0x22))) &&
      (*(float *)((int)this + 0x48) == *(float *)(param_1 + 0x24))) &&
     (*(int *)((int)this + 0x58) == *(int *)(param_1 + 0x2c))) {
    iVar1 = _wcsicmp(this,param_1);
    if ((iVar1 == 0) && (*(int *)((int)this + 0x5c) == *(int *)(param_1 + 0x2e))) {
      return 1;
    }
  }
  return 0;
}

// FUN_0088b560 @ 0x0088b560 (SporeApp(V2).c:713694)
void FUN_0088b560(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01428148;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  return;
}

// FUN_0088b5b0 @ 0x0088b5b0 (SporeApp(V2).c:713704)
undefined4 * FUN_0088b5b0(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_01428148;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x20) = 0;
  UNLOCK();
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return this;
}

// FUN_0088b600 @ 0x0088b600 (SporeApp(V2).c:713726)
undefined4 * FUN_0088b600(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01428148;
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// AddRef_188410 @ 0x0088b630 (SporeApp(V2).c:713739)
int AddRef_188410(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x20);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_0088b640 @ 0x0088b640 (SporeApp(V2).c:713755) [vcall_this]
void FUN_0088b640(int *param_1)
{
  char cVar1;
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = param_1[6] | 1;
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x621,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x641,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 4;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x401,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x414,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x1000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x909,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x92a,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x4000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x37e,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3ce,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x40000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x70a7,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x7535,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x200000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xc2b9,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xc9d1,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x400000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x5d0,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x5e2,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x1000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3061,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x3078,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x2000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x30a4,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x30ee,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x8000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x41,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0x7a,0xffffffff);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 0x40000000;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xe01,0xffffffff);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), 0xe2c,0xffffffff);
    if (cVar1 != '\0') {
      param_1[7] = param_1[7] | 0x40000;
    }
  }
  return;
}

// IsFilePathSeparator @ 0x0088b850 (SporeApp(V2).c:713845)
undefined4 IsFilePathSeparator(int param_1)
{
  if (((param_1 != 0x5c) && (param_1 != 0x2f)) && (param_1 != 0x3a)) {
    return 0;
  }
  return 1;
}

// FUN_0088b870 @ 0x0088b870 (SporeApp(V2).c:713856) [frame]
undefined4 FUN_0088b870(short *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  SplitPathPtrs(param_1,&local_4,&local_c,&local_8);
  return local_c;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0088b8a0 @ 0x0088b8a0 (SporeApp(V2).c:713870) [ci_lift, frame, regvars, stackref]
void FUN_0088b8a0_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x208);
  undefined4 stack0xfebd1480;
  short sVar1;
  UINT UVar2;
  short *psVar3;
  WCHAR *pWVar4;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  pWVar4 = local_208;
  UVar2 = GetWindowsDirectoryW(local_208,0x104);
  if (UVar2 != 0) {
    if ((local_208[UVar2 - 1] != L'\\') && (local_208[UVar2 - 1] != L'/')) {
      local_208[UVar2] = L'\\';
      UVar2 = UVar2 + 1;
    }
    psVar3 = &DAT_0142e978;
    do {
      sVar1 = *psVar3;
      *(short *)(&stack0xfebd1480 + UVar2 * 2 + (int)psVar3) = sVar1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    if ((param_1 != 0) && (UVar2 + 6 < param_2)) {
      do {
        sVar1 = *pWVar4;
        *(short *)((param_1 - (int)local_208) + (int)pWVar4) = sVar1;
        pWVar4 = pWVar4 + 1;
      } while (sVar1 != 0);
    }
  }
  return;
}
#undef local_208

// GetFontTypeFromFilePath @ 0x0088b930 (SporeApp(V2).c:713905) [frame]
int GetFontTypeFromFilePath(short *param_1)
{
  GHIDRA_FRAME(0x10);
  wchar_t *_Str1;
  int iVar1;
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (wchar_t *)0x0;
  SplitPathPtrs(param_1,&local_4,&local_8,(int *)&local_c);
  _Str1 = local_c;
  iVar1 = _wcsicmp(local_c,L".bmpFont");
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = _wcsicmp(_Str1,L".polygonFont");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 4;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0088bb20 @ 0x0088bb20 (SporeApp(V2).c:713927) [vcall_this]
undefined4 FUN_0088bb20(void *this, wchar_t *param_1, int param_2)
{
  char cVar1;
  void *this_00;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) && (param_2 = GetFontTypeFromFilePath(param_1), param_2 == 0)) {
    return 0;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x22c,"EAText/FileStream",0);
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = sym_0FileStream(this_00,param_1);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  cVar1 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 1,6,1,0);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this), piVar2,param_2);
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return uVar3;
}

// FUN_0088bbb0 @ 0x0088bbb0 (SporeApp(V2).c:713957) [ci_lift, regvars, vcall_this]
undefined4 FUN_0088bbb0_ghidra(int *param_1)
{
  void *this;
  undefined4 *puVar1;
  undefined4 extraout_EAX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  if ((char)param_1[2] == '\0') {
    *(undefined1 *)(param_1 + 2) = 1;
    this = (void *)DoAllocateBuckets_e68c90(0x24,"EAText/MemoryStream",0);
    if (this == (void *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_0093c2c0(this,&DAT_014281b8,0x67c0,'\x01',0,(int *)param_1[3]);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), puVar1,2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

// DoAllocateBuckets_0fc7e0 @ 0x0088bc20 (SporeApp(V2).c:713982)
undefined4 * DoAllocateBuckets_0fc7e0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x4cc) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// DoAllocateBuckets_0fc900 @ 0x0088bc90 (SporeApp(V2).c:714006)
undefined4 * DoAllocateBuckets_0fc900(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x20) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// sym_0_hashtable_0fcf40 @ 0x0088bd00 (SporeApp(V2).c:714030) [ci_lift, regvars]
void * sym_0_hashtable_0fcf40_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x2680,0x4d0,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x2680;
  *(undefined4 *)((int)this + 0x2c) = 0x4d0;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = DoAllocateBuckets_0fc7e0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// sym_0_hashtable_0fd010 @ 0x0088bdc0 (SporeApp(V2).c:714065) [ci_lift, regvars]
void * sym_0_hashtable_0fd010_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x90,0x24,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x90;
  *(undefined4 *)((int)this + 0x2c) = 0x24;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = DoAllocateBuckets_0fc900(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// DoRehash_0fd0f0 @ 0x0088be70 (SporeApp(V2).c:714100)
void DoRehash_0fd0f0(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  
  puVar3 = DoAllocateBuckets_0fc7e0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar6 = (ushort *)*puVar2;
        uVar4 = 0x811c9dc5;
        uVar1 = *puVar6;
        while (uVar1 != 0) {
          puVar6 = puVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[0x133];
        puVar2[0x133] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// DoRehash_0fd1e0 @ 0x0088bf40 (SporeApp(V2).c:714151)
void DoRehash_0fd1e0(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  
  puVar3 = DoAllocateBuckets_0fc900(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar6 = (ushort *)*puVar2;
        uVar4 = 0x811c9dc5;
        uVar1 = *puVar6;
        while (uVar1 != 0) {
          puVar6 = puVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[8];
        puVar2[8] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0088c010 @ 0x0088c010 (SporeApp(V2).c:714202)
undefined4 * FUN_0088c010(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)*param_2;
    do {
      uVar2 = IsTracing(param_1,piVar1);
      if ((char)uVar2 != '\0') {
        return param_1;
      }
      param_1 = (undefined4 *)param_1[0x133];
    } while (param_1 != (undefined4 *)0x0);
  }
  return (undefined4 *)0x0;
}

// FUN_0088c050 @ 0x0088c050 (SporeApp(V2).c:714223) [frame]
undefined4 * FUN_0088c050(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x30,0xc,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x13;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xc;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x30,0xc,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x30;
  param_1[6] = 0xc;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0088c0d0 @ 0x0088c0d0 (SporeApp(V2).c:714252)
undefined4 * FUN_0088c0d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  undefined2 *puVar4;
  int iVar5;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar1 = (void *)*param_1;
  iVar5 = param_1[1] - (int)pvVar1 >> 1;
  FUN_00429760(this,iVar5 + 1);
  pvVar2 = *(void **)this;
  sVar3 = iVar5 * 2;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar4 = (undefined2 *)((int)pvVar2 + sVar3);
  *(undefined2 **)((int)this + 4) = puVar4;
  *puVar4 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar1 = (void *)*param_2;
  iVar5 = param_2[1] - (int)pvVar1 >> 1;
  FUN_00429760(this_00,iVar5 + 1);
  pvVar2 = (void *)*this_00;
  sVar3 = iVar5 * 2;
  memcpy(pvVar2,pvVar1,sVar3);
  puVar4 = (undefined2 *)((int)pvVar2 + sVar3);
  *(undefined2 **)((int)this + 0x14) = puVar4;
  *puVar4 = 0;
  return this;
}

// FUN_0088c170 @ 0x0088c170 (SporeApp(V2).c:714292) [ci_lift, frame]
void FUN_0088c170_ghidra(void *this, void *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  size_t sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  undefined2 *puVar11;
  int iVar12;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar12 = (int)(param_3 - (int)param_2) >> 1;
  if (iVar12 != 0) {
    pvVar8 = *(void **)((int)this + 4);
    uVar4 = *(uint *)this;
    bVar1 = iVar12 + 1 <= *(int *)((int)this + 8) - (int)pvVar8 >> 1;
    if ((param_3 < uVar4) || (bVar3 = true, pvVar8 < param_2)) {
      bVar3 = false;
    }
    if ((bVar1) && (!bVar3)) {
      iVar5 = *(int *)((int)this + 4);
      uVar4 = (int)pvVar8 - (int)param_1 >> 1;
      if (iVar12 <= (int)uVar4) {
        param_3 = uVar4;
        memmove((void *)(iVar5 + 2),(void *)(iVar5 + iVar12 * -2 + 2),iVar12 * 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar12 * 2;
        memmove((void *)(iVar12 * 2 + (int)param_1),param_1,(uVar4 - iVar12) * 2 + 2);
        memcpy(param_1,param_2,iVar12 * 2);
        return;
      }
      local_4 = uVar4 * 2;
      pvVar8 = (void *)(local_4 + 2 + (int)param_2);
      iVar9 = param_3 - (int)pvVar8;
      param_3 = uVar4;
      memmove((void *)(iVar5 + 2),pvVar8,(iVar9 >> 1) * 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (iVar12 - param_3) * 2;
      memmove(*(void **)((int)this + 4),param_1,(iVar5 - (int)param_1 >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_4;
      memcpy(param_1,param_2,((int)pvVar8 - (int)param_2 >> 1) * 2);
      return;
    }
    iVar5 = (int)((int)pvVar8 - uVar4) >> 1;
    uVar4 = ((int)(*(int *)((int)this + 8) - uVar4) >> 1) - 1;
    if (bVar1) {
      iVar5 = iVar5 + 1 + iVar12;
    }
    else {
      local_4 = iVar5 + iVar12;
      uVar6 = uVar4 * 2;
      if (uVar4 < 9) {
        uVar6 = 8;
      }
      puVar7 = &local_4;
      if (local_4 <= uVar6) {
        puVar7 = &param_3;
      }
      iVar5 = *puVar7 + 1;
    }
    param_3 = iVar5 * 2;
    pvVar8 = (void *)DoAllocateBuckets_e68c90(param_3,"EASTL",0);
    sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
    memcpy(pvVar8,*(void **)this,sVar2);
    pvVar10 = (void *)(sVar2 + (int)pvVar8);
    memcpy(pvVar10,param_2,iVar12 * 2);
    sVar2 = (*(int *)((int)this + 4) - (int)param_1 >> 1) * 2;
    pvVar10 = (void *)((int)pvVar10 + iVar12 * 2);
    memcpy(pvVar10,param_1,sVar2);
    puVar11 = (undefined2 *)((int)pvVar10 + sVar2);
    *puVar11 = 0;
    iVar12 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) &&
       (iVar12 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar12);
    }
    *(void **)this = pvVar8;
    *(undefined2 **)((int)this + 4) = puVar11;
    *(uint *)((int)this + 8) = param_3 + (int)pvVar8;
  }
  return;
}
#undef local_4

// FUN_0088c380 @ 0x0088c380 (SporeApp(V2).c:714381)
undefined4 * FUN_0088c380(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    FUN_00614990(this_00,param_1);
  }
  this_00[8] = 0;
  return this_00;
}

// FUN_0088c3d0 @ 0x0088c3d0 (SporeApp(V2).c:714402) [ci_lift, frame]
int * FUN_0088c3d0_ghidra(void *this, int *param_1, int *param_2)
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
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,"EASTL",0);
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

// FUN_0088c500 @ 0x0088c500 (SporeApp(V2).c:714459)
void FUN_0088c500(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    if ((piVar1 < *(int **)((int)this + 0x10)) || (*(int **)((int)this + 0x14) <= piVar1)) {
      FUN_00f47380((int)piVar1);
    }
    else {
      *piVar1 = *(int *)((int)this + 8);
      *(int **)((int)this + 8) = piVar1;
    }
  }
  *param_1 = param_3;
  return;
}

// FUN_0088c560 @ 0x0088c560 (SporeApp(V2).c:714483) [code_label]
void FUN_0088c560(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0088c5cd();
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar2 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar2;
  puVar6 = puVar2;
  while (uVar1 != 0) {
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar3;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0088c5bf: ;
      local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
      uVar4 = uVar3;
LAB_0088c5cd: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar5 = IsTracing(local_8,(int *)puVar2);
    if ((char)uVar5 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0088c5cd;
      goto LAB_0088c5bf;
    }
    local_8 = (undefined4 *)local_8[8];
  } while( true );
}

// FUN_0088c600 @ 0x0088c600 (SporeApp(V2).c:714530) [ci_lift]
void FUN_0088c600_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar3 + (uVar4 % uVar2) * 4);
  local_8 = FUN_0088c010((undefined4 *)*local_4,param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(iVar3 + uVar2 * 4);
    local_4 = (undefined4 *)(iVar3 + uVar2 * 4);
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_0088c690 @ 0x0088c690 (SporeApp(V2).c:714564) [vcall_this]
undefined4 * FUN_0088c690(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  if (puVar2 + 4 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    puVar2[4] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return puVar2;
}

// FUN_0088c6e0 @ 0x0088c6e0 (SporeApp(V2).c:714589)
undefined4 * FUN_0088c6e0(void *this, uint param_1, ushort *param_2)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x116;
  *puVar1 = 0;
  FUN_00930e10(this,param_1,(uint)*param_2);
  return this;
}

// FUN_0088c720 @ 0x0088c720 (SporeApp(V2).c:714606)
undefined4 * FUN_0088c720(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar1 = FUN_0087d9a0(param_2,param_1);
    if ((char)uVar1 != '\0') break;
    param_1 = (undefined4 *)param_1[0x133];
  }
  return param_1;
}

// FUN_0088c760 @ 0x0088c760 (SporeApp(V2).c:714624)
void FUN_0088c760(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = *(int **)((int)this + 8);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x18),"EASTL",0);
    }
    else {
      *(int *)((int)this + 8) = *piVar1;
    }
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(undefined4 **)(param_1 + 4) = piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_0088c7e0 @ 0x0088c7e0 (SporeApp(V2).c:714650)
undefined4 * FUN_0088c7e0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x12] = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x14] = 0x43c80000;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1d] = 0xff000000;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  FUN_0088c050(param_1 + 0x20);
  return param_1;
}

// FUN_0088cef0 @ 0x0088cef0 (SporeApp(V2).c:714676) [ci_lift, unknown_ret]
undefined4 FUN_0088cef0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar3 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar3;
  while (uVar1 != 0) {
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar3;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = FUN_0088c720(*(undefined4 **)(local_4 + uVar4 * 4),param_2);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
    uVar4 = uVar2;
  }
  local_4 = local_4 + uVar4 * 4;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0088cf80 @ 0x0088cf80 (SporeApp(V2).c:714710) [ci_lift, code_label, unknown_ret]
undefined4 FUN_0088cf80_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0088cfed();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0088cfdf: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_0088cfed: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_0087d9a0(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0088cfed;
      goto LAB_0088cfdf;
    }
    local_8 = (undefined4 *)local_8[8];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0088d020 @ 0x0088d020 (SporeApp(V2).c:714755) [frame]
void FUN_0088d020(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar5 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0088d08f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_0088c380(this,param_2);
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        DoRehash_0fd1e0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      puVar5[8] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar3 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar4 = FUN_0087d9a0(param_2,puVar5);
    if ((char)uVar4 != '\0') {
      if (puVar5 != (undefined4 *)0x0) {
        *param_1 = puVar5;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0088d08f;
    }
    puVar5 = (undefined4 *)puVar5[8];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0088d120 @ 0x0088d120 (SporeApp(V2).c:714816)
void FUN_0088d120(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = FUN_0088c690(this,(int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = FUN_0088c690(this,(int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0088d230 @ 0x0088d230 (SporeApp(V2).c:714878) [code_label, frame]
void FUN_0088d230(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0088d264();
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  for (piVar1 = *(int **)this; piVar1 != this; piVar1 = (int *)*piVar1) {
    if (param_1 == param_2) goto LAB_0088d264;
    piVar1[2] = param_1[2];
    param_1 = (undefined4 *)*param_1;
  }
  if (param_1 != param_2) {
    local_4 = (void *)((uint)this & 0xffffff00);
    FUN_0088c760(this,(int)this,param_1,param_2);
    return;
  }
LAB_0088d264: ;
  local_4 = this;
  FUN_0088c500(this,&local_4,piVar1,this);
  return;
}
#undef local_4

// FUN_0088def0 @ 0x0088def0 (SporeApp(V2).c:714902)
void FUN_0088def0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  while (puVar4 != param_1) {
    puVar1 = (undefined4 *)*puVar4;
    puVar3 = (undefined4 *)puVar4[0x22];
    while (puVar3 != puVar4 + 0x22) {
      puVar2 = (undefined4 *)*puVar3;
      if ((puVar3 < (undefined4 *)puVar4[0x26]) || ((undefined4 *)puVar4[0x27] <= puVar3)) {
        FUN_00f47380((int)puVar3);
        puVar3 = puVar2;
      }
      else {
        *puVar3 = puVar4[0x24];
        puVar4[0x24] = puVar3;
        puVar3 = puVar2;
      }
    }
    if ((puVar4 < (undefined4 *)param_1[4]) || ((undefined4 *)param_1[5] <= puVar4)) {
      FUN_00f47380((int)puVar4);
      puVar4 = puVar1;
    }
    else {
      *puVar4 = param_1[2];
      param_1[2] = puVar4;
      puVar4 = puVar1;
    }
  }
  return;
}

// FUN_0088df70 @ 0x0088df70 (SporeApp(V2).c:714941)
void FUN_0088df70(void *this, int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar2, piVar3 != (int *)0x0) {
        iVar1 = piVar3[4];
        piVar2 = (int *)piVar3[8];
        if ((2 < (int)(piVar3[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *piVar3;
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            FUN_00f47380((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_0088e0e0 @ 0x0088e0e0 (SporeApp(V2).c:714982) [ci_lift, frame, regvars]
uint FUN_0088e0e0_ghidra(void *this, short *param_1, short *param_2)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint extraout_EAX;
#define local_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  FUN_00579a90(&local_40,param_1);
  FUN_005e8e80(&local_40);
  iVar1 = local_40;
  if ((uint)(local_3c - local_40 >> 1) < 0x20) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_00579a90(&local_30,param_2);
    FUN_005e8e80(&local_30);
    iVar2 = local_30;
    if ((uint)(local_2c - local_30 >> 1) < 0x20) {
      piVar3 = (int *)FUN_0088cf80((void *)((int)this + 0x2e98),local_4c,&local_40);
      if (*piVar3 == *(int *)(*(int *)((int)this + 0x2e9c) + *(int *)((int)this + 0x2ea0) * 4)) {
        FUN_0088c0d0(local_20,&local_40,&local_30);
        FUN_0088d020((void *)((int)this + 0x2e98),local_4c,local_20);
        FUN_00614c00(local_20);
      }
    }
    if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  if ((2 < (int)(local_38 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return extraout_EAX & 0xffffff00;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20

// FUN_0088e210 @ 0x0088e210 (SporeApp(V2).c:715033) [frame]
undefined4 * FUN_0088e210(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)this + 0x1c,0x30,0xc,4);
  iVar1 = local_14[0];
  local_8 = (int)this + 0x4c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0xc;
  *(undefined4 *)((int)this + 8) = 0;
  local_c = (int)this + 0x1c;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 8),local_14[0],0x30,0xc,4);
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1 + 0x30;
  *(undefined4 *)((int)this + 0x18) = 0xc;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  FUN_0088d230(this,(undefined4 *)*param_1,param_1);
  return this;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0088e2a0 @ 0x0088e2a0 (SporeApp(V2).c:715063) [ci_lift, unknown_ret]
undefined4 FUN_0088e2a0_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    piVar3 = (int *)piVar1[0x22];
    while (piVar3 != piVar1 + 0x22) {
      piVar2 = (int *)*piVar3;
      if ((piVar3 < (int *)piVar1[0x26]) || ((int *)piVar1[0x27] <= piVar3)) {
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      else {
        *piVar3 = piVar1[0x24];
        piVar1[0x24] = (int)piVar3;
        piVar3 = piVar2;
      }
    }
    if ((piVar1 < *(int **)((int)this + 0x10)) || (*(int **)((int)this + 0x14) <= piVar1)) {
      FUN_00f47380((int)piVar1);
    }
    else {
      *piVar1 = *(int *)((int)this + 8);
      *(int **)((int)this + 8) = piVar1;
    }
  }
  *param_1 = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0088e350 @ 0x0088e350 (SporeApp(V2).c:715102) [frame]
int FUN_0088e350(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x100);
  int ****ppppiVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int ****ppppiVar7;
  int *piVar8;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_d8 GHIDRA_FARR(int, [29], 0xd8)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_60 GHIDRA_FARR(int ***, [2], 0x60)
#define local_58 GHIDRA_FVAR(int ***, 0x58)
#define local_50 GHIDRA_FVAR(int ***, 0x50)
#define local_4c GHIDRA_FVAR(int ***, 0x4c)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  piVar3 = *(int **)((int)this + 0x28c);
  local_f8 = *piVar3;
  local_f0 = 0;
  local_fc = 0;
  if (local_f8 == 0) {
    piVar3 = piVar3 + 1;
    iVar5 = *piVar3;
    while (iVar5 == 0) {
      piVar3 = piVar3 + 1;
      iVar5 = *piVar3;
    }
    local_f8 = *piVar3;
  }
  local_f4 = piVar3;
  if (local_f8 != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4)) {
    do {
      piVar6 = *(int **)(local_f8 + 0x50);
      if (piVar6 != (int *)(local_f8 + 0x50)) {
        local_ec = (int *)(local_fc * 0x74 + param_1);
        do {
          iVar5 = piVar6[0x21];
          piVar3 = piVar6 + 4;
          piVar8 = local_d8;
          for (iVar4 = 0x1d; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar3;
            piVar3 = piVar3 + 1;
            piVar8 = piVar8 + 1;
          }
          local_64 = (char)iVar5;
          FUN_0088e210(local_60,piVar6 + 0x22);
          if (local_fc < param_2) {
            local_fc = local_fc + 1;
            piVar2 = local_ec + 0x1d;
            piVar3 = local_d8;
            piVar8 = local_ec;
            for (iVar5 = 0x1d; local_ec = piVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar8 = *piVar3;
              piVar3 = piVar3 + 1;
              piVar8 = piVar8 + 1;
            }
          }
          local_f0 = local_f0 + 1;
          ppppiVar7 = (int ****)local_60[0];
          if ((int ****)local_60[0] != local_60) {
            do {
              ppppiVar1 = (int ****)*ppppiVar7;
              if ((ppppiVar7 < local_50) || (local_4c <= ppppiVar7)) {
                FUN_00f47380((int)ppppiVar7);
              }
              else {
                *ppppiVar7 = local_58;
                local_58 = (int ***)ppppiVar7;
              }
              ppppiVar7 = ppppiVar1;
            } while (ppppiVar1 != local_60);
          }
          piVar6 = (int *)*piVar6;
          piVar3 = local_f4;
        } while (piVar6 != (int *)(local_f8 + 0x50));
      }
      local_f8 = *(int *)(local_f8 + 0x4cc);
      while (local_f8 == 0) {
        piVar6 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        local_f4 = piVar3;
        local_f8 = *piVar6;
      }
    } while (local_f8 != *(int *)(*(int *)((int)this + 0x28c) + *(int *)((int)this + 0x290) * 4));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return local_f0;
}
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_d8
#undef local_64
#undef local_60
#undef local_58
#undef local_50
#undef local_4c

// FUN_0088e510 @ 0x0088e510 (SporeApp(V2).c:715201) [frame]
undefined4 * FUN_0088e510(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x380,0xe0,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0xe7;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xe0;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x380,0xe0,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x380;
  param_1[6] = 0xe0;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0088e5a0 @ 0x0088e5a0 (SporeApp(V2).c:715230)
undefined4 * FUN_0088e5a0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x18),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 8) = *puVar1;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_1;
    puVar1[3] = param_1[1];
    puVar3 = param_1 + 2;
    puVar4 = puVar1 + 4;
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(puVar1 + 0x21) = *(undefined1 *)(param_1 + 0x1f);
    FUN_0088e210(puVar1 + 0x22,param_1 + 0x20);
  }
  return puVar1;
}

// FUN_0088e620 @ 0x0088e620 (SporeApp(V2).c:715263)
void FUN_0088e620(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = FUN_0088e5a0(this,param_2 + 2);
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(undefined4 **)(param_1 + 4) = piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// sym_0_fixed_hash_map_1009a0 @ 0x0088e670 (SporeApp(V2).c:715280) [ci_lift, frame]
void * sym_0_fixed_hash_map_1009a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x4c,0x90,0x24,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xdc;
  local_8 = 0x24;
  local_10 = (int)param_1 + 0x4c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  sym_0_hashtable_0fd010(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    DoRehash_0fd1e0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0088e740 @ 0x0088e740 (SporeApp(V2).c:715314) [code_label, frame]
void FUN_0088e740(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0088e7c1();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  for (piVar1 = *(int **)this; piVar1 != this; piVar1 = (int *)*piVar1) {
    if (param_1 == param_2) goto LAB_0088e7c1;
    piVar1[2] = param_1[2];
    piVar1[3] = param_1[3];
    piVar3 = param_1 + 4;
    piVar4 = piVar1 + 4;
    for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar3 = param_1 + 0x22;
    piVar4 = piVar1 + 0x22;
    *(undefined1 *)(piVar1 + 0x21) = *(undefined1 *)(param_1 + 0x21);
    if (piVar4 != piVar3) {
      FUN_00a222c0(piVar4);
      *piVar4 = (int)piVar4;
      piVar1[0x23] = (int)piVar4;
      FUN_0088d230(piVar4,(undefined4 *)*piVar3,piVar3);
    }
    param_1 = (undefined4 *)*param_1;
  }
  if (param_1 != param_2) {
    local_4 = (void *)((uint)local_4 & 0xffffff00);
    FUN_0088e620(this,(int)this,param_1,param_2);
    return;
  }
LAB_0088e7c1: ;
  FUN_0088e2a0(this,&local_4,piVar1,this);
  return;
}
#undef local_4

// FUN_0088e800 @ 0x0088e800 (SporeApp(V2).c:715358)
void FUN_0088e800(void *this, int *param_1)
{
  int iVar1;
  
  FUN_0088def0(param_1 + 0x14);
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1 != *(int **)((int)this + 0x30)) {
    if ((*(int **)((int)this + 0x24) <= param_1) && (param_1 < *(int **)((int)this + 0x28))) {
      *param_1 = *(int *)((int)this + 0x1c);
      *(int **)((int)this + 0x1c) = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}

// FUN_0088e860 @ 0x0088e860 (SporeApp(V2).c:715381)
void FUN_0088e860(void *this, int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar1 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar1, piVar3 != (int *)0x0) {
        piVar1 = (int *)piVar3[0x133];
        FUN_0088def0(piVar3 + 0x14);
        iVar2 = *piVar3;
        if ((2 < (int)(piVar3[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            FUN_00f47380((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_0088e8f0 @ 0x0088e8f0 (SporeApp(V2).c:715419)
int * FUN_0088e8f0(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[0x133];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[0x133];
    FUN_0088e800(this,param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  for (piVar3 = (int *)piVar2[0x133]; piVar3 != param_2; piVar3 = (int *)piVar3[0x133]) {
    piVar2 = piVar3;
  }
  piVar2[0x133] = piVar3[0x133];
  FUN_0088e800(this,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_0088e980 @ 0x0088e980 (SporeApp(V2).c:715452) [frame]
undefined4 * FUN_0088e980(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)this + 0x1c,0x380,0xe0,4);
  iVar1 = local_14[0];
  local_8 = (int)this + 0x39c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0xe0;
  *(undefined4 *)((int)this + 8) = 0;
  local_c = (int)this + 0x1c;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 8),local_14[0],0x380,0xe0,4);
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1 + 0x380;
  *(undefined4 *)((int)this + 0x18) = 0xe0;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  FUN_0088e740(this,(undefined4 *)*param_1,param_1);
  return this;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0088ea20 @ 0x0088ea20 (SporeApp(V2).c:715482) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_0088ea20_ghidra(int param_1)
{
  GHIDRA_FRAME(0xf0);
  undefined4 *puVar1;
  int *****pppppiVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *****pppppiVar7;
  int *piVar8;
  int *piVar9;
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_d8 GHIDRA_FARR(int, [29], 0xd8)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_60 GHIDRA_FVAR(int ****, 0x60)
#define ppppiStack_5c GHIDRA_FVAR(int ****, 0x5c)
#define local_58 GHIDRA_FVAR(int ****, 0x58)
#define local_50 GHIDRA_FVAR(int ****, 0x50)
#define local_4c GHIDRA_FVAR(int ****, 0x4c)
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  local_ec = *(int **)(param_1 + 0x28c);
  iVar4 = *local_ec;
  if (iVar4 == 0) {
    local_ec = local_ec + 1;
    iVar4 = *local_ec;
    while (iVar4 == 0) {
      local_ec = local_ec + 1;
      iVar4 = *local_ec;
    }
    iVar4 = *local_ec;
  }
  piVar9 = local_ec;
  if (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4)) {
    do {
      piVar5 = *(int **)(iVar4 + 0x50);
      if (piVar5 != (int *)(iVar4 + 0x50)) {
        do {
          piVar9 = (int *)piVar5[2];
          piVar6 = piVar5 + 4;
          piVar8 = local_d8;
          for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          local_64 = (undefined1)piVar5[0x21];
          FUN_0088e210(&local_60,piVar5 + 0x22);
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              (*(code *)(*pppppiVar7[2])[3])((void *)(pppppiVar7[2]));
              pppppiVar7 = (int *****)*pppppiVar7;
            } while (pppppiVar7 != &local_60);
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                FUN_00f47380((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          local_60 = (int ****)&local_60;
          ppppiStack_5c = (int ****)&local_60;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 8))((void *)(piVar9));
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                FUN_00f47380((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          piVar5 = (int *)*piVar5;
          piVar9 = local_ec;
        } while (piVar5 != (int *)(iVar4 + 0x50));
      }
      puVar1 = (undefined4 *)(iVar4 + 0x50);
      FUN_0088def0(puVar1);
      *puVar1 = puVar1;
      *(undefined4 **)(iVar4 + 0x54) = puVar1;
      iVar4 = *(int *)(iVar4 + 0x4cc);
      while (iVar4 == 0) {
        piVar5 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        local_ec = piVar9;
        iVar4 = *piVar5;
      }
    } while (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4));
  }
  FUN_0088e860((void *)(param_1 + 0x288),*(int *)(param_1 + 0x28c),*(uint *)(param_1 + 0x290));
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}
#undef local_ec
#undef local_d8
#undef local_64
#undef local_60
#undef ppppiStack_5c
#undef local_58
#undef local_50
#undef local_4c

// FUN_0088ed20 @ 0x0088ed20 (SporeApp(V2).c:715598)
undefined4 * FUN_0088ed20(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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
  puVar3 = param_1 + 4;
  puVar4 = (undefined4 *)((int)this + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0088e980((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}

// FUN_0088ed90 @ 0x0088ed90 (SporeApp(V2).c:715634)
undefined4 * FUN_0088ed90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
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
  puVar3 = param_2;
  puVar4 = (undefined4 *)((int)this + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0088e980((void *)((int)this + 0x50),param_2 + 0x10);
  return this;
}

// FUN_0088ee00 @ 0x0088ee00 (SporeApp(V2).c:715670)
undefined4 * FUN_0088ee00(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    FUN_0088ed20(this_00,param_1);
  }
  this_00[0x133] = 0;
  return this_00;
}

// FUN_0088ee50 @ 0x0088ee50 (SporeApp(V2).c:715691)
void FUN_0088ee50(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0142ea10;
  FUN_0088ea20((int)param_1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xbec));
  FUN_0088df70(param_1 + 0xba6,param_1[0xba7],param_1[0xba8]);
  puVar1 = (undefined4 *)param_1[0xba7];
  param_1[0xba9] = 0;
  if ((1 < (uint)param_1[0xba8]) && (puVar1 != (undefined4 *)param_1[0xbb2])) {
    if ((puVar1 < (undefined4 *)param_1[0xbaf]) || ((undefined4 *)param_1[0xbb0] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0xbad];
      param_1[0xbad] = puVar1;
    }
  }
  iVar2 = param_1[0xb98];
  if ((iVar2 != 0) && (iVar2 != param_1[0xb9c])) {
    FUN_00f47380(iVar2);
  }
  FUN_0088e860(param_1 + 0xa2,param_1[0xa3],param_1[0xa4]);
  puVar1 = (undefined4 *)param_1[0xa3];
  param_1[0xa5] = 0;
  if ((1 < (uint)param_1[0xa4]) && (puVar1 != (undefined4 *)param_1[0xae])) {
    if (((undefined4 *)param_1[0xab] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xac])) {
      *puVar1 = param_1[0xa9];
      param_1[0xa9] = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// sym_0_fixed_hash_map_1013d0 @ 0x0088ef30 (SporeApp(V2).c:715732) [ci_lift, frame]
void * sym_0_fixed_hash_map_1013d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x2680,0x4d0,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x26dc;
  local_8 = 0x4d0;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  sym_0_hashtable_0fcf40(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    DoRehash_0fd0f0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0088f000 @ 0x0088f000 (SporeApp(V2).c:715766) [frame]
undefined4 * FUN_0088f000(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar7 = uVar8 % uVar3;
  local_8 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar5 = FUN_0088c720((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = FUN_0088ee00(this,param_2);
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      DoRehash_0fd0f0(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[0x133] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar4 = *(int *)((int)this + 4);
    *param_1 = puVar5;
    param_1[1] = iVar4 + iVar1;
    *(undefined1 *)(param_1 + 2) = 1;
    return param_1;
  }
  *param_1 = puVar5;
  param_1[1] = local_8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_8
#undef local_4

// EA_Text_FontServer_FontServer @ 0x0088f0f0 (SporeApp(V2).c:715818) [ci_lift]
undefined4 * EA_Text_FontServer_FontServer_ghidra(void *this, int param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0142ea10;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 1;
  *(undefined1 *)((int)this + 10) = 0;
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 0xc) = param_1;
  sym_0TextStyle((undefined2 *)((int)this + 0x10));
  sym_0_fixed_hash_map_1013d0((void *)((int)this + 0x288));
  *(undefined4 *)((int)this + 0x2e5c) = 0;
  iVar1 = (int)this + 0x2e78;
  *(int *)((int)this + 0x2e70) = iVar1;
  *(int *)((int)this + 0x2e64) = iVar1;
  *(int *)((int)this + 0x2e60) = iVar1;
  *(int *)((int)this + 0x2e68) = (int)this + 0x2e98;
  sym_0_fixed_hash_map_1009a0((void *)((int)this + 0x2e98));
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return this;
}

// FUN_0088f190 @ 0x0088f190 (SporeApp(V2).c:715846)
undefined4 * FUN_0088f190(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0088ee50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0088f420 @ 0x0088f420 (SporeApp(V2).c:715858)
void FUN_0088f420(undefined4 *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  if ((uint)param_1[4] < (uint)param_1[6]) {
    param_1[3] = param_1[3] + -2;
    if ((uint)param_1[3] < *(uint *)param_1[2]) {
      puVar1 = (uint *)*param_1;
      puVar2 = (uint *)param_1[2] + -2;
      param_1[2] = puVar2;
      while ((puVar1 <= puVar2 && (puVar2[1] == 0))) {
        puVar2 = puVar2 + -2;
        param_1[2] = puVar2;
      }
      puVar2 = (uint *)param_1[2];
      if (puVar2 < puVar1) {
        param_1[2] = puVar1;
        param_1[3] = *puVar1 - 2;
        param_1[6] = 0;
        return;
      }
      param_1[3] = (*puVar2 - 2) + puVar2[1] * 2;
    }
    param_1[6] = param_1[6] - 1;
  }
  return;
}

// FUN_0088f490 @ 0x0088f490 (SporeApp(V2).c:715890)
int FUN_0088f490(uint *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *param_1;
  uVar1 = param_1[1];
  iVar6 = 0;
  iVar3 = 0;
  iVar4 = 0;
  if (uVar5 < uVar1) {
    iVar2 = (uVar1 - uVar5) + 7;
    if (1 < (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) {
      do {
        iVar6 = iVar6 + *(int *)(uVar5 + 4);
        iVar3 = iVar3 + *(int *)(uVar5 + 0xc);
        uVar5 = uVar5 + 0x10;
      } while ((int)uVar5 < (int)(uVar1 - 8));
    }
    if (uVar5 < uVar1) {
      iVar4 = *(int *)(uVar5 + 4);
    }
    iVar4 = iVar4 + iVar3 + iVar6;
  }
  return iVar4;
}

// FUN_0088f4e0 @ 0x0088f4e0 (SporeApp(V2).c:715924) [frame, vcall_this]
void FUN_0088f4e0(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  piVar3 = (int *)0x0;
  piVar1 = param_1 + param_2 * 10;
  local_44[0] = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  fVar5 = local_30;
  fVar4 = local_28;
  for (; param_1 < piVar1; param_1 = param_1 + 10) {
    piVar2 = (int *)*param_1;
    if (piVar3 != piVar2) {
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), local_44);
      piVar3 = piVar2;
      fVar4 = local_28;
      fVar5 = local_30;
    }
    if (*(float *)(param_3 + 0x10) <= fVar4 && fVar4 != *(float *)(param_3 + 0x10)) {
      *(float *)(param_3 + 0x10) = fVar4;
    }
    if (fVar5 < *(float *)(param_3 + 0x14)) {
      *(float *)(param_3 + 0x14) = fVar5;
    }
  }
  return;
}
#undef local_44
#undef local_30
#undef local_28

// FUN_0088f570 @ 0x0088f570 (SporeApp(V2).c:715963)
int FUN_0088f570(undefined4 *param_1, short *param_2)
{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  int local_4;
  
  local_4 = 0;
  if (param_1[6] != param_1[5]) {
    if ((uint)param_1[6] < (uint)param_1[5]) {
      sVar6 = *(short *)param_1[3];
    }
    else {
      sVar6 = -1;
    }
    FUN_00888160((int)param_1);
    local_4 = 1;
    if ((sVar6 == 10) || (bVar4 = false, sVar6 == 0x2029)) {
      bVar4 = true;
    }
    if ((sVar6 == 0x20) || (sVar6 == 0x2d)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    sVar7 = sVar6;
    if (param_1[6] != param_1[5]) {
      while (sVar7 = sVar6, sVar6 != 0xe46) {
        uVar5 = FUN_008880c0((int)param_1);
        sVar7 = (short)uVar5;
        FUN_00888160((int)param_1);
        if ((sVar7 == 10) || (sVar7 == 0x2029)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((sVar7 == 0x20) || (sVar7 == 0x2d)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((bVar4) || (bVar1)) {
          local_4 = local_4 + 1;
          break;
        }
        if ((bVar2) && (!bVar3)) {
          FUN_0088f420(param_1);
          *param_2 = sVar6;
          return local_4;
        }
        local_4 = local_4 + 1;
        bVar4 = false;
        sVar6 = sVar7;
        bVar2 = bVar3;
        if (param_1[6] == param_1[5]) {
          *param_2 = sVar7;
          return local_4;
        }
      }
    }
    *param_2 = sVar7;
  }
  return local_4;
}

// FUN_0088f790 @ 0x0088f790 (SporeApp(V2).c:716079)
void FUN_0088f790(void *this, uint param_1, int param_2, uint param_3, uint param_4, uint param_5)
{
  uint uVar1;
  uint uVar2;
  
  *(uint *)this = param_1;
  *(uint *)((int)this + 4) = param_1 + param_2 * 8;
  uVar2 = FUN_0088f490(this);
  if (uVar2 < param_4) {
    *(uint *)((int)this + 0x10) = uVar2;
  }
  else {
    *(uint *)((int)this + 0x10) = param_4;
  }
  uVar1 = *(uint *)((int)this + 0x10);
  if (param_5 < uVar1) {
    *(uint *)((int)this + 0x14) = uVar1;
  }
  else if (uVar2 < param_5) {
    *(uint *)((int)this + 0x14) = uVar2;
  }
  else {
    *(uint *)((int)this + 0x14) = param_5;
  }
  if (param_3 < uVar1) {
    *(uint *)((int)this + 0x18) = uVar1;
    FUN_008880e0(this,uVar1);
    return;
  }
  uVar2 = *(uint *)((int)this + 0x14);
  if (uVar2 < param_3) {
    *(uint *)((int)this + 0x18) = uVar2;
    FUN_008880e0(this,uVar2);
    return;
  }
  *(uint *)((int)this + 0x18) = param_3;
  FUN_008880e0(this,param_3);
  return;
}

// FUN_0088f820 @ 0x0088f820 (SporeApp(V2).c:716123)
void FUN_0088f820(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
    }
    param_1 = param_1 + 4;
  }
  return;
}

// FUN_0088fda0 @ 0x0088fda0 (SporeApp(V2).c:716360) [ci_lift, vcall_unknown_this]
void FUN_0088fda0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0088fda0(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}

// FUN_0088fe00 @ 0x0088fe00 (SporeApp(V2).c:716387) [frame]
void FUN_0088fe00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"EASTL",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0088ffa0 @ 0x0088ffa0 (SporeApp(V2).c:716462) [vcall_this]
void FUN_0088ffa0(void *this, int param_1, int param_2, int *param_3)
{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = (int)this;
  }
  if (param_1 == 0) {
    param_1 = param_2 + 0xf8;
  }
  if (param_3 == (int *)0x0) {
    param_3 = GetFontServer('\x01');
  }
  FUN_0088fda0((void *)(param_2 + 0x14),*(undefined4 **)(param_2 + 0x20));
  iVar1 = param_2 + 0x18;
  *(int *)iVar1 = iVar1;
  *(int *)(param_2 + 0x1c) = iVar1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  (**(code **)(*param_3 + 0x18))((void *)(param_3), param_1,(void *)(param_2 + 0x14),0x1e,1,0xffffffff,1);
  return;
}

// FUN_00890490 @ 0x00890490 (SporeApp(V2).c:716709) [frame]
void FUN_00890490(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0088fe00(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00890500 @ 0x00890500 (SporeApp(V2).c:716738)
undefined4 FUN_00890500(uint param_1, int param_2, int *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00890490(param_3,(param_3[1] - *param_3 >> 4) + 1);
  iVar2 = param_3[1];
  uVar1 = param_1 + param_2 * 8;
  if (param_1 < uVar1) {
    iVar3 = ((uVar1 - param_1) - 1 >> 3) + 1;
    do {
      *(int *)(iVar2 + -0xc) = *(int *)(iVar2 + -0xc) + *(int *)(param_1 + 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(iVar2 + -8) = *(uint *)(iVar2 + -8) & 0xffffff80;
  *(undefined4 *)(iVar2 + -0x10) = 0;
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffff81e | 0x1e;
  return 1;
}

// FUN_00890560 @ 0x00890560 (SporeApp(V2).c:716763)
void FUN_00890560(int param_1)
{
  FUN_0088fda0((void *)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x20));
  return;
}

// FUN_00890cc0 @ 0x00890cc0 (SporeApp(V2).c:717024)
float10 FUN_00890cc0(void *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  float fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  EA_Text_Layout_LayoutTextLine(param_1,param_2,param_3,0.0,0.0,param_4,(undefined4 *)&DAT_0165d9d0,0x400,param_5);
  fVar1 = (float)param_5[1];
  LeaveCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  return (float10)fVar1;
}

// EA_Text_Layout_GetNominalBaseline @ 0x00890d20 (SporeApp(V2).c:717038) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00890d20_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x3c8);
  int *piVar1;
  float *pfVar2;
#define local_3c4 GHIDRA_FVAR(float, 0x3c4)
#define local_3c0 GHIDRA_FARR(undefined4, [7], 0x3c0)
#define afStack_3a4 GHIDRA_FARR(float, [10], 0x3a4)
#define local_37c GHIDRA_FARR(undefined4, [5], 0x37c)
#define local_368 GHIDRA_FARR(undefined1, [4], 0x368)
#define local_364 GHIDRA_FVAR(undefined4 **, 0x364)
#define local_360 GHIDRA_FVAR(undefined4 **, 0x360)
#define local_35c GHIDRA_FVAR(undefined4 *, 0x35c)
#define local_358 GHIDRA_FVAR(undefined1, 0x358)
#define local_354 GHIDRA_FVAR(undefined4, 0x354)
  
  local_3c4 = 0.0;
  FUN_0089b010(local_37c);
  if (param_2 != 0) {
    param_1 = local_37c;
    piVar1 = GetFontServer('\x01');
    FUN_0088fda0(local_368,local_35c);
    local_364 = &local_364;
    local_35c = (undefined4 *)0x0;
    local_358 = 0;
    local_354 = 0;
    local_360 = local_364;
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2,local_368,0x1e,1,0xffffffff,1);
  }
  for (piVar1 = (int *)param_1[7]; piVar1 != param_1 + 6; piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if ((int *)piVar1[4] != (int *)0x0) {
      local_3c0[0] = 0;
      (**(code **)(*(int *)piVar1[4] + 0x30))(local_3c0);
      pfVar2 = afStack_3a4;
      if (afStack_3a4[0] <= local_3c4) {
        pfVar2 = &local_3c4;
      }
      local_3c4 = *pfVar2;
    }
  }
  FUN_0088fda0(local_368,local_35c);
  return (float10)local_3c4;
}
#undef local_3c4
#undef local_3c0
#undef afStack_3a4
#undef local_37c
#undef local_368
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354

// FUN_00890e20 @ 0x00890e20 (SporeApp(V2).c:717084) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00890e20_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x410);
  int *piVar1;
  float *pfVar2;
  double dVar3;
#define local_410 GHIDRA_FVAR(float, 0x410)
#define fStack_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define fStack_3f4 GHIDRA_FVAR(float, 0x3f4)
#define local_3c0 GHIDRA_FARR(undefined4, [5], 0x3c0)
#define local_3ac GHIDRA_FARR(undefined1, [4], 0x3ac)
#define local_3a8 GHIDRA_FVAR(undefined4 **, 0x3a8)
#define local_3a4 GHIDRA_FVAR(undefined4 **, 0x3a4)
#define local_3a0 GHIDRA_FVAR(undefined4 *, 0x3a0)
#define local_39c GHIDRA_FVAR(undefined1, 0x39c)
#define local_398 GHIDRA_FVAR(undefined4, 0x398)
  
  local_410 = 0.0;
  FUN_0089b010(local_3c0);
  if (param_2 != 0) {
    param_1 = local_3c0;
    piVar1 = GetFontServer('\x01');
    FUN_0088fda0(local_3ac,local_3a0);
    local_3a8 = &local_3a8;
    local_3a0 = (undefined4 *)0x0;
    local_39c = 0;
    local_398 = 0;
    local_3a4 = local_3a8;
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2,local_3ac,0x1e,1,0xffffffff);
  }
  for (piVar1 = (int *)param_1[7]; piVar1 != param_1 + 6; piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if ((int *)piVar1[4] != (int *)0x0) {
      local_408 = 0;
      (**(code **)(*(int *)piVar1[4] + 0x30))();
      dVar3 = floor((double)fStack_3f4);
      fStack_40c = (float)dVar3;
      pfVar2 = &fStack_40c;
      if (local_410 <= (float)dVar3) {
        pfVar2 = &local_410;
      }
      local_410 = *pfVar2;
    }
  }
  FUN_0088fda0(local_3ac,local_3a0);
  return (float10)local_410;
}
#undef local_410
#undef fStack_40c
#undef local_408
#undef fStack_3f4
#undef local_3c0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_39c
#undef local_398

// FUN_00890f50 @ 0x00890f50 (SporeApp(V2).c:717134)
undefined4 * FUN_00890f50(undefined4 *param_1)
{
  FUN_0089b010(param_1);
  return param_1;
}

// FUN_00890fa0 @ 0x00890fa0 (SporeApp(V2).c:717143)
void FUN_00890fa0(void *this, int param_1, int param_2)
{
  if (param_1 == 1) {
    *(bool *)((int)this + 0x164) = param_2 != 0;
  }
  return;
}

// FUN_00890fc0 @ 0x00890fc0 (SporeApp(V2).c:717154) [frame]
void FUN_00890fc0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
#define local_30 GHIDRA_FARR(char, [4], 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0xa4) == 1) {
    local_24 = (uint)*(byte *)(param_1 + 0xb2);
    local_2c = (int)*(float *)(param_1 + 0xa8);
    local_20 = (uint)*(byte *)(param_1 + 0xb1);
    local_28 = (int)*(float *)(param_1 + 0xac);
    local_1c = (uint)*(byte *)(param_1 + 0xb0);
    local_18 = (uint)*(byte *)(param_1 + 0xb6);
    local_14 = (uint)*(byte *)(param_1 + 0xb5);
    local_10 = (uint)*(byte *)(param_1 + 0xb4);
    local_30[0] = '\x03';
    if (local_2c < 0) {
      local_2c = 0;
    }
    else if (2 < local_2c) {
      local_2c = 2;
    }
    if (local_28 < 0) {
      local_28 = 0;
    }
    else if (2 < local_28) {
      local_28 = 2;
    }
    FUN_008c2c80(*(int *)(param_1 + 0x15c),local_30);
  }
  else if (*(int *)(param_1 + 0xa4) - 2U < 3) {
    local_30[0] = '\x03';
    local_30[1] = 4;
    if (0.0 <= *(float *)(param_1 + 0xa8)) {
      local_30[1] = 5;
    }
    local_24 = (uint)*(byte *)(param_1 + 0xb2);
    local_20 = (uint)*(byte *)(param_1 + 0xb1);
    local_1c = (uint)*(byte *)(param_1 + 0xb0);
    local_18 = (uint)*(byte *)(param_1 + 0xb6);
    local_28 = (int)*(float *)(param_1 + 0xac);
    local_14 = (uint)*(byte *)(param_1 + 0xb5);
    local_10 = (uint)*(byte *)(param_1 + 0xb4);
    local_c = (uint)*(byte *)(param_1 + 0xba);
    local_8 = (uint)*(byte *)(param_1 + 0xb9);
    local_4 = (uint)*(byte *)(param_1 + 0xb8);
    local_2c = (int)*(float *)(param_1 + 0xa8);
    if (local_2c < 1) {
      local_2c = 1;
    }
    else if (2 < local_2c) {
      local_2c = 2;
    }
    if (local_28 < 1) {
      local_28 = 1;
    }
    else if (2 < local_28) {
      local_28 = 2;
    }
    FUN_008c2540(*(int *)(param_1 + 0x15c),local_30);
  }
  iVar1 = *(int *)(param_1 + 0x15c);
  if (*(int *)(iVar1 + 0x114) == *(int *)(iVar1 + 0x10c)) {
    *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) * 4;
  }
  return;
}
#undef local_30
#undef local_2c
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

// FUN_008911f0 @ 0x008911f0 (SporeApp(V2).c:717235)
void FUN_008911f0(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x11c) = param_1;
  FUN_0089ed60((void *)((int)this + 0x168),param_1);
  return;
}

// FUN_00891220 @ 0x00891220 (SporeApp(V2).c:717246) [ci_lift, regvars, vcall_this]
undefined4 FUN_00891220_ghidra(int param_1)
{
  undefined4 extraout_EAX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  if (*(int **)(param_1 + 0x15c) != (int *)0x0) {
    FUN_008c1f20(*(int **)(param_1 + 0x15c),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int **)(param_1 + 0x158) != (int *)0x0) {
    FUN_008cf8d0(*(int **)(param_1 + 0x158),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    FUN_008cc5d0(*(int **)(param_1 + 0x154),(int *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    FUN_008d1570(*(int *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))((void *)(*(int *)(param_1 + 0x10)));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}

// FUN_008912d0 @ 0x008912d0 (SporeApp(V2).c:717279)
undefined1 FUN_008912d0(void *this, undefined4 *param_1)
{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)((int)this + 0x10) != 0) {
    puVar2 = (undefined4 *)((int)this + 0x48);
    for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}
