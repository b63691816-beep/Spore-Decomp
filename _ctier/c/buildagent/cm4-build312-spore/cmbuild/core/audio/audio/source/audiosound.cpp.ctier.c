/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00572020 @ 0x00572020 (SporeApp(V2).c:176325) [ci_lift, regvars, vcall_this]
void FUN_00572020_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536b);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a0,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00572068. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00a12630 @ 0x00a12630 (SporeApp(V2).c:970761)
int FUN_00a12630(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_00a1aef0 @ 0x00a1aef0 (SporeApp(V2).c:981767) [vcall_this]
void FUN_00a1aef0(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  if ((*(byte *)((int)this + 0xce4) & 0x80) == 0) {
    *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x80;
    *(undefined4 *)((int)this + 0xdc) = param_1;
    *(undefined1 *)((int)this + 0x9c) = param_2;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x63e3de7,*(undefined4 *)((int)this + 0x3c),param_1,param_2,this)
    ;
  }
  return;
}

// FUN_00a1b480 @ 0x00a1b480 (SporeApp(V2).c:981972) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a1b480_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a1b515();
  undefined4 stack0xffffffe0;
  char cVar1;
  uint uVar2;
  float unaff_ESI;
  undefined4 uVar3;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [20], 0x18)
  
  (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  uVar2 = *(uint *)((int)this + 0xce4);
  if ((uVar2 & 0x20) != 0) {
LAB_00a1b64f: ;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (-1 < (char)uVar2) {
    if (*(char *)((int)this + 0x9f) != '\0') {
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,0);
      if ((char)uVar2 != '\0') goto LAB_00a1b4f9;
    }
    if ((((*(byte *)((int)this + 0xc0) & 8) != 0) && (5.0 < *(float *)((int)this + 0x324))) &&
       (*(char *)((int)this + 0x9d) == '\0')) {
      uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,1);
      goto LAB_00a1b4f9;
    }
    if (*(int *)((int)this + 0x44) == 0) {
      cVar1 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
      if (cVar1 == '\0') goto LAB_00a1b515;
      cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x10))((void *)(*(int *)((int)this + 0x44)));
      if (cVar1 == '\0') goto LAB_00a1b515;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 0x44) + 0x48))((void *)(*(int *)((int)this + 0x44)));
    if ((char)uVar2 != '\0') {
      uVar3 = *(undefined4 *)((int)this + 0x3c);
      (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)));
      cVar1 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x98ac8996,&stack0xffffffe0);
      if (cVar1 != '\0') {
        *(undefined4 *)((int)this + 0xc98) = uVar3;
      }
      *(undefined1 *)((int)this + 0xcb0) = 1;
      *(undefined4 *)((int)this + 0xcb4) = 0;
      *(undefined4 *)((int)this + 0xcac) = 1;
      (**(code **)(**(int **)((int)this + 0x44) + 0x3c))((void *)(*(int *)((int)this + 0x44)), 0);
      cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,1);
      if (cVar1 != '\0') {
        (**(code **)(**(int **)((int)this + 0x44) + 0x1c))((void *)(*(int *)((int)this + 0x44)), 1);
      }
      (**(code **)(*(int *)this + 0x7c))((void *)(this));
      uVar2 = (**(code **)(*(int *)this + 0x9c))((void *)(this), 0,0,1);
      if ((*(byte *)((int)this + 0xce4) & 0x80) == 0) {
        cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x14))
                          ((void *)(*(int *)((int)this + 0x44)), *(undefined8 *)((int)this + 0xcc8));
        if (cVar1 == '\0') {
LAB_00a1b515: ;
          uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
          return uVar2 & 0xffffff00;
        }
        uVar2 = (**(code **)(**(int **)((int)this + 0x44) + 0x30))((void *)(*(int *)((int)this + 0x44)), 0xba03d0cd,auStack_18);
        if ((char)uVar2 != '\0') {
          uStack_1c = (undefined4)(longlong)ROUND(unaff_ESI);
          *(undefined4 *)((int)this + 0xcd8) = uStack_1c;
        }
        *(undefined4 *)((int)this + 0x324) = 0;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x20;
        goto LAB_00a1b64f;
      }
    }
  }
LAB_00a1b4f9: ;
  return uVar2 & 0xffffff00;
}
#undef uStack_1c
#undef auStack_18

// FUN_00a1b730 @ 0x00a1b730 (SporeApp(V2).c:982098) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
uint FUN_00a1b730_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a1b822();
  extern uint LAB_00a1b839();
  extern uint LAB_00a1b88b();
  extern uint LAB_0120c8b8();
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  piVar3 = (int *)0x0;
  if (piVar2 == (int *)0x0) goto LAB_00a1b839;
  if ((*(byte *)(param_1 + 0x339) & 1) != 0) goto LAB_00a1b88b;
  param_1[0x339] = param_1[0x339] | 1;
  local_10 = (int *)0x0;
  local_4 = 0;
  (**(code **)(*piVar2 + 0x138))((void *)(piVar2), 0x25238ae2,&local_10,0x21407ee);
  FUN_00a10920(param_1 + 0x39,unaff_EDI);
  param_1[0x77d] = 0x3f800000;
  param_1[0x77c] = 0x3f800000;
  param_1[0x77e] = 0;
  param_1[0x778] = 0;
  param_1[0x779] = 0;
  param_1[0x77a] = 0;
  (**(code **)(*piVar2 + 0x184))((void *)(piVar2), param_1 + 0x783,0,0);
  pcVar1 = *(code **)(*param_1 + 0x34);
  param_1[0xc9] = 0;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x1a] = -0x40800000;
  piVar3 = (int *)(*pcVar1)((void *)(param_1));
  if ((char)piVar3 == '\0') {
LAB_00a1b822: ;
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*local_10 + 4))((void *)(local_10));
    }
LAB_00a1b839: ;
    ExceptionList = local_c;
    return (uint)piVar3 & 0xffffff00;
  }
  if ((param_1[0x339] & 0x2000U) == 0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x164))((void *)(piVar2), param_1);
    if ((char)piVar3 == '\0') goto LAB_00a1b822;
    param_1[0x339] = param_1[0x339] | 0x2000;
  }
  piVar2 = piVar3;
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*local_10 + 4))((void *)(local_10));
  }
LAB_00a1b88b: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1b8a0 @ 0x00a1b8a0 (SporeApp(V2).c:982164) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a1b8a0_ghidra(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  undefined4 stack0x00000000;
  double dVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)((int)this + 0xce4) & 0x10) != 0) {
    if ((*(char *)((int)this + 0x9d) != '\0') || (*(int *)((int)this + 0xc90) != 0)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    *(undefined4 *)((int)this + 0x324) = 0;
    *(undefined4 *)((int)this + 0x32c) = 0;
    *(undefined4 *)((int)this + 0x68) = 0xbf800000;
    if (*(int **)((int)this + 0x44) != (int *)0x0) {
      local_c = *(undefined4 *)((int)this + 0x40);
      local_8 = *(undefined4 *)((int)this + 0xe0);
      local_4 = 0x21407ee;
      in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x28))((void *)(*(int *)((int)this + 0x44)), &local_c);
    }
    *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) & 0xffffff5f;
  }
  if ((*(byte *)((int)this + 0xce4) & 0x80) != 0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
    return uVar4 & 0xffffff00;
  }
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((dVar1 == 0.0) && (DAT_016e61a8 != 0)) {
    dVar1 = *(double *)(DAT_016e61a8 + 8);
  }
  piStack_14 = (int *)0x0;
  *(double *)((int)this + 0xcc8) = dVar1 + (double)*(float *)((int)this + 0x328);
  if (*(char *)((int)this + 0xa0) != '\0') {
    cVar2 = (**(code **)(*piVar3 + 0x150))((void *)(piVar3), this,&piStack_14);
    if (cVar2 != '\0') {
      (**(code **)(*piStack_14 + 0xb8))((void *)(piStack_14), this);
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      uVar4 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x98ac8996,&stack0x00000000);
      if ((char)uVar4 != '\0') {
        *(undefined4 *)((int)this + 0xc98) = local_8;
      }
      *(undefined1 *)((int)this + 0xcb0) = 1;
      *(undefined4 *)((int)this + 0xcb4) = 0;
      *(undefined4 *)((int)this + 0xcac) = 1;
      goto LAB_00a1bb6e;
    }
  }
  if (1 < *(int *)((int)this + 0x1e0c)) {
    cVar2 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x56e7c242,&param_1);
    if (cVar2 != '\0') {
      iVar5 = rand();
      param_1 = (float)iVar5 * param_1 * 2.0 * 3.051851e-05 - param_1;
      fStack_10 = 1.0;
      (**(code **)(*(int *)this + 0xac))((void *)(this), 0x71bc3009,&fStack_10);
      *(float *)((int)this + 0x84) = fStack_10 + param_1;
    }
  }
  cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0x66ef9aba);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0xe4dd1818);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0xcd928a9);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
          goto LAB_00a1baff;
        }
        if (((*(byte *)((int)this + 0xce4) & 0x10) != 0) &&
           (*(int **)((int)this + 0x44) != (int *)0x0)) {
          fStack_10 = *(float *)((int)this + 0x40);
          local_c = *(undefined4 *)((int)this + 0xe0);
          local_8 = 0x21407ee;
          (**(code **)(**(int **)((int)this + 0x44) + 0x28))((void *)(*(int *)((int)this + 0x44)), &fStack_10);
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x70))((void *)(this), 0);
  uVar4 = *(uint *)((int)this + 0xce4);
  if (-1 < (char)uVar4) {
    if ((uVar4 & 8) == 0) {
      uVar4 = (**(code **)(*piVar3 + 0x70))((void *)(piVar3), this);
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 8;
    }
LAB_00a1bb6e: ;
    if ((*(byte *)((int)this + 0xce4) & 0x10) == 0) {
      uVar4 = (*(code *)**(undefined4 **)this)((void *)(this));
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x10;
    }
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
LAB_00a1baff: ;
  return uVar4 & 0xffffff00;
}
#undef piStack_14
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a1bba0 @ 0x00a1bba0 (SporeApp(V2).c:982275) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00a1bba0_ghidra(void *this, int param_1, int *param_2)
{
  extern uint LAB_00a1bbd2();
  extern uint LAB_01217358();
  undefined4 stack0x00000000;
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217358;
  local_c = ExceptionList;
  if ((*(uint *)((int)this + 0xce4) & 0x200) != 0) {
    pvVar2 = ExceptionList;
    ExceptionList = &local_c;
    if ((char)param_2 == '\0') {
LAB_00a1bbd2: ;
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar2 >> 8),1);
    }
    goto LAB_00a1bded;
  }
  ExceptionList = &local_c;
  *(int *)((int)this + 0xdc) = param_1;
  if ((*(char *)((int)this + 0x9c) == '\0') && ((char)param_2 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0x9c) = cVar1;
  if (((cVar1 == '\0') && (param_1 == 2)) && ((*(uint *)((int)this + 0xce4) & 0x10) != 0)) {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    pvVar2 = (void *)(**(code **)(*(int *)((int)this + 0xe4) + 0x24))((void *)((int)this + 0xe4), 0xaeb34f7,&param_2);
    if ((((char)pvVar2 != '\0') && ((char)param_2 != '\0')) && (*(char *)((int)this + 0x9d) == '\0')
       ) goto LAB_00a1bbd2;
  }
  *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x280;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      if (*(char *)((int)this + 0xcd5) != '\0') {
        (**(code **)(*piVar3 + 0x168))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x170))((void *)(piVar3), (int)this + 4);
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) & 0xffffdfff;
        local_c = (void *)0x0;
        cVar1 = (**(code **)(*piVar3 + 0x94))
                          ((void *)(piVar3), *(undefined4 *)((int)this + 0x38),*(undefined4 *)((int)this + 0x3c),
                           *(undefined4 *)((int)this + 0xf0),(int)this + 0xa8,&stack0x00000000);
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x14))((void *)(param_2), 0);
        }
        uStack_4 = 0xffffffff;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
      }
      if ((*(int *)((int)this + 0xdc) == 0) && (*(char *)((int)this + 0xcd5) != '\0'))
      goto LAB_00a1bd3d;
    }
    (**(code **)(*piVar3 + 0x128))((void *)(piVar3), 0x3a129e8,*(undefined4 *)((int)this + 0x3c),0,0,0);
  }
LAB_00a1bd3d: ;
  if ((*(byte *)((int)this + 0xce4) & 0x10) != 0) {
    cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,1);
    if (cVar1 == '\0') {
      iVar4 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0xe8ab99b9,&param_1);
      if ((((char)iVar4 != '\0') && (*(char *)((int)this + 0x9c) == '\0')) &&
         (((*(char *)((int)this + 0xa0) != '\0' &&
           ((iVar4 = *(int *)((int)this + 0xc90), iVar4 != 0 &&
            ((*(byte *)(iVar4 + 0xce4) & 0x20) != 0)))) ||
          ((*(byte *)((int)this + 0xce4) & 0x20) != 0)))) {
        *(int *)((int)this + 0xca8) = param_1;
        *(undefined1 *)((int)this + 0xcb0) = 1;
        *(undefined4 *)((int)this + 0xcb4) = 0;
        *(undefined4 *)((int)this + 0xcac) = 5;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x40;
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
  }
LAB_00a1bded: ;
  uVar5 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  ExceptionList = local_c;
  return uVar5;
}

// FUN_00a1c290 @ 0x00a1c290 (SporeApp(V2).c:982424) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00a1c290_ghidra(undefined4 *param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  
  if ((int *)param_1[0x324] == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)param_1[0x324] + 0xbc))(param_1);
  if ((*(byte *)(param_1 + 0x339) & 0x10) == 0) {
    uVar1 = (**(code **)*param_1)((void *)(param_1));
    param_1[0x339] = param_1[0x339] | 0x10;
  }
  if ((*(byte *)(param_1 + 0x339) & 8) == 0) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    uVar1 = (**(code **)(*piVar2 + 0x70))((void *)(piVar2), param_1);
    param_1[0x339] = param_1[0x339] | 8;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00a1c2f0 @ 0x00a1c2f0 (SporeApp(V2).c:982453) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00a1c2f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012181e8();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffd8;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_EBX;
  int iVar5;
  int *unaff_ESI;
  int *unaff_EDI;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012181e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = EA_Audio_GetSystemAT();
  if (local_1c == 0) {
    ExceptionList = local_c;
    return 0;
  }
  iVar5 = param_1[0x10];
  if (iVar5 == 0) {
    iVar5 = param_1[0xe];
  }
  piVar4 = param_1 + 0x38;
  cVar1 = (**(code **)(param_1[0x39] + 0x2c))((void *)(param_1 + 0x39), 0x6610c2bd);
  if ((cVar1 != '\0') ||
     (uVar2 = (**(code **)(*unaff_EDI + 0x178))((void *)(unaff_EDI), iVar5,piVar4), (char)uVar2 != '\0')) {
    local_c = (void *)0x0;
    uVar2 = (**(code **)(*unaff_EDI + 0x180))((void *)(unaff_EDI), *piVar4,&stack0xffffffd8);
    if ((char)uVar2 != '\0') {
      local_1c = *piVar4;
      uStack_18 = 0x21407ee;
      iStack_20 = iVar5;
      (**(code **)(_DAT_00000000 + 0x28))(&iStack_20);
      (**(code **)(*unaff_EBX + 0x38))((void *)(unaff_EBX), param_1 + 0x39);
      iVar5 = *unaff_ESI;
      uVar3 = (**(code **)(*param_1 + 0x54))((void *)(param_1));
      (**(code **)(iVar5 + 0x24))(uVar3);
      uVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      if ((char)uVar2 != '\0') {
        piVar4 = FUN_00ac9480(param_1 + 0x11,(int *)&stack0xffffffd8);
        ExceptionList = pvStack_14;
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
    }
  }
  ExceptionList = pvStack_14;
  return uVar2 & 0xffffff00;
}
#undef iStack_20
#undef local_1c
#undef uStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00a1c460 @ 0x00a1c460 (SporeApp(V2).c:982514) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
undefined1 FUN_00a1c460_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01218222();
  int *piVar1;
  char cVar2;
  int **ppiVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_EBX;
  int *this;
  uint unaff_EDI;
  int *piVar7;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218222;
  pvStack_c = ExceptionList;
  ppiStack_34 = &local_28;
  piStack_38 = &local_24;
  ExceptionList = &pvStack_c;
  local_20 = param_1;
  cVar2 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x48))((void *)(param_1 + 0xe4), 0x3da0a727);
  if (cVar2 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  if (unaff_EDI == 0) {
    ExceptionList = pvStack_18;
    return 1;
  }
  do {
    if (unaff_EDI < 2) {
      ExceptionList = pvStack_18;
      return 0;
    }
    piVar1 = *ppiStack_34;
    piVar7 = ppiStack_34[1];
    piVar6 = (int *)0x0;
    if (piVar1 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    if (piVar7 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    ppiVar3 = ppiStack_34 + 2;
    uVar5 = 0;
    if (unaff_EDI != 2) {
      piVar6 = ppiStack_34[2];
      ppiVar3 = ppiStack_34 + 3;
      uVar5 = unaff_EDI - 3;
      if ((uVar5 != 0) && (*ppiVar3 == (int *)0x0)) {
        ppiVar3 = ppiStack_34 + 4;
        uVar5 = unaff_EDI - 4;
      }
    }
    unaff_EDI = uVar5;
    ppiStack_34 = ppiVar3;
    this = (int *)0x0;
    local_28 = (int *)0x0;
    uStack_10 = 0;
    if ((piVar6 != (int *)0x0) &&
       (cVar2 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x44))((void *)(param_1 + 0xe4), piVar6,&local_24,&local_20),
       cVar2 != '\0')) {
      puStack_1c = FUN_00a171e0(0x38c);
      GHIDRA_PART(uchar, uStack_10, 0) = 1;
      if (puStack_1c == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00a173f0(puStack_1c,iStack_2c);
      }
      uStack_10 = (uint)GHIDRA_PART(uint3, uStack_10, 1) << 8;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
        this = piVar6;
        local_28 = piVar6;
      }
      FUN_00a171c0(this,local_20,local_24 / 2);
      (**(code **)(*this + 0x2c))((void *)(this), 1);
    }
    piStack_38 = (int *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),2);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    piVar6 = piStack_38;
    if (piStack_38 != (int *)0x0) {
      piStack_38 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar2 = (**(code **)(*piVar4 + 0xe4))((void *)(piVar4), piVar7,&piStack_38);
    if (cVar2 == '\0') {
      (*(code *)(*ppiStack_34)[0x2d])((void *)(ppiStack_34), piVar1,piVar7,this);
    }
    else {
      piVar7 = unaff_EBX;
      if (this != (int *)0x0) {
        FUN_00a37080(this,unaff_EBX);
        (**(code **)(*this + 0x10))((void *)(this));
        piVar7 = unaff_EBX;
        if ((this != unaff_EBX) && ((**(code **)*this)((void *)(this)), piVar7 = this, unaff_EBX != (int *)0x0)) {
          (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
        }
      }
      cVar2 = (*(code *)ppiStack_34[1][6])(piVar1,piVar7);
      unaff_EBX = piVar7;
      if (cVar2 == '\0') {
        (**(code **)(*piStack_38 + 0x2c))((void *)(piStack_38), 0);
        uStack_10 = uStack_10 & 0xffffff00;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
        }
        uStack_10 = 0xffffffff;
        if (this == (int *)0x0) {
          ExceptionList = pvStack_18;
          return 0;
        }
        (**(code **)(*this + 4))((void *)(this));
        ExceptionList = pvStack_18;
        return 0;
      }
    }
    uStack_10 = uStack_10 & 0xffffff00;
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
    }
    uStack_10 = 0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    param_1 = iStack_2c;
  } while (unaff_EDI != 0);
  ExceptionList = pvStack_18;
  return 1;
}
#undef piStack_38
#undef ppiStack_34
#undef iStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_1c
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a1c710 @ 0x00a1c710
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ fVar6 = FUN_00a1b020((float)(param_1 + 0x325)); */
void FUN_00a1c710_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00a1c710_ghidra");
}
#if 0
  float *pfVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  float *pfVar5;
  float unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float unaff_retaddr;
  undefined4 uVar10;
  int iVar11;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float *pfStack_58;
  float fStack_54;
  float fStack_50;
  float *pfStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_18;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  pfVar1 = (float *)(param_1 + 0xcb);
  uStack_3c = 0x893f8476;
  uStack_40 = 0xa1c72e;
  uStack_38 = pfVar1;
  cVar2 = (**(code **)(*(int *)param_1[0x11] + 0x30))();
  if (cVar2 == '\0') {
    *pfVar1 = *pfVar1 + unaff_retaddr;
  }
  uStack_40 = 1;
  uStack_44 = 0xffffffff;
  uStack_48 = 0xa1c74d;
  uVar3 = (**(code **)(*param_1 + 0x20))();
  uStack_38 = (float *)CONCAT13(uVar3,(undefined3)uStack_38);
  uStack_48 = uStack_4;
  pfStack_4c = (float *)0xa1c75f;
  (**(code **)(*param_1 + 0x78))();
  if ((char)uStack_4 != '\0') {
    fStack_50 = 1.4857065e-38;
    (**(code **)(*param_1 + 0x5c))();
  }
  if ((((param_1[0x339] & 0x400U) != 0) && (-1 < (char)param_1[0x339])) &&
     ((float)param_1[0x334] <= (float)param_1[0xc9])) {
    pfStack_4c = (float *)0x0;
    fStack_50 = 0.0;
    fStack_54 = 1.4857135e-38;
    (**(code **)(*param_1 + 0x80))();
  }
  if ((((char)param_1[0x335] != '\0') && ((*(byte *)(param_1 + 0x339) & 0x80) == 0)) &&
     ((int *)param_1[0x11] != (int *)0x0)) {
    pfStack_4c = &fStack_8;
    fStack_50 = -2.2043163e+11;
    fStack_54 = 1.4857194e-38;
    cVar2 = (**(code **)(*(int *)param_1[0x11] + 0x30))();
    if (cVar2 != '\0') {
      pfStack_4c = (float *)&stack0xffffffcc;
      fStack_50 = -6.482883e+24;
      fStack_54 = 1.4857229e-38;
      (**(code **)(param_1[1] + 0x10))();
      if (fStack_8 <= unaff_EDI) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = fStack_8 - unaff_EDI;
      }
      if (fVar7 <= *pfVar1) {
        pfStack_4c = (float *)0x0;
        fStack_50 = 0.0;
        fStack_54 = 1.48573e-38;
        (**(code **)(*param_1 + 0x80))();
      }
    }
  }
  fVar7 = (float)param_1[0x77d];
  if (fVar7 != (float)param_1[0x77c]) {
    fStack_8 = (float)param_1[0x77c] - fVar7;
    if (fStack_8 < 0.0) {
      fVar9 = -1.0;
    }
    else {
      fVar9 = 1.0;
    }
    fStack_8 = ABS(fStack_8);
    fVar8 = (float)param_1[0x77e] * fStack_c;
    if (fStack_8 < (float)param_1[0x77e] * fStack_c) {
      fVar8 = fStack_8;
    }
    param_1[0x77d] = (int)(fVar8 * fVar9 + fVar7);
  }
  if ((((param_1[0x339] & 0x800U) != 0) && ((float)param_1[0x77d] == 0.0)) && (param_1[0x11] != 0))
  {
    param_1[0x339] = param_1[0x339] & 0xfffff7ff;
    pfStack_4c = (float *)0x1;
    fStack_50 = 1.4857549e-38;
    (**(code **)(*(int *)param_1[0x11] + 0x1c))();
  }
  fVar7 = (float)param_1[0x77d];
  fStack_8 = (float)param_1[0x19];
  pfStack_4c = (float *)0xa1c8e9;
  fVar6 = FUN_00a1b020((float)(param_1 + 0x325));
  fVar7 = (float)(fVar6 * (float10)fStack_8 * (float10)fVar7);
  if (((*(byte *)(param_1 + 0x30) & 8) == 0) || (*(byte *)(param_1 + 0x30) == 0xf)) {
    pfStack_4c = (float *)fStack_8;
    fStack_50 = 1.4857652e-38;
    fStack_8 = fVar7;
    cVar2 = (**(code **)(*param_1 + 0x88))();
    iVar11 = *param_1;
    fStack_50 = 0.0;
    if (cVar2 == '\0') {
      fStack_54 = 2.8026e-45;
      pfStack_58 = (float *)0xa1c95f;
      cVar2 = (**(code **)(iVar11 + 0x20))();
      fVar7 = fStack_8;
      if (cVar2 != '\0') {
        pfStack_4c = (float *)0x1;
        fStack_50 = 0.0;
        fStack_54 = 2.8026e-45;
        pfStack_58 = (float *)0x0;
        uStack_5c = 0xa1c978;
        (**(code **)(*param_1 + 0x1c))();
        fVar7 = fStack_8;
      }
    }
    else if (*(char *)((int)param_1 + 0x9d) == '\0') {
      fStack_54 = 4.2039e-45;
      pfStack_58 = (float *)0xa1c956;
      (**(code **)(iVar11 + 0x80))();
      fVar7 = fStack_8;
    }
    else {
      fStack_54 = 2.8026e-45;
      pfStack_58 = (float *)0xa1c931;
      cVar2 = (**(code **)(iVar11 + 0x20))();
      fVar7 = fStack_8;
      if (cVar2 == '\0') {
        pfStack_4c = (float *)0x1;
        fStack_50 = 0.0;
        fStack_54 = 2.8026e-45;
        pfStack_58 = (float *)0x1;
        uStack_5c = 0xa1c94a;
        (**(code **)(*param_1 + 0x1c))();
        fVar7 = fStack_8;
      }
    }
  }
  fStack_8 = fVar7;
  if (((int *)param_1[0x11] != (int *)0x0) && (uStack_3c._3_1_ == '\0')) {
    fVar7 = (float)param_1[0x1a];
    if (fStack_8 != fVar7) {
      uStack_38 = (float *)param_1[0x18];
      if ((0.0 < (float)uStack_38) && (0.0 <= fVar7)) {
        fVar9 = ABS(fStack_8 - fVar7);
        if ((float)uStack_38 < fVar9) {
          fStack_8 = ((fStack_8 - fVar7) / fVar9) * (float)uStack_38 + fVar7;
        }
      }
      pfStack_4c = (float *)0x1;
      fStack_50 = fStack_8;
      fStack_54 = 3.8685032e-16;
      pfStack_58 = (float *)0xa1ca12;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))();
    }
    param_1[0x1a] = (int)fStack_8;
    if ((*(char *)((int)param_1 + 0x9e) != '\0') && ((char)param_1[0x30] == '\x0f')) {
      fStack_50 = (float)param_1[0x12];
      pfStack_4c = (float *)0x1;
      fStack_54 = -1.416906e-31;
      pfStack_58 = (float *)0xa1ca52;
      (**(code **)(param_1[1] + 0xc))();
      pfStack_58 = (float *)0xa1ca57;
      piVar4 = (int *)EA_Audio_GetSystemAT();
      pfVar1 = (float *)(param_1 + 0x2a);
      uStack_5c = 0xa1ca6a;
      pfStack_58 = pfVar1;
      fVar6 = (float10)(**(code **)(*piVar4 + 0x1a8))();
      uStack_5c = 1;
      fStack_60 = (float)fVar6;
      fStack_64 = -5.666458e+16;
      fStack_68 = 1.4858155e-38;
      (**(code **)(param_1[1] + 0xc))();
      fStack_68 = 1.4013e-45;
      if ((char)param_1[0x28] == '\0') {
        fStack_6c = *pfVar1;
        fStack_70 = 6.599924e-36;
        fStack_74 = 1.4858329e-38;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        fStack_78 = (float)param_1[0x2b];
        fStack_74 = 1.4013e-45;
        fStack_7c = 6.599923e-36;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        iVar11 = param_1[0x2c];
        piVar4 = (int *)param_1[0x11];
        uVar10 = 0x50c5d65;
      }
      else {
        fStack_6c = (float)param_1[0x31];
        fStack_70 = 6.599924e-36;
        fStack_74 = 1.4858206e-38;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        fStack_78 = (float)param_1[0x32];
        fStack_74 = 1.4013e-45;
        fStack_7c = 6.599923e-36;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x50c5d65,param_1[0x33],1);
        iVar11 = param_1[0x36];
        piVar4 = (int *)param_1[0x11];
        uVar10 = 0x26341ede;
      }
      (**(code **)(*piVar4 + 0x2c))(uVar10,iVar11,1);
      fStack_54 = 96000.0;
      if (1 < param_1[0x783]) {
        fVar6 = FUN_00a1a110(param_1 + 0x33b,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        pfVar5 = &fStack_7c;
        if ((float10)(float)param_1[0x1e] <= fVar6) {
          pfVar5 = (float *)(param_1 + 0x1e);
        }
        fStack_54 = *pfVar5;
        fVar6 = FUN_00a1a110(param_1 + 0x414,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        fVar6 = FUN_00a1a110(param_1 + 0x4ed,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        if ((param_1[0x339] & 0x4000U) != 0) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x7c))(param_1[0x29]);
          fStack_78 = *pfVar5 - *pfVar1;
          fStack_70 = pfVar5[2] - (float)param_1[0x2c];
          fStack_74 = pfVar5[1] - (float)param_1[0x2b];
          fStack_6c = fStack_78 - (float)param_1[0x2d];
          fStack_64 = fStack_70 - (float)param_1[0x2f];
          fStack_68 = fStack_74 - (float)param_1[0x2e];
          param_1[0x2d] = (int)fStack_78;
          param_1[0x2e] = (int)fStack_74;
          param_1[0x2f] = (int)fStack_70;
          fVar7 = (float)param_1[0x23] * 0.9 +
                  (SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + fStack_6c * fStack_6c) /
                  (float)pfStack_58) * 0.1;
          param_1[0x23] = (int)fVar7;
          if (0.0 <= fVar7) {
            pfStack_58 = (float *)0x3f800000;
          }
          else {
            pfStack_58 = (float *)0xbf800000;
          }
          fVar6 = FUN_00a1a110(param_1 + 0x5c6,ABS(fVar7));
          param_1[0x20] = (int)(float)(fVar6 * (float10)(float)pfStack_58 + (float10)1.0);
        }
      }
      uVar10 = 1;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x647a7836,fStack_54,1);
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0xa26a765f,iVar11,1);
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x49eb68db,uVar10,1);
    }
    if ((float)param_1[0x22] != (float)param_1[0x24]) {
      fStack_50 = (float)param_1[0x21] * (float)param_1[0x20] * (float)param_1[0x22];
      pfStack_4c = (float *)0x1;
      fStack_54 = 1.8637201e+30;
      pfStack_58 = (float *)0xa1cd93;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))();
      param_1[0x24] = iStack_18;
    }
  }
  return;
#endif

// FUN_00a1cf60 @ 0x00a1cf60 (SporeApp(V2).c:983041) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a1cf60_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  
  if (param_1 != '\0') {
    piVar6 = *(int **)((int)this + 0x33c);
    iVar7 = *piVar6;
    if (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
      while (iVar7 == 0) {
        piVar6 = piVar6 + 1;
        iVar7 = *piVar6;
      }
      iVar7 = *piVar6;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x33c) + *(int *)((int)this + 0x340) * 4);
    while (iVar7 != iVar1) {
      (**(code **)(**(int **)(iVar7 + 4) + 0x28))((void *)(*(int *)(iVar7 + 4)), 0,0);
      iVar7 = *(int *)(iVar7 + 8);
      while (iVar7 == 0) {
        piVar4 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        iVar7 = *piVar4;
      }
    }
  }
  piVar6 = *(int **)((int)this + 0x33c);
  puVar8 = (undefined4 *)*piVar6;
  if (puVar8 == (undefined4 *)0x0) {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    while (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
    }
    puVar8 = (undefined4 *)*piVar6;
  }
  puVar2 = *(undefined4 **)(*(int *)((int)this + 0x33c) + *(int *)((int)this + 0x340) * 4);
  while (puVar8 != puVar2) {
    uVar3 = *puVar8;
    piVar4 = (int *)puVar8[1];
    if ((param_1 != '\0') || (cVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0), cVar5 != '\0')) {
      iVar7 = *(int *)this;
      fVar9 = (float10)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      (**(code **)(iVar7 + 0x98))(uVar3,(float)fVar9);
    }
    puVar8 = (undefined4 *)puVar8[2];
    while (puVar8 == (undefined4 *)0x0) {
      piVar4 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      puVar8 = (undefined4 *)*piVar4;
    }
  }
  return;
}

// FUN_00a1d080 @ 0x00a1d080 (SporeApp(V2).c:983109) [vcall_this]
void FUN_00a1d080(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0xfc);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    while (iVar2 == 0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
    puVar5 = (undefined4 *)*piVar4;
  }
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0x100) * 4);
  while (puVar5 != puVar3) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), *puVar5,puVar5[1],1);
    puVar5 = (undefined4 *)puVar5[2];
    while (puVar5 == (undefined4 *)0x0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      puVar5 = (undefined4 *)*piVar1;
    }
  }
  if (((*(byte *)(param_1 + 0xc0) & 8) == 0) && (1 < *(int *)(param_1 + 0x1e0c))) {
    if ((*(uint *)(param_1 + 0xce4) & 0x8000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x647a7836,*(undefined4 *)(param_1 + 0x78),1)
      ;
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x10000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0xa26a765f,*(undefined4 *)(param_1 + 0x7c),1)
      ;
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x20000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x49eb68db,*(undefined4 *)(param_1 + 0x74),1)
      ;
    }
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d67,*(undefined4 *)(param_1 + 0xa8),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d66,*(undefined4 *)(param_1 + 0xac),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 4) != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xb0);
      goto LAB_00a1d229;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d67,*(undefined4 *)(param_1 + 0xc4),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d66,*(undefined4 *)(param_1 + 200),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 4) != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xcc);
LAB_00a1d229: ;
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d65,uVar6,1);
    }
  }
  if ((*(byte *)(param_1 + 0xc0) & 8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0xf616b72,*(undefined4 *)(param_1 + 0x54),1);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x3593710,*(undefined4 *)(param_1 + 0x58),1);
    if ((*(byte *)(param_1 + 0xc0) & 8) != 0) {
      uVar6 = 0x3f800000;
      goto LAB_00a1d290;
    }
  }
  uVar6 = 0;
LAB_00a1d290: ;
  (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x12d2a4d4,uVar6,1);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x6df5822d,(float)*(int *)(param_1 + 0x1e0c),1);
  if (*(int *)(param_1 + 0x1dfc) != *(int *)(param_1 + 0x1e00)) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x34))
              ((void *)(*(int *)(param_1 + 0x44)), 0x2fe09c83,*(undefined4 *)(param_1 + 0x1dfc),
               *(int *)(param_1 + 0x1e00) - *(int *)(param_1 + 0x1dfc));
  }
  return;
}

// FUN_00a1d310 @ 0x00a1d310 (SporeApp(V2).c:983204) [code_label, vcall_this]
void FUN_00a1d310(void *this, uint param_1, char *param_2, undefined4 param_3)
{
  extern uint LAB_00a1d3b5();
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x8adce230) {
    if (param_1 != 0x8adce22f) {
      if (0x2fe09c83 < param_1) {
        if (param_1 == 0x7cb81a35) goto LAB_00a1d3b5;
        goto LAB_00a1d3de;
      }
      if (param_1 == 0x2fe09c83) {
        FUN_006a4380((void *)((int)this + 0x1dfc),param_2);
        piVar1 = (int *)EA_Audio_GetSystemAT();
        uVar2 = (**(code **)(*piVar1 + 0xf4))((void *)(piVar1), param_2);
        *(undefined4 *)((int)this + 800) = uVar2;
        goto LAB_00a1d3de;
      }
      if (param_1 == 0x14043549) {
        (**(code **)(*(int *)this + 0xa4))((void *)(this), param_2);
        return;
      }
      if (param_1 != 0x173c2710) goto LAB_00a1d3de;
    }
  }
  else if ((param_1 != 0x9b3918c4) && (param_1 != 0xbdc98ce5)) {
    if (param_1 == 0xf58ca0be) {
LAB_00a1d3b5: ;
      (**(code **)(*(int *)this + 0xa0))((void *)(this), param_2);
      return;
    }
    goto LAB_00a1d3de;
  }
  FUN_00a1aad0(param_2,'\0');
LAB_00a1d3de: ;
  if ((*(int **)((int)this + 0x44) != (int *)0x0) && (param_2 != (char *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x44) + 0x34))((void *)(*(int *)((int)this + 0x44)), param_1,param_2,param_3);
  }
  return;
}

// FUN_00a1d830 @ 0x00a1d830 (SporeApp(V2).c:983296) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a1d830_ghidra(void *this, undefined4 *param_1, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  extern uint LAB_0121837f();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *this_00;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121837f;
  local_c = ExceptionList;
  if (((ABS(param_2) == 0.0) || (((int)param_2 - 0x800000U & 0x7f800000) < 0x7f000000)) ||
     ((int)ABS(param_2) - 1U < 0x7fffff)) {
    local_20 = (undefined4 *)ghidra_f2p(param_2);
    ExceptionList = &local_c;
    piVar2 = (int *)EA_Audio_GetSystemAT();
    puVar1 = param_1;
    iVar3 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2), param_1);
    this_00 = (undefined4 *)0x0;
    if (iVar3 == 0) {
      (**(code **)(*(int *)((int)this + -4) + 0x98))((void *)((int)this + -4), puVar1,param_2,param_3);
      ExceptionList = pvStack_18;
      return;
    }
    sym_1_find_082850((void *)((int)this + 0x514),&local_20,(uint *)&param_1);
    if (local_20 == *(undefined4 **)(*(int *)((int)this + 0x518) + *(int *)((int)this + 0x51c) * 4))
    {
      param_1 = FUN_00a17090(0x1c);
      uStack_4 = 0;
      if (param_1 != (undefined4 *)0x0) {
        this_00 = (undefined4 *)PB_ctor(param_1,(int)this + -4);
      }
      uStack_4 = 0xffffffff;
      (**(code **)*this_00)((void *)(this_00));
      FUN_00fccdd0(this_00,puVar1);
      PB_SetValue(this_00,param_2);
      param_2 = (float)((uint)param_2 & 0xffffff00);
      local_20 = puVar1;
      puStack_1c = this_00;
      sym_1_DoInsertValue_0828b0((void *)((int)this + 0x514),(int *)&pvStack_18,(uint *)&local_20);
      (**(code **)(*(int *)this + 0x18))((void *)(this), puVar1,this_00);
      ExceptionList = pvStack_14;
      return;
    }
    PB_SetValue((void *)local_20[1],param_2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef puStack_1c
#undef pvStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00a1d9c0 @ 0x00a1d9c0 (SporeApp(V2).c:983355) [ci_lift, code_label, frame, partial_var, regvars, vcall_this]
void FUN_00a1d9c0_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  extern uint LAB_00a1de14();
  byte bVar1;
  uint3 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  undefined4 unaff_retaddr;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850((void *)((int)this + 0x888),&local_14,&param_1);
  uVar5 = local_14;
  if (local_14 != *(uint *)(*(int *)((int)this + 0x88c) + *(int *)((int)this + 0x890) * 4)) {
    uVar5 = PB_SetValue(*(void **)(local_14 + 4),param_2);
  }
  uVar3 = param_1;
  bVar7 = true;
  if (param_1 < 0x393f7f7e) {
    if (param_1 == 0x393f7f7d) {
      *(float *)((int)this + 0x70) = param_2;
      return;
    }
    if (param_1 < 0x12d2a4d5) {
      if (param_1 == 0x12d2a4d4) {
        if (param_2 == 0.0) {
          *(byte *)((int)this + 0xc0) = *(byte *)((int)this + 0xc0) & 0xf7;
        }
        else {
          *(byte *)((int)this + 0xc0) = *(byte *)((int)this + 0xc0) | 8;
        }
        goto LAB_00a1deac;
      }
      if (param_1 < 0x50c5d67) {
        if (param_1 == 0x50c5d66) {
          *(float *)((int)this + 0xac) = param_2;
          *(byte *)((int)this + 0xc0) = *(byte *)((int)this + 0xc0) | 2;
          return;
        }
        if (param_1 == 0x3593710) {
          *(float *)((int)this + 0x58) = param_2;
          goto LAB_00a1deac;
        }
        if (param_1 == 0x50c5d65) {
          *(float *)((int)this + 0xb0) = param_2;
          *(byte *)((int)this + 0xc0) = *(byte *)((int)this + 0xc0) | 4;
          return;
        }
      }
      else {
        if (param_1 == 0x50c5d67) {
          *(float *)((int)this + 0xa8) = param_2;
          *(byte *)((int)this + 0xc0) = *(byte *)((int)this + 0xc0) | 1;
          return;
        }
        if (param_1 == 0xf616b72) {
          *(float *)((int)this + 0x54) = param_2;
          goto LAB_00a1deac;
        }
      }
    }
    else if (param_1 < 0x25df0109) {
      if (param_1 == 0x25df0108) {
        *(float *)((int)this + 0x5c) = param_2;
        return;
      }
      if (param_1 == 0x222b8006) {
        if (param_2 == 0.0) {
          *(undefined1 *)((int)this + 0x9c) = 0;
          return;
        }
        *(undefined1 *)((int)this + 0x9c) = 1;
        return;
      }
      if (param_1 == 0x2406a047) {
        *(float *)((int)this + 0x50) = param_2;
        return;
      }
    }
    else {
      if (param_1 == 0x26341ede) {
        fVar8 = *(float *)((int)this + 0x94);
        *(float *)((int)this + 0x94) = param_2;
LAB_00a1de9d: ;
        if (fVar8 == param_2) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        goto LAB_00a1deac;
      }
      if (param_1 == 0x29e8b9f8) {
        *(float *)((int)this + 0x328) = param_2;
        return;
      }
    }
  }
  else if (param_1 < 0x71bc300a) {
    if (param_1 == 0x71bc3009) {
      *(float *)((int)this + 0x88) = param_2;
      return;
    }
    if (param_1 < 0x6dd08219) {
      if (param_1 == 0x6dd08218) {
        if (param_2 == 0.0) {
          *(undefined1 *)((int)this + 0x9d) = 0;
          return;
        }
        *(undefined1 *)((int)this + 0x9d) = 1;
        return;
      }
      if (param_1 == 0x49eb68db) {
        fVar8 = *(float *)((int)this + 0x74);
        *(float *)((int)this + 0x74) = param_2;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x20000;
        bVar1 = *(byte *)((int)this + 0xc0);
      }
      else {
        if (param_1 != 0x647a7836) goto LAB_00a1de14;
        fVar8 = *(float *)((int)this + 0x78);
        *(float *)((int)this + 0x78) = param_2;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x8000;
        bVar1 = *(byte *)((int)this + 0xc0);
      }
joined_r0x00a1dc81: ;
      bVar7 = fVar8 != param_2;
      if ((bVar1 & 8) != 0) {
        return;
      }
      goto LAB_00a1deac;
    }
    if (param_1 == 0x6df5822d) {
      bVar7 = *(int *)((int)this + 0x1e0c) != (int)param_2;
      *(int *)((int)this + 0x1e0c) = (int)param_2;
      goto LAB_00a1deac;
    }
  }
  else if (param_1 < 0xba134193) {
    if (param_1 == 0xba134192) {
      if (param_2 == 0.0) {
        *(undefined1 *)((int)this + 0xa0) = 0;
        return;
      }
      *(undefined1 *)((int)this + 0xa0) = 1;
      return;
    }
    if (param_1 == 0xa26a765f) {
      fVar8 = *(float *)((int)this + 0x7c);
      *(float *)((int)this + 0x7c) = param_2;
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x10000;
      bVar1 = *(byte *)((int)this + 0xc0);
      goto joined_r0x00a1dc81;
    }
    if (param_1 == 0xb1f42539) {
      *(float *)((int)this + 0xcd0) = param_2;
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x400;
      return;
    }
    if (param_1 == 0xb85523e5) {
      uVar2 = CONCAT21((short)(uVar5 >> 0x10),
                       (param_2 == 0.0) << 6 | NAN(param_2) << 2 | 2U | param_2 < 0.0);
      if (param_2 == 0.0) {
        iVar6 = (uint)uVar2 << 8;
      }
      else {
        iVar6 = CONCAT31(uVar2,1);
      }
      (**(code **)(*(int *)this + 0x1c))((void *)(this), iVar6,4,0xbf800000,1);
      return;
    }
  }
  else {
    if (param_1 == 0xbaf7f4f9) {
      local_14 = (uint)(longlong)ROUND(param_2);
      *(uint *)((int)this + 0x330) = local_14;
      return;
    }
    if (param_1 == 0xc57f4567) {
      fVar8 = *(float *)((int)this + 0x98);
      *(float *)((int)this + 0x98) = param_2;
      goto LAB_00a1de9d;
    }
  }
LAB_00a1de14: ;
  sym_1_find_082850((void *)((int)this + 0xf8),&local_14,&param_1);
  if (local_14 == *(uint *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
    param_1 = param_1 & 0xffffff00;
    local_14 = CONCAT44(param_2,uVar3);
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0xf8),local_c,&local_14);
  }
  else if (*(float *)(local_14 + 4) == param_2) {
    bVar7 = false;
    *(float *)(local_14 + 4) = param_2;
  }
  else {
    bVar7 = true;
    *(float *)(local_14 + 4) = param_2;
  }
LAB_00a1deac: ;
  if (((*(int *)((int)this + 0x44) != 0) && (bVar7)) &&
     (cVar4 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,1), cVar4 == '\0')) {
    (**(code **)(**(int **)((int)this + 0x44) + 0x2c))((void *)(*(int *)((int)this + 0x44)), uVar3,unaff_retaddr,1);
    return;
  }
  return;
}
#undef local_14
#undef fStack_10
#undef local_c

// FUN_00a1fbb0 @ 0x00a1fbb0 (SporeApp(V2).c:984270) [ci_lift, code_label, partial_var, regvars, vcall_unknown_this]
undefined4 * FUN_00a1fbb0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012184c6();
  undefined4 *puVar1;
  code *pcVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_012184c6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_purecall_0144933c;
  param_1[1] = &PTR_purecall_01449420;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_01452868;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01452860;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bad;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x1a] = 0xbf800000;
  param_1[0x1b] = 0x358637bd;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x47bb8000;
  param_1[0x1f] = 0;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  *(undefined1 *)((int)param_1 + 0x9e) = 0;
  *(undefined1 *)((int)param_1 + 0x9f) = 1;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = DAT_0166d9e0;
  param_1[0x2b] = DAT_0166d9e4;
  param_1[0x2c] = DAT_0166d9e8;
  param_1[0x2d] = DAT_0166d9e0;
  param_1[0x2e] = DAT_0166d9e4;
  param_1[0x2f] = DAT_0166d9e8;
  local_4 = 3;
  uStack_3 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = DAT_0166d9e0;
  param_1[0x32] = DAT_0166d9e4;
  param_1[0x33] = DAT_0166d9e8;
  param_1[0x34] = 0x3f800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_00a107a0(param_1 + 0x39);
  local_4 = 4;
  FUN_00a1e320(param_1 + 0x3e);
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  puVar1 = param_1 + 0xbe;
  param_1[0xbc] = puVar1;
  param_1[0xb9] = puVar1;
  param_1[0xb8] = puVar1;
  param_1[0xba] = param_1 + 200;
  local_4 = 8;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 2;
  param_1[0xcd] = 0xee8347b0;
  FUN_00a1fab0(param_1 + 0xce);
  local_4 = 9;
  FUN_00a1e420(param_1 + 0x146);
  local_4 = 10;
  FUN_00a1e420(param_1 + 0x222);
  puVar1 = param_1 + 0x304;
  param_1[0x302] = puVar1;
  param_1[0x2ff] = puVar1;
  param_1[0x2fe] = puVar1;
  param_1[0x300] = param_1 + 0x30e;
  param_1[0x30e] = 0;
  puVar1 = param_1 + 0x315;
  param_1[0x313] = puVar1;
  param_1[0x310] = puVar1;
  param_1[0x30f] = puVar1;
  param_1[0x311] = param_1 + 799;
  param_1[799] = 0;
  param_1[800] = 0;
  param_1[0x321] = 0;
  param_1[0x324] = 0;
  *(undefined1 *)(param_1 + 0x32c) = 0;
  param_1[0x330] = 0;
  param_1[0x331] = 0;
  param_1[0x325] = 0;
  param_1[0x326] = 0;
  param_1[0x327] = 0;
  param_1[0x328] = 0;
  param_1[0x329] = 0;
  param_1[0x32a] = 0;
  param_1[0x32e] = 0x3f800000;
  param_1[0x32f] = 0;
  param_1[0x32b] = 0;
  *(undefined8 *)(param_1 + 0x332) = 0;
  param_1[0x334] = 0;
  *(undefined1 *)(param_1 + 0x335) = 0;
  *(undefined1 *)((int)param_1 + 0xcd5) = 0;
  param_1[0x336] = 0xffffffff;
  param_1[0x337] = 0;
  param_1[0x338] = 1;
  param_1[0x339] = 0;
  local_4 = 0x10;
  param_1[0x33a] = 0x25df0108;
  sym_0ResponseCurve(param_1 + 0x33b);
  local_4 = 0x11;
  sym_0ResponseCurve(param_1 + 0x414);
  local_4 = 0x12;
  sym_0ResponseCurve(param_1 + 0x4ed);
  local_4 = 0x13;
  sym_0ResponseCurve(param_1 + 0x5c6);
  local_4 = 0x14;
  sym_0ResponseCurve(param_1 + 0x69f);
  param_1[0x77b] = 5;
  param_1[0x77f] = &_Src_01667bac;
  param_1[0x780] = &_Src_01667bac;
  param_1[0x781] = &DAT_01667bad;
  param_1[0x783] = 3;
  param_1[0x339] = 0;
  pcVar2 = *(code **)param_1[0x39];
  local_4 = CONCAT31(uStack_3,0x16);
  param_1[5] = 0;
  param_1[4] = 0;
  (*pcVar2)();
  ExceptionList = pvStack_c;
  return param_1;
}

// FUN_00a20060 @ 0x00a20060 (SporeApp(V2).c:984445) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
undefined4 FUN_00a20060_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_012184df();
  undefined4 stack0xfffffeec;
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define piStack_10c GHIDRA_FVAR(int *, 0x10c)
#define piStack_108 GHIDRA_FVAR(int *, 0x108)
#define piStack_104 GHIDRA_FVAR(int *, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012184df;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x94))((void *)(param_1));
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 != (int *)0x0) {
    pcVar2 = *(code **)(param_1[0x39] + 0x2c);
    param_1[0x10] = param_1[0xe];
    piVar1 = param_1 + 0x39;
    piStack_40 = param_1 + 0x337;
    uStack_44 = 0x51997db2;
    piStack_48 = (int *)0xa200d1;
    (*pcVar2)((void *)(param_1 + 0x39));
    piStack_48 = param_1 + 0x338;
    uStack_4c = 0xd9ec19d6;
    iStack_50 = 0xa200e6;
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    iStack_50 = (int)param_1 + 0x9f;
    uStack_54 = 0xfd9003a3;
    piStack_58 = (int *)0xa200fb;
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    piStack_58 = param_1 + 0x334;
    uStack_5c = 0xb1f42539;
    iStack_60 = 0xa20110;
    cVar5 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    if (cVar5 != '\0') {
      param_1[0x339] = param_1[0x339] | 0x400;
    }
    iStack_60 = (int)&uStack_4c + 2;
    uStack_64 = 0xd1daef42;
    iStack_68 = 0xa20131;
    cVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar5 != '\0') && (GHIDRA_PART(uchar, uStack_54, 2) != '\0')) {
      param_1[0x339] = param_1[0x339] | 0x1000;
    }
    iStack_68 = (int)&uStack_54 + 2;
    uStack_6c = 0x6257eb2a;
    iStack_70 = 0xa20159;
    cVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar5 != '\0') && (GHIDRA_PART(uchar, uStack_5c, 2) != '\0')) {
      *(undefined1 *)(param_1 + 0x335) = 1;
    }
    iStack_70 = (int)&uStack_5c + 2;
    uStack_74 = 0x3c10c7b9;
    uStack_78 = 0xa2017e;
    cVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar5 != '\0') && (GHIDRA_PART(uchar, uStack_64, 2) != '\0')) {
      *(undefined1 *)((int)param_1 + 0xcd5) = 1;
    }
    uStack_78 = 0x2406a047;
    uStack_7c = 0xa2019e;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_7c = 0x25df0108;
    uStack_80 = 0xa201ac;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_80 = 0xf616b72;
    uStack_84 = 0xa201ba;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_84 = 0x3593710;
    uStack_88 = 0xa201c8;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_88 = 0x29e8b9f8;
    uStack_8c = 0xa201d6;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_8c = 0x8fc9308e;
    uStack_90 = 0xa201e4;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_90 = 0x56e7c242;
    uStack_94 = 0xa201f2;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_94 = 0x71bc3009;
    uStack_98 = 0xa20200;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_98 = 0x98ac8996;
    uStack_9c = 0xa2020e;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_9c = 0xe8ab99b9;
    uStack_a0 = 0xa2021c;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_a0 = 0x8fc9308e;
    uStack_a4 = 0xa2022a;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_a4 = 0x393f7f7d;
    uStack_a8 = 0xa20238;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_a8 = 0x49eb68db;
    uStack_ac = 0xa20246;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_ac = 0x6eb7a717;
    uStack_b0 = 0xa20254;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_b0 = 0x9d554d95;
    uStack_b4 = 0xa20262;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    uStack_b4 = 0xc57f4567;
    iStack_b8 = 0xa20270;
    (**(code **)(*param_1 + 0x74))((void *)(param_1));
    iStack_b8 = (int)&uStack_a4 + 3;
    uStack_bc = 0x12d2a4d4;
    iStack_c0 = 0xa20283;
    cVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if (cVar5 != '\0') {
      if (GHIDRA_PART(uchar, uStack_ac, 3) == '\0') {
        *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xf7;
      }
      else {
        *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) | 8;
      }
    }
    iStack_c0 = (int)param_1 + 0x9d;
    uStack_c4 = 0x6dd08218;
    piStack_c8 = (int *)0xa202b3;
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    piStack_c8 = param_1 + 0x28;
    uStack_cc = 0xba134192;
    piStack_d0 = (int *)0xa202c8;
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    piStack_d0 = param_1 + 0xcc;
    uStack_d4 = 0xbaf7f4f9;
    piStack_d8 = (int *)0xa202dd;
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    piStack_d8 = param_1 + 0xcd;
    uStack_dc = 0x7f28acc;
    piStack_e0 = (int *)0xa202f2;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    piStack_e0 = param_1 + 0x29;
    uStack_e4 = 0xed1f36d5;
    piStack_e8 = (int *)0xa20307;
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    piStack_e8 = param_1 + 0x38;
    uStack_ec = 0x6610c2bd;
    piStack_f0 = (int *)0xa2031c;
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    piStack_f0 = param_1 + 0x18;
    iStack_f4 = -0x38bd3148;
    puStack_f8 = (undefined4 *)0xa2032e;
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    puStack_f8 = &uStack_dc;
    puStack_fc = &uStack_d4;
    uStack_100 = 0x701ed91e;
    piStack_104 = (int *)0xa20346;
    cVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
    if (cVar5 == '\0') {
      piStack_108 = (int *)0x701ed91e;
      piStack_10c = (int *)0xa203a7;
      piStack_104 = param_1 + 0x10;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    }
    else {
      puVar10 = (undefined4 *)param_1[0xb6];
      if (puVar10 != (undefined4 *)0x0) {
        param_1[0xb6] = 0;
        iVar7 = puVar10[1];
        puVar10[1] = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          puVar10[1] = 1;
          piStack_104 = (int *)0x1;
          piStack_108 = (int *)0xa2037a;
          (**(code **)*puVar10)((void *)(puVar10));
        }
      }
      piStack_108 = piStack_e0;
      iStack_110 = param_1[0xe];
      piStack_10c = piStack_e8;
      piStack_104 = param_1 + 0xb6;
      (**(code **)(*piVar6 + 0x160))((void *)(piVar6));
    }
    if ((DAT_0166d9dc & 1) == 0) {
      DAT_0166d9dc = DAT_0166d9dc | 1;
      DAT_0166d9d8 = 0xf70317c;
    }
    if ((DAT_0166d9dc & 2) == 0) {
      DAT_0166d9dc = DAT_0166d9dc | 2;
      DAT_0166d9d4 = 0x9d0b38e;
    }
    FUN_00a1a9d0(param_1 + 0x33b,piVar1,DAT_0166d9d8);
    FUN_00a1a9d0(param_1 + 0x414,piVar1,DAT_0166d9d4);
    FUN_00a1a9d0(param_1 + 0x4ed,piVar1,0x173c2710);
    puVar10 = &uStack_ec;
    cVar5 = (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x9bfc37ac);
    if (cVar5 != '\0') {
      param_1[0x339] = param_1[0x339] | 0x4000;
      EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(param_1 + 0x5c6,iStack_f4,(int)puStack_f8 >> 1);
    }
    if ((param_1[0xb6] != 0) && (iVar7 = EA_Audio_Playlist_Count(param_1[0xb6]), iVar7 != 0)) {
      iVar7 = FUN_00a146a0(param_1[0xb6]);
      param_1[0x10] = iVar7;
    }
    ppuVar9 = &puStack_fc;
    cVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0x7cb81a35,&piStack_104);
    if ((cVar5 != '\0') && (iStack_110 != 0)) {
      do {
        iStack_110 = iStack_110 + -1;
        puVar3 = (undefined4 *)*piStack_108;
        piStack_108 = piStack_108 + 3;
        puStack_fc = puVar3;
        (**(code **)(*piStack_10c + 0x108))((void *)(piStack_10c), puVar3,param_1 + 1);
        piVar6 = (int *)param_1[0xb9];
        if (piVar6 < (int *)param_1[0xba]) {
          param_1[0xb9] = (int)(piVar6 + 1);
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)puVar3;
          }
        }
        else {
          FUN_00899480(param_1 + 0xb8,piVar6,&puStack_fc);
        }
      } while (iStack_110 != 0);
    }
    cVar5 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0xa095ea05,&stack0xfffffeec,&piStack_10c);
    if (cVar5 != '\0') {
      FUN_0089cb60(param_1 + 0x30f,(uint)ppuVar9);
      memcpy((void *)param_1[0x30f],puVar10,(int)ppuVar9 * 4);
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xa25a9f30,param_1 + 0x33a);
      FUN_00a1a9d0(param_1 + 0x69f,piVar1,0x9b3918c4);
      piStack_108 = FUN_00a17090(0x1c);
      piVar6 = (int *)0x0;
      puStack_fc = (undefined4 *)0x0;
      if (piStack_108 != (int *)0x0) {
        piVar6 = (int *)PB_ctor(piStack_108,param_1);
      }
      piVar4 = (int *)param_1[0x30e];
      puStack_fc = (undefined4 *)0xffffffff;
      if (piVar6 != piVar4) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        param_1[0x30e] = (int)piVar6;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      PB_SetValue((void *)param_1[0x30e],1.0);
      while (ppuVar9 != (undefined4 **)0x0) {
        ppuVar9 = (undefined4 **)((int)ppuVar9 + -1);
        uVar8 = *puVar10;
        puVar10 = puVar10 + 1;
        piVar6 = (int *)EA_Audio_GetSystemAT();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x11c))((void *)(piVar6), uVar8);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), param_1[0x33a],param_1[0x30e]);
        }
      }
    }
    iVar7 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x2fe09c83);
    if (iVar7 != 0) {
      piVar6 = (int *)EA_Audio_GetSystemAT();
      iVar7 = (**(code **)(*piVar6 + 0xf0))((void *)(piVar6), iVar7);
      param_1[200] = iVar7;
    }
    uVar8 = (**(code **)(*param_1 + 0xb0))((void *)(param_1));
    ExceptionList = piStack_108;
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  ExceptionList = pvStack_c;
  return 0;
}
#undef iStack_110
#undef piStack_10c
#undef piStack_108
#undef piStack_104
#undef uStack_100
#undef puStack_fc
#undef puStack_f8
#undef iStack_f4
#undef piStack_f0
#undef uStack_ec
#undef piStack_e8
#undef uStack_e4
#undef piStack_e0
#undef uStack_dc
#undef piStack_d8
#undef uStack_d4
#undef piStack_d0
#undef uStack_cc
#undef piStack_c8
#undef uStack_c4
#undef iStack_c0
#undef uStack_bc
#undef iStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef iStack_68
#undef uStack_64
#undef iStack_60
#undef uStack_5c
#undef piStack_58
#undef uStack_54
#undef iStack_50
#undef uStack_4c
#undef piStack_48
#undef uStack_44
#undef piStack_40
#undef pvStack_c
#undef puStack_8
#undef uStack_4
