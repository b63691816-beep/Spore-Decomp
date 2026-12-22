/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008f2f10 @ 0x008f2f10 (SporeApp(V2).c:786602) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_008f2f10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x200);
  int iVar1;
#define local_200 GHIDRA_FARR(short, [256], 0x200)
  
  if (*(int *)((int)this + 0x48) != 0) {
    iVar1 = *(int *)((int)this + 0x30);
    local_200[0] = 0;
    FUN_008f2d10(iVar1,local_200,0x100);
    (**(code **)(**(int **)((int)this + 0x48) + 4))
              ((void *)(*(int *)((int)this + 0x48)), param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 0x2c),
               (uint)(*(int *)((int)this + 0x34) - iVar1) >> 1,-(uint)(iVar1 != 0) & (uint)local_200
              );
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_200

// FUN_008f2f80 @ 0x008f2f80 (SporeApp(V2).c:786622)
void * FUN_008f2f80(int param_1)
{
  void *this;
  size_t _Size;
  undefined4 uVar1;
  void *_Dst;
  uint uVar2;
  
  this = *(void **)(param_1 + 0x4c);
  _Size = (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) * 2;
  uVar2 = _Size + 9 & 0xfffffff8;
  if ((int)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) - uVar2) < 0) {
    uVar1 = AllocateNewBlock(this,uVar2);
    if ((char)uVar1 == '\0') {
      _Dst = (void *)0x0;
      goto LAB_008f2fc2;
    }
  }
  _Dst = *(void **)((int)this + 0xc);
  *(uint *)((int)this + 0xc) = (int)_Dst + uVar2;
  *(uint *)((int)this + 0x10) = (int)_Dst + uVar2;
LAB_008f2fc2: ;
  memcpy(_Dst,*(void **)(param_1 + 0x38),_Size);
  *(undefined2 *)((int)_Dst + _Size) = 0;
  return _Dst;
}

// FUN_008f38b0 @ 0x008f38b0 (SporeApp(V2).c:787303)
void FUN_008f38b0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  *(short **)((int)this + 4) = psVar2;
  *(short **)this = param_1;
  *(short **)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x18) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}

// FUN_008f3a80 @ 0x008f3a80 (SporeApp(V2).c:787443) [frame, regvars]
undefined4 FUN_008f3a80(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  void *_Src;
  uint in_EAX;
  uint uVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (ushort *)*param_1;
  param_1[8] = 0;
  uVar1 = DAT_01667af8;
  if (((ushort *)param_1[1] <= puVar2) || (in_EAX = 0, *puVar2 != 0x5c)) {
    return in_EAX & 0xffffff00;
  }
  puVar2 = puVar2 + 1;
  *param_1 = (int)puVar2;
  if ((uVar1 & 1) == 0) {
    uVar1 = uVar1 | 1;
    DAT_01667af8 = uVar1;
  }
  if ((uVar1 & 2) == 0) {
    uVar1 = uVar1 | 2;
    DAT_01667af8 = uVar1;
  }
  if ((uVar1 & 4) == 0) {
    uVar1 = uVar1 | 4;
    DAT_01667af8 = uVar1;
  }
  if ((uVar1 & 8) == 0) {
    uVar1 = uVar1 | 8;
    DAT_01667af8 = uVar1;
  }
  this = param_1 + 4;
  iVar6 = param_1[5] - param_1[4] >> 1;
  if (((ushort *)param_1[1] <= puVar2) ||
     (((uVar1 = (uint)*puVar2, 5 < uVar1 - 0x61 && (5 < uVar1 - 0x41)) && (9 < uVar1 - 0x30)))) {
    if ((puVar2 < (ushort *)param_1[1]) &&
       ((uVar1 = (uint)*puVar2, uVar1 - 0xa1 < 0x5f || (uVar1 - 0x20 < 0x5f)))) {
      uVar4 = FUN_004f6510(this,*puVar2);
      *param_1 = *param_1 + 2;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    param_1[8] = 0x23b0002;
    return uVar1 & 0xffffff00;
  }
  FUN_004f6510(this,*puVar2);
  *param_1 = *param_1 + 2;
  puVar2 = (ushort *)*param_1;
  iVar5 = 1;
  do {
    if (((ushort *)param_1[1] <= puVar2) ||
       (((uVar1 = (uint)*puVar2, 5 < uVar1 - 0x61 && (5 < uVar1 - 0x41)) && (9 < uVar1 - 0x30))))
    break;
    FUN_004f6510(this,*puVar2);
    *param_1 = *param_1 + 2;
    puVar2 = (ushort *)*param_1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  FUN_004f6510(this,0);
  local_c[2] = wcstoul((wchar_t *)(*this + iVar6 * 2),(wchar_t **)0x0,0x10);
  iVar5 = *this;
  local_c[0] = (param_1[5] - iVar5 >> 1) - iVar6;
  local_c[1] = 0xffffffff;
  piVar3 = local_c;
  if (local_c[0] == -1) {
    piVar3 = local_c + 1;
  }
  _Src = (void *)(iVar5 + (*piVar3 + iVar6) * 2);
  _Dst = (void *)(iVar6 * 2 + iVar5);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(param_1[5] - (int)_Src >> 1) * 2 + 2);
    param_1[5] = param_1[5] + ((int)_Src - (int)_Dst >> 1) * -2;
  }
  uVar4 = FUN_004f6510(this,(short)local_c[2]);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_c

// FUN_008f3c40 @ 0x008f3c40 (SporeApp(V2).c:787529) [code_label]
undefined4 FUN_008f3c40(int *param_1)
{
  extern uint LAB_008f3cbc();
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  if ((DAT_01667afc & 1) == 0) {
    DAT_01667afc = DAT_01667afc | 1;
  }
  if ((DAT_01667afc & 2) == 0) {
    DAT_01667afc = DAT_01667afc | 2;
  }
  if ((DAT_01667afc & 4) == 0) {
    DAT_01667afc = DAT_01667afc | 4;
  }
  if ((undefined2 *)param_1[4] != (undefined2 *)param_1[5]) {
    *(undefined2 *)param_1[4] = 0;
    param_1[5] = param_1[4];
  }
  if ((ushort *)*param_1 < (ushort *)param_1[1]) {
    uVar2 = *(ushort *)*param_1;
    uVar3 = (uint)uVar2;
    if (uVar3 - 0x61 < 0x1a) goto LAB_008f3cbc;
    if (uVar3 - 0x41 < 0x1a) goto LAB_008f3cbc;
    if (uVar3 == 0x5f) goto LAB_008f3cbc;
    if (uVar3 - 0xa1 < 0x5f) goto LAB_008f3cbc;
  }
  uVar1 = FUN_008f3a80(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  do {
    while (((ushort *)*param_1 < (ushort *)param_1[1] &&
           ((((uVar2 = *(ushort *)*param_1, uVar3 = (uint)uVar2, uVar3 - 0x61 < 0x1a ||
              (uVar3 - 0x41 < 0x1a)) || (uVar3 == 0x5f)) ||
            (((uVar3 - 0x30 < 10 || (uVar3 - 0xa1 < 0x5f)) || (uVar3 == 0x2d))))))) {
LAB_008f3cbc: ;
      FUN_004f6510(param_1 + 4,uVar2);
      *param_1 = *param_1 + 2;
    }
    uVar1 = FUN_008f3a80(param_1);
  } while ((char)uVar1 != '\0');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008f3d20 @ 0x008f3d20 (SporeApp(V2).c:787577)
uint FUN_008f3d20(void *this, int param_1_)
{
  short param_1 = (short)param_1_;
  short *psVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  if (*(undefined2 **)((int)this + 0x10) != *(undefined2 **)((int)this + 0x14)) {
    **(undefined2 **)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
  }
  while ((psVar1 = *(short **)this, *(short **)((int)this + 4) <= psVar1 || (param_1 != *psVar1))) {
    uVar3 = FUN_008f3a80(this);
    if ((char)uVar3 == '\0') {
      puVar2 = *(undefined2 **)this;
      if (*(undefined2 **)((int)this + 4) <= puVar2) {
        return (uint)puVar2 & 0xffffff00;
      }
      FUN_004f6510((undefined4 *)((int)this + 0x10),*puVar2);
      *(int *)this = *(int *)this + 2;
    }
  }
  *(int *)this = *(int *)this + 2;
  return CONCAT31((int3)((uint)psVar1 >> 8),1);
}

// FUN_008f3d90 @ 0x008f3d90 (SporeApp(V2).c:787607) [code_label]
#undef _DAT_01667b00
#define _DAT_01667b00 (*(undefined4 *)GIMG(0x1667b00))
uint FUN_008f3d90(void *param_1)
{
  extern uint LAB_008f3ea6();
  extern uint LAB_008f417b();
  uint *this;
  undefined4 *this_00;
  char cVar1;
  wint_t _C;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((_DAT_01667b00 & 1) == 0) {
    _DAT_01667b00 = _DAT_01667b00 | 1;
  }
  this = (uint *)((int)param_1 + 4);
  if (*(uint *)((int)param_1 + 8) <= *(uint *)((int)param_1 + 4)) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    return *(uint *)((int)param_1 + 4) & 0xffffff00;
  }
  cVar1 = FUN_008f3830((int *)this);
  if (cVar1 != '\0') goto LAB_008f4195;
  iVar2 = FUN_008f3480(this,"//");
  if ((char)iVar2 != '\0') {
    FUN_008f36c0((int *)this);
    goto LAB_008f4195;
  }
  iVar2 = FUN_008f3480(this,"/*");
  if ((char)iVar2 != '\0') {
    do {
      FUN_008f3710(this,"*/");
LAB_008f4195: ;
      while( true ) {
        do {
          cVar1 = FUN_008f3830((int *)this);
        } while (cVar1 != '\0');
        iVar2 = FUN_008f3480(this,"//");
        if ((char)iVar2 == '\0') break;
        FUN_008f36c0((int *)this);
      }
      iVar2 = FUN_008f3480(this,"/*");
    } while ((char)iVar2 != '\0');
    *(undefined4 *)((int)param_1 + 0x28) = 2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  this_00 = (undefined4 *)((int)param_1 + 0x14);
  if (*(undefined2 **)((int)param_1 + 0x14) != *(undefined2 **)((int)param_1 + 0x18)) {
    **(undefined2 **)((int)param_1 + 0x14) = 0;
    *(undefined4 *)((int)param_1 + 0x18) = *this_00;
  }
  *(undefined4 *)((int)param_1 + 0x2c) = *(undefined4 *)((int)param_1 + 0x10);
  *(uint *)((int)param_1 + 0x34) = *this;
  *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)((int)param_1 + 0xc);
  uVar3 = FUN_008f3c40((int *)this);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x28) = 3;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_008f39e0(this,0x2d);
  if (((char)uVar3 == '\0') && (uVar3 = FUN_008f3a10((int *)this), (char)uVar3 == '\0')) {
    uVar4 = FUN_008f3000(this,0x22);
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_008f3d20(this,0x22);
      if ((char)uVar4 != '\0') goto LAB_008f3ea6;
      FUN_008f2f10(param_1,0x23b0001);
      *(undefined4 *)((int)param_1 + 0x28) = 1;
    }
    uVar4 = FUN_008f3000(this,0x27);
    if ((char)uVar4 != '\0') {
      uVar4 = FUN_008f3d20(this,0x27);
      if ((char)uVar4 != '\0') {
LAB_008f3ea6: ;
        *(undefined4 *)((int)param_1 + 0x28) = 5;
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
      FUN_008f2f10(param_1,0x23b0001);
      *(undefined4 *)((int)param_1 + 0x28) = 1;
    }
    _C = EA_Text_Lexer_CharStream_wchar_t_Read_151d00(this);
    iVar2 = iswctype(_C,0x157);
    if (iVar2 == 0) {
      uVar4 = FUN_008f2f10(param_1,0x23b0000);
      *(undefined4 *)((int)param_1 + 0x28) = 1;
      return uVar4 & 0xffffff00;
    }
    switch(_C) {
    case 0x21: ;
      *(undefined4 *)((int)param_1 + 0x28) = 8;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x23: ;
      *(undefined4 *)((int)param_1 + 0x28) = 6;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x25: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x18;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x28: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0xb;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x29: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0xc;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x2a: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x16;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x2b: ;
      FUN_004f6510(this_00,_C);
      uVar3 = FUN_008f3a10((int *)this);
      if ((char)uVar3 == '\0') {
        *(undefined4 *)((int)param_1 + 0x28) = 0x14;
        uVar3 = FUN_004f6510(this_00,_C);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_008f4156;
    case 0x2c: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x13;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x2e: ;
      FUN_004f6510(this_00,_C);
      uVar3 = FUN_008f3a10((int *)this);
      if ((char)uVar3 == '\0') {
        *(undefined4 *)((int)param_1 + 0x28) = 0x12;
        uVar3 = FUN_004f6510(this_00,_C);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_008f416f;
    case 0x2f: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x17;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x3a: ;
      *(undefined4 *)((int)param_1 + 0x28) = 9;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x3b: ;
      *(undefined4 *)((int)param_1 + 0x28) = 10;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x3d: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x11;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x3e: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x15;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x40: ;
      *(undefined4 *)((int)param_1 + 0x28) = 7;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x5b: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0xf;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x5d: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0x10;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x7b: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0xd;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x7c: ;
      uVar3 = FUN_008f39e0(this,0x3d);
      if ((char)uVar3 != '\0') {
        *(undefined4 *)((int)param_1 + 0x28) = 0x1a;
        uVar3 = FUN_004f6510(this_00,_C);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      break;
    case 0x7d: ;
      *(undefined4 *)((int)param_1 + 0x28) = 0xe;
      uVar3 = FUN_004f6510(this_00,_C);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    case 0x7e: ;
      uVar3 = FUN_008f39e0(this,0x3d);
      if ((char)uVar3 != '\0') {
        *(undefined4 *)((int)param_1 + 0x28) = 0x19;
        uVar3 = FUN_004f6510(this_00,_C);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    FUN_008f2f10(param_1,0x23b0000);
    uVar3 = FUN_004f6510(this_00,_C);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_008f4156: ;
  FUN_008f3a40(this);
  uVar3 = FUN_008f39e0(this,0x2e);
  if ((char)uVar3 == '\0') goto LAB_008f417b;
LAB_008f416f: ;
  uVar3 = FUN_008f3a40(this);
LAB_008f417b: ;
  *(undefined4 *)((int)param_1 + 0x28) = 4;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef _DAT_01667b00

// FUN_008f4290 @ 0x008f4290 (SporeApp(V2).c:787811) [regvars]
uint FUN_008f4290(void *param_1)
{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)((int)param_1 + 0x28) == 2) {
    do {
      if (*(undefined2 **)((int)param_1 + 0x38) != *(undefined2 **)((int)param_1 + 0x3c)) {
        **(undefined2 **)((int)param_1 + 0x38) = 0;
        *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x38);
      }
      uVar2 = FUN_008f3d90(param_1);
    } while (*(int *)((int)param_1 + 0x28) == 2);
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1;
}

// FUN_008f42d0 @ 0x008f42d0 (SporeApp(V2).c:787836) [ci_lift, ret_tailcall, unknown_ret]
#undef _DAT_01667b08
#define _DAT_01667b08 (*(undefined4 *)GIMG(0x1667b08))
undefined4 FUN_008f42d0_ghidra(void *param_1)
{
  undefined4 *puVar1;
  short *psVar2;
  
  if ((_DAT_01667b08 & 1) == 0) {
    _DAT_01667b08 = _DAT_01667b08 | 1;
  }
  puVar1 = (undefined4 *)((int)param_1 + 4);
  FUN_008f35d0(puVar1);
  psVar2 = (short *)*puVar1;
  if ((psVar2 < *(short **)((int)param_1 + 8)) && (*psVar2 == 0x3b)) {
    *puVar1 = psVar2 + 1;
  }
  return (undefined4)FUN_008f4290(param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01667b08

// FUN_008f4320 @ 0x008f4320 (SporeApp(V2).c:787857)
void FUN_008f4320(void *param_1)
{
  undefined4 *this;
  short *psVar1;
  
  this = (undefined4 *)((int)param_1 + 4);
  FUN_008f3640(this,(short *)&DAT_01439ac4);
  psVar1 = (short *)*this;
  if ((psVar1 < *(short **)((int)param_1 + 8)) && (*psVar1 == 0x7d)) {
    *this = psVar1 + 1;
  }
  FUN_008f4290(param_1);
  FUN_008f3d90(param_1);
  return;
}

// FUN_008f4360 @ 0x008f4360 (SporeApp(V2).c:787876)
undefined4 FUN_008f4360(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (*(uint *)((int)this + 0x28) == param_1) {
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar1;
    uVar1 = FUN_008f3d90(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x28) & 0xffffff00;
}

// FUN_008f43f0 @ 0x008f43f0 (SporeApp(V2).c:787937) [code_label]
undefined4 FUN_008f43f0(void *param_1)
{
  extern uint LAB_008f4436();
  extern uint LAB_008f4494();
  uint *puVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  short sVar9;
  bool bVar10;
  
  uVar4 = FUN_008f4290(param_1);
  if (*(int *)((int)param_1 + 0x28) == 3) {
    puVar8 = *(ushort **)((int)param_1 + 0x14);
    puVar5 = &DAT_01439ac8;
    do {
      uVar2 = *puVar5;
      bVar10 = uVar2 < *puVar8;
      if (uVar2 != *puVar8) {
LAB_008f4436: ;
        uVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_008f443b;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar10 = uVar2 < puVar8[1];
      if (uVar2 != puVar8[1]) goto LAB_008f4436;
      puVar5 = puVar5 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar2 != 0);
    uVar4 = 0;
LAB_008f443b: ;
    if (uVar4 == 0) {
      FUN_008f3d90(param_1);
      uVar4 = FUN_008f4290(param_1);
      if (*(int *)((int)param_1 + 0x28) == 0xb) {
        puVar1 = (uint *)((int)param_1 + 4);
        sVar9 = 0;
        FUN_008f3830((int *)puVar1);
        psVar3 = (short *)*puVar1;
        if (psVar3 < *(short **)((int)param_1 + 8)) {
          if (*psVar3 == 0x22) {
            sVar9 = 0x22;
          }
          else {
            if ((*(short **)((int)param_1 + 8) <= psVar3) || (*psVar3 != 0x27)) goto LAB_008f4494;
            sVar9 = 0x27;
          }
          *puVar1 = (uint)(psVar3 + 1);
        }
LAB_008f4494: ;
        if (*(undefined2 **)((int)param_1 + 0x14) != *(undefined2 **)((int)param_1 + 0x18)) {
          **(undefined2 **)((int)param_1 + 0x14) = 0;
          *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)((int)param_1 + 0x14);
        }
        if (sVar9 == 0) {
          if (*puVar1 < *(uint *)((int)param_1 + 8)) {
            do {
              if (((short *)*puVar1 < *(short **)((int)param_1 + 8)) && (*(short *)*puVar1 == 0x29))
              {
                *puVar1 = *puVar1 + 2;
                break;
              }
              uVar6 = FUN_008f3a80((int *)puVar1);
              if ((char)uVar6 == '\0') {
                if ((*(wint_t **)((int)param_1 + 8) <= (wint_t *)*puVar1) ||
                   (iVar7 = iswctype(*(wint_t *)*puVar1,0x157), iVar7 == 0)) {
                  FUN_008f2f10(param_1,0x23b0000);
                  break;
                }
                FUN_004f6510((void *)((int)param_1 + 0x14),*(undefined2 *)*puVar1);
                *puVar1 = *puVar1 + 2;
              }
            } while (*puVar1 < *(uint *)((int)param_1 + 8));
          }
          FUN_0057eda0((void *)((int)param_1 + 0x14));
        }
        else {
          if (*puVar1 < *(uint *)((int)param_1 + 8)) {
            do {
              if (((short *)*puVar1 < *(short **)((int)param_1 + 8)) && (sVar9 == *(short *)*puVar1)
                 ) {
                *puVar1 = *puVar1 + 2;
                break;
              }
              uVar6 = FUN_008f3a80((int *)puVar1);
              if ((char)uVar6 == '\0') {
                if ((*(wint_t **)((int)param_1 + 8) <= (wint_t *)*puVar1) ||
                   (iVar7 = iswctype(*(wint_t *)*puVar1,0x157), iVar7 == 0)) {
                  FUN_008f2f10(param_1,0x23b0000);
                  break;
                }
                FUN_004f6510((void *)((int)param_1 + 0x14),*(undefined2 *)*puVar1);
                *puVar1 = *puVar1 + 2;
              }
            } while (*puVar1 < *(uint *)((int)param_1 + 8));
          }
          FUN_008f4290(param_1);
          psVar3 = (short *)*puVar1;
          if ((psVar3 < *(short **)((int)param_1 + 8)) && (*psVar3 == 0x29)) {
            *puVar1 = (uint)(psVar3 + 1);
          }
          else {
            FUN_008f2f10(param_1,0x23b0004);
          }
        }
        uVar6 = *(undefined4 *)((int)param_1 + 0x38);
        *(undefined4 *)((int)param_1 + 0x38) = *(undefined4 *)((int)param_1 + 0x14);
        *(undefined4 *)((int)param_1 + 0x14) = uVar6;
        uVar6 = *(undefined4 *)((int)param_1 + 0x3c);
        *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x18);
        *(undefined4 *)((int)param_1 + 0x18) = uVar6;
        uVar6 = *(undefined4 *)((int)param_1 + 0x40);
        *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)((int)param_1 + 0x1c);
        *(undefined4 *)((int)param_1 + 0x1c) = uVar6;
        uVar6 = FUN_008f3d90(param_1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_008f4600 @ 0x008f4600 (SporeApp(V2).c:788065) [code_label]
bool FUN_008f4600(void *this, undefined4 *param_1)
{
  extern uint LAB_008f26b0();
  extern uint LAB_008f47b4();
  void *pvVar1;
  int iVar2;
  size_t _Size;
  undefined4 uVar3;
  uint uVar4;
  void *_Dst;
  undefined4 *local_8;
  int local_4;
  
  pvVar1 = *(void **)((int)this + 0x4c);
  local_4 = 0;
  if ((-1 < (*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x40) ||
     (uVar3 = AllocateNewBlock(pvVar1,0x40), (char)uVar3 != '\0')) {
    local_8 = *(undefined4 **)((int)pvVar1 + 0xc);
    *(undefined4 **)((int)pvVar1 + 0xc) = local_8 + 0x10;
    *(undefined4 **)((int)pvVar1 + 0x10) = local_8 + 0x10;
    if (local_8 != (undefined4 *)0x0) {
      local_8[2] = &LAB_008f26b0;
      local_8[3] = 0;
      local_8[4] = 0;
      local_8[1] = 0;
      *local_8 = &PTR_LAB_01439a6c;
      local_8[5] = 0;
      local_8[0xe] = 0;
      goto LAB_008f4665;
    }
  }
  local_8 = (undefined4 *)0x0;
LAB_008f4665: ;
  do {
    if (*(int *)((int)this + 0x28) == 3) {
      uVar3 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar3;
      uVar3 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar3;
      uVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    }
    else {
      if (*(int *)((int)this + 0x28) != 5) {
LAB_008f47b4: ;
        local_8[1] = *param_1;
        *param_1 = local_8;
        return 0 < local_4;
      }
      uVar3 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar3;
      uVar3 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar3;
      uVar3 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    }
    *(undefined4 *)((int)this + 0x1c) = uVar3;
    FUN_008f3d90(this);
    pvVar1 = *(void **)((int)this + 0x4c);
    _Size = (*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 1) * 2;
    uVar4 = _Size + 9 & 0xfffffff8;
    if (((int)((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) - uVar4) < 0) &&
       (uVar3 = AllocateNewBlock(pvVar1,uVar4), (char)uVar3 == '\0')) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = *(void **)((int)pvVar1 + 0xc);
      *(uint *)((int)pvVar1 + 0xc) = (int)_Dst + uVar4;
      *(uint *)((int)pvVar1 + 0x10) = (int)_Dst + uVar4;
    }
    memcpy(_Dst,*(void **)((int)this + 0x38),_Size);
    *(undefined2 *)((int)_Dst + _Size) = 0;
    if ((int)local_8[0xe] < 8) {
      local_8[local_8[0xe] + 6] = _Dst;
      local_8[0xe] = local_8[0xe] + 1;
    }
    local_4 = local_4 + 1;
    iVar2 = *(int *)((int)this + 0x28);
    while (iVar2 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar2 = *(int *)((int)this + 0x28);
    }
    if (*(int *)((int)this + 0x28) != 0x13) goto LAB_008f47b4;
    uVar3 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar3;
    FUN_008f3d90(this);
    iVar2 = *(int *)((int)this + 0x28);
    while (iVar2 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar2 = *(int *)((int)this + 0x28);
    }
  } while( true );
}

// FUN_008f47e0 @ 0x008f47e0 (SporeApp(V2).c:788179) [code_label]
undefined4 FUN_008f47e0(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2720();
  extern uint LAB_008f4819();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  wchar_t *pwVar7;
  bool bVar8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    pwVar7 = *(wchar_t **)((int)this + 0x14);
    pwVar2 = L"normal";
    do {
      wVar1 = *pwVar2;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_008f4819: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f481e;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_008f4819;
      pwVar2 = pwVar2 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_008f481e: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      uVar4 = 0;
      goto LAB_008f4842;
    }
  }
  uVar5 = FUN_008f43a0(this,(ushort *)L"small-caps");
  if ((char)uVar5 == '\0') {
    return uVar5 & 0xffffff00;
  }
  uVar4 = 1;
LAB_008f4842: ;
  puVar6 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2720,0,0,0,uVar4);
  puVar6[1] = *param_1;
  *param_1 = puVar6;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}

// FUN_008f4890 @ 0x008f4890 (SporeApp(V2).c:788231) [code_label]
undefined4 FUN_008f4890(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2810();
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  uVar1 = FUN_008f43f0(this);
  if ((char)uVar1 == '\0') {
    uVar3 = FUN_008f43a0(this,&DAT_0141282c);
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    pvVar2 = (void *)0x0;
    pvVar5 = *(void **)((int)this + 0x4c);
  }
  else {
    pvVar2 = FUN_008f2f80((int)this);
    pvVar5 = *(void **)((int)this + 0x4c);
  }
  puVar4 = FUN_008f25f0(pvVar5,&LAB_008f2810,0,0,0,pvVar2);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_008f4930 @ 0x008f4930 (SporeApp(V2).c:788261) [code_label]
undefined4 FUN_008f4930(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2830();
  extern uint LAB_008f4969();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  bool bVar7;
  undefined4 uVar8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    pwVar6 = *(wchar_t **)((int)this + 0x14);
    pwVar2 = L"scroll";
    do {
      wVar1 = *pwVar2;
      bVar7 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_008f4969: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008f496e;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar7 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_008f4969;
      pwVar2 = pwVar2 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_008f496e: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      uVar8 = 0;
      goto LAB_008f498f;
    }
  }
  uVar4 = FUN_008f43a0(this,(ushort *)L"fixed");
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  uVar8 = 1;
LAB_008f498f: ;
  puVar5 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2830,0,0,0,uVar8);
  puVar5[1] = *param_1;
  *param_1 = puVar5;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}

// FUN_008f49e0 @ 0x008f49e0 (SporeApp(V2).c:788313) [code_label]
undefined4 FUN_008f49e0(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2cb0();
  extern uint LAB_008f2cc0();
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_008f43f0(this);
  if ((char)uVar1 != '\0') {
    pvVar2 = FUN_008f2f80((int)this);
    puVar3 = FUN_008f25f0(*(void **)((int)this + 0x4c),&LAB_008f2cc0,0,0,0,pvVar2);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  uVar4 = FUN_008f43a0(this,&DAT_0141282c);
  if ((char)uVar4 != '\0') {
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2cb0,0,0,0,0);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}

// FUN_008f4aa0 @ 0x008f4aa0 (SporeApp(V2).c:788341) [code_label]
undefined4 FUN_008f4aa0(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2cd0();
  extern uint LAB_008f4ad9();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  wchar_t *pwVar6;
  bool bVar7;
  
  if (*(int *)((int)this + 0x28) == 3) {
    pwVar6 = *(wchar_t **)((int)this + 0x14);
    pwVar2 = L"inside";
    do {
      wVar1 = *pwVar2;
      bVar7 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_008f4ad9: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008f4ade;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar7 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_008f4ad9;
      pwVar2 = pwVar2 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_008f4ade: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2cd0,0,0,0,0);
      puVar4[1] = *param_1;
      *param_1 = puVar4;
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
  }
  uVar5 = FUN_008f43a0(this,(ushort *)L"outside");
  if ((char)uVar5 != '\0') {
    puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2cd0,0,0,0,1);
    puVar4[1] = *param_1;
    *param_1 = puVar4;
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_008f4fc0 @ 0x008f4fc0 (SporeApp(V2).c:788634) [code_label]
undefined4 FUN_008f4fc0(void *this, undefined4 *param_1)
{
  extern uint LAB_008f28f0();
  extern uint LAB_008f4ff9();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  bool bVar8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    puVar7 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_01439b30;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_008f4ff9: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f4ffe;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_008f4ff9;
      puVar2 = puVar2 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f4ffe: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      uVar4 = 0;
      goto LAB_008f5039;
    }
  }
  uVar4 = FUN_008f43a0(this,(ushort *)&DAT_01439b28);
  if ((char)uVar4 == '\0') {
    uVar5 = FUN_008f43a0(this,(ushort *)L"inherit");
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
LAB_008f5039: ;
  puVar6 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f28f0,0,0,0,uVar4);
  puVar6[1] = *param_1;
  *param_1 = puVar6;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}

// EA_XHTML_Style_CSSParser_ParseTextOverflow @ 0x008f5080 (SporeApp(V2).c:788692) [code_label]
undefined4 EA_XHTML_Style_CSSParser_ParseTextOverflow(void *this, undefined4 *param_1)
{
  extern uint LAB_008f2900();
  extern uint LAB_008f50b9();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  bool bVar8;
  
  if (*(int *)((int)this + 0x28) == 3) {
    puVar7 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_01439604;
    do {
      uVar1 = *puVar2;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_008f50b9: ;
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f50be;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_008f50b9;
      puVar2 = puVar2 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f50be: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      uVar4 = 1;
      goto LAB_008f50f5;
    }
  }
  uVar4 = FUN_008f43a0(this,(ushort *)L"ellipsis");
  if ((char)uVar4 == '\0') {
    uVar5 = FUN_008f43a0(this,(ushort *)L"ellipsis-word");
    if ((char)uVar5 == '\0') {
      return uVar5 & 0xffffff00;
    }
  }
  uVar4 = 2;
LAB_008f50f5: ;
  puVar6 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2900,0,0,0,uVar4);
  puVar6[1] = *param_1;
  *param_1 = puVar6;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}

// FUN_008f5140 @ 0x008f5140 (SporeApp(V2).c:788747) [frame, regvars]
undefined4 FUN_008f5140(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0x12,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f51a0 @ 0x008f51a0 (SporeApp(V2).c:788771) [frame, regvars]
undefined4 FUN_008f51a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0x120,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5200 @ 0x008f5200 (SporeApp(V2).c:788795) [frame, regvars]
undefined4 FUN_008f5200(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5260 @ 0x008f5260 (SporeApp(V2).c:788819) [frame, regvars]
undefined4 FUN_008f5260(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0x1e,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f52c0 @ 0x008f52c0 (SporeApp(V2).c:788843) [frame, regvars]
undefined4 FUN_008f52c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 6,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5320 @ 0x008f5320 (SporeApp(V2).c:788867) [frame, regvars]
undefined4 FUN_008f5320(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5380 @ 0x008f5380 (SporeApp(V2).c:788891) [frame, regvars]
undefined4 FUN_008f5380(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0xe,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f53e0 @ 0x008f53e0 (SporeApp(V2).c:788915) [frame, regvars]
undefined4 FUN_008f53e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0x16,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5440 @ 0x008f5440 (SporeApp(V2).c:788939) [frame, regvars]
undefined4 FUN_008f5440(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0x10,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f54a0 @ 0x008f54a0 (SporeApp(V2).c:788963) [frame, regvars]
undefined4 FUN_008f54a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 10,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5500 @ 0x008f5500 (SporeApp(V2).c:788987) [frame, regvars]
undefined4 FUN_008f5500(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,param_1,param_1 + 0xb0,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_008f3d90(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f5560 @ 0x008f5560 (SporeApp(V2).c:789011) [regvars]
undefined4 FUN_008f5560(void *this, float *param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  float *pfVar2;
  double dVar3;
  
  if (*(int *)((int)this + 0x28) != 4) {
    return in_EAX & 0xffffff00;
  }
  dVar3 = wcstod(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0);
  *param_1 = (float)dVar3;
  FUN_008f3d90(this);
  pfVar2 = param_1 + 1;
  *pfVar2 = *(float *)((int)this + 0x60);
  if (*(int *)((int)this + 0x28) == 0x18) {
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar1;
    uVar1 = FUN_008f3d90(this);
    *pfVar2 = 1.26117e-44;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_008f5140(this,&PTR_DAT_0154d2e0,pfVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008f55f0 @ 0x008f55f0 (SporeApp(V2).c:789047) [frame]
bool FUN_008f55f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  double dVar8;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 0x28) != 6) {
    uVar5 = FUN_008f43a0(this,(ushort *)&DAT_01439b68);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_008f51a0(this,&PTR_u_aliceblue_0154d328,param_1);
      return (char)uVar5 != '\0';
    }
    uVar5 = FUN_008f4360(this,0xb);
    if ((char)uVar5 != '\0') {
      iVar6 = 0;
      do {
        iVar2 = *(int *)((int)this + 0x28);
        while (iVar2 == 2) {
          if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
            **(undefined2 **)((int)this + 0x38) = 0;
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
          }
          FUN_008f3d90(this);
          iVar2 = *(int *)((int)this + 0x28);
        }
        if (*(int *)((int)this + 0x28) == 4) {
          dVar8 = wcstod(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0);
          fVar7 = (float)dVar8;
          FUN_008f3d90(this);
          if (*(int *)((int)this + 0x28) == 0x18) {
            uVar5 = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
            *(undefined4 *)((int)this + 0x14) = uVar5;
            uVar5 = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
            *(undefined4 *)((int)this + 0x18) = uVar5;
            uVar5 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 *)((int)this + 0x1c) = uVar5;
            FUN_008f3d90(this);
            fVar7 = fVar7 * 2.55;
          }
          local_c[iVar6] = fVar7;
          iVar6 = iVar6 + 1;
          FUN_008f4290(this);
          if (*(int *)((int)this + 0x28) != 0x13) break;
          uVar5 = *(undefined4 *)((int)this + 0x38);
          *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
          *(undefined4 *)((int)this + 0x14) = uVar5;
          uVar5 = *(undefined4 *)((int)this + 0x3c);
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
          *(undefined4 *)((int)this + 0x18) = uVar5;
          uVar5 = *(undefined4 *)((int)this + 0x40);
          *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
          *(undefined4 *)((int)this + 0x1c) = uVar5;
          FUN_008f3d90(this);
        }
      } while (iVar6 < 3);
      FUN_008f4290(this);
      if ((iVar6 == 3) && (uVar5 = FUN_008f4360(this,0xc), (char)uVar5 != '\0')) {
        if (0.0 <= local_c[0]) {
          if (255.0 < local_c[0]) {
            local_c[0] = 255.0;
          }
        }
        else {
          local_c[0] = 0.0;
        }
        if (0.0 <= local_c[1]) {
          if (255.0 < local_c[1]) {
            local_c[1] = 255.0;
          }
        }
        else {
          local_c[1] = 0.0;
        }
        fVar7 = 0.0;
        if ((0.0 <= local_c[2]) && (fVar7 = local_c[2], 255.0 < local_c[2])) {
          fVar7 = 255.0;
        }
        uVar3 = FUN_008f2ce0(0xff,(char)(int)local_c[0],(char)(int)local_c[1],(char)(int)fVar7);
        *param_1 = uVar3;
        return true;
      }
    }
    FUN_008f2f10(this,0x23b0003);
    return false;
  }
  if ((DAT_01667b0c & 1) == 0) {
    DAT_01667b0c = DAT_01667b0c | 1;
  }
  if ((DAT_01667b0c & 2) == 0) {
    DAT_01667b0c = DAT_01667b0c | 2;
  }
  if (*(undefined2 **)((int)this + 0x14) != *(undefined2 **)((int)this + 0x18)) {
    **(undefined2 **)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
  }
  iVar6 = 0;
  do {
    if (*(ushort **)((int)this + 8) <= *(ushort **)((int)this + 4)) break;
    uVar1 = **(ushort **)((int)this + 4);
    uVar3 = (uint)uVar1;
    if (((9 < uVar3 - 0x30) && (5 < uVar3 - 0x61)) && (5 < uVar3 - 0x41)) break;
    FUN_004f6510((void *)((int)this + 0x14),uVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  uVar4 = wcstoul(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0,0x10);
  switch(*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 1) {
  case 3: ;
    *param_1 = (((uVar4 & 0xf00) * 0x10 + (uVar4 & 0xf0)) * 0x10 + (uVar4 & 0xf)) * 0x11 |
               0xff000000;
    FUN_008f3d90(this);
    return true;
  case 4: ;
    *param_1 = ((((uVar4 & 0xf000) * 0x10 + (uVar4 & 0xf00)) * 0x10 + (uVar4 & 0xf0)) * 0x10 +
               (uVar4 & 0xf)) * 0x11;
switchD_008f5691_caseD_8: ;
    FUN_008f3d90(this);
    return true;
  default: ;
    FUN_008f2f10(this,0x23b0003);
    FUN_008f3d90(this);
    return false;
  case 6: ;
    *param_1 = uVar4 | 0xff000000;
    FUN_008f3d90(this);
    return true;
  case 8: ;
    goto switchD_008f5691_caseD_8;
  }
}
#undef local_c

// FUN_008f5960 @ 0x008f5960 (SporeApp(V2).c:789190) [code_label, frame]
int FUN_008f5960(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f59c1();
  extern uint LAB_008f59e6();
  extern uint LAB_008f5b30();
  extern uint LAB_008f5b55();
  extern uint LAB_008f5c21();
  extern uint LAB_008f5c6c();
  extern uint LAB_008f5d03();
  extern uint LAB_008f5d25();
  extern uint LAB_008f5f0a();
  int *piVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  void *pvVar8;
  short *psVar9;
  void *pvVar10;
  void *pvVar11;
  uint3 uVar12;
  uint uVar13;
  undefined4 *puVar14;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar6 = false;
  if (*(int *)((int)this + 0x28) != 3) {
    if (*(int *)((int)this + 0x28) == 0x16) {
      uVar7 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar7;
      uVar7 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar7;
      uVar7 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar7;
      FUN_008f3d90(this);
      bVar6 = true;
    }
    goto LAB_008f5a40;
  }
  uVar7 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = uVar7;
  uVar7 = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = uVar7;
  uVar7 = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x1c) = uVar7;
  FUN_008f3d90(this);
  pvVar8 = *(void **)((int)this + 0x4c);
  if ((*(int *)((int)pvVar8 + 8) - *(int *)((int)pvVar8 + 0xc)) + -0x10 < 0) {
    uVar7 = AllocateNewBlock(pvVar8,0x10);
    if ((char)uVar7 != '\0') goto LAB_008f59c1;
LAB_008f59e6: ;
    puVar14 = (undefined4 *)0x0;
  }
  else {
LAB_008f59c1: ;
    puVar14 = *(undefined4 **)((int)pvVar8 + 0xc);
    *(undefined4 **)((int)pvVar8 + 0xc) = puVar14 + 4;
    *(undefined4 **)((int)pvVar8 + 0x10) = puVar14 + 4;
    if (puVar14 == (undefined4 *)0x0) goto LAB_008f59e6;
    pvVar8 = FUN_008f2f80((int)this);
    puVar14[1] = 0;
    *puVar14 = &PTR_LAB_014399dc;
    puVar14[2] = pvVar8;
  }
  if (param_1[1] == 0) {
    *param_1 = (int)puVar14;
    param_1[1] = (int)puVar14;
  }
  else {
    *(undefined4 **)(param_1[1] + 4) = puVar14;
    param_1[1] = (int)puVar14;
  }
LAB_008f5a40: ;
  do {
    while (iVar5 = *(int *)((int)this + 0x28), iVar5 != 6) {
      if (iVar5 == 0x12) {
        uVar7 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
        *(undefined4 *)((int)this + 0x1c) = uVar7;
        FUN_008f3d90(this);
        if (*(int *)((int)this + 0x28) == 3) {
          uVar7 = *(undefined4 *)((int)this + 0x38);
          *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
          *(undefined4 *)((int)this + 0x14) = uVar7;
          uVar7 = *(undefined4 *)((int)this + 0x3c);
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
          *(undefined4 *)((int)this + 0x18) = uVar7;
          uVar7 = *(undefined4 *)((int)this + 0x40);
          *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
          *(undefined4 *)((int)this + 0x1c) = uVar7;
          FUN_008f3d90(this);
          pvVar8 = *(void **)((int)this + 0x4c);
          if ((*(int *)((int)pvVar8 + 8) - *(int *)((int)pvVar8 + 0xc)) + -0x10 < 0) {
            uVar7 = AllocateNewBlock(pvVar8,0x10);
            if ((char)uVar7 != '\0') goto LAB_008f5c21;
LAB_008f5c6c: ;
            puVar14 = (undefined4 *)0x0;
          }
          else {
LAB_008f5c21: ;
            puVar14 = *(undefined4 **)((int)pvVar8 + 0xc);
            *(undefined4 **)((int)pvVar8 + 0xc) = puVar14 + 4;
            *(undefined4 **)((int)pvVar8 + 0x10) = puVar14 + 4;
            if (puVar14 == (undefined4 *)0x0) goto LAB_008f5c6c;
            psVar9 = FUN_008f2f80((int)this);
            puVar14[1] = 0;
            *puVar14 = &PTR_LAB_014399e8;
            puVar14[2] = psVar9;
            if (psVar9 == (short *)0x0) {
              puVar14[3] = 0xffffffff;
            }
            else {
              psVar2 = psVar9 + 1;
              do {
                sVar4 = *psVar9;
                psVar9 = psVar9 + 1;
              } while (sVar4 != 0);
              puVar14[3] = (int)psVar9 - (int)psVar2 >> 1;
            }
          }
          if (param_1[1] == 0) {
            *param_1 = (int)puVar14;
            param_1[1] = (int)puVar14;
          }
          else {
            *(undefined4 **)(param_1[1] + 4) = puVar14;
            param_1[1] = (int)puVar14;
          }
        }
        else {
          FUN_008f2f10(this,0x23b0007);
        }
      }
      else if (iVar5 == 9) {
        uVar7 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
        *(undefined4 *)((int)this + 0x1c) = uVar7;
        FUN_008f3d90(this);
        uVar7 = FUN_008f5200(this,&PTR_u_active_0154d7a8,&local_4);
        if ((char)uVar7 == '\0') {
          FUN_008f2f10(this,0x23b0009);
        }
        else {
          pvVar8 = *(void **)((int)this + 0x4c);
          if ((*(int *)((int)pvVar8 + 8) - *(int *)((int)pvVar8 + 0xc)) + -0x10 < 0) {
            uVar7 = AllocateNewBlock(pvVar8,0x10);
            if ((char)uVar7 != '\0') goto LAB_008f5d03;
LAB_008f5d25: ;
            puVar14 = (undefined4 *)0x0;
          }
          else {
LAB_008f5d03: ;
            puVar14 = *(undefined4 **)((int)pvVar8 + 0xc);
            *(undefined4 **)((int)pvVar8 + 0xc) = puVar14 + 4;
            *(undefined4 **)((int)pvVar8 + 0x10) = puVar14 + 4;
            if (puVar14 == (undefined4 *)0x0) goto LAB_008f5d25;
            puVar14[1] = 0;
            *puVar14 = &PTR_LAB_01439a00;
            puVar14[2] = local_4;
          }
          if (param_1[1] == 0) {
            *param_1 = (int)puVar14;
            param_1[1] = (int)puVar14;
          }
          else {
            *(undefined4 **)(param_1[1] + 4) = puVar14;
            param_1[1] = (int)puVar14;
          }
        }
      }
      else {
        if (iVar5 != 0xf) {
          uVar12 = (uint3)((uint)iVar5 >> 8);
          if ((!bVar6) && (*param_1 == 0)) {
            return (uint)uVar12 << 8;
          }
          return CONCAT31(uVar12,1);
        }
        uVar7 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar7;
        uVar7 = *(undefined4 *)((int)this + 0x40);
        *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
        *(undefined4 *)((int)this + 0x1c) = uVar7;
        FUN_008f3d90(this);
        FUN_008f4290(this);
        uVar7 = FUN_008f4360(this,3);
        if ((char)uVar7 != '\0') {
          pvVar8 = FUN_008f2f80((int)this);
          FUN_008f4290(this);
          uVar7 = FUN_008f4360(this,0x11);
          if ((char)uVar7 == '\0') {
            uVar7 = FUN_008f4360(this,0x19);
            if ((char)uVar7 == '\0') {
              uVar7 = FUN_008f4360(this,0x1a);
              if ((char)uVar7 == '\0') {
                puVar14 = (undefined4 *)FUN_008e2540(0xc,*(void **)((int)this + 0x4c));
                if (puVar14 == (undefined4 *)0x0) goto LAB_008f5f0a;
                puVar14[1] = 0;
                *puVar14 = &PTR_LAB_01439a24;
                puVar14[2] = pvVar8;
              }
              else {
                FUN_008f4290(this);
                uVar7 = FUN_008f4360(this,3);
                if ((char)uVar7 == '\0') {
                  uVar7 = FUN_008f4360(this,5);
                  if ((char)uVar7 == '\0') {
                    FUN_008f2f10(this,0x23b0008);
                    goto LAB_008f5f16;
                  }
                }
                pvVar10 = (void *)FUN_008e2540(0x14,*(void **)((int)this + 0x4c));
                if (pvVar10 == (void *)0x0) {
LAB_008f5f0a: ;
                  puVar14 = (undefined4 *)0x0;
                }
                else {
                  psVar9 = FUN_008f2f80((int)this);
                  puVar14 = (undefined4 *)FUN_008f24a0(pvVar10,pvVar8,psVar9);
                }
              }
            }
            else {
              FUN_008f4290(this);
              uVar7 = FUN_008f4360(this,3);
              if ((char)uVar7 == '\0') {
                uVar7 = FUN_008f4360(this,5);
                if ((char)uVar7 == '\0') {
                  FUN_008f2f10(this,0x23b0008);
                  goto LAB_008f5f16;
                }
              }
              pvVar10 = (void *)FUN_008e2540(0x14,*(void **)((int)this + 0x4c));
              if (pvVar10 == (void *)0x0) goto LAB_008f5f0a;
              psVar9 = FUN_008f2f80((int)this);
              puVar14 = (undefined4 *)FUN_008f2440(pvVar10,pvVar8,psVar9);
            }
          }
          else {
            FUN_008f4290(this);
            uVar7 = FUN_008f4360(this,3);
            if ((char)uVar7 == '\0') {
              uVar7 = FUN_008f4360(this,5);
              if ((char)uVar7 == '\0') {
                FUN_008f2f10(this,0x23b0008);
                goto LAB_008f5f16;
              }
            }
            pvVar10 = (void *)FUN_008e2540(0x10,*(void **)((int)this + 0x4c));
            if (pvVar10 == (void *)0x0) goto LAB_008f5f0a;
            pvVar11 = FUN_008f2f80((int)this);
            puVar14 = (undefined4 *)FUN_008f2420(pvVar10,pvVar8,pvVar11);
          }
          FUN_008f24f0(param_1,puVar14);
        }
LAB_008f5f16: ;
        FUN_008f4290(this);
        uVar7 = FUN_008f4360(this,0x10);
        if ((char)uVar7 == '\0') {
          FUN_008f2f10(this,0x23b0004);
        }
      }
    }
    if ((DAT_01667b10 & 1) == 0) {
      DAT_01667b10 = DAT_01667b10 | 1;
    }
    if ((DAT_01667b10 & 2) == 0) {
      DAT_01667b10 = DAT_01667b10 | 2;
    }
    if ((DAT_01667b10 & 4) == 0) {
      DAT_01667b10 = DAT_01667b10 | 4;
    }
    if (*(undefined2 **)((int)this + 0x14) != *(undefined2 **)((int)this + 0x18)) {
      **(undefined2 **)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
    }
    piVar1 = (int *)((int)this + 4);
    do {
      while (((ushort *)*piVar1 < *(ushort **)((int)this + 8) &&
             ((((uVar3 = *(ushort *)*piVar1, uVar13 = (uint)uVar3, uVar13 - 0x61 < 0x1a ||
                (uVar13 - 0x41 < 0x1a)) || (uVar13 == 0x5f)) ||
              (((uVar13 - 0x30 < 10 || (uVar13 - 0xa1 < 0x5f)) || (uVar13 == 0x2d))))))) {
        FUN_004f6510((void *)((int)this + 0x14),uVar3);
        *piVar1 = *piVar1 + 2;
      }
      uVar7 = FUN_008f3a80(piVar1);
    } while ((char)uVar7 != '\0');
    if (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 1 != 0) {
      uVar7 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar7;
      uVar7 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar7;
      uVar7 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar7;
      pvVar8 = *(void **)((int)this + 0x4c);
      if ((*(int *)((int)pvVar8 + 8) - *(int *)((int)pvVar8 + 0xc)) + -0x10 < 0) {
        uVar7 = AllocateNewBlock(pvVar8,0x10);
        if ((char)uVar7 != '\0') goto LAB_008f5b30;
LAB_008f5b55: ;
        puVar14 = (undefined4 *)0x0;
      }
      else {
LAB_008f5b30: ;
        puVar14 = *(undefined4 **)((int)pvVar8 + 0xc);
        *(undefined4 **)((int)pvVar8 + 0xc) = puVar14 + 4;
        *(undefined4 **)((int)pvVar8 + 0x10) = puVar14 + 4;
        if (puVar14 == (undefined4 *)0x0) goto LAB_008f5b55;
        pvVar8 = FUN_008f2f80((int)this);
        puVar14[1] = 0;
        *puVar14 = &PTR_LAB_014399f4;
        puVar14[2] = pvVar8;
      }
      if (param_1[1] == 0) {
        *param_1 = (int)puVar14;
        param_1[1] = (int)puVar14;
        FUN_008f3d90(this);
      }
      else {
        *(undefined4 **)(param_1[1] + 4) = puVar14;
        param_1[1] = (int)puVar14;
        FUN_008f3d90(this);
      }
      goto LAB_008f5a40;
    }
    FUN_008f2f10(this,0x23b0007);
    FUN_008f3d90(this);
  } while( true );
}
#undef local_4

// FUN_008f5f70 @ 0x008f5f70 (SporeApp(V2).c:789540) [code_label, frame]
uint FUN_008f5f70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008f611d();
  extern uint LAB_008f61cc();
  int iVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_008f4290(this);
  uVar4 = FUN_008f5960(this,param_1);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  do {
    while( true ) {
      bVar3 = false;
      if (*(int *)((int)this + 0x28) == 2) {
        do {
          if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
            **(undefined2 **)((int)this + 0x38) = 0;
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
          }
          FUN_008f3d90(this);
        } while (*(int *)((int)this + 0x28) == 2);
        bVar3 = true;
      }
      iVar5 = *(int *)((int)this + 0x28);
      if (iVar5 != 0x15) break;
      uVar6 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar6;
      FUN_008f3d90(this);
      iVar5 = *(int *)((int)this + 0x28);
      while (iVar5 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar5 = *(int *)((int)this + 0x28);
      }
      local_18 = 0;
      local_14 = 0;
      iVar5 = FUN_008f5960(this,&local_18);
      if ((char)iVar5 == '\0') goto LAB_008f611d;
      iVar5 = *param_1;
      *param_1 = local_18;
      iVar1 = param_1[1];
      param_1[1] = local_14;
      pvVar2 = *(void **)((int)this + 0x4c);
      local_18 = iVar5;
      local_14 = iVar1;
      if (((*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 0xc)) + -0x10 < 0) &&
         (uVar6 = AllocateNewBlock(pvVar2,0x10), (char)uVar6 == '\0')) {
LAB_008f61ae: ;
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)((int)pvVar2 + 0xc);
        *(undefined4 **)((int)pvVar2 + 0xc) = puVar7 + 4;
        *(undefined4 **)((int)pvVar2 + 0x10) = puVar7 + 4;
        if (puVar7 == (undefined4 *)0x0) goto LAB_008f61ae;
        puVar7[1] = 0;
        *puVar7 = &PTR_LAB_01439a18;
        puVar7[2] = iVar5;
      }
LAB_008f61b0: ;
      if (param_1[1] == 0) {
        *param_1 = (int)puVar7;
        param_1[1] = (int)puVar7;
      }
      else {
        *(undefined4 **)(param_1[1] + 4) = puVar7;
        param_1[1] = (int)puVar7;
      }
    }
    if (iVar5 != 0x14) {
      if (!bVar3) {
LAB_008f61cc: ;
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      local_10 = 0;
      local_c = 0;
      iVar5 = FUN_008f5960(this,&local_10);
      if ((char)iVar5 == '\0') goto LAB_008f61cc;
      iVar5 = *param_1;
      *param_1 = local_10;
      iVar1 = param_1[1];
      param_1[1] = local_c;
      pvVar2 = *(void **)((int)this + 0x4c);
      local_10 = iVar5;
      local_c = iVar1;
      if ((-1 < (*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 0xc)) + -0x10) ||
         (uVar6 = AllocateNewBlock(pvVar2,0x10), (char)uVar6 != '\0')) {
        puVar7 = *(undefined4 **)((int)pvVar2 + 0xc);
        *(undefined4 **)((int)pvVar2 + 0xc) = puVar7 + 4;
        *(undefined4 **)((int)pvVar2 + 0x10) = puVar7 + 4;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[1] = 0;
          *puVar7 = &PTR_LAB_01439a0c;
          puVar7[2] = iVar5;
          goto LAB_008f61b0;
        }
      }
      goto LAB_008f61ae;
    }
    uVar6 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar6;
    uVar6 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar6;
    uVar6 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar6;
    FUN_008f3d90(this);
    iVar5 = *(int *)((int)this + 0x28);
    while (iVar5 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar5 = *(int *)((int)this + 0x28);
    }
    local_8 = 0;
    local_4 = 0;
    iVar5 = FUN_008f5960(this,&local_8);
  } while ((char)iVar5 != '\0');
LAB_008f611d: ;
  uVar4 = FUN_008f2f10(this,0x23b000a);
  return uVar4 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f61f0 @ 0x008f61f0 (SporeApp(V2).c:789691) [code_label, frame, vcall_this]
undefined4 * FUN_008f61f0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f62b7();
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar5 = (undefined4 *)0x0;
  local_8 = (int *)0x0;
  local_4 = 0;
  uVar3 = FUN_008f5f70(this,(int *)&local_8);
  if ((char)uVar3 == '\0') {
    return (undefined4 *)0x0;
  }
  do {
    if (puVar5 == (undefined4 *)0x0) {
      pvVar1 = *(void **)((int)this + 0x4c);
      if ((-1 < (*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -8) ||
         (uVar3 = AllocateNewBlock(pvVar1,8), (char)uVar3 != '\0')) {
        puVar5 = *(undefined4 **)((int)pvVar1 + 0xc);
        *(undefined4 **)((int)pvVar1 + 0xc) = puVar5 + 2;
        *(undefined4 **)((int)pvVar1 + 0x10) = puVar5 + 2;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          goto LAB_008f625c;
        }
      }
      puVar5 = (undefined4 *)0x0;
    }
LAB_008f625c: ;
    pvVar1 = *(void **)((int)this + 0x4c);
    if (((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x10 < 0) &&
       (uVar3 = AllocateNewBlock(pvVar1,0x10), (char)uVar3 == '\0')) {
LAB_008f62b7: ;
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = *(undefined4 **)((int)pvVar1 + 0xc);
      *(undefined4 **)((int)pvVar1 + 0xc) = puVar6 + 4;
      *(undefined4 **)((int)pvVar1 + 0x10) = puVar6 + 4;
      if (puVar6 == (undefined4 *)0x0) goto LAB_008f62b7;
      *puVar6 = 0;
      puVar6[1] = local_8;
      puVar6[2] = puVar5;
      puVar6[3] = 0;
      for (piVar2 = local_8; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        iVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
        puVar6[3] = puVar6[3] + iVar4;
      }
    }
    EA_XHTML_Style_Stylesheet_AddRule(param_1,puVar6);
    if (*(int *)((int)this + 0x28) != 0x13) {
      return puVar5;
    }
    uVar3 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar3;
    FUN_008f3d90(this);
    local_4 = 0;
    local_8 = (int *)0x0;
    uVar3 = FUN_008f5f70(this,(int *)&local_8);
    if ((char)uVar3 == '\0') {
      FUN_008f2f10(this,0x23b000a);
      FUN_008f4320(this);
      return (undefined4 *)0x0;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_008f6340 @ 0x008f6340 (SporeApp(V2).c:789774) [code_label, frame]
undefined4 FUN_008f6340(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c90();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5260(this,&PTR_u_block_0154d868,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2c90,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4

// FUN_008f6420 @ 0x008f6420 (SporeApp(V2).c:789814) [code_label, frame]
undefined4 FUN_008f6420(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2740();
  extern uint LAB_008f2760();
  undefined4 *puVar1;
  uint uVar2;
  double dVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if (*(int *)((int)this + 0x28) == 4) {
    dVar3 = wcstod(*(wchar_t **)((int)this + 0x14),(wchar_t **)0x0);
    local_4 = (void *)ghidra_f2p((float)dVar3);
    FUN_008f3d90(this);
    puVar1 = EA_XHTML_Style_CreatePropertyFunc_float(*(void **)((int)this + 0x4c),&LAB_008f2740,0,0,0,local_4);
    puVar1[1] = *param_1;
    *param_1 = puVar1;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  uVar2 = FUN_008f5320(this,&PTR_u_bold_0154d7f0,&local_4);
  if ((char)uVar2 != '\0') {
    puVar1 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2760,0,0,0,local_4);
    puVar1[1] = *param_1;
    *param_1 = puVar1;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_008f64f0 @ 0x008f64f0 (SporeApp(V2).c:789844) [code_label, frame]
undefined4 FUN_008f64f0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2780();
  extern uint LAB_008fb8a0();
  extern uint LAB_008fb9a0();
  extern uint LAB_008fb9c0();
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2780,0,0,0,local_8,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar1 = FUN_008f5380(this,&PTR_u_large_0154d810,&local_8);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008fb8a0,0,0,0,local_8);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar1 = FUN_008f43a0(this,(ushort *)L"larger");
  if ((char)uVar1 == '\0') {
    uVar3 = FUN_008f43a0(this,(ushort *)L"smaller");
    if ((char)uVar3 == '\0') {
      return uVar3 & 0xffffff00;
    }
    puVar4 = &LAB_008fb9c0;
  }
  else {
    puVar4 = &LAB_008fb9a0;
  }
  puVar2 = FUN_008f2550(*(void **)((int)this + 0x4c),puVar4,0,0,0);
  puVar2[1] = *param_1;
  *param_1 = puVar2;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f66a0 @ 0x008f66a0 (SporeApp(V2).c:789909) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f66a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2700();
  extern uint LAB_008f2720();
  extern uint LAB_008f2740();
  extern uint LAB_008f2760();
  extern uint LAB_008f2780();
  extern uint LAB_008f2990();
  extern uint LAB_008f672e();
  extern uint LAB_008f6760();
  extern uint LAB_008f6840();
  extern uint LAB_008fb8a0();
  wchar_t wVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t *pwVar7;
  bool bVar8;
  void *pvVar9;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = FUN_008f52c0(this,&PTR_u_italic_0154d7d8,&local_8);
  puVar2 = param_1;
  if ((char)uVar3 != '\0') {
    puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2700,0,0,0,local_8);
    puVar4[1] = *puVar2;
    *puVar2 = puVar4;
    FUN_008f4290(this);
  }
  if (*(int *)((int)this + 0x28) == 3) {
    pwVar7 = *(wchar_t **)((int)this + 0x14);
    pwVar5 = L"normal";
    do {
      wVar1 = *pwVar5;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_008f672e: ;
        iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008f6733;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar5[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_008f672e;
      pwVar5 = pwVar5 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar6 = 0;
LAB_008f6733: ;
    if (iVar6 != 0) goto LAB_008f6760;
    FUN_008f3d90(this);
    uVar3 = 0;
    pvVar9 = *(void **)((int)this + 0x4c);
LAB_008f6791: ;
    puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(pvVar9,&LAB_008f2720,0,0,0,uVar3);
    puVar4[1] = *puVar2;
    *puVar2 = puVar4;
    FUN_008f4290(this);
  }
  else {
LAB_008f6760: ;
    uVar3 = FUN_008f43a0(this,(ushort *)L"small-caps");
    if ((char)uVar3 != '\0') {
      uVar3 = 1;
      pvVar9 = *(void **)((int)this + 0x4c);
      goto LAB_008f6791;
    }
  }
  local_8 = 0.0;
  local_4 = 0;
  uVar3 = FUN_008f5320(this,&PTR_u_bold_0154d7f0,&param_1);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_008f5560(this,&local_8);
    if ((char)uVar3 == '\0') goto LAB_008f6840;
    if (local_4 == 0) {
      puVar4 = EA_XHTML_Style_CreatePropertyFunc_float(*(void **)((int)this + 0x4c),&LAB_008f2740,0,0,0,local_8);
      goto LAB_008f6836;
    }
  }
  else {
    puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2760,0,0,0,param_1);
LAB_008f6836: ;
    puVar4[1] = *puVar2;
    *puVar2 = puVar4;
LAB_008f6840: ;
    FUN_008f4290(this);
    uVar3 = FUN_008f5560(this,&local_8);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_008f5380(this,&PTR_u_large_0154d810,&param_1);
      if ((char)uVar3 == '\0') {
        FUN_008f2f10(this,0x23b0022);
      }
      else {
        puVar4 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008fb8a0,0,0,0,param_1);
        puVar4[1] = *puVar2;
        *puVar2 = puVar4;
      }
      goto LAB_008f68e7;
    }
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2780,0,0,0,local_8,local_4);
  puVar4[1] = *puVar2;
  *puVar2 = puVar4;
LAB_008f68e7: ;
  FUN_008f4290(this);
  if (*(int *)((int)this + 0x28) == 0x17) {
    uVar3 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar3;
    uVar3 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar3;
    FUN_008f3d90(this);
    local_8 = 0.0;
    local_4 = 0;
    uVar3 = FUN_008f5560(this,&local_8);
    if ((char)uVar3 == '\0') {
      FUN_008f2f10(this,0x23b0022);
    }
    else {
      puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2990,0,0,0,local_8,local_4);
      puVar4[1] = *puVar2;
      *puVar2 = puVar4;
    }
  }
  FUN_008f4290(this);
  return (undefined4)FUN_008f4600(this,puVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_008f69a0 @ 0x008f69a0 (SporeApp(V2).c:790038) [code_label, frame, regvars]
undefined4 FUN_008f69a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f27e0();
  bool bVar1;
  uint3 extraout_var;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  bVar1 = FUN_008f55f0(this,(uint *)&local_4);
  if (bVar1) {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f27e0,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)extraout_var << 8;
}
#undef local_4

// FUN_008f6a00 @ 0x008f6a00 (SporeApp(V2).c:790059) [code_label, frame, regvars]
undefined4 FUN_008f6a00(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f27f0();
  bool bVar1;
  uint3 extraout_var;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  bVar1 = FUN_008f55f0(this,(uint *)&local_4);
  if (bVar1) {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f27f0,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)extraout_var << 8;
}
#undef local_4

// FUN_008f6a60 @ 0x008f6a60 (SporeApp(V2).c:790080) [code_label, frame]
#undef PTR_u_no_repeat_0154d848
#define PTR_u_no_repeat_0154d848 (*(undefined4 *)GIMG(0x154d848))
undefined4 FUN_008f6a60(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2820();
  uint uVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_no_repeat_0154d848,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2820,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_4
#undef PTR_u_no_repeat_0154d848

// FUN_008f6ad0 @ 0x008f6ad0 (SporeApp(V2).c:790100) [code_label, frame]
undefined1 FUN_008f6ad0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008f2840();
  extern uint LAB_008f2860();
  extern uint LAB_008f6bde();
  extern uint LAB_008f6c36();
  extern uint LAB_008f6c5e();
  extern uint LAB_008f6cda();
  wchar_t wVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int iVar8;
  bool bVar9;
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = 0;
  local_10 = 0.0;
  local_c = 0;
  local_8 = 0.0;
  local_4 = 0;
  uVar2 = FUN_008f5560(this,&local_10);
  if ((char)uVar2 != '\0') {
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2840,0,0,0,local_10,local_c);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
    uVar2 = FUN_008f5560(this,&local_8);
    if ((char)uVar2 != '\0') {
      puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2860,0,0,0,local_8,local_4);
      puVar3[1] = *param_1;
      *param_1 = puVar3;
    }
    return 1;
  }
  local_11 = 0;
  local_4 = 0xd;
  local_c = 0xd;
  do {
    if (*(int *)((int)this + 0x28) == 3) {
      pwVar7 = *(wchar_t **)((int)this + 0x14);
      pwVar4 = L"left";
      pwVar6 = pwVar7;
      do {
        wVar1 = *pwVar4;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
        if (wVar1 != *pwVar6) {
LAB_008f6bde: ;
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_008f6be3;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
        if (wVar1 != pwVar6[1]) goto LAB_008f6bde;
        pwVar4 = pwVar4 + 2;
        pwVar6 = pwVar6 + 2;
      } while (wVar1 != L'\0');
      iVar5 = 0;
LAB_008f6be3: ;
      if (iVar5 == 0) {
        FUN_008f3d90(this);
        local_10 = 0.0;
        local_c = 9;
      }
      else {
        pwVar6 = L"right";
        do {
          wVar1 = *pwVar6;
          bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
          if (wVar1 != *pwVar7) {
LAB_008f6c36: ;
            iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_008f6c3b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar6[1];
          bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
          if (wVar1 != pwVar7[1]) goto LAB_008f6c36;
          pwVar6 = pwVar6 + 2;
          pwVar7 = pwVar7 + 2;
        } while (wVar1 != L'\0');
        iVar5 = 0;
LAB_008f6c3b: ;
        if (iVar5 != 0) goto LAB_008f6c5e;
        FUN_008f3d90(this);
        local_10 = 100.0;
        local_c = 9;
      }
    }
    else {
LAB_008f6c5e: ;
      uVar2 = FUN_008f43a0(this,(ushort *)&DAT_014391bc);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_008f43a0(this,(ushort *)L"bottom");
        if ((char)uVar2 == '\0') {
          uVar2 = FUN_008f43a0(this,(ushort *)L"center");
          if ((char)uVar2 == '\0') break;
          if (local_c == 0xd) {
            local_10 = 50.0;
            local_c = 9;
          }
          if (local_4 != 0xd) goto LAB_008f6cda;
          local_8 = 50.0;
        }
        else {
          local_8 = 100.0;
        }
      }
      else {
        local_8 = 0.0;
      }
      local_4 = 9;
    }
LAB_008f6cda: ;
    local_11 = 1;
    iVar5 = *(int *)((int)this + 0x28);
    while (iVar5 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar5 = *(int *)((int)this + 0x28);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (local_c != 0xd) {
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2840,0,0,0,local_10,local_c);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
  }
  if (local_4 != 0xd) {
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2860,0,0,0,local_8,local_4);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
  }
  return local_11;
}
#undef local_11
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f6da0 @ 0x008f6da0 (SporeApp(V2).c:790245) [code_label, frame]
undefined1 FUN_008f6da0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f27f0();
  extern undefined4 _DAT_00000004;
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar6 = 0;
  local_4 = this;
  do {
    bVar3 = FUN_008f55f0(this,(uint *)&local_4);
    if (bVar3) {
      this_00 = *(void **)((int)this + 0x4c);
      if ((-1 < (*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) + -0x20) ||
         (uVar5 = AllocateNewBlock(this_00,0x20), (char)uVar5 != '\0')) {
        puVar1 = *(undefined4 **)((int)this_00 + 0xc);
        *(undefined4 **)((int)this_00 + 0xc) = puVar1 + 8;
        *(undefined4 **)((int)this_00 + 0x10) = puVar1 + 8;
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[2] = &LAB_008f27f0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[1] = 0;
          *puVar1 = &PTR_LAB_01439aa8;
          puVar1[6] = local_4;
          puVar1[1] = *param_1;
          *param_1 = (int)puVar1;
          goto LAB_008f6e70;
        }
      }
      _DAT_00000004 = *param_1;
      *param_1 = 0;
    }
    else {
      uVar5 = FUN_008f4890(this,param_1);
      if (((((char)uVar5 == '\0') && (uVar5 = FUN_008f6a60(this,param_1), (char)uVar5 == '\0')) &&
          (uVar5 = FUN_008f4930(this,param_1), (char)uVar5 == '\0')) &&
         (cVar4 = FUN_008f6ad0(this,param_1), cVar4 == '\0')) {
        return uVar6;
      }
    }
LAB_008f6e70: ;
    iVar2 = *(int *)((int)this + 0x28);
    while (iVar2 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar2 = *(int *)((int)this + 0x28);
    }
    uVar6 = 1;
  } while( true );
}
#undef local_4

// FUN_008f6eb0 @ 0x008f6eb0 (SporeApp(V2).c:790308) [code_label, frame]
undefined4 FUN_008f6eb0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2880();
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar3 = local_4;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,(ushort *)L"normal");
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    local_8 = 0.0;
    uVar3 = 10;
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2880,0,0,0,local_8,uVar3);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f6f50 @ 0x008f6f50 (SporeApp(V2).c:790338) [code_label, frame]
undefined4 FUN_008f6f50(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f28a0();
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar3 = local_4;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,(ushort *)L"normal");
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    local_8 = 0.0;
    uVar3 = 10;
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f28a0,0,0,0,local_8,uVar3);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f6ff0 @ 0x008f6ff0 (SporeApp(V2).c:790368) [code_label, frame, regvars]
undefined4 FUN_008f6ff0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008f28c0();
  extern uint LAB_008f7086();
  ushort uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined4 *in_EAX;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar7 = 0;
  sVar4 = 0;
  while (*(int *)((int)this + 0x28) == 3) {
    local_c = *(undefined4 *)((int)this + 0x14);
    FUN_008f3790(&local_8,&PTR_u_blink_0154d8e0,&PTR_u_baseline_0154d900,&local_c);
    if (local_8 + 2 == local_4) {
      uVar2 = local_8[1];
      in_EAX = (undefined4 *)FUN_008f3d90(this);
      uVar7 = uVar7 | uVar2;
    }
    else {
      in_EAX = local_8;
      if (*(int *)((int)this + 0x28) != 3) break;
      puVar6 = *(ushort **)((int)this + 0x14);
      puVar5 = &DAT_0141282c;
      do {
        uVar1 = *puVar5;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_008f7086: ;
          in_EAX = (undefined4 *)((1 - (uint)bVar8) - (uint)(bVar8 != 0));
          goto LAB_008f708b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008f7086;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      in_EAX = (undefined4 *)0x0;
LAB_008f708b: ;
      if (in_EAX != (undefined4 *)0x0) break;
      in_EAX = (undefined4 *)FUN_008f3d90(this);
      uVar7 = 0;
      sVar4 = -1;
    }
    iVar3 = *(int *)((int)this + 0x28);
    while (iVar3 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      in_EAX = (undefined4 *)FUN_008f3d90(this);
      iVar3 = *(int *)((int)this + 0x28);
    }
  }
  if (((short)uVar7 != 0) || (sVar4 != 0)) {
    in_EAX = EA_XHTML_Style_CreatePropertyFunc_ushort_ushort(*(void **)((int)this + 0x4c),&LAB_008f28c0,0,0,0,(short)uVar7,sVar4);
    in_EAX[1] = *param_1;
    *param_1 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f7130 @ 0x008f7130 (SporeApp(V2).c:790441) [code_label, frame]
undefined4 FUN_008f7130(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2910();
  extern uint LAB_008f2940();
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2910,0,0,0,local_8,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar3 = FUN_008f5440(this,&PTR_u_baseline_0154d900,&local_8);
  if ((char)uVar3 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2940,0,0,0,local_8);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008f72e0 @ 0x008f72e0 (SporeApp(V2).c:790511) [code_label, frame]
undefined4 FUN_008f72e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2970();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar2 = local_4;
  if ((char)uVar1 == '\0') {
    uVar4 = FUN_008f43a0(this,(ushort *)L"inherit");
    if ((char)uVar4 == '\0') {
      return uVar4 & 0xffffff00;
    }
    local_8 = 0.0;
    uVar2 = 0xb;
  }
  puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2970,0,0,0,local_8,uVar2);
  puVar3[1] = *param_1;
  *param_1 = puVar3;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f7380 @ 0x008f7380 (SporeApp(V2).c:790541) [code_label, frame]
undefined4 FUN_008f7380(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2990();
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 1.0;
  local_4 = 10;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar2 = local_4;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,(ushort *)L"inherit");
    if ((char)uVar2 == '\0') {
      uVar3 = FUN_008f43a0(this,(ushort *)L"normal");
      uVar2 = local_4;
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
    }
    else {
      local_8 = 0.0;
      uVar2 = 0xb;
    }
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2990,0,0,0,local_8,uVar2);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f7430 @ 0x008f7430 (SporeApp(V2).c:790577) [code_label, frame]
undefined4 FUN_008f7430(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f29b0();
  extern uint LAB_008f7486();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 10;
  if (*(int *)((int)this + 0x28) == 3) {
    puVar6 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_01439b90;
    do {
      uVar1 = *puVar2;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008f7486: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008f748b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008f7486;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f748b: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      goto LAB_008f7496;
    }
  }
  uVar5 = FUN_008f5560(this,&local_8);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
LAB_008f7496: ;
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f29b0,0,0,0,local_8,local_4,param_2);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f7500 @ 0x008f7500 (SporeApp(V2).c:790630) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f7500_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008f29b0();
  extern uint LAB_008f7576();
  extern uint LAB_008f7596();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
#define local_20 GHIDRA_FARR(float, [8], 0x20)
  
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  local_20[4] = 0.0;
  local_20[5] = 0.0;
  local_20[6] = 0.0;
  local_20[7] = 0.0;
  iVar6 = 0;
  pfVar7 = local_20;
  do {
    if (*(int *)((int)this + 0x28) == 3) {
      puVar5 = *(ushort **)((int)this + 0x14);
      puVar2 = &DAT_01439b90;
      do {
        uVar1 = *puVar2;
        bVar8 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_008f7576: ;
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008f757b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar8 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_008f7576;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_008f757b: ;
      if (iVar3 != 0) goto LAB_008f7596;
      FUN_008f3d90(this);
      *pfVar7 = 0.0;
      pfVar7[1] = 1.4013e-44;
    }
    else {
LAB_008f7596: ;
      uVar4 = FUN_008f5560(this,pfVar7);
      if ((char)uVar4 == '\0') break;
    }
    iVar3 = *(int *)((int)this + 0x28);
    while (iVar3 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar3 = *(int *)((int)this + 0x28);
    }
    iVar6 = iVar6 + 1;
    pfVar7 = pfVar7 + 2;
  } while (iVar6 < 4);
  return (undefined4)EA_XHTML_Style_CSSParser_SetEdgePropertiesLength(this,param_1,local_20,iVar6,&LAB_008f29b0,0,0,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20

// FUN_008f7610 @ 0x008f7610 (SporeApp(V2).c:790702) [code_label, frame]
undefined4 FUN_008f7610(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2a20();
  uint uVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2a20,0,0,0,local_8,local_4,param_2);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008f7690 @ 0x008f7690 (SporeApp(V2).c:790724) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f7690_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008f2a20();
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = 0;
  local_20 = 0.0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  pfVar4 = &local_20;
  do {
    uVar2 = FUN_008f5560(this,pfVar4);
    if ((char)uVar2 == '\0') break;
    iVar1 = *(int *)((int)this + 0x28);
    while (iVar1 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar1 = *(int *)((int)this + 0x28);
    }
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 2;
  } while (iVar3 < 4);
  return (undefined4)EA_XHTML_Style_CSSParser_SetEdgePropertiesLength(this,param_1,&local_20,iVar3,&LAB_008f2a20,0,0,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f7740 @ 0x008f7740 (SporeApp(V2).c:790771) [code_label, frame]
undefined4 FUN_008f7740(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2a90();
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar2 = local_4;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,&DAT_01439ba8);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_008f43a0(this,(ushort *)L"medium");
      if ((char)uVar2 == '\0') {
        uVar3 = FUN_008f43a0(this,(ushort *)L"thick");
        if ((char)uVar3 == '\0') {
          return uVar3 & 0xffffff00;
        }
        local_8 = 3.0;
      }
      else {
        local_8 = 2.0;
      }
    }
    else {
      local_8 = 1.0;
    }
    uVar2 = 0xc;
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2a90,0,0,0,local_8,uVar2,param_2);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f7820 @ 0x008f7820 (SporeApp(V2).c:790813) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f7820_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008f2a90();
  extern uint LAB_008f789a();
  extern uint LAB_008f78f6();
  extern uint LAB_008f7948();
  extern uint LAB_008f796d();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  float *pfVar7;
  bool bVar8;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(float, [8], 0x20)
  
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  local_20[4] = 0.0;
  local_20[5] = 0.0;
  local_20[6] = 0.0;
  local_20[7] = 0.0;
  local_24 = 0;
  pfVar7 = local_20;
  do {
    if (*(int *)((int)this + 0x28) == 3) {
      pwVar6 = *(wchar_t **)((int)this + 0x14);
      pwVar2 = L"thin";
      pwVar4 = pwVar6;
      do {
        wVar1 = *pwVar2;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar4;
        if (wVar1 != *pwVar4) {
LAB_008f789a: ;
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008f789f;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar2[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar4[1];
        if (wVar1 != pwVar4[1]) goto LAB_008f789a;
        pwVar2 = pwVar2 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_008f789f: ;
      if (iVar3 == 0) {
        FUN_008f3d90(this);
        *pfVar7 = 1.0;
        pfVar7[1] = 1.68156e-44;
      }
      else {
        pwVar2 = L"medium";
        pwVar4 = pwVar6;
        do {
          wVar1 = *pwVar2;
          bVar8 = (ushort)wVar1 < (ushort)*pwVar4;
          if (wVar1 != *pwVar4) {
LAB_008f78f6: ;
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_008f78fb;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar2[1];
          bVar8 = (ushort)wVar1 < (ushort)pwVar4[1];
          if (wVar1 != pwVar4[1]) goto LAB_008f78f6;
          pwVar2 = pwVar2 + 2;
          pwVar4 = pwVar4 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_008f78fb: ;
        if (iVar3 == 0) {
          FUN_008f3d90(this);
          *pfVar7 = 2.0;
          pfVar7[1] = 1.68156e-44;
        }
        else {
          pwVar4 = L"thick";
          do {
            wVar1 = *pwVar4;
            bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
            if (wVar1 != *pwVar6) {
LAB_008f7948: ;
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_008f794d;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar4[1];
            bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
            if (wVar1 != pwVar6[1]) goto LAB_008f7948;
            pwVar4 = pwVar4 + 2;
            pwVar6 = pwVar6 + 2;
          } while (wVar1 != L'\0');
          iVar3 = 0;
LAB_008f794d: ;
          if (iVar3 != 0) goto LAB_008f796d;
          FUN_008f3d90(this);
          *pfVar7 = 3.0;
          pfVar7[1] = 1.68156e-44;
        }
      }
    }
    else {
LAB_008f796d: ;
      uVar5 = FUN_008f5560(this,pfVar7);
      if ((char)uVar5 == '\0') break;
    }
    iVar3 = *(int *)((int)this + 0x28);
    while (iVar3 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar3 = *(int *)((int)this + 0x28);
    }
    local_24 = local_24 + 1;
    pfVar7 = pfVar7 + 2;
  } while (local_24 < 4);
  return (undefined4)EA_XHTML_Style_CSSParser_SetEdgePropertiesLength(this,param_1,local_20,local_24,&LAB_008f2a90,0,0,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20

// FUN_008f7a00 @ 0x008f7a00 (SporeApp(V2).c:790938) [code_label, frame, regvars]
undefined4 FUN_008f7a00(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2b00();
  bool bVar1;
  uint3 extraout_var;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  bVar1 = FUN_008f55f0(this,(uint *)&local_4);
  if (bVar1) {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b00,0,0,0,local_4,param_2);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)extraout_var << 8;
}
#undef local_4

// FUN_008f7a70 @ 0x008f7a70 (SporeApp(V2).c:790959) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008f7a70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008f2b00();
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar3 = 0;
  puVar4 = local_10;
  do {
    bVar2 = FUN_008f55f0(this,puVar4);
    if (!bVar2) break;
    iVar1 = *(int *)((int)this + 0x28);
    while (iVar1 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar1 = *(int *)((int)this + 0x28);
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 4);
  return (undefined4)EA_XHTML_Style_CSSParser_SetEdgePropertiesUint(this,param_1,local_10,iVar3,&LAB_008f2b00,0,0,0);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_008f7c30 @ 0x008f7c30 (SporeApp(V2).c:791046) [code_label, frame]
undefined4 FUN_008f7c30(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2a90();
  extern uint LAB_008f2b00();
  extern uint LAB_008f2b40();
  extern uint LAB_008f7cd7();
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar6 = param_2;
  puVar5 = param_1;
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  do {
    uVar8 = FUN_008f7740(this,puVar5,uVar6);
    if ((char)uVar8 == '\0') {
      if (*(int *)((int)this + 0x28) == 3) {
        param_2 = *(undefined4 *)((int)this + 0x14);
        FUN_008f3790(&local_8,&PTR_u_dashed_0154d980,&PTR_u_both_0154d9c8,&param_2);
        if (local_8 + 8 != local_4) goto LAB_008f7cd7;
        uVar8 = *(undefined4 *)(local_8 + 4);
        FUN_008f3d90(this);
        puVar9 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b40,0,0,0,uVar8,uVar6);
        puVar9[1] = *puVar5;
        bVar3 = true;
      }
      else {
LAB_008f7cd7: ;
        bVar7 = FUN_008f55f0(this,(uint *)&param_1);
        if (!bVar7) {
          if (!bVar2) {
            local_8 = 0x40000000;
            puVar9 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2a90,0,0,0,0x40000000,1,
                                  uVar6);
            puVar9[1] = *puVar5;
            *puVar5 = puVar9;
          }
          if (!bVar3) {
            puVar9 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b40,0,0,0,0,uVar6);
            puVar9[1] = *puVar5;
            *puVar5 = puVar9;
          }
          if (!bVar4) {
            puVar9 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b00,0,0,0,0,uVar6);
            puVar9[1] = *puVar5;
            *puVar5 = puVar9;
          }
          if (((!bVar2) && (!bVar3)) && (!bVar4)) {
            return 0;
          }
          return 1;
        }
        puVar9 = EA_XHTML_Style_CreatePropertyFunc_uint_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2b00,0,0,0,param_1,uVar6);
        puVar9[1] = *puVar5;
        bVar4 = true;
      }
      *puVar5 = puVar9;
    }
    else {
      bVar2 = true;
    }
    iVar1 = *(int *)((int)this + 0x28);
    while (iVar1 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar1 = *(int *)((int)this + 0x28);
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_008f7e50 @ 0x008f7e50 (SporeApp(V2).c:791128) [code_label, frame]
undefined4 FUN_008f7e50(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2bf0();
  extern uint LAB_008f7ea6();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 10;
  if (*(int *)((int)this + 0x28) == 3) {
    puVar6 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_01439b90;
    do {
      uVar1 = *puVar2;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008f7ea6: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008f7eab;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008f7ea6;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f7eab: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      goto LAB_008f7eb6;
    }
  }
  uVar5 = FUN_008f5560(this,&local_8);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
LAB_008f7eb6: ;
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2bf0,0,0,0,local_8,local_4);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f7f20 @ 0x008f7f20 (SporeApp(V2).c:791181) [code_label, frame]
undefined4 FUN_008f7f20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c10();
  extern uint LAB_008f7f76();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 10;
  if (*(int *)((int)this + 0x28) == 3) {
    puVar6 = *(ushort **)((int)this + 0x14);
    puVar2 = &DAT_01439b90;
    do {
      uVar1 = *puVar2;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008f7f76: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008f7f7b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008f7f76;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_008f7f7b: ;
    if (iVar3 == 0) {
      FUN_008f3d90(this);
      goto LAB_008f7f86;
    }
  }
  uVar5 = FUN_008f5560(this,&local_8);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
LAB_008f7f86: ;
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2c10,0,0,0,local_8,local_4);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f81b0 @ 0x008f81b0 (SporeApp(V2).c:791316) [code_label, frame]
undefined1 FUN_008f81b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008f2cb0();
  extern uint LAB_008f825f();
  extern uint LAB_008f826e();
  extern undefined4 _DAT_00000004;
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar5 = 0;
  do {
    if (*(int *)((int)this + 0x28) == 3) {
      local_c = *(undefined4 *)((int)this + 0x14);
      FUN_008f3790(&local_8,&PTR_u_circle_0154da10,&PTR_u_absolute_0154da58,&local_c);
      if (local_8 + 8 != local_4) goto LAB_008f826e;
      uVar4 = *(undefined4 *)(local_8 + 4);
      FUN_008f3d90(this);
      this_00 = *(void **)((int)this + 0x4c);
      if (((*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) + -0x20 < 0) &&
         (uVar3 = AllocateNewBlock(this_00,0x20), (char)uVar3 == '\0')) {
LAB_008f825f: ;
        _DAT_00000004 = *param_1;
        *param_1 = 0;
      }
      else {
        puVar1 = *(undefined4 **)((int)this_00 + 0xc);
        *(undefined4 **)((int)this_00 + 0xc) = puVar1 + 8;
        *(undefined4 **)((int)this_00 + 0x10) = puVar1 + 8;
        if (puVar1 == (undefined4 *)0x0) goto LAB_008f825f;
        puVar1[2] = &LAB_008f2cb0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[1] = 0;
        *puVar1 = &PTR_LAB_01439aa8;
        puVar1[6] = uVar4;
        puVar1[1] = *param_1;
        *param_1 = (int)puVar1;
      }
    }
    else {
LAB_008f826e: ;
      uVar4 = FUN_008f49e0(this,param_1);
      if (((char)uVar4 == '\0') && (uVar4 = FUN_008f4aa0(this,param_1), (char)uVar4 == '\0')) {
        return uVar5;
      }
    }
    iVar2 = *(int *)((int)this + 0x28);
    while (iVar2 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar2 = *(int *)((int)this + 0x28);
    }
    uVar5 = 1;
  } while( true );
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008f82d0 @ 0x008f82d0 (SporeApp(V2).c:791382) [code_label, frame]
undefined4 FUN_008f82d0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c50();
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar1 = FUN_008f5320(this,&PTR_u_absolute_0154da58,&local_4);
  if ((char)uVar1 != '\0') {
    puVar2 = EA_XHTML_Style_CreatePropertyFunc_uint(*(void **)((int)this + 0x4c),&LAB_008f2c50,0,0,0,local_4);
    puVar2[1] = *param_1;
    *param_1 = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar3 = FUN_008f43a0(this,(ushort *)L"inherit");
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_008f8340 @ 0x008f8340 (SporeApp(V2).c:791404) [code_label, frame]
undefined4 FUN_008f8340(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f2c60();
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_8);
  uVar2 = local_4;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,&DAT_01439b90);
    if ((char)uVar2 == '\0') {
      uVar3 = FUN_008f43a0(this,(ushort *)L"inherit");
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
      uVar2 = 0xb;
    }
    else {
      uVar2 = 10;
    }
    local_8 = 0.0;
  }
  puVar4 = EA_XHTML_Style_CreatePropertyFunc_Length_EdgeIndex(*(void **)((int)this + 0x4c),&LAB_008f2c60,0,0,0,local_8,uVar2,param_2);
  puVar4[1] = *param_1;
  *param_1 = puVar4;
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_008f8400 @ 0x008f8400 (SporeApp(V2).c:791440) [code_label, frame]
undefined4 FUN_008f8400(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008f2b80();
  extern uint LAB_008f2ba0();
  extern uint LAB_008f2bc0();
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0.0;
  local_c = 0;
  local_8 = 0.0;
  local_4 = 0;
  uVar1 = FUN_008f5560(this,&local_10);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  uVar2 = FUN_008f5560(this,&local_8);
  if ((char)uVar2 != '\0') {
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2b80,0,0,0,local_10,local_c);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
    puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2ba0,0,0,0,local_8,local_4);
    puVar3[1] = *param_1;
    *param_1 = puVar3;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  puVar3 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f2bc0,0,0,0,local_10,local_c);
  puVar3[1] = *param_1;
  *param_1 = puVar3;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f8510 @ 0x008f8510 (SporeApp(V2).c:791496) [code_label, frame]
undefined4 FUN_008f8510(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f27c0();
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = 0.0;
  local_8[1] = 0.0;
  puVar1 = (undefined4 *)FUN_008f5560(this,local_8);
  if ((char)puVar1 == '\0') {
    uVar2 = FUN_008f43a0(this,(ushort *)L"never");
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_008f43a0(this,(ushort *)L"always");
      if ((char)uVar2 == '\0') {
        uVar3 = FUN_008f43a0(this,&DAT_01439b90);
        if ((char)uVar3 == '\0') {
          return uVar3 & 0xffffff00;
        }
        uVar2 = 10;
      }
      else {
        uVar2 = 1;
      }
      local_8[0] = 0.0;
    }
    else {
      local_8[0] = 1e+06;
      uVar2 = 1;
    }
    puVar1 = EA_XHTML_Style_CreatePropertyFunc_Length(*(void **)((int)this + 0x4c),&LAB_008f27c0,0,0,0,local_8[0],uVar2);
    puVar1[1] = *param_1;
    *param_1 = puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef local_8

// FUN_008f85e0 @ 0x008f85e0 (SporeApp(V2).c:791536)
uint FUN_008f85e0(void *this, undefined4 param_1, int *param_2)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_008f4290(this);
  switch(param_1) {
  case 0: ;
    cVar1 = FUN_008f4600(this,param_2);
    break;
  case 1: ;
    uVar2 = FUN_008f63b0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 2: ;
    uVar2 = FUN_008f47e0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 3: ;
    uVar2 = FUN_008f6420(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 4: ;
    uVar2 = FUN_008f64f0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 5: ;
    uVar2 = FUN_008f8510(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 6: ;
    uVar2 = FUN_008f6620(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 7: ;
    cVar1 = FUN_008f66a0(this,param_2);
    break;
  case 8: ;
    uVar2 = FUN_008f69a0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 9: ;
    uVar2 = FUN_008f6a00(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 10: ;
    uVar2 = FUN_008f4890(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0xb: ;
    uVar2 = FUN_008f6a60(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0xc: ;
    uVar2 = FUN_008f4930(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0xd: ;
    cVar1 = FUN_008f6ad0(this,param_2);
    break;
  case 0xe: ;
    cVar1 = FUN_008f6da0(this,param_2);
    break;
  case 0xf: ;
    uVar2 = FUN_008f6eb0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x10: ;
    uVar2 = FUN_008f6f50(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x11: ;
    uVar2 = FUN_008f6ff0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x12: ;
    uVar2 = FUN_008f7130(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x13: ;
    uVar2 = FUN_008f7200(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x14: ;
    uVar2 = FUN_008f7270(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x15: ;
    uVar2 = FUN_008f72e0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x16: ;
    uVar2 = EA_XHTML_Style_CSSParser_ParseTextOverflow(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x17: ;
    uVar2 = FUN_008f7380(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x18: ;
    uVar2 = FUN_008f7430(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x19: ;
    uVar2 = FUN_008f7430(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x1a: ;
    uVar2 = FUN_008f7430(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x1b: ;
    uVar2 = FUN_008f7430(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x1c: ;
    cVar1 = FUN_008f7500(this,param_2);
    break;
  case 0x1d: ;
    uVar2 = FUN_008f7610(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x1e: ;
    uVar2 = FUN_008f7610(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x1f: ;
    uVar2 = FUN_008f7610(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x20: ;
    uVar2 = FUN_008f7610(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x21: ;
    cVar1 = FUN_008f7690(this,param_2);
    break;
  case 0x22: ;
    uVar2 = FUN_008f7740(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x23: ;
    uVar2 = FUN_008f7740(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x24: ;
    uVar2 = FUN_008f7740(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x25: ;
    uVar2 = FUN_008f7740(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x26: ;
    uVar2 = FUN_008f7a00(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x27: ;
    uVar2 = FUN_008f7a00(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x28: ;
    uVar2 = FUN_008f7a00(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x29: ;
    uVar2 = FUN_008f7a00(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x2a: ;
    uVar2 = FUN_008f7b00(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x2b: ;
    uVar2 = FUN_008f7b00(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x2c: ;
    uVar2 = FUN_008f7b00(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x2d: ;
    uVar2 = FUN_008f7b00(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x2e: ;
    cVar1 = FUN_008f7820(this,param_2);
    break;
  case 0x2f: ;
    cVar1 = FUN_008f7a70(this,param_2);
    break;
  case 0x30: ;
    cVar1 = EA_XHTML_Style_CSSParser_ParseBorderStyle(this,param_2);
    break;
  case 0x31: ;
    uVar2 = FUN_008f7c30(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x32: ;
    uVar2 = FUN_008f7c30(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x33: ;
    uVar2 = FUN_008f7c30(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x34: ;
    uVar2 = FUN_008f7c30(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x35: ;
    uVar2 = FUN_008f7c30(this,param_2,4);
    cVar1 = (char)uVar2;
    break;
  case 0x36: ;
    uVar2 = FUN_008f7e50(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x37: ;
    uVar2 = FUN_008f7f20(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x38: ;
    uVar2 = FUN_008f7ff0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x39: ;
    uVar2 = FUN_008f8060(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3a: ;
    uVar2 = FUN_008f6340(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3b: ;
    uVar2 = FUN_008f80d0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3c: ;
    uVar2 = FUN_008f8140(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3d: ;
    uVar2 = FUN_008f49e0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3e: ;
    uVar2 = FUN_008f4aa0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x3f: ;
    cVar1 = FUN_008f81b0(this,param_2);
    break;
  case 0x40: ;
    uVar2 = FUN_008f82d0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x41: ;
    uVar2 = FUN_008f8340(this,param_2,0);
    cVar1 = (char)uVar2;
    break;
  case 0x42: ;
    uVar2 = FUN_008f8340(this,param_2,1);
    cVar1 = (char)uVar2;
    break;
  case 0x43: ;
    uVar2 = FUN_008f8340(this,param_2,2);
    cVar1 = (char)uVar2;
    break;
  case 0x44: ;
    uVar2 = FUN_008f8340(this,param_2,3);
    cVar1 = (char)uVar2;
    break;
  case 0x45: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4f: ;
  case 0x50: ;
  case 0x51: ;
  case 0x52: ;
  case 0x53: ;
  case 0x54: ;
  case 0x55: ;
  case 0x56: ;
    FUN_008f2f10(this,0x23b0023);
    uVar3 = FUN_008f42d0(this);
    return uVar3 & 0xffffff00;
  case 0x46: ;
    uVar2 = FUN_008f4da0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x47: ;
    uVar2 = FUN_008f4b80(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x48: ;
    uVar2 = FUN_008f8400(this,param_2);
    cVar1 = (char)uVar2;
    break;
  case 0x4e: ;
    uVar2 = FUN_008f4fc0(this,param_2);
    cVar1 = (char)uVar2;
    break;
  default: ;
    FUN_008f2f10(this,0x23b0021);
    uVar3 = FUN_008f42d0(this);
    return uVar3 & 0xffffff00;
  }
  if (cVar1 != '\0') {
    uVar2 = FUN_008f4290(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  FUN_008f2f10(this,0x23b0022);
  uVar3 = FUN_008f42d0(this);
  return uVar3 & 0xffffff00;
}

// FUN_008f8d50 @ 0x008f8d50 (SporeApp(V2).c:791906) [frame]
uint FUN_008f8d50(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_008f4290(this);
  uVar1 = FUN_008f5500(this,&PTR_u_background_0154d020,&local_4);
  if ((char)uVar1 != '\0') {
    FUN_008f4290(this);
    if (*(int *)((int)this + 0x28) == 9) {
      uVar1 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar1;
      FUN_008f3d90(this);
      uVar1 = FUN_008f85e0(this,local_4,param_1);
      return uVar1;
    }
    uVar1 = FUN_008f42d0(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if (*(int *)((int)this + 0x28) == 3) {
    uVar2 = FUN_008f2f10(this,0x23b0021);
    return uVar2 & 0xffffff00;
  }
  FUN_008f42d0(this);
  uVar2 = FUN_008f2f10(this,0x23b0021);
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_008f8e00 @ 0x008f8e00 (SporeApp(V2).c:791946) [code_label, frame]
uint FUN_008f8e00(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008f8f0b();
  wchar_t wVar1;
  void *pvVar2;
  wchar_t *pwVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  int iVar9;
  bool bVar10;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_008f4290(this);
  if (*(int *)((int)this + 0x28) != 0xd) {
    uVar7 = FUN_008f2f10(this,0x23b000c);
    return uVar7 & 0xffffff00;
  }
  uVar6 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = uVar6;
  uVar6 = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = uVar6;
  uVar6 = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x1c) = uVar6;
  FUN_008f3d90(this);
  do {
    iVar9 = *(int *)((int)this + 0x28);
    while (iVar9 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar9 = *(int *)((int)this + 0x28);
    }
    if (*(int *)((int)this + 0x28) == 0xe) {
      uVar6 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar6;
      uVar6 = FUN_008f3d90(this);
      goto LAB_008f8fd0;
    }
    local_4 = (void *)0x0;
    iVar9 = 0;
    FUN_008f8d50(this,(int *)&local_4);
    if (*(int *)((int)this + 0x28) == 8) {
      uVar6 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar6;
      FUN_008f3d90(this);
      if (*(int *)((int)this + 0x28) == 3) {
        pwVar8 = *(wchar_t **)((int)this + 0x14);
        pwVar3 = L"important";
        do {
          wVar1 = *pwVar3;
          bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_008f8f0b: ;
            iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_008f8f10;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar3[1];
          bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_008f8f0b;
          pwVar3 = pwVar3 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar4 = 0;
LAB_008f8f10: ;
        if (iVar4 == 0) {
          FUN_008f3d90(this);
          iVar9 = 1;
        }
      }
    }
    pvVar2 = local_4;
    if (local_4 != (void *)0x0) {
      do {
        pvVar5 = pvVar2;
        pvVar2 = *(void **)((int)pvVar5 + 4);
      } while (pvVar2 != (void *)0x0);
      *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)(param_1 + iVar9 * 4);
      *(void **)(param_1 + iVar9 * 4) = local_4;
    }
    iVar9 = *(int *)((int)this + 0x28);
    while (iVar9 == 2) {
      if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
        **(undefined2 **)((int)this + 0x38) = 0;
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
      }
      FUN_008f3d90(this);
      iVar9 = *(int *)((int)this + 0x28);
    }
    if (*(int *)((int)this + 0x28) != 10) {
      uVar6 = FUN_008f4360(this,0xe);
      if ((char)uVar6 == '\0') {
        uVar7 = FUN_008f2f10(this,0x23b000b);
        return uVar7 & 0xffffff00;
      }
LAB_008f8fd0: ;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar6 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar6;
    uVar6 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar6;
    uVar6 = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x1c) = uVar6;
    FUN_008f3d90(this);
  } while( true );
}
#undef local_4

// FUN_008f9000 @ 0x008f9000 (SporeApp(V2).c:792082) [code_label, frame]
undefined4 FUN_008f9000(short *param_1, int param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_008f9147();
  wchar_t wVar1;
  int iVar2;
  undefined2 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  int iVar10;
  bool bVar11;
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define local_50 GHIDRA_FVAR(wchar_t *, 0x50)
#define local_4c GHIDRA_FVAR(wchar_t *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined2 *, 0x48)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(wchar_t *, 0x2c)
#define local_28 GHIDRA_FVAR(wchar_t *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_64 = 0;
  FUN_008f38b0(local_60,param_1);
  local_2c = (wchar_t *)&_Src_01667bac;
  local_28 = (wchar_t *)&_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_c = &DAT_01667bae;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_18 = param_2;
  local_4 = 0;
  local_1c = param_4;
  FUN_008f3d90(&local_64);
  iVar2 = param_3;
  while (local_3c != 0) {
    if (local_3c == 1) {
      uVar8 = FUN_008e2ed0((int)&local_64);
      return uVar8 & 0xffffff00;
    }
    while (local_3c == 2) {
      if (local_2c != local_28) {
        *local_2c = L'\0';
        local_28 = local_2c;
      }
      FUN_008f3d90(&local_64);
    }
    param_2 = 0;
    iVar10 = 0;
    FUN_008f8d50(&local_64,&param_2);
    puVar3 = local_24;
    pwVar4 = local_4c;
    pwVar9 = local_50;
    if (local_3c == 8) {
      local_50 = local_2c;
      local_2c = pwVar9;
      local_4c = local_28;
      local_24 = local_48;
      local_28 = pwVar4;
      local_48 = puVar3;
      FUN_008f3d90(&local_64);
      if (local_3c == 3) {
        pwVar4 = L"important";
        pwVar9 = local_50;
        do {
          wVar1 = *pwVar4;
          bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
          if (wVar1 != *pwVar9) {
LAB_008f9147: ;
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_008f914c;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
          if (wVar1 != pwVar9[1]) goto LAB_008f9147;
          pwVar4 = pwVar4 + 2;
          pwVar9 = pwVar9 + 2;
        } while (wVar1 != L'\0');
        iVar5 = 0;
LAB_008f914c: ;
        if (iVar5 == 0) {
          FUN_008f3d90(&local_64);
          iVar10 = 1;
        }
      }
    }
    iVar5 = param_2;
    pwVar9 = local_28;
    if (param_2 != 0) {
      do {
        iVar6 = iVar5;
        iVar5 = *(int *)(iVar6 + 4);
      } while (iVar5 != 0);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar2 + iVar10 * 4);
      *(int *)(iVar2 + iVar10 * 4) = param_2;
    }
    while (local_28 = pwVar9, local_3c == 2) {
      if (local_2c != pwVar9) {
        *local_2c = L'\0';
        local_28 = local_2c;
      }
      FUN_008f3d90(&local_64);
      pwVar9 = local_28;
    }
    if (local_3c != 10) break;
    pwVar4 = local_50;
    local_50 = local_2c;
    local_28 = local_4c;
    local_4c = pwVar9;
    puVar3 = local_48;
    local_48 = local_24;
    local_2c = pwVar4;
    local_24 = puVar3;
    FUN_008f3d90(&local_64);
  }
  uVar7 = FUN_008e2ed0((int)&local_64);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef local_64
#undef local_60
#undef local_50
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_008f9220 @ 0x008f9220 (SporeApp(V2).c:792221) [code_label]
#undef _DAT_01667b08
#define _DAT_01667b08 (*(undefined4 *)GIMG(0x1667b08))
undefined4 FUN_008f9220(void *this, void *param_1)
{
  extern uint LAB_008f92c6();
  wchar_t wVar1;
  short *psVar2;
  void *pvVar3;
  wchar_t *pwVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  wchar_t *pwVar10;
  bool bVar11;
  
  if (*(int *)((int)this + 0x28) == 0) {
    FUN_008f3d90(this);
  }
  FUN_008f4290(this);
  pvVar3 = param_1;
  iVar5 = *(int *)((int)this + 0x28);
  do {
    if (iVar5 == 0) {
      uVar6 = FUN_008f9ed0((int)pvVar3);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar9 = 0;
    if (iVar5 == 1) {
LAB_008f95a8: ;
      return uVar9 & 0xffffff00;
    }
    if (iVar5 == 7) {
      uVar6 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar6;
      uVar6 = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 *)((int)this + 0x1c) = uVar6;
      FUN_008f3d90(this);
      if (*(int *)((int)this + 0x28) == 3) {
        pwVar10 = *(wchar_t **)((int)this + 0x14);
        pwVar4 = L"import";
        do {
          wVar1 = *pwVar4;
          bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
          if (wVar1 != *pwVar10) {
LAB_008f92c6: ;
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_008f92cb;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
          if (wVar1 != pwVar10[1]) goto LAB_008f92c6;
          pwVar4 = pwVar4 + 2;
          pwVar10 = pwVar10 + 2;
        } while (wVar1 != L'\0');
        iVar5 = 0;
LAB_008f92cb: ;
        if (iVar5 == 0) {
          FUN_008f3d90(this);
          iVar5 = *(int *)((int)this + 0x28);
          while (iVar5 == 2) {
            if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
              **(undefined2 **)((int)this + 0x38) = 0;
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
            }
            FUN_008f3d90(this);
            iVar5 = *(int *)((int)this + 0x28);
          }
          uVar6 = FUN_008f43f0(this);
          if ((char)uVar6 == '\0') {
            if (*(int *)((int)this + 0x28) != 5) {
              uVar9 = FUN_008f2f10(this,0x23b000b);
              goto LAB_008f95a8;
            }
            uVar6 = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
            *(undefined4 *)((int)this + 0x14) = uVar6;
            uVar6 = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
            *(undefined4 *)((int)this + 0x18) = uVar6;
            uVar6 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 *)((int)this + 0x1c) = uVar6;
            FUN_008f3d90(this);
          }
          pvVar7 = FUN_008f2f80((int)this);
          iVar5 = *(int *)((int)this + 0x28);
          param_1 = pvVar7;
          while (iVar5 == 2) {
            if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
              **(undefined2 **)((int)this + 0x38) = 0;
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
            }
            FUN_008f3d90(this);
            iVar5 = *(int *)((int)this + 0x28);
          }
          if (*(int *)((int)this + 0x28) == 10) {
            uVar6 = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
            *(undefined4 *)((int)this + 0x14) = uVar6;
            uVar6 = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
            *(undefined4 *)((int)this + 0x18) = uVar6;
            uVar6 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 *)((int)this + 0x1c) = uVar6;
            FUN_008f3d90(this);
            FUN_008f4290(this);
            puVar8 = *(undefined4 **)((int)pvVar3 + 0x38);
            if (puVar8 < *(undefined4 **)((int)pvVar3 + 0x3c)) {
              *(undefined4 **)((int)pvVar3 + 0x38) = puVar8 + 1;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = pvVar7;
              }
            }
            else {
              FUN_00899480((void *)((int)pvVar3 + 0x34),puVar8,&param_1);
            }
          }
          else {
            FUN_008f2f10(this,0x23b000b);
            if ((_DAT_01667b08 & 1) == 0) {
              _DAT_01667b08 = _DAT_01667b08 | 1;
            }
            puVar8 = (undefined4 *)((int)this + 4);
            FUN_008f35d0(puVar8);
            psVar2 = (short *)*puVar8;
            if ((psVar2 < *(short **)((int)this + 8)) && (*psVar2 == 0x3b)) {
              *puVar8 = psVar2 + 1;
            }
            FUN_008f4290(this);
          }
          goto LAB_008f9581;
        }
      }
      FUN_008f2f10(this,0x23b0024);
      if ((_DAT_01667b08 & 1) == 0) {
        _DAT_01667b08 = _DAT_01667b08 | 1;
      }
      puVar8 = (undefined4 *)((int)this + 4);
      FUN_008f35d0(puVar8);
      psVar2 = (short *)*puVar8;
      if ((psVar2 < *(short **)((int)this + 8)) && (*psVar2 == 0x3b)) {
        *puVar8 = psVar2 + 1;
      }
      iVar5 = *(int *)((int)this + 0x28);
      while (iVar5 == 2) {
        if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
          **(undefined2 **)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
        }
        FUN_008f3d90(this);
        iVar5 = *(int *)((int)this + 0x28);
      }
    }
    else {
      puVar8 = FUN_008f61f0(this,pvVar3);
      if (puVar8 == (undefined4 *)0x0) {
        FUN_008f2f10(this,0x23b000a);
        puVar8 = (undefined4 *)((int)this + 4);
        FUN_008f3640(puVar8,(short *)&DAT_01439ac4);
        psVar2 = (short *)*puVar8;
        if ((psVar2 < *(short **)((int)this + 8)) && (*psVar2 == 0x7d)) {
          *puVar8 = psVar2 + 1;
        }
        iVar5 = *(int *)((int)this + 0x28);
        while (iVar5 == 2) {
          if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
            **(undefined2 **)((int)this + 0x38) = 0;
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
          }
          FUN_008f3d90(this);
          iVar5 = *(int *)((int)this + 0x28);
        }
        FUN_008f3d90(this);
      }
      else {
        uVar6 = FUN_008f8e00(this,(int)puVar8);
        if ((char)uVar6 == '\0') {
          puVar8 = (undefined4 *)((int)this + 4);
          FUN_008f3640(puVar8,(short *)&DAT_01439ac4);
          psVar2 = (short *)*puVar8;
          if ((psVar2 < *(short **)((int)this + 8)) && (*psVar2 == 0x7d)) {
            *puVar8 = psVar2 + 1;
          }
          iVar5 = *(int *)((int)this + 0x28);
          while (iVar5 == 2) {
            if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
              **(undefined2 **)((int)this + 0x38) = 0;
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
            }
            FUN_008f3d90(this);
            iVar5 = *(int *)((int)this + 0x28);
          }
          FUN_008f3d90(this);
        }
        else {
          iVar5 = *(int *)((int)this + 0x28);
          while (iVar5 == 2) {
            if (*(undefined2 **)((int)this + 0x38) != *(undefined2 **)((int)this + 0x3c)) {
              **(undefined2 **)((int)this + 0x38) = 0;
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x38);
            }
            FUN_008f3d90(this);
            iVar5 = *(int *)((int)this + 0x28);
          }
        }
      }
    }
LAB_008f9581: ;
    iVar5 = *(int *)((int)this + 0x28);
  } while( true );
}
#undef _DAT_01667b08

// FUN_008f95c0 @ 0x008f95c0
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 0.0: ; */
float10 FUN_008f95c0_ghidra(float *param_1, double param_2_, int param_3)
{
  ghidra_unimplemented("FUN_008f95c0_ghidra");
  return (float10)0;
}
#if 0
  switch(param_1[1]) {
  case 0.0:
    return (float10)*param_1 * (float10)param_2;
  case 1.4013e-45:
  case 2.8026e-45:
    return (float10)*param_1;
  case 4.2039e-45:
    return (float10)*param_1 * (float10)12.0;
  case 5.60519e-45:
    return (float10)*param_1 * (float10)28.346401;
  case 7.00649e-45:
    return (float10)*param_1 * (float10)2.83464;
  case 8.40779e-45:
    return (float10)*param_1 * (float10)72.0;
  case 9.80909e-45:
    return (float10)*(float *)(param_3 + 4) * (float10)*param_1;
  case 1.12104e-44:
    return (float10)*(float *)(param_3 + 8) * (float10)*param_1;
  case 1.26117e-44:
    return (float10)*param_1 * (float10)param_2 * (float10)0.01;
  default:
    return (float10)0;
  }
#endif
