/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008051b0 @ 0x008051b0 (SporeApp(V2).c:618149) [ci_lift, regvars, vcall_this]
int * FUN_008051b0_ghidra(undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x10c))((void *)(unaff_EDI), 0);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1);
    if (iVar2 != 0) break;
    piVar1 = (int *)(**(code **)(*unaff_EDI + 0x10c))((void *)(unaff_EDI), piVar1);
  }
  return piVar1;
}

// FUN_00805200 @ 0x00805200 (SporeApp(V2).c:618170) [ci_lift]
float10 FUN_00805200_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[5];
    }
  }
  return (float10)1;
}

// FUN_00805230 @ 0x00805230 (SporeApp(V2).c:618186) [ci_lift]
float10 FUN_00805230_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[6];
    }
  }
  return (float10)1;
}

// FUN_00805260 @ 0x00805260 (SporeApp(V2).c:618202) [ci_lift]
int * FUN_00805260_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return piVar1 + 7;
    }
  }
  return &DAT_01544384;
}

// FUN_00805290 @ 0x00805290 (SporeApp(V2).c:618218) [ci_lift]
float10 FUN_00805290_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[3];
    }
  }
  return (float10)0;
}

// FUN_008052c0 @ 0x008052c0 (SporeApp(V2).c:618234) [ci_lift]
float10 FUN_008052c0_ghidra(int param_1)
{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = FUN_008051b0(0x3ec2e62);
    if (piVar1 != (int *)0x0) {
      return (float10)(float)piVar1[4];
    }
  }
  return (float10)0;
}

// thunk_FUN_007fd140 @ 0x008052f0 (SporeApp(V2).c:618250) [frame, vcall_this]
#undef DAT_0164b418
#define DAT_0164b418 (*(int *)GIMG(0x164b418))
void thunk_FUN_007fd140(int *param_1)
{
  GHIDRA_FRAME(0x28);
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != (int *)0x0) {
    iStack_8 = 1;
    FUN_0056f3e0(&DAT_0164b414,&iStack_24,(uint *)&param_1);
    if (iStack_24 == iStack_20) {
      iStack_c = DAT_0164b418;
    }
    else {
      iStack_c = iStack_24;
    }
    if (iStack_c == DAT_0164b418) {
      piStack_14 = param_1;
      iStack_10 = iStack_8;
      FUN_007fd090(&DAT_0164b414,aiStack_1c,(uint *)&piStack_14);
      (**(code **)*param_1)((void *)(param_1));
    }
    else {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      iStack_8 = *(int *)(iStack_c + 4);
    }
    if (iStack_8 == 1) {
      (**(code **)(*param_1 + 0x9c))((void *)(param_1));
    }
  }
  return;
}
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef DAT_0164b418
#define DAT_0164b418 (*(undefined4 * *)GIMG(0x164b418))

// thunk_FUN_007fcff0 @ 0x00805300 (SporeApp(V2).c:618289) [frame, vcall_this]
#undef DAT_0164b418
#define DAT_0164b418 (*(int *)GIMG(0x164b418))
void thunk_FUN_007fcff0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 != (int *)0x0) {
    FUN_0056f3e0(&DAT_0164b414,&puStack_10,(uint *)&param_1);
    if (puStack_10 == puStack_c) {
      puStack_8 = DAT_0164b418;
    }
    else {
      puStack_8 = puStack_10;
    }
    if ((puStack_8 != DAT_0164b418) && (puStack_8[1] = puStack_8[1] + -1, puStack_8[1] == 0)) {
      (**(code **)(*param_1 + 0xa0))((void *)(param_1));
      FUN_0050e200(&DAT_0164b414,puStack_8);
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef DAT_0164b418
#define DAT_0164b418 (*(undefined4 * *)GIMG(0x164b418))

// FUN_00805310 @ 0x00805310 (SporeApp(V2).c:618315) [frame, vcall_this]
undefined1 FUN_00805310(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
#define local_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  cSPUILayout_cSPUILayout(local_18);
  uVar1 = cSPUILayout_Init(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 == '\0') {
    FUN_00811fe0(local_18);
    return 0;
  }
  piVar2 = cSPUILayout_FindWindowByID(local_18,param_2,'\x01');
  *param_3 = piVar2;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*(int *)*param_3 + 0x10))((void *)(*param_3));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *param_3);
    }
    uVar3 = 1;
  }
  FUN_00811ad0(local_18,'\x01');
  FUN_00811fe0(local_18);
  return uVar3;
}
#undef local_18

// FUN_008053b0 @ 0x008053b0 (SporeApp(V2).c:618349) [vcall_this]
undefined4 FUN_008053b0(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)WindowManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    if (iVar2 == 0x7a7c0bb) {
      return 1;
    }
  }
  return 0;
}

// FUN_008054f0 @ 0x008054f0 (SporeApp(V2).c:618368)
void FUN_008054f0(void)
{
  DAT_0164c4b8 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  FUN_009512b0(&DAT_0164c598);
  return;
}

// FUN_00805510 @ 0x00805510 (SporeApp(V2).c:618378) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00805510_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    return (undefined4)FUN_009512c0();
  }
  return (undefined4)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00805530 @ 0x00805530 (SporeApp(V2).c:618391)
void FUN_00805530(void *this, float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = *param_1;
  if (*param_2 <= *param_1) {
    fVar1 = *param_2;
  }
  *(float *)this = fVar1;
  fVar1 = param_1[1];
  if (param_2[1] <= param_1[1]) {
    fVar1 = param_2[1];
  }
  *(float *)((int)this + 4) = fVar1;
  fVar1 = param_1[2];
  if (param_1[2] <= param_2[2]) {
    fVar1 = param_2[2];
  }
  *(float *)((int)this + 8) = fVar1;
  if (param_2[3] < param_1[3]) {
    *(float *)((int)this + 0xc) = param_1[3];
    return;
  }
  *(float *)((int)this + 0xc) = param_2[3];
  return;
}

// FUN_008055a0 @ 0x008055a0 (SporeApp(V2).c:618421) [vcall_this]
undefined4 FUN_008055a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x6ec581fd);
    return uVar1;
  }
  return 0;
}

// FUN_008055c0 @ 0x008055c0 (SporeApp(V2).c:618435)
undefined4 FUN_008055c0(float *param_1, float *param_2)
{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}

// FUN_00805630 @ 0x00805630 (SporeApp(V2).c:618447)
void FUN_00805630(int param_1)
{
  FUN_009800e0((int *)(param_1 + -0xc));
  return;
}

// FUN_00805660 @ 0x00805660 (SporeApp(V2).c:618456) [frame, regvars, vcall_this]
undefined4 FUN_00805660(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 extraout_var;
  float fVar4;
  float fVar5;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  if ((uVar3 & 1) == 0) {
LAB_0080572f: ;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  FUN_008087f0(&fStack_10,param_1,'\0');
  fVar5 = *param_2;
  fVar1 = param_2[2];
  uVar3 = (uint)CONCAT21(extraout_var,
                         (fVar5 == fVar1) << 6 | (NAN(fVar5) || NAN(fVar1)) << 2 | 2U |
                         fVar5 < fVar1) << 8;
  if (fVar5 != fVar1) {
    fVar4 = param_2[1];
    fVar2 = param_2[3];
    uVar3 = (uint)CONCAT21(extraout_var,
                           (fVar4 == fVar2) << 6 | (NAN(fVar4) || NAN(fVar2)) << 2 | 2U |
                           fVar4 < fVar2) << 8;
    if (fVar4 != fVar2) {
      if (fStack_10 <= fVar5) {
        fVar5 = fStack_10;
      }
      *param_2 = fVar5;
      if (fStack_c <= fVar4) {
        fVar4 = fStack_c;
      }
      param_2[1] = fVar4;
      if (fStack_8 < fVar1) {
        fStack_8 = fVar1;
      }
      param_2[2] = fStack_8;
      if (fStack_4 < fVar2) {
        fStack_4 = fVar2;
      }
      param_2[3] = fStack_4;
      goto LAB_0080572f;
    }
  }
  *param_2 = fStack_10;
  param_2[1] = fStack_c;
  param_2[2] = fStack_8;
  param_2[3] = fStack_4;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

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

// FUN_00805ef0 @ 0x00805ef0 (SporeApp(V2).c:618892) [ci_lift, regvars, stackref, vcall_this, vcall_this_var]
undefined4 * FUN_00805ef0_ghidra(undefined4 *param_1, int *param_2)
{
  undefined4 stack0xffffffe8;
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x34))((void *)(param_2));
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  pcVar1 = *(code **)(*param_2 + 0x10);
  param_1[3] = puVar2[3];
  piVar3 = (int *)(*pcVar1)((void *)(param_2));
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*param_2 + 0x10c))((void *)(param_2), 0);
  if (piVar3 == (int *)0x0) {
    return param_1;
  }
  do {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf3df10b);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &stack0xffffffe8,param_1);
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar3 = (int *)(**(code **)(*param_2 + 0x10c))((void *)(param_2), piVar3);
  } while (piVar3 != (int *)0x0);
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

// FUN_00806760 @ 0x00806760 (SporeApp(V2).c:619327)
undefined4 * FUN_00806760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00965670(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00806780 @ 0x00806780 (SporeApp(V2).c:619339) [ci_lift, vcall_this]
int * FUN_00806780_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x888,4,"UI/WinButton",piVar1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_00966f90(puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 0x83;
      goto LAB_008067b4;
    }
  }
  piVar1 = (int *)0x0;
LAB_008067b4: ;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar4 + 0xb0))((void *)(piVar4), param_1);
  FUN_00806610(piVar1,param_1);
  return piVar1;
}

// FUN_008067f0 @ 0x008067f0 (SporeApp(V2).c:619366) [vcall_this]
undefined4 FUN_008067f0(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x103c1908);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xef3c47cf);
  }
  if (piVar1 != (int *)0x0) {
    if ((param_2 < 0) || (7 < param_2)) {
      param_2 = 0;
    }
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_2);
    return uVar3;
  }
  if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00806871. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    return uVar3;
  }
  return 0;
}

// FUN_00806880 @ 0x00806880 (SporeApp(V2).c:619408) [ci_lift, vcall_this]
int FUN_00806880_ghidra(int *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
      if (this != (void *)0x0) {
        if (((int)param_1 < 0) || (7 < (int)param_1)) {
          param_1 = (int *)0x0;
        }
        iVar2 = FUN_00830cf0(this,(uint)param_1);
        return iVar2;
      }
    }
  }
  return 0;
}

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

// FUN_00806a60 @ 0x00806a60 (SporeApp(V2).c:619523)
undefined4 FUN_00806a60(int *param_1, void *param_2, int param_3, uint param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008061c0(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_4 == 0xffffffff) {
    param_4 = 0;
  }
  uVar2 = FUN_008068d0(param_1,iVar1,param_4);
  return uVar2;
}

// FUN_00806aa0 @ 0x00806aa0 (SporeApp(V2).c:619542) [ci_lift, regvars, vcall_this]
uint FUN_00806aa0_ghidra(int *param_1, uint param_2)
{
  uint in_EAX;
  int *piVar1;
  void *this;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
    if (this != (void *)0x0) {
      if (((int)param_2 < 0) || (7 < (int)param_2)) {
        param_2 = 0;
      }
      piVar1 = (int *)FUN_00830cf0(this,param_2);
      if (piVar1 != param_1) {
        FUN_00831760(this,param_2,param_1);
        piVar1 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
      }
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return 0;
}

// FUN_00806b20 @ 0x00806b20 (SporeApp(V2).c:619572) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00806b20_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  bool bVar2;
  uint in_EAX;
  int *piVar3;
  void *this;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_retaddr;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = param_3;
  if ((param_1 != (int *)0x0) && (param_3 != 0)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (piVar3 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x53eb526);
      if (this != (void *)0x0) {
        aiStack_8[0] = 8;
        piVar3 = aiStack_8;
        if (iVar1 < 9) {
          piVar3 = &param_2;
        }
        param_2 = *piVar3;
        uVar6 = 0;
        bVar2 = false;
        uVar5 = 0;
        do {
          iVar1 = param_1[(param_2 <= (int)uVar5) - 1 & uVar5];
          iVar4 = FUN_00830d10(this,uVar6);
          if (iVar4 != iVar1) {
            bVar2 = true;
            iVar4 = FUN_008311f0(this,uVar6,iVar1);
          }
          uVar6 = uVar6 + 1;
          uVar5 = uVar5 + 1;
        } while ((int)uVar6 < 8);
        if (bVar2) {
          iVar4 = (**(code **)(*unaff_retaddr + 0x90))((void *)(unaff_retaddr));
        }
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
    return 0;
  }
  return in_EAX & 0xffffff00;
}
#undef aiStack_8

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

// FUN_00806c60 @ 0x00806c60 (SporeApp(V2).c:619650) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * FUN_00806c60_ghidra(undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x34))((void *)(param_2));
    iVar2 = *param_2;
    *param_1 = *puVar1;
    iVar2 = (**(code **)(iVar2 + 0x34))();
    param_1[1] = *(undefined4 *)(iVar2 + 4);
  }
  return param_1;
}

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

// FUN_00806d10 @ 0x00806d10 (SporeApp(V2).c:619685) [vcall_this, vcall_this_dataflow]
void FUN_00806d10(int *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  float fVar7;
  
  if (param_1 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    fVar1 = *pfVar5;
    iVar4 = *param_1;
    fVar2 = pfVar5[2];
    fVar3 = *param_2;
    dVar6 = floor((double)(((param_2[3] - param_2[1]) - (pfVar5[3] - pfVar5[1])) * 0.5 + param_2[1])
                 );
    fVar7 = (float)dVar6;
    dVar6 = floor((double)(((param_2[2] - fVar3) - (fVar2 - fVar1)) * 0.5 + fVar3));
    (**(code **)(iVar4 + 100))((void *)(param_1), (float)dVar6,fVar7);
  }
  return;
}

// FUN_00806db0 @ 0x00806db0 (SporeApp(V2).c:619713) [vcall_this]
undefined1 FUN_00806db0(int *param_1, undefined4 *param_2)
{
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), *param_2);
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return *(undefined1 *)(param_2 + 1);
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

// FUN_00806ee0 @ 0x00806ee0 (SporeApp(V2).c:619777) [ci_lift, regvars, stackref, vcall_this]
void FUN_00806ee0_ghidra(int *param_1)
{
  undefined4 stack0xffffffec;
  int *piVar1;
  void *this;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
      if (this != (void *)0x0) {
        uVar2 = 0;
        do {
          FUN_00830d60(this,(int *)&stack0xffffffec,uVar2);
          FUN_00831380(this,uVar2,(int *)&stack0xffffffec);
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < 8);
      }
    }
  }
  return;
}

// FUN_00806f50 @ 0x00806f50 (SporeApp(V2).c:619803)
undefined4 FUN_00806f50(int param_1)
{
  undefined4 uVar1;
  
  if ((((*(float *)(param_1 + 0xc) == 0.0) && (*(float *)(param_1 + 0x10) == 0.0)) &&
      (*(float *)(param_1 + 0x14) == 1.0)) && (*(float *)(param_1 + 0x18) == 1.0)) {
    uVar1 = FUN_008055c0((float *)(param_1 + 0x1c),(float *)&DAT_01544384);
    if ((char)uVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00806fc0 @ 0x00806fc0 (SporeApp(V2).c:619820) [ci_lift, vcall_this]
void FUN_00806fc0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != (int *)0x0) && (piVar1 = FUN_008051b0(0x3ec2e62), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3ec2e62);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
      uVar3 = FUN_00806f50(iVar2);
      if ((char)uVar3 != '\0') {
        (**(code **)(*param_1 + 0x108))((void *)(param_1), piVar1);
      }
    }
    (**(code **)(*param_1 + 0x98))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x00807031. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x90))((void *)(param_1));
    return;
  }
  return;
}

// FUN_00807040 @ 0x00807040 (SporeApp(V2).c:619848) [ci_lift, vcall_this]
void FUN_00807040_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != (int *)0x0) && (piVar1 = FUN_008051b0(0x3ec2e62), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3ec2e62);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x1c) = DAT_01544384;
      *(undefined4 *)(iVar2 + 0x20) = DAT_01544388;
      *(undefined4 *)(iVar2 + 0x24) = DAT_0154438c;
      *(undefined4 *)(iVar2 + 0x28) = DAT_01544390;
      uVar3 = FUN_00806f50(iVar2);
      if ((char)uVar3 != '\0') {
        (**(code **)(*param_1 + 0x108))((void *)(param_1), piVar1);
      }
    }
    (**(code **)(*param_1 + 0x98))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x008070c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x90))((void *)(param_1));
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

// FUN_00807430 @ 0x00807430 (SporeApp(V2).c:620009) [vcall_this]
void FUN_00807430(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x10edf11);
  }
  fVar2 = param_2 * 100.0;
  if (param_2 * 100.0 <= 0.0) {
    fVar2 = 0.0;
  }
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  (**(code **)(*piVar1 + 4))((void *)(piVar1), fVar2);
  return;
}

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

// FUN_00807600 @ 0x00807600 (SporeApp(V2).c:620109) [ci_lift, regvars, vcall_this]
int * FUN_00807600_ghidra(ushort *param_1, undefined4 param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  char cVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  int *unaff_retaddr;
  
  piVar3 = (int *)0x0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/ScrollFrameVertical",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = FUN_0082a040(puVar2);
  }
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  cVar1 = FUN_0082aa20(this,param_1,param_3);
  if (cVar1 == '\0') {
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
      return (int *)0x0;
    }
  }
  else {
    piVar3 = (int *)this[4];
    (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x4a61af1,this);
    puVar2 = (undefined4 *)this[6];
    *unaff_retaddr = (int)puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    (**(code **)(*this + 4))((void *)(this));
  }
  return piVar3;
}

// FUN_00807690 @ 0x00807690 (SporeApp(V2).c:620149) [ci_lift, regvars, vcall_this]
undefined4 FUN_00807690_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x4a61af1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4a61af2);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      FUN_0082a500(piVar1,unaff_retaddr);
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_008076f0 @ 0x008076f0 (SporeApp(V2).c:620171) [regvars, vcall_this]
undefined4 FUN_008076f0(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x4a61af0);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4a61af2);
      in_EAX = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x4a61af0,0);
        FUN_0082a450((int)piVar1);
        uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00807760 @ 0x00807760 (SporeApp(V2).c:620198) [code_label, frame, reloc_const_lab]
undefined4 * FUN_00807760(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008053e0();
  extern uint LAB_00805400();
  void *this;
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  *param_1 = &PTR_FUN_01417958;
  local_8 = 5;
  uVar3 = 0x10;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    local_4 = (int)(uVar3 + 0x9c3) / (int)uVar3;
    puVar1 = &local_8;
    if (4 < (int)local_4) {
      puVar1 = &local_4;
    }
    this = (void *)DoAllocateBuckets_e68c90(0x20,"UI/FixedAllocationBin",0);
    if (this == (void *)0x0) {
      puVar1 = (uint *)0x0;
    }
    else {
      puVar1 = FUN_00926720(this,uVar3,0,*puVar1,(int *)0x0,-1,((int)LAB_008053e0),((int)LAB_00805400),0);
    }
    *puVar2 = puVar1;
    uVar3 = uVar3 + 0x10;
  } while ((int)uVar3 < 0x9f0);
  return param_1;
}
#undef local_8
#undef local_4

// FUN_008077f0 @ 0x008077f0 (SporeApp(V2).c:620234)
void FUN_008077f0(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = (int)&PTR_FUN_01417958;
  iVar2 = 0x9e;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_00926640(iVar1);
      FUN_00f47380(iVar1);
    }
    *piVar3 = 0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = (int)&PTR_LAB_01403934;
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

// FUN_00807c70 @ 0x00807c70 (SporeApp(V2).c:620453) [ci_lift]
undefined4 FUN_00807c70_ghidra(int *param_1, void *param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_008061c0(param_2,param_3);
  if (uVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00806aa0(param_1,uVar1);
  return uVar2;
}

// FUN_00807cb0 @ 0x00807cb0 (SporeApp(V2).c:620469) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_00807cb0_ghidra(int *param_1, float *param_2, undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_1;
  param_1 = (int *)0x0;
  (**(code **)(iVar1 + 0x34))();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar4 = FUN_00806230(param_2,(int *)&param_1,'\0',-ghidra_nanf,-ghidra_nanf);
  uVar5 = 0;
  if (cVar4 != '\0') {
    uVar6 = FUN_00806aa0(piVar2,(uint)param_1);
    uVar5 = (undefined1)uVar6;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return uVar5;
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
  FUN_00807d30(param_1,FUN_00806db0,&local_8);
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return piVar1;
}
#undef local_8
#undef local_4

// FUN_00807e50 @ 0x00807e50 (SporeApp(V2).c:620575) [ci_lift, unknown_ret]
undefined4 FUN_00807e50_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014179b8;
  param_1[1] = &PTR_LAB_0141799c;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[7] = DAT_01544384;
  param_1[8] = DAT_01544388;
  param_1[9] = DAT_0154438c;
  param_1[10] = DAT_01544390;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00807ed0 @ 0x00807ed0 (SporeApp(V2).c:620595) [vcall_this]
uint FUN_00807ed0(int *param_1)
{
  uint uVar1;
  
  (**(code **)(*param_1 + 0x98))((void *)(param_1));
  uVar1 = (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return uVar1 & 0xffffff00;
}

// FUN_00807f50 @ 0x00807f50 (SporeApp(V2).c:620607) [frame]
void FUN_00807f50(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  undefined1 uVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar1 = 1.1920929e-07 < ABS(*(float *)((int)this + 0x1c));
  uVar2 = 1.1920929e-07 < ABS(*(float *)((int)this + 0x20));
  if ((bool)uVar2) {
    bVar1 = bVar1 + 1;
  }
  if (1.1920929e-07 < ABS(*(float *)((int)this + 0x24))) {
    uVar2 = 2;
    bVar1 = bVar1 + 1;
  }
  if (1 < bVar1) {
    uVar2 = 3;
  }
  if (bVar1 != 0) {
    switch(uVar2) {
    case 0: ;
      FUN_0095eb00(param_2,*(float *)((int)this + 0x28));
      return;
    case 1: ;
      FUN_0095ec30(param_2,*(float *)((int)this + 0x28));
      return;
    case 2: ;
      EA_UTFWin_Transform_ZRotate(param_2,*(float *)((int)this + 0x28));
      return;
    case 3: ;
      local_c = *(float *)((int)this + 0x1c);
      uStack_8 = *(undefined4 *)((int)this + 0x20);
      uStack_4 = *(undefined4 *)((int)this + 0x24);
      FUN_0095f5c0(param_2,&local_c,*(float *)((int)this + 0x28) * 0.017453292);
    }
  }
  return;
}
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_00808160 @ 0x00808160 (SporeApp(V2).c:620651)
undefined4 * FUN_00808160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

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

// FUN_008082f0 @ 0x008082f0 (SporeApp(V2).c:620740) [ci_lift, vcall_this]
void FUN_008082f0_ghidra(int *param_1, int param_2, int param_3)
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
    piVar1[3] = param_2;
    piVar1[4] = param_3;
                    // WARNING: Could not recover jumptable at 0x00808364. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x98))((void *)(param_1));
    return;
  }
  return;
}

// FUN_00808370 @ 0x00808370 (SporeApp(V2).c:620771) [ci_lift, regvars, stackref, vcall_this]
float * FUN_00808370_ghidra(float *param_1, int *param_2, undefined4 param_3)
{
  undefined4 stack0xffffffe8;
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float unaff_EBX;
  float unaff_ESI;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_10;
  float fStack_c;
  int *piStack_4;
  
  uVar3 = param_3;
  piVar2 = param_2;
  pfVar1 = param_1;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (((char)param_3 == '\0') || (uVar4 = (**(code **)(*param_2 + 0x28))((void *)(param_2)), (uVar4 & 1) != 0)) {
    (**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &param_1);
    piVar5 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &param_2);
    if (piStack_4 != (int *)*piVar5) {
      do {
        piVar5 = (int *)*piStack_4;
        FUN_00808370((float *)&stack0xffffffe8,piStack_4 + -1,uVar3);
        if ((unaff_ESI != fStack_10) && (unaff_EBX != fStack_c)) {
          uVar6 = FUN_0064e6b0(pfVar1);
          if ((char)uVar6 == '\0') {
            fVar9 = *pfVar1;
            if (unaff_ESI <= *pfVar1) {
              fVar9 = unaff_ESI;
            }
            *pfVar1 = fVar9;
            fVar9 = pfVar1[1];
            if (unaff_EBX <= pfVar1[1]) {
              fVar9 = unaff_EBX;
            }
            pfVar1[1] = fVar9;
            fVar9 = pfVar1[2];
            if (pfVar1[2] <= fStack_10) {
              fVar9 = fStack_10;
            }
            pfVar1[2] = fVar9;
            fVar9 = pfVar1[3];
            if (pfVar1[3] <= fStack_c) {
              fVar9 = fStack_c;
            }
          }
          else {
            *pfVar1 = unaff_ESI;
            pfVar1[1] = unaff_EBX;
            pfVar1[2] = fStack_10;
            fVar9 = fStack_c;
          }
          pfVar1[3] = fVar9;
        }
        piVar7 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &param_1);
        piStack_4 = piVar5;
      } while (piVar5 != (int *)*piVar7);
    }
    pfVar8 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar9 = *pfVar1 + *pfVar8;
    fVar11 = pfVar1[2] + *pfVar8;
    fVar10 = pfVar1[1] + pfVar8[1];
    fVar12 = pfVar1[3] + pfVar8[1];
    *pfVar1 = fVar9;
    pfVar1[1] = fVar10;
    pfVar1[2] = fVar11;
    pfVar1[3] = fVar12;
    if (*pfVar8 <= fVar9) {
      fVar9 = *pfVar8;
    }
    *pfVar1 = fVar9;
    fVar9 = pfVar8[1];
    if (fVar10 < pfVar8[1]) {
      fVar9 = fVar10;
    }
    pfVar1[1] = fVar9;
    fVar9 = pfVar8[2];
    if (pfVar8[2] < fVar11) {
      fVar9 = fVar11;
    }
    pfVar1[2] = fVar9;
    fVar9 = pfVar8[3];
    if (pfVar8[3] < fVar12) {
      fVar9 = fVar12;
    }
    pfVar1[3] = fVar9;
  }
  return pfVar1;
}

// FUN_008085d0 @ 0x008085d0 (SporeApp(V2).c:620875) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_008085d0_ghidra(int *param_1, uint param_2, uint param_3, uint param_4, uint param_5)
{
  int *piVar1;
  uint *puVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    piVar1 = (int *)FUN_009512c0();
    puVar2 = FUN_009512d0(0x1c,4,"UI/cCallbackWinProc ",piVar1);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2[1] = (uint)&PTR_purecall_013fa72c;
      puVar2[2] = 0;
      *puVar2 = (uint)&PTR_FUN_01417a68;
      puVar2[1] = (uint)&PTR_LAB_01417a4c;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0xffffffff;
    }
    puVar2[5] = param_4;
    puVar2[4] = param_5;
    puVar2[6] = param_3;
    puVar2[3] = param_2;
    (**(code **)(*param_1 + 0x104))((void *)(param_1), puVar2);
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

// FUN_00808760 @ 0x00808760 (SporeApp(V2).c:620965)
int * FUN_00808760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008077f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00808780 @ 0x00808780 (SporeApp(V2).c:620977) [ci_lift, unknown_ret]
undefined4 FUN_00808780_ghidra(void)
{
  FUN_008077f0((int *)&DAT_0164c598);
  DAT_0164c4b8 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008087c0 @ 0x008087c0 (SporeApp(V2).c:620987)
undefined4 * FUN_008087c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008087f0 @ 0x008087f0 (SporeApp(V2).c:621000) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008087f0_ghidra(undefined4 *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x28);
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffd4;
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  float fVar5;
#define auStack_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 != '\0') {
    local_20 = 0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = (float *)0x0;
    FUN_00807d30(param_2,FUN_00805660,&local_20);
    *param_1 = local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    param_1[3] = local_14;
    return;
  }
  pfVar1 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  fStack_10 = *pfVar1;
  fStack_c = pfVar1[1];
  fStack_8 = pfVar1[2];
  fStack_4 = pfVar1[3];
  fVar5 = 0.0;
  puVar4 = auStack_28;
  (**(code **)(*param_2 + 0xc0))((void *)(param_2), puVar4,0,0);
  fVar2 = ghidra_p2f((void *)(local_14)) - local_1c;
  fVar3 = fStack_10 - local_18;
  (**(code **)(*param_2 + 0xc0))((void *)(param_2), &stack0xffffffd4);
  *local_14 = fVar2;
  local_14[1] = fVar3;
  local_14[2] = ghidra_p2f((void *)(puVar4));
  local_14[3] = fVar5;
  return;
}
#undef auStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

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

// FUN_00808ce0 @ 0x00808ce0 (SporeApp(V2).c:621200)
undefined4 * FUN_00808ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417b14;
  FUN_00811ad0((undefined4 *)((int)this + 8),'\x01');
  FUN_00811fe0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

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

// FUN_00809670 @ 0x00809670 (SporeApp(V2).c:621577) [frame]
undefined4 * FUN_00809670(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x600,0xc,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x187;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xc;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x600,0xc,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x600;
  param_1[6] = 0xc;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00809700 @ 0x00809700 (SporeApp(V2).c:621606) [frame, vcall_this_arr]
// upstream: _VisitWindowTreeBreadthFirst (source_names.txt)
undefined4 VisitWindowTreeBreadthFirst_409700(int ****param_1, undefined *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x630);
  int ****ppppiVar1;
  int ****ppppiVar2;
  char cVar3;
  int *piVar4;
  int *****pppppiVar5;
  undefined4 uVar6;
  uint uVar7;
#define puStack_630 GHIDRA_FVAR(undefined4 *, 0x630)
#define auStack_62c GHIDRA_FARR(undefined1, [4], 0x62c)
#define local_628 GHIDRA_FVAR(int ****, 0x628)
#define local_624 GHIDRA_FVAR(int ****, 0x624)
#define local_620 GHIDRA_FVAR(int ****, 0x620)
#define ppppiStack_618 GHIDRA_FVAR(int ****, 0x618)
#define ppppiStack_614 GHIDRA_FVAR(int ****, 0x614)
#define local_610 GHIDRA_FVAR(uint, 0x610)
  
  FUN_00809670(&local_628);
  if ((int *****)local_620 == (int *****)0x0) {
    pppppiVar5 = (int *****)DoAllocateBuckets_e68c90(local_610,&DAT_013f6b3c,0);
  }
  else {
    pppppiVar5 = (int *****)local_620;
    local_620 = (int ****)*local_620;
  }
  if (pppppiVar5 + 2 != (int *****)0x0) {
    pppppiVar5[2] = param_1;
  }
  *pppppiVar5 = (int ****)&local_628;
  pppppiVar5[1] = local_624;
  *local_624 = (int ***)pppppiVar5;
  local_624 = (int ****)pppppiVar5;
  if ((int *****)local_628 != &local_628) {
    do {
      ppppiVar2 = (int ****)local_628[2];
      cVar3 = (*(code *)param_2)(ppppiVar2,param_3);
      if (cVar3 == '\0') {
        uVar7 = FUN_00a222c0(&local_628);
        return uVar7 & 0xffffff00;
      }
      (*(code *)(*ppppiVar2)[0x33])((void *)(ppppiVar2), &puStack_630);
      piVar4 = (int *)(*(code *)(*ppppiVar2)[0x34])((void *)(ppppiVar2), &puStack_630);
      if (puStack_630 != (undefined4 *)*piVar4) {
        do {
          ppppiVar1 = (int ****)(puStack_630 + -1);
          if ((int *****)local_620 == (int *****)0x0) {
            puStack_630 = (undefined4 *)*puStack_630;
            pppppiVar5 = (int *****)DoAllocateBuckets_e68c90(local_610,&DAT_013f6b3c,0);
          }
          else {
            pppppiVar5 = (int *****)local_620;
            puStack_630 = (undefined4 *)*puStack_630;
            local_620 = (int ****)*local_620;
          }
          if (pppppiVar5 + 2 != (int *****)0x0) {
            pppppiVar5[2] = ppppiVar1;
          }
          *pppppiVar5 = (int ****)&local_628;
          pppppiVar5[1] = local_624;
          *local_624 = (int ***)pppppiVar5;
          local_624 = (int ****)pppppiVar5;
          piVar4 = (int *)(*(code *)(*ppppiVar2)[0x34])((void *)(ppppiVar2), auStack_62c);
        } while (puStack_630 != (undefined4 *)*piVar4);
      }
      *local_628[1] = (int **)*local_628;
      (*local_628)[1] = (int **)local_628[1];
      if ((local_628 < ppppiStack_618) || (ppppiStack_614 <= local_628)) {
        FUN_00f47380((int)local_628);
      }
      else {
        *local_628 = (int ***)local_620;
        local_620 = local_628;
      }
    } while ((int *****)local_628 != &local_628);
  }
  uVar6 = FUN_00a222c0(&local_628);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef puStack_630
#undef auStack_62c
#undef local_628
#undef local_624
#undef local_620
#undef ppppiStack_618
#undef ppppiStack_614
#undef local_610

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

// FUN_008098f0 @ 0x008098f0 (SporeApp(V2).c:621711) [ci_lift, unknown_ret]
#undef DAT_015fd918
#undef DAT_0164c895
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c895 (*(char *)GIMG(0x164c895))
undefined4 FUN_008098f0_ghidra(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c895 = param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#undef DAT_0164c895
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c895 (*(undefined1 *)GIMG(0x164c895))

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

// FUN_00809930 @ 0x00809930 (SporeApp(V2).c:621733)
#undef DAT_015fd918
#undef DAT_0164c896
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c896 (*(char *)GIMG(0x164c896))
void FUN_00809930(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c896 = param_1;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0164c896
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c896 (*(undefined1 *)GIMG(0x164c896))

// FUN_00809950 @ 0x00809950 (SporeApp(V2).c:621744)
#undef DAT_015fd918
#undef DAT_0164c8a0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164c8a0 (*(int * *)GIMG(0x164c8a0))
void FUN_00809950(undefined4 param_1)
{
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    DAT_0164c8a0 = param_1;
  }
  return;
}
#undef DAT_015fd918
#undef DAT_0164c8a0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164c8a0 (*(undefined4 *)GIMG(0x164c8a0))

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

// FUN_00809db0 @ 0x00809db0 (SporeApp(V2).c:622000) [ci_lift, vcall_this]
char FUN_00809db0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  void *this;
  int *this_00;
  
  this = (void *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUIMessageBox",0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_00816cb0(this,param_1);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  cVar1 = FUN_00817040(this_00,param_2,1);
  if (cVar1 != '\0') {
    FUN_00816a20((int)this_00);
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
  }
  return cVar1;
}

// FUN_00809e40 @ 0x00809e40 (SporeApp(V2).c:622029) [vcall_this]
void FUN_00809e40(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *this;
  
  piVar2 = (int *)FUN_00957f30();
  if (piVar2 != (int *)0x0) {
    this = (int *)(param_1 + 8);
    if ((*(int **)(param_1 + 8) != (int *)0x0) &&
       (((iVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x10))((void *)(*(int *)(param_1 + 8))), iVar3 == 0 ||
         (uVar4 = SPUIHelpers_IsWindowVisibleRecursive((int *)*this), (char)uVar4 == '\0')) &&
        (piVar5 = (int *)*this, piVar5 != (int *)0x0)))) {
      *this = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    piVar5 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
      if (((*this == 0) || (cVar1 = (**(code **)(*piVar5 + 0xf8))((void *)(piVar5), *this), cVar1 == '\0')) &&
         (piVar6 = (int *)*this, piVar5 != piVar6)) {
        (**(code **)*piVar5)((void *)(piVar5));
        *this = (int)piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
    if ((*this == 0) && (iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2)), iVar3 != 0)) {
      piVar6 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      FUN_00b5f950(this,piVar6);
    }
    if (*this != 0) {
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,*this);
      piVar2 = (int *)*this;
      if (piVar2 != (int *)0x0) {
        *this = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (piVar5 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00809f35. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      return;
    }
  }
  return;
}

// FUN_00809f40 @ 0x00809f40 (SporeApp(V2).c:622086) [vcall_this]
void FUN_00809f40(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), param_1,param_2);
  }
  (**(code **)(*param_1 + 0x108))((void *)(param_1), *(undefined4 *)((int)this + 0xc));
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00809e40((int)this);
  (**(code **)(*(int *)this + 8))((void *)(this), 1);
  return;
}

// FUN_00809fa0 @ 0x00809fa0 (SporeApp(V2).c:622107) [vcall_this]
int FUN_00809fa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00809ff0 @ 0x00809ff0 (SporeApp(V2).c:622124) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00809ff0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_2c = 0x80a003;
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_2c = 0x80a00c;
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  fVar6 = -*pfVar3;
  fVar5 = -pfVar3[1];
  fStack_10 = (pfVar3[2] + fVar6 + fVar6 + *pfVar3) * 0.5;
  fStack_c = (fVar5 + pfVar3[3] + fVar5 + pfVar3[1]) * 0.5;
  uStack_8 = 8;
  uStack_4 = 1000;
  uStack_14 = 6;
  uStack_2c = 0x80a08d;
  piVar2 = (int *)FUN_00957f30();
  iVar1 = *piVar2;
  uStack_2c = 0;
  uVar4 = (**(code **)(*param_1 + 0x10))((void *)(param_1), auStack_1c);
  (**(code **)(iVar1 + 0x10))(0,uVar4);
  uStack_18 = 0;
  piVar2 = (int *)FUN_00957f30();
  iVar1 = *piVar2;
  uVar4 = (**(code **)(*param_1 + 0x10))((void *)(param_1), &uStack_2c,0);
  (**(code **)(iVar1 + 0x10))(0,uVar4);
  return;
}
#undef uStack_2c
#undef auStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8
#undef uStack_4

// FUN_0080a0f0 @ 0x0080a0f0 (SporeApp(V2).c:622169) [ci_lift, regvars, vcall_this]
undefined4 FUN_0080a0f0_ghidra(int *param_1)
{
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    in_EAX = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
      iVar1 = *param_1;
      uVar6 = param_1[1];
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
          if ((iVar3 == *(int *)(iVar1 + uVar7 * 4)) ||
             (iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), iVar3 == *(int *)(iVar1 + uVar7 * 4))) {
            piVar4 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            uVar5 = SPUIHelpers_IsWindowVisibleRecursive(piVar4);
            if ((char)uVar5 != '\0') {
              FUN_00809ff0(piVar2);
              uVar6 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
              return uVar6 & 0xffffff00;
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar6);
      }
      in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0080a1a0 @ 0x0080a1a0 (SporeApp(V2).c:622213) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_0080a1a0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0080a220();
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  int *unaff_ESI;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_retaddr;
  int *piVar6;
  undefined4 uVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar6 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar7 = 0x5c770db7;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,&local_1c);
  if (cVar1 != '\0') {
    if (unaff_retaddr == 0x1b) {
      piVar6 = (int *)0x8ae332a;
    }
    else {
      if (unaff_retaddr != 0xd) goto LAB_0080a220;
      piVar6 = (int *)0x98051d6d;
    }
    FUN_006a0840(unaff_ESI,piVar6,(int)&local_1c,&stack0xffffffe0,uVar7);
  }
LAB_0080a220: ;
  piVar6 = (int *)FUN_00957f30();
  local_18 = (undefined4 *)(**(code **)(*piVar6 + 0x84))((void *)(piVar6));
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)((void *)(local_18));
  }
  piVar6 = (int *)FUN_00957f30();
  local_14 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  if ((undefined4 *)local_14 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)local_14)((void *)(local_14));
  }
  uVar3 = 0;
  do {
    if ((&local_18)[uVar3] != (int *)0x0) {
      piStack_c = local_1c;
      uVar7 = FUN_00807d30((&local_18)[uVar3],FUN_0080a0f0,auStack_10);
      if ((char)uVar7 == '\0') {
        puVar4 = auStack_10;
        iVar5 = 1;
        do {
          piVar6 = (int *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return uVar3 == 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  puVar4 = auStack_10;
  iVar5 = 1;
  do {
    piVar6 = (int *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return false;
}
#undef local_1c
#undef local_18
#undef local_14
#undef auStack_10
#undef piStack_c

// thunk_FUN_0080a1a0 @ 0x0080a310 (SporeApp(V2).c:622305) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool thunk_FUN_0080a1a0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0080a220();
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *unaff_ESI;
  int iVar5;
  int unaff_retaddr;
  int *piVar6;
  undefined4 uVar7;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  puStack_18 = (undefined4 *)0x0;
  iStack_14 = 0;
  piStack_1c = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar6 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar7 = 0x5c770db7;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,&piStack_1c);
  if (cVar1 != '\0') {
    if (unaff_retaddr == 0x1b) {
      piVar6 = (int *)0x8ae332a;
    }
    else {
      if (unaff_retaddr != 0xd) goto LAB_0080a220;
      piVar6 = (int *)0x98051d6d;
    }
    FUN_006a0840(unaff_ESI,piVar6,(int)&piStack_1c,&stack0xffffffe0,uVar7);
  }
LAB_0080a220: ;
  piVar6 = (int *)FUN_00957f30();
  puStack_18 = (undefined4 *)(**(code **)(*piVar6 + 0x84))((void *)(piVar6));
  if (puStack_18 != (undefined4 *)0x0) {
    (**(code **)*puStack_18)((void *)(puStack_18));
  }
  piVar6 = (int *)FUN_00957f30();
  iStack_14 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  if ((undefined4 *)iStack_14 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)iStack_14)((void *)(iStack_14));
  }
  uVar3 = 0;
  do {
    if ((&puStack_18)[uVar3] != (int *)0x0) {
      piStack_c = piStack_1c;
      uVar7 = FUN_00807d30((&puStack_18)[uVar3],FUN_0080a0f0,auStack_10);
      if ((char)uVar7 == '\0') {
        puVar4 = auStack_10;
        iVar5 = 1;
        do {
          piVar6 = (int *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
          }
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return uVar3 == 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 2);
  puVar4 = auStack_10;
  iVar5 = 1;
  do {
    piVar6 = (int *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return false;
}
#undef piStack_1c
#undef puStack_18
#undef iStack_14
#undef auStack_10
#undef piStack_c

// FUN_0080a460 @ 0x0080a460 (SporeApp(V2).c:622397)
undefined * FUN_0080a460(void)
{
  return &DAT_015446c8;
}

// FUN_0080a470 @ 0x0080a470 (SporeApp(V2).c:622405) [ci_lift, unknown_ret]
undefined4 FUN_0080a470_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
    puVar1[6] = param_1[6];
    puVar1[7] = param_1[7];
    puVar1[8] = param_1[8];
    puVar1[9] = param_1[9];
    puVar1[10] = param_1[10];
    puVar1[0xb] = param_1[0xb];
  }
  puVar1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0080a4f0 @ 0x0080a4f0 (SporeApp(V2).c:622431)
void FUN_0080a4f0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x30);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0080a540 @ 0x0080a540 (SporeApp(V2).c:622456)
void FUN_0080a540(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013f6b3c,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xc];
        puVar1[0xc] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0080a5f0 @ 0x0080a5f0 (SporeApp(V2).c:622495)
#undef _DAT_015446d4
#define _DAT_015446d4 (*(undefined4 *)GIMG(0x15446d4))
void FUN_0080a5f0(void)
{
  FUN_0080a4f0((int)PTR_DAT_015446cc,DAT_015446d0);
  _DAT_015446d4 = 0;
  return;
}
#undef _DAT_015446d4

// FUN_0080a620 @ 0x0080a620 (SporeApp(V2).c:622505) [frame]
void FUN_0080a620(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar3 = *param_2;
  uVar7 = (uVar3 ^ uVar2) % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar6 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_0080a470(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar3 ^ uVar2) % local_4;
        FUN_0080a540(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[0xc];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar6 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_0080a700 @ 0x0080a700 (SporeApp(V2).c:622553) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080a700_ghidra(void)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  int *unaff_ESI;
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define puStack_9c GHIDRA_FVAR(uint *, 0x9c)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define auStack_70 GHIDRA_FARR(uint, [4], 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define puStack_54 GHIDRA_FVAR(uint *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define aiStack_30 GHIDRA_FARR(int, [11], 0x30)
  
  local_50 = 0xb038bef1;
  local_4c = (int *)0x0;
  local_48 = 0x248e873;
  puStack_9c = (uint *)0x80a72a;
  piVar2 = (int *)FUN_008de1a0();
  puStack_9c = &local_50;
  uStack_a0 = 0x80a738;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    uStack_a0 = 0;
    uStack_a4 = 1;
    uStack_a8 = 6;
    cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), &puStack_54,&uStack_78,1);
    if (cVar1 != '\0') {
      piVar3 = (int *)(**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX));
      cVar1 = FUN_0093a780(piVar3,&uStack_8c,1,0);
      if ((cVar1 != '\0') && (uStack_8c == 1)) {
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        puStack_9c = (uint *)0x0;
        cVar1 = FUN_0093a780(piVar3,&uStack_a4,1,0);
        while (unaff_ESI = (int *)0x0, cVar1 != '\0') {
          unaff_ESI = (int *)0x0;
          cVar1 = FUN_0093a780(piVar3,&uStack_a0,1,0);
          if ((((((cVar1 == '\0') || (cVar1 = FUN_0093a780(piVar3,&uStack_a8,1,0), cVar1 == '\0'))
                || (cVar1 = FUN_0093a780(piVar3,(uint *)&stack0xffffff68,1,0), cVar1 == '\0')) ||
               ((cVar1 = FUN_0093a780(piVar3,(uint *)&stack0xffffff6c,1,0), cVar1 == '\0' ||
                (cVar1 = FUN_0093a780(piVar3,(uint *)&puStack_9c,1,0), cVar1 == '\0')))) ||
              ((cVar1 = FUN_0093a780(piVar3,&uStack_84,1,0), cVar1 == '\0' ||
               ((cVar1 = FUN_0093a780(piVar3,&uStack_80,1,0), cVar1 == '\0' ||
                (cVar1 = FUN_0093a780(piVar3,&uStack_7c,1,0), cVar1 == '\0')))))) ||
             ((cVar1 = FUN_0093a780(piVar3,&uStack_78,1,0), cVar1 == '\0' ||
              ((cVar1 = FUN_0093a780(piVar3,&uStack_74,1,0), cVar1 == '\0' ||
               (cVar1 = FUN_0093a780(piVar3,auStack_70,1,0), cVar1 == '\0')))))) break;
          uStack_60 = uStack_a8;
          uStack_58 = uStack_a0;
          uStack_5c = uStack_a4;
          puStack_54 = puStack_9c;
          local_48 = uStack_84;
          uStack_88 = uStack_88 & 0xffffff00;
          uStack_38 = uStack_74;
          uStack_44 = uStack_80;
          uStack_34 = auStack_70[0];
          uStack_40 = uStack_7c;
          uStack_3c = uStack_78;
          local_50 = 0;
          local_4c = unaff_ESI;
          FUN_0080a620(&DAT_015446c8,aiStack_30,&uStack_60);
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          puStack_9c = (uint *)0x0;
          cVar1 = FUN_0093a780(piVar3,&uStack_a4,1,0);
        }
      }
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), unaff_EBX);
      (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef puStack_9c
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef auStack_70
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef puStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef aiStack_30

// FUN_0080aa20 @ 0x0080aa20 (SporeApp(V2).c:622652) [vcall_this]
undefined4 FUN_0080aa20(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x20c) + 0x10))((void *)(param_1 + 0x20c));
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1), 0x49742400,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x1c))((void *)(param_1 + 0x20c), 0);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x1c))((void *)(param_1 + 0x20c), 1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0080aa90 @ 0x0080aa90 (SporeApp(V2).c:622669) [vcall_this]
undefined4 FUN_0080aa90(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(**(code **)(param_1[0x83] + 0x10))((void *)(param_1 + 0x83));
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1), 0x49742400,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  (**(code **)(*param_1 + 0x88))((void *)(param_1), 0);
  uVar3 = (**(code **)(*param_1 + 0x88))((void *)(param_1), 1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0080ab00 @ 0x0080ab00 (SporeApp(V2).c:622686) [code_label, frame, vcall_this]
undefined4 FUN_0080ab00(double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_0080ac5e();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  float fVar7;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  piVar5 = (int *)((int)param_1 + 0x20c);
  piVar1 = (int *)(**(code **)(*(int *)((int)param_1 + 0x20c) + 0x10))((void *)((int)param_1 + 0x20c));
  fStack_1c = (param_4 - param_3) * 0.25;
  param_1 = (param_3 + param_4) * 0.5;
  iVar4 = 9;
  piVar2 = piVar1;
  do {
    if (param_4 <= param_1) goto LAB_0080ac5e;
    if (param_1 <= param_3) break;
    (**(code **)(*piVar1 + 0x74))((void *)(piVar1), 0x3f800000,param_1);
    (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 1);
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    fVar7 = fStack_18 / ((float)piVar2[3] - (float)piVar2[1]);
    if (ABS(fVar7 - param_2) < 0.1) break;
    if (param_2 <= fVar7) {
      bVar6 = fStack_1c < 0.0;
    }
    else {
      bVar6 = 0.0 < fStack_1c;
    }
    if (!bVar6 && fStack_1c != 0.0) {
      fStack_1c = fStack_1c * -0.7;
    }
    iVar4 = iVar4 + -1;
    param_1 = param_1 + fStack_1c;
  } while (iVar4 != 0);
  if ((param_1 < param_4) && (param_3 < param_1)) {
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
LAB_0080ac5e: ;
  if (param_1 <= param_3) {
    param_1 = param_3;
  }
  if (param_4 <= param_1) {
    param_1 = param_4;
  }
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1), param_1,0x3f800000);
  uVar3 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 1);
  return uVar3 & 0xffffff00;
}
#undef fStack_1c
#undef fStack_18

// FUN_0080acb0 @ 0x0080acb0 (SporeApp(V2).c:622743) [code_label, frame, vcall_this]
undefined4 FUN_0080acb0(int *param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_0080ae11();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  float fVar8;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(param_1[0x83] + 0x10))((void *)(param_1 + 0x83));
  fStack_1c = (param_4 - param_3) * 0.25;
  piVar7 = (int *)ghidra_f2p(((param_3 + param_4) * 0.5));
  iVar5 = 9;
  piVar3 = piVar2;
  do {
    if (param_4 <= ghidra_p2f((void *)(piVar7))) goto LAB_0080ae11;
    if (ghidra_p2f((void *)(piVar7)) <= param_3) break;
    (**(code **)(*piVar2 + 0x74))((void *)(piVar2), 0x3f800000,piVar7);
    (**(code **)(*param_1 + 0x88))((void *)(param_1), 1);
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    piVar3 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar8 = fStack_18 / ((float)piVar3[3] - (float)piVar3[1]);
    if (ABS(fVar8 - param_2) < 0.1) break;
    if (param_2 <= fVar8) {
      bVar6 = fStack_1c < 0.0;
    }
    else {
      bVar6 = 0.0 < fStack_1c;
    }
    if (!bVar6 && fStack_1c != 0.0) {
      fStack_1c = fStack_1c * -0.7;
    }
    iVar5 = iVar5 + -1;
    piVar7 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar7)) + fStack_1c));
  } while (iVar5 != 0);
  param_1 = piVar7;
  piVar7 = param_1;
  if ((ghidra_p2f((void *)(param_1)) < param_4) && (param_3 < ghidra_p2f((void *)(param_1)))) {
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
LAB_0080ae11: ;
  param_1 = piVar7;
  if (ghidra_p2f((void *)(param_1)) <= param_3) {
    param_1 = (int *)ghidra_f2p(param_3);
  }
  if (param_4 <= ghidra_p2f((void *)(param_1))) {
    param_1 = (int *)ghidra_f2p(param_4);
  }
  (**(code **)(*piVar2 + 0x74))((void *)(piVar2), param_1,0x3f800000);
  uVar4 = (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 1);
  return uVar4 & 0xffffff00;
}
#undef fStack_1c
#undef fStack_18

// FUN_0080ae70 @ 0x0080ae70 (SporeApp(V2).c:622804) [vcall_this]
void FUN_0080ae70(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0xd) {
    (**(code **)*param_1)((void *)(param_1), 0);
  }
  return;
}

// FUN_0080aea0 @ 0x0080aea0 (SporeApp(V2).c:622815) [vcall_this]
int FUN_0080aea0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080aee0 @ 0x0080aee0 (SporeApp(V2).c:622831) [vcall_this]
int FUN_0080aee0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 0x10b;
    param_3 = param_3 + 0x42c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080af20 @ 0x0080af20 (SporeApp(V2).c:622847) [vcall_this]
undefined4 * FUN_0080af20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined ***)this = &PTR_FUN_01417cac;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = param_1[4];
  *(undefined4 *)((int)this + 0x18) = param_1[5];
  *(undefined4 *)((int)this + 0x1c) = param_1[6];
  *(undefined4 *)((int)this + 0x20) = param_1[7];
  *(undefined4 *)((int)this + 0x24) = param_1[8];
  *(undefined4 *)((int)this + 0x28) = param_1[9];
  *(undefined4 **)((int)this + 0x2c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x30) = param_1[3];
  return this;
}

// FUN_0080af90 @ 0x0080af90 (SporeApp(V2).c:622871) [vcall_this]
undefined4 * FUN_0080af90(void *this, int param_1)
{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_01417cac;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return this;
}

// FUN_0080b000 @ 0x0080b000 (SporeApp(V2).c:622898) [code_label, frame, vcall_this]
void FUN_0080b000(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0080b079();
  short *psVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = *(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4);
  iVar8 = iVar6 >> 0x1f;
  uVar7 = 0;
  if (iVar6 / 0x34 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x2c + iVar8);
      iVar6 = *(int *)(param_1 + 0x1c4) + iVar8;
      if (piVar3 != (int *)0x0) {
        if ((*(uint *)(iVar6 + 0x30) >> 10 & 1) == 0) {
LAB_0080b079: ;
          if ((*(uint *)(iVar6 + 0x30) >> 8 & 1) == 0) {
            puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar6 + 0x2c) + 0x38))((void *)(*(int *)(iVar6 + 0x2c)));
            uStack_10 = *puVar5;
            uStack_8 = puVar5[2];
            fStack_4 = -(float)puVar5[1];
            fStack_c = fStack_4 + (float)puVar5[1];
            fStack_4 = (float)puVar5[3] + fStack_4;
            if ((*(uint *)(iVar6 + 0x30) & 1) == 0) {
              if ((*(uint *)(iVar6 + 0x30) >> 2 & 1) != 0) {
                fVar9 = *(float *)(param_1 + 0x424) - (fStack_4 - fStack_c);
                goto LAB_0080b115;
              }
            }
            else {
              fVar9 = (*(float *)(param_1 + 0x424) - (fStack_4 - fStack_c)) * 0.5;
LAB_0080b115: ;
              fStack_4 = fStack_4 + fVar9;
              fStack_c = fVar9 + fStack_c;
            }
            (**(code **)(**(int **)(iVar6 + 0x2c) + 0x6c))((void *)(*(int *)(iVar6 + 0x2c)), &uStack_10);
          }
        }
        else {
          psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
          if (psVar4 != (short *)0x0) {
            psVar1 = psVar4 + 1;
            do {
              sVar2 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar2 != 0);
            if ((int)psVar4 - (int)psVar1 >> 1 != 0) goto LAB_0080b079;
          }
        }
      }
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x34;
    } while (uVar7 < (uint)((*(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4)) / 0x34));
  }
  return;
}
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

// FUN_0080b170 @ 0x0080b170 (SporeApp(V2).c:622969) [code_label, vcall_this]
undefined4 FUN_0080b170(int *param_1, int param_2_, double param_3_, double param_4_, double param_5_)
{
  char param_2 = (char)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_0080b194();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (param_1 == (int *)0x0) {
LAB_0080b194: ;
    fVar4 = 0.0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf15f4bd);
    if (iVar1 == 0) goto LAB_0080b194;
    fVar4 = (float)(iVar1 + -0x20c);
  }
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + -0x20c);
      goto LAB_0080b1b5;
    }
  }
  piVar2 = (int *)0x0;
LAB_0080b1b5: ;
  if (param_2 == '\0') {
    if (fVar4 != 0.0) {
      uVar3 = FUN_0080aa20((int)fVar4);
      return uVar3;
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_0080aa90(piVar2);
      return uVar3;
    }
  }
  else {
    if (fVar4 != 0.0) {
      uVar3 = FUN_0080ab00(fVar4,param_3,param_4,param_5);
      return uVar3;
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_0080acb0(piVar2,param_3,param_4,param_5);
      return uVar3;
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_0080b240 @ 0x0080b240 (SporeApp(V2).c:623020) [vcall_this]
undefined4 * FUN_0080b240(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = 10;
  puVar4 = param_1;
  puVar5 = this;
  while( true ) {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    *puVar5 = *puVar4;
  }
  piVar1 = (int *)param_1[0xb];
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// FUN_0080b290 @ 0x0080b290 (SporeApp(V2).c:623056)
void * FUN_0080b290(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_0080af90(param_3,param_1);
    }
    param_1 = param_1 + 0x34;
    param_3 = (void *)((int)param_3 + 0x34);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080b2d0 @ 0x0080b2d0 (SporeApp(V2).c:623074) [vcall_this]
int FUN_0080b2d0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar5 = param_2 + -0x34;
    iVar4 = param_3 + -0x34;
    puVar6 = (undefined4 *)(param_2 + -0x30);
    puVar7 = (undefined4 *)(param_3 + -0x30);
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = *(int **)(param_3 + -8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + -8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = iVar4;
    param_2 = iVar5;
  } while (iVar5 != param_1);
  return iVar4;
}

// FUN_0080b340 @ 0x0080b340 (SporeApp(V2).c:623118) [vcall_this]
undefined4 * FUN_0080b340(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar3 = 10;
    puVar4 = param_1;
    puVar5 = param_3;
    while( true ) {
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      *puVar5 = *puVar4;
    }
    piVar1 = (int *)param_1[0xb];
    piVar2 = (int *)param_3[0xb];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[0xb] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[0xc] = param_1[0xc];
    param_1 = param_1 + 0xd;
    param_3 = param_3 + 0xd;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080b3b0 @ 0x0080b3b0 (SporeApp(V2).c:623161) [vcall_this]
undefined4 * FUN_0080b3b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01417cac;
  piVar1 = *(int **)((int)this + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080b400 @ 0x0080b400 (SporeApp(V2).c:623183) [code_label, regvars, vcall_this]
uint FUN_0080b400(int param_1)
{
  extern uint LAB_0080b484();
  short *psVar1;
  short sVar2;
  int *piVar3;
  uint in_EAX;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (*(char *)(param_1 + 0x41c) == '\0') {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  uVar5 = 0;
  if ((*(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4)) / 0x34 != 0) {
    iVar7 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x2c + iVar7);
      iVar8 = *(int *)(param_1 + 0x1c4) + iVar7;
      if (piVar3 != (int *)0x0) {
        if ((*(uint *)(iVar8 + 0x30) >> 10 & 1) == 0) {
LAB_0080b484: ;
          uVar5 = *(uint *)(iVar8 + 0x30);
          if ((uVar5 >> 8 & 1) == 0) {
            return CONCAT31((uint3)(ushort)(uVar5 >> 0x10),1);
          }
        }
        else {
          psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
          if (psVar4 != (short *)0x0) {
            psVar1 = psVar4 + 1;
            do {
              sVar2 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar2 != 0);
            if ((int)psVar4 - (int)psVar1 >> 1 != 0) goto LAB_0080b484;
          }
        }
      }
      iVar8 = *(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4);
      uVar5 = iVar8 * 0x4ec4ec4f;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x34;
    } while (uVar6 < (uint)(iVar8 / 0x34));
  }
  return uVar5 & 0xffffff00;
}

// FUN_0080b4d0 @ 0x0080b4d0 (SporeApp(V2).c:623237) [code_label, frame, vcall_this, vcall_this_arr]
void FUN_0080b4d0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0080b651();
  undefined4 *puVar1;
  int ****ppppiVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define apppiStack_28 GHIDRA_FARR(int ***, [4], 0x28)
#define uStack_18 GHIDRA_FVAR(ushort, 0x18)
#define sStack_16 GHIDRA_FVAR(short, 0x16)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  iVar5 = *(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4);
  iVar6 = iVar5 >> 0x1f;
  local_2c = 0;
  if (iVar5 / 0x34 + iVar6 != iVar6) {
    puVar7 = (uint *)((int)this + 0x18);
    local_30 = 0;
    do {
      iVar6 = *(int *)((int)this + 0x1c4) + local_30;
      if ((code *)puVar7[-2] != (code *)0x0) {
        puVar1 = (undefined4 *)(*(code *)puVar7[-2])(local_14,iVar6,param_1);
        uStack_18 = 0;
        sStack_16 = 0;
        FUN_00542b80(apppiStack_28,puVar1);
        if ((bStack_4 & 4) != 0) {
          FUN_0093db80(local_14,'\0');
        }
        if (sStack_16 != 0) {
          if (sStack_16 == 3) {
            if ((*puVar7 >> 10 & 1) != 0) {
              ppppiVar2 = (int ****)apppiStack_28[0];
              if ((uStack_18 & 0x30) == 0) {
                ppppiVar2 = apppiStack_28;
              }
              (**(code **)(**(int **)(iVar6 + 0x2c) + 0x80))((void *)(*(int *)(iVar6 + 0x2c)), ppppiVar2);
            }
          }
          else if ((sStack_16 == 0x11) && ((*puVar7 >> 0xb & 1) != 0)) {
            if ((uStack_18 & 0x30) == 0) {
              ppppiVar2 = apppiStack_28;
            }
            else {
              ppppiVar2 = (int ****)apppiStack_28[0];
              if ((int ****)apppiStack_28[0] == (int ****)0x0) goto LAB_0080b651;
            }
            uVar3 = (*(code *)(*ppppiVar2)[3])((void *)(ppppiVar2), 0x1be6ab3);
            if (uVar3 == 0) {
              iVar5 = (*(code *)(*ppppiVar2)[3])((void *)(ppppiVar2), 0xeeee8218);
              if (iVar5 != 0) {
                FUN_00806aa0(*(int **)(iVar6 + 0x2c),0);
                (**(code **)(**(int **)(iVar6 + 0x2c) + 0xd8))((void *)(*(int *)(iVar6 + 0x2c)), iVar5);
                FUN_00807340(*(int **)(iVar6 + 0x2c));
              }
            }
            else {
              uVar4 = FUN_00806aa0(*(int **)(iVar6 + 0x2c),uVar3);
              if ((char)uVar4 == '\0') {
                FUN_008068d0(*(int **)(iVar6 + 0x2c),uVar3,0xffffffff);
              }
            }
          }
        }
LAB_0080b651: ;
        if ((uStack_18 & 4) != 0) {
          FUN_0093db80(apppiStack_28,'\0');
        }
      }
      local_30 = local_30 + 0x34;
      local_2c = local_2c + 1;
      puVar7 = puVar7 + 10;
    } while (local_2c < (uint)((*(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4)) / 0x34));
  }
  return;
}
#undef local_30
#undef local_2c
#undef apppiStack_28
#undef uStack_18
#undef sStack_16
#undef local_14
#undef bStack_4

// FUN_0080b6b0 @ 0x0080b6b0 (SporeApp(V2).c:623321) [ci_lift, code_label, regvars, vcall_this]
void FUN_0080b6b0_ghidra(int param_1)
{
  extern uint LAB_0080b739();
  short *psVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  int iVar7;
  undefined4 unaff_EDI;
  float fVar8;
  float local_18;
  
  iVar5 = *(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4);
  iVar7 = iVar5 >> 0x1f;
  uVar6 = 0;
  local_18 = 0.0;
  if (iVar5 / 0x34 + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x2c + iVar7);
      iVar5 = *(int *)(param_1 + 0x1c4) + iVar7;
      if (piVar4 == (int *)0x0) {
LAB_0080b804: ;
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x7c))((void *)(*(int *)(iVar5 + 0x2c)), 1,0);
      }
      else {
        if ((*(uint *)(iVar5 + 0x30) >> 10 & 1) != 0) {
          psVar3 = (short *)(**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
          if (psVar3 != (short *)0x0) {
            psVar1 = psVar3 + 1;
            do {
              sVar2 = *psVar3;
              psVar3 = psVar3 + 1;
            } while (sVar2 != 0);
            if ((int)psVar3 - (int)psVar1 >> 1 != 0) goto LAB_0080b739;
          }
          goto LAB_0080b804;
        }
LAB_0080b739: ;
        if ((*(uint *)(iVar5 + 0x30) >> 8 & 1) != 0) goto LAB_0080b804;
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x7c))((void *)(*(int *)(iVar5 + 0x2c)), 1,1);
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x70))((void *)(*(int *)(iVar5 + 0x2c)), unaff_EDI,0);
        if ((*(uint *)(iVar5 + 0x30) >> 10 & 1) != 0) {
          FUN_0080b170(*(int **)(iVar5 + 0x2c),'\0',1.0,0.0,1e+06);
        }
        (**(code **)(**(int **)(iVar5 + 0x2c) + 0x38))((void *)(*(int *)(iVar5 + 0x2c)));
        iVar5 = (**(code **)(**(int **)(iVar5 + 0x2c) + 0x38))((void *)(*(int *)(iVar5 + 0x2c)));
        fVar8 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
        if (local_18 <= fVar8) {
          local_18 = fVar8;
        }
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x34;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4)) / 0x34));
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x418),0x79830aa,'\0');
  (**(code **)(*piVar4 + 0x74))((void *)(piVar4), 0,local_18);
  *(undefined4 *)(param_1 + 0x424) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x428) = unaff_EDI;
  *(undefined4 *)(param_1 + 0x420) = 1;
  return;
}

// FUN_0080b8a0 @ 0x0080b8a0 (SporeApp(V2).c:623390) [ci_lift]
int * FUN_0080b8a0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if ((*(void **)((int)this + 0x418) != (void *)0x0) && (*(char *)((int)this + 0x41c) != '\0')) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),0x79830aa,'\0');
    FUN_0080b4d0(this,param_1);
    FUN_0080b6b0((int)this);
    FUN_0080b000((int)this);
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_0080b8f0 @ 0x0080b8f0 (SporeApp(V2).c:623407) [vcall_this]
void FUN_0080b8f0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0xd) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0080b930 @ 0x0080b930 (SporeApp(V2).c:623427) [vcall_this]
void FUN_0080b930(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0x10b) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0080b970 @ 0x0080b970 (SporeApp(V2).c:623447)
int * FUN_0080b970(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x34) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_0080af90((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x34;
  }
  return param_1;
}

// FUN_0080b9b0 @ 0x0080b9b0 (SporeApp(V2).c:623462) [vcall_this]
undefined4 * FUN_0080b9b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01417cb0;
  piVar1 = *(int **)((int)this + 0x418);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x418) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int **)((int)this + 0x418) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x418) + 8))((void *)(*(int *)((int)this + 0x418)));
  }
  FUN_0080b8f0((int *)((int)this + 0x1c4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ba10 @ 0x0080ba10 (SporeApp(V2).c:623485)
void FUN_0080ba10(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01417cb4;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = param_1 + 9;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x14e5;
  return;
}

// FUN_0080ba40 @ 0x0080ba40 (SporeApp(V2).c:623503)
int FUN_0080ba40(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x34,&DAT_013f6b3c,0);
  }
  FUN_0080b970(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_0080baa0 @ 0x0080baa0 (SporeApp(V2).c:623520)
void FUN_0080baa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0080af90(puVar1,(int)(puVar1 + -0xd));
    }
    FUN_0080b2d0((int)param_1,*(int *)((int)this + 4) + -0x34,*(int *)((int)this + 4));
    FUN_0080b240(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080bb52;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x34,&DAT_013f6b3c,0);
LAB_0080bb52: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0080b290((int)puVar1,(int)param_1,local_8);
  FUN_0080aea0(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0080af90(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_0080b290((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x34));
  FUN_0080aea0(param_1,puVar1,(int)this_00 + 0x34);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x34 + (int)local_8);
  return;
}

// FUN_0080bbe0 @ 0x0080bbe0 (SporeApp(V2).c:623577) [vcall_this]
void FUN_0080bbe0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x34;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x34) < uVar2) {
    param_2 = (undefined4 *)FUN_0080ba40(uVar2,(int)param_1,(int)param_2);
    puVar4 = *(undefined4 **)((int)this + 4);
    for (puVar5 = *(undefined4 **)this; puVar5 < puVar4; puVar5 = puVar5 + 0xd) {
      (**(code **)*puVar5)((void *)(puVar5), 0);
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_2 + uVar2 * 0xd;
    *(undefined4 **)((int)this + 8) = param_2 + uVar2 * 0xd;
    *(undefined4 **)this = param_2;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x34;
  if (uVar3 < uVar2) {
    FUN_0080b340(param_1,param_1 + uVar3 * 0xd,puVar4);
    FUN_0080b970((int *)&param_2,(int)(param_1 + uVar3 * 0xd),(int)param_2,*(int *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = param_2;
    return;
  }
  puVar4 = FUN_0080b340(param_1,param_2,puVar4);
  FUN_0080ae70(puVar4,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = puVar4;
  return;
}

// FUN_0080bcf0 @ 0x0080bcf0 (SporeApp(V2).c:623618) [vcall_this]
undefined4 * FUN_0080bcf0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_0080b340(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0xd) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x34;
  return param_1;
}

// FUN_0080bd50 @ 0x0080bd50 (SporeApp(V2).c:623637) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0080bd50_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0080bde4();
  undefined4 stack0x00000000;
  short *psVar1;
  float fVar2;
  short sVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_2c GHIDRA_FARR(int, [10], 0x2c)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_44 = local_2c;
  iVar8 = *(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4);
  iVar10 = iVar8 >> 0x1f;
  uVar11 = 0;
  local_40 = local_44;
  if (iVar8 / 0x34 + iVar10 != iVar10) {
    iVar10 = 0;
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x1c4) + 0x2c + iVar10);
      iVar8 = *(int *)((int)this + 0x1c4) + iVar10;
      piVar4 = local_40;
      if (piVar6 != (int *)0x0) {
        if ((*(uint *)(iVar8 + 0x30) >> 10 & 1) == 0) {
LAB_0080bde4: ;
          piVar4 = local_40;
          if ((*(uint *)(iVar8 + 0x30) >> 8 & 1) == 0) {
            iStack_58 = *(int *)((int)this + 0x1c4) + iVar10;
            if (local_40 < &stack0x00000000) {
              piVar4 = local_40 + 1;
              if (local_40 != (int *)0x0) {
                *local_40 = iStack_58;
              }
            }
            else {
              FUN_0082f170(&local_44,local_40,&iStack_58);
              piVar4 = local_40;
            }
          }
        }
        else {
          psVar5 = (short *)(**(code **)(*piVar6 + 0x3c))((void *)(piVar6));
          piVar4 = local_40;
          if (psVar5 != (short *)0x0) {
            psVar1 = psVar5 + 1;
            do {
              sVar3 = *psVar5;
              psVar5 = psVar5 + 1;
            } while (sVar3 != 0);
            if ((int)psVar5 - (int)psVar1 >> 1 != 0) goto LAB_0080bde4;
          }
        }
      }
      local_40 = piVar4;
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x34;
    } while (uVar11 < (uint)((*(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4)) / 0x34));
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),0x79830aa,'\x01');
  *(undefined4 *)((int)this + 0x428) = param_1;
  (**(code **)(*piVar6 + 0x74))((void *)(piVar6), param_1,*(undefined4 *)((int)this + 0x424));
  iVar8 = iStack_48 - (int)puStack_4c >> 2;
  iVar9 = 0;
  iVar10 = iVar8;
  if (0 < iVar8) {
    do {
      iVar10 = iVar9;
      if ((*(uint *)(*(int *)(puStack_4c + iVar9 * 4) + 0x30) >> 3 & 1) != 0) break;
      iVar9 = iVar9 + 1;
      iVar10 = iVar8;
    } while (iVar9 < iVar8);
  }
  iVar8 = 0;
  fStack_4 = 0.0;
  if (0 < iVar10) {
    do {
      piVar6 = *(int **)(*(int *)(puStack_4c + iVar8 * 4) + 0x2c);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      fVar2 = *pfVar7;
      fStack_54 = pfVar7[2];
      (**(code **)(*piVar6 + 0x70))((void *)(piVar6), fStack_4,pfVar7[1]);
      fStack_4 = (fStack_54 - fVar2) + fStack_4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar10);
  }
  fStack_4 = *(float *)((int)this + 0x428);
  iVar8 = iStack_48 - (int)puStack_4c >> 2;
  while (iVar8 = iVar8 + -1, iVar10 <= iVar8) {
    piVar6 = *(int **)(*(int *)(puStack_4c + iVar8 * 4) + 0x2c);
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    fStack_4 = fStack_4 - (pfVar7[2] - *pfVar7);
    (**(code **)(*piVar6 + 0x70))((void *)(piVar6), fStack_4,pfVar7[1]);
  }
  if ((puStack_4c != (undefined1 *)0x0) && (puStack_4c != &stack0x00000000)) {
    FUN_00f47380((int)puStack_4c);
  }
  return;
}
#undef iStack_58
#undef fStack_54
#undef puStack_4c
#undef iStack_48
#undef local_44
#undef local_40
#undef local_2c
#undef fStack_4

// FUN_0080bfb0 @ 0x0080bfb0 (SporeApp(V2).c:623750) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_0080bfb0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xb0);
  float param_1 = (float)param_1_;
  extern uint LAB_0080c054();
  undefined4 stack0x00000000;
  float fVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  float *pfVar5;
  short *psVar6;
  int **ppiVar7;
  int *piVar8;
  int iVar9;
  int **ppiVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
#define local_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define ppiStack_90 GHIDRA_FVAR(int **, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(int **, 0x88)
#define local_84 GHIDRA_FVAR(int **, 0x84)
#define local_80 GHIDRA_FVAR(int **, 0x80)
#define local_78 GHIDRA_FVAR(int **, 0x78)
#define local_70 GHIDRA_FARR(int *, [9], 0x70)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_2c GHIDRA_FARR(int, [11], 0x2c)
  
  local_40 = local_2c;
  iVar9 = *(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4);
  iVar11 = iVar9 >> 0x1f;
  uVar13 = 0;
  local_44 = local_2c;
  if (iVar9 / 0x34 + iVar11 != iVar11) {
    iVar11 = 0;
    do {
      piVar12 = *(int **)(*(int *)((int)this + 0x1c4) + 0x2c + iVar11);
      iVar9 = *(int *)((int)this + 0x1c4) + iVar11;
      if (piVar12 != (int *)0x0) {
        if ((*(uint *)(iVar9 + 0x30) >> 10 & 1) == 0) {
LAB_0080c054: ;
          piVar12 = local_40;
          if ((*(uint *)(iVar9 + 0x30) >> 8 & 1) == 0) {
            piStack_a8 = (int *)(*(int *)((int)this + 0x1c4) + iVar11);
            if (local_40 < &stack0x00000000) {
              local_40 = local_40 + 1;
              if (piVar12 != (int *)0x0) {
                *piVar12 = (int)piStack_a8;
              }
            }
            else {
              FUN_0082f170(&local_44,local_40,&piStack_a8);
            }
          }
        }
        else {
          psVar4 = (short *)(**(code **)(*piVar12 + 0x3c))((void *)(piVar12));
          if (psVar4 != (short *)0x0) {
            psVar6 = psVar4 + 1;
            do {
              sVar2 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar2 != 0);
            if ((int)psVar4 - (int)psVar6 >> 1 != 0) goto LAB_0080c054;
          }
        }
      }
      uVar13 = uVar13 + 1;
      iVar11 = iVar11 + 0x34;
    } while (uVar13 < (uint)((*(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4)) / 0x34));
  }
  local_80 = &local_44;
  local_88 = local_70;
  uVar13 = 0;
  local_ac = 0.0;
  piVar12 = local_44;
  local_84 = local_88;
  local_78 = local_88;
  if ((int)local_40 - (int)local_44 >> 2 != 0) {
    do {
      piStack_a8 = (int *)piVar12[uVar13];
      uVar3 = piStack_a8[0xc];
      if (((uVar3 >> 6 & 1) == 0) && (((uVar3 >> 10 & 1) == 0 || ((uVar3 >> 5 & 1) == 0)))) {
        pfVar5 = (float *)(**(code **)(*(int *)piStack_a8[0xb] + 0x38))();
        local_ac = (pfVar5[2] - *pfVar5) + local_ac;
        piVar12 = local_44;
        ppiVar7 = local_84;
      }
      else if (local_84 < local_80) {
        ppiVar7 = local_84 + 1;
        if (local_84 != (int **)0x0) {
          *local_84 = piStack_a8;
          piVar12 = local_44;
        }
      }
      else {
        FUN_0082f170(&local_88,local_84,&piStack_a8);
        piVar12 = local_44;
        ppiVar7 = local_84;
      }
      local_84 = ppiVar7;
      uVar13 = uVar13 + 1;
    } while (uVar13 < (uint)((int)local_40 - (int)piVar12 >> 2));
  }
  fStack_a4 = param_1 - local_ac;
  if ((0.0 < fStack_a4) && (local_88 != local_84)) {
    iVar11 = (int)local_84 - (int)local_88 >> 2;
    fStack_a0 = (float)(((int)local_40 - (int)piVar12 >> 2) - iVar11);
    piVar12 = (int *)0x0;
    fVar1 = (float)(int)fStack_a0;
    piStack_a8 = (int *)0x0;
    if ((int)fStack_a0 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    uVar13 = 0;
    ppiVar7 = local_88;
    ppiVar10 = local_84;
    piVar8 = piStack_a8;
    if (iVar11 != 0) {
      do {
        piVar8 = ppiVar7[uVar13];
        if (((uint)piVar8[0xc] >> 10 & 1) == 0) {
          pfVar5 = (float *)(**(code **)(*(int *)piVar8[0xb] + 0x38))();
          fStack_98 = *pfVar5;
          fStack_94 = pfVar5[1];
          ppiStack_90 = (int **)ghidra_f2p(pfVar5[2]);
          fStack_8c = pfVar5[3];
          ppiVar7 = local_88;
          ppiVar10 = local_84;
          if (0.0 < (ghidra_p2f((void *)(ppiStack_90)) - fStack_98) - local_ac / fVar1) {
            local_88[uVar13] = (int *)0x0;
            fStack_a4 = fStack_a4 - (ghidra_p2f((void *)(ppiStack_90)) - fStack_98);
            (**(code **)(*(int *)piVar8[0xb] + 0x6c))(&fStack_98);
            piVar12 = (int *)((int)piVar12 + 1);
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
        }
        uVar13 = uVar13 + 1;
        piVar8 = piVar12;
      } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
    }
    piStack_a8 = piVar8;
    if ((1.0 < fStack_a4) &&
       (piVar12 = (int *)((int)ppiVar10 - (int)ppiVar7 >> 2), piStack_a8 < piVar12)) {
      uVar13 = 0;
      local_ac = 0.0;
      if (piVar12 != (int *)0x0) {
        do {
          if (ppiVar7[uVar13] != (int *)0x0) {
            psVar6 = (short *)(**(code **)(*(int *)ppiVar7[uVar13][0xb] + 0x3c))();
            psVar4 = psVar6 + 1;
            do {
              sVar2 = *psVar6;
              psVar6 = psVar6 + 1;
            } while (sVar2 != 0);
            fStack_a0 = (float)((int)psVar6 - (int)psVar4 >> 1);
            fVar1 = (float)(int)fStack_a0;
            if ((int)fStack_a0 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_ac = fVar1 + local_ac;
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
      }
      uVar13 = 0;
      if ((int)ppiVar10 - (int)ppiVar7 >> 2 != 0) {
        do {
          piVar12 = ppiVar7[uVar13];
          if (piVar12 != (int *)0x0) {
            psVar6 = (short *)(**(code **)(*(int *)piVar12[0xb] + 0x3c))();
            psVar4 = psVar6 + 1;
            do {
              sVar2 = *psVar6;
              psVar6 = psVar6 + 1;
            } while (sVar2 != 0);
            iVar11 = (int)psVar6 - (int)psVar4 >> 1;
            fStack_9c = (float)iVar11;
            if (iVar11 < 0) {
              fStack_9c = fStack_9c + 4.2949673e+09;
            }
            fVar1 = (fStack_9c / local_ac) * fStack_a4;
            FUN_0080b170((int *)piVar12[0xb],'\x01',1.5,fVar1,fVar1);
            pfVar5 = (float *)(**(code **)(*(int *)piVar12[0xb] + 0x38))();
            fVar1 = pfVar5[1];
            fStack_a0 = pfVar5[3];
            fStack_a4 = fStack_a4 - (pfVar5[2] - *pfVar5);
            local_ac = local_ac - fStack_9c;
            local_88[uVar13] = (int *)0x0;
            fStack_a0 = fStack_a0 - fVar1;
            fStack_98 = *(float *)((int)this + 0x424);
            if (*(float *)((int)this + 0x424) <= fStack_a0) {
              fStack_98 = fStack_a0;
            }
            piStack_a8 = (int *)((int)piStack_a8 + 1);
            *(float *)((int)this + 0x424) = fStack_98;
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
      }
    }
    piVar12 = piStack_a8;
    *(undefined4 *)((int)this + 0x428) = 0;
    FUN_0080bd50(this,param_1);
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),0x79830aa,'\x01');
    (**(code **)(*piVar8 + 0x74))
              ((void *)(piVar8), *(undefined4 *)((int)this + 0x428),*(undefined4 *)((int)this + 0x424));
    FUN_0080b000((int)this);
    iVar11 = (int)fStack_8c - (int)ppiStack_90;
    if ((ppiStack_90 != (int **)0x0) && (ppiStack_90 != local_80)) {
      FUN_00f47380((int)ppiStack_90);
    }
    if ((puStack_4c != (undefined1 *)0x0) && (puStack_4c != &stack0x00000000)) {
      FUN_00f47380((int)puStack_4c);
    }
    return piVar12 == (int *)(iVar11 >> 2);
  }
  if ((local_88 != (int **)0x0) && (local_88 != local_78)) {
    FUN_00f47380((int)local_88);
    piVar12 = local_44;
  }
  if ((piVar12 != (int *)0x0) && (piVar12 != local_2c)) {
    FUN_00f47380((int)piVar12);
  }
  return false;
}
#undef local_ac
#undef piStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef ppiStack_90
#undef fStack_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_70
#undef puStack_4c
#undef local_44
#undef local_40
#undef local_2c

// FUN_0080c520 @ 0x0080c520 (SporeApp(V2).c:623991) [vcall_this]
int * FUN_0080c520(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  bool bVar1;
  int *piVar2;
  float *pfVar3;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),0x79830aa,'\0');
  if (*(int *)((int)this + 0x420) == 0) {
    piVar2 = FUN_0080b8a0(this,param_3);
  }
  if ((piVar2 == (int *)0x0) ||
     ((*(int *)((int)this + 0x420) != 1 && (*(int *)((int)this + 0x420) != 2)))) {
    return (int *)0x0;
  }
  *(undefined4 *)((int)this + 0x420) = 2;
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (pfVar3[2] - *pfVar3 < param_1) {
    FUN_0080bd50(this,param_1);
    return piVar2;
  }
  if ((param_2 < pfVar3[2] - *pfVar3) && (bVar1 = FUN_0080bfb0(this,param_2), !bVar1)) {
    return (int *)0x0;
  }
  return piVar2;
}

// FUN_0080c5d0 @ 0x0080c5d0 (SporeApp(V2).c:624020) [ci_lift, vcall_this]
void FUN_0080c5d0_ghidra(void *this, int *param_1, double param_2_, double param_3_, undefined4 param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  int local_1c;
  float local_18;
  
  piVar2 = *(int **)((int)this + 4);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar7 = iVar5 >> 0x1f;
  uVar6 = 0;
  local_18 = 0.0;
  if (iVar5 / 0x42c + iVar7 != iVar7) {
    local_1c = 0;
    do {
      pvVar8 = (void *)(*(int *)((int)this + 0xc) + local_1c);
      uVar1 = FUN_0080b400((int)pvVar8);
      if ((((char)uVar1 != '\0') && (*(void **)((int)pvVar8 + 0x418) != (void *)0x0)) &&
         (*(char *)((int)pvVar8 + 0x41c) != '\0')) {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)pvVar8 + 0x418),0x79830aa,'\0');
        FUN_0080b4d0(pvVar8,param_4);
        FUN_0080b6b0((int)pvVar8);
        FUN_0080b000((int)pvVar8);
        if (piVar2 != (int *)0x0) {
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          if (local_18 <= pfVar3[2] - *pfVar3) {
            local_18 = pfVar3[2] - *pfVar3;
          }
        }
      }
      local_1c = local_1c + 0x42c;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x42c));
  }
  if (local_18 <= param_2) {
    local_18 = param_2;
  }
  if (param_3 <= local_18) {
    local_18 = param_3;
  }
  iVar5 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar7 = iVar5 >> 0x1f;
  uVar6 = 0;
  if (iVar5 / 0x42c + iVar7 != iVar7) {
    iVar7 = 0;
    do {
      pvVar8 = (void *)(*(int *)((int)this + 0xc) + iVar7);
      uVar1 = FUN_0080b400((int)pvVar8);
      if (((char)uVar1 != '\0') &&
         (piVar2 = FUN_0080c520(pvVar8,local_18,local_18,param_4), piVar2 != (int *)0x0)) {
        (**(code **)*piVar2)((void *)(piVar2));
        iVar5 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        if (iVar5 != 0) {
          piVar4 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), piVar2);
        }
        (**(code **)(*param_1 + 0xd8))((void *)(param_1), piVar2);
        (**(code **)(*piVar2 + 0x70))((void *)(piVar2), 0,param_2);
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x42c;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x42c));
  }
  (**(code **)(*param_1 + 0x74))((void *)(param_1), local_18,0);
  return;
}

// FUN_0080c840 @ 0x0080c840 (SporeApp(V2).c:624107) [code_label, frame, vcall_this]
undefined4 * FUN_0080c840(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0080a9d0();
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define appuStack_34 GHIDRA_FARR(undefined **, [11], 0x34)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  *(undefined ***)this = &PTR_FUN_01417cb0;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  FUN_00406540((int)this + 0xc,(int)(param_1 + 2),0x28,0xb,&LAB_0080a9d0);
  iVar5 = (int)this + 0x1dc;
  *(int *)((int)this + 0x1d4) = iVar5;
  *(int *)((int)this + 0x1c8) = iVar5;
  *(int *)((int)this + 0x1c4) = iVar5;
  *(int *)((int)this + 0x1cc) = (int)this + 0x418;
  piVar6 = (int *)0x0;
  *(undefined4 *)((int)this + 0x418) = 0;
  iVar5 = *(int *)((int)this + 4);
  *(undefined1 *)((int)this + 0x41c) = 1;
  if (iVar5 == 0) {
    iVar5 = 0x40464100;
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIInfoLine",0);
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0x418);
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)((int)this + 0x418) = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  local_40[0] = *(int *)((int)this + 8);
  local_40[1] = 0x510a95b;
  local_40[2] = iVar5;
  uVar2 = cSPUILayout_Init(*(void **)((int)this + 0x418),local_40,'\0',0x5b598fa);
  if ((char)uVar2 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x418),'\x01');
    piVar6 = *(int **)((int)this + 0x418);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x418) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    *(undefined1 *)((int)this + 0x41c) = 0;
  }
  if (*(int *)((int)this + 0x418) != 0) {
    uVar2 = 0;
    piVar6 = (int *)((int)this + 0xc);
    do {
      if (*piVar6 == 0) {
        return this;
      }
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),*piVar6,'\x01');
      puVar4 = FUN_0080af20(appuStack_34,piVar6,piVar3);
      puVar1 = *(undefined4 **)((int)this + 0x1c8);
      if (puVar1 < *(undefined4 **)((int)this + 0x1cc)) {
        *(undefined4 **)((int)this + 0x1c8) = puVar1 + 0xd;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0080af90(puVar1,(int)puVar4);
        }
      }
      else {
        FUN_0080baa0((int *)((int)this + 0x1c4),puVar1,puVar4);
      }
      piVar3 = piStack_8;
      appuStack_34[0] = &PTR_FUN_01417cac;
      if (piStack_8 != (int *)0x0) {
        piStack_8 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        }
      }
      uVar2 = uVar2 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 < 0xb);
  }
  return this;
}
#undef local_40
#undef appuStack_34
#undef piStack_8

// FUN_0080c9f0 @ 0x0080c9f0 (SporeApp(V2).c:624200) [vcall_this]
undefined4 * FUN_0080c9f0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = 0x70;
  puVar4 = param_1;
  puVar5 = this;
  while( true ) {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    *puVar5 = *puVar4;
  }
  puVar4 = (undefined4 *)((int)this + 0x1c4);
  if (puVar4 != param_1 + 0x71) {
    FUN_0080bcf0(puVar4,(undefined4 *)*puVar4,*(undefined4 **)((int)this + 0x1c8));
    FUN_0080bbe0(puVar4,(undefined4 *)param_1[0x71],(undefined4 *)param_1[0x72]);
  }
  piVar1 = (int *)param_1[0x106];
  piVar2 = *(int **)((int)this + 0x418);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0x418) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined1 *)((int)this + 0x41c) = *(undefined1 *)(param_1 + 0x107);
  *(undefined4 *)((int)this + 0x420) = param_1[0x108];
  *(undefined4 *)((int)this + 0x424) = param_1[0x109];
  *(undefined4 *)((int)this + 0x428) = param_1[0x10a];
  return this;
}

// FUN_0080cab0 @ 0x0080cab0 (SporeApp(V2).c:624244)
void * FUN_0080cab0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0080c9f0(param_3,param_1);
    param_1 = param_1 + 0x10b;
    param_3 = (void *)((int)param_3 + 0x42c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080caf0 @ 0x0080caf0 (SporeApp(V2).c:624260)
void * FUN_0080caf0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x10b;
    param_3 = (void *)((int)param_3 + -0x42c);
    FUN_0080c9f0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0080cb30 @ 0x0080cb30 (SporeApp(V2).c:624276) [code_label, vcall_this]
undefined4 * FUN_0080cb30(void *this, int param_1)
{
  extern uint LAB_0080a9d0();
  int iVar1;
  int *piVar2;
  
  *(undefined ***)this = &PTR_FUN_01417cb0;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_00406540((int)this + 0xc,param_1 + 0xc,0x28,0xb,&LAB_0080a9d0);
  iVar1 = (int)this + 0x1dc;
  *(int *)((int)this + 0x1d4) = iVar1;
  *(int *)((int)this + 0x1c8) = iVar1;
  *(int *)((int)this + 0x1c4) = iVar1;
  *(int *)((int)this + 0x1cc) = (int)this + 0x418;
  FUN_0080bbe0((int *)((int)this + 0x1c4),*(undefined4 **)(param_1 + 0x1c4),
               *(undefined4 **)(param_1 + 0x1c8));
  piVar2 = *(int **)(param_1 + 0x418);
  *(int **)((int)this + 0x418) = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined1 *)((int)this + 0x41c) = *(undefined1 *)(param_1 + 0x41c);
  *(undefined4 *)((int)this + 0x420) = 0;
  return this;
}

// FUN_0080cbd0 @ 0x0080cbd0 (SporeApp(V2).c:624305)
void * FUN_0080cbd0(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_0080cb30(param_3,param_1);
    }
    param_1 = param_1 + 0x42c;
    param_3 = (void *)((int)param_3 + 0x42c);
  } while (param_1 != param_2);
  return param_3;
}
