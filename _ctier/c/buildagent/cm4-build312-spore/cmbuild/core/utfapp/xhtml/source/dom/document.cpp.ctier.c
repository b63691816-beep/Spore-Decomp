/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00404480 @ 0x00404480 (SporeApp(V2).c:7359)
undefined4 FUN_00404480(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1 + 7U & 0xfffffff8;
  if (((param_2 != '\0') &&
      ((int)(*(int *)((int)this + 8) - (*(int *)((int)this + 0xc) + uVar2)) < 0)) &&
     (uVar3 = AllocateNewBlock(this,uVar2), (uVar3 & 0xff) == 0)) {
    return 0;
  }
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + uVar2;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0xc);
  return uVar1;
}

// FUN_008e26e0 @ 0x008e26e0 (SporeApp(V2).c:775621)
undefined4 * FUN_008e26e0(void *this, short *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  short sVar1;
  void *this_00;
  short *psVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_2 == -1) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    param_2 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  }
  if (param_3 != '\0') {
    param_1 = FUN_008e25d0(this,param_1,param_2);
  }
  if (param_1 != (short *)0x0) {
    if (((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x20 < 0) &&
       (uVar3 = AllocateNewBlock((void *)((int)this + 8),0x20), (char)uVar3 == '\0')) {
      return (undefined4 *)0x0;
    }
    this_00 = *(void **)((int)this + 0x14);
    *(int *)((int)this + 0x14) = (int)this_00 + 0x20;
    *(int *)((int)this + 0x18) = (int)this_00 + 0x20;
    if (this_00 == (void *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar4 = FUN_008e55d0(this_00,this,param_1,param_2);
    return puVar4;
  }
  return (undefined4 *)0x0;
}

// FUN_008e2810 @ 0x008e2810 (SporeApp(V2).c:775709) [code_label]
void * FUN_008e2810(int param_1)
{
  extern uint LAB_008e2847();
  ushort uVar1;
  void *pvVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(ushort **)((int)pvVar2 + 0x34);
    puVar5 = &DAT_013f8f4c;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008e2847: ;
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008e284c;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008e2847;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008e284c: ;
    if (iVar4 == 0) {
      pvVar2 = (void *)FUN_008e4480(pvVar2,(ushort *)L"body",0);
      return pvVar2;
    }
  }
  return pvVar2;
}

// FUN_008e2890 @ 0x008e2890 (SporeApp(V2).c:775764) [vcall_this]
void FUN_008e2890(int param_1)
{
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
                    // WARNING: Could not recover jumptable at 0x008e28a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x40) + 0x2c))((void *)(*(int *)(param_1 + 0x40)));
    return;
  }
  return;
}

// FUN_008e29e0 @ 0x008e29e0 (SporeApp(V2).c:775863)
uint FUN_008e29e0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x100);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x100)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if ((param_1 == '\0') || (*(char *)(puVar1 + 3) != '\0')) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_008e2c10 @ 0x008e2c10 (SporeApp(V2).c:776013)
undefined4 * FUN_008e2c10(void *this, wchar_t *param_1, undefined4 *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  
  if (param_4 != '\0') {
    param_1 = FUN_008e25d0(this,param_1,-1);
  }
  if (param_1 == (wchar_t *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_DAT_0154c5f8);
  if (iVar1 == 0) {
    if ((-1 < (*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x48) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 8),0x48), (char)uVar2 != '\0')) {
      this_00 = *(undefined4 **)((int)this + 0x14);
      *(undefined4 **)((int)this + 0x14) = this_00 + 0x12;
      *(undefined4 **)((int)this + 0x18) = this_00 + 0x12;
      if (this_00 != (undefined4 *)0x0) {
        FUN_008e5370(this_00,this,9,param_1);
        *this_00 = &PTR_FUN_01436da8;
        goto LAB_008e2d85;
      }
    }
  }
  else {
    iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_object_0154c5f4);
    if (iVar1 == 0) {
      pvVar3 = (void *)FUN_008e2540(0x44,(void *)((int)this + 8));
      if (pvVar3 != (void *)0x0) {
        this_00 = FUN_008e2b60(pvVar3,this,param_1);
        goto LAB_008e2d85;
      }
    }
    else {
      iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_form_0154c5f0);
      if (iVar1 == 0) {
        pvVar3 = (void *)FUN_008e2540(0x48,(void *)((int)this + 8));
        if (pvVar3 != (void *)0x0) {
          this_00 = FUN_008e2990(pvVar3,this,param_1);
          goto LAB_008e2d85;
        }
      }
      else {
        iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_input_0154c5ec);
        if ((((iVar1 == 0) ||
             (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_button_0154c5e8), iVar1 == 0)) ||
            (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_select_0154c5e4), iVar1 == 0)) ||
           (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_textarea_0154c5e0), iVar1 == 0)) {
          pvVar3 = (void *)FUN_008e2540(0x50,(void *)((int)this + 8));
          if (pvVar3 != (void *)0x0) {
            this_00 = FUN_008e2960(pvVar3,this,param_1);
            goto LAB_008e2d85;
          }
        }
        else {
          pvVar3 = (void *)FUN_008e2540(0x44,(void *)((int)this + 8));
          if (pvVar3 != (void *)0x0) {
            this_00 = FUN_008e4940(pvVar3,this,param_1);
LAB_008e2d85: ;
            if (this_00 != (undefined4 *)0x0) {
              for (; param_3 != 0; param_3 = param_3 + -1) {
                puVar4 = FUN_008e2650(this,(short *)*param_2,(short *)param_2[1],param_4);
                FUN_008e4380(this_00,(int)puVar4);
                param_2 = param_2 + 2;
              }
            }
            return this_00;
          }
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_008e2dd0 @ 0x008e2dd0 (SporeApp(V2).c:776096)
undefined4 * FUN_008e2dd0(void *this, short *param_1)
{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  *(undefined ***)this = &PTR_FUN_01436d94;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01436ddc;
  FUN_00928cd0((void *)((int)this + 8),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  uVar2 = FUN_008fe480();
  *(undefined4 *)((int)this + 0x34) = uVar2;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  iVar1 = (int)this + 0x68;
  *(int *)((int)this + 0x60) = iVar1;
  *(int *)((int)this + 0x54) = iVar1;
  *(int *)((int)this + 0x50) = iVar1;
  *(int *)((int)this + 0x58) = (int)this + 0xa8;
  iVar1 = (int)this + 0xc0;
  *(int *)((int)this + 0xb8) = iVar1;
  *(int *)((int)this + 0xac) = iVar1;
  *(int *)((int)this + 0xa8) = iVar1;
  *(int *)((int)this + 0xb0) = (int)this + 0x100;
  iVar1 = (int)this + 0x100;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x120;
  *(int *)((int)this + 0x118) = iVar1;
  *(int *)((int)this + 0x10c) = iVar1;
  *(int *)((int)this + 0x108) = iVar1;
  *(int *)((int)this + 0x110) = (int)this + 0x31c;
  FUN_00928b00((void *)((int)this + 8),0,0,0,0,0);
  if (param_1 != (short *)0x0) {
    pvVar3 = FUN_008e25d0(this,param_1,-1);
    *(void **)((int)this + 0x48) = pvVar3;
  }
  return this;
}

// FUN_008e3380 @ 0x008e3380 (SporeApp(V2).c:776390) [ci_lift, frame, regvars, vcall_this]
void FUN_008e3380_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x78);
  bool bVar1;
  int iVar2;
  wchar_t *_Str1;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
  wint_t *pwVar5;
  int *piVar6;
  int unaff_EBP;
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [72], 0x68)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  iVar2 = param_1[10];
  if (iVar2 == 6) {
    iVar2 = GetAttrValue(param_1,&DAT_013f36b0);
    if (iVar2 != 0) {
      *(int *)((int)this + 0x4c) = iVar2;
      return;
    }
  }
  else if (iVar2 == 7) {
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) &&
       ((_Str1 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36bc), _Str1 == L"text/css" ||
        ((_Str1 != (wchar_t *)0x0 && (iVar2 = _wcsicmp(_Str1,L"text/css"), iVar2 == 0)))))) {
      local_74 = &_Src_01667bac;
      local_70 = &_Src_01667bac;
      local_6c = &DAT_01667bae;
      (**(code **)(*param_1 + 8))((void *)(param_1), &local_74);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"XHTML/Page/Style/Stylesheet",0);
      if (this_00 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)((int)this + 0x4c);
        if (iVar2 == 0) {
          iVar2 = *(int *)((int)this + 0x48);
        }
        piVar3 = FUN_008f9db0(this_00,iVar2);
      }
      FUN_008f3900(auStack_68,piVar3 + 2,unaff_EBP,local_74);
      uStack_20 = *(undefined4 *)((int)this + 0x44);
      uVar4 = FUN_008f9220(auStack_68,piVar3);
      if ((char)uVar4 == '\0') {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3), 1);
        }
        piVar3 = (int *)0x0;
      }
      FUN_008e42e0(param_1,piVar3);
      FUN_008e2ed0((int)auStack_68);
      if ((2 < (int)((int)local_70 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
        FUN_00f47380(unaff_EBP);
        return;
      }
    }
  }
  else if (iVar2 == 8) {
    pwVar5 = (wint_t *)GetAttrValue(param_1,&DAT_013f36b0);
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) &&
       (((bVar1 = FUN_008e2580(param_1), bVar1 || (bVar1 = FUN_008e2580(param_1), bVar1)) &&
        (FUN_008e42e0(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)))) {
      FUN_008e3100(this,pwVar5,0,param_1[0xb],1,param_2);
    }
  }
  else if (iVar2 == 9) {
    pwVar5 = (wint_t *)GetAttrValue(param_1,(ushort *)&DAT_01436bf8);
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) && (FUN_008e42e0(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)) {
      FUN_008e3100(this,pwVar5,1,param_1[0xb],0,param_2);
      return;
    }
  }
  else {
    if (param_1[6] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = param_1 + 5;
      }
      if (piVar3 == piVar6) break;
      iVar2 = Type_0b52a0((int)piVar3);
      if (iVar2 == 1) {
        FUN_008e3380(this,piVar3,param_2);
      }
      if (piVar3[1] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar3[1] + -4);
      }
    }
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef auStack_68
#undef uStack_20

// FUN_008e3600 @ 0x008e3600 (SporeApp(V2).c:776502)
void FUN_008e3600(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    FUN_008e3380(this,*(int **)((int)this + 0x40),param_1);
  }
  return;
}

// EA_XHTML_DOM_Document_GetStylesheets @ 0x008e3660 (SporeApp(V2).c:776539) [ci_lift, code_label, regvars, stackref, vcall_this]
void EA_XHTML_DOM_Document_GetStylesheets_ghidra(void *this, void *param_1)
{
  extern uint LAB_008e37a9();
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  
  if (*(int *)((int)param_1 + 0x28) == 7) {
    piVar2 = (int *)EA_XHTML_DOM_Element_GetResource((int)param_1);
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x23faacf), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
      piVar1 = *(int **)((int)this + 0x54);
      if (piVar1 < *(int **)((int)this + 0x58)) {
        *(int **)((int)this + 0x54) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar2;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        sym_1_DoInsertValue_0ba280((void *)((int)this + 0x50),piVar1,(int *)&stack0x00000000);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return;
      }
    }
  }
  else if (*(int *)((int)param_1 + 0x28) == 8) {
    pwVar3 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36a8);
    if ((((pwVar3 == L"stylesheet") ||
         (((pwVar3 != (wchar_t *)0x0 && (iVar4 = _wcsicmp(pwVar3,L"stylesheet"), iVar4 == 0)) ||
          (pwVar3 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36bc), pwVar3 == L"text/css")))) ||
        ((pwVar3 != (wchar_t *)0x0 && (iVar4 = _wcsicmp(pwVar3,L"text/css"), iVar4 == 0)))) &&
       ((piVar2 = (int *)EA_XHTML_DOM_Element_GetResource((int)param_1), piVar2 != (int *)0x0 &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x23faacf), piVar2 != (int *)0x0)))) {
      (**(code **)*piVar2)((void *)(piVar2));
      sym_1_push_back_0ba7c0((void *)((int)this + 0x50),(int *)&stack0x00000000);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x18) == 0) goto LAB_008e37a9;
    pvVar6 = (void *)(*(int *)((int)param_1 + 0x18) + -4);
    while( true ) {
      if (param_1 == (void *)0xffffffe8) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)((int)param_1 + 0x14);
      }
      if (pvVar6 == pvVar5) break;
      iVar4 = Type_0b52a0((int)pvVar6);
      if (iVar4 == 1) {
        EA_XHTML_DOM_Document_GetStylesheets(this,pvVar6);
      }
      if (*(int *)((int)pvVar6 + 4) == 0) {
LAB_008e37a9: ;
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)(*(int *)((int)pvVar6 + 4) + -4);
      }
    }
  }
  return;
}

// FUN_008e37e0 @ 0x008e37e0 (SporeApp(V2).c:776615)
int FUN_008e37e0(void *param_1)
{
  void *pvVar1;
  
  if (*(char *)((int)param_1 + 0x2c) != '\0') {
    FUN_00e25bd0((void *)((int)param_1 + 0x50),*(int **)((int)param_1 + 0x50),
                 *(int **)((int)param_1 + 0x54));
    FUN_008e2f30((void *)((int)param_1 + 0x50),*(int **)((int)param_1 + 0x54),
                 *(int **)((int)param_1 + 0xa8),*(int **)((int)param_1 + 0xac));
    if (*(void **)((int)param_1 + 0x40) != (void *)0x0) {
      pvVar1 = (void *)FUN_008e4480(*(void **)((int)param_1 + 0x40),(ushort *)L"head",0);
      if (pvVar1 != (void *)0x0) {
        EA_XHTML_DOM_Document_GetStylesheets(param_1,pvVar1);
      }
    }
    *(undefined1 *)((int)param_1 + 0x2c) = 0;
  }
  return (int)param_1 + 0x50;
}
