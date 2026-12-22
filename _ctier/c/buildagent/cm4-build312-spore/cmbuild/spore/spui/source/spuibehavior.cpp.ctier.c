/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f9b80 @ 0x007f9b80 (SporeApp(V2).c:610862)
undefined1 FUN_007f9b80(void)
{
  return 0;
}

// FUN_007f9d90 @ 0x007f9d90 (SporeApp(V2).c:610979) [regvars, vcall_this]
uint FUN_007f9d90(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  void *local_14;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x18),local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = param_1;
  (*(code *)**(undefined4 **)*piVar1)((void *)(*piVar1));
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007f9e20 @ 0x007f9e20 (SporeApp(V2).c:611010) [regvars, vcall_this]
uint FUN_007f9e20(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  void *local_14;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (3 < (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_8);
    if (*piVar1 == 0) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  *piVar1 = (int)param_1;
  (**(code **)*param_1)((void *)(param_1));
  local_14 = this;
  if (this == (void *)0x18) {
    local_14 = (void *)0x0;
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), local_14);
  if ((*(char *)((int)this + 0x44) != '\0') &&
     (uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1)), (uVar2 & 0xff) == 0)) {
    uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), 1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_007f9ee0 @ 0x007f9ee0 (SporeApp(V2).c:611045) [regvars, vcall_this]
uint FUN_007f9ee0(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x30))((void *)(param_1), 0);
      uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}

// FUN_007f9f60 @ 0x007f9f60 (SporeApp(V2).c:611070) [regvars, vcall_this]
uint FUN_007f9f60(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  uint local_8;
  
  local_8 = 0;
  while ((param_1 != (int *)0x0 && ((int)local_8 < 4))) {
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_8);
    if ((int *)*piVar1 == param_1) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
      uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
      *piVar1 = 0;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return in_EAX & 0xffffff00;
}

// FUN_007f9fe0 @ 0x007f9fe0 (SporeApp(V2).c:611095) [regvars, vcall_this]
undefined4 FUN_007f9fe0(int param_1)
{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)cSPUIBehaviorEventBase_predicate((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0);
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007fa060 @ 0x007fa060 (SporeApp(V2).c:611118) [regvars, vcall_this]
undefined4 FUN_007fa060(int param_1)
{
  int in_EAX;
  int *piVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < 4) {
    piVar1 = (int *)cSPUIBehaviorEventBase_action((void *)(param_1 + -0x18),local_8);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x28))((void *)(*piVar1), 0);
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      *piVar1 = 0;
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007fa180 @ 0x007fa180 (SporeApp(V2).c:611187)
int FUN_007fa180(void *this, int param_1)
{
  undefined4 local_10;
  
  if (param_1 == 0x2f009dd0) {
    if (this == (void *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = (int)this + 0x18;
    }
  }
  else {
    local_10 = FUN_007f9890(this,param_1);
  }
  return local_10;
}

// FUN_007fa1d0 @ 0x007fa1d0 (SporeApp(V2).c:611208) [vcall_this]
void FUN_007fa1d0(void *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_predicate(param_1,local_8);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_1c = 0;
      }
      else {
        local_1c = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
      if (iVar3 != local_1c) {
        if (param_1 == (void *)0x0) {
          local_20 = 0;
        }
        else {
          local_20 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x30))((void *)(*piVar2), local_20);
      }
    }
  }
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_action(param_1,local_10);
    if (*piVar2 != 0) {
      if (param_1 == (void *)0x0) {
        local_24 = 0;
      }
      else {
        local_24 = (int)param_1 + 0x18;
      }
      iVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2));
      if (iVar3 != local_24) {
        if (param_1 == (void *)0x0) {
          local_28 = 0;
        }
        else {
          local_28 = (int)param_1 + 0x18;
        }
        (**(code **)(*(int *)*piVar2 + 0x28))((void *)(*piVar2), local_28);
        if (*(char *)((int)param_1 + 0x5c) != '\0') {
          cVar1 = (**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2));
          if (cVar1 == '\0') {
            (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2), 1);
          }
        }
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x60) = 0xffffffff;
  return;
}

// FUN_007fa390 @ 0x007fa390 (SporeApp(V2).c:611293) [regvars, vcall_this]
undefined4 FUN_007fa390(uint param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 in_EAX;
  int *piVar1;
  
  if (param_1 < 0x1d) {
    if (param_3 == '\0') {
      piVar1 = (int *)GetServer();
      in_EAX = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,param_2,0,0);
    }
    else {
      piVar1 = (int *)GetServer();
      in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,param_2,0);
    }
  }
  if (param_1 < 0x25a5f96) {
    if (param_1 != 0x25a5f95) {
      if (param_1 < 0x25a5f85) {
        if (((param_1 != 0x25a5f84) && (param_1 != 0x249f699)) && (param_1 != 0x25a5f5a))
        goto LAB_007fa4ab;
      }
      else if (param_1 != 0x25a5f8e) goto LAB_007fa4ab;
    }
  }
  else if (((param_1 != 0x25a5f9a) && (param_1 != 0x25a61c5)) && (param_1 != 0x25c8cb3))
  goto LAB_007fa4ab;
  FUN_00e4a9c0(param_2);
  if (param_3 == '\0') {
    piVar1 = (int *)GetServer();
    in_EAX = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,param_2,0,0);
  }
  else {
    piVar1 = (int *)GetServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,param_2,0);
  }
LAB_007fa4ab: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// SPUIBehavior_InitBehaviorMessage @ 0x007fa4c0 (SporeApp(V2).c:611335) [vcall_this]
int * SPUIBehavior_InitBehaviorMessage(int *param_1, int param_2)
{
  param_1[0xc] = param_2;
  param_1[2] = 0;
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return param_1;
}

// Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy @ 0x007fb000 (SporeApp(V2).c:611881)
void Concurrency__details__UMSFreeThreadProxy__dtor_UMSFreeThreadProxy_dup2(UMSFreeThreadProxy *this)
{
  *(undefined ***)this = &PTR_LAB_014156cc;
  *(undefined ***)(this + 4) = &PTR_LAB_014156bc;
  *(undefined ***)(this + 4) = &PTR_FUN_013ec458;
  FUN_00a16a20((undefined4 *)this);
  return;
}

// FUN_007fbe60 @ 0x007fbe60 (SporeApp(V2).c:612449)
undefined4 FUN_007fbe60(void)
{
  return 0xbdc5ca39;
}

// FUN_007fbe70 @ 0x007fbe70 (SporeApp(V2).c:612457)
undefined4 FUN_007fbe70(void)
{
  return 0x24b899e;
}

// FUN_007fc200 @ 0x007fc200 (SporeApp(V2).c:612566) [ci_lift, vcall_unknown_this]
void FUN_007fc200_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01415a9c;
  param_1[1] = &PTR_LAB_01415a84;
  param_1[2] = &PTR_LAB_01415a74;
  param_1[4] = &PTR_LAB_01415a64;
  param_1[6] = &PTR_LAB_01415a08;
  FUN_007f9fe0((int)(param_1 + 6));
  FUN_007fa060((int)(param_1 + 6));
  if (param_1[0x1e] != 0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_004237d0(param_1 + 0x1a);
  FUN_00a16a20(param_1 + 6);
  FUN_007fb110(param_1);
  return;
}

// FUN_007fc690 @ 0x007fc690 (SporeApp(V2).c:612758) [frame, vcall_this]
undefined4 FUN_007fc690(void *this, short *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_0056e2d0(local_14,(undefined4 *)((int)this + 0x50));
  iVar1 = FUN_00571e00(param_1);
  FUN_00423650((void *)((int)this + 0x50),param_1,param_1 + iVar1);
  FUN_007fc2a0(local_5c);
  piVar2 = SPUIBehavior_InitBehaviorMessage(local_5c,0x24f6efb);
  local_4c = *(undefined4 *)((int)this + 0x50);
  local_44 = local_14[0];
  for (local_64 = 0; local_64 < 4; local_64 = local_64 + 1) {
    piVar3 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_64);
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_64);
      piVar3 = (int *)(**(code **)(*(int *)*puVar4 + 0x2c))((void *)(*puVar4));
      (**(code **)(*piVar3 + 4))((void *)(piVar3), local_2c,piVar2);
    }
  }
  FUN_007fbce0(local_5c);
  uVar5 = FUN_004237d0(local_14);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_64
#undef local_5c
#undef local_4c
#undef local_44
#undef local_2c
#undef local_14

// FUN_007fc790 @ 0x007fc790 (SporeApp(V2).c:612795) [frame, vcall_this]
undefined4 FUN_007fc790(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_4c GHIDRA_FARR(int, [4], 0x4c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uVar4 = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x4c) = param_1;
  FUN_007fc2a0(local_4c);
  piVar1 = SPUIBehavior_InitBehaviorMessage(local_4c,0x24f6efa);
  local_3c = *(undefined4 *)((int)this + 0x4c);
  local_34 = uVar4;
  for (local_58 = 0; local_58 < 4; local_58 = local_58 + 1) {
    piVar2 = (int *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_58);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)cSPUIBehaviorEventBase_action((void *)((int)this + -0x18),local_58);
      piVar2 = (int *)(**(code **)(*(int *)*puVar3 + 0x2c))((void *)(*puVar3));
      (**(code **)(*piVar2 + 4))((void *)(piVar2), local_1c,piVar1);
    }
  }
  uVar4 = FUN_007fbce0(local_4c);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_58
#undef local_4c
#undef local_3c
#undef local_34
#undef local_1c

// FUN_012f6d80 @ 0x012f6d80 (SporeApp(V2).c:2439417)
#undef _DAT_0154273c
#undef _DAT_01542740
#undef _DAT_01542744
#undef _DAT_01542748
#undef _DAT_0154274c
#undef _DAT_01542750
#undef _DAT_01542754
#undef _DAT_01542758
#undef _DAT_0154275c
#undef _DAT_01542760
#undef _DAT_01542764
#undef _DAT_01542768
#undef _DAT_0154276c
#undef _DAT_01542770
#undef _DAT_01542774
#undef _DAT_01542778
#undef _DAT_0154277c
#undef _DAT_01542780
#undef _DAT_01542784
#define _DAT_0154273c (*(undefined4 *)GIMG(0x154273c))
#define _DAT_01542740 (*(undefined4 *)GIMG(0x1542740))
#define _DAT_01542744 (*(undefined4 *)GIMG(0x1542744))
#define _DAT_01542748 (*(undefined4 *)GIMG(0x1542748))
#define _DAT_0154274c (*(undefined4 *)GIMG(0x154274c))
#define _DAT_01542750 (*(undefined4 *)GIMG(0x1542750))
#define _DAT_01542754 (*(undefined4 *)GIMG(0x1542754))
#define _DAT_01542758 (*(undefined4 *)GIMG(0x1542758))
#define _DAT_0154275c (*(undefined4 *)GIMG(0x154275c))
#define _DAT_01542760 (*(undefined4 *)GIMG(0x1542760))
#define _DAT_01542764 (*(undefined4 *)GIMG(0x1542764))
#define _DAT_01542768 (*(undefined4 *)GIMG(0x1542768))
#define _DAT_0154276c (*(undefined4 *)GIMG(0x154276c))
#define _DAT_01542770 (*(undefined4 *)GIMG(0x1542770))
#define _DAT_01542774 (*(undefined4 *)GIMG(0x1542774))
#define _DAT_01542778 (*(undefined4 *)GIMG(0x1542778))
#define _DAT_0154277c (*(undefined4 *)GIMG(0x154277c))
#define _DAT_01542780 (*(undefined4 *)GIMG(0x1542780))
#define _DAT_01542784 (*(undefined4 *)GIMG(0x1542784))
void FUN_012f6d80(void)
{
  _DAT_0154273c = 1;
  _DAT_01542740 = 0;
  _DAT_01542744 = &PTR_FUN_01415464;
  _DAT_01542748 = 0x3335c13;
  _DAT_0154274c = 0x13;
  _DAT_01542750 = 0x28;
  _DAT_01542754 = 1;
  _DAT_01542758 = 0;
  _DAT_0154275c = &PTR_FUN_01415464;
  _DAT_01542760 = 0x3335c14;
  _DAT_01542764 = 0x13;
  _DAT_01542768 = 0x2c;
  _DAT_0154276c = 1;
  _DAT_01542770 = 0;
  _DAT_01542774 = &PTR_FUN_01415464;
  _DAT_01542778 = 0x3335c15;
  _DAT_0154277c = 0x13;
  _DAT_01542780 = 0x30;
  _DAT_01542784 = 1;
  return;
}
#undef _DAT_0154273c
#undef _DAT_01542740
#undef _DAT_01542744
#undef _DAT_01542748
#undef _DAT_0154274c
#undef _DAT_01542750
#undef _DAT_01542754
#undef _DAT_01542758
#undef _DAT_0154275c
#undef _DAT_01542760
#undef _DAT_01542764
#undef _DAT_01542768
#undef _DAT_0154276c
#undef _DAT_01542770
#undef _DAT_01542774
#undef _DAT_01542778
#undef _DAT_0154277c
#undef _DAT_01542780
#undef _DAT_01542784

// FUN_012f6e50 @ 0x012f6e50 (SporeApp(V2).c:2439446)
#undef _DAT_0154279c
#undef _DAT_015427a0
#undef _DAT_015427a4
#undef _DAT_015427a8
#undef _DAT_015427ac
#undef _DAT_015427b0
#undef _DAT_015427b4
#undef _DAT_015427b8
#undef _DAT_015427bc
#undef _DAT_015427c0
#undef _DAT_015427c4
#undef _DAT_015427c8
#undef _DAT_015427cc
#undef _DAT_015427d0
#undef _DAT_015427d4
#undef _DAT_015427d8
#undef _DAT_015427dc
#undef _DAT_015427e0
#undef _DAT_015427e4
#undef _DAT_015427e8
#undef _DAT_015427ec
#undef _DAT_015427f0
#undef _DAT_015427f4
#undef _DAT_015427f8
#undef _DAT_015427fc
#undef _DAT_01542800
#undef _DAT_01542804
#undef _DAT_01542808
#undef _DAT_0154280c
#undef _DAT_01542810
#undef _DAT_01542814
#undef _DAT_01542818
#undef _DAT_0154281c
#undef _DAT_01542820
#undef _DAT_01542824
#undef _DAT_01542828
#undef _DAT_0154282c
#undef _DAT_01542830
#undef _DAT_01542834
#undef _DAT_01542838
#undef _DAT_0154283c
#undef _DAT_01542840
#undef _DAT_01542844
#define _DAT_0154279c (*(undefined4 *)GIMG(0x154279c))
#define _DAT_015427a0 (*(undefined4 *)GIMG(0x15427a0))
#define _DAT_015427a4 (*(undefined4 *)GIMG(0x15427a4))
#define _DAT_015427a8 (*(undefined4 *)GIMG(0x15427a8))
#define _DAT_015427ac (*(undefined4 *)GIMG(0x15427ac))
#define _DAT_015427b0 (*(undefined4 *)GIMG(0x15427b0))
#define _DAT_015427b4 (*(undefined4 *)GIMG(0x15427b4))
#define _DAT_015427b8 (*(undefined4 *)GIMG(0x15427b8))
#define _DAT_015427bc (*(undefined4 *)GIMG(0x15427bc))
#define _DAT_015427c0 (*(undefined4 *)GIMG(0x15427c0))
#define _DAT_015427c4 (*(undefined4 *)GIMG(0x15427c4))
#define _DAT_015427c8 (*(undefined4 *)GIMG(0x15427c8))
#define _DAT_015427cc (*(undefined4 *)GIMG(0x15427cc))
#define _DAT_015427d0 (*(undefined4 *)GIMG(0x15427d0))
#define _DAT_015427d4 (*(undefined4 *)GIMG(0x15427d4))
#define _DAT_015427d8 (*(undefined4 *)GIMG(0x15427d8))
#define _DAT_015427dc (*(undefined4 *)GIMG(0x15427dc))
#define _DAT_015427e0 (*(undefined4 *)GIMG(0x15427e0))
#define _DAT_015427e4 (*(undefined4 *)GIMG(0x15427e4))
#define _DAT_015427e8 (*(undefined4 *)GIMG(0x15427e8))
#define _DAT_015427ec (*(undefined4 *)GIMG(0x15427ec))
#define _DAT_015427f0 (*(undefined4 *)GIMG(0x15427f0))
#define _DAT_015427f4 (*(undefined4 *)GIMG(0x15427f4))
#define _DAT_015427f8 (*(undefined4 *)GIMG(0x15427f8))
#define _DAT_015427fc (*(undefined4 *)GIMG(0x15427fc))
#define _DAT_01542800 (*(undefined4 *)GIMG(0x1542800))
#define _DAT_01542804 (*(undefined4 *)GIMG(0x1542804))
#define _DAT_01542808 (*(undefined4 *)GIMG(0x1542808))
#define _DAT_0154280c (*(undefined4 *)GIMG(0x154280c))
#define _DAT_01542810 (*(undefined4 *)GIMG(0x1542810))
#define _DAT_01542814 (*(undefined4 *)GIMG(0x1542814))
#define _DAT_01542818 (*(undefined4 *)GIMG(0x1542818))
#define _DAT_0154281c (*(undefined4 *)GIMG(0x154281c))
#define _DAT_01542820 (*(undefined4 *)GIMG(0x1542820))
#define _DAT_01542824 (*(undefined4 *)GIMG(0x1542824))
#define _DAT_01542828 (*(undefined4 *)GIMG(0x1542828))
#define _DAT_0154282c (*(undefined4 *)GIMG(0x154282c))
#define _DAT_01542830 (*(undefined4 *)GIMG(0x1542830))
#define _DAT_01542834 (*(undefined4 *)GIMG(0x1542834))
#define _DAT_01542838 (*(undefined4 *)GIMG(0x1542838))
#define _DAT_0154283c (*(undefined4 *)GIMG(0x154283c))
#define _DAT_01542840 (*(undefined4 *)GIMG(0x1542840))
#define _DAT_01542844 (*(undefined4 *)GIMG(0x1542844))
void FUN_012f6e50(void)
{
  _DAT_0154279c = 1;
  _DAT_015427a0 = 0;
  _DAT_015427a4 = &PTR_FUN_01415464;
  _DAT_015427a8 = 0x3335c13;
  _DAT_015427ac = 0x13;
  _DAT_015427b0 = 0x30;
  _DAT_015427b4 = 1;
  _DAT_015427b8 = 0;
  _DAT_015427bc = &PTR_FUN_01415464;
  _DAT_015427c0 = 0x3335c14;
  _DAT_015427c4 = 0x13;
  _DAT_015427c8 = 0x34;
  _DAT_015427cc = 1;
  _DAT_015427d0 = 0;
  _DAT_015427d4 = &PTR_FUN_01415464;
  _DAT_015427d8 = 0x3335c15;
  _DAT_015427dc = 0x13;
  _DAT_015427e0 = 0x38;
  _DAT_015427e4 = 1;
  _DAT_015427e8 = 0;
  _DAT_015427ec = &PTR_FUN_01415b08;
  _DAT_015427f0 = 0x3335c41;
  _DAT_015427f4 = 0x13;
  _DAT_015427f8 = 0x4c;
  _DAT_015427fc = 1;
  _DAT_01542800 = 0;
  _DAT_01542804 = &PTR_FUN_01415b08;
  _DAT_01542808 = 0x3335c42;
  _DAT_0154280c = 0x13;
  _DAT_01542810 = 0x50;
  _DAT_01542814 = 1;
  _DAT_01542818 = 0;
  _DAT_0154281c = &PTR_FUN_01415b08;
  _DAT_01542820 = 0x3335c43;
  _DAT_01542824 = 0x13;
  _DAT_01542828 = 0x54;
  _DAT_0154282c = 1;
  _DAT_01542830 = 0;
  _DAT_01542834 = &PTR_FUN_01415b08;
  _DAT_01542838 = 0x3335c44;
  _DAT_0154283c = 0x13;
  _DAT_01542840 = 0x58;
  _DAT_01542844 = 1;
  return;
}
#undef _DAT_0154279c
#undef _DAT_015427a0
#undef _DAT_015427a4
#undef _DAT_015427a8
#undef _DAT_015427ac
#undef _DAT_015427b0
#undef _DAT_015427b4
#undef _DAT_015427b8
#undef _DAT_015427bc
#undef _DAT_015427c0
#undef _DAT_015427c4
#undef _DAT_015427c8
#undef _DAT_015427cc
#undef _DAT_015427d0
#undef _DAT_015427d4
#undef _DAT_015427d8
#undef _DAT_015427dc
#undef _DAT_015427e0
#undef _DAT_015427e4
#undef _DAT_015427e8
#undef _DAT_015427ec
#undef _DAT_015427f0
#undef _DAT_015427f4
#undef _DAT_015427f8
#undef _DAT_015427fc
#undef _DAT_01542800
#undef _DAT_01542804
#undef _DAT_01542808
#undef _DAT_0154280c
#undef _DAT_01542810
#undef _DAT_01542814
#undef _DAT_01542818
#undef _DAT_0154281c
#undef _DAT_01542820
#undef _DAT_01542824
#undef _DAT_01542828
#undef _DAT_0154282c
#undef _DAT_01542830
#undef _DAT_01542834
#undef _DAT_01542838
#undef _DAT_0154283c
#undef _DAT_01542840
#undef _DAT_01542844
