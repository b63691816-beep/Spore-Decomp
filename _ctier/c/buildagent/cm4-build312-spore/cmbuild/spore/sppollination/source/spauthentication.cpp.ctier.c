/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005fec90 @ 0x005fec90 (SporeApp(V2).c:259005) [vcall_this]
undefined4 FUN_005fec90(int param_1)
{
  int *piVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  }
  piVar2 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    uVar6 = 0x5b598f7;
    this = (void *)thunk_FUN_0080fee0();
    piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar6);
    iVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar1);
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2), piVar1,0x300,0);
    FUN_00807340(piVar3);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    FUN_00806d10(piVar1,pfVar5);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar1);
    if ((char)piVar2 == '\0') {
      piVar2 = (int *)FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x30),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00606c40 @ 0x00606c40 (SporeApp(V2).c:263547) [frame, vcall_this]
undefined4 FUN_00606c40(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x2c);
  local_c[0] = -0x7cb4fc51;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x50fb5d0,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_00606d80 @ 0x00606d80 (SporeApp(V2).c:263592) [vcall_this]
void FUN_00606d80(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4fd2bd3,0,0);
  uVar2 = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf9b0,'\x01');
  FUN_00809c50(piVar1,uVar2);
  FUN_00811ad0(*(void **)(param_1 + 0x60),'\x01');
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x60))((void *)(*(int *)(param_1 + 0x60)), 1);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

// FUN_00606de0 @ 0x00606de0 (SporeApp(V2).c:263613) [vcall_this]
void FUN_00606de0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x44) == (void *)0x0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5c5594a,0,0);
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x40cf9b0,'\x01');
  if ((char)param_1 != '\0') {
    FUN_008099a0(piVar1,0,'\x01');
    return;
  }
  FUN_00809c50(piVar1,0);
  return;
}

// FUN_00606f80 @ 0x00606f80 (SporeApp(V2).c:263682) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00606f80_ghidra(int param_1)
{
  int *piVar1;
  char unaff_retaddr;
  
  FUN_00809c50(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))((void *)(*(int *)(param_1 + 0xc)), param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)(param_1 + 0x2c),'\x01');
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,unaff_retaddr != '\0',0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00607050 @ 0x00607050 (SporeApp(V2).c:263722) [frame, vcall_this]
undefined4 FUN_00607050(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = -0x961dfcc;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar3 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID(this,0x50fad88,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_00806e40(piVar4,1);
      piVar5 = cSPUILayout_FindWindowByID(this,0x50fb5d0,'\x01');
      if (piVar5 != (int *)0x0) {
        FUN_00806e40(piVar5,0);
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = pfVar6[2];
        fVar2 = *pfVar6;
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar5 + 0x70))((void *)(piVar5), *pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(this,0x50f92d8,'\x01');
    if (piVar4 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    uVar3 = FUN_00811ad0(this,'\x01');
  }
  return uVar3 & 0xffffff00;
}
#undef local_c

// FUN_006072d0 @ 0x006072d0 (SporeApp(V2).c:263779) [vcall_this]
void FUN_006072d0(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x50) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  uVar2 = EA_Hash_FNV1_String8(*(byte **)(param_1 + 0x40),0x811c9dc5,1);
  *(uint *)(param_1 + 0x58) = uVar2;
  return;
}

// FUN_00607310 @ 0x00607310 (SporeApp(V2).c:263796) [ci_lift, vcall_this]
void FUN_00607310_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  cVar2 = (**(code **)(*(int *)((int)this + 0x1c) + 0x58))((void *)((int)this + 0x1c));
  if (cVar2 != '\0') {
    (**(code **)(*(int *)((int)this + 0x1c) + 0x48))((void *)((int)this + 0x1c), param_1);
    return;
  }
  if (*(int *)((int)this + 0x6c) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"UI/cRegistrationDialog",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00620740(puVar3);
    }
    piVar1 = *(int **)((int)this + 0x6c);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x6c) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  FUN_006208c0(*(int *)((int)this + 0x6c));
  return;
}

// FUN_006073a0 @ 0x006073a0 (SporeApp(V2).c:263834) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006073a0(void *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  
  if (*(char *)((int)param_1 + 0x5d) == '\0') {
    if (*(char *)((int)param_1 + 0x5c) != '\0') {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x5b85ff5,0,0);
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
        FUN_00809db0(0,(undefined4 *)&DAT_0151e5c8);
      }
      iVar2 = 0x4c4d2cd;
      this = (void *)FUN_0067cb30();
      FUN_0060cec0(this,iVar2);
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,0,0);
      FUN_006072d0((int)param_1);
      return;
    }
    if ((*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x20)) &&
       (*(int *)((int)param_1 + 0x34) != *(int *)((int)param_1 + 0x30))) {
                    // WARNING: Could not recover jumptable at 0x0060743e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)((int)param_1 + 0x1c) + 0x4c))((void *)((int)param_1 + 0x1c));
      return;
    }
  }
  FUN_00607310(param_1,1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006074b0 @ 0x006074b0 (SporeApp(V2).c:263896) [vcall_this]
void FUN_006074b0(void *this, int *param_1, int param_2)
{
  int iVar1;
  void *this_00;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((iVar1 == 0x50f92d8) && (param_2 == 0x50fad88)) {
    (**(code **)(*(int *)((int)this + 0x18) + 0x54))((void *)((int)this + 0x18));
    iVar1 = 0x4c4d2cd;
    this_00 = (void *)FUN_0067cb30();
    FUN_0060cec0(this_00,iVar1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5b85ff5,0,0);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44db12e,0,0);
    FUN_00606d80((int)this + -4);
    FUN_006072d0((int)this + -4);
  }
  return;
}

// FUN_00607530 @ 0x00607530 (SporeApp(V2).c:263921) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00607530_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x40f7cee);
  }
  piVar1 = DAT_015f3814;
  if (piVar2 != DAT_015f3814) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_015f3814 = piVar2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00607575. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006075c0 @ 0x006075c0 (SporeApp(V2).c:263975) [vcall_this]
void FUN_006075c0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)((int)this + 0x2c),'\x01');
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x44db12e,0,0);
  return;
}

// FUN_00607630 @ 0x00607630 (SporeApp(V2).c:263999) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00607630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffe4;
  int iVar1;
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar5 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar5 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar5 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar5;
        *(undefined4 *)(param_1 + 0x14) = 0x3fc00000;
        SP_cString_cString_df0910(local_14,0xb7bcef68,0x662da01);
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          SP_cString_c_str((int)&stack0xffffffe4);
          (**(code **)(iVar1 + 0x80))();
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        }
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
        if (piVar2 != (int *)0x0) {
          FUN_00808230(piVar2,(float *)(param_1 + 0x1c));
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
        }
        uVar3 = FUN_00685520(2);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
          }
        }
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x56bbd7f);
        uVar4 = SP_cString_cString((int *)&stack0xffffffc8);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar4 = FUN_00606f80(param_1);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x19) == '\0') {
    fVar5 = FUN_00805080();
    pfVar6 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar5 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
    FUN_00808230(piVar2,pfVar6);
    piVar2 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_14

// FUN_00607800 @ 0x00607800 (SporeApp(V2).c:264068) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_015f3670
#define DAT_015f3670 (*(uint * *)GIMG(0x15f3670))
void FUN_00607800_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  short param_1 = (short)param_1_;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if ((param_1 == 7) && (*(char *)((int)this + 0x42) == '\0')) {
    *(undefined1 *)((int)this + 0x43) = 1;
    FUN_00809db0(&PTR_PTR_0151e5f0,(undefined4 *)&DAT_0151e5e0);
    return;
  }
  if (DAT_015f3670 != (int *)0x0) {
    FUN_006075c0(DAT_015f3670,param_1 == 0);
    piVar2 = DAT_015f3670;
    if (DAT_015f3670 != (int *)0x0) {
      DAT_015f3670 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (param_1 == 0) {
    if (*(char *)((int)this + 0x43) != '\0') {
      *(undefined1 *)((int)this + 0x42) = 1;
    }
    pcVar1 = *(code **)(*(int *)this + 0x54);
    *(undefined1 *)((int)this + 0x49) = 1;
    (*pcVar1)((void *)(this));
    iVar5 = 0x4c4d2c3;
    pvVar4 = (void *)FUN_0067cb30();
    FUN_0060cec0(pvVar4,iVar5);
    pvVar4 = (void *)FUN_0067cb30();
    FUN_00612270(pvVar4);
    if (*(int *)((int)this + 0x44) != 0) {
      FUN_00606d80((int)this + -0x1c);
    }
    return;
  }
  *(undefined1 *)((int)this + 0x43) = 0;
  FUN_006b5060(local_14);
  if (param_1 == 1) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 3) {
    iVar5 = 0x662d9ed;
  }
  else if (param_1 == 2) {
    iVar5 = 0x56bfcfc;
  }
  else if (param_1 == 5) {
    iVar5 = 0x662da10;
  }
  else {
    if (param_1 != 7) {
      if (param_1 == 8) {
        FUN_006b54b0(local_14,0xb7bcef68,0x636e611);
        pcVar1 = *(code **)(*(int *)this + 0x54);
        *(undefined1 *)((int)this + 0x42) = 1;
        (*pcVar1)((void *)(this));
      }
      else if (param_1 == 4) {
        FUN_006b54b0(local_14,0xb7bcef68,0x662d9eb);
        if (*(undefined1 **)((int)this + 4) != *(undefined1 **)((int)this + 8)) {
          **(undefined1 **)((int)this + 4) = 0;
          *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
        }
        if (*(undefined1 **)((int)this + 0x14) != *(undefined1 **)((int)this + 0x18)) {
          **(undefined1 **)((int)this + 0x14) = 0;
          *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
        }
      }
      else if (param_1 == 6) {
        if (*(int *)((int)this + 0x44) != 0) {
          (**(code **)(*(int *)this + 0x5c))((void *)(this));
          SP_cString_cString((int *)&stack0xffffffe8);
          return;
        }
        (**(code **)(*(int *)this + 0x20))((void *)(this), 1);
        SP_cString_cString((int *)&stack0xffffffe8);
        return;
      }
      goto LAB_006078b7;
    }
    iVar5 = 0x636e66e;
  }
  FUN_006b54b0(local_14,0xb7bcef68,iVar5);
LAB_006078b7: ;
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  iVar5 = *piVar2;
  uVar6 = 0;
  uVar3 = SP_cString_c_str((int)local_14);
  (**(code **)(iVar5 + 0x34))(uVar3,uVar6);
  FUN_00809db0(&PTR_PTR_0151e5ec,(undefined4 *)&DAT_0151e5d4);
  *(undefined4 *)((int)this + 0x4c) = 1;
  if (*(int *)((int)this + 0x44) != 0) {
    (**(code **)(*(int *)this + 0x5c))((void *)(this), 0);
  }
  SP_cString_cString((int *)&stack0xffffffe4);
  return;
}
#undef local_14
#undef DAT_015f3670
#define DAT_015f3670 (*(int * *)GIMG(0x15f3670))

// FUN_00607a60 @ 0x00607a60 (SporeApp(V2).c:264175) [vcall_this]
undefined4 FUN_00607a60(void)
{
  undefined4 uVar1;
  
  if (DAT_015f3814 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_015f3814 + 0xc))((void *)(DAT_015f3814), 0x7201461);
    return uVar1;
  }
  return 0;
}

// FUN_00607cf0 @ 0x00607cf0 (SporeApp(V2).c:264226) [frame, vcall_this]
uint FUN_00607cf0(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this = (void *)(param_1 + 0xc);
  local_1c[0] = -0x2a5541b7;
  local_1c[1] = 0x510a95b;
  local_1c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_1c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x56c14b8,'\x01');
    if (piVar2 != (int *)0x0) {
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar3 = FUN_006214c0(0x56bbbd1,&local_10);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_10);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_10);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      uVar1 = FUN_008099a0(piVar2,0,'\x01');
      return uVar1;
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00607df0 @ 0x00607df0 (SporeApp(V2).c:264273) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00607df0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00607f1d();
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puStack_10 = (undefined *)param_2[2];
  if (puStack_10 == (undefined *)0x287259f6) {
    iVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (iVar1 != 0x5d011f8) {
      puStack_10 = (undefined *)(**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if (puStack_10 == (undefined *)0x56c03a0) {
        puStack_10 = &_Src_01667bac;
        puStack_c = &_Src_01667bac;
        puStack_8 = &DAT_01667bae;
        uVar3 = FUN_006214c0(0x56bbbd1,&puStack_10);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)FUN_0067dd00();
          (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), puStack_10);
        }
        if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
           (puStack_10 != (undefined *)0x0)) {
          uVar4 = FUN_00f47380((int)puStack_10);
          return uVar4 & 0xffffff00;
        }
      }
LAB_00607f1d: ;
      return (uint)puStack_10 & 0xffffff00;
    }
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00809c50(piVar2,0);
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), this);
    }
    FUN_00811ad0((void *)((int)this + 0xc),'\x01');
    if (DAT_015f3814 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*DAT_015f3814 + 0xc))((void *)(DAT_015f3814), 0x7201461);
      uVar3 = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(_DAT_00000000 + 0x5c))(1);
  }
  else if ((puStack_10 != (undefined *)0x1) || (uVar3 = 0, param_2[4] != 0x42)) goto LAB_00607f1d;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00607f30 @ 0x00607f30 (SporeApp(V2).c:264326)
undefined4 * FUN_00607f30(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[4] = 0;
  param_1[3] = &PTR_FUN_013fa890;
  FUN_006b5870(param_1 + 5);
  param_1[7] = &PTR_purecall_014447e8;
  *param_1 = &PTR_LAB_013faf38;
  param_1[1] = &PTR_pfnAPC_010829f0_013faf2c;
  param_1[2] = &PTR_LAB_013faf24;
  param_1[3] = &PTR_LAB_013faf1c;
  param_1[5] = &PTR_LAB_013faf04;
  param_1[7] = &PTR_LAB_013faea0;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bad;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  *(undefined1 *)((int)param_1 + 0x5e) = 0;
  *(undefined1 *)((int)param_1 + 0x5f) = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  param_1[0x14] = 0xfffffffe;
  param_1[0x1b] = 0;
  return param_1;
}

// FUN_00608120 @ 0x00608120 (SporeApp(V2).c:264397) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_00608120_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
  
  local_18 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  uVar7 = 0x11ac192;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar3,0x11ac192,&local_18);
  if (cVar1 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x40e3d98,&stack0xffffffe0);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5c) = *(undefined1 *)puVar4;
      }
      if (((unaff_EDI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x440a514,&stack0xffffffe0), cVar1 != '\0')) &&
         (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x5d) = *(undefined1 *)puVar4;
      }
    }
    uVar6 = 0x40512ef;
    piVar5 = unaff_EDI;
    FUN_006a13b0(unaff_EDI,0x40512ef,param_1 + 0x20,uVar3,uVar7);
    local_18 = (int *)&_Src_01667bac;
    puStack_14 = &DAT_01667bad;
    uVar7 = FUN_006a13b0(unaff_EDI,0x40512f4,&stack0xffffffe4,piVar5,uVar6);
    if ((char)uVar7 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x30));
    }
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x6390ede,&stack0xffffffe0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      *(undefined1 *)(param_1 + 0x5e) = 1;
    }
    if (1 < (int)(puStack_14 + -((int)GIMG(0x1667bac)))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18
#undef puStack_14

// FUN_006085d0 @ 0x006085d0 (SporeApp(V2).c:264582) [frame, regvars, vcall_this]
undefined4 FUN_006085d0(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 *puVar1;
  char **ppcVar2;
#define apcStack_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 != 0) {
    in_EAX = FUN_0094baa0((void *)(param_2 + 0x30));
    if (in_EAX == 3) {
      puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x10) + 0x30))((void *)((int)this + 0x10));
      FUN_0057cb10(apcStack_10,puVar1);
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      FUN_00944d00((void *)(param_2 + 0x2f4),"Spore-User",apcStack_10[0]);
      ppcVar2 = (char **)(**(code **)(*(int *)((int)this + 0x10) + 0x34))((void *)((int)this + 0x10));
      if (ppcVar2 != apcStack_10) {
        FUN_00454cb0(apcStack_10,*ppcVar2,ppcVar2[1]);
      }
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      FUN_00944d00((void *)(param_2 + 0x2f4),"Spore-Password",apcStack_10[0]);
      if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
        apcStack_10[0] = (char *)FUN_00f47380((int)apcStack_10[0]);
      }
      return CONCAT31((int3)((uint)apcStack_10[0] >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef apcStack_10
#undef iStack_8

// FUN_00608710 @ 0x00608710 (SporeApp(V2).c:264615) [ci_lift, frame, vcall_this]
void FUN_00608710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x42e2e38,'\x01');
  if (piVar1 != (int *)0x0) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00473020(local_10,local_14,(short *)&DAT_013f3da0);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}
#undef local_14
#undef local_10
#undef iStack_8

// FUN_006087b0 @ 0x006087b0 (SporeApp(V2).c:264642) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
undefined4 FUN_006087b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  short sVar1;
  void *_Src;
  undefined4 *puVar2;
  undefined1 *_Dst;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBP;
  size_t _Size;
  undefined1 *puVar9;
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  FUN_00608120((int)(param_1 + -7));
  puVar2 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0x5e8af796);
  sVar1 = *(short *)((int)puVar2 + 0x12);
  if ((sVar1 == 0x12) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar2 + 4) & 0x30) == 0) {
      puVar2 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar2);
    }
    else {
      puVar2 = (undefined4 *)*puVar2;
    }
  }
  else {
    puVar2 = FUN_006083b0();
  }
  iVar8 = puVar2[1];
  _Src = (void *)*puVar2;
  _Size = iVar8 - (int)_Src;
  uVar3 = _Size + 1;
  if (uVar3 < 2) {
    _Dst = &_Src_01667bac;
  }
  else {
    _Dst = (undefined1 *)DoAllocateBuckets_e68c90(uVar3,"Editor",0);
  }
  memcpy(_Dst,_Src,_Size);
  puVar9 = _Dst + (iVar8 - (int)_Src);
  *puVar9 = 0;
  if (_Dst != puVar9) {
    uVar3 = SP_Pollen_anon_cOfflineConfirmationDialog_DoMessage(&stack0xffffffcc,(byte *)"OptOut");
    if (uVar3 == 0) {
      (**(code **)(*param_1 + 0x20))((void *)(param_1), 1);
    }
    else {
      puVar4 = (undefined1 *)FUN_00607580(&stack0xffffffcc,',',0);
      if ((puVar4 != (undefined1 *)0xffffffff) && (puVar4 != puVar9 + (-1 - (int)_Dst))) {
        iVar8 = *param_1;
        puVar2 = FUN_006082a0(&stack0xffffffcc,aiStack_14,(uint)(puVar4 + 1),0xffffffff);
        puVar5 = FUN_00608310(&stack0xffffffcc,aiStack_24,(uint)puVar4);
        (**(code **)(iVar8 + 0x18))(puVar5,puVar2);
        if ((1 < iStack_1c - aiStack_24[0]) && (aiStack_24[0] != 0)) {
          FUN_00f47380(aiStack_24[0]);
        }
        if ((1 < iStack_c - aiStack_14[0]) && (aiStack_14[0] != 0)) {
          FUN_00f47380(aiStack_14[0]);
        }
      }
    }
    (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  *(bool *)((int)param_1 + 0x49) = param_1[2] != param_1[1];
  piVar6 = (int *)SP_MessageServer();
  if (piVar6 != (int *)0x0) {
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0x4bf2fc9);
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0xce7afa41);
    if (param_1 == (int *)0x1c) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -5;
    }
    (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar7,0x5b85672);
  }
  piVar6 = (int *)FUN_0067dd30();
  (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,param_1 + 9);
  param_1[0xd] = -2;
  param_1[0xe] = -1;
  uVar3 = EA_Hash_FNV1_String8((byte *)param_1[9],0x811c9dc5,1);
  param_1[0xf] = uVar3;
  if (param_1 == (int *)0x1c) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = param_1 + -2;
  }
  piVar7 = (int *)FUN_0067de40();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
  (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), piVar6);
  iVar8 = unaff_EBP - (int)_Dst;
  if ((1 < iVar8) && (_Dst != (undefined1 *)0x0)) {
    iVar8 = FUN_00f47380((int)_Dst);
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}
#undef aiStack_24
#undef iStack_1c
#undef aiStack_14
#undef iStack_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00608a10 @ 0x00608a10 (SporeApp(V2).c:264762) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00608a10_ghidra(int *param_1)
{
  undefined4 stack0xffffffc8;
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBP;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piStack_c;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)cSPUILayout_cSPUILayout(puVar1);
  }
  param_1[0x11] = (int)this;
  uVar2 = cSPUILayout_Init(this,(int *)&DAT_0151e5b0,'\0',0x5b598f7);
  if ((char)uVar2 == '\0') {
    if ((undefined4 *)param_1[0x11] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x11])();
    }
    param_1[0x11] = 0;
    return;
  }
  piVar3 = (int *)SP_MessageServer();
  iVar10 = 0x4fd2bce;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf9b0,'\x01');
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf210,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3)), piVar3 != (int *)0x0)) {
    iVar7 = *piVar3;
    (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    (**(code **)(iVar7 + 0x28))(4);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf208,'\x01');
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x451a478,'\x01');
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40e7fa8,'\x01');
  piVar9 = (int *)&DAT_00000001;
  piVar3 = piStack_c;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x5091898,'\x01');
  iVar7 = FUN_0067cb30();
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,*(undefined1 *)(iVar7 + 0xf1));
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,(char)piStack_c == '\0');
  FUN_00806e40(piVar3,1);
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x5121ff8,'\x01');
  if (piVar6 != (int *)0x0) {
    FUN_00806e40(piVar6,1);
  }
  uVar8 = 0;
  if ((char)piStack_c != '\0') {
    piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40e7fa8,'\x01');
  }
  FUN_00806e40(piVar5,uVar8);
  FUN_00807340(piVar3);
  if (param_1[2] == param_1[1]) {
    if (param_1 == (int *)0x1c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -6;
    }
    FUN_008099a0(piVar9,piVar3,'\x01');
    piVar3 = (int *)WindowManager();
    iVar10 = 0x40cf1f8;
  }
  else {
    uVar2 = (uint)piVar4 & 0xffffff00;
    piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],0x40cf1f8,'\x01');
    puVar1 = FUN_00473020((undefined4 *)&stack0xffffffc8,uVar2,(short *)&DAT_013f3da0);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar1);
    if ((2 < (int)(iVar10 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
      FUN_00f47380(unaff_EBP);
    }
    if (param_1 == (int *)0x1c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -6;
    }
    FUN_008099a0(piVar9,piVar3,'\x01');
    piVar3 = (int *)WindowManager();
    iVar10 = 0x40cf200;
  }
  iVar7 = *piVar3;
  piVar3 = cSPUILayout_FindWindowByID((void *)param_1[0x11],iVar10,'\x01');
  (**(code **)(iVar7 + 0x4c))(0,piVar3);
  return;
}

// FUN_00608cc0 @ 0x00608cc0 (SporeApp(V2).c:264867) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_this_arr]
void FUN_00608cc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00608fcb();
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piVar5;
  int *piVar6;
  int **ppiVar7;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define abStack_20 GHIDRA_FARR(byte, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(ushort, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define uStack_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    return;
  }
  local_2c = (int *)0x0;
  piVar1 = (int *)EA_Hash_FNV1_String16((ushort *)PTR_u_login_0151e23c,0x811c9dc5,1);
  local_28[0] = piVar1;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ppiVar7 = &local_2c;
  piVar5 = piVar1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006a1c40(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (piVar1 = unaff_EBX, unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    uStack_10 = 0;
    uStack_e = 0;
    FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 4),0x10,1);
    (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x40512ef,abStack_20);
    if ((uStack_18 & 4) != 0) {
      FUN_0093db80(local_28,'\0');
    }
    unaff_ESI = (int *)&_Src_01667bac;
    FUN_0060bcf0((int *)(param_1 + 0x14),&stack0xffffffc8);
    uStack_16 = 0;
    uStack_18 = 0;
    FUN_0093dd80(local_28,0x12,9,&stack0xffffffc8,0x10,1);
    (*(code *)(*ppiVar7)[5])((void *)(ppiVar7), 0x40512f4,local_28);
    if ((uStack_10 & 4) != 0) {
      FUN_0093db80(abStack_20,'\0');
    }
    if (1 < (int)local_28[0] + -((int)GIMG(0x1667bad))) {
      FUN_00f47380(((int)GIMG(0x1667bad)));
    }
  }
  if (*(char *)(param_1 + 0x42) != '\0') {
    uStack_e = 0;
    uStack_10 = 0;
    FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x42));
    (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x6390ede,abStack_20);
    if ((uStack_10 & 4) != 0) {
      FUN_0093db80(abStack_20,'\0');
    }
  }
  uStack_e = 0;
  uStack_10 = 0;
  FUN_00422e20(abStack_20,(undefined1 *)(param_1 + 0x40));
  (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x40e3d98,abStack_20);
  if ((uStack_18 & 4) != 0) {
    FUN_0093db80(local_28,'\0');
  }
  uStack_16 = 0;
  uStack_18 = 0;
  FUN_00422e20(local_28,(undefined1 *)(param_1 + 0x41));
  (*(code *)(*ppiVar7)[5])((void *)(ppiVar7), 0x440a514,local_28);
  if ((abStack_20[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffd0,'\0');
  }
  piVar2 = (int *)FUN_006b1f90();
  if (piVar2 != (int *)0x0) {
    FUN_006b4010((int)piVar5,(short *)PTR_u_login_0151e23c,piVar2);
    piVar6 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar2 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar1,0x11ac192,&stack0xffffffbc);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4), piVar5,piVar1,0x11ac192);
      if (piVar2 == (int *)0x0) goto LAB_00608fcb;
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00608fcb: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef local_2c
#undef local_28
#undef abStack_20
#undef uStack_18
#undef uStack_16
#undef uStack_10
#undef uStack_e

// FUN_00608ff0 @ 0x00608ff0 (SporeApp(V2).c:264988) [ci_lift, vcall_this]
#undef DAT_015f3670
#define DAT_015f3670 (*(uint * *)GIMG(0x15f3670))
void FUN_00608ff0_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  void *this;
  char *pcVar5;
  char *pcVar6;
  
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_FUN_013fa810;
    puVar3[1] = (uint)&PTR_LAB_013fa7f4;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    cSPUILayout_cSPUILayout(puVar3 + 0xb);
  }
  puVar1 = DAT_015f3670;
  if (puVar3 != DAT_015f3670) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    DAT_015f3670 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  uVar4 = FUN_00606c40((int)DAT_015f3670);
  if ((char)uVar4 != '\0') {
    FUN_00608710((int)DAT_015f3670);
  }
  pcVar6 = *(char **)(param_1 + 0x14);
  pcVar5 = *(char **)(param_1 + 4);
  piVar2 = (int *)0x0;
  this = (void *)FUN_0067cb30();
  FUN_00611480(this,pcVar5,pcVar6,piVar2);
  return;
}
#undef DAT_015f3670
#define DAT_015f3670 (*(int * *)GIMG(0x15f3670))

// FUN_006090e0 @ 0x006090e0 (SporeApp(V2).c:265045) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_006090e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_ESI;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x20))((void *)(param_1 + 0x1c));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf1f8,'\x01');
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472f50(auStack_14,(unaff_ESI >> 8) << 8,"%ls");
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf200,'\x01');
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472f50(&uStack_24,(unaff_ESI >> 8) * 0x100,"%ls");
  (**(code **)(*(int *)(param_1 + 0x1c) + 0x18))((void *)(param_1 + 0x1c), auStack_14,&uStack_24);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x60),0x40cf210,'\x01');
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  (**(code **)(iVar1 + 0x28))(~(byte)(uVar3 >> 2) & 1);
  if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
    FUN_00f47380(iStack_20);
  }
  return;
}
#undef uStack_24
#undef iStack_20
#undef iStack_18
#undef auStack_14

// FUN_006092b0 @ 0x006092b0 (SporeApp(V2).c:265077) [ci_lift, vcall_this]
undefined4 FUN_006092b0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x287259f6) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar1 != 0x40cf208) {
      if ((uVar1 == 0x40e7fa8) || (uVar1 == 0x5091898)) {
        piVar2 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cOfflineConfirmationDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = FUN_00607450(puVar4);
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
        }
        uVar1 = FUN_00607050((int)piVar2);
        if ((char)uVar1 == '\0') {
          if (piVar2 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
            return uVar1 & 0xffffff00;
          }
          return uVar1 & 0xffffff00;
        }
        (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))((void *)((int)this + 0x1c), 0);
        uVar3 = eastl_vector_map_insert(piVar2,(int)this + 4);
      }
      else {
        if (uVar1 == 0x451a478) {
          FUN_00606d80((int)this);
          piVar2 = (int *)SP_MessageServer();
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5b96086,0,0);
          uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x58))((void *)((int)this + 0x1c));
          if ((char)uVar3 == '\0') {
            uVar3 = FUN_00620050(*(void **)((int)this + 0x6c),1);
          }
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar1 != 0x5121ff8) {
          return uVar1 & 0xffffff00;
        }
        piVar2 = (int *)FUN_009512c0();
        puVar4 = FUN_009512d0(0x24,4,"UI/cLoginHelpDialog",piVar2);
        if (puVar4 == (uint *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_00607480(puVar4);
        }
        FUN_00572660(&param_2,puVar5);
        piVar2 = param_2;
        FUN_00607cf0((int)param_2);
        uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x5c))((void *)((int)this + 0x1c), 0);
      }
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    if (uVar1 != 1) return uVar1 & 0xffffff00;
    if (param_2[4] != 0xd) {
      uVar3 = 0;
      if (param_2[4] != 0x42) return uVar1 & 0xffffff00;
      goto LAB_00609304;
    }
  }
  FUN_006090e0((int)this);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x60),0x40cf9b0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  uVar3 = (**(code **)(*(int *)((int)this + 0x1c) + 0x4c))((void *)((int)this + 0x1c));
LAB_00609304: ;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0065b440 @ 0x0065b440 (SporeApp(V2).c:323728) [ci_lift, unknown_ret]
undefined4 FUN_0065b440_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0xa0) != 0) {
    FUN_005ff0d0(*(int *)((int)this + 0xa0));
    FUN_005febb0(*(void **)((int)this + 0xa0),param_1,param_2);
    iVar1 = FUN_0067cb30();
    iVar3 = *(int *)((int)this + 0xa0);
    FUN_00ef4470(iVar3);
    iVar2 = FUN_005fedb0(iVar3);
    iVar3 = (*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4)) / 0x70;
    if ((iVar3 != 0) && (iVar3 != 0)) {
      iVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0xb4) + iVar4 + 0x68) != 7) {
          FUN_005fedb0(*(int *)((int)this + 0xa0));
        }
        iVar4 = iVar4 + 0x70;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_005fed90(*(void **)((int)this + 0xa0),iVar2);
    *(undefined4 *)((int)this + 0xa8) = 3;
    FUN_005fec90(*(int *)((int)this + 0xa0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
