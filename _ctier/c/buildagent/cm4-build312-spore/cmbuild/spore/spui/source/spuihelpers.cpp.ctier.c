/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00458c60 @ 0x00458c60 (SporeApp(V2).c:44082) [frame, vcall_this]
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(undefined * *)GIMG(0x15d2dbc))
char FUN_00458c60(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  local_10[0] = param_1;
  local_10[2] = 0x40464100;
  local_10[1] = 0x510a95b;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = DAT_015d2dbc;
  if (local_20 != DAT_015d2dbc) {
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    DAT_015d2dbc = local_20;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar3 = cSPUILayout_Init(DAT_015d2dbc,local_10,'\0',0x5b598fa);
  if ((((char)uVar3 == '\0') &&
      (FUN_00811ad0(DAT_015d2dbc,'\x01'), piVar1 = DAT_015d2dbc, DAT_015d2dbc != (int *)0x0)) &&
     (DAT_015d2dbc = (int *)0x0, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return (char)uVar3;
}
#undef local_20
#undef local_10
#undef DAT_015d2dbc
#define DAT_015d2dbc (*(int * *)GIMG(0x15d2dbc))

// FUN_005dd4a0 @ 0x005dd4a0 (SporeApp(V2).c:236400) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dd4a0_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  
  FUN_005dd390(param_1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x110);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x110) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x110),(int *)&DAT_0151991c,'\x01',0x5b598fa);
  FUN_00810590(*(void **)(param_1 + 0x110),1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5d3,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a5fa,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)WindowManager();
      piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      iVar6 = *piVar3;
      uVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      (**(code **)(iVar6 + 0x6c))(uVar5);
      piVar4 = (int *)WindowManager();
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0,piVar3);
    }
    iVar6 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    if (iVar6 != 0) {
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      FUN_00806d10(piVar2,pfVar7);
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), piVar2);
    }
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a77d,'\x01');
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a768,'\x01');
    cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x110),0x864a771,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0060b550 @ 0x0060b550 (SporeApp(V2).c:266651) [frame, vcall_this]
undefined4 FUN_0060b550(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0xc);
  local_c[0] = 0x5b9f6852;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x7f869a8,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00806e40(piVar2,1);
    }
    piVar2 = cSPUILayout_FindWindowByID(this,0x7f86a40,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_00804f50 @ 0x00804f50 (SporeApp(V2).c:617970) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00804f50_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    FUN_008130c0((void *)(iVar2 + -4),param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_008130c0((void *)0x0,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00804fc0 @ 0x00804fc0 (SporeApp(V2).c:618001) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00804fc0_ghidra(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  uint uVar1;
  undefined4 uStack_8;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    uStack_8 = (int)(longlong)ROUND(param_2 * 255.0);
    if ((uVar1 & 0xff000000) != uStack_8 << 0x18) {
      (**(code **)(*param_1 + 0x5c))((void *)(param_1), uVar1 & 0xffffff | uStack_8 << 0x18);
                    // WARNING: Could not recover jumptable at 0x00805032. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x90))((void *)(param_1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00805040 @ 0x00805040 (SporeApp(V2).c:618025) [vcall_this]
float10 FUN_00805040(int *param_1)
{
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    return (float10)1;
  }
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  return (float10)(uVar1 >> 0x18) * (float10)0.003921569;
}

// thunk_FUN_0080fee0 @ 0x00805070 (SporeApp(V2).c:618039)
undefined4 thunk_FUN_0080fee0(void)
{
  return DAT_0164cf5c;
}

// FUN_00805080 @ 0x00805080 (SporeApp(V2).c:618047) [vcall_this]
float10 FUN_00805080(void)
{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  piVar1 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    if (iVar2 != 0) {
      fVar3 = FUN_00813070(iVar2 + -4);
      return fVar3;
    }
  }
  return (float10)0;
}

// SPUIHelpers_IsWindowParent @ 0x00805150 (SporeApp(V2).c:618114) [regvars, vcall_this]
uint SPUIHelpers_IsWindowParent(int *param_1, int *param_2)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    for (; in_EAX = 0, param_2 != (int *)0x0; param_2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2))) {
      if (param_1 == param_2) {
        return CONCAT31((int3)((uint)param_2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00805180 @ 0x00805180 (SporeApp(V2).c:618131) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00805180_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 != 0) {
    return (undefined4)C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(iVar2 + -4);
  }
  return (undefined4)C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(0);
  return GHIDRA_UNKNOWN_RET;
}

// GetMainWindowArea @ 0x00805ea0 (SporeApp(V2).c:618867) [vcall_this]
undefined4 * GetMainWindowArea(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -4;
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 4) + 0x34))((void *)(iVar2 + 4));
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  param_1[3] = puVar3[3];
  return param_1;
}

// FUN_00805fe0 @ 0x00805fe0 (SporeApp(V2).c:618929) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_00805fe0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
#define afStack_14 GHIDRA_FARR(float, [3], 0x14)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 0x38))((void *)(param_2));
    afStack_14[0] = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    (**(code **)(*param_2 + 0xc0))((void *)(param_2), auStack_8);
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 0xc0))((void *)(param_2), afStack_14,0,unaff_EDI);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = uVar1;
    param_1[3] = uVar2;
  }
  return param_1;
}
#undef afStack_14
#undef auStack_8

// FUN_008060d0 @ 0x008060d0 (SporeApp(V2).c:618961) [ci_lift, regvars, vcall_this]
undefined4 * FUN_008060d0_ghidra(int param_1, undefined4 param_2)
{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,param_2,0);
  if (iVar3 != 0) {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
    if (pvVar4 != (void *)0x0) {
      piVar2 = (int *)FUN_008333b0(pvVar4,iVar3);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
        if (unaff_retaddr < 0) {
          uVar1 = FUN_008332a0((int)piVar2);
          unaff_retaddr = CONCAT22(extraout_var,uVar1);
        }
        if (param_1 < 0) {
          uVar1 = FUN_008332d0((int)piVar2);
          param_1 = CONCAT22(extraout_var_00,uVar1);
        }
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x2c,&DAT_013f6b3c,0);
        if (pvVar4 != (void *)0x0) {
          puVar5 = UI_Image_Image(pvVar4,piVar2,unaff_retaddr,param_1,0,0,0x3f800000,0x3f800000,0);
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          return puVar5;
        }
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_008061c0 @ 0x008061c0 (SporeApp(V2).c:619005) [vcall_this]
undefined4 FUN_008061c0(void *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(param_1,param_2,'\x01');
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
        if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00806208. Too many branches
                    // WARNING: Treating indirect jump as call
          uVar3 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          return uVar3;
        }
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x103c1908);
        if (piVar1 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0);
          return uVar3;
        }
      }
      return 0;
    }
  }
  return 0;
}

// FUN_00806230 @ 0x00806230 (SporeApp(V2).c:619038) [frame, vcall_this]
char FUN_00806230(float *param_1, int *param_2, int param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  char param_3 = (char)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  *param_2 = 0;
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  FUN_00833790(local_c);
  local_14 = param_2;
  local_18 = &DAT_014178f4;
  local_10 = 1;
  *param_2 = 0;
  if ((local_20 != 0.0) && (local_24 != 0.0)) {
    uVar1 = FUN_00833ba0(&local_18,1.43073e-42,&local_24,param_4,param_5);
    if ((char)uVar1 != '\0') {
      cVar4 = '\x01';
      goto LAB_008062b4;
    }
  }
  cVar4 = '\0';
LAB_008062b4: ;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_2)((void *)(*param_2));
  }
  if ((cVar4 != '\0') && (param_3 != '\0')) {
    if (*(int **)(*param_2 + 4) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(*param_2 + 4) + 0xc))((void *)(*(int *)(*param_2 + 4)), "onBounceDuration");
    }
    iVar2 = FUN_007f54d0(iVar2);
    if ((*(byte *)(iVar2 + 4) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), iVar2);
    }
  }
  FUN_00833a80(local_c);
  return cVar4;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00806370 @ 0x00806370 (SporeApp(V2).c:619110) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00806370_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
  
  piVar2 = (int *)FUN_009512c0();
  puStack_24 = (undefined1 *)0x80638a;
  puVar3 = FUN_009512d0(0x20c,4,"UI/Window",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
        puStack_24 = (undefined1 *)0x8063c7;
        (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
        puStack_24 = &stack0xffffffe8;
        piStack_28 = (int *)0x8063f8;
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
        piStack_28 = (int *)0xffffffff;
        uStack_2c = 0x806403;
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
        uStack_2c = 0xffffff;
        fStack_30 = 1.1790845e-38;
        (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
        fStack_30 = 1.4013e-45;
        fStack_34 = 1.4013e-45;
        uStack_38 = 0x806421;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        uStack_38 = 0;
        uStack_3c = 0x10;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
        piVar1 = piStack_28;
        if (piStack_28 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piStack_28 + 0x34))((void *)(piStack_28));
          fStack_34 = pfVar5[2] - *pfVar5;
          fStack_30 = pfVar5[3] - pfVar5[1];
          uStack_3c = 0;
          uStack_38 = 0;
          (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &uStack_3c);
          (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), piVar2);
        }
        (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef uStack_2c
#undef piStack_28
#undef puStack_24

// FUN_008064c0 @ 0x008064c0 (SporeApp(V2).c:619174) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_008064c0_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
  
  piVar2 = (int *)FUN_009512c0();
  puStack_24 = (undefined1 *)0x8064da;
  puVar3 = FUN_009512d0(0x834,4,"UI/WinText",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00989000(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 0x83;
      goto LAB_008064f6;
    }
  }
  piVar2 = (int *)0x0;
LAB_008064f6: ;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
    puStack_24 = (undefined1 *)0x80651f;
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    puStack_24 = &stack0xffffffe8;
    piStack_28 = (int *)0x806550;
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
    piStack_28 = (int *)0xffffffff;
    uStack_2c = 0x80655b;
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    uStack_2c = 0xffffff;
    fStack_30 = 1.1791327e-38;
    (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    fStack_30 = 1.4013e-45;
    fStack_34 = 1.4013e-45;
    uStack_38 = 0x806579;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    uStack_38 = 0;
    uStack_3c = 0x10;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
    piVar1 = piStack_28;
    if (piStack_28 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piStack_28 + 0x34))((void *)(piStack_28));
      fStack_34 = pfVar5[2] - *pfVar5;
      fStack_30 = pfVar5[3] - pfVar5[1];
      uStack_3c = 0;
      uStack_38 = 0;
      (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &uStack_3c);
      (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), piVar2);
    }
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
  }
  return piVar2;
}
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef uStack_2c
#undef piStack_28
#undef puStack_24

// FUN_00806610 @ 0x00806610 (SporeApp(V2).c:619241) [ci_lift, frame, vcall_this]
void FUN_00806610_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  undefined4 uVar4;
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x806622;
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_14 = param_2;
  uStack_18 = 0x806632;
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  uStack_18 = 0xff000000;
  uStack_1c = 0;
  uStack_20 = 0x806642;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_20 = 0xff000000;
  uStack_24 = 1;
  uStack_28 = 0x806652;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_28 = 0xff000000;
  uStack_2c = 2;
  uStack_30 = 0x806662;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_30 = 0xff000000;
  uStack_34 = 3;
  uStack_38 = 0x806672;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_38 = 0xff000000;
  piStack_3c = (int *)&DAT_00000004;
  uStack_40 = 0x806682;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_40 = 0xff000000;
  uStack_44 = 5;
  uStack_48 = 0x806692;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_48 = 0xff000000;
  uStack_4c = 6;
  puStack_50 = (undefined4 *)0x8066a2;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  puStack_50 = (undefined4 *)0xff000000;
  uStack_54 = 7;
  uStack_58 = 0x8066b2;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uStack_58 = 0;
  piStack_5c = (int *)0x8066bd;
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1));
  piStack_5c = piStack_3c;
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
  piVar2 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
  uVar4 = 0;
  ppiVar3 = &piStack_5c;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), ppiVar3,0,0);
  (**(code **)(*piVar1 + 100))((void *)(piVar1), *puStack_50,puStack_50[1]);
  (**(code **)(*piVar1 + 0x68))((void *)(piVar1), ppiVar3,uVar4);
  if (piStack_5c != (int *)0x0) {
    (**(code **)(*piStack_5c + 0xd8))((void *)(piStack_5c), piVar1);
  }
  (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  return;
}
#undef piStack_5c
#undef uStack_58
#undef uStack_54
#undef puStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_008068d0 @ 0x008068d0 (SporeApp(V2).c:619433) [code_label, regvars, vcall_this, vcall_this_dataflow]
uint FUN_008068d0(int *param_1, int param_2, uint param_3)
{
  extern uint LAB_0080696c();
  extern uint LAB_00806a0f();
  extern uint LAB_00806a11();
  extern uint LAB_00806a4b();
  int iVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xef3c47cf);
  }
  if (piVar2 == (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      piVar2 = (int *)FUN_009512c0();
      if (param_3 < 8) {
        puVar4 = FUN_009512d0(0x7c,4,"UI/StdDrawable",piVar2);
        if (puVar4 == (uint *)0x0) {
LAB_0080696c: ;
          piVar2 = (int *)0x0;
        }
        else {
          puVar5 = FUN_00988420(puVar4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0080696c;
          piVar2 = puVar5 + 3;
        }
        iVar1 = *param_1;
        uVar6 = FUN_008055a0(piVar2);
        piVar7 = (int *)(**(code **)(iVar1 + 0xb0))((void *)(param_1), uVar6);
        if (piVar2 == (int *)0x0) goto LAB_00806a4b;
        goto LAB_0080698c;
      }
      puVar4 = FUN_009512d0(0x50,4,"UI/ImageDrawable",piVar2);
      if (puVar4 == (uint *)0x0) {
LAB_00806a0f: ;
        piVar3 = (int *)0x0;
LAB_00806a11: ;
        piVar7 = (int *)(**(code **)(*param_1 + 0xb0))((void *)(param_1), 0);
      }
      else {
        puVar5 = FUN_0097d8d0(puVar4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_00806a0f;
        piVar3 = puVar5 + 3;
        if (piVar3 == (int *)0x0) goto LAB_00806a11;
        uVar6 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x6ec581fd);
        piVar7 = (int *)(**(code **)(*param_1 + 0xb0))((void *)(param_1), uVar6);
      }
      if (piVar3 == (int *)0x0) goto LAB_00806a4b;
    }
    piVar7 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    if (piVar7 != (int *)param_2) {
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), param_2);
      piVar7 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
    }
  }
  else {
LAB_0080698c: ;
    if (((int)param_3 < 0) || (7 < (int)param_3)) {
      param_3 = 0;
    }
    piVar7 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), param_3);
    if (piVar7 != param_1) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_3,param_1);
      uVar6 = (**(code **)(*param_1 + 0x90))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
LAB_00806a4b: ;
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}

// FUN_00806bf0 @ 0x00806bf0 (SporeApp(V2).c:619624) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00806bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float *pfVar2;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      fStack_8 = pfVar2[2] - *pfVar2;
      fStack_4 = pfVar2[3] - pfVar2[1];
      uStack_10 = 0;
      uStack_c = 0;
      (**(code **)(*param_1 + 0x6c))((void *)(param_1), &uStack_10);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// SPUIHelpers_SetWindowCenterPosition @ 0x00806ca0 (SporeApp(V2).c:619670) [vcall_this]
void SPUIHelpers_SetWindowCenterPosition(int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  
  if (param_1 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
    (**(code **)(*param_1 + 100))
              ((void *)(param_1), param_2 - (pfVar1[2] - *pfVar1) * 0.5,param_3 - (pfVar1[3] - pfVar1[1]) * 0.5);
  }
  return;
}

// FUN_00806de0 @ 0x00806de0 (SporeApp(V2).c:619723) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00806de0_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this;
  ushort *unaff_retaddr;
  
  if ((param_1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1), 0), piVar1 != (int *)0x0)) {
    while (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3796ce5), this == (void *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1), piVar1);
      if (piVar1 == (int *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    FUN_00835ed0(this,unaff_retaddr,param_1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00806e40 @ 0x00806e40 (SporeApp(V2).c:619745) [ci_lift, regvars, vcall_this]
void FUN_00806e40_ghidra(int *param_1, undefined4 param_2)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  float unaff_retaddr;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    fVar1 = pfVar4[2];
    fVar2 = *pfVar4;
    piVar5 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    if ((piVar5 != (int *)0x0) ||
       (piVar5 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf15f4bd), piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), param_2);
    }
    GHIDRA_PART(uchar, param_1, 0) = SUB41(fVar1 - fVar2,0);
    if ((char)param_1 != '\0') {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x70))((void *)(piVar3), (*pfVar4 + unaff_retaddr) - (pfVar4[2] - *pfVar4),pfVar4[1]);
    }
    return;
  }
  return;
}

// FUN_008070d0 @ 0x008070d0 (SporeApp(V2).c:619878) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_008070d0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00807236();
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  local_20 = *(float *)(param_1 + 8);
  local_1c = *(float *)(param_1 + 0xc);
  pfVar2 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fVar5 = pfVar2[2] - *pfVar2;
  fVar11 = 0.0;
  fVar12 = 0.0;
  pfVar2 = (float *)(**(code **)(*param_2 + 0xc0))((void *)(param_2), auStack_18,0,0);
  fVar1 = *pfVar2;
  pfVar2 = &fStack_24;
  fVar8 = fVar12;
  pfVar3 = (float *)(**(code **)(*param_2 + 0xc0))((void *)(param_2), pfVar2,fVar12,unaff_EDI);
  fVar7 = *pfVar3;
  fVar6 = pfVar3[1];
  fVar9 = 0.0;
  fVar10 = 0.0;
  if ((uStack_c & 0x800) == 0) {
    if ((uStack_c & 0x200) == 0) {
      if ((uStack_c & 1) == 0) {
        if ((uStack_c & 2) != 0) goto LAB_00807236;
        if ((uStack_c & 4) == 0) {
          fVar8 = fVar1;
          if ((uStack_c & 8) != 0) goto LAB_00807236;
        }
        else {
          fVar10 = fVar1 - unaff_ESI;
        }
      }
      else {
        fVar10 = fVar8 - unaff_ESI;
      }
    }
    else {
      fVar6 = (fVar6 + unaff_ESI) * 0.5;
      fVar8 = (fVar1 + fVar8) * 0.5;
LAB_00807236: ;
      fVar10 = fVar8 - fVar6;
    }
  }
  else {
    fVar10 = 0.0;
  }
  if ((uStack_c & 0x400) != 0) {
    fVar9 = 0.0;
    goto LAB_008072b6;
  }
  if ((uStack_c & 0x100) == 0) {
    if ((uStack_c & 0x10) != 0) {
      fVar9 = fVar11 - unaff_EDI;
      goto LAB_008072b6;
    }
    if ((uStack_c & 0x20) == 0) {
      if ((uStack_c & 0x40) != 0) {
        fVar9 = fVar5 - unaff_EDI;
        goto LAB_008072b6;
      }
      fVar11 = fVar5;
      if (-1 < (char)uStack_c) goto LAB_008072b6;
    }
  }
  else {
    fVar7 = (fVar7 + unaff_EDI) * 0.5;
    fVar11 = (fVar5 + fVar11) * 0.5;
  }
  fVar9 = fVar11 - fVar7;
LAB_008072b6: ;
  piVar4 = piStack_8;
  if (piStack_8 == (int *)0x0) {
    piVar4 = param_2;
  }
  pfVar2 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4), pfVar2,fVar12,fVar9,fVar10);
  fStack_28 = *pfVar2 + fVar9;
  fStack_24 = pfVar2[1] + fVar10;
  local_20 = pfVar2[2] + fVar9;
  local_1c = pfVar2[3] + fVar10;
  (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_28);
  return;
}
#undef fStack_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef auStack_18
#undef uStack_c
#undef piStack_8

// FUN_00807340 @ 0x00807340 (SporeApp(V2).c:619983) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00807340_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int **ppiVar2;
  undefined4 uVar3;
#define ppiStack_28 GHIDRA_FVAR(int **, 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define apiStack_10 GHIDRA_FARR(int *, [4], 0x10)
  
  ppiStack_28 = (int **)0x807351;
  iVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  uVar3 = 0;
  ppiStack_28 = (int **)0x0;
  ppiVar2 = apiStack_10;
  afStack_1c[0] = *(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4);
  (**(code **)(*param_1 + 0xc0))((void *)(param_1), ppiVar2,0);
  iVar1 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), afStack_1c,uVar3,ppiStack_28);
  afStack_1c[0] = *(float *)(iVar1 + 4);
  ppiStack_28 = ppiVar2;
  FUN_008070d0((int)&ppiStack_28,apiStack_10[0]);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppiStack_28
#undef afStack_1c
#undef apiStack_10

// FUN_008074a0 @ 0x008074a0 (SporeApp(V2).c:620034) [regvars, vcall_this]
undefined4 FUN_008074a0(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x4a61af0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4a61af0);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x4a61af0,0);
    if (piVar1 != (int *)0x0) {
      FUN_00811ad0(piVar1 + 2,'\x01');
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x4a61af1);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4a61af0);
    }
    piVar4 = piVar1;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar4 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x4a61af1,0);
    if (piVar4 != (int *)0x0) {
      FUN_00811ad0(piVar4 + 2,'\x01');
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// RemoveWindowCallback @ 0x00807590 (SporeApp(V2).c:620087) [vcall_this]
void RemoveWindowCallback(int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1), 0), piVar1 != (int *)0x0)) {
    while ((iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4a61af2), iVar2 == 0 ||
           (*(int *)(iVar2 + 0xc) != param_2))) {
      piVar1 = (int *)(**(code **)(*param_1 + 0x10c))((void *)(param_1), piVar1);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x108))((void *)(param_1), piVar1);
  }
  return;
}

// FUN_00807880 @ 0x00807880 (SporeApp(V2).c:620278) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00807880_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10[0] = *param_1;
  local_10[2] = param_1[2];
  piVar4 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10[1] = 2.3010222e-10;
  FUN_00806230(local_10,(int *)&local_14,'\0',-ghidra_nanf,-ghidra_nanf);
  if (local_14 != (int *)0x0) {
    piVar1 = (int *)FUN_009512c0();
    puVar2 = FUN_009512d0(0x50,4,"UI/ImageDrawable",piVar1);
    if ((puVar2 != (uint *)0x0) && (piVar1 = FUN_0097d8d0(puVar2), piVar1 != (int *)0x0)) {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar5 = local_14;
      (**(code **)(piVar1[3] + 0x14))((void *)(piVar1 + 3));
      piVar4 = (int *)FUN_009512c0();
      puVar2 = FUN_009512d0(0x20c,4,"UI/Window",piVar4);
      if ((puVar2 == (uint *)0x0) || (puVar3 = FUN_00962a10(puVar2), puVar3 == (undefined4 *)0x0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = puVar3 + 1;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 0);
          (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0);
          local_14 = (int *)ghidra_f2p((float)piVar5[7]);
          local_10[0] = (float)piVar5[8];
          piVar5 = (int *)&stack0xffffffe4;
          (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
          (**(code **)(*piVar4 + 100))((void *)(piVar4), local_10[2],uStack_4);
          (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0xffffffff);
          (**(code **)(*piVar4 + 0xac))((void *)(piVar4), 0xffffff);
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,0);
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
          (**(code **)(*piVar4 + 0xb0))((void *)(piVar4), piVar1);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar4);
          }
          (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
        }
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  return piVar4;
}
#undef local_14
#undef local_10
#undef uStack_4

// FUN_00807a50 @ 0x00807a50 (SporeApp(V2).c:620341) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00807a50_ghidra(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00807b1d();
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  uint *puVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  local_10 = 0;
  local_c[1] = 2.3010222e-10;
  FUN_00806230(local_c,&local_10,'\0',-ghidra_nanf,-ghidra_nanf);
  if (local_10 == 0) {
    return (int *)0x0;
  }
  puVar4 = (uint *)0x0;
  piVar1 = (int *)FUN_009512c0();
  if (param_2 == 3) {
    puVar2 = FUN_009512d0(0x18,4,"UI/ButtonDrawableRadio",piVar1);
    if (puVar2 == (uint *)0x0) goto LAB_00807b1d;
    FUN_00966dc0(puVar2);
    *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_014178b0;
    puVar2[1] = (uint)&PTR_LAB_01417874;
    puVar2 = puVar2 + 3;
    *puVar2 = (uint)&PTR_FUN_0141785c;
  }
  else {
    puVar2 = FUN_009512d0(0x18,4,"UI/ButtonDrawableStandard",piVar1);
    if (puVar2 == (uint *)0x0) goto LAB_00807b1d;
    FUN_00966dc0(puVar2);
    *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_0141788c;
    puVar2[1] = (uint)&PTR_LAB_01417874;
    puVar2 = puVar2 + 3;
    *puVar2 = (uint)&PTR_FUN_0141785c;
  }
  if (puVar2 != (uint *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
    puVar4 = puVar2;
  }
LAB_00807b1d: ;
  (**(code **)(*puVar4 + 0x14))((void *)(puVar4), local_10,0);
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x888,4,"UI/WinButton",piVar1);
  if ((puVar2 == (uint *)0x0) || (puVar3 = FUN_00966f90(puVar2), puVar3 == (undefined4 *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = puVar3 + 0x83;
  }
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), puVar4);
  FUN_00806610(piVar1,param_2);
  (**(code **)(*puVar4 + 4))((void *)(puVar4));
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return piVar1;
}
#undef local_10
#undef local_c

// FUN_00807bb0 @ 0x00807bb0 (SporeApp(V2).c:620405) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_00807bb0_ghidra(int *param_1, float *param_2, uint param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  
  piVar6 = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar5 = *param_1;
  param_1 = (int *)0x0;
  pfVar9 = (float *)(**(code **)(iVar5 + 0x34))();
  piVar7 = param_1;
  fVar1 = pfVar9[3];
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[2];
  fVar4 = *pfVar9;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar8 = FUN_00806230(param_2,(int *)&param_1,'\0',(float)(int)ROUND(fVar3 - fVar4),
                       (float)(int)ROUND(fVar1 - fVar2));
  uVar10 = FUN_008068d0(piVar6,(int)param_1,param_3);
  if (((char)uVar10 == '\0') || (cVar8 == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return uVar11;
}

// FUN_00807d30 @ 0x00807d30 (SporeApp(V2).c:620505) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00807d30_ghidra(int *param_1, undefined *param_2, undefined4 param_3)
{
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *unaff_retaddr;
  
  uVar3 = param_3;
  puVar2 = param_2;
  uVar4 = (*(code *)param_2)(param_1,param_3);
  if ((char)uVar4 != '\0') {
    (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_2);
    piVar5 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), &stack0xfffffff8);
    if (unaff_retaddr != (int *)*piVar5) {
      do {
        piVar1 = (int *)*unaff_retaddr;
        uVar4 = FUN_00807d30(unaff_retaddr + -1,puVar2,uVar3);
        if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
        piVar5 = (int *)(**(code **)(*param_1 + 0xd0))((void *)(param_1), &stack0xfffffff4);
        unaff_retaddr = piVar1;
      } while (piVar1 != (int *)*piVar5);
    }
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00807dc0 @ 0x00807dc0 (SporeApp(V2).c:620538) [frame, vcall_this]
int * FUN_00807dc0(int *param_1, uint param_2_, int *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = (int *)0x0;
  local_4 = param_2;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_0082f630();
    piVar1 = local_8;
    if (piVar2 != local_8) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      local_8 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    (**(code **)*param_3)((void *)(param_3));
    local_8 = param_3;
  }
  FUN_00807d30(param_1,SetWindowShaderCallback,&local_8);
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return piVar1;
}
#undef local_8
#undef local_4

// FUN_00808190 @ 0x00808190 (SporeApp(V2).c:620664) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00808190_ghidra(int *param_1, int param_2, int param_3)
{
  int *piVar1;
  uint *puVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_009512c0();
      puVar2 = FUN_009512d0(0x2c,4,"UI/cWindowTransform",piVar1);
      if (puVar2 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_00807e50(puVar2);
      }
      (**(code **)(*param_1 + 0x104))((void *)(param_1), piVar1);
    }
    piVar1[5] = param_2;
    piVar1[6] = param_3;
                    // WARNING: Could not recover jumptable at 0x00808204. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x98))((void *)(param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00808210 @ 0x00808210 (SporeApp(V2).c:620695) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00808210_ghidra(int *param_1, int param_2)
{
  return (undefined4)FUN_00808190(param_1,param_2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00808230 @ 0x00808230 (SporeApp(V2).c:620704) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00808230_ghidra(int *param_1, float *param_2)
{
  int *piVar1;
  uint *puVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_009512c0();
      puVar2 = FUN_009512d0(0x2c,4,"UI/cWindowTransform",piVar1);
      if (puVar2 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_00807e50(puVar2);
      }
      (**(code **)(*param_1 + 0x104))((void *)(param_1), piVar1);
    }
    if (((((float)piVar1[7] != *param_2) || ((float)piVar1[8] != param_2[1])) ||
        ((float)piVar1[9] != param_2[2])) || ((float)piVar1[10] != param_2[3])) {
      piVar1[7] = (int)*param_2;
      piVar1[8] = (int)param_2[1];
      piVar1[9] = (int)param_2[2];
      piVar1[10] = (int)param_2[3];
                    // WARNING: Could not recover jumptable at 0x008082e8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x98))((void *)(param_1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00808660 @ 0x00808660 (SporeApp(V2).c:620908) [ci_lift, frame, regvars, vcall_this]
int FUN_00808660_ghidra(int *param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_2;
  iVar6 = -1;
  if ((char)param_1 != '\0') {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5c770db7,&param_1);
    if (cVar3 != '\0') {
      iVar7 = 0;
      iStack_10 = 0;
      iStack_14 = 0;
      uVar5 = FUN_006a0840(param_1,(int *)puVar2[1],(int)&iStack_14,&iStack_10,unaff_ESI);
      if ((((char)uVar5 != '\0') && (0 < iStack_14)) && (0 < iStack_14)) {
        do {
          if (iVar6 != -1) break;
          uStack_4 = *(undefined4 *)(iStack_10 + iVar7 * 4);
          uStack_c = *puVar2;
          uStack_8 = puVar2[1];
          iVar6 = FUN_00686490(&uStack_c);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iStack_14);
      }
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    if (iVar6 != -1) {
      return iVar6;
    }
  }
  iVar6 = FUN_00686490(puVar2);
  return iVar6;
}
#undef iStack_14
#undef iStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00808930 @ 0x00808930 (SporeApp(V2).c:621052) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00808930_ghidra(float *param_1, undefined4 param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *unaff_ESI;
  
  if (param_1 == (float *)0x0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x888,4,"UI/WinButton",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_00966f90(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  FUN_00807bb0(piVar5,param_1,0);
  FUN_00807bb0(piVar5,param_1 + 3,1);
  FUN_00807bb0(piVar5,param_1 + 6,2);
  FUN_00807bb0(piVar5,param_1 + 9,3);
  FUN_00807bb0(piVar5,param_1 + 0xc,4);
  FUN_00807bb0(piVar5,param_1 + 0xf,5);
  FUN_00807bb0(piVar5,param_1 + 0x12,6);
  FUN_00807bb0(piVar5,param_1 + 0x15,7);
  FUN_00806610(piVar2,param_2);
  piVar5 = (int *)(**(code **)(*piVar5 + 0xa8))((void *)(piVar5));
  if ((piVar5 != (int *)0x0) &&
     (piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x103c1908), piVar5 != (int *)0x0)) {
    piVar6 = (int *)FUN_008de1a0();
    cVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &stack0xfffffff0,&stack0x00000000,0,0,0,0);
    if (cVar1 != '\0') {
      if (unaff_ESI == (int *)0x0) {
        return piVar2;
      }
      iVar7 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xf074e1c8);
      if (iVar7 != 0) {
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), iVar7);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return piVar2;
}

// FUN_00808ad0 @ 0x00808ad0 (SporeApp(V2).c:621108) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00808ad0_ghidra(int *param_1, LPCWSTR param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_00808b04();
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5234b49);
    if (piVar1 != (int *)0x0) goto LAB_00808b04;
  }
  piVar1 = FUN_00807dc0(param_1,param_3,(int *)0x0);
LAB_00808b04: ;
  return (undefined4)FUN_0082f9a0(piVar1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00808b20 @ 0x00808b20 (SporeApp(V2).c:621126) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00808b20_ghidra(int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x48);
  char param_3 = (char)param_3_;
  int *piVar1;
  float *pfVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float fVar3;
  float fVar4;
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
    if (piVar1 != (int *)0x0) {
      GetMainWindowArea(&uStack_10);
      FUN_008087f0(&fStack_30,param_1,param_3);
      if (param_3 == '\0') {
        pfVar2 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
      }
      else {
        fStack_40 = 0.0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        FUN_00807d30(param_2,FUN_00805660,&fStack_40);
        fStack_20 = fStack_40;
        uStack_1c = uStack_3c;
        uStack_18 = uStack_38;
        uStack_14 = uStack_34;
        pfVar2 = &fStack_20;
      }
      fVar4 = (pfVar2[2] - *pfVar2) + fStack_30;
      fVar3 = (fStack_2c - (pfVar2[3] - pfVar2[1])) - 5.0;
      if (fVar4 <= fStack_8) {
        if (fStack_30 < 0.0) {
          fStack_30 = 0.0;
        }
      }
      else {
        pfVar2 = &fStack_28;
        if (fStack_8 <= fStack_28) {
          pfVar2 = &fStack_8;
        }
        fStack_30 = *pfVar2 - (fVar4 - fStack_30);
      }
      if (((param_3 != '\0') && ((fStack_24 + fStack_2c) * 0.5 < (fStack_4 + fStack_c) * 0.5)) ||
         (fVar3 < 0.0)) {
        fVar3 = fStack_24 + 5.0;
      }
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), auStack_48,fStack_30,fVar3);
      (**(code **)(*param_2 + 0x70))((void *)(param_2), unaff_ESI,unaff_EBP);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_48
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00808d20 @ 0x00808d20 (SporeApp(V2).c:621215)
undefined4 * FUN_00808d20(undefined4 *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  FUN_008087f0(param_1,param_2,param_3);
  return param_1;
}

// FUN_00808d40 @ 0x00808d40
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 1.4013e-45: ; */
uint FUN_00808d40_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00808d40_ghidra");
  return (uint)0;
}
#if 0
  uint in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float unaff_retaddr;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  int iStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float afStack_118 [10];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_90;
  float fStack_8c;
  char cStack_80;
  float fStack_7c;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))();
  if ((piVar1 == (int *)0x0) ||
     (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(), puVar2 == (undefined4 *)0x0)) {
    return 0;
  }
  puStack_a8 = puVar2;
  (**(code **)*puVar2)();
  fStack_b8 = unaff_retaddr - 0.5;
  fStack_b0 = unaff_retaddr + 0.5;
  puVar2 = puVar2 + 2;
  fStack_b4 = (float)param_1 - 0.5;
  fStack_ac = (float)param_1 + 0.5;
  piVar1 = cSPUILayout_FindWindowByID(puVar2,0x4aa0748,'\0');
  piStack_a4 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  (**(code **)(*piVar1 + 0x68))();
  FUN_008070d0((int)&uStack_c0,piVar1);
  piVar1 = cSPUILayout_FindWindowByID(puVar2,0x4a61af0,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)();
  }
  piVar3 = cSPUILayout_FindWindowByID(puVar2,0x4a612b0,'\x01');
  piStack_a4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)();
  }
  (**(code **)(*piVar1 + 0x38))();
  (**(code **)(*piVar3 + 0x38))();
  (**(code **)(*piVar1 + 0x68))();
  afStack_118[9] = 1.1806333e-38;
  GetMainWindowArea(&puStack_a8);
  afStack_118[9] = 1.4013e-45;
  piVar3 = (int *)0x0;
  afStack_118[8] = 1.1806363e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  afStack_118[8] = 0.0;
  afStack_118[7] = 1.4013e-45;
  afStack_118[6] = 1.180638e-38;
  (**(code **)(*piVar4 + 0x7c))();
  afStack_118[6] = 1.4013e-45;
  afStack_118[5] = 2.8026e-45;
  afStack_118[4] = 1.1806402e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  afStack_118[4] = 0.0;
  afStack_118[3] = 1.4013e-45;
  afStack_118[2] = 1.1806419e-38;
  (**(code **)(*piVar4 + 0x7c))();
  afStack_118[2] = 1.4013e-45;
  afStack_118[1] = 4.2039e-45;
  afStack_118[0] = 1.1806441e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  afStack_118[0] = 0.0;
  fStack_11c = 1.4013e-45;
  fStack_120 = 1.1806458e-38;
  (**(code **)(*piVar4 + 0x7c))();
  fStack_120 = 1.4013e-45;
  fStack_124 = 5.60519e-45;
  fStack_128 = 1.180648e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  fStack_128 = 0.0;
  piStack_12c = (int *)&DAT_00000001;
  piStack_130 = (int *)0x808fb6;
  (**(code **)(*piVar4 + 0x7c))();
  piStack_130 = (int *)&DAT_00000001;
  piStack_134 = (int *)0x5;
  piStack_138 = (int *)0x808fc6;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  piStack_138 = (int *)0x0;
  fStack_13c = 1.4013e-45;
  fStack_140 = 1.1806537e-38;
  (**(code **)(*piVar4 + 0x7c))();
  fStack_140 = 1.4013e-45;
  fStack_144 = 8.40779e-45;
  fStack_148 = 1.1806559e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  fStack_148 = 0.0;
  iStack_14c = 1;
  fStack_150 = 1.1806576e-38;
  (**(code **)(*piVar4 + 0x7c))();
  fStack_150 = 1.4013e-45;
  fStack_154 = 9.80909e-45;
  fStack_158 = 1.1806598e-38;
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))();
  fStack_158 = 0.0;
  fStack_15c = 1.4013e-45;
  (**(code **)(*piVar4 + 0x7c))();
  piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))(8,1);
  (**(code **)(*piVar4 + 0x7c))(1,0);
  afStack_118[0] = 9.80909e-45;
  afStack_118[1] = 3.61535e-43;
  afStack_118[2] = -1.0;
  afStack_118[3] = 0.0;
  afStack_118[4] = 1.12104e-44;
  afStack_118[5] = 4.76441e-44;
  afStack_118[6] = -0.707107;
  afStack_118[7] = 0.707107;
  afStack_118[8] = 8.40779e-45;
  afStack_118[9] = 9.24857e-44;
  uStack_c0 = 0x3f800000;
  uStack_bc = 0;
  fStack_b8 = 2.8026e-45;
  fStack_b4 = 5.04467e-44;
  fStack_b0 = 0.707107;
  fStack_ac = 0.707107;
  puStack_a8 = (undefined4 *)0x4;
  piStack_a4 = (int *)0x44;
  uStack_a0 = 0x3f3504f7;
  uStack_9c = 0xbf3504f7;
  iStack_14c = 0;
  pfVar6 = afStack_118 + 3;
  do {
    piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))(pfVar6[-3],1);
    if (piVar4 != piVar3) {
      piStack_130 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)();
      }
      piVar3 = piVar4;
      if (piStack_130 != (int *)0x0) {
        (**(code **)(*piStack_130 + 4))();
      }
    }
    switch(pfVar6[-3]) {
    case 1.4013e-45:
    case 7.00649e-45:
      break;
    default:
      goto switchD_008091b9_caseD_2;
    case 4.2039e-45:
    case 9.80909e-45:
    }
    FUN_00807340(piVar1);
switchD_008091b9_caseD_2:
    if (0.0 < fStack_7c) {
      fStack_140 = fStack_90 - fStack_7c * *pfVar6;
      fStack_13c = pfVar6[-1] * fStack_7c + fStack_8c;
      fStack_148 = fStack_140 - 0.5;
      fStack_144 = fStack_13c - 0.5;
      fStack_140 = fStack_140 + 0.5;
      fStack_13c = fStack_13c + 0.5;
    }
    FUN_008070d0((int)&fStack_148,piVar3);
    FUN_008087f0(&fStack_15c,piVar1,'\0');
    fVar10 = fStack_15c;
    if (fStack_128 < fStack_15c) {
      fVar10 = fStack_128;
    }
    fVar9 = fStack_158;
    if (fStack_124 < fStack_158) {
      fVar9 = fStack_124;
    }
    fVar8 = fStack_154;
    if (fStack_154 < fStack_120) {
      fVar8 = fStack_120;
    }
    fVar7 = fStack_150;
    if (fStack_150 < fStack_11c) {
      fVar7 = fStack_11c;
    }
    if ((((fVar10 == fStack_128) && (fVar9 == fStack_124)) && (fVar8 == fStack_120)) &&
       (fVar7 == fStack_11c)) break;
    iStack_14c = iStack_14c + 1;
    pfVar6 = pfVar6 + 4;
  } while (iStack_14c < 8);
  if (cStack_80 != '\0') {
    (**(code **)(*piVar3 + 0x7c))(1,1);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  (**(code **)(*piStack_12c + 4))();
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*piStack_134 + 4))();
  uVar5 = (**(code **)(*piStack_138 + 4))();
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
#endif

// FUN_00809370 @ 0x00809370 (SporeApp(V2).c:621456) [ci_lift]
void FUN_00809370_ghidra(int *param_1)
{
  FUN_00808d40(param_1);
  return;
}

// FUN_008093b0 @ 0x008093b0 (SporeApp(V2).c:621467) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_008093b0_ghidra(wchar_t *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  int *piVar8;
  char unaff_retaddr;
  uint in_stack_00000028;
  int *piVar9;
  int *piVar10;
#define local_2c GHIDRA_FARR(int *, [5], 0x2c)
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  local_2c[0] = (int *)DoAllocateBuckets_e68c90(0x40,"UI/RolloverFrameBoxedLayout",0);
  if (local_2c[0] == (int *)0x0) {
    local_2c[0] = (int *)0x0;
  }
  else {
    cSPUILayout_cSPUILayout(local_18);
    local_2c[0][1] = 0;
    *local_2c[0] = (int)&PTR_FUN_01417b00;
    FUN_00810020(local_2c[0] + 2);
    FUN_00811fe0(local_18);
    *local_2c[0] = (int)&PTR_FUN_01417b14;
  }
  piVar4 = local_2c[0];
  if (local_2c[0] != (int *)0x0) {
    (**(code **)*local_2c[0])();
  }
  piVar9 = piVar4 + 2;
  cVar1 = cSPUILayout_Init_fb5740(piVar9,param_1,0x40464100,'\x01',in_stack_00000028);
  if ((((cVar1 != '\0') && (piVar2 = cSPUILayout_FindWindowByID(piVar9,0x4aa0748,'\0'), piVar2 != (int *)0x0)) &&
      (piVar2 = cSPUILayout_FindWindowByID(piVar9,0x4a61af0,'\x01'), piVar2 != (int *)0x0)) &&
     (piVar2 = cSPUILayout_FindWindowByID(piVar9,0x4a612b0,'\x01'), piVar2 != (int *)0x0)) {
    piVar2 = cSPUILayout_FindWindowByID(piVar9,0x4aa0748,'\0');
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar10 = (int *)0x4a61af0;
    (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x4a61af0,piVar4);
    uVar3 = FUN_00808d40(piVar2);
    if ((char)uVar3 != '\0') {
      piVar4 = cSPUILayout_FindWindowByID(piVar9,0x4a61af0,'\x01');
      FUN_00572660(local_2c,piVar4);
      piVar4 = cSPUILayout_FindWindowByID(piVar9,0x4a612b0,'\x01');
      FUN_00572660(&stack0xffffffd0,piVar4);
      *param_4 = unaff_EBX;
      (**(code **)*unaff_EBX)((void *)(unaff_EBX));
      piVar9 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      piVar5 = (int *)(**(code **)(*unaff_EBP + 0xf0))((void *)(unaff_EBP), 0x4a9c6b8,1);
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x10c))((void *)(piVar5), 0);
      FUN_00572660(&stack0xffffffc4,puVar6);
      piVar4 = unaff_EDI;
      while (piVar4 != (int *)0x0) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        piVar7 = (int *)(**(code **)(*piVar5 + 0x10c))((void *)(piVar5), piVar4);
        piVar8 = piVar4;
        if (piVar7 != piVar4) {
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          piVar8 = piVar7;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        (**(code **)(*piVar5 + 0x108))((void *)(piVar5), unaff_EDI);
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), unaff_EDI);
        unaff_EBX = piVar10;
        piVar4 = piVar8;
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          unaff_EBX = piVar10;
        }
      }
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      (**(code **)(*unaff_EBX + 0xac))((void *)(unaff_EBX), 0);
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      return piVar2;
    }
    FUN_008074a0(piVar2);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return (int *)0x0;
}
#undef local_2c
#undef local_18

// FUN_008098b0 @ 0x008098b0 (SporeApp(V2).c:621689)
#undef DAT_015fd918
#undef DAT_0164c894
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c894 (*(char *)GIMG(0x164c894))
void FUN_008098b0(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c894 = param_1;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0164c894
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c894 (*(undefined1 *)GIMG(0x164c894))

// FUN_008098d0 @ 0x008098d0 (SporeApp(V2).c:621700)
#undef DAT_015fd918
#undef DAT_0164c898
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c898 (*(int * *)GIMG(0x164c898))
void FUN_008098d0(undefined4 param_1)
{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c898 = param_1;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0164c898
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c898 (*(undefined4 *)GIMG(0x164c898))

// FUN_00809910 @ 0x00809910 (SporeApp(V2).c:621722)
#undef DAT_015fd918
#undef DAT_0164c89c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c89c (*(int * *)GIMG(0x164c89c))
void FUN_00809910(undefined4 param_1)
{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c89c = param_1;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0164c89c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c89c (*(undefined4 *)GIMG(0x164c89c))

// FUN_00809970 @ 0x00809970 (SporeApp(V2).c:621755) [vcall_this]
undefined4 FUN_00809970(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = WindowManager();
  if (iVar1 != 0) {
    piVar2 = (int *)WindowManager();
    iVar1 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_008099a0 @ 0x008099a0 (SporeApp(V2).c:621774) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0164c895
#undef DAT_0164c896
#undef DAT_0164c8a0
#undef DAT_0164c8f8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c895 (*(char *)GIMG(0x164c895))
#define DAT_0164c896 (*(char *)GIMG(0x164c896))
#define DAT_0164c8a0 (*(int * *)GIMG(0x164c8a0))
#define DAT_0164c8f8 (*(int * *)GIMG(0x164c8f8))
uint FUN_008099a0_ghidra(int *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  uint in_EAX;
  void *this;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar7 = 0x5b598f7;
  this = (void *)thunk_FUN_0080fee0();
  piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar7);
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), param_1);
  }
  if (param_3 != '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    fStack_8 = -*pfVar3;
    fStack_4 = -pfVar3[1];
    fStack_10 = fStack_8 + *pfVar3;
    fStack_c = fStack_4 + pfVar3[1];
    fStack_8 = pfVar3[2] + fStack_8;
    fStack_4 = pfVar3[3] + fStack_4;
    FUN_00806d10(param_1,&fStack_10);
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    if (DAT_0164c8f8 == (int *)0x0) {
      piVar1 = FUN_00806370();
      FUN_00b5f950(&DAT_0164c8f8,piVar1);
      (**(code **)(*DAT_0164c8f8 + 0x5c))((void *)(DAT_0164c8f8), 0xffffffff);
      (**(code **)(*DAT_0164c8f8 + 0xac))((void *)(DAT_0164c8f8), 0xbe3c4166);
      piVar1 = (int *)WindowManager();
      piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      (**(code **)(*DAT_0164c8f8 + 0x68))((void *)(DAT_0164c8f8), pfVar3[2] - *pfVar3,pfVar3[3] - pfVar3[1]);
      (**(code **)(*DAT_0164c8f8 + 0x7c))((void *)(DAT_0164c8f8), 1,1);
    }
    if ((((DAT_0164c8a0 == (int *)0x0) || (DAT_0164c896 == '\0')) || (param_1 == DAT_0164c8a0)) &&
       (DAT_0164c895 == '\0')) {
      iVar2 = (**(code **)(*DAT_0164c8f8 + 0x10))((void *)(DAT_0164c8f8));
      if (iVar2 != 0) {
        piVar1 = (int *)(**(code **)(*DAT_0164c8f8 + 0x10))((void *)(DAT_0164c8f8));
        (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), DAT_0164c8f8);
      }
      piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), DAT_0164c8f8);
      piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), DAT_0164c8f8);
      DAT_0164c890 = param_1;
    }
  }
  piVar1 = (int *)WindowManager();
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"UI/cModalCallbackProxy",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_LAB_01417b84;
    puVar5[1] = param_1;
    puVar5[2] = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
    puVar5[3] = 0;
  }
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1), param_1,puVar5);
  iVar2 = FUN_0067de20();
  uVar6 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_0067de20();
    uVar6 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 1);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015fd918
#undef DAT_0164c895
#undef DAT_0164c896
#undef DAT_0164c8a0
#undef DAT_0164c8f8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c895 (*(undefined1 *)GIMG(0x164c895))
#define DAT_0164c896 (*(undefined1 *)GIMG(0x164c896))
#define DAT_0164c8a0 (*(undefined4 *)GIMG(0x164c8a0))
#define DAT_0164c8f8 (*(undefined4 *)GIMG(0x164c8f8))

// FUN_00809c50 @ 0x00809c50 (SporeApp(V2).c:621950) [ci_lift, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0164c894
#undef DAT_0164c895
#undef DAT_0164c898
#undef DAT_0164c89c
#undef DAT_0164c8f8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c894 (*(char *)GIMG(0x164c894))
#define DAT_0164c895 (*(char *)GIMG(0x164c895))
#define DAT_0164c898 (*(int * *)GIMG(0x164c898))
#define DAT_0164c89c (*(int * *)GIMG(0x164c89c))
#define DAT_0164c8f8 (*(int *)GIMG(0x164c8f8))
uint FUN_00809c50_ghidra(int *param_1, undefined4 param_2)
{
  uint in_EAX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (DAT_0164c8f8 != 0)) {
    iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if ((iVar1 != 0) && (DAT_0164c890 == param_1)) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), DAT_0164c8f8);
      DAT_0164c890 = (int *)0x0;
    }
  }
  piVar2 = (int *)WindowManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x78))((void *)(piVar2), param_1,param_2);
  if ((char)param_1 != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xdc))((void *)(piVar2), param_1);
    }
  }
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
     ((DAT_0164c894 != '\0' || (DAT_0164c895 != '\0')))) {
    piVar2 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    piVar2 = piVar3;
    if ((piVar3 != (int *)0x0) &&
       ((DAT_0164c890 == (int *)0x0 && ((piVar3 == DAT_0164c898 || (piVar3 == DAT_0164c89c)))))) {
      piVar2 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), DAT_0164c8f8);
      piVar2 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar3);
      piVar2 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      piVar2 = (int *)(**(code **)(*piVar2 + 0xe8))((void *)(piVar2), DAT_0164c8f8);
      DAT_0164c890 = piVar3;
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef DAT_015fd918
#undef DAT_0164c894
#undef DAT_0164c895
#undef DAT_0164c898
#undef DAT_0164c89c
#undef DAT_0164c8f8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c894 (*(undefined1 *)GIMG(0x164c894))
#define DAT_0164c895 (*(undefined1 *)GIMG(0x164c895))
#define DAT_0164c898 (*(undefined4 *)GIMG(0x164c898))
#define DAT_0164c89c (*(undefined4 *)GIMG(0x164c89c))
#define DAT_0164c8f8 (*(undefined4 *)GIMG(0x164c8f8))

// cSPUILayout_cSPUILayout @ 0x00810000 (SporeApp(V2).c:626977) [ci_lift, unknown_ret]
undefined4 cSPUILayout_cSPUILayout_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014181b0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082a140 @ 0x0082a140 (SporeApp(V2).c:644694) [frame, vcall_this]
undefined1 FUN_0082a140(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_3c = param_1;
  local_38 = 6.801953e-36;
  local_34 = 3.0977173;
  uVar1 = cSPUILayout_Init(*(void **)((int)this + 0xc),&local_3c,'\x01',0);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e60,'\0');
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e50,'\x01');
    piVar3 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x580a910,'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e70,'\x01');
    piVar3 = *(int **)((int)this + 0x1c);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x1c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(int **)((int)this + 0x1c) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x2ef0c885);
    }
    piVar2 = *(int **)((int)this + 0x20);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x20) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) &&
       ((*(int *)((int)this + 0x1c) != 0 && (*(int **)((int)this + 0x20) != (int *)0x0)))) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x24))((void *)(*(int *)((int)this + 0x20)), 0,0);
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x14) + 0x38))((void *)(*(int *)((int)this + 0x14)));
      local_38 = *pfVar4;
      local_34 = pfVar4[1];
      fStack_30 = pfVar4[2];
      fStack_2c = pfVar4[3];
      puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
      uStack_18 = *puVar5;
      uStack_10 = puVar5[2];
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_20 = fStack_30 - local_38;
      fStack_1c = fStack_2c - local_34;
      (**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &uStack_28);
      *(int *)((int)this + 0x28) = local_3c;
      *(float *)((int)this + 0x2c) = local_38;
      iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
      *(float *)((int)this + 0x34) = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) - fStack_30;
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
      *(float *)((int)this + 0x30) = (pfVar4[2] - *pfVar4) - fStack_14;
      *(float *)((int)this + 0x38) = fStack_1c - local_34;
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x40) = 0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)), 0);
      (**(code **)(**(int **)((int)this + 0x14) + 0xac))((void *)(*(int *)((int)this + 0x14)), 0);
      (**(code **)(**(int **)((int)this + 0x18) + 0xac))((void *)(*(int *)((int)this + 0x18)), 0);
      FUN_008121b0(*(void **)((int)this + 0xc),(int *)0x0,'\0',0x5b598fa);
      *(uint *)((int)this + 0x44) = (-(uint)((char)uStack_10 != '\0') & 0x41) + 0x80;
      (**(code **)(**(int **)((int)this + 0x10) + 0x104))((void *)(*(int *)((int)this + 0x10)), this);
      *(undefined4 *)((int)this + 0x24) = uStack_10;
      return 1;
    }
    FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
  }
  return param_2;
}
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_0082a450 @ 0x0082a450 (SporeApp(V2).c:644823) [vcall_this]
void FUN_0082a450(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)(param_1 + 0x10));
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
  return;
}

// FUN_0082a500 @ 0x0082a500 (SporeApp(V2).c:644876) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0082a500_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  extern uint LAB_0082a869();
  bool bVar1;
  byte bVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  float unaff_EBX;
  int unaff_EDI;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
  fVar10 = -*pfVar3;
  fVar11 = -pfVar3[1];
  fStack_40 = (fVar10 + *pfVar3) - -*(float *)((int)this + 0x28);
  fStack_3c = (pfVar3[1] + fVar11) - -*(float *)((int)this + 0x2c);
  fStack_38 = -*(float *)((int)this + 0x30) + pfVar3[2] + fVar10;
  fStack_34 = -*(float *)((int)this + 0x34) + pfVar3[3] + fVar11;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  fStack_28 = fStack_38;
  fStack_24 = fStack_34;
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
  fStack_30 = fStack_28 - (pfVar3[2] - *pfVar3);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x6c))((void *)(*(int *)((int)this + 0x1c)));
  if (*(undefined4 **)((int)this + 0x24) == (undefined4 *)0x0) {
    FUN_00e36670(&fStack_24,*(int **)((int)this + 0x18));
    if ((fStack_24 == fStack_1c) || (fStack_20 == fStack_18)) {
      fStack_18 = fStack_38;
      fStack_20 = fStack_40;
    }
    fStack_48 = fStack_18 - fStack_20;
    fVar10 = fStack_48;
  }
  else {
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))((void *)(*(int *)((int)this + 0x24)), fStack_3c - fStack_44);
    fStack_4c = (float)fVar9;
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))
                               ((void *)(*(int *)((int)this + 0x24)), ((fStack_40 - fStack_48) - (fStack_30 - fStack_38)) -
                                *(float *)((int)this + 0x38));
    fStack_4c = (float)fVar9;
    fVar10 = fStack_4c;
  }
  bVar1 = fStack_38 - fStack_40 < fStack_48;
  fStack_50 = fStack_48;
  if (bVar1) {
    fStack_3c = fStack_3c - ((fStack_2c - fStack_34) + *(float *)((int)this + 0x38));
    fStack_50 = fVar10;
  }
  if (*(int **)((int)this + 0x1c) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x2ef0c885);
  }
  fStack_4c = (float)(int)fStack_50;
  fStack_48 = (float)(int)(fStack_38 - fStack_40);
  bVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))((void *)(*(int *)((int)this + 0x1c)));
  uVar12 = 1;
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,bVar1);
  pfVar3 = &fStack_4c;
  (**(code **)(**(int **)((int)this + 0x14) + 0x6c))((void *)(*(int *)((int)this + 0x14)));
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 0x400,unaff_EDI);
  pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)));
  fStack_34 = pfVar5[1];
  fStack_38 = *pfVar5;
  fStack_2c = fStack_34 + ghidra_p2f((void *)(&fStack_30));
  fStack_30 = (fStack_50 - unaff_EBX) + fStack_38;
  (**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &fStack_38);
  if (((char)uVar12 == '\0') ||
     ((((bVar2 & 1) != 0 && (*(float **)((int)this + 0x3c) == &fStack_30)) &&
      (unaff_EDI == *(int *)((int)this + 0x40))))) {
    if (((bVar2 & 1) == 0) || (((char)uVar12 != '\0' && (param_1 == '\0')))) goto LAB_0082a869;
    iVar7 = *piVar4;
    iVar6 = (**(code **)(iVar7 + 0x30))(1);
    pcVar8 = *(code **)(iVar7 + 0x24);
  }
  else {
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0,1);
    *(undefined4 *)((int)this + 0x3c) = uVar12;
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar12,1);
    *(float **)((int)this + 0x40) = pfVar3;
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), pfVar3,1);
    iVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if (((param_1 != '\0') || (iVar7 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4)), iVar6 < iVar7)) ||
       (iVar7 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4)), iVar7 < iVar6)) {
      iVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    }
    pcVar8 = *(code **)(*piVar4 + 0x24);
  }
  (*pcVar8)(iVar6);
LAB_0082a869: ;
  if ((char)uVar12 == '\0') {
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), 0,1);
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0,1);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x90))((void *)(*(int *)((int)this + 0x1c)));
  return;
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
