/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008e4b10 @ 0x008e4b10 (SporeApp(V2).c:777726)
undefined4 FUN_008e4b10(void *this, int *param_1)
{
  int iVar1;
  wint_t *pwVar2;
  int *piVar3;
  wint_t *pwVar4;
  
  pwVar2 = (wint_t *)GetAttrValue(this,(ushort *)PTR_u_action_0154c6ec);
  if ((pwVar2 != (wint_t *)0x0) && (iVar1 = *(int *)((int)this + 0x10), iVar1 != 0)) {
    pwVar4 = *(wint_t **)(iVar1 + 0x4c);
    if (pwVar4 == (wint_t *)0x0) {
      pwVar4 = *(wint_t **)(iVar1 + 0x48);
    }
    piVar3 = FUN_008e3fa0(param_1,pwVar4,pwVar2);
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return (uint)pwVar2 & 0xffffff00;
}

// SetControl @ 0x008e4b60 (SporeApp(V2).c:777748) [ci_lift, unknown_ret, vcall_this]
undefined4 SetControl_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x44);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x44) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_XHTML_DOM_Form_GatherControlValues @ 0x008e4c00 (SporeApp(V2).c:777795) [vcall_this]
void EA_XHTML_DOM_Form_GatherControlValues(void *this, int *param_1, wchar_t *param_2, undefined4 param_3)
{
  char cVar1;
  wchar_t *_Str1;
  wchar_t *_Str2;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(*(int *)((int)this + 0x10) + 0x38);
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((cVar1 != '\0') && (param_1[10] == 0x17)) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6fc);
    _Str2 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
    iVar2 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_0154c718);
    if ((iVar2 == 0) && (iVar2 = _wcsicmp(param_2,_Str2), iVar2 == 0)) {
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1,param_3);
    }
  }
  if (param_1[6] == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_1[6] + -4);
  }
  while( true ) {
    if (param_1 == (int *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 5;
    }
    if (piVar3 == piVar4) break;
    iVar2 = Type_0b52a0((int)piVar3);
    if (iVar2 == 1) {
      EA_XHTML_DOM_Form_GatherControlValues(this,piVar3,param_2,param_3);
    }
    if (piVar3[1] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  return;
}

// FUN_008e4ce0 @ 0x008e4ce0 (SporeApp(V2).c:777845) [code_label, frame, vcall_this]
void FUN_008e4ce0(void *this, int *param_1, undefined *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008e4e45();
  extern uint LAB_008e4e74();
  char cVar1;
  int iVar2;
  wchar_t *_Str1;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((cVar1 == '\0') ||
     (iVar2 = EA_XHTML_DOM_Element_GetAttr(param_1,(ushort *)PTR_u_disabled_0154c6f4), iVar2 != 0))
  goto LAB_008e4e93;
  piVar5 = *(int **)(param_1[4] + 0x38);
  iVar2 = param_1[10];
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  uVar6 = param_3;
  if (iVar2 == 0x17) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6fc);
    if ((_Str1 == (wchar_t *)0x0) ||
       (((iVar2 = _wcsicmp(_Str1,L"text"), iVar2 == 0 ||
         (iVar2 = _wcsicmp(_Str1,L"password"), iVar2 == 0)) ||
        (iVar2 = _wcsicmp(_Str1,L"hidden"), iVar2 == 0)))) goto LAB_008e4e45;
    iVar2 = _wcsicmp(_Str1,L"checkbox");
    if ((iVar2 == 0) || (iVar2 = _wcsicmp(_Str1,L"radio"), iVar2 == 0)) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,&puStack_10);
      if (puStack_10 == puStack_c) goto LAB_008e4e74;
      goto LAB_008e4e5e;
    }
    iVar2 = _wcsicmp(_Str1,L"submit");
    if (iVar2 == 0) {
      puVar3 = (undefined *)GetAttrValue(param_1,(ushort *)PTR_u_value_0154c700);
      iVar2 = GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
      if (((puVar3 == (undefined *)0x0) || (iVar2 == 0)) || (param_1 != *(int **)((int)this + 0x44))
         ) goto LAB_008e4e74;
      goto LAB_008e4e6c;
    }
    iVar2 = _wcsicmp(_Str1,L"file");
    if (iVar2 != 0) {
      _wcsicmp(_Str1,L"image");
    }
  }
  else {
    if ((iVar2 != 0x18) && (iVar2 != 0x1a)) goto LAB_008e4e74;
LAB_008e4e45: ;
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,&puStack_10);
LAB_008e4e5e: ;
    puVar3 = puStack_10;
    iVar2 = GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
LAB_008e4e6c: ;
    (*(code *)param_2)(iVar2,puVar3,uVar6);
  }
LAB_008e4e74: ;
  if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
     (puStack_10 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_10);
  }
LAB_008e4e93: ;
  if (param_1[6] == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_1[6] + -4);
  }
  while( true ) {
    if (param_1 == (int *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 5;
    }
    if (piVar5 == piVar4) break;
    iVar2 = Type_0b52a0((int)piVar5);
    if (iVar2 == 1) {
      FUN_008e4ce0(this,piVar5,param_2,param_3,param_4);
    }
    if (piVar5[1] == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[1] + -4);
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_008e4f00 @ 0x008e4f00 (SporeApp(V2).c:777941)
void FUN_008e4f00(void *this, undefined *param_1, undefined4 param_2)
{
  FUN_008e4ce0(this,this,param_1,param_2,0);
  return;
}

// FUN_008e4f20 @ 0x008e4f20 (SporeApp(V2).c:777950) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008e4f20_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  void *this_01;
  char cVar1;
  undefined2 *puVar2;
  wchar_t *_Str1;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this_00 = param_1;
  piVar4 = *(int **)(*(int *)((int)this + 0x10) + 0x38);
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (cVar1 != '\0') {
    iVar6 = this_00[10];
    if (iVar6 == 0x17) {
      _Str1 = (wchar_t *)GetAttrValue(this_00,(ushort *)PTR_DAT_0154c6fc);
      puVar2 = (undefined2 *)GetAttrValue(this_00,(ushort *)PTR_u_value_0154c700);
      iVar6 = _wcsicmp(_Str1,(wchar_t *)PTR_u_checkbox_0154c714);
      if (iVar6 == 0) {
        iVar6 = GetAttrValue(this_00,(ushort *)PTR_u_checked_0154c704);
        pcVar7 = *(code **)(*piVar4 + 0x1c);
        puVar2 = (undefined2 *)(-(uint)(iVar6 != 0) & (uint)puVar2);
      }
      else {
        iVar6 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_0154c718);
        if (iVar6 == 0) {
          piVar4 = (int *)GetAttrValue(this_00,(ushort *)PTR_DAT_0154c6f8);
          param_1 = piVar4;
          iVar6 = GetAttrValue(this_00,(ushort *)PTR_u_checked_0154c704);
          this_01 = param_2;
          if (((piVar4 != (int *)0x0) && (puVar2 != (undefined2 *)0x0)) &&
             ((FUN_008fbbf0(param_2,&puStack_10,&param_1),
              puStack_10 ==
              *(undefined **)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4) ||
              (iVar6 != 0)))) {
            puVar3 = (undefined4 *)FUN_008fc610(this_01,(int *)&param_1);
            *puVar3 = puVar2;
          }
          goto LAB_008e50cd;
        }
        if (puVar2 == (undefined2 *)0x0) {
          puVar2 = &DAT_013ec468;
        }
        pcVar7 = *(code **)(*piVar4 + 0x1c);
      }
      (*pcVar7)(this_00,puVar2);
    }
    else if (iVar6 == 0x18) {
      puVar2 = (undefined2 *)GetAttrValue(this_00,(ushort *)PTR_u_value_0154c700);
      if (puVar2 == (undefined2 *)0x0) {
        puVar2 = &DAT_013ec468;
      }
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), this_00,puVar2);
    }
    else if (iVar6 == 0x1a) {
      puStack_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      (**(code **)(*this_00 + 8))((void *)(this_00), &puStack_10);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), this_00,this);
      if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
         (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
    }
  }
LAB_008e50cd: ;
  if (this_00[6] == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(this_00[6] + -4);
  }
  while( true ) {
    if (this_00 == (int *)0xffffffe8) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = this_00 + 5;
    }
    if (piVar4 == piVar5) break;
    iVar6 = Type_0b52a0((int)piVar4);
    if (iVar6 == 1) {
      FUN_008e4f20(this,piVar4,param_2);
    }
    if (piVar4[1] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[1] + -4);
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_008e5130 @ 0x008e5130 (SporeApp(V2).c:778055) [frame]
void FUN_008e5130(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  FUN_008e4f20(param_1,param_1,local_20);
  puVar3 = (undefined4 *)*local_1c;
  piVar4 = local_1c;
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = local_1c + 1;
    iVar2 = local_1c[1];
    while (iVar2 == 0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
    puVar3 = (undefined4 *)*piVar4;
  }
  if (puVar3 != (undefined4 *)local_1c[local_18]) {
    do {
      EA_XHTML_DOM_Form_GatherControlValues(param_1,param_1,(wchar_t *)*puVar3,puVar3[1]);
      puVar3 = (undefined4 *)puVar3[2];
      while (puVar3 == (undefined4 *)0x0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar3 = (undefined4 *)*piVar1;
      }
    } while (puVar3 != (undefined4 *)local_1c[local_18]);
  }
  FUN_00693230((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
