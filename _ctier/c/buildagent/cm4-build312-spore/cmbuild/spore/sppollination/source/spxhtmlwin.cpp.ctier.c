/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00623000 @ 0x00623000 (SporeApp(V2).c:283744) [code_label, regvars]
undefined4 FUN_00623000(void *param_1)
{
  extern uint LAB_00623054();
  int iVar1;
  wchar_t *in_EAX;
  wchar_t *pwVar2;
  
  if (param_1 != (void *)0x0) {
    in_EAX = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    if (in_EAX == (wchar_t *)0x0) {
      iVar1 = *(int *)((int)param_1 + 0x28);
      in_EAX = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01521294);
      if ((iVar1 != 0x15) && (iVar1 != 0x16)) {
        pwVar2 = in_EAX;
        if (iVar1 != 0x17) {
LAB_00623054: ;
          return CONCAT31((int3)((uint)pwVar2 >> 8),1);
        }
        if (in_EAX != (wchar_t *)0x0) {
          pwVar2 = (wchar_t *)_wcsicmp(in_EAX,(wchar_t *)PTR_u_hidden_015212c0);
          in_EAX = (wchar_t *)0x0;
          if (pwVar2 != (wchar_t *)0x0) goto LAB_00623054;
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_006230b0 @ 0x006230b0 (SporeApp(V2).c:283806) [frame, vcall_this]
bool FUN_006230b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  int *piVar2;
  bool bVar3;
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  cSPUILayout_cSPUILayout(local_24 + 3);
  bVar3 = false;
  local_24[0] = -0x314922ae;
  local_24[1] = 0x510a95b;
  local_24[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(local_24 + 3,local_24,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(local_24 + 3,0,'\x01');
    bVar3 = piVar2 != (int *)0x0;
    if (bVar3) {
      (**(code **)*piVar2)((void *)(piVar2));
      *param_1 = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
    FUN_00811ad0(local_24 + 3,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00811fe0(local_24 + 3);
  return bVar3;
}
#undef local_24

// FUN_00623280 @ 0x00623280 (SporeApp(V2).c:283912)
void FUN_00623280(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0x8f];
  *param_1 = &PTR_thunk_FUN_0095f990_013fdc38;
  param_1[1] = &PTR_LAB_013fdb18;
  param_1[0x83] = &PTR_LAB_013fdae8;
  param_1[0x84] = &PTR_LAB_013fdad4;
  if (iVar1 != 0) {
    FUN_008e2890(iVar1);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  puVar3 = (undefined4 *)param_1[0x2a3a];
  while (puVar3 != param_1 + 0x2a3a) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  FUN_00993000(param_1);
  return;
}

// FUN_006233f0 @ 0x006233f0 (SporeApp(V2).c:283941) [frame, regvars, vcall_this]
undefined4 FUN_006233f0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *in_EAX;
  int *piVar1;
  wchar_t *pwVar2;
  wchar_t *_Str;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define pwStack_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define pwStack_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define dStack_10 GHIDRA_FVAR(double, 0x10)
  
  local_20 = *(int **)(param_1 + 0xa8e8);
  piVar3 = (int *)(param_1 + 0xa8e8);
  if (local_20 != piVar3) {
    do {
      if (((*(int **)(local_20[2] + 0x44) != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(**(int **)(local_20[2] + 0x44) + 0xc))((void *)(*(int *)(local_20[2] + 0x44)), 0xeeee8218),
          piVar1 != (int *)0x0)) &&
         (in_EAX = (int *)(**(code **)(*piVar1 + 0xfc))((void *)(piVar1), 0), (char)in_EAX != '\0')) break;
      in_EAX = (int *)*local_20;
      local_20 = in_EAX;
    } while (in_EAX != piVar3);
    if (local_20 != piVar3) {
      iVar5 = 0;
      pwVar2 = (wchar_t *)GetAttrValue((void *)local_20[2],(ushort *)PTR_u_tabindex_015212b0);
      piVar1 = local_20;
      while( true ) {
        piVar1 = (int *)*piVar1;
        if (piVar3 == piVar1) {
          piVar1 = (int *)*piVar3;
        }
        if (piVar1 == local_20) break;
        if (iVar5 == 0) {
          if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))((void *)(*(int *)(piVar1[2] + 0x44)), 0xeeee8218);
          }
          pwVar2 = (wchar_t *)GetAttrValue((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
        }
        else {
          _Str = (wchar_t *)GetAttrValue((void *)piVar1[2],(ushort *)PTR_u_tabindex_015212b0);
          if ((_Str != (wchar_t *)0x0) && (pwVar2 != (wchar_t *)0x0)) {
            dStack_10 = wcstod(_Str,&pwStack_18);
            dVar6 = wcstod(pwVar2,&pwStack_14);
            if (dVar6 < dStack_10) {
              pwVar2 = _Str;
              if (*(int **)(piVar1[2] + 0x44) == (int *)0x0) {
                iVar5 = 0;
              }
              else {
                iVar5 = (**(code **)(**(int **)(piVar1[2] + 0x44) + 0xc))((void *)(*(int *)(piVar1[2] + 0x44)), 0xeeee8218);
              }
            }
          }
        }
      }
      in_EAX = piVar3;
      if (iVar5 != 0) {
        piVar3 = (int *)WindowManager();
        uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,iVar5);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_20
#undef pwStack_18
#undef pwStack_14
#undef dStack_10

// FUN_00623570 @ 0x00623570 (SporeApp(V2).c:284017)
void * FUN_00623570(int param_1)
{
  void *pvVar1;
  wchar_t *_Str1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar3 == param_1 + 0x14U) {
      return (void *)0x0;
    }
    pvVar1 = (void *)FUN_008e52f0(uVar3);
    if (pvVar1 != (void *)0x0) {
      iVar2 = *(int *)((int)pvVar1 + 0x28);
      if ((iVar2 == 0x17) || (iVar2 == 0x1b)) {
        _Str1 = (wchar_t *)GetAttrValue(pvVar1,(ushort *)PTR_DAT_01521294);
        if ((_Str1 != (wchar_t *)0x0) &&
           (iVar2 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8), iVar2 == 0)) {
          return pvVar1;
        }
      }
      else if ((iVar2 != 0x15) && (pvVar1 = FUN_00623570((int)pvVar1), pvVar1 != (void *)0x0)) {
        return pvVar1;
      }
    }
    if (*(int *)(uVar3 + 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(uVar3 + 4) - 4;
    }
  } while( true );
}

// FUN_00623610 @ 0x00623610 (SporeApp(V2).c:284060)
uint FUN_00623610(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x18) - 4;
  }
  do {
    if (uVar2 == param_1 + 0x14U) {
      return 0;
    }
    uVar1 = FUN_008e52f0(uVar2);
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 0x28) == 0x15) {
        return uVar1;
      }
      uVar1 = FUN_00623610(uVar1);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    if (*(int *)(uVar2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(uVar2 + 4) - 4;
    }
  } while( true );
}

// FUN_00623660 @ 0x00623660 (SporeApp(V2).c:284097) [frame, vcall_this]
undefined4 FUN_00623660(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = *(int **)(param_1 + 0xa8e8);
  uVar6 = 0;
  if (piVar5 != (int *)(param_1 + 0xa8e8)) {
    do {
      if (((*(int **)(piVar5[2] + 0x44) != (int *)0x0) &&
          (piVar3 = (int *)(**(code **)(**(int **)(piVar5[2] + 0x44) + 0xc))((void *)(*(int *)(piVar5[2] + 0x44)), 0xeeee8218),
          piVar3 != (int *)0x0)) && (cVar2 = (**(code **)(*piVar3 + 0xfc))((void *)(piVar3), 0), cVar2 != '\0')) {
        uVar6 = piVar5[2];
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)(param_1 + 0xa8e8));
    if (uVar6 != 0) {
      while (*(int *)(uVar6 + 0x28) != 0x15) {
        uVar6 = FUN_00ff0420(uVar6);
        if (uVar6 == 0) {
          return 0;
        }
      }
      goto LAB_006236fe;
    }
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  uVar6 = FUN_00623610(iVar1);
  if (uVar6 == 0) {
    return 0;
  }
LAB_006236fe: ;
  piStack_8 = FUN_00623570(uVar6);
  if (piStack_8 == (int *)0x0) {
    return 0;
  }
  uStack_4 = 2;
  uVar4 = (**(code **)(*piStack_8 + 0x24))((void *)(piStack_8), &piStack_8,1);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef piStack_8
#undef uStack_4

// SetFormControlValue @ 0x00623c90 (SporeApp(V2).c:284437) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void SetFormControlValue_ghidra(wchar_t *param_1, wchar_t *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  wchar_t wVar2;
  void *this;
  wchar_t *pwVar3;
  int iVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  int unaff_retaddr;
#define pwStack_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pwStack_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  pwVar9 = param_1;
  pwVar7 = (wchar_t *)0x0;
  if ((*(int **)(param_1 + 0x22) == (int *)0x0) ||
     (pvStack_14 = (void *)(**(code **)(**(int **)(param_1 + 0x22) + 0xc))((void *)(*(int *)(param_1 + 0x22)), 0x4c058d5),
     pwVar6 = param_2, pvStack_14 == (void *)0x0)) {
    SetFormControlValue_0b1fd0(pwVar9);
    return;
  }
  if (param_2 != (wchar_t *)0x0) {
    param_2 = (wchar_t *)0x0;
    param_1 = (wchar_t *)0x0;
    pwVar8 = pwVar6;
    do {
      wVar2 = *pwVar8;
      pwVar8 = pwVar8 + 1;
    } while (wVar2 != L'\0');
    if ((int)pwVar8 - (int)(pwVar6 + 1) >> 1 != 0) {
      pwStack_18 = pwVar9 + 0xc;
      if (*(int *)(pwVar9 + 0xc) == 0) {
        pwVar9 = (wchar_t *)0x0;
      }
      else {
        pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 0xc) + -4);
      }
while (true) {
        if (pwStack_18 == (wchar_t *)0x0) {
          pwVar7 = (wchar_t *)0x0;
        }
        else {
          pwVar7 = pwStack_18 + -2;
        }
        if (pwVar9 == pwVar7) goto LAB_00623e33;
        iVar4 = Type_0b52a0((int)pwVar9);
        if ((iVar4 == 1) && (*(int *)(pwVar9 + 0x14) == 0x19)) {
          pwVar7 = (wchar_t *)GetAttrValue(pwVar9,(ushort *)L"value");
          if (pwVar7 == (wchar_t *)0x0) {
            pwStack_10 = (wchar_t *)&_Src_01667bac;
            puStack_c = &_Src_01667bac;
            puStack_8 = &DAT_01667bae;
            (**(code **)(*(int *)pwVar9 + 8))((void *)(pwVar9), &pwStack_10);
            iVar4 = _wcsicmp(pwStack_10,pwVar6);
            if (iVar4 == 0) {
              param_2 = param_1;
              FUN_00933960((int *)&pwStack_10);
              goto LAB_00623e33;
            }
            FUN_00933960((int *)&pwStack_10);
          }
          else {
            iVar4 = _wcsicmp(pwVar7,pwVar6);
            if (iVar4 == 0) {
              param_2 = param_1;
              goto LAB_00623e33;
            }
          }
          param_1 = (wchar_t *)((int)param_1 + 1);
        }
        if (*(int *)(pwVar9 + 2) == 0) {
          pwVar9 = (wchar_t *)0x0;
        }
        else {
          pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 2) + -4);
        }
}
    }
    iVar4 = *(int *)(pwVar9 + 0xc);
    pwVar6 = (wchar_t *)0xffffffff;
    param_2 = (wchar_t *)0xffffffff;
    while( true ) {
      if (iVar4 == 0) {
        pwVar8 = (wchar_t *)0x0;
      }
      else {
        pwVar8 = (wchar_t *)(iVar4 + -4);
      }
      if (pwVar9 == (wchar_t *)0xffffffe8) {
        pwVar3 = (wchar_t *)0x0;
      }
      else {
        pwVar3 = pwVar9 + 10;
      }
      if (pwVar8 == pwVar3) break;
      if (pwVar6 != (wchar_t *)0xffffffff) goto LAB_00623e33;
      iVar4 = Type_0b52a0((int)pwVar8);
      if (iVar4 == 1) {
        iVar4 = GetAttrValue(pwVar8,(ushort *)L"selected");
        if (iVar4 != 0) {
          param_2 = pwVar7;
        }
        pwVar7 = (wchar_t *)((int)pwVar7 + 1);
        pwVar6 = param_2;
      }
      iVar4 = *(int *)(pwVar8 + 2);
    }
    if (pwVar6 == (wchar_t *)0xffffffff) {
      param_2 = (wchar_t *)0x0;
    }
LAB_00623e33: ;
    this = pvStack_14;
    piVar1 = (int *)((int)pvStack_14 + 4);
    (**(code **)(*(int *)((int)pvStack_14 + 4) + 0xcc))((void *)((int)pvStack_14 + 4), &param_1);
    piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &pwStack_18);
    if (puStack_4 != (undefined4 *)*piVar5) {
      do {
        if (((puStack_4 + -1 != (int *)0x0) &&
            (iVar4 = (**(code **)(puStack_4[-1] + 0xc))(0x4c058cf), iVar4 != 0)) &&
           (unaff_retaddr == *(int *)(iVar4 + 0x888))) {
          OnMenuItemSelected(this,0,iVar4);
          return;
        }
        puStack_4 = (undefined4 *)*puStack_4;
        piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xffffffe4);
      } while (puStack_4 != (undefined4 *)*piVar5);
    }
  }
  return;
}
#undef pwStack_18
#undef pvStack_14
#undef pwStack_10
#undef puStack_c
#undef puStack_8
#undef puStack_4

// FUN_00624080 @ 0x00624080 (SporeApp(V2).c:284578) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00624080_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00624360();
  extern uint LAB_00624369();
  extern uint LAB_0062442a();
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  wchar_t *_Str1;
  wchar_t *pwVar4;
  wchar_t *_Str;
  long lVar5;
  code *pcVar6;
  int **ppiVar7;
  uint uVar8;
  int *piVar9;
  undefined *puVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_EBX;
  int *piVar15;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [10], 0x28)
  
  local_6c = this;
  uVar2 = FUN_00623000(param_1);
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = (int)param_1;
    }
    *piVar3 = (int)this + 0xa6dc;
    piVar3[1] = *(int *)((int)this + 0xa6e0);
    **(int **)((int)this + 0xa6e0) = (int)piVar3;
    *(int **)((int)this + 0xa6e0) = piVar3;
  }
  local_70 = (int *)0x0;
  _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_01521294);
  pwVar4 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_value_01521298);
  _Str = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_u_size_015212a8);
  local_68 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_readonly_015212a4);
  piVar3 = local_70;
  switch(*(undefined4 *)((int)param_1 + 0x28)) {
  case 0x17: ;
    if (_Str1 == (wchar_t *)0x0) goto LAB_00624369;
    iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_button_015212b4);
    if (iVar14 == 0) {
      piVar3 = FUN_00a16f40((int *)&local_70);
      bVar1 = FUN_006230b0(piVar3);
      if (bVar1) {
        if (pwVar4 == (wchar_t *)0x0) {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), &DAT_013ec468);
        }
        else {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
        }
      }
    }
    else {
      iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8);
      if (iVar14 == 0) {
        piVar3 = FUN_00a16f40((int *)&local_70);
        bVar1 = FUN_006230b0(piVar3);
        if (bVar1) {
          if (pwVar4 == (wchar_t *)0x0) {
            (**(code **)(*local_70 + 0x80))((void *)(local_70), L"Submit");
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
          }
          else {
            (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
          }
        }
      }
      else {
        iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_reset_015212bc);
        if (iVar14 == 0) {
          piVar3 = FUN_00a16f40((int *)&local_70);
          bVar1 = FUN_006230b0(piVar3);
          if (bVar1) {
            pcVar6 = *(code **)(*local_70 + 0x80);
            if (pwVar4 == (wchar_t *)0x0) goto LAB_0062442a;
            goto LAB_0062442f;
          }
        }
        else {
          iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_text_015212c4);
          if (iVar14 != 0) goto LAB_00624360;
          piVar3 = (int *)FUN_009512c0();
          puVar11 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar3);
          if (puVar11 == (uint *)0x0) {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            puVar13 = FUN_0098c110(puVar11);
          }
          piVar3 = puVar13 + 0x83;
          piVar12 = (int *)(**(code **)(puVar13[0x83] + 0x10))((void *)(puVar13 + 0x83));
          FUN_00b5f950(&local_70,piVar12);
          uStack_38 = 0x40800000;
          uStack_34 = 0x40800000;
          uStack_30 = 0x40800000;
          uStack_2c = 0x40800000;
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), &uStack_38);
          FUN_009896c0(puVar13,2);
          if (pwVar4 != (wchar_t *)0x0) {
            (**(code **)(puVar13[1] + 0x80))((void *)(puVar13 + 1), pwVar4);
          }
          if (local_6c != (void *)0x0) {
            (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,1);
          }
          if ((_Str != (wchar_t *)0x0) && (lVar5 = wcstol(_Str,(wchar_t **)0x0,0), lVar5 != 0)) {
            (**(code **)(*piVar3 + 0x68))((void *)(piVar3), lVar5);
          }
          (**(code **)(*unaff_EBX + 0xb0))((void *)(unaff_EBX), local_70[0x2997]);
          (**(code **)(*unaff_EBP + 0xac))((void *)(unaff_EBP), 0xffccccee);
        }
      }
    }
    break;
  case 0x18: ;
    iVar14 = GetAttrValue(param_1,(ushort *)PTR_u_multiple_015212ac);
    piVar3 = (int *)0x1;
    if (_Str != (wchar_t *)0x0) {
      local_68 = (int *)wcstol(_Str,(wchar_t **)0x0,0);
      local_64 = (int *)0x1;
      ppiVar7 = &local_68;
      if ((int)local_68 < 2) {
        ppiVar7 = &local_64;
      }
      piVar3 = *ppiVar7;
    }
    if ((iVar14 != 0) || (piVar3 != (int *)0x1)) {
LAB_00624360: ;
      CreateFormControl_0b1240(local_6c,param_1);
LAB_00624369: ;
      if (local_70 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_70 + 4))((void *)(local_70));
      return;
    }
    cSPUILayout_cSPUILayout(aiStack_28 + 4);
    local_68 = (int *)0x0;
    local_60 = (int *)0x7b9fba30;
    local_5c = 0x510a95b;
    local_58 = 0x40464100;
    uVar8 = cSPUILayout_Init(aiStack_28 + 4,(int *)&local_60,'\0',0x5b598fa);
    piVar3 = (int *)0x0;
    if ((char)uVar8 != '\0') {
      piVar12 = cSPUILayout_FindWindowByID(aiStack_28 + 4,0,'\x01');
      FUN_00b5f950(&local_70,piVar12);
      if (local_70 != (int *)0x0) {
        piVar3 = (int *)FUN_00623090((int *)&local_70);
        FUN_00b5f950(&local_68,piVar3);
        piVar3 = local_68;
      }
    }
    FUN_00811ad0(aiStack_28 + 4,'\x01');
    if (piVar3 != (int *)0x0) {
      iVar14 = (**(code **)(*(int *)((int)local_6c + -0x208) + 0x1c))((void *)((int)local_6c + -0x208));
      piVar12 = (int *)((int)param_1 + 0x18);
      piVar3[0x232] = iVar14;
      local_68 = piVar12;
      FUN_00623260(piVar12,(int *)&local_64);
      piVar15 = local_64;
      while( true ) {
        if (*piVar12 == 0) {
          piVar9 = (int *)0x0;
        }
        else {
          piVar9 = (int *)(*piVar12 + -4);
        }
        if (piVar15 == piVar9) break;
        if (piVar15[2] == 0) {
          iVar14 = 0;
        }
        else {
          iVar14 = piVar15[2] + -4;
        }
        iVar14 = Type_0b52a0(iVar14);
        if (iVar14 == 1) {
          if (piVar15[2] == 0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(piVar15[2] + -4);
          }
          if (piVar9[10] == 0x19) {
            puStack_48 = &_Src_01667bac;
            puStack_44 = &_Src_01667bac;
            puStack_40 = &DAT_01667bae;
            puVar10 = (undefined *)GetAttrValue(piVar9,(ushort *)PTR_u_label_0152129c);
            if (puVar10 == (undefined *)0x0) {
              (**(code **)(*piVar9 + 8))((void *)(piVar9), &puStack_48);
              puVar10 = puStack_48;
            }
            piStack_54 = (int *)0xa10d844a;
            uStack_50 = 0x510a95b;
            uStack_4c = 0x40464100;
            iVar14 = FUN_0081b6a0(piVar3,(int *)&piStack_54,0);
            if (iVar14 != 0) {
              (**(code **)(*(int *)(iVar14 + 4) + 0x80))((void *)(iVar14 + 4), puVar10);
            }
            FUN_00933960((int *)&puStack_48);
            piVar12 = local_68;
          }
        }
        if (piVar15[2] == 0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(piVar15[2] + -4);
        }
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    FUN_00811fe0(aiStack_28 + 4);
    break;
  default: ;
    CreateFormControl_0b1240(local_6c,param_1);
    goto LAB_00624899;
  case 0x1a: ;
    local_64 = (int *)GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    piVar3 = (int *)FUN_009512c0();
    puVar11 = FUN_009512d0(0x658,8,"UTFWin/WinXHTML/WinTextEdit",piVar3);
    if (puVar11 == (uint *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = FUN_0098c110(puVar11);
    }
    piVar3 = puVar13 + 0x83;
    piVar12 = (int *)(**(code **)(puVar13[0x83] + 0x10))((void *)(puVar13 + 0x83));
    FUN_00b5f950(&local_70,piVar12);
    aiStack_28[0] = 0x40800000;
    aiStack_28[1] = 0x40800000;
    aiStack_28[2] = 0x40800000;
    aiStack_28[3] = 0x40800000;
    piVar12 = aiStack_28;
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xff);
    FUN_009896c0(puVar13,2);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 2);
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,1);
    }
    (**(code **)(*unaff_ESI + 0xb0))((void *)(unaff_ESI), unaff_EBP[0x2997]);
    (**(code **)(*unaff_EDI + 0xac))((void *)(unaff_EDI), 0xffffffff);
    if ((int *)unaff_EBP[0x29a6] != (int *)0x0) {
      iVar14 = *piVar3;
      uVar2 = (**(code **)(*(int *)unaff_EBP[0x29a6] + 0x10))();
      (**(code **)(iVar14 + 0xe8))(1,uVar2);
    }
    if ((int *)unaff_EBP[0x29a1] != (int *)0x0) {
      iVar14 = *piVar3;
      uVar2 = (**(code **)(*(int *)unaff_EBP[0x29a1] + 0x10))();
      (**(code **)(iVar14 + 0xe8))(0,uVar2);
    }
    SetControl(param_1,piVar12);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"FormControlRef",0);
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13[1] = 0;
      *puVar13 = &PTR_FUN_013fdac0;
      puVar13[2] = param_1;
    }
    (**(code **)(*piVar12 + 0xb8))((void *)(piVar12), 0x344a0b7,puVar13);
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_70 + 0x7c))((void *)(local_70), 2,0);
    }
    break;
  case 0x1b: ;
    if (local_70 != (int *)0x0) {
      local_70 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    bVar1 = FUN_006230b0(&local_70);
    if (bVar1) {
      if (pwVar4 == (wchar_t *)0x0) {
        iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_submit_015212b8);
        if (iVar14 == 0) {
          (**(code **)(*local_70 + 0x80))((void *)(local_70), L"Submit");
          (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a710);
        }
        else {
          iVar14 = _wcsicmp(_Str1,(wchar_t *)PTR_u_reset_015212bc);
          if (iVar14 == 0) {
            pcVar6 = *(code **)(*local_70 + 0x80);
LAB_0062442a: ;
            pwVar4 = L"Reset";
LAB_0062442f: ;
            (*pcVar6)(pwVar4);
            (**(code **)(*unaff_EBX + 0x54))((void *)(unaff_EBX), 0x344a711);
          }
        }
      }
      else {
        (**(code **)(*local_70 + 0x80))((void *)(local_70), pwVar4);
      }
    }
  }
  if (local_70 != (int *)0x0) {
    SetControl(param_1,local_70);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"UI/FormControlRef",0);
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13[1] = 0;
      *puVar13 = &PTR_FUN_013fdac0;
      puVar13[2] = param_1;
    }
    (**(code **)(*local_70 + 0xb8))((void *)(local_70), 0x344a0b7,puVar13);
    iVar14 = GetAttrValue(param_1,(ushort *)PTR_u_disabled_015212a0);
    if (iVar14 != 0) {
      (**(code **)(*unaff_EBP + 0x7c))((void *)(unaff_EBP), 2,0);
    }
    (**(code **)(*unaff_EBP + 0x7c))((void *)(unaff_EBP), 1,0);
    (**(code **)(*(int *)unaff_ESI[0x299f] + 0xd8))(unaff_EDI);
LAB_00624899: ;
    if (local_70 != (int *)0x0) {
      (**(code **)(*local_70 + 4))((void *)(local_70));
    }
  }
  return;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef piStack_54
#undef uStack_50
#undef uStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef aiStack_28
