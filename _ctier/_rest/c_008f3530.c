/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008f3530 @ 0x008f3530 (SporeApp(V2).c:787003)
undefined4 * FUN_008f3530(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    uVar2 = FUN_008f2e10((ushort *)*param_3,param_1 + iVar3 * 2);
    if ((char)uVar2 == '\0') {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_008f3580 @ 0x008f3580 (SporeApp(V2).c:787024)
undefined4 * FUN_008f3580(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    uVar2 = FUN_008f2e90(param_1 + iVar3 * 2,(ushort *)*param_3);
    if ((char)uVar2 != '\0') {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_008f35d0 @ 0x008f35d0 (SporeApp(V2).c:787045)
undefined4 FUN_008f35d0(undefined4 *param_1)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  while( true ) {
    psVar2 = (short *)*param_1;
    sVar1 = *psVar2;
    if (sVar1 == 0x3b) {
      return 1;
    }
    if (sVar1 == 0x7d) break;
    psVar3 = (short *)param_1[1];
    if (psVar3 <= psVar2) {
      return 0;
    }
    if (sVar1 == 0xd) {
      psVar4 = psVar2 + 1;
      *param_1 = psVar4;
      if ((psVar4 < psVar3) && (*psVar4 == 10)) {
        *param_1 = psVar2 + 2;
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
    }
    else {
      if (psVar3 <= psVar2) {
        return 0;
      }
      if (sVar1 == 10) {
        param_1[3] = param_1[3] + 1;
        *param_1 = psVar2 + 1;
        param_1[2] = psVar2 + 1;
      }
      else {
        if (psVar3 <= psVar2) {
          return 0;
        }
        *param_1 = psVar2 + 1;
      }
    }
  }
  return 1;
}

// FUN_008f3640 @ 0x008f3640 (SporeApp(V2).c:787095)
uint FUN_008f3640(void *this, short *param_1)
{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  
  while( true ) {
    uVar3 = FUN_008f34d0(this,param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    psVar1 = *(short **)this;
    psVar2 = *(short **)((int)this + 4);
    if (psVar2 <= psVar1) break;
    if (*psVar1 == 0xd) {
      psVar4 = psVar1 + 1;
      *(short **)this = psVar4;
      if ((psVar4 < psVar2) && (*psVar4 == 10)) {
        *(short **)this = psVar1 + 2;
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)this;
    }
    else {
      if (psVar2 <= psVar1) break;
      if (*psVar1 == 10) {
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        *(short **)this = psVar1 + 1;
        *(short **)((int)this + 8) = psVar1 + 1;
      }
      else {
        if (psVar2 <= psVar1) break;
        *(short **)this = psVar1 + 1;
      }
    }
  }
  return (uint)psVar1 & 0xffffff00;
}

// FUN_008f36c0 @ 0x008f36c0 (SporeApp(V2).c:787138)
void FUN_008f36c0(int *param_1)
{
  short *psVar1;
  
  while( true ) {
    psVar1 = (short *)*param_1;
    if ((short *)param_1[1] <= psVar1) {
      return;
    }
    if (*psVar1 == 0xd) break;
    if (*psVar1 == 10) {
      *param_1 = *param_1 + 2;
      goto LAB_008f36ff;
    }
    *param_1 = (int)(psVar1 + 1);
  }
  *param_1 = *param_1 + 2;
  psVar1 = (short *)*param_1;
  if ((psVar1 < (short *)param_1[1]) && (*psVar1 == 10)) {
    param_1[3] = param_1[3] + 1;
    *param_1 = (int)(psVar1 + 1);
    param_1[2] = (int)(psVar1 + 1);
    return;
  }
LAB_008f36ff: ;
  param_1[3] = param_1[3] + 1;
  param_1[2] = *param_1;
  return;
}

// FUN_008f3710 @ 0x008f3710 (SporeApp(V2).c:787171)
uint FUN_008f3710(void *this, char *param_1)
{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  while( true ) {
    iVar3 = FUN_008f3480(this,param_1);
    if ((char)iVar3 != '\0') {
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    psVar1 = *(short **)this;
    psVar2 = *(short **)((int)this + 4);
    if (psVar2 <= psVar1) break;
    if (*psVar1 == 0xd) {
      psVar4 = psVar1 + 1;
      *(short **)this = psVar4;
      if ((psVar4 < psVar2) && (*psVar4 == 10)) {
        *(short **)this = psVar1 + 2;
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)this;
    }
    else {
      if (psVar2 <= psVar1) break;
      if (*psVar1 == 10) {
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        *(short **)this = psVar1 + 1;
        *(short **)((int)this + 8) = psVar1 + 1;
      }
      else {
        if (psVar2 <= psVar1) break;
        *(short **)this = psVar1 + 1;
      }
    }
  }
  return (uint)psVar1 & 0xffffff00;
}

// FUN_008f3790 @ 0x008f3790 (SporeApp(V2).c:787214)
undefined4 * FUN_008f3790(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = (int)param_3 - (int)param_2 >> 3;
  do {
    while( true ) {
      puVar3 = param_3;
      if (iVar1 < 1) {
        *param_1 = param_2;
        param_1[1] = param_2;
        return param_1;
      }
      iVar5 = iVar1 >> 1;
      param_3 = param_2 + iVar5 * 2;
      uVar2 = FUN_008f2e90(param_3,(ushort *)*param_4);
      if ((char)uVar2 == '\0') break;
      param_2 = param_3 + 2;
      iVar1 = iVar1 + (-1 - iVar5);
      param_3 = puVar3;
    }
    uVar2 = FUN_008f2e10((ushort *)*param_4,param_3);
    iVar1 = iVar5;
  } while ((char)uVar2 != '\0');
  puVar3 = FUN_008f3530(param_3 + 2,(int)puVar3,param_4);
  puVar4 = FUN_008f3580(param_2,(int)param_3,param_4);
  param_1[1] = puVar3;
  *param_1 = puVar4;
  return param_1;
}

// FUN_008f3830 @ 0x008f3830 (SporeApp(V2).c:787253)
undefined1 FUN_008f3830(int *param_1)
{
  wint_t *pwVar1;
  wint_t *pwVar2;
  wint_t *pwVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        pwVar1 = (wint_t *)*param_1;
        pwVar2 = (wint_t *)param_1[1];
        if (pwVar2 <= pwVar1) {
          return uVar5;
        }
        if (*pwVar1 != 0xd) break;
        pwVar3 = pwVar1 + 1;
        *param_1 = (int)pwVar3;
        if ((pwVar3 < pwVar2) && (*pwVar3 == 10)) {
          *param_1 = (int)(pwVar1 + 2);
        }
        param_1[3] = param_1[3] + 1;
        param_1[2] = *param_1;
        uVar5 = 1;
      }
      if (pwVar2 <= pwVar1) {
        return uVar5;
      }
      if (*pwVar1 != 10) break;
      param_1[3] = param_1[3] + 1;
      *param_1 = (int)(pwVar1 + 1);
      param_1[2] = (int)(pwVar1 + 1);
      uVar5 = 1;
    }
    if (pwVar2 <= pwVar1) {
      return uVar5;
    }
    iVar4 = iswctype(*pwVar1,8);
    if (iVar4 == 0) break;
    *param_1 = *param_1 + 2;
    uVar5 = 1;
  }
  return uVar5;
}

// FUN_008f3900 @ 0x008f3900 (SporeApp(V2).c:787328)
void FUN_008f3900(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 1;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x1c) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined2 **)((int)this + 0x40) = &DAT_01667bae;
  *(undefined **)((int)this + 0x38) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x4c) = param_1;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined2 **)((int)this + 0x58) = &DAT_01667bae;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x60) = 0;
  return;
}

// FUN_008f3970 @ 0x008f3970 (SporeApp(V2).c:787358)
void FUN_008f3970(void *this, undefined4 param_1, int param_2, int param_3)
{
  *(undefined4 *)this = 0;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 1;
  *(int *)((int)this + 8) = param_2 + param_3 * 2;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x1c) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined2 **)((int)this + 0x40) = &DAT_01667bae;
  *(undefined **)((int)this + 0x38) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x4c) = param_1;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined2 **)((int)this + 0x58) = &DAT_01667bae;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x60) = 0;
  return;
}

// FUN_008f39e0 @ 0x008f39e0 (SporeApp(V2).c:787388)
undefined4 FUN_008f39e0(void *this, uint param_1)
{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(ushort **)this;
  if ((puVar2 < *(ushort **)((int)this + 4)) &&
     (uVar1 = *puVar2, puVar2 = (ushort *)(uint)uVar1, (ushort *)param_1 == puVar2)) {
    uVar3 = FUN_004f6510((void *)((int)this + 0x10),uVar1);
    *(int *)this = *(int *)this + 2;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_008f3a10 @ 0x008f3a10 (SporeApp(V2).c:787407)
undefined4 FUN_008f3a10(int *param_1)
{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  puVar2 = (ushort *)*param_1;
  if ((puVar2 < (ushort *)param_1[1]) &&
     (uVar1 = *puVar2, puVar2 = (ushort *)(uint)uVar1, puVar2 + -0x18 < &DAT_0000000a)) {
    uVar3 = FUN_004f6510(param_1 + 4,uVar1);
    *param_1 = *param_1 + 2;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_008f3a40 @ 0x008f3a40 (SporeApp(V2).c:787426) [ci_lift, unknown_ret]
undefined4 FUN_008f3a40_ghidra(uint *param_1)
{
  if (*param_1 < param_1[1]) {
    do {
      if (9 < *(ushort *)*param_1 - 0x30) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_004f6510(param_1 + 4,*(ushort *)*param_1);
      *param_1 = *param_1 + 2;
    } while (*param_1 < param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f43a0 @ 0x008f43a0 (SporeApp(V2).c:787899) [code_label, regvars]
undefined4 FUN_008f43a0(void *this, ushort *param_1)
{
  extern uint LAB_008f43d6();
  ushort uVar1;
  uint in_EAX;
  undefined4 uVar2;
  ushort *puVar3;
  bool bVar4;
  
  if (*(int *)((int)this + 0x28) == 3) {
    puVar3 = *(ushort **)((int)this + 0x14);
    do {
      uVar1 = *param_1;
      bVar4 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) {
LAB_008f43d6: ;
        in_EAX = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_008f43db;
      }
      if (uVar1 == 0) break;
      uVar1 = param_1[1];
      bVar4 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) goto LAB_008f43d6;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar1 != 0);
    in_EAX = 0;
LAB_008f43db: ;
    if (in_EAX == 0) {
      uVar2 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008f4b80 @ 0x008f4b80 (SporeApp(V2).c:788392) [code_label]
undefined4 FUN_008f4b80(void *this, undefined4 *param_1)
{
  extern uint LAB_008f4bbd();
  extern uint LAB_008fbb90();
  extern uint LAB_008fca70();
  ushort uVar1;
  void *this_00;
  size_t _Size;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  uint uVar7;
  void *_Dst;
  bool bVar8;
  double dVar9;
  float local_8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    puVar6 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_0141282c;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008f4bbd: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f4bc2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008f4bbd;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f4bc2: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      puVar4 = FUN_008f2550(*(void **)((int)this + 0x4c),&LAB_008fbb90,0,0,0);
      puVar4[1] = *param_1;
      *param_1 = puVar4;
      goto LAB_008f4bff;
    }
  }
  puVar4 = (undefined4 *)FUN_008f43a0(this,(ushort *)L"inherit");
  if ((char)puVar4 == '\0') {
    do {
      puVar4 = *(undefined4 **)((int)this + 0x28);
      if (puVar4 == (undefined4 *)0x3) {
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        if (puVar4 != (undefined4 *)0x5) break;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      }
      *(undefined4 *)((int)this + 0x1c) = uVar5;
      FUN_008f3d90(this);
      this_00 = *(void **)((int)this + 0x4c);
      _Size = (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 1) * 2;
      uVar7 = _Size + 9 & 0xfffffff8;
      local_8 = 1.0;
      if (((int)((*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) - uVar7) < 0) &&
         (uVar5 = AllocateNewBlock(this_00,uVar7), (char)uVar5 == '\0')) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = *(void **)((int)this_00 + 0xc);
        *(uint *)((int)this_00 + 0xc) = uVar7 + (int)_Dst;
        *(uint *)((int)this_00 + 0x10) = uVar7 + (int)_Dst;
      }
      memcpy(_Dst,*(void **)((int)this + 0x38),_Size);
      *(undefined2 *)(_Size + (int)_Dst) = 0;
      iVar3 = *(int *)((int)this + 0x28);
      while (iVar3 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar3 = *(int *)((int)this + 0x28);
      }
      if (*(int *)((int)this + 0x28) == 4) {
        dVar9 = wcstod(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0);
        local_8 = (float)dVar9;
        FUN_008f3d90(this);
      }
      puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008fca70,0,0,0,_Dst,(int)local_8);
      puVar4[1] = *param_1;
      *param_1 = puVar4;
      iVar3 = *(int *)((int)this + 0x28);
      while (iVar3 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar3 = *(int *)((int)this + 0x28);
      }
    } while( true );
  }
LAB_008f4bff: ;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_008f4da0 @ 0x008f4da0 (SporeApp(V2).c:788513) [code_label]
undefined4 FUN_008f4da0(void *this, undefined4 *param_1)
{
  extern uint LAB_008f4ddd();
  extern uint LAB_008fbbc0();
  extern uint LAB_008fca90();
  ushort uVar1;
  void *this_00;
  size_t _Size;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  uint uVar7;
  void *_Dst;
  bool bVar8;
  double dVar9;
  float local_8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    puVar6 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_0141282c;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008f4ddd: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f4de2;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008f4ddd;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f4de2: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      puVar4 = FUN_008f2550(*(void **)((int)this + 0x4c),&LAB_008fbbc0,0,0,0);
      puVar4[1] = *param_1;
      *param_1 = puVar4;
      goto LAB_008f4e1f;
    }
  }
  puVar4 = (undefined4 *)FUN_008f43a0(this,(ushort *)L"inherit");
  if ((char)puVar4 == '\0') {
    do {
      puVar4 = *(undefined4 **)((int)this + 0x28);
      if (puVar4 == (undefined4 *)0x3) {
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      }
      else {
        if (puVar4 != (undefined4 *)0x5) break;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      }
      *(undefined4 *)((int)this + 0x1c) = uVar5;
      FUN_008f3d90(this);
      this_00 = *(void **)((int)this + 0x4c);
      _Size = (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 1) * 2;
      uVar7 = _Size + 9 & 0xfffffff8;
      local_8 = 1.0;
      if (((int)((*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) - uVar7) < 0) &&
         (uVar5 = AllocateNewBlock(this_00,uVar7), (char)uVar5 == '\0')) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = *(void **)((int)this_00 + 0xc);
        *(uint *)((int)this_00 + 0xc) = uVar7 + (int)_Dst;
        *(uint *)((int)this_00 + 0x10) = uVar7 + (int)_Dst;
      }
      memcpy(_Dst,*(void **)((int)this + 0x38),_Size);
      *(undefined2 *)(_Size + (int)_Dst) = 0;
      iVar3 = *(int *)((int)this + 0x28);
      while (iVar3 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar3 = *(int *)((int)this + 0x28);
      }
      if (*(int *)((int)this + 0x28) == 4) {
        dVar9 = wcstod(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0);
        local_8 = (float)dVar9;
        FUN_008f3d90(this);
      }
      puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008fca90,0,0,0,_Dst,(int)local_8);
      puVar4[1] = *param_1;
      *param_1 = puVar4;
      iVar3 = *(int *)((int)this + 0x28);
      while (iVar3 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar3 = *(int *)((int)this + 0x28);
      }
    } while( true );
  }
LAB_008f4e1f: ;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_008f63b0 @ 0x008f63b0 (SporeApp(V2).c:789794) [code_label, frame]
undefined4 FUN_008f63b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2700();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f52c0(this,&PTR_u_italic_0154d7d8,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2700,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f6620 @ 0x008f6620 (SporeApp(V2).c:789889) [code_label, frame]
undefined4 FUN_008f6620(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f27a0();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0x3f800000;
  uVar1 = FUN_008f53e0(this,&PTR_u_normal_0154da78,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_float(*(void **)((int)this + 0x4c),&LAB_008f27a0,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f7200 @ 0x008f7200 (SporeApp(V2).c:790471) [code_label, frame]
undefined4 FUN_008f7200(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2950();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_capitalize_0154d960,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2950,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f7270 @ 0x008f7270 (SporeApp(V2).c:790491) [code_label, frame]
undefined4 FUN_008f7270(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2960();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_center_0154d940,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2960,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f7b00 @ 0x008f7b00 (SporeApp(V2).c:790991) [code_label, frame]
undefined4 FUN_008f7b00(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2b40();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5140(this,&PTR_u_dashed_0154d980,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b40,0,0,0,local_4,param_2);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// EA_XHTML_Style_CSSParser_ParseBorderStyle @ 0x008f7b70 (SporeApp(V2).c:791011) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f7b70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008f2b40();
  int iVar1;
  int iVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar2 = 0;
  do {
    if (*(int *)((int)this + 0x28) != 3) break;
    local_1c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_18,&PTR_u_dashed_0154d980,&PTR_u_both_0154d9c8,&local_1c);
    if (local_18 + 8 != local_14) break;
    local_10[iVar2] = *(undefined4 *)(local_18 + 4);
    FUN_008f3d90(this);
    iVar1 = *(int *)((int)this + 0x28);
    while (iVar1 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar1 = *(int *)((int)this + 0x28);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return (undefined4)EA_XHTML_Style_CSSParser_SetEdgePropertiesUint(this,param_1,local_10,iVar2,&LAB_008f2b40,0,0,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_008f7ff0 @ 0x008f7ff0 (SporeApp(V2).c:791234) [code_label, frame]
undefined4 FUN_008f7ff0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c30();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_both_0154d9c8,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2c30,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f8060 @ 0x008f8060 (SporeApp(V2).c:791254) [code_label, frame]
undefined4 FUN_008f8060(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c40();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_both_0154d9c8,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2c40,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f80d0 @ 0x008f80d0 (SporeApp(V2).c:791274) [code_label, frame]
#undef PTR_u__pre_wrap_0154d9e8
#define PTR_u__pre_wrap_0154d9e8 (*(undefined4 *)GIMG(0x154d9e8))
undefined4 FUN_008f80d0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2ca0();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f54a0(this,&PTR_u__pre_wrap_0154d9e8,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2ca0,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4
#undef PTR_u__pre_wrap_0154d9e8

// FUN_008f8140 @ 0x008f8140 (SporeApp(V2).c:791294) [code_label, frame]
undefined4 FUN_008f8140(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2cb0();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5140(this,&PTR_u_circle_0154da10,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2cb0,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f84c0 @ 0x008f84c0 (SporeApp(V2).c:791477) [ci_lift, code_label, regvars]
undefined4 FUN_008f84c0_ghidra(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_008f2bc0();
  undefined4 *puVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 *in_stack_0000002c;
  
  puVar1 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)(unaff_EDI + 0x4c),&LAB_008f2bc0,param_2,unaff_ESI,unaff_EBX,
                        unaff_retaddr,param_3);
  puVar1[1] = *in_stack_0000002c;
  *in_stack_0000002c = puVar1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_008f9660 @ 0x008f9660 (SporeApp(V2).c:792472) [ci_lift, frame]
float10 FUN_008f9660_ghidra(float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float10 fVar2;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.0;
  fVar2 = FUN_008f95c0(param_1,param_2,(int)param_3);
  pfVar1 = &local_4;
  if ((float10)0 <= fVar2) {
    pfVar1 = &param_3;
  }
  return (float10)*pfVar1;
}
#undef local_4

// ID_Element_DOM_XHTML_EA_QBEPB_WXZ @ 0x008f96a0 (SporeApp(V2).c:792490)
int ID_Element_DOM_XHTML_EA_QBEPB_WXZ(ushort *param_1, ushort *param_2, int param_3)
{
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if (*param_1 != *param_2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  return (-(uint)(*param_1 < *param_2) & 0xfffffffe) + 1;
}

// FUN_008f96e0 @ 0x008f96e0 (SporeApp(V2).c:792507) [vcall_this]
undefined4 FUN_008f96e0(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_008f9830 @ 0x008f9830 (SporeApp(V2).c:792586) [code_label, vcall_this]
uint FUN_008f9830(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_008f9866();
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  
  puVar3 = *(ushort **)(param_1 + 0x38);
  uVar4 = 0;
  if (puVar3 != (ushort *)0x0) {
    puVar5 = *(ushort **)((int)this + 8);
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008f9866: ;
        uVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008f986b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008f9866;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    uVar4 = 0;
LAB_008f986b: ;
    if (uVar4 == 0) {
      if (*(int *)((int)this + 4) != 0) {
        cVar2 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2);
        if (cVar2 == '\0') {
          return 0;
        }
      }
      return 1;
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_008f98a0 @ 0x008f98a0 (SporeApp(V2).c:792632) [vcall_this]
undefined4 FUN_008f98a0(void *this, int param_1, undefined4 param_2)
{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00ff0420(param_1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), iVar2,param_2);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00ff0420(iVar2);
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), iVar2,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_008f9910 @ 0x008f9910 (SporeApp(V2).c:792656) [vcall_this]
uint FUN_008f9910(void *this, int param_1, undefined4 param_2)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_00ff0420(param_1);
  if ((uVar2 == 0) || (*(int *)((int)this + 8) == 0)) {
    return uVar2 & 0xffffff00;
  }
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), uVar2,param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_008f9970 @ 0x008f9970 (SporeApp(V2).c:792679) [vcall_this]
undefined4 FUN_008f9970(void *this, void *param_1, undefined4 param_2)
{
  char cVar1;
  int iVar2;
  
  iVar2 = GetAttrValue(param_1,*(ushort **)((int)this + 8));
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_008f99c0 @ 0x008f99c0 (SporeApp(V2).c:792698) [code_label, vcall_this]
undefined4 FUN_008f99c0(void *this, void *param_1, undefined4 param_2)
{
  extern uint LAB_008f9a06();
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  puVar3 = (ushort *)GetAttrValue(param_1,*(ushort **)((int)this + 8));
  if (puVar3 != (ushort *)0x0) {
    puVar5 = *(ushort **)((int)this + 0xc);
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008f9a06: ;
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008f9a0b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008f9a06;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008f9a0b: ;
    if (iVar4 == 0) {
      if ((*(int *)((int)this + 4) != 0) &&
         (cVar2 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2), cVar2 == '\0')) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

// FUN_008f9a40 @ 0x008f9a40 (SporeApp(V2).c:792741) [ci_lift, vcall_this]
undefined4 FUN_008f9a40_ghidra(void *this, void *param_1, undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  GetAttrValue(param_1,*(ushort **)((int)this + 8));
  uVar2 = FUN_008f9710(*(ushort **)((int)this + 0xc),0x20);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_008f9aa0 @ 0x008f9aa0 (SporeApp(V2).c:792761) [ci_lift, vcall_this]
undefined4 FUN_008f9aa0_ghidra(void *this, void *param_1, undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  GetAttrValue(param_1,*(ushort **)((int)this + 8));
  uVar2 = FUN_008f9710(*(ushort **)((int)this + 0xc),0x2d);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}

// EA_XHTML_Style_Stylesheet_AddRule @ 0x008f9bf0 (SporeApp(V2).c:792781)
void EA_XHTML_Style_Stylesheet_AddRule(void *this, undefined4 *param_1)
{
  *param_1 = 0;
  if (*(undefined4 **)((int)this + 0x30) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x30) = param_1;
    *(undefined4 **)((int)this + 0x30) = param_1;
    return;
  }
  *(undefined4 **)((int)this + 0x2c) = param_1;
  *(undefined4 **)((int)this + 0x30) = param_1;
  return;
}

// FUN_008f9c20 @ 0x008f9c20 (SporeApp(V2).c:792797) [ci_lift, code_label, unknown_ret]
undefined4 FUN_008f9c20_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_008f9c48();
  extern uint LAB_008f9c80();
  void *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -8 < 0) {
      uVar1 = AllocateNewBlock((void *)((int)this + 8),8);
      if ((char)uVar1 != '\0') goto LAB_008f9c48;
    }
    else {
LAB_008f9c48: ;
      param_2 = *(undefined4 **)((int)this + 0x14);
      *(undefined4 **)((int)this + 0x14) = param_2 + 2;
      *(undefined4 **)((int)this + 0x18) = param_2 + 2;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
        param_2[1] = 0;
        goto LAB_008f9c65;
      }
    }
    param_2 = (undefined4 *)0x0;
  }
LAB_008f9c65: ;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x10 < 0) {
    uVar1 = AllocateNewBlock((void *)((int)this + 8),0x10);
    if ((char)uVar1 != '\0') goto LAB_008f9c80;
  }
  else {
LAB_008f9c80: ;
    this_00 = *(void **)((int)this + 0x14);
    *(int *)((int)this + 0x14) = (int)this_00 + 0x10;
    *(int *)((int)this + 0x18) = (int)this_00 + 0x10;
    if (this_00 != (void *)0x0) {
      puVar2 = EA_XHTML_Style_Rule_Rule(this_00,param_1,param_2,0);
      goto LAB_008f9ca1;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_008f9ca1: ;
  *puVar2 = 0;
  if (*(undefined4 **)((int)this + 0x30) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x30) = puVar2;
    *(undefined4 **)((int)this + 0x30) = puVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 **)((int)this + 0x2c) = puVar2;
  *(undefined4 **)((int)this + 0x30) = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f9cd0 @ 0x008f9cd0 (SporeApp(V2).c:792852) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_008f9cd0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  extern uint LAB_008f9d25();
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x10 < 0) {
    uVar2 = AllocateNewBlock((void *)((int)this + 8),0x10);
    if ((char)uVar2 == '\0') goto LAB_008f9d25;
  }
  piVar1 = *(int **)((int)this + 0x14);
  *(int **)((int)this + 0x14) = piVar1 + 4;
  *(int **)((int)this + 0x18) = piVar1 + 4;
  if (piVar1 != (int *)0x0) {
    piVar1[2] = param_1;
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_014399dc;
    return (undefined4)FUN_008f9c20(this,piVar1,param_2);
  }
LAB_008f9d25: ;
  return (undefined4)FUN_008f9c20(this,(int *)0x0,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f9d40 @ 0x008f9d40 (SporeApp(V2).c:792879)
int FUN_008f9d40(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x500,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0x500;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_008f9db0 @ 0x008f9db0 (SporeApp(V2).c:792907)
undefined4 * FUN_008f9db0(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01439c10;
  FUN_00928cd0((void *)((int)this + 8),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  iVar1 = (int)this + 0x4c;
  *(int *)((int)this + 0x44) = iVar1;
  *(int *)((int)this + 0x38) = iVar1;
  *(int *)((int)this + 0x34) = iVar1;
  *(int *)((int)this + 0x3c) = (int)this + 0x6c;
  *(undefined4 *)((int)this + 0x6c) = param_1;
  FUN_00928b00((void *)((int)this + 8),0,0,0,0,0);
  return this;
}

// FUN_008f9e20 @ 0x008f9e20 (SporeApp(V2).c:792929)
undefined4 * FUN_008f9e20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01439c10;
  FUN_00928dc0((void *)((int)this + 8));
  iVar1 = *(int *)((int)this + 0x34);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x44))) {
    FUN_00f47380(iVar1);
  }
  FUN_00928dc0((void *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008f9e70 @ 0x008f9e70 (SporeApp(V2).c:792950) [frame]
void * FUN_008f9e70(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x500,0x14,4);
  local_8 = (int)param_1 + 0x52c;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_008f9d40(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_008f9ed0 @ 0x008f9ed0 (SporeApp(V2).c:792969) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008f9ed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x568);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
#define uStack_564 GHIDRA_FVAR(uint, 0x564)
#define uStack_560 GHIDRA_FVAR(uint, 0x560)
#define uStack_55c GHIDRA_FVAR(uint, 0x55c)
#define auStack_558 GHIDRA_FARR(undefined4, [2], 0x558)
#define auStack_550 GHIDRA_FARR(undefined4, [2], 0x550)
#define local_548 GHIDRA_FARR(undefined1, [12], 0x548)
#define local_53c GHIDRA_FVAR(undefined4 *, 0x53c)
  
  FUN_008f9e70(local_548);
  for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar2 = (undefined4 *)puVar1[2];
    for (piVar3 = (int *)*puVar2; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      uStack_564 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      if (uStack_564 != 0) {
        uStack_55c = uStack_55c & 0xffffff00;
        FUN_009c1700(local_548,auStack_558,&uStack_564);
      }
    }
    for (piVar3 = (int *)puVar2[1]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      uStack_564 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      if (uStack_564 != 0) {
        uStack_560 = uStack_560 & 0xffffff00;
        FUN_009c1700(local_548,auStack_550,&uStack_564);
      }
    }
  }
  return (undefined4)FUN_00d3b370(local_548,local_53c);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_564
#undef uStack_560
#undef uStack_55c
#undef auStack_558
#undef auStack_550
#undef local_548
#undef local_53c

// FUN_008f9fa0 @ 0x008f9fa0 (SporeApp(V2).c:793008)
void FUN_008f9fa0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
    return;
  }
  do {
    this = *(void **)((int)this + 4);
  } while (*(int *)((int)this + 4) != 0);
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_008fb7e0 @ 0x008fb7e0 (SporeApp(V2).c:793674)
uint FUN_008fb7e0(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_4;
  
  uVar1 = param_2;
  uVar2 = param_1 >> 0x18;
  uVar3 = param_2 >> 8;
  iVar4 = ((param_1 >> 0x10 & 0xff) - (param_2 >> 0x10 & 0xff)) * uVar2;
  local_4 = (char)(param_2 >> 0x10);
  GHIDRA_PART(uchar, param_2, 0) = (char)(param_2 >> 8);
  iVar5 = ((param_1 >> 8 & 0xff) - (uVar3 & 0xff)) * uVar2;
  iVar6 = ((param_1 & 0xff) - (uVar1 & 0xff)) * uVar2;
  return (((uint)(byte)((((char)(iVar4 / 0xff) + (char)(iVar4 >> 0x1f)) -
                        (char)((longlong)iVar4 * 0x80808081 >> 0x3f)) + local_4) |
          (uVar1 >> 0x18) << 8) << 8 |
         (uint)(byte)((((char)(iVar5 / 0xff) + (char)(iVar5 >> 0x1f)) -
                      (char)((longlong)iVar5 * 0x80808081 >> 0x3f)) + (char)param_2)) << 8 |
         (uint)(byte)((((char)(iVar6 / 0xff) + (char)(iVar6 >> 0x1f)) -
                      (char)((longlong)iVar6 * 0x80808081 >> 0x3f)) + (char)uVar1);
}

// EA_XHTML_Style_StyleState_HasExplicitMargins @ 0x008fb9e0 (SporeApp(V2).c:793704)
undefined1 EA_XHTML_Style_StyleState_HasExplicitMargins(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 0x370) == 10) || (*(float *)(param_1 + 0x36c) == 0.0)) &&
     ((*(int *)(param_1 + 0x378) == 10 || (*(float *)(param_1 + 0x374) == 0.0)))) {
    iVar2 = 0;
    piVar1 = (int *)(param_1 + 0x2f8);
    while (((piVar1[2] == 10 || ((float)piVar1[1] == 0.0)) &&
           (((piVar1[-2] == 10 || ((float)piVar1[-3] == 0.0)) &&
            ((*piVar1 == 10 || ((float)piVar1[-1] == 0.0))))))) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 8;
      if (3 < iVar2) {
        return 0;
      }
    }
  }
  return 1;
}

// EA_XHTML_Style_StyleState_HasBackground @ 0x008fba70 (SporeApp(V2).c:793729)
bool EA_XHTML_Style_StyleState_HasBackground(int param_1)
{
  return *(int *)(param_1 + 0x2a0) != 0;
}

// FUN_008fbac0 @ 0x008fbac0 (SporeApp(V2).c:793757)
void FUN_008fbac0(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[2];
        puVar2[2] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008fbbf0 @ 0x008fbbf0 (SporeApp(V2).c:793806) [ci_lift, unknown_ret]
undefined4 FUN_008fbbf0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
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
  local_8 = FUN_005d6a90(*(undefined4 **)(local_4 + uVar4 * 4),param_2);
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

// FUN_008fbc80 @ 0x008fbc80 (SporeApp(V2).c:793840) [frame]
undefined4 * FUN_008fbc80(void *this, undefined4 *param_1, undefined4 *param_2)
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
  puVar5 = FUN_005d6a90((undefined4 *)*local_8,param_2);
  if (puVar5 == (undefined4 *)0x0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,uVar3,*(float *)((int)this + 0xc)
                 ,1.4013e-45);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
    }
    puVar5[2] = 0;
    if ((char)local_8 != '\0') {
      uVar7 = uVar8 % local_4;
      FUN_008fbac0(this,local_4);
    }
    iVar1 = uVar7 * 4;
    puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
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

// FUN_008fbda0 @ 0x008fbda0 (SporeApp(V2).c:793897) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008fbda0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    iVar2 = *(int *)(*(int *)(iVar1 + 0x3c0) + *(int *)(iVar1 + 0x3c4) * 4);
    do {
      FUN_008fbbf0((void *)(iVar1 + 0x3bc),local_8,(undefined4 *)&stack0x00000004);
      if (local_8[0] != iVar2) {
        return *(undefined4 *)(local_8[0] + 4);
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return 0;
}
#undef local_8

// FUN_008fc130 @ 0x008fc130 (SporeApp(V2).c:794039)
int * FUN_008fc130(void *this, int param_1)
{
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  sym_0TextStyle_0820b0((void *)((int)this + 0xc),(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)((int)this + 0x284) = *(undefined4 *)(param_1 + 0x284);
  *(undefined4 *)((int)this + 0x288) = *(undefined4 *)(param_1 + 0x288);
  *(undefined4 *)((int)this + 0x28c) = *(undefined4 *)(param_1 + 0x28c);
  *(undefined4 *)((int)this + 0x290) = *(undefined4 *)(param_1 + 0x290);
  *(undefined4 *)((int)this + 0x294) = *(undefined4 *)(param_1 + 0x294);
  *(undefined4 *)((int)this + 0x298) = *(undefined4 *)(param_1 + 0x298);
  *(undefined4 *)((int)this + 0x29c) = *(undefined4 *)(param_1 + 0x29c);
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 3;
  *(undefined4 *)((int)this + 0x2ac) = 0;
  *(undefined4 *)((int)this + 0x2b0) = 1;
  *(undefined4 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 1;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2c0) = *(undefined4 *)(param_1 + 0x2c0);
  *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)(param_1 + 0x2c4);
  *(undefined4 *)((int)this + 0x2c8) = *(undefined4 *)(param_1 + 0x2c8);
  *(undefined4 *)((int)this + 0x2cc) = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined4 *)((int)this + 0x2d0) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)((int)this + 0x2d4) = *(undefined4 *)(param_1 + 0x2d4);
  *(undefined4 *)((int)this + 0x2d8) = *(undefined4 *)(param_1 + 0x2d8);
  *(undefined4 *)((int)this + 0x2dc) = *(undefined4 *)(param_1 + 0x2dc);
  *(undefined4 *)((int)this + 0x2e0) = *(undefined4 *)(param_1 + 0x2e0);
  *(undefined4 *)((int)this + 0x2e4) = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 *)((int)this + 0x2e8) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)((int)this + 0x2ec) = 0;
  *(undefined4 *)((int)this + 0x2f0) = 1;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 1;
  *(undefined4 *)((int)this + 0x2fc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x300) = 1;
  *(undefined4 *)((int)this + 0x304) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 1;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 1;
  *(undefined4 *)((int)this + 0x31c) = 0x3f800000;
  *(undefined4 *)((int)this + 800) = 1;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined4 *)((int)this + 0x330) = 1;
  *(undefined4 *)((int)this + 0x334) = 0;
  *(undefined4 *)((int)this + 0x338) = 1;
  *(undefined4 *)((int)this + 0x33c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x340) = 1;
  *(undefined4 *)((int)this + 0x344) = 0;
  *(undefined4 *)((int)this + 0x348) = 0;
  *(undefined4 *)((int)this + 0x34c) = 0;
  *(undefined4 *)((int)this + 0x350) = 1;
  *(undefined4 *)((int)this + 0x354) = 0;
  *(undefined4 *)((int)this + 0x358) = 1;
  *(undefined4 *)((int)this + 0x35c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x360) = 1;
  *(undefined4 *)((int)this + 0x364) = 0;
  *(undefined4 *)((int)this + 0x368) = 0;
  *(undefined4 *)((int)this + 0x36c) = 0;
  *(undefined4 *)((int)this + 0x370) = 10;
  *(undefined4 *)((int)this + 0x374) = 0;
  *(undefined4 *)((int)this + 0x378) = 10;
  *(undefined4 *)((int)this + 0x37c) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  *(undefined4 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x39c) = 0;
  *(undefined4 *)((int)this + 0x3a0) = 0;
  *(undefined4 *)((int)this + 0x3a4) = 0;
  *(undefined4 *)((int)this + 0x3a8) = 3;
  *(undefined4 *)((int)this + 0x3ac) = *(undefined4 *)(param_1 + 0x3ac);
  *(undefined4 *)((int)this + 0x3b0) = *(undefined4 *)(param_1 + 0x3b0);
  *(undefined4 *)((int)this + 0x3b4) = *(undefined4 *)(param_1 + 0x3b4);
  *(undefined4 *)((int)this + 0x3b8) = *(undefined4 *)(param_1 + 0x3b8);
  *(undefined4 *)((int)this + 0x3cc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3d0) = 0x40000000;
  *(undefined4 *)((int)this + 0x3c4) = 1;
  *(undefined4 *)((int)this + 0x3c8) = 0;
  *(undefined4 *)((int)this + 0x3d4) = 0;
  *(undefined4 **)((int)this + 0x3c0) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x3ec) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3f0) = 0x40000000;
  *(undefined4 *)((int)this + 0x3e4) = 1;
  *(undefined4 **)((int)this + 0x3e0) = &DAT_0154df28;
  *(undefined4 *)((int)this + 1000) = 0;
  *(undefined4 *)((int)this + 0x3f4) = 0;
  *(undefined4 *)((int)this + 0x40c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x410) = 0x40000000;
  *(undefined4 *)((int)this + 0x404) = 1;
  *(undefined4 **)((int)this + 0x400) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x408) = 0;
  *(undefined4 *)((int)this + 0x414) = 0;
  *(undefined4 *)((int)this + 0x41c) = *(undefined4 *)(param_1 + 0x41c);
  *(undefined4 *)((int)this + 0x420) = *(undefined4 *)(param_1 + 0x420);
  *(undefined4 *)((int)this + 0x424) = *(undefined4 *)(param_1 + 0x424);
  *(undefined4 *)((int)this + 0x428) = *(undefined4 *)(param_1 + 0x428);
  *(undefined4 *)((int)this + 0x42c) = *(undefined4 *)(param_1 + 0x42c);
  *(undefined4 *)((int)this + 0x430) = *(undefined4 *)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x434) = *(undefined4 *)(param_1 + 0x434);
  *(undefined4 *)((int)this + 0x438) = *(undefined4 *)(param_1 + 0x438);
  *(undefined4 *)((int)this + 0x43c) = *(undefined4 *)(param_1 + 0x43c);
  *(undefined4 *)((int)this + 0x440) = *(undefined4 *)(param_1 + 0x440);
  *(undefined4 *)((int)this + 0x44c) = *(undefined4 *)(param_1 + 0x44c);
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x300) = 10;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 10;
  *(undefined4 *)((int)this + 0x2ec) = 0;
  *(undefined4 *)((int)this + 0x2f0) = 10;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 10;
  *(undefined4 *)((int)this + 0x31c) = 0;
  *(undefined4 *)((int)this + 800) = 10;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 10;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 10;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 10;
  *(undefined4 *)((int)this + 0x33c) = 0;
  *(undefined4 *)((int)this + 0x340) = 10;
  *(undefined4 *)((int)this + 0x334) = 0;
  *(undefined4 *)((int)this + 0x338) = 10;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined4 *)((int)this + 0x330) = 10;
  *(undefined4 *)((int)this + 0x348) = 0;
  *(undefined4 *)((int)this + 0x344) = 0;
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x39c) = 10;
  *(undefined4 *)((int)this + 0x35c) = 0;
  *(undefined4 *)((int)this + 0x360) = 10;
  *(undefined4 *)((int)this + 0x354) = 0;
  *(undefined4 *)((int)this + 0x358) = 10;
  *(undefined4 *)((int)this + 0x34c) = 0;
  *(undefined4 *)((int)this + 0x350) = 10;
  *(undefined4 *)((int)this + 0x368) = 0;
  *(undefined4 *)((int)this + 0x364) = 0;
  *(undefined4 *)((int)this + 0x3a0) = 0;
  *(undefined4 *)((int)this + 0x3a4) = 10;
  return this;
}

// FUN_008fc610 @ 0x008fc610 (SporeApp(V2).c:794197) [frame]
int FUN_008fc610(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_008fbbf0(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_008fbc80(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// EA_XHTML_Resource_DocumentFactory_CreateResource @ 0x008fc670 (SporeApp(V2).c:794214) [frame, vcall_this]
void EA_XHTML_Resource_DocumentFactory_CreateResource(int *param_1)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  char cVar2;
  int **ppiVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  double dVar10;
#define local_b4 GHIDRA_FARR(int *, [5], 0xb4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
  
  if (param_1[0xea] != 0) {
    if ((char)param_1[2] != '\0') {
      param_1[0x8c] = param_1[0xa3];
      iVar1 = *param_1;
      if (iVar1 == 0) {
        local_9c = (int *)0x41200000;
        local_98 = 0x41200000;
        local_94 = 0x41200000;
        local_90 = 0x41200000;
        local_8c = 0;
      }
      else {
        local_9c = *(int **)(iVar1 + 0x430);
        local_98 = *(undefined4 *)(iVar1 + 0x434);
        local_94 = *(undefined4 *)(iVar1 + 0x438);
        local_90 = *(undefined4 *)(iVar1 + 0x43c);
        local_8c = *(undefined4 *)(iVar1 + 0x440);
      }
      if (param_1[0xa2] == 10) {
        local_b4[0] = local_9c;
      }
      else {
        fVar8 = FUN_008f9660((float *)(param_1 + 0xa1),ghidra_p2f((void *)(local_9c)),ghidra_p2f((void *)(&local_9c)));
        dVar10 = floor((double)(fVar8 + (float10)0.5));
        local_b4[0] = (int *)ghidra_f2p((float)dVar10);
      }
      if (param_1[0xa7] == 10) {
        fVar9 = 12.0;
      }
      else {
        fVar8 = FUN_008f9660((float *)(param_1 + 0xa6),ghidra_p2f((void *)(local_9c)),ghidra_p2f((void *)(&local_9c)));
        fVar9 = (float)fVar8;
      }
      local_b4[4] = (int *)0x40c00000;
      local_b4[2] = (int *)0x43800000;
      if (ghidra_p2f((void *)(local_b4[0])) <= 256.0) {
        ppiVar3 = local_b4;
        if (ghidra_p2f((void *)(local_b4[0])) < 6.0) {
          ppiVar3 = local_b4 + 4;
        }
      }
      else {
        ppiVar3 = local_b4 + 2;
      }
      piVar4 = *ppiVar3;
      param_1[0x83] = (int)piVar4;
      param_1[0x10c] = (int)piVar4;
      param_1[0x10e] = (int)piVar4;
      param_1[0x10d] = (int)piVar4;
      param_1[0x10f] = (int)piVar4;
      param_1[0x88] = (uint)(fVar9 < ghidra_p2f((void *)(piVar4)));
      param_1[0x110] = 0;
      piVar4 = GetFontServer('\0');
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), param_1 + 3,0,0,0xffff,0xffffffff),
         piVar4 != (int *)0x0)) {
        uStack_88 = 0;
        cVar2 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        if (cVar2 != '\0') {
          param_1[0x10e] = iStack_68;
          param_1[0x10d] = iStack_68;
          param_1[0x10f] = iStack_7c;
          param_1[0x110] = iStack_78;
        }
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      }
      fVar8 = FUN_008f95c0((float *)(param_1 + 0xb3),ghidra_p2f((void *)(local_9c)),(int)&local_9c);
      dVar10 = floor((double)fVar8);
      param_1[0x9e] = (int)(float)dVar10;
      fVar8 = FUN_008f95c0((float *)(param_1 + 0xb1),ghidra_p2f((void *)(local_9c)),(int)&local_9c);
      dVar10 = floor((double)fVar8);
      param_1[0x9f] = (int)(float)dVar10;
      fVar8 = FUN_008f9660((float *)(param_1 + 0xa4),ghidra_p2f((void *)(local_9c)),ghidra_p2f((void *)(&local_9c)));
      dVar10 = floor((double)fVar8);
      param_1[0xa0] = (int)(float)dVar10;
      *(undefined1 *)(param_1 + 2) = 0;
    }
    uVar5 = param_1[0xaf];
    if ((char)(uVar5 >> 0x18) != -1) {
      uVar5 = FUN_008fb7e0(uVar5,param_1[0xb0]);
    }
    param_1[0xb0] = uVar5;
    if (*param_1 != 0) {
      FUN_00594410(param_1 + 0xff,(int *)(local_b4 + 4));
      piVar4 = local_b4[4];
      if (local_b4[4] != *(int **)(param_1[0x100] + param_1[0x101] * 4)) {
        do {
          iVar1 = piVar4[1];
          piVar6 = (int *)FUN_008fc610((void *)(*param_1 + 0x3bc),piVar4);
          *piVar6 = iVar1;
          for (piVar4 = (int *)piVar4[2]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
            piVar4 = (int *)(iStack_a0 + 4);
            iStack_a0 = iStack_a0 + 4;
          }
        } while (piVar4 != *(int **)(param_1[0x100] + param_1[0x101] * 4));
      }
      piVar4 = (int *)param_1[0xf8];
      puVar7 = (undefined4 *)*piVar4;
      if (puVar7 == (undefined4 *)0x0) {
        piVar4 = piVar4 + 1;
        iVar1 = *piVar4;
        while (iVar1 == 0) {
          piVar4 = piVar4 + 1;
          iVar1 = *piVar4;
        }
        puVar7 = (undefined4 *)*piVar4;
      }
      if (puVar7 != *(undefined4 **)(param_1[0xf8] + param_1[0xf9] * 4)) {
        do {
          iVar1 = *param_1;
          FUN_008fbbf0((void *)(iVar1 + 0x3bc),local_b4,puVar7);
          piVar6 = local_b4[0];
          if (local_b4[0] == *(int **)(*(int *)(iVar1 + 0x3c0) + *(int *)(iVar1 + 0x3c4) * 4)) {
            local_b4[2] = (int *)*puVar7;
            local_b4[4] = (int *)((uint)local_b4[4] & 0xffffff00);
            local_b4[3] = (int *)0x0;
            FUN_008fbc80((void *)(iVar1 + 0x3bc),&local_9c,local_b4 + 2);
            piVar6 = local_9c;
          }
          piVar6[1] = piVar6[1] + puVar7[1];
          puVar7 = (undefined4 *)puVar7[2];
          while (puVar7 == (undefined4 *)0x0) {
            piVar6 = piVar4 + 1;
            piVar4 = piVar4 + 1;
            puVar7 = (undefined4 *)*piVar6;
          }
        } while (puVar7 != *(undefined4 **)(param_1[0xf8] + param_1[0xf9] * 4));
      }
    }
  }
  return;
}
#undef local_b4
#undef iStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef uStack_88
#undef iStack_7c
#undef iStack_78
#undef iStack_68

// FUN_008fcbd0 @ 0x008fcbd0 (SporeApp(V2).c:794374) [code_label, frame, reloc_const_scaled]
void FUN_008fcbd0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008fccaa();
  extern uint LAB_008fccb2();
  extern uint LAB_008fcd36();
  extern uint LAB_008fcdeb();
  extern uint LAB_008fcdef();
  ushort *_Dst;
  short *psVar1;
  uint uVar2;
  uint *puVar3;
  short *psVar4;
  uint uVar5;
  short *psVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  psVar1 = FUN_00920da0((short *)*param_1,(short *)param_1[1],0);
  if (psVar1 != (short *)param_1[1]) {
    do {
      _Dst = (ushort *)*param_1;
      uVar8 = (int)psVar1 - (int)_Dst >> 1;
      uVar2 = param_1[1] - (int)_Dst >> 1;
      local_4 = uVar8;
      local_8 = uVar2;
      psVar4 = &DAT_013f5ca8;
      do {
        psVar6 = psVar4;
        psVar4 = psVar6 + 1;
      } while (*psVar4 != 0);
      puVar3 = &local_8;
      if (uVar8 <= uVar2) {
        puVar3 = &local_4;
      }
      local_8 = ((int)(psVar6 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1) * 2 >> 1;
      local_4 = (int)(*puVar3 * 2) >> 1;
      puVar3 = &local_8;
      if ((int)local_4 <= (int)local_8) {
        puVar3 = &local_4;
      }
      puVar9 = &DAT_013f5ca8;
      puVar7 = _Dst;
      for (uVar5 = *puVar3; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (*puVar7 != *puVar9) {
          uVar5 = (-(uint)(*puVar7 < *puVar9) & 0xfffffffe) + 1;
          if (uVar5 != 0) goto LAB_008fccaa;
          break;
        }
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      if ((int)local_4 < (int)local_8) {
LAB_008fccb2: ;
        local_8 = uVar8;
        local_4 = uVar2;
        psVar4 = &DAT_01436ea8;
        do {
          psVar6 = psVar4;
          psVar4 = psVar6 + 1;
        } while (*psVar4 != 0);
        puVar3 = &local_4;
        if (uVar8 <= uVar2) {
          puVar3 = &local_8;
        }
        local_8 = (int)(*puVar3 * 2) >> 1;
        local_4 = ((int)(psVar6 + -(int)(((uint)GIMG(0x1436ea8) - 0x2u) / 2u)) >> 1) * 2 >> 1;
        puVar3 = &local_4;
        if ((int)local_8 <= (int)local_4) {
          puVar3 = &local_8;
        }
        puVar9 = &DAT_01436ea8;
        puVar7 = _Dst;
        for (uVar5 = *puVar3; uVar5 != 0; uVar5 = uVar5 - 1) {
          if (*puVar7 != *puVar9) {
            uVar5 = (-(uint)(*puVar7 < *puVar9) & 0xfffffffe) + 1;
            if (uVar5 != 0) goto LAB_008fcd36;
            break;
          }
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)local_4 <= (int)local_8) {
          uVar5 = (uint)((int)local_4 < (int)local_8);
LAB_008fcd36: ;
          if (uVar5 == 0) goto LAB_008fcdef;
        }
        local_4 = uVar2;
        local_8 = uVar8;
        puVar3 = &local_4;
        if (uVar8 <= uVar2) {
          puVar3 = &local_8;
        }
        local_8 = (int)(*puVar3 * 2) >> 1;
        local_4 = 0;
        puVar3 = &local_4;
        if ((int)local_8 < 1) {
          puVar3 = &local_8;
        }
        puVar9 = &DAT_013ec468;
        puVar7 = _Dst;
        for (uVar2 = *puVar3; uVar2 != 0; uVar2 = uVar2 - 1) {
          if (*puVar7 != *puVar9) {
            uVar2 = (-(uint)(*puVar7 < *puVar9) & 0xfffffffe) + 1;
            if (uVar2 != 0) goto LAB_008fcdeb;
            break;
          }
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)local_8 < 0) {
          return;
        }
        uVar2 = (uint)(0 < (int)local_8);
LAB_008fcdeb: ;
        if (uVar2 != 0) {
          return;
        }
      }
      else {
        uVar5 = (uint)((int)local_8 < (int)local_4);
LAB_008fccaa: ;
        if (uVar5 != 0) goto LAB_008fccb2;
      }
LAB_008fcdef: ;
      puVar7 = (ushort *)(psVar1 + 1);
      if (_Dst != puVar7) {
        memmove(_Dst,puVar7,(param_1[1] - (int)puVar7 >> 1) * 2 + 2);
        param_1[1] = param_1[1] + ((int)puVar7 - (int)_Dst >> 1) * -2;
      }
      psVar1 = FUN_00920da0((short *)*param_1,(short *)param_1[1],0);
    } while (psVar1 != (short *)param_1[1]);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008fd050 @ 0x008fd050 (SporeApp(V2).c:794510)
void FUN_008fd050(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1d0) = param_1;
  *(undefined4 *)((int)this + 0x1d4) = param_2;
  return;
}

// FUN_008fd070 @ 0x008fd070 (SporeApp(V2).c:794520)
void FUN_008fd070(void *this, int param_1)
{
  FUN_00943d70((void *)((int)this + 0x10),param_1);
  return;
}

// FUN_008fd240 @ 0x008fd240 (SporeApp(V2).c:794634) [vcall_this]
int * FUN_008fd240(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)this;
  if (param_1 != puVar3) {
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return this;
}

// FUN_008fd290 @ 0x008fd290 (SporeApp(V2).c:794668) [ci_lift, unknown_ret]
undefined4 FUN_008fd290_ghidra(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01439e6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01439e5c;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// D2e0_dtor_D2e0 @ 0x008fd2e0 (SporeApp(V2).c:794685) [vcall_this]
void D2e0_dtor_D2e0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[6];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = (undefined4 *)param_1[5];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_008fd520 @ 0x008fd520 (SporeApp(V2).c:794790)
undefined4 * FUN_008fd520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  D2e0_dtor_D2e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008fd650 @ 0x008fd650 (SporeApp(V2).c:794852)
undefined4 * FUN_008fd650(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008fd3d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008fdaf0 @ 0x008fdaf0 (SporeApp(V2).c:795079) [ci_lift, frame]
undefined1 FUN_008fdaf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  ulonglong uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)(param_1 + 0x1d8) != 0) {
    local_14 = local_14 & 0xffffff00;
    FUN_00472f50(local_10,local_14,"%ls");
    uVar1 = FUN_00948860(local_10[0]);
    if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
      FUN_00f47380((int)local_10[0]);
    }
    return (char)uVar1;
  }
  return 0;
}
#undef local_14
#undef local_10
#undef local_8
