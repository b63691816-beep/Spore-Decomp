/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00efebb0 @ 0x00efebb0 (SporeApp(V2).c:1748427) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efebb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = FUN_00f3e8a0(*(void **)((int)this + 8),*param_1);
  piVar2 = (int *)FUN_00ff3f00(*(int *)((int)this + 8));
  if (param_1 == piVar2) {
    puVar5 = (uint *)0x5;
    puVar4 = (uint *)&DAT_00000004;
  }
  else {
    piVar2 = FUN_00eec3d0(local_c,param_1);
    if (piVar2[1] == 0x2b978c46) {
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x1f,(uint *)0x20);
      puVar5 = (uint *)0x44;
      puVar4 = (uint *)0x43;
    }
    else {
      iVar3 = FUN_00eece20(piVar1);
      if (iVar3 == -0x4ef1ad91) {
        FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)&DAT_0000002f,(uint *)0x30);
        return;
      }
      if (iVar3 == -0x1ec800f8) {
        FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x35,(uint *)0x36);
        return;
      }
      if ((iVar3 != 0x5b3d1d0d) && (iVar3 != -0x2c83efbb)) {
        return;
      }
      puVar5 = (uint *)0x5a;
      puVar4 = (uint *)0x59;
    }
  }
  FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),puVar4,puVar5);
  return;
}
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efec90 @ 0x00efec90 (SporeApp(V2).c:1748473) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efec90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00efee19();
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *this_00;
  uint *puVar6;
  uint *puVar7;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  bVar2 = false;
  if (((param_1 != (int *)0x0) && (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), iVar3 != 0)
      ) && (*(int *)(DAT_016c7b88 + 0x10) == *(int *)(DAT_016c7b88 + 0x20))) {
    bVar2 = true;
  }
  piVar5 = *(int **)(DAT_016c7b88 + 0x10);
  if ((piVar5 != *(int **)(DAT_016c7b88 + 0x14)) && (piVar5 != *(int **)(DAT_016c7b88 + 0x28))) {
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x76c67df);
    }
    uVar4 = FUN_00c64a70((void *)(DAT_016c7b88 + 0x30),iVar3);
    if ((((char)uVar4 == '\0') && (*(int *)(DAT_016c7b88 + 0x10) != *(int *)(DAT_016c7b88 + 0x2c)))
       && ((!bVar2 &&
           ((DAT_015acb40 != '\0' &&
            (*(int *)(DAT_016c7b88 + 0x8c) != *(int *)(DAT_016c7b88 + 0x90))))))) {
      FUN_00f3bbd0(*(int **)(DAT_016c7b88 + 4),'\0');
      return;
    }
  }
  piVar5 = *(int **)(DAT_016c7b88 + 0xc);
  puVar1 = (undefined4 *)(DAT_016c7b88 + 0xc);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *puVar1 = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int **)(DAT_016c7b88 + 0x10) == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(**(int **)(DAT_016c7b88 + 0x10) + 0xc))((void *)(*(int *)(DAT_016c7b88 + 0x10)), 0x7a309fb);
  }
  (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  Scenario9_f45970(*(int *)((int)this + 8));
  piVar5 = (int *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 4));
  if (piVar5 != (int *)0x0) {
    FUN_00eec3d0(aiStack_c,piVar5);
    iVar3 = FUN_00eece20(aiStack_c);
    if (iVar3 == -0x1ec800f8) {
      if (*(int *)(DAT_016c7b88 + 0x10) == *(int *)(DAT_016c7b88 + 0x20)) {
        this_00 = *(void **)(DAT_016c7aa4 + 0xd4);
        puVar7 = (uint *)0x3c;
        puVar6 = (uint *)0x3b;
      }
      else {
        if (*(int *)(DAT_016c7b88 + 0x10) != *(int *)(DAT_016c7b88 + 0x54)) goto LAB_00efee19;
        this_00 = *(void **)(DAT_016c7aa4 + 0xd4);
        puVar7 = (uint *)&DAT_0000003a;
        puVar6 = (uint *)0x39;
      }
      FUN_00efbbe0(this_00,puVar6,puVar7);
    }
  }
LAB_00efee19: ;
  if (!bVar2) {
    FUN_00eef4b0((undefined4 *)(DAT_016c7b88 + 0x8c));
    return;
  }
  FUN_00eef570(*(int **)(DAT_016c7b88 + 4),(undefined4 *)(DAT_016c7b88 + 0x8c));
  return;
}
#undef aiStack_c
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efee60 @ 0x00efee60 (SporeApp(V2).c:1748557) [ci_lift, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efee60_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(DAT_016c7b88 + 0xc);
  if (piVar1 != (int *)0x0) {
    param_1 = piVar1;
  }
  if (*(char *)((int)this + 5) == '\0') {
    if (piVar1 == (int *)0x0) {
      Scenario9_f45970(*(int *)((int)this + 8));
      FUN_00efe260();
      if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x74e0069), iVar2 != 0))
      {
        *(undefined1 *)(iVar2 + 299) = 0;
      }
    }
    FUN_00efc6e0(param_1);
    return;
  }
  *(undefined1 *)((int)this + 5) = 0;
  FUN_00efe260();
  FUN_00efc6e0(param_1);
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efeee0 @ 0x00efeee0 (SporeApp(V2).c:1748587) [ci_lift, frame, vcall_this]
int * FUN_00efeee0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  int *piVar1;
  int *piVar2;
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = local_1c;
  FUN_00efc930();
  piVar2 = local_10;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7f190(this_00,piVar2,piVar1);
  if (param_1 == -2) {
    piVar1 = (int *)FUN_00f43420(*(void **)((int)this + 8),local_1c,local_10);
  }
  else {
    FUN_00f3e8a0(*(void **)((int)this + 8),param_1);
    piVar1 = FUN_00f44370(*(void **)((int)this + 8),param_1,local_1c,local_10,-1.0);
  }
  FUN_00f427c0(*(void **)((int)this + 8));
  DAT_016c7d20 = (float)(DAT_016c7d20 == 0.0);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xcb1fdf45);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,uStack_8);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  return piVar1;
}
#undef local_1c
#undef local_10
#undef uStack_8

// FUN_00eff030 @ 0x00eff030 (SporeApp(V2).c:1748623) [ci_lift, frame, vcall_this]
void FUN_00eff030_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if ((((int *)**(undefined4 **)((int)param_1 + 0xc) != (int *)0x0) &&
      (uVar1 = FUN_00efc7d0(param_1,(int *)**(undefined4 **)((int)param_1 + 0xc)),
      (char)uVar1 != '\0')) && (iVar2 = FUN_00efc930(), (char)iVar2 != '\0')) {
    FUN_00f33bf0(*(int *)((int)param_1 + 8));
    piVar3 = FUN_00f336a0(*(undefined4 **)((int)param_1 + 0xc));
    piVar4 = (int *)FUN_00b18e00(piVar3);
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), local_c);
    FUN_00f36450(*(void **)((int)param_1 + 8),piVar3,0,*(int *)((int)param_1 + 0xc));
    FUN_00f38330(*(void **)((int)param_1 + 8),'\x01');
    FUN_00f34560(*(int *)((int)param_1 + 8));
  }
  return;
}
#undef local_c

// FUN_00eff0c0 @ 0x00eff0c0 (SporeApp(V2).c:1748648) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00eff0c0_ghidra(int param_1)
{
  float *pfVar1;
  float fVar2;
  int iVar3;
  void *this;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  if (*(int *)(DAT_016c7b88 + 0x20) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1b0);
    piVar6 = (int *)0x0;
    piVar4 = (int *)0x0;
    piVar5 = (int *)0x0;
    if (((iVar3 != 0) && (*(int **)(DAT_016c7b88 + 4) != (int *)0x0)) &&
       ((*(int *)(DAT_016c7b88 + 0xc) == 0 || (*(int *)(DAT_016c7b88 + 0x10) != 0)))) {
      piVar6 = (int *)FUN_00b18e00(*(int **)(DAT_016c7b88 + 4));
      fVar2 = *(float *)(*(int *)(iVar3 + 4) + 100);
      pfVar1 = (float *)(*(int *)(iVar3 + 4) + 0x60);
      if ((float)(*pfVar1 <= fVar2 && fVar2 != *pfVar1) != 0.0) {
        this = *(void **)(DAT_016c7b88 + 0x5c);
        fVar7 = (float10)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        FUN_00c65b50(this,(float)(fVar7 - (float10)3.0));
        piVar4 = piVar6;
      }
      fVar2 = *(float *)(*(int *)(iVar3 + 4) + 0x5c);
      pfVar1 = (float *)(*(int *)(iVar3 + 4) + 0x58);
      if ((float)(*pfVar1 <= fVar2 && fVar2 != *pfVar1) != 0.0) {
        FUN_00c65b50(*(void **)(DAT_016c7b88 + 0x60),*(float *)(iVar3 + 0xc));
        piVar5 = piVar6;
      }
    }
    (**(code **)(**(int **)(DAT_016c7b88 + 0x20) + 0x54))((void *)(*(int *)(DAT_016c7b88 + 0x20)), piVar6);
    (**(code **)(**(int **)(DAT_016c7b88 + 0x5c) + 0x54))((void *)(*(int *)(DAT_016c7b88 + 0x5c)), piVar4);
    (**(code **)(**(int **)(DAT_016c7b88 + 0x60) + 0x54))((void *)(*(int *)(DAT_016c7b88 + 0x60)), piVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff230 @ 0x00eff230 (SporeApp(V2).c:1748692) [vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff230(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(DAT_016c7b88 + 100) = 1;
  *(undefined4 *)(DAT_016c7b88 + 0x68) = 1;
  piVar1 = *(int **)(DAT_016c7b88 + 0xc);
  puVar2 = (undefined4 *)(DAT_016c7b88 + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *puVar2 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff280 @ 0x00eff280 (SporeApp(V2).c:1748716) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff280_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(DAT_016c7b88 + 0x10);
  FUN_00f33bf0(*(int *)((int)this + 8));
  FUN_00f36450(*(void **)((int)this + 8),param_1,0,0);
  piVar3 = *(int **)(DAT_016c7b88 + 0xc);
  puVar1 = (undefined4 *)(DAT_016c7b88 + 0xc);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *puVar1 = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar4 = *(int *)(*(int *)((int)this + 8) + 0x1b0);
  if (piVar2 != *(int **)(DAT_016c7b88 + 0x20)) {
    piVar3 = *(int **)(DAT_016c7b88 + 0x5c);
    if (piVar2 == piVar3) {
      FUN_00c65b50(piVar3,*(float *)(*(int *)(iVar4 + 4) + 0x70));
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    }
    else {
      piVar3 = *(int **)(DAT_016c7b88 + 0x60);
      if (piVar2 == piVar3) {
        FUN_00c65b50(piVar3,*(float *)(*(int *)(iVar4 + 4) + 0x6c));
        iVar4 = *piVar3;
        goto LAB_00eff2f2;
      }
    }
    *(undefined4 *)(DAT_016c7b88 + 0x68) = 1;
    return;
  }
  iVar4 = **(int **)(DAT_016c7b88 + 0x20);
LAB_00eff2f2: ;
  (**(code **)(iVar4 + 0x58))();
  *(undefined4 *)(DAT_016c7b88 + 0x68) = 1;
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff360 @ 0x00eff360 (SporeApp(V2).c:1748765)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff360(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 5) != '\0') {
    piVar1 = *(int **)(DAT_016c7b88 + 4);
    *(undefined1 *)((int)this + 5) = 0;
    FUN_00eff230(piVar1);
    return;
  }
  FUN_00f33bf0(*(int *)((int)this + 8));
  FUN_00f36450(*(void **)((int)this + 8),param_1,0,0);
  FUN_00eff230(param_1);
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff3b0 @ 0x00eff3b0 (SporeApp(V2).c:1748784) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff3b0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00b18e00(*(int **)(DAT_016c7b88 + 0xc));
  if (*(char *)(iVar1 + 0x6e) == '\0') {
    FUN_00f38330(*(void **)(param_1 + 8),'\x01');
    FUN_00f34560(*(int *)(param_1 + 8));
    if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x54) == 0x5184ae0d)
       ) {
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0xaa,(uint *)0xab);
    }
  }
  else {
    FUN_00f352e0((int)*(void **)(param_1 + 8));
    FUN_00f32410();
  }
  piVar2 = *(int **)(DAT_016c7b88 + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0xc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  DAT_016c7d24 = (float)(DAT_016c7d24 == 0.0);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    uVar3 = 0xa984aa45;
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xa984aa45);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,uVar3);
                    // WARNING: Could not recover jumptable at 0x00eff4ae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff4c0 @ 0x00eff4c0 (SporeApp(V2).c:1748826) [ci_lift, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff4c0_ghidra(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  
  piVar2 = FUN_00f32790(*(void **)((int)this + 8),param_1);
  piVar3 = (int *)FUN_00b18e00(param_1);
  fVar4 = *(float *)(piVar2[1] + 100);
  pfVar1 = (float *)(piVar2[1] + 0x60);
  if ((float)(*pfVar1 <= fVar4 && fVar4 != *pfVar1) != 0.0) {
    fVar4 = param_2 - 3.0;
    if (param_2 - 3.0 <= 0.0) {
      fVar4 = 0.0;
    }
    if (1.0 <= fVar4) {
      fVar4 = 1.0;
    }
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    FUN_00c65b50(*(void **)(DAT_016c7b88 + 0x5c),fVar4 + 3.0);
    FUN_005ca880();
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff590 @ 0x00eff590 (SporeApp(V2).c:1748855) [ci_lift, frame, vcall_this]
int * FUN_00eff590_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar4 = local_1c;
  FUN_00efc930();
  puVar3 = local_10;
  this = (void *)FUN_00b3d350();
  FUN_00b7f190(this,puVar3,puVar4);
  piVar1 = FUN_00f33640(*(int *)(param_1 + 0x10));
  piVar2 = (int *)FUN_00b18e00(piVar1);
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), local_1c);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), auStack_14);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3f800000);
  return piVar1;
}
#undef local_1c
#undef auStack_14
#undef local_10

// FUN_00eff600 @ 0x00eff600 (SporeApp(V2).c:1748882) [ci_lift, regvars, vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00eff600_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_retaddr;
  
  if ((DAT_016065f8 != '\0') &&
     (cVar1 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298)), cVar1 == '\0')) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), iVar3 != 0 &&
        (puVar4 = (undefined4 *)FUN_00f329e0((void *)param_1[2],unaff_retaddr),
        puVar4 != (undefined4 *)0x0)))) {
      (**(code **)(*param_1 + 0x20))((void *)(param_1), *puVar4);
      piVar2 = (int *)FUN_0067dd10();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), iVar3 != 0)) {
        FUN_00b18e00((int *)*puVar4);
        FUN_00efccd0();
      }
    }
  }
  return;
}
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00eff6c0 @ 0x00eff6c0 (SporeApp(V2).c:1748915) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00eff6c0_ghidra(int *param_1, undefined4 param_2)
{
  extern uint LAB_00eff738();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)FUN_00ae66d0(param_1);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  if ((char)param_1 == '\0') {
    if ((piVar2 != *(int **)(DAT_016c7b88 + 8)) ||
       (piVar2 = *(int **)(DAT_016c7b88 + 8), piVar2 == (int *)0x0)) goto LAB_00eff738;
    *(undefined4 *)(DAT_016c7b88 + 8) = 0;
    iVar3 = *piVar2;
  }
  else {
    piVar1 = *(int **)(DAT_016c7b88 + 8);
    puVar4 = (undefined4 *)(DAT_016c7b88 + 8);
    if (piVar2 == piVar1) goto LAB_00eff738;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar4 = piVar2;
    if (piVar1 == (int *)0x0) goto LAB_00eff738;
    iVar3 = *piVar1;
  }
  (**(code **)(iVar3 + 4))();
LAB_00eff738: ;
  iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
  if (iVar3 != 0) {
    if ((char)param_1 != '\0') {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
      return;
    }
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00eff760 @ 0x00eff760 (SporeApp(V2).c:1748960) [vcall_this]
void FUN_00eff760(int *param_1, undefined4 param_2)
{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
    if (cVar1 == '\0') {
      FUN_00eff6c0(param_1,param_2);
    }
  }
  return;
}

// FUN_00eff790 @ 0x00eff790 (SporeApp(V2).c:1748978) [ci_lift, code_label, global_type_by_use, regvars, reloc_const, stackref, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#undef _DAT_015ad350
#undef _DAT_015ad358
#undef _DAT_016c7d28
#undef _DAT_016c7d2c
#undef _DAT_016c7d30
#undef _DAT_016c7d34
#undef _DAT_016c7d38
#undef _DAT_016c7d3c
#undef _DAT_016c7d40
#undef _DAT_016c7d44
#undef _DAT_016c7d48
#undef _DAT_016c7d4c
#undef _DAT_016c7d50
#undef _DAT_016c7d54
#undef _DAT_016c7d58
#undef _DAT_016c7d5c
#undef _DAT_016c7d60
#undef _DAT_016c7d64
#undef _DAT_016c7d68
#undef _DAT_016c7d6c
#undef _DAT_016c7d70
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
#define _DAT_015ad350 (*(undefined4 *)GIMG(0x15ad350))
#define _DAT_015ad358 (*(undefined4 *)GIMG(0x15ad358))
#define _DAT_016c7d28 (*(undefined4 *)GIMG(0x16c7d28))
#define _DAT_016c7d2c (*(undefined4 *)GIMG(0x16c7d2c))
#define _DAT_016c7d30 (*(undefined4 *)GIMG(0x16c7d30))
#define _DAT_016c7d34 (*(undefined4 *)GIMG(0x16c7d34))
#define _DAT_016c7d38 (*(undefined4 *)GIMG(0x16c7d38))
#define _DAT_016c7d3c (*(undefined4 *)GIMG(0x16c7d3c))
#define _DAT_016c7d40 (*(undefined4 *)GIMG(0x16c7d40))
#define _DAT_016c7d44 (*(undefined4 *)GIMG(0x16c7d44))
#define _DAT_016c7d48 (*(undefined4 *)GIMG(0x16c7d48))
#define _DAT_016c7d4c (*(undefined4 *)GIMG(0x16c7d4c))
#define _DAT_016c7d50 (*(undefined4 *)GIMG(0x16c7d50))
#define _DAT_016c7d54 (*(undefined4 *)GIMG(0x16c7d54))
#define _DAT_016c7d58 (*(undefined4 *)GIMG(0x16c7d58))
#define _DAT_016c7d5c (*(undefined4 *)GIMG(0x16c7d5c))
#define _DAT_016c7d60 (*(undefined4 *)GIMG(0x16c7d60))
#define _DAT_016c7d64 (*(undefined4 *)GIMG(0x16c7d64))
#define _DAT_016c7d68 (*(undefined4 *)GIMG(0x16c7d68))
#define _DAT_016c7d6c (*(undefined4 *)GIMG(0x16c7d6c))
#define _DAT_016c7d70 (*(undefined4 *)GIMG(0x16c7d70))
void FUN_00eff790_ghidra(void)
{
  extern uint LAB_00efca60();
  undefined4 stack0xfffffff0;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  code *pcVar7;
  undefined1 *puVar8;
  
  *(undefined1 *)(DAT_016c7b88 + 0x19) = 1;
  DAT_016c7b88[0x1a] = 0;
  piVar2 = (int *)DAT_016c7b88[2];
  if (piVar2 != (int *)0x0) {
    DAT_016c7b88[2] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)DAT_016c7b88[1];
  if (piVar2 != (int *)0x0) {
    DAT_016c7b88[1] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)DAT_016c7b88[4];
  if (piVar2 != (int *)0x0) {
    DAT_016c7b88[4] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)DAT_016c7b88[3];
  if (piVar2 != (int *)0x0) {
    DAT_016c7b88[3] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)*DAT_016c7b88;
  *DAT_016c7b88 = 0;
  if (piVar2 != (int *)0x0) {
    Scenario9_f46410(*(void **)(DAT_016c7aa4 + 0x74),1,piVar2,(void *)0x0);
  }
  if ((_DAT_016c7d70 & 1) == 0) {
    _DAT_016c7d70 = _DAT_016c7d70 | 1;
    _DAT_016c7d28 = 0x3f800000;
    _DAT_016c7d38 = 0x3f800000;
    _DAT_016c7d48 = 0x3f800000;
    _DAT_016c7d2c = 0;
    _DAT_016c7d30 = 0;
    _DAT_016c7d34 = 0;
    _DAT_016c7d3c = 0;
    _DAT_016c7d40 = 0;
    _DAT_016c7d44 = 0;
    _DAT_016c7d4c = 0xbf800000;
    _DAT_016c7d50 = 0;
    _DAT_016c7d54 = 0;
    _DAT_016c7d58 = 0;
    _DAT_016c7d5c = 0xbf800000;
    _DAT_016c7d60 = 0;
    _DAT_016c7d64 = 0;
    _DAT_016c7d68 = 0;
    _DAT_016c7d6c = 0xbf800000;
  }
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7a81829);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7a81824);
  }
  piVar3 = (int *)DAT_016c7b88[6];
  puVar5 = DAT_016c7b88 + 6;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c680d0((void *)DAT_016c7b88[6],0);
  FUN_00c654e0((void *)DAT_016c7b88[6],5.0);
  FUN_00c65510((void *)DAT_016c7b88[6],16.0);
  FUN_00c654b0((void *)DAT_016c7b88[6],0.0);
  FUN_00fd9450((void *)(DAT_016c7b88[6] + 0x118),0x546);
  FUN_00c686d0((void *)(DAT_016c7b88[6] + 0x118),6,((int)GIMG(0x16c7d28)),((int)GIMG(0x148b6e4)));
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7a81829);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7a81824);
  }
  piVar3 = (int *)DAT_016c7b88[7];
  puVar5 = DAT_016c7b88 + 7;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c680d0((void *)DAT_016c7b88[7],1);
  FUN_00c654e0((void *)DAT_016c7b88[7],2.0);
  FUN_00c65510((void *)DAT_016c7b88[7],16.0);
  FUN_00c654b0((void *)DAT_016c7b88[7],0.0);
  FUN_00fd9450((void *)(DAT_016c7b88[7] + 0x118),0x546);
  FUN_00c686d0((void *)(DAT_016c7b88[7] + 0x118),6,((int)GIMG(0x16c7d28)),((int)GIMG(0x148b6e4)));
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7a81829);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7a81824);
  }
  piVar3 = (int *)DAT_016c7b88[8];
  puVar5 = DAT_016c7b88 + 8;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c680d0((void *)DAT_016c7b88[8],2);
  FUN_00c654e0((void *)DAT_016c7b88[8],5.0);
  FUN_00c65510((void *)DAT_016c7b88[8],16.0);
  FUN_00c654b0((void *)DAT_016c7b88[8],2.0);
  FUN_00fd9450((void *)(DAT_016c7b88[8] + 0x118),0x546);
  FUN_00c686d0((void *)(DAT_016c7b88[8] + 0x118),6,((int)GIMG(0x16c7d28)),((int)GIMG(0x148b6e4)));
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7a81829);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7a81824);
  }
  piVar3 = (int *)DAT_016c7b88[5];
  puVar5 = DAT_016c7b88 + 5;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c680d0((void *)DAT_016c7b88[5],2);
  FUN_00c654e0((void *)DAT_016c7b88[5],5.0);
  FUN_00c65510((void *)DAT_016c7b88[5],16.0);
  FUN_00c654b0((void *)DAT_016c7b88[5],2.0);
  FUN_00fd9450((void *)(DAT_016c7b88[5] + 0x118),0x546);
  FUN_00c686d0((void *)(DAT_016c7b88[5] + 0x118),6,((int)GIMG(0x16c7d28)),((int)GIMG(0x148b6e4)));
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7abdd91);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7abdd8d);
  }
  piVar3 = (int *)DAT_016c7b88[9];
  puVar5 = DAT_016c7b88 + 9;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c662b0((void *)DAT_016c7b88[9],1.0);
  FUN_00c66310((void *)DAT_016c7b88[9],1.2);
  FUN_00c643a0((void *)DAT_016c7b88[9],'\x01');
  FUN_00fd9450((void *)(DAT_016c7b88[9] + 0x118),0x546);
  FUN_00c686d0((void *)(DAT_016c7b88[9] + 0x118),6,((int)GIMG(0x16c7d28)),((int)GIMG(0x148b6e4)));
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x76f6e64);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x76c67df);
  }
  piVar3 = (int *)DAT_016c7b88[10];
  puVar5 = DAT_016c7b88 + 10;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c68b40((void *)DAT_016c7b88[10],0x2fc096bc);
  FUN_00c68bd0((void *)DAT_016c7b88[10],2.0);
  FUN_00c63b20((undefined1 *)(DAT_016c7b88 + 0xc));
  pvVar1 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b20c60(pvVar1,0x771ad6f);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x771ad6a);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar2 = piVar3;
    }
  }
  FUN_00c666f0(piVar2,0.0,250.0);
  (**(code **)(piVar2[0xd] + 0x94))((void *)(piVar2 + 0xd), &DAT_015ad304);
  piVar3 = (int *)DAT_016c7b88[0xb];
  puVar5 = DAT_016c7b88 + 0xb;
  if (piVar2 != piVar3) {
    (**(code **)*piVar2)((void *)(piVar2));
    *puVar5 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  pvVar1 = (void *)FUN_00b3d300();
  piVar3 = FUN_00b20c60(pvVar1,0x771ad6f);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x771ad6a);
  }
  piVar6 = piVar2;
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar6 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c65940(piVar6,(float *)&DAT_016c7c1c);
  FUN_00c658e0(piVar6,(float *)&stack0xfffffff0);
  (**(code **)(piVar6[0xd] + 0x94))((void *)(piVar6 + 0xd), &DAT_015ad304);
  piVar2 = (int *)DAT_016c7b88[0x15];
  puVar5 = DAT_016c7b88 + 0x15;
  if (piVar6 != piVar2) {
    (**(code **)*piVar6)((void *)(piVar6));
    *puVar5 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x771ad6f);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x771ad6a);
  }
  piVar3 = piVar6;
  if (piVar2 != piVar6) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar3 = piVar2;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  FUN_00c658e0(piVar3,(float *)&DAT_016c7b98);
  (**(code **)(piVar3[0xd] + 0x94))((void *)(piVar3 + 0xd), &DAT_015ad304);
  piVar2 = (int *)DAT_016c7b88[0x16];
  puVar5 = DAT_016c7b88 + 0x16;
  if (piVar3 != piVar2) {
    (**(code **)*piVar3)((void *)(piVar3));
    *puVar5 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x771ad6f);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x771ad6a);
  }
  piVar6 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar6 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(piVar6[0xd] + 0x94))((void *)(piVar6 + 0xd), &DAT_015ad31c);
  FUN_00c666f0(piVar6,_DAT_015ad358,DAT_015ad354 + _DAT_015ad358);
  FUN_00c658e0(piVar6,(float *)&DAT_016c7b98);
  (**(code **)(piVar6[0xd] + 0x40))((void *)(piVar6 + 0xd), 0x40400000);
  iVar4 = FUN_00b18e00(piVar6);
  *(undefined1 *)(iVar4 + 0xa6) = 0;
  piVar2 = (int *)DAT_016c7b88[0x17];
  puVar5 = DAT_016c7b88 + 0x17;
  if (piVar6 != piVar2) {
    (**(code **)*piVar6)((void *)(piVar6));
    *puVar5 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x771ad6f);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x771ad6a);
  }
  piVar3 = piVar6;
  if (piVar2 != piVar6) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar3 = piVar2;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  (**(code **)(piVar3[0xd] + 0x94))((void *)(piVar3 + 0xd), &DAT_015ad310);
  FUN_00c666f0(piVar3,_DAT_015ad350,DAT_015ad34c + _DAT_015ad350);
  FUN_00c65940(piVar3,(float *)&DAT_016c7c1c);
  FUN_00c658e0(piVar3,(float *)&DAT_016c7b98);
  (**(code **)(piVar3[0xd] + 0x40))((void *)(piVar3 + 0xd), 0x40400000);
  iVar4 = FUN_00b18e00(piVar3);
  *(undefined1 *)(iVar4 + 0xa6) = 0;
  piVar2 = (int *)DAT_016c7b88[0x18];
  puVar5 = DAT_016c7b88 + 0x18;
  if (piVar3 != piVar2) {
    (**(code **)*piVar3)((void *)(piVar3));
    *puVar5 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pcVar7 = FUN_00eff760;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar1,pcVar7);
  puVar8 = &LAB_00efca60;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar1,puVar8);
  SP_EPIC_BITE_HELD_CREATURE_Tick();
                    // WARNING: Could not recover jumptable at 0x00f001ad. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#undef _DAT_015ad350
#undef _DAT_015ad358
#undef _DAT_016c7d28
#undef _DAT_016c7d2c
#undef _DAT_016c7d30
#undef _DAT_016c7d34
#undef _DAT_016c7d38
#undef _DAT_016c7d3c
#undef _DAT_016c7d40
#undef _DAT_016c7d44
#undef _DAT_016c7d48
#undef _DAT_016c7d4c
#undef _DAT_016c7d50
#undef _DAT_016c7d54
#undef _DAT_016c7d58
#undef _DAT_016c7d5c
#undef _DAT_016c7d60
#undef _DAT_016c7d64
#undef _DAT_016c7d68
#undef _DAT_016c7d6c
#undef _DAT_016c7d70
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00f001b0 @ 0x00f001b0 (SporeApp(V2).c:1749346)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint * FUN_00f001b0(uint param_1, float *param_2)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_1 == 0xfffffffe) {
    puVar3 = (uint *)FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
    return puVar3;
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  fVar8 = 3.4028235e+38;
  puVar3 = (uint *)0x0;
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar1 + 0x2c14);
  }
  do {
    if (*(uint **)(iVar1 + 0x2c14) == puVar4) {
      return puVar3;
    }
    if (puVar4[1] == param_1) {
      fVar5 = (float)puVar4[2];
      fVar6 = 1.0 / SQRT(fVar5 * fVar5 + (float)puVar4[3] * (float)puVar4[3] +
                         (float)puVar4[4] * (float)puVar4[4]);
      fVar7 = fVar5 * fVar6 - *param_2;
      fVar5 = fVar6 * (float)puVar4[3] - param_2[1];
      fVar6 = fVar6 * (float)puVar4[4] - param_2[2];
      fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
      if (fVar5 < fVar8) {
        puVar3 = puVar4 + 1;
        fVar8 = fVar5;
      }
    }
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar4 < 0);
  } while( true );
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f002d0 @ 0x00f002d0 (SporeApp(V2).c:1749398)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint * FUN_00f002d0(uint *param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  
  iVar2 = *(int *)(DAT_016c7aa4 + 0x74);
  puVar5 = (uint *)FUN_00ff3f00(iVar2);
  if (puVar5 == param_1) {
    return param_1;
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  bVar4 = false;
  puVar5 = (uint *)0x0;
  if (*(uint *)(iVar2 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar2 + 0x2c24) * 0x238 + *(int *)(iVar2 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar2 + 0x2c14);
  }
  if (*(uint **)(iVar2 + 0x2c14) != puVar6) {
    do {
      puVar1 = puVar6 + 1;
      if (puVar6[1] == *param_1) {
        if (puVar1 == param_1) {
          bVar4 = true;
        }
        else {
          if (bVar4) {
            return puVar1;
          }
          if (puVar5 == (uint *)0x0) {
            puVar5 = puVar1;
          }
        }
      }
      do {
        uVar3 = *puVar6;
        puVar6 = puVar6 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar6 < 0);
    } while (*(uint **)(iVar2 + 0x2c14) != puVar6);
    if (puVar5 != (uint *)0x0) {
      return puVar5;
    }
  }
  return param_1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f00380 @ 0x00f00380 (SporeApp(V2).c:1749453) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00f00380_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
  uint *puVar4;
  float fVar5;
  uint unaff_retaddr;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define afStack_8 GHIDRA_FARR(float, [2], 0x8)
  
  if ((DAT_016065f8 != '\0') &&
     (cVar1 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298)), cVar1 == '\0')) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((piVar2 != (int *)0x0) &&
       (this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), this != (void *)0x0)) {
      pfVar3 = (float *)FUN_00b10200((int)this);
      puVar4 = FUN_00f001b0(unaff_retaddr,pfVar3);
      if (puVar4 != (uint *)0x0) {
        fVar5 = 1.0;
        if (((float)puVar4[1] - *pfVar3) * ((float)puVar4[1] - *pfVar3) +
            ((float)puVar4[2] - pfVar3[1]) * ((float)puVar4[2] - pfVar3[1]) +
            ((float)puVar4[3] - pfVar3[2]) * ((float)puVar4[3] - pfVar3[2]) < 1.0) {
          puVar4 = FUN_00f002d0(puVar4);
        }
        piVar2 = (int *)FUN_00eec0d0((int)puVar4);
        FUN_00efe930(&PTR_PTR_015ad328,piVar2);
        FUN_00b18e00(piVar2);
        FUN_00efccd0();
        SP_cTerrainCameraController_GetTargetPolarCoordinates(this,afStack_8,&fStack_c,(undefined4 *)&stack0xfffffff0);
        if (DAT_015ad35c != '\0') {
          fVar5 = DAT_015ad2ac * 0.5;
          fStack_c = fVar5;
        }
        FUN_00efcb40();
        FUN_00b10340(this,afStack_8[0],fStack_c,fVar5);
        FUN_00b16270(this);
      }
    }
  }
  return;
}
#undef fStack_c
#undef afStack_8
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f004f0 @ 0x00f004f0 (SporeApp(V2).c:1749502) [ci_lift, vcall_this]
void FUN_00f004f0_ghidra(int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)param_1[3] != -1) {
    uVar2 = FUN_00f3ec90((float)param_1[2]);
    if ((char)uVar2 == '\0') {
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x78c406b,0,0);
      return;
    }
    iVar4 = FUN_00efc930();
    if ((char)iVar4 != '\0') {
      Scenario9_f45970(param_1[2]);
      piVar3 = FUN_00f445c0((void *)param_1[2],(int *)param_1[3]);
      if (piVar3 == (int *)0x0) {
        FUN_00f3c0b0();
        return;
      }
      piVar5 = (int *)FUN_00eec0d0((int)piVar3);
      piVar3[1] = local_c;
      piVar3[2] = local_8;
      piVar3[3] = local_4;
      FUN_00f3e2b0((void *)param_1[2],piVar3,(int *)0x0,0);
      bVar1 = FUN_00efeae0(param_1,(int)piVar5);
      if (bVar1) {
        FUN_00f42a00((void *)param_1[2],piVar3);
        FUN_00f414b0((void *)param_1[2]);
        FUN_00f3c0b0();
        return;
      }
      (**(code **)(*param_1 + 0x20))((void *)(param_1), piVar5);
      Scenario9_f45a80(param_1[2]);
      iVar4 = FUN_00eec0b0(piVar5);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 299) = 1;
        *(undefined1 *)(iVar4 + 0x128) = 0;
        (**(code **)(*(int *)(iVar4 + 0x34) + 0x3c))((void *)(iVar4 + 0x34), iVar4 + 0x44);
      }
    }
  }
  return;
}

// FUN_00f00610 @ 0x00f00610 (SporeApp(V2).c:1749558) [code_label, frame]
#undef DAT_016c7aa4
#undef DAT_016c7b34
#undef DAT_016c7b88
#undef _DAT_015ad360
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b34 (*(undefined1 *)GIMG(0x16c7b34))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
#define _DAT_015ad360 (*(undefined4 *)GIMG(0x15ad360))
void FUN_00f00610(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  extern uint LAB_00f0074b();
  float fVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint3 uVar6;
  int iVar5;
  void *this_00;
  float10 fVar7;
  float10 fVar8;
  uint *puVar9;
  uint *puVar10;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((DAT_015acb40 != '\0') && (*(int *)(DAT_016c7b88 + 0x8c) != *(int *)(DAT_016c7b88 + 0x90))) {
    FUN_00f3bbd0(*(int **)(DAT_016c7b88 + 4),'\0');
    return;
  }
  if (*(char *)((int)this + 5) == '\0') {
    FUN_00eeff40(&DAT_016c7b34);
    *(undefined1 *)((int)this + 5) = 1;
    Scenario9_f45970(*(int *)((int)this + 8));
  }
  piVar3 = (int *)FUN_00eebf80((int)param_1);
  piVar4 = FUN_00eec3d0(&local_c,piVar3);
  fVar1 = (float)piVar3[8];
  fVar8 = (float10)1.4426950408889634 * (float10)_DAT_015ad360 * (float10)param_2;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  uVar6 = (uint3)((uint)piVar4 >> 8);
  if ((float)(fVar7 * (float10)fVar1) <= fVar1) {
    iVar5 = (uint)uVar6 << 8;
  }
  else {
    iVar5 = CONCAT31(uVar6,1);
  }
  fVar7 = FUN_00f409a0(piVar3,&local_c,(float)(fVar7 * (float10)fVar1),iVar5,(float *)(piVar3 + 9));
  piVar3[8] = (int)(float)fVar7;
  if ((float)fVar7 != fVar1) {
    if (local_8 == 0x2b978c46) {
      this_00 = *(void **)(DAT_016c7aa4 + 0xd4);
      puVar10 = (uint *)0x24;
      puVar9 = (uint *)&DAT_00000023;
    }
    else {
      iVar5 = FUN_00eece20(&local_c);
      if (iVar5 != -0x1ec800f8) goto LAB_00f0074b;
      this_00 = *(void **)(DAT_016c7aa4 + 0xd4);
      puVar10 = (uint *)0x38;
      puVar9 = (uint *)0x37;
    }
    FUN_00efbbe0(this_00,puVar9,puVar10);
  }
LAB_00f0074b: ;
  FUN_00f3da90(*(void **)((int)this + 8),piVar3);
  bVar2 = FUN_00efeae0(&PTR_PTR_015ad328,(int)param_1);
  FUN_00f3bbd0(param_1,!bVar2);
  return;
}
#undef local_c
#undef local_8
#undef DAT_016c7aa4
#undef DAT_016c7b34
#undef DAT_016c7b88
#undef _DAT_015ad360
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b34 (*(char *)GIMG(0x16c7b34))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f00790 @ 0x00f00790 (SporeApp(V2).c:1749627) [ci_lift, vcall_this]
#undef DAT_016c7b34
#define DAT_016c7b34 (*(undefined1 *)GIMG(0x16c7b34))
uint FUN_00f00790_ghidra(void *this, int param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar2 = FUN_00f3ec90(*(float *)((int)this + 8));
  if ((char)uVar2 == '\0') {
    piVar3 = (int *)SP_MessageServer();
    uVar4 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x78c406b,0,0);
    return uVar4 & 0xffffff00;
  }
  Scenario9_f45970(*(int *)((int)this + 8));
  *(undefined1 *)((int)this + 6) = 1;
  piVar3 = FUN_00efeee0(this,param_1);
  piVar3 = (int *)FUN_00eec0d0((int)piVar3);
  FUN_00efe260();
  FUN_00efc6e0(piVar3);
  (**(code **)(*(int *)this + 0x18))((void *)(this), 1);
  FUN_00efd970(piVar3);
  piVar5 = FUN_00b18530((int)piVar3);
  if (piVar5 != (int *)0x0) {
    bVar1 = FUN_00f253e0(piVar5);
    if (bVar1) {
      FUN_00efcde0(piVar3);
    }
  }
  FUN_00eeff40(&DAT_016c7b34);
  piVar3 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar3 + 100))((void *)(piVar3), 0xc9d8638f,1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7b34
#define DAT_016c7b34 (*(char *)GIMG(0x16c7b34))

// FUN_00f00850 @ 0x00f00850 (SporeApp(V2).c:1749665) [ci_lift, code_label, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
undefined4 FUN_00f00850_ghidra(void *this, int *param_1)
{
  extern uint LAB_00f009f4();
  undefined4 stack0x00000000;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_retaddr;
  
  if (DAT_016c7b88[4] != 0) {
    piVar3 = DAT_016c7b88;
    if ((int *)DAT_016c7b88[4] != (int *)0x0) {
      iVar2 = (**(code **)(*(int *)DAT_016c7b88[4] + 0xc))(0x76c67df);
      piVar3 = (int *)0x0;
      if ((iVar2 != 0) && (piVar3 = DAT_016c7b88, iVar2 != DAT_016c7b88[10])) {
        if ((int *)DAT_016c7b88[3] != unaff_retaddr) {
          FUN_00efec90(this,unaff_retaddr);
        }
        FUN_00c68d20(DAT_016c7b88 + 0xc,iVar2);
        piVar3 = (int *)FUN_00eebf80(DAT_016c7b88[1]);
        piVar4 = FUN_00f3e8a0(*(void **)((int)this + 8),*piVar3);
        iVar2 = *DAT_016c7b88 * 0x34 + piVar3[10];
        if ((char)piVar4[8] == '\0') {
          FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(iVar2 + 0x1c),&stack0x00000000);
          if ((char)unaff_retaddr != '\0') {
            *(undefined4 *)(iVar2 + 0x30) = 2;
          }
        }
        else {
          iVar2 = 0;
          if (0 < (piVar3[0xb] - piVar3[10]) / 0x34) {
            iVar6 = 0;
            do {
              FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(iVar6 + 0x1c + piVar3[10]),
                           &stack0x00000000);
              if ((char)unaff_retaddr != '\0') {
                *(undefined4 *)(iVar6 + 0x30 + piVar3[10]) = 2;
              }
              iVar2 = iVar2 + 1;
              iVar6 = iVar6 + 0x34;
            } while (iVar2 < (piVar3[0xb] - piVar3[10]) / 0x34);
          }
        }
        uVar5 = FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x63,(uint *)0x64);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
    return (uint)piVar3 & 0xffffff00;
  }
  piVar3 = (int *)FUN_00efc660(this,param_1);
  if ((char)piVar3 == '\0') return (uint)piVar3 & 0xffffff00;
  if (*(char *)((int)this + 5) == '\0') {
    if (DAT_016c7b88[3] == 0) goto LAB_00f009f4;
  }
  else {
    *(undefined1 *)((int)this + 5) = 0;
    FUN_00efe260();
  }
  if (*(char *)((int)this + 6) != '\0') {
    piVar3 = (int *)FUN_00eebf80((int)param_1);
    FUN_00eef7d0(piVar3);
  }
  Scenario9_f45a80(*(int *)((int)this + 8));
  *(undefined1 *)((int)this + 6) = 0;
LAB_00f009f4: ;
  Scenario9_f45970(*(int *)((int)this + 8));
  piVar3 = (int *)FUN_00b3d240();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x17f243b);
  }
  if ((piVar3 != param_1) && (piVar3 = (int *)FUN_00b18e00(param_1), piVar3 != (int *)0x0)) {
    iVar2 = FUN_00ae66d0(piVar3);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0);
    if ((iVar2 == DAT_016c7b88[2]) && (piVar4 = (int *)DAT_016c7b88[2], piVar4 != (int *)0x0)) {
      DAT_016c7b88[2] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    iVar2 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffff7;
    }
  }
  piVar3 = (int *)FUN_00eebf80((int)param_1);
  piVar3 = FUN_00f445c0(*(void **)((int)this + 8),piVar3);
  piVar3 = (int *)FUN_00eec0d0((int)piVar3);
  bVar1 = FUN_00efeae0(this,(int)piVar3);
  FUN_00f3bbd0(piVar3,!bVar1);
  FUN_00efe260();
  FUN_00efc6e0(piVar3);
  FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)&DAT_00000021,(uint *)0x22);
  *(undefined1 *)((int)this + 7) = 1;
  uVar5 = FUN_00eef4b0(DAT_016c7b88 + 0x23);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f00b00 @ 0x00f00b00 (SporeApp(V2).c:1749769) [vcall_this]
int * FUN_00f00b00(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  return this;
}

// FUN_00f00bd0 @ 0x00f00bd0 (SporeApp(V2).c:1749794) [code_label, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f00bd0(void *this, int *param_1)
{
  extern uint LAB_00f00c47();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(DAT_016c7b88 + 0x20) == 0) {
    return;
  }
  if (param_1 == (int *)0x0) {
    piVar2 = *(int **)(DAT_016c7b88 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*(int *)this + 0x18))((void *)(this), 0);
  }
  piVar2 = FUN_00f32790(*(void **)((int)this + 8),param_1);
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (iVar3 < 0x7a309fc) {
      if ((iVar3 != 0x7a309fb) && ((iVar3 != 0x76c67df && (iVar3 != 0x771ad6a)))) goto LAB_00f00c47;
    }
    else if ((iVar3 != 0x7a81824) && (iVar3 != 0x7abdd8d)) goto LAB_00f00c47;
    if (piVar2 == (int *)0x0) {
      FUN_00b5f950((void *)(DAT_016c7b88 + 0x10),param_1);
      return;
    }
  }
LAB_00f00c47: ;
  *(int **)(*(int *)((int)this + 8) + 0x1b0) = piVar2;
  piVar4 = (int *)(DAT_016c7b88 + 4);
  piVar2 = (int *)*piVar4;
  piVar1 = (int *)*piVar4;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *piVar4 = (int)param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((param_1 == (int *)0x0) && (piVar1 = *(int **)(DAT_016c7b88 + 8), piVar1 != (int *)0x0)) {
    *(undefined4 *)(DAT_016c7b88 + 8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00eff0c0((int)this);
  if (piVar2 != param_1) {
    piVar2 = (int *)FUN_00b3d250();
    (**(code **)(*piVar2 + 100))((void *)(piVar2), (-(uint)(param_1 != (int *)0x0) & 0x463ccfb9) + 0x91247de4,1);
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f00d10 @ 0x00f00d10 (SporeApp(V2).c:1749853) [ci_lift, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f00d10_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_00b18e00(*(int **)(DAT_016c7b88 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_00ae66d0(piVar2);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0);
    if ((iVar3 == *(int *)(DAT_016c7b88 + 8)) &&
       (piVar1 = *(int **)(DAT_016c7b88 + 8), piVar1 != (int *)0x0)) {
      *(undefined4 *)(DAT_016c7b88 + 8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar3 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
    }
  }
  FUN_00f38330(*(void **)(param_1 + 8),'\x01');
  FUN_00f34560(*(int *)(param_1 + 8));
  piVar2 = *(int **)(DAT_016c7b88 + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0xc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(DAT_016c7b88 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  DAT_016c7d74 = (float)(DAT_016c7d74 == 0.0);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    uVar4 = 0x3cdd1a9;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xa984aa45);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,uVar4);
                    // WARNING: Could not recover jumptable at 0x00f00e3b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f00e50 @ 0x00f00e50 (SporeApp(V2).c:1749904) [ci_lift, code_label, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
uint FUN_00f00e50_ghidra(void *this, int *param_1)
{
  extern uint LAB_00f00ebe();
  extern uint LAB_00f00f4c();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = FUN_00f32790(*(void **)((int)this + 8),param_1);
  if (param_1 != (int *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if ((int)uVar3 < 0x7a309fc) {
      if ((uVar3 == 0x7a309fb) || ((uVar3 == 0x76c67df || (uVar3 == 0x771ad6a)))) {
LAB_00f00ebe: ;
        if (piVar2 == (int *)0x0) {
          return uVar3 & 0xffffff00;
        }
      }
    }
    else if ((uVar3 == 0x7a81824) || (uVar3 == 0x7abdd8d)) goto LAB_00f00ebe;
  }
  iVar5 = *(int *)(DAT_016c7b88 + 0xc);
  uVar3 = FUN_00efc7d0(this,param_1);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  if (*(char *)((int)this + 5) == '\0') {
    if (iVar5 == 0) goto LAB_00f00f4c;
  }
  else {
    *(undefined1 *)((int)this + 5) = 0;
  }
  piVar4 = (int *)FUN_00b18e00(param_1);
  if (piVar4 != (int *)0x0) {
    iVar5 = FUN_00ae66d0(piVar4);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0);
    if ((iVar5 == *(int *)(DAT_016c7b88 + 8)) &&
       (piVar1 = *(int **)(DAT_016c7b88 + 8), piVar1 != (int *)0x0)) {
      *(undefined4 *)(DAT_016c7b88 + 8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
    if (iVar5 != 0) {
      *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffff7;
    }
  }
  FUN_00f38330(*(void **)((int)this + 8),'\x01');
  FUN_00f34560(*(int *)((int)this + 8));
  *(undefined1 *)((int)this + 6) = 0;
LAB_00f00f4c: ;
  FUN_00f33bf0(*(int *)((int)this + 8));
  piVar4 = FUN_00f336a0(piVar2);
  FUN_00eff230(piVar4);
  uVar6 = FUN_00f36450(*(void **)((int)this + 8),piVar4,0,(int)piVar2);
  *(undefined1 *)((int)this + 7) = 1;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f00f80 @ 0x00f00f80 (SporeApp(V2).c:1749966) [vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f00f80(void *param_1)
{
  undefined1 uVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = *(int **)(DAT_016c7b88 + 0x10);
  if ((piVar2 != (int *)0x0) && (*(int *)(DAT_016c7b88 + 0xc) != 0)) {
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    if (piVar2 == *(int **)(DAT_016c7b88 + 0x20)) {
      piVar2 = (int *)FUN_00b18e00(*(int **)(DAT_016c7b88 + 0xc));
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), *(int *)(DAT_016c7b88 + 0x20) + 0x1a4);
      return;
    }
    if (piVar2 == *(int **)(DAT_016c7b88 + 0x5c)) {
      fVar3 = FUN_00efc4c0((int)*(int **)(DAT_016c7b88 + 0x5c));
      uVar1 = *(undefined1 *)((int)param_1 + 5);
      *(undefined1 *)((int)param_1 + 5) = 1;
      FUN_00eff4c0(param_1,*(int **)(DAT_016c7b88 + 0xc),(float)(fVar3 + (float10)3.0));
      *(undefined1 *)((int)param_1 + 5) = uVar1;
      return;
    }
    if (*(int *)(DAT_016c7b88 + 0x10) == *(int *)(DAT_016c7b88 + 0x60)) {
      fVar3 = FUN_00efc4c0(*(int *)(DAT_016c7b88 + 0x60));
      *(float *)(*(int *)(*(int *)((int)param_1 + 8) + 0x1b0) + 0xc) = (float)fVar3;
    }
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f01030 @ 0x00f01030 (SporeApp(V2).c:1749999) [vcall_this]
void FUN_00f01030(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  float10 fVar2;
  
  if (param_1 != (int *)0x0) {
    if (*(char *)((int)this + 5) == '\0') {
      *(undefined1 *)((int)this + 5) = 1;
      FUN_00f33bf0(*(int *)((int)this + 8));
      FUN_00f36450(*(void **)((int)this + 8),param_1,0,0);
    }
    piVar1 = (int *)FUN_00b18e00(param_1);
    fVar2 = (float10)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    FUN_00eff4c0(this,param_1,(float)((float10)param_2 * (float10)0.01 + fVar2));
  }
  return;
}

// FUN_00f01090 @ 0x00f01090 (SporeApp(V2).c:1750020) [vcall_this]
#undef DAT_016c7b34
#define DAT_016c7b34 (*(undefined1 *)GIMG(0x16c7b34))
uint FUN_00f01090(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = FUN_00b18e00((int *)0x0);
  if ((uVar1 == 0) || (*(char *)(uVar1 + 0x6e) == '\0')) {
    uVar2 = FUN_00f326d0(param_1[2]);
    if ((char)uVar2 != '\0') {
      *(undefined1 *)((int)param_1 + 6) = 1;
      FUN_00f33bf0(param_1[2]);
      piVar3 = FUN_00eff590((int)param_1);
      FUN_00eff230(piVar3);
      FUN_00f36450((void *)param_1[2],piVar3,param_1[4],0);
      (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
      FUN_00efd970(piVar3);
      FUN_00eeff40(&DAT_016c7b34);
      piVar3 = (int *)FUN_00b3d250();
      uVar2 = (**(code **)(*piVar3 + 100))((void *)(piVar3), 0xc9d8638f,1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    piVar3 = (int *)SP_MessageServer();
    uVar1 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x78c406b,0,0);
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016c7b34
#define DAT_016c7b34 (*(char *)GIMG(0x16c7b34))

// FUN_00f01140 @ 0x00f01140 (SporeApp(V2).c:1750051)
void FUN_00f01140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar2 = param_4 + 3;
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = *param_2;
        puVar2[-2] = param_2[1];
        *param_4 = uVar1;
        puVar2[-1] = param_2[2];
        *puVar2 = param_2[3];
        puVar2[1] = param_2[4];
        puVar2[2] = param_2[5];
        puVar2[3] = param_2[6];
        puVar2[4] = param_2[7];
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
      puVar2 = puVar2 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00f011b0 @ 0x00f011b0 (SporeApp(V2).c:1750084) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
void FUN_00f011b0_ghidra(void)
{
  GHIDRA_FRAME(0x88);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  undefined4 uVar9;
  float *pfVar10;
  float10 fVar11;
  float *pfVar12;
  char cVar13;
  char cVar14;
  char cVar15;
#define cStack_82 GHIDRA_FVAR(char, 0x82)
#define cStack_81 GHIDRA_FVAR(char, 0x81)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define auStack_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar7 = *(int **)(DAT_016c7b88 + 0xc);
  piVar6 = (int *)FUN_00eebf80((int)piVar7);
  local_6c = (int *)FUN_00b18e00(piVar7);
  local_c = (float)piVar6[1];
  pfVar1 = (float *)(piVar6 + 1);
  local_8 = piVar6[2];
  local_4 = piVar6[3];
  local_70 = *(float *)(DAT_016c7b88 + 0x78);
  piVar7 = (int *)FUN_0067dd10();
  pfVar10 = &local_38;
  pfVar12 = &local_18;
  pvVar8 = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  FUN_007c4900(pvVar8,pfVar12,pfVar10);
  FUN_00efd8e0();
  fStack_80 = fStack_80 + local_18;
  fStack_7c = fStack_14 + fStack_7c;
  fStack_78 = fStack_10 + fStack_78;
  fStack_68 = fStack_80;
  fStack_64 = fStack_7c;
  fStack_60 = fStack_78;
  uVar9 = FUN_00ebaa20(&fStack_80,&local_38,(float *)&DAT_016c7b98,local_70,&local_70);
  if ((char)uVar9 != '\0') {
    fStack_58 = local_38 * local_70 + fStack_68;
    fStack_54 = fStack_34 * local_70 + fStack_64;
    fStack_50 = fStack_30 * local_70 + fStack_60;
    FUN_00698180(&fStack_4c,&local_c,&fStack_58);
    fVar2 = (float)piVar6[5];
    fVar3 = (float)piVar6[6];
    fVar4 = (float)piVar6[4];
    fStack_68 = fVar3 * fStack_48 - fVar2 * fStack_44;
    fStack_64 = fStack_44 * fVar4 - fVar3 * fStack_4c;
    fStack_60 = fVar2 * fStack_4c - fStack_48 * fVar4;
    fVar5 = (float)piVar6[7];
    fStack_7c = fStack_40 * fVar2 + fVar5 * fStack_48 + fStack_64;
    fStack_80 = fStack_40 * fVar4 + fVar5 * fStack_4c + fStack_68;
    fStack_78 = fStack_40 * fVar3 + fVar5 * fStack_44 + fStack_60;
    fStack_5c = fStack_40 * (float)piVar6[7] -
                (fVar4 * fStack_4c + fVar3 * fStack_44 + fVar2 * fStack_48);
    auStack_2c[2] = 1;
    auStack_2c[0] = 2;
    local_70 = 1.0 / SQRT(fStack_5c * fStack_5c +
                          fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80);
    fStack_80 = local_70 * fStack_80;
    fStack_7c = local_70 * fStack_7c;
    piVar6[4] = (int)fStack_80;
    fStack_78 = local_70 * fStack_78;
    fStack_74 = fStack_5c * local_70;
    piVar6[5] = (int)fStack_7c;
    piVar6[6] = (int)fStack_78;
    piVar6[7] = (int)fStack_74;
    *pfVar1 = fStack_58;
    piVar6[2] = (int)fStack_54;
    auStack_2c[1] = 0;
    auStack_2c[4] = 0;
    piVar6[3] = (int)fStack_50;
    auStack_2c[3] = 0;
    FUN_00eed720(piVar6,local_6c,auStack_2c);
    local_6c = (int *)(CONCAT31(GHIDRA_PART(uint3, local_6c, 1),(char)(auStack_2c[4] >> 4)) & 0xffffff01);
    piVar7 = local_6c;
    iStack_3c = 1;
    fVar11 = FUN_00eec370(pfVar1,(char)local_6c,&iStack_3c);
    piVar6[0x88] = (int)(float)fVar11;
    FUN_00eec8e0(piVar6,&cStack_82,&cStack_81);
    if (((0.0 < (float)piVar6[0x88]) && (cStack_81 == '\0')) ||
       (((float)piVar6[0x88] < 0.0 && (cStack_82 == '\0')))) {
      cVar15 = '\0';
      cVar14 = '\x01';
      cVar13 = '\x01';
      pfVar10 = &fStack_80;
      pfVar12 = pfVar1;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar10 = FUN_00b82df0(pvVar8,pfVar10,pfVar12,(char)piVar7,cVar13,cVar14,cVar15);
      *pfVar1 = *pfVar10;
      piVar6[2] = (int)pfVar10[1];
      piVar6[3] = (int)pfVar10[2];
      piVar6[0x88] = 0;
    }
    FUN_00f3da90(*(void **)(DAT_016c7aa4 + 0x74),piVar6);
    if (DAT_015acb40 != '\0') {
      FUN_00eee760((int)piVar6,(int *)(DAT_016c7b88 + 0x8c));
    }
  }
  return;
}
#undef cStack_82
#undef cStack_81
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef local_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef iStack_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef auStack_2c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00f015b0 @ 0x00f015b0 (SporeApp(V2).c:1750220) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
void FUN_00f015b0_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0137e8e0();
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined1, 0x48)
#define local_44 GHIDRA_FARR(uint, [5], 0x44)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar4 = *(int **)(DAT_016c7b88 + 0xc);
  piVar3 = (int *)FUN_00b18e00(piVar4);
  local_78 = piVar3;
  piVar4 = (int *)FUN_00eebf80((int)piVar4);
  FUN_00efd8e0();
  local_44[1] = 0;
  local_44[2] = 1;
  local_44[3] = 0;
  local_44[4] = 0;
  local_44[0] = 2;
  FUN_00eed720(piVar4,piVar3,local_44);
  uVar9 = local_44[4] >> 4;
  local_5c = (float)(CONCAT31(GHIDRA_PART(uint3, local_5c, 1),(char)uVar9) & 0xffffff01);
  piVar3 = (int *)FUN_0067dd10();
  pfVar7 = &local_58;
  pfVar10 = &local_30;
  pvVar5 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c4900(pvVar5,pfVar10,pfVar7);
  fStack_68 = local_84 + local_30;
  fStack_64 = fStack_2c + fStack_80;
  fStack_60 = fStack_28 + fStack_7c;
  bVar2 = 0;
  ppuStack_4c = &PTR_LAB_0148b6dc;
  uStack_48 = 1;
  if ((local_78 != (int *)0x0) &&
     (iVar6 = (**(code **)(*local_78 + 0xb8))((void *)(local_78), &LAB_0137e8e0), iVar6 != 0)) {
    bVar2 = 1;
  }
  pvVar5 = (void *)FUN_00b3d350();
  if ((uVar9 & 1) == 0) {
    pfVar7 = (float *)FUN_00b82110(pvVar5,&fStack_94,&fStack_68,&local_58);
    fStack_74 = *pfVar7;
    fStack_70 = pfVar7[1];
    fStack_6c = pfVar7[2];
  }
  else {
    pfVar7 = FUN_00b82620(pvVar5,&local_84,&fStack_68,&local_58,-(uint)bVar2 & (uint)&ppuStack_4c);
    fStack_74 = *pfVar7;
    fStack_70 = pfVar7[1];
    fStack_6c = pfVar7[2];
  }
  if (((fStack_74 == DAT_016c7b98) && (fStack_70 == DAT_016c7b9c)) && (fStack_6c == DAT_016c7ba0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (0.1 < ABS((float)piVar4[0x88])) {
    uVar8 = FUN_00ebaa20(&fStack_68,&local_58,&DAT_016c7b98,*(float *)(DAT_016c7b88 + 0x78),
                         (float *)&local_78);
    if ((char)uVar8 != '\0') {
      if ((!bVar1) ||
         (ghidra_p2f((void *)(local_78)) <=
          SQRT((fStack_6c - fStack_60) * (fStack_6c - fStack_60) +
               (fStack_70 - fStack_64) * (fStack_70 - fStack_64) +
               (fStack_74 - fStack_68) * (fStack_74 - fStack_68)) /
          SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + local_58 * local_58))) {
        fStack_74 = local_58 * ghidra_p2f((void *)(local_78)) + fStack_68;
        fStack_70 = fStack_54 * ghidra_p2f((void *)(local_78)) + fStack_64;
        fStack_6c = fStack_50 * ghidra_p2f((void *)(local_78)) + fStack_60;
      }
      fStack_94 = (float)piVar4[4];
      fStack_90 = (float)piVar4[5];
      fStack_8c = (float)piVar4[6];
      fStack_88 = (float)piVar4[7];
      local_84 = (float)piVar4[1];
      fStack_80 = (float)piVar4[2];
      fStack_7c = (float)piVar4[3];
      FUN_00698180(afStack_20,&local_84,&fStack_74);
      pfVar7 = (float *)FUN_007dcb00(afStack_10,afStack_20,&fStack_94);
      fStack_88 = pfVar7[3];
      fStack_8c = pfVar7[2];
      fStack_90 = pfVar7[1];
      fStack_94 = *pfVar7;
      local_84 = fStack_74;
      fStack_80 = fStack_70;
      fStack_7c = fStack_6c;
      local_78 = (int *)ghidra_f2p((1.0 / SQRT(fStack_94 * fStack_94 +
                                    fStack_90 * fStack_90 +
                                    fStack_8c * fStack_8c + fStack_88 * fStack_88)));
      fStack_94 = ghidra_p2f((void *)(local_78)) * fStack_94;
      fStack_90 = fStack_90 * ghidra_p2f((void *)(local_78));
      piVar4[4] = (int)fStack_94;
      fStack_8c = fStack_8c * ghidra_p2f((void *)(local_78));
      piVar4[5] = (int)fStack_90;
      fStack_88 = fStack_88 * ghidra_p2f((void *)(local_78));
      piVar4[6] = (int)fStack_8c;
      piVar4[7] = (int)fStack_88;
      piVar3 = (int *)FUN_00eec2b0(&fStack_94,&local_84,SUB41(local_5c,0),&iStack_24,
                                   DAT_015acb40 == '\0');
      piVar4[1] = *piVar3;
      piVar4[2] = piVar3[1];
      piVar4[3] = piVar3[2];
      if (0.1 < ABS((float)piVar4[0x88])) {
        local_5c = (float)piVar4[0x88] /
                   SQRT((float)piVar4[1] * (float)piVar4[1] + (float)piVar4[2] * (float)piVar4[2] +
                        (float)piVar4[3] * (float)piVar4[3]);
        piVar4[1] = (int)((float)piVar4[1] + (float)piVar4[1] * local_5c);
        piVar4[2] = (int)((float)piVar4[2] * local_5c + (float)piVar4[2]);
        piVar4[3] = (int)((float)piVar4[3] * local_5c + (float)piVar4[3]);
      }
      FUN_00eec440(piVar4);
      FUN_00f3da90(*(void **)(DAT_016c7aa4 + 0x74),piVar4);
      if (DAT_015acb40 != '\0') {
        FUN_00eee760((int)piVar4,(int *)(DAT_016c7b88 + 0x8c));
      }
    }
  }
  else if (bVar1) {
    fStack_94 = (float)piVar4[4];
    fStack_90 = (float)piVar4[5];
    fStack_8c = (float)piVar4[6];
    fStack_88 = (float)piVar4[7];
    local_84 = (float)piVar4[1];
    fStack_80 = (float)piVar4[2];
    fStack_7c = (float)piVar4[3];
    FUN_00698180(afStack_20,&local_84,&fStack_74);
    pfVar7 = (float *)FUN_007dcb00(afStack_10,afStack_20,&fStack_94);
    fStack_88 = pfVar7[3];
    fStack_8c = pfVar7[2];
    fStack_90 = pfVar7[1];
    fStack_94 = *pfVar7;
    piVar4[1] = (int)fStack_74;
    piVar4[2] = (int)fStack_70;
    local_84 = fStack_74;
    fStack_80 = fStack_70;
    fStack_7c = fStack_6c;
    piVar4[3] = (int)fStack_6c;
    local_78 = (int *)ghidra_f2p((1.0 / SQRT(fStack_94 * fStack_94 +
                                  fStack_90 * fStack_90 +
                                  fStack_8c * fStack_8c + fStack_88 * fStack_88)));
    fStack_94 = ghidra_p2f((void *)(local_78)) * fStack_94;
    piVar4[4] = (int)fStack_94;
    fStack_90 = fStack_90 * ghidra_p2f((void *)(local_78));
    piVar4[5] = (int)fStack_90;
    fStack_8c = fStack_8c * ghidra_p2f((void *)(local_78));
    fStack_88 = fStack_88 * ghidra_p2f((void *)(local_78));
    piVar4[6] = (int)fStack_8c;
    piVar4[7] = (int)fStack_88;
    FUN_00eec440(piVar4);
    FUN_00f3da90(*(void **)(DAT_016c7aa4 + 0x74),piVar4);
    if (DAT_015acb40 != '\0') {
      FUN_00eee760((int)piVar4,(int *)(DAT_016c7b88 + 0x8c));
      return;
    }
  }
  return;
}
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef ppuStack_4c
#undef uStack_48
#undef local_44
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef iStack_24
#undef afStack_20
#undef afStack_10
#undef DAT_016c7aa4
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00f01c20 @ 0x00f01c20 (SporeApp(V2).c:1750412) [ci_lift]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f01c20_ghidra(void)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  
  piVar4 = *(int **)(DAT_016c7b88 + 0xc);
  iVar8 = FUN_00eebf80((int)piVar4);
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)(DAT_016c7b88 + 100) != '\0') {
    *(undefined1 *)(DAT_016c7b88 + 100) = 0;
    iVar6 = DAT_016c7b88;
    iVar5 = *(int *)(DAT_016c7b88 + 0x68);
    if (iVar5 == 1) {
      *(undefined4 *)(DAT_016c7b88 + 0x88) = *(undefined4 *)(iVar8 + 0x220);
      fVar1 = *(float *)(iVar8 + 0xc);
      fVar2 = *(float *)(iVar8 + 8);
      fVar3 = *(float *)(iVar8 + 4);
    }
    else {
      if (iVar5 == 2) {
        *(undefined4 *)(DAT_016c7b88 + 0x7c) = *(undefined4 *)(iVar8 + 4);
        *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar8 + 8);
        *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar8 + 0xc);
        FUN_00efd830((void *)(DAT_016c7b88 + 0x7c),(float *)(DAT_016c7b88 + 0xa0));
        goto LAB_00f01cde;
      }
      if (iVar5 != 3) goto LAB_00f01cde;
      fVar1 = *(float *)(iVar8 + 4);
      fVar2 = *(float *)(iVar8 + 8);
      fVar3 = *(float *)(iVar8 + 0xc);
    }
    *(float *)(DAT_016c7b88 + 0x78) = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    FUN_00efd970(piVar4);
  }
LAB_00f01cde: ;
  iVar5 = *(int *)(DAT_016c7b88 + 0x68);
  if (iVar5 == 1) {
    FUN_00f015b0();
  }
  else if (iVar5 == 2) {
    FUN_00efdc00();
  }
  else if (iVar5 == 3) {
    FUN_00f011b0();
  }
  if (ABS(*(float *)(iVar8 + 0x220)) <= 0.1) {
    Obj4e90_f((int)*(void **)(DAT_016c7aa4 + 0x14));
  }
  else {
    FUN_00ed54b0(*(void **)(DAT_016c7aa4 + 0x14),iVar8);
  }
  bVar7 = FUN_00efeae0(&PTR_PTR_015ad328,(int)piVar4);
  FUN_00f3bbd0(piVar4,!bVar7);
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f01d60 @ 0x00f01d60 (SporeApp(V2).c:1750478) [vcall_this]
void FUN_00f01d60(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 4))((void *)(*(int *)(param_1 + 0x60)));
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 4))((void *)(*(int *)(param_1 + 0x5c)));
  }
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 4))((void *)(*(int *)(param_1 + 0x58)));
  }
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 4))((void *)(*(int *)(param_1 + 0x54)));
  }
  FUN_00ae6970((int *)(param_1 + 0x34));
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 4))((void *)(*(int *)(param_1 + 0x2c)));
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 4))((void *)(*(int *)(param_1 + 0x28)));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))((void *)(*(int *)(param_1 + 0x20)));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))((void *)(*(int *)(param_1 + 0x1c)));
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))((void *)(*(int *)(param_1 + 0x18)));
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))((void *)(*(int *)(param_1 + 0x14)));
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f01e55. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_00f01e60 @ 0x00f01e60 (SporeApp(V2).c:1750541) [ci_lift, regvars, vcall_this]
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f01e60_ghidra(void)
{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *unaff_retaddr;
  
  if ((DAT_016065f8 != '\0') &&
     (cVar1 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298)), cVar1 == '\0')) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((piVar2 != (int *)0x0) &&
       (pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), pvVar3 != (void *)0x0)) {
      iVar4 = FUN_00eebf80((int)unaff_retaddr);
      iVar5 = FUN_00b18e00(unaff_retaddr);
      if (iVar4 != 0) {
        if ((undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328) {
          FUN_00efe930(&PTR_PTR_015ad328,unaff_retaddr);
        }
        FUN_00efccd0();
        FUN_00b16270(pvVar3);
        return;
      }
      if (iVar5 != 0) {
        piVar2 = FUN_00f32790(*(void **)(DAT_016c7aa4 + 0x18),unaff_retaddr);
        if ((PTR_PTR_015ad298 == &DAT_016c7c08) && (piVar2 != (int *)0x0)) {
          FUN_00f00bd0(&DAT_016c7c08,unaff_retaddr);
        }
        FUN_00efccd0();
        FUN_00b16270(pvVar3);
        return;
      }
    }
  }
  return;
}
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f01f40 @ 0x00f01f40 (SporeApp(V2).c:1750584) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
uint FUN_00f01f40_ghidra(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x2e0);
  extern uint LAB_00f02088();
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  void *this_00;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint **ppuVar10;
#define local_2dc GHIDRA_FVAR(uint *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2c8 GHIDRA_FVAR(uint, 0x2c8)
#define local_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define local_2c0 GHIDRA_FVAR(uint, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined4, 0x2bc)
#define local_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  uVar3 = DAT_016c7b88;
  if ((*(int *)(DAT_016c7b88 + 0xc) != 0) || (uVar3 = FUN_00efc9c0(), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  iVar4 = FUN_008d3ac0((int)param_2);
  if (iVar4 != 0) {
    pwVar5 = (wchar_t *)SP_cOSFileDropNotificationMessage_GetFilePath(param_2,0);
    sym_0FileStream(local_22c,pwVar5);
    EA_IO_FileStream_AddRef((int)local_22c);
    bVar1 = EA_IO_FileStream_Open(local_22c,1,3,1,0);
    if (!bVar1) {
LAB_00f02088: ;
      uVar3 = EA_IO_FileStream_FileStream(local_22c);
      return uVar3 & 0xffffff00;
    }
    FUN_005f8e00((int)&local_2bc);
    puVar9 = &local_2bc;
    piVar8 = local_22c;
    this_00 = (void *)FUN_005f7930();
    bVar1 = FUN_005fbb00(this_00,piVar8,puVar9);
    uVar3 = 0;
    if (bVar1) {
      uVar3 = local_2b8;
    }
    FUN_00931a70((int)local_22c);
    FUN_005f8e40((int)&local_2bc);
    if ((uVar3 == 0) || (uVar6 = FUN_004bbe20(uVar3,'\0'), (char)uVar6 == '\0')) goto LAB_00f02088;
    EA_IO_FileStream_FileStream(local_22c);
  }
  ppuVar10 = &local_2dc;
  local_2dc = (uint *)0x0;
  local_2d8 = 0;
  local_2d4 = 0;
  FUN_005f7930();
  FUN_005fd260(param_2,(ushort *)ppuVar10);
  iVar7 = local_2d8 - (int)local_2dc;
  uVar3 = iVar7 * 0x2aaaaaab;
  iVar4 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0xc + iVar4;
  if (iVar7 == iVar4) {
    if ((local_2dc != (uint *)0x0) && (local_2dc[-1] != iVar7 - iVar4)) {
      uVar3 = FUN_00f47380((int)local_2dc);
    }
    return uVar3 & 0xffffff00;
  }
  local_2c8 = *local_2dc;
  local_2c4 = local_2dc[1];
  local_2c0 = local_2dc[2];
  iVar4 = FUN_00efe870((int *)&local_2c8);
  if (iVar4 == -1) {
    iVar4 = FUN_00eece20((int *)&local_2c8);
    if (((iVar4 == -0x79856117) ||
        (iVar4 = FUN_00ed20c0(*(void **)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14),iVar4), iVar4 < 1))
       || (iVar4 = FUN_00f46450(*(void **)((int)this + 8),&local_2c8), iVar4 == -1))
    goto LAB_00f0210c;
    FUN_00ed38a0(*(void **)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14),iVar4);
  }
  cVar2 = (**(code **)(*(int *)this + 0x34))((void *)(this), iVar4);
  if (cVar2 != '\0') {
    uVar6 = FUN_00540520((uint *)&local_2dc);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00f0210c: ;
  uVar3 = FUN_00540520((uint *)&local_2dc);
  return uVar3 & 0xffffff00;
}
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_22c
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02160 @ 0x00f02160 (SporeApp(V2).c:1750677) [ci_lift, frame, global_type_by_use, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
int * FUN_00f02160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *extraout_EAX;
  int *extraout_EAX_00;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar4 = (int *)DAT_016c7b88[3];
  if ((piVar4 == (int *)0x0) || (DAT_016c7b88[4] == 0)) {
    piVar3 = DAT_016c7b88;
    if (DAT_015acb40 != '\0') {
      piVar3 = (int *)0x0;
      if ((int *)DAT_016c7b88[1] != (int *)0x0) {
        piVar4 = (int *)FUN_00f3bbd0((int *)DAT_016c7b88[1],'\0');
        return piVar4;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_00eebf80((int)piVar4);
    piVar3 = (int *)(**(code **)(*(int *)DAT_016c7b88[4] + 0x38))();
    if ((int)piVar3 < 0x7a81825) {
      if (piVar3 == (int *)0x7a81824) {
        piVar3 = (int *)DAT_016c7b88[4];
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
        if (piVar3 == (int *)DAT_016c7b88[5]) {
          piVar2[0x7d] = piVar3[0x69];
          piVar2[0x7e] = piVar3[0x6a];
          piVar2[0x7f] = piVar3[0x6b];
          piVar2[0x80] = piVar3[0x6c];
          FUN_00efce30(piVar4);
        }
        else {
          piVar2[4] = piVar3[0x69];
          piVar2[5] = piVar3[0x6a];
          piVar2[6] = piVar3[0x6b];
          piVar2[7] = piVar3[0x6c];
        }
        FUN_00f3da90(*(void **)(param_1 + 8),piVar2);
        if (DAT_015acb40 != '\0') {
          FUN_00eee760((int)piVar2,DAT_016c7b88 + 0x23);
        }
        bVar1 = FUN_00efeae0(&PTR_PTR_015ad328,(int)piVar4);
        piVar3 = (int *)FUN_00f3bbd0(piVar4,!bVar1);
      }
      else if (piVar3 == (int *)0x76c67df) {
        piVar3 = (int *)DAT_016c7b88[4];
        (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
        piVar5 = FUN_00f3e8a0(*(void **)(param_1 + 8),*piVar2);
        bVar1 = FUN_00f253e0(piVar5);
        if (bVar1) {
          pfVar6 = (float *)(**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
          FUN_00698180(afStack_20,(float *)(piVar2 + 0x7a),pfVar6);
          piVar2[0x7a] = (int)*pfVar6;
          piVar2[0x7b] = (int)pfVar6[1];
          piVar2[0x7c] = (int)pfVar6[2];
          puVar7 = (undefined4 *)FUN_007dcb00(afStack_10,afStack_20,(float *)(piVar2 + 0x7d));
          FUN_00572600(piVar2 + 0x7d,puVar7);
          piVar4 = (int *)FUN_00efce30(piVar4);
          return piVar4;
        }
        FUN_00c64940(DAT_016c7b88 + 0xc,piVar3);
        if ((char)piVar5[8] == '\0') {
          piVar3 = (int *)FUN_00c688a0(DAT_016c7b88 + 0xc,
                                       (undefined4 *)(*DAT_016c7b88 * 0x34 + 0x1c + piVar2[10]),
                                       (undefined1 *)((int)&uStack_28 + 3));
          if (GHIDRA_PART(uchar, uStack_28, 3) != '\0') {
            piVar4 = DAT_016c7b88;
            *(undefined4 *)(*DAT_016c7b88 * 0x34 + 0x30 + piVar2[10]) = 2;
            return piVar4;
          }
        }
        else {
          piVar3 = (int *)((piVar2[0xb] - piVar2[10]) * 0x4ec4ec4f);
          iVar9 = 0;
          if (0 < (piVar2[0xb] - piVar2[10]) / 0x34) {
            iVar8 = 0;
            do {
              FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(iVar8 + 0x1c + piVar2[10]),
                           (undefined1 *)((int)&uStack_28 + 3));
              if (GHIDRA_PART(uchar, uStack_28, 3) != '\0') {
                *(undefined4 *)(iVar8 + 0x30 + piVar2[10]) = 2;
              }
              piVar4 = (int *)((piVar2[0xb] - piVar2[10]) / 0x34);
              iVar9 = iVar9 + 1;
              iVar8 = iVar8 + 0x34;
            } while (iVar9 < (int)piVar4);
            return piVar4;
          }
        }
      }
      else if (piVar3 == (int *)0x771ad6a) {
        piVar5 = (int *)DAT_016c7b88[4];
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        if (piVar5 == (int *)DAT_016c7b88[0xb]) {
          piVar4 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*piVar2);
          if ((char)piVar4[8] == '\0') {
            piVar4 = (int *)piVar2[10];
            piVar4[*DAT_016c7b88 * 0xd] = piVar5[0x5f];
            return piVar4;
          }
          piVar3 = (int *)((piVar2[0xb] - piVar2[10]) / 0x34);
          iVar9 = 0;
          if (0 < (int)piVar3) {
            iVar8 = 0;
            do {
              *(int *)(iVar8 + piVar2[10]) = piVar5[0x5f];
              piVar4 = (int *)((piVar2[0xb] - piVar2[10]) / 0x34);
              iVar9 = iVar9 + 1;
              iVar8 = iVar8 + 0x34;
            } while (iVar9 < (int)piVar4);
            return piVar4;
          }
        }
        else if (piVar5 == (int *)DAT_016c7b88[0x15]) {
          iVar9 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x74e0069);
          if (iVar9 != 0) {
            uStack_28 = *(float *)(iVar9 + 0x168);
            fVar10 = FUN_00efc4c0((int)piVar5);
            piVar2[0x79] = (int)(float)(fVar10 * ((float10)*(float *)(iVar9 + 0x16c) -
                                                 (float10)uStack_28) + (float10)uStack_28);
          }
          iVar9 = FUN_00efc830(piVar4);
          piVar3 = (int *)0x0;
          if (iVar9 != 0) {
            uStack_28 = *(float *)(iVar9 + 0x128);
            fVar10 = FUN_00efc4c0((int)piVar5);
            piVar2[0x79] = (int)(float)(fVar10 * ((float10)*(float *)(iVar9 + 300) -
                                                 (float10)uStack_28) + (float10)uStack_28);
            return extraout_EAX;
          }
        }
        else {
          piVar3 = DAT_016c7b88;
          if (piVar5 == (int *)DAT_016c7b88[0x16]) {
            iVar9 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x74e0069);
            if (iVar9 != 0) {
              uStack_28 = *(float *)(iVar9 + 0x170);
              fVar10 = FUN_00efc4c0((int)piVar5);
              piVar2[8] = (int)(float)(fVar10 * ((float10)*(float *)(iVar9 + 0x174) -
                                                (float10)uStack_28) + (float10)uStack_28);
            }
            iVar9 = FUN_00efc830(piVar4);
            piVar3 = (int *)0x0;
            if (iVar9 != 0) {
              uStack_28 = *(float *)(iVar9 + 0x130);
              fVar10 = FUN_00efc4c0((int)piVar5);
              piVar2[8] = (int)(float)(fVar10 * ((float10)*(float *)(iVar9 + 0x134) -
                                                (float10)uStack_28) + (float10)uStack_28);
              return extraout_EAX_00;
            }
          }
        }
      }
    }
    else if (piVar3 == (int *)0x7abdd8d) {
      piVar3 = (int *)DAT_016c7b88[4];
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
      piVar2[4] = piVar3[0x66];
      piVar2[5] = piVar3[0x67];
      piVar2[6] = piVar3[0x68];
      piVar2[7] = piVar3[0x69];
      FUN_00f3da90(*(void **)(param_1 + 8),piVar2);
      bVar1 = FUN_00efeae0(&PTR_PTR_015ad328,(int)piVar4);
      piVar4 = (int *)FUN_00f3bbd0(piVar4,!bVar1);
      return piVar4;
    }
  }
  return piVar3;
}
#undef uStack_28
#undef afStack_20
#undef afStack_10
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02670 @ 0x00f02670 (SporeApp(V2).c:1750862) [ci_lift, regvars, stackref, vcall_this, vcall_this_var]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f02670_ghidra(int *param_1)
{
  undefined4 stack0xffffffec;
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBX;
  
  if (DAT_016c7aa4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(DAT_016c7aa4 + 0x18);
  }
  param_1[2] = iVar5;
  pcVar1 = *(code **)(*param_1 + 0x18);
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0;
  (*pcVar1)((void *)(param_1), 0);
  piVar6 = (int *)FUN_00f31fd0((undefined4 *)&stack0xffffffec);
  piVar2 = (int *)param_1[3];
  piVar3 = (int *)*piVar2;
  piVar4 = (int *)*piVar6;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *piVar2 = (int)piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2[1] = piVar6[1];
  piVar2[2] = piVar6[2];
  piVar2[3] = piVar6[3];
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f02700 @ 0x00f02700 (SporeApp(V2).c:1750909) [ci_lift, frame, vcall_this]
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
void FUN_00f02700_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  float *pfVar4;
  float *pfVar5;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = *(int **)(DAT_016c7b88 + 0xc);
  piVar1 = (int *)FUN_00b18e00(piVar2);
  FUN_00eebf80((int)piVar2);
  FUN_00efd8e0();
  piVar2 = (int *)FUN_0067dd10();
  pfVar4 = &local_20;
  pfVar5 = &local_4c;
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c4900(pvVar3,pfVar5,pfVar4);
  local_4c = local_4c + local_30;
  fStack_48 = fStack_2c + fStack_48;
  fStack_44 = fStack_28 + fStack_44;
  pvVar3 = (void *)FUN_00b3d350();
  pfVar4 = (float *)FUN_00b82110(pvVar3,&local_30,&local_4c,&local_20);
  fStack_58 = *pfVar4;
  fStack_54 = pfVar4[1];
  fStack_50 = pfVar4[2];
  if (((fStack_58 != DAT_016c7b98) || (fStack_54 != DAT_016c7b9c)) || (fStack_50 != DAT_016c7ba0)) {
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_3c = *pfVar4;
    fStack_38 = pfVar4[1];
    fStack_34 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    fStack_10 = *pfVar4;
    fStack_c = pfVar4[1];
    fStack_8 = pfVar4[2];
    fStack_4 = pfVar4[3];
    FUN_00698180(&local_20,&fStack_3c,&fStack_58);
    local_4c = fStack_8 * fStack_1c - fStack_c * fStack_18;
    fStack_48 = fStack_18 * fStack_10 - fStack_8 * local_20;
    fStack_44 = fStack_c * local_20 - fStack_1c * fStack_10;
    fStack_2c = fStack_14 * fStack_c + fStack_4 * fStack_1c + fStack_48;
    fStack_28 = fStack_14 * fStack_8 + fStack_4 * fStack_18 + fStack_44;
    local_30 = fStack_14 * fStack_10 + fStack_4 * local_20 + local_4c;
    fStack_40 = fStack_4 * fStack_14 -
                (fStack_8 * fStack_18 + fStack_c * fStack_1c + fStack_10 * local_20);
    fStack_24 = 1.0 / SQRT(fStack_28 * fStack_28 +
                           fStack_2c * fStack_2c + local_30 * local_30 + fStack_40 * fStack_40);
    local_30 = fStack_24 * local_30;
    fStack_2c = fStack_24 * fStack_2c;
    fStack_28 = fStack_24 * fStack_28;
    fStack_24 = fStack_40 * fStack_24;
    fStack_3c = fStack_58;
    fStack_38 = fStack_54;
    fStack_34 = fStack_50;
    fStack_10 = local_30;
    fStack_c = fStack_2c;
    fStack_8 = fStack_28;
    fStack_4 = fStack_24;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &fStack_3c);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_14);
  }
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016c7b88
#undef DAT_016c7b98
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00f02b00 @ 0x00f02b00 (SporeApp(V2).c:1750997) [code_label, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f02b00(int *param_1)
{
  extern uint LAB_00f02b76();
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x319) == '\0')) {
        return;
      }
    }
    if (*(int *)(DAT_016c7b88 + 0x10) == 0) {
      if (*(int *)(DAT_016c7b88 + 0xc) != 0) {
        FUN_00f02700();
        FUN_00eff0c0((int)param_1);
        return;
      }
      if (*(char *)((int)param_1 + 5) == '\0') goto LAB_00f02b76;
    }
    FUN_00f00f80(param_1);
  }
LAB_00f02b76: ;
  FUN_00eff0c0((int)param_1);
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02b80 @ 0x00f02b80 (SporeApp(V2).c:1751032)
undefined4 * FUN_00f02b80(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_0093a560(param_1 + 0x2c,4,'\0');
  FUN_0093a480(param_1 + 0x2c,0,'\0');
  return param_1;
}

// FUN_00f02c10 @ 0x00f02c10 (SporeApp(V2).c:1751067)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f02c10(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Simulator/ScearioMode/UI",0);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_016c7b88 = FUN_00f02b80(puVar1);
    return;
  }
  DAT_016c7b88 = (undefined4 *)0x0;
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02c50 @ 0x00f02c50 (SporeApp(V2).c:1751083) [vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f02c50(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x319) == '\0')) {
        return;
      }
    }
    if (*(int *)(DAT_016c7b88 + 0x10) != 0) {
      FUN_00f02160((int)param_1);
      FUN_00efd020(ghidra_p2f((void *)(param_1)));
      return;
    }
    if (*(int *)(DAT_016c7b88 + 0xc) != 0) {
      FUN_00f01c20();
    }
  }
  FUN_00efd020(ghidra_p2f((void *)(param_1)));
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02cd0 @ 0x00f02cd0 (SporeApp(V2).c:1751116) [ci_lift]
int * FUN_00f02cd0_ghidra(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = (int)&PTR_FUN_0148b700;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator/ScearioMode/UI",0);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_00f31fd0(puVar1);
    param_1[3] = iVar2;
    FUN_00f02670(param_1);
    return param_1;
  }
  param_1[3] = 0;
  FUN_00f02670(param_1);
  return param_1;
}

// FUN_00f02d30 @ 0x00f02d30 (SporeApp(V2).c:1751140) [vcall_this]
undefined4 * FUN_00f02d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_0148b700;
  if (piVar1 != (int *)0x0) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    FUN_00f47380((int)piVar1);
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f02d80 @ 0x00f02d80 (SporeApp(V2).c:1751162)
undefined4 * FUN_00f02d80(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00dfa400(this,param_1[1] - *param_1 >> 5);
  FUN_00f01140(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00f02dd0 @ 0x00f02dd0 (SporeApp(V2).c:1751176)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f02dd0(void)
{
  int iVar1;
  
  iVar1 = DAT_016c7b88;
  if (DAT_016c7b88 != 0) {
    FUN_00f01d60(DAT_016c7b88);
    FUN_00f47380(iVar1);
  }
  DAT_016c7b88 = 0;
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f02e00 @ 0x00f02e00 (SporeApp(V2).c:1751192) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
void FUN_00f02e00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if ((DAT_016c7b88 != (int *)0x0) &&
     (piVar1 = (int *)FUN_00eebf80(DAT_016c7b88[1]), piVar1 != (int *)0x0)) {
    piVar2 = FUN_00f3e8a0((void *)param_1[2],*piVar1);
    if (((int *)DAT_016c7b88[2] == (int *)0x0) ||
       ((piVar3 = (int *)(**(code **)(*(int *)DAT_016c7b88[2] + 0xc))(0x76c67df),
        piVar3 == (int *)0x0 || (piVar3 == (int *)DAT_016c7b88[10])))) {
      Scenario9_f45970(param_1[2]);
      FUN_00f02d80(auStack_14,DAT_016c7b88 + 0x23);
      (**(code **)(*param_1 + 0x20))((void *)(param_1), 0);
      FUN_00f42a00((void *)param_1[2],piVar1);
      if (DAT_015acb40 != '\0') {
        FUN_00eec940(&uStack_18,0);
      }
      FUN_00eef4b0(&uStack_18);
      FUN_00f414b0((void *)param_1[2]);
      Scenario9_f45a80(param_1[2]);
      if ((uStack_18 != 0) && (*(int *)(uStack_18 + -4) != 0)) {
        FUN_00f47380(uStack_18);
      }
    }
    else {
      uVar4 = FUN_00c68250(DAT_016c7b88 + 0xc,piVar3);
      if ((char)uVar4 != '\0') {
        Scenario9_f45970(param_1[2]);
        if ((char)piVar2[8] == '\0') {
          FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(*DAT_016c7b88 * 0x34 + 0x1c + piVar1[10]),
                       (undefined1 *)((int)&uStack_18 + 3));
          if (GHIDRA_PART(uchar, uStack_18, 3) != '\0') {
            *(undefined4 *)(*DAT_016c7b88 * 0x34 + 0x30 + piVar1[10]) = 2;
          }
        }
        else {
          iVar5 = 0;
          if (0 < (piVar1[0xb] - piVar1[10]) / 0x34) {
            iVar6 = 0;
            do {
              FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(iVar6 + 0x1c + piVar1[10]),
                           (undefined1 *)((int)&uStack_18 + 3));
              if (GHIDRA_PART(uchar, uStack_18, 3) != '\0') {
                *(undefined4 *)(iVar6 + 0x30 + piVar1[10]) = 2;
              }
              iVar5 = iVar5 + 1;
              iVar6 = iVar6 + 0x34;
            } while (iVar5 < (piVar1[0xb] - piVar1[10]) / 0x34);
          }
        }
        Scenario9_f45a80(param_1[2]);
        piVar1 = (int *)DAT_016c7b88[4];
        if ((piVar1 == (int *)DAT_016c7b88[2]) && (piVar1 != (int *)0x0)) {
          DAT_016c7b88[4] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar1 = (int *)DAT_016c7b88[2];
        if (piVar1 != (int *)0x0) {
          DAT_016c7b88[2] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
          return;
        }
      }
    }
  }
  return;
}
#undef uStack_18
#undef auStack_14
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f03010 @ 0x00f03010 (SporeApp(V2).c:1751270)
void FUN_00f03010(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  *param_1 = &PTR_FUN_0148b780;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00dfb850(*(uint *)(iVar1 + 0x28),*(uint *)(iVar1 + 0x2c));
    iVar2 = *(int *)(iVar1 + 0x28);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380(iVar1);
  }
  param_1[3] = 0;
  return;
}

// FUN_00f03080 @ 0x00f03080 (SporeApp(V2).c:1751296)
undefined4 * FUN_00f03080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f03010(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f030a0 @ 0x00f030a0 (SporeApp(V2).c:1751308) [frame, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f030a0(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  if ((DAT_016c7b88 != 0) &&
     (piVar2 = (int *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 4)), piVar2 != (int *)0x0)) {
    Scenario9_f45970(param_1[2]);
    iVar1 = DAT_016c7b88;
    puVar3 = (undefined4 *)(DAT_016c7b88 + 0x8c);
    FUN_00dfa400(&local_14,*(int *)(DAT_016c7b88 + 0x90) - *(int *)(DAT_016c7b88 + 0x8c) >> 5);
    FUN_00f01140(&local_18,(undefined4 *)*puVar3,*(undefined4 **)(iVar1 + 0x90),local_14);
    local_10 = local_18;
    FUN_00dfd3a0((void *)param_1[3],piVar2);
    (**(code **)(*param_1 + 0x20))((void *)(param_1), 0);
    FUN_00f42a00((void *)param_1[2],piVar2);
    if (DAT_015acb40 != '\0') {
      FUN_00eec940(&local_18,0);
    }
    FUN_00eef4b0(&local_18);
    FUN_00f414b0((void *)param_1[2]);
    Scenario9_f45a80(param_1[2]);
    if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
      FUN_00f47380(local_18);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f031a0 @ 0x00f031a0 (SporeApp(V2).c:1751344)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f031a0(int param_1)
{
  undefined4 *puVar1;
  
  if (DAT_016c7b88 != 0) {
    puVar1 = (undefined4 *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 4));
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfd3a0(*(void **)(param_1 + 0xc),puVar1);
    }
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f031d0 @ 0x00f031d0 (SporeApp(V2).c:1751360) [frame, vcall_this, vcall_this_dataflow]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f031d0(int *param_1)
{
  GHIDRA_FRAME(0x238);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
#define local_234 GHIDRA_FARR(int, [9], 0x234)
#define uStack_210 GHIDRA_FVAR(uint, 0x210)
#define uStack_20c GHIDRA_FVAR(uint, 0x20c)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  puVar2 = (undefined4 *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 4));
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00dfdfe0(local_234,puVar2);
    FUN_00f3c060();
    iVar3 = FUN_00f3cb30((void *)param_1[2],local_234);
    iVar1 = *param_1;
    uVar4 = FUN_00eec0d0(iVar3);
    (**(code **)(iVar1 + 0x20))((void *)(param_1), uVar4);
    if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
      FUN_00f47380(iStack_2c);
    }
    FUN_00dfb850(uStack_210,uStack_20c);
    if ((uStack_210 != 0) && (*(int *)(uStack_210 - 4) != 0)) {
      FUN_00f47380(uStack_210);
    }
    return;
  }
  FUN_00f3c060();
  return;
}
#undef local_234
#undef uStack_210
#undef uStack_20c
#undef iStack_2c
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f03290 @ 0x00f03290 (SporeApp(V2).c:1751395) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f03290_ghidra(int *param_1)
{
  undefined4 stack0xfffffdc8;
  int iVar1;
  undefined4 *puVar2;
  uint uStack_210;
  uint uStack_20c;
  int iStack_2c;
  
  if (DAT_016c7aa4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_016c7aa4 + 0x74);
  }
  param_1[2] = iVar1;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), 0);
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0;
  puVar2 = (undefined4 *)FUN_00f2aac0((undefined4 *)&stack0xfffffdc8);
  FUN_00dfd3a0((void *)param_1[3],puVar2);
  if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
    FUN_00f47380(iStack_2c);
  }
  FUN_00dfb850(uStack_210,uStack_20c);
  if ((uStack_210 != 0) && (*(int *)(uStack_210 - 4) != 0)) {
    FUN_00f47380(uStack_210);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f03320 @ 0x00f03320 (SporeApp(V2).c:1751429) [ci_lift, regvars]
#undef DAT_016c7aa4
#undef DAT_016c7b34
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b34 (*(undefined1 *)GIMG(0x16c7b34))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
uint FUN_00f03320_ghidra(int *param_1)
{
  void *this;
  bool bVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (*(char *)((int)param_1 + 5) == '\0') {
    if ((DAT_015acb40 != '\0') && (in_EAX = 0, *(int **)(DAT_016c7b88 + 4) != (int *)0x0)) {
      in_EAX = FUN_00f3bbd0(*(int **)(DAT_016c7b88 + 4),'\x01');
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  FUN_00eeff80(&DAT_016c7b34);
  piVar2 = (int *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 4));
  piVar3 = (int *)FUN_00eeca30((int)piVar2);
  piVar4 = (int *)FUN_00ae66d0(piVar3);
  if (piVar2 == (int *)0x0) {
    *(undefined1 *)((int)param_1 + 5) = 0;
    return (uint)piVar4 & 0xffffff00;
  }
  FUN_00f3da90((void *)param_1[2],piVar2);
  bVar1 = FUN_00efeae0(&PTR_PTR_015ad328,(int)piVar4);
  FUN_00f3bbd0(piVar4,!bVar1);
  if (*(char *)((int)piVar3 + 0x6e) != '\0') {
    FUN_00efcec0(*(int *)(DAT_016c7b88 + 4));
    FUN_00f031d0(param_1);
    uVar5 = FUN_00f401a0((void *)param_1[2]);
    *(undefined1 *)((int)param_1 + 5) = 0;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  Scenario9_f45a80(param_1[2]);
  FUN_00f427c0((void *)param_1[2]);
  this = *(void **)(DAT_016c7aa4 + 0x18);
  FUN_00f32880(this,piVar2);
  FUN_00f347e0((int)this);
  uVar5 = FUN_00f401a0((void *)param_1[2]);
  *(undefined1 *)((int)param_1 + 5) = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef DAT_016c7aa4
#undef DAT_016c7b34
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b34 (*(char *)GIMG(0x16c7b34))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f03440 @ 0x00f03440 (SporeApp(V2).c:1751476) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
void FUN_00f03440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define cStack_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = (int *)DAT_016c7b88[3];
  local_4 = param_1;
  FUN_00eebf80((int)piVar3);
  iVar1 = FUN_00b18e00(piVar3);
  iVar5 = 0;
  local_8 = iVar1;
  if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x74e0069), iVar2 != 0)) {
    *(undefined1 *)(iVar2 + 299) = 1;
    *(undefined1 *)(iVar2 + 0x128) = 0;
    (**(code **)(*(int *)(iVar2 + 0x34) + 0x3c))((void *)(iVar2 + 0x34), iVar2 + 0x44);
  }
  if (((int *)DAT_016c7b88[4] != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*(int *)DAT_016c7b88[4] + 0xc))(0x76c67df), piVar3 != (int *)0x0)
     ) {
    if (piVar3 == (int *)DAT_016c7b88[10]) {
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
    else {
      FUN_00c68190(DAT_016c7b88 + 0xc,(int)piVar3);
      piVar3 = (int *)FUN_00eebf80(DAT_016c7b88[1]);
      piVar4 = FUN_00f3e8a0((void *)param_1[2],*piVar3);
      if ((char)piVar4[8] == '\0') {
        FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(*DAT_016c7b88 * 0x34 + 0x1c + piVar3[10]),
                     &cStack_9);
        if (cStack_9 != '\0') {
          *(undefined4 *)(*DAT_016c7b88 * 0x34 + 0x30 + piVar3[10]) = 2;
        }
      }
      else if (0 < (piVar3[0xb] - piVar3[10]) / 0x34) {
        iVar2 = 0;
        do {
          FUN_00c688a0(DAT_016c7b88 + 0xc,(undefined4 *)(iVar2 + 0x1c + piVar3[10]),&cStack_9);
          if (cStack_9 != '\0') {
            *(undefined4 *)(iVar2 + 0x30 + piVar3[10]) = 2;
          }
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x34;
          iVar1 = local_8;
          param_1 = local_4;
        } while (iVar5 < (piVar3[0xb] - piVar3[10]) / 0x34);
      }
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x61,(uint *)0x62);
    }
  }
  if (iVar1 == 0) {
    if ((DAT_015acb40 != '\0') && ((int *)DAT_016c7b88[1] != (int *)0x0)) {
      FUN_00f3bbd0((int *)DAT_016c7b88[1],'\x01');
    }
  }
  else if (*(char *)(iVar1 + 0x6e) == '\0') {
    Scenario9_f45a80(param_1[2]);
    FUN_00f414b0((void *)param_1[2]);
  }
  else {
    FUN_00efcec0(DAT_016c7b88[3]);
    FUN_00f031d0(param_1);
    FUN_00f414b0((void *)param_1[2]);
  }
  piVar3 = (int *)FUN_00b3d240();
  iVar1 = DAT_016c7b88[4];
  iVar5 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  if ((iVar5 != iVar1) &&
     (piVar3 = (int *)FUN_00b18e00((int *)DAT_016c7b88[4]), piVar3 != (int *)0x0)) {
    iVar1 = FUN_00ae66d0(piVar3);
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0);
    if ((iVar1 == DAT_016c7b88[2]) && (piVar4 = (int *)DAT_016c7b88[2], piVar4 != (int *)0x0)) {
      DAT_016c7b88[2] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    iVar1 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffff7;
    }
  }
  piVar3 = (int *)DAT_016c7b88[3];
  if (piVar3 != (int *)0x0) {
    DAT_016c7b88[3] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)DAT_016c7b88[4];
  if (piVar3 == (int *)0x0) {
    return;
  }
  DAT_016c7b88[4] = 0;
                    // WARNING: Could not recover jumptable at 0x00f036db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return;
}
#undef cStack_9
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f036f0 @ 0x00f036f0 (SporeApp(V2).c:1751580) [ci_lift, code_label, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined1 FUN_00f036f0_ghidra(int *param_1)
{
  extern uint LAB_00f037a6();
  char cVar1;
  void *this;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_1;
  
  piVar3 = (int *)FUN_00eebf80(*(int *)(DAT_016c7b88 + 0xc));
  piVar4 = (int *)FUN_00b18e00(*(int **)(DAT_016c7b88 + 0xc));
  cVar1 = *(char *)((int)piVar4 + 0x6e);
  if (cVar1 != '\0') {
    FUN_00efcec0(*(int *)(DAT_016c7b88 + 0xc));
  }
  if ((*(char *)((int)param_1 + 6) == '\0') && (*(char *)((int)param_1 + 7) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (cVar1 == '\0') {
LAB_00f037a6: ;
    if (*(char *)((int)param_1 + 6) != '\0') {
      FUN_00eef7d0(piVar3);
    }
    uVar5 = FUN_00f3ff70((void *)param_1[2],piVar3);
    if ((char)uVar5 == '\0') {
      piVar3[0x89] = piVar3[0x89] | 2;
    }
    else {
      piVar3[0x89] = piVar3[0x89] & 0xfffffffd;
    }
    if ((cVar1 == '\0') || (*(char *)(DAT_016c7b88 + 0xa4) == '\0')) {
      FUN_00f414b0((void *)param_1[2]);
    }
    else {
      FUN_00f40370((uint *)param_1[2]);
    }
    FUN_00f401a0((void *)param_1[2]);
    Scenario9_f45a80(param_1[2]);
    FUN_00f427c0((void *)param_1[2]);
    FUN_00efebb0(param_1,piVar3);
    iVar6 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x74e0069);
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 299) = 1;
      *(undefined1 *)(iVar6 + 0x128) = 0;
      (**(code **)(*(int *)(iVar6 + 0x34) + 0x3c))((void *)(iVar6 + 0x34), iVar6 + 0x44);
    }
    this = *(void **)(DAT_016c7aa4 + 0x18);
    FUN_00f32880(this,piVar3);
    FUN_00f347e0((int)this);
  }
  else {
    if (bVar2) {
      FUN_00f42a00((void *)param_1[2],piVar3);
      FUN_00f414b0((void *)param_1[2]);
      FUN_00f3c0b0();
      (**(code **)(*param_1 + 0x20))((void *)(param_1), 0);
      Obj4e90_f(*(int *)(DAT_016c7aa4 + 0x14));
      local_1 = 1;
      goto LAB_00f03864;
    }
    if (*(char *)(DAT_016c7b88 + 0xa4) != '\0') goto LAB_00f037a6;
    FUN_00f031d0(param_1);
  }
  local_1 = 0;
LAB_00f03864: ;
  piVar3 = *(int **)(DAT_016c7b88 + 0xc);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0xc) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return local_1;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f039a0 @ 0x00f039a0 (SporeApp(V2).c:1751661) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00f039a0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar2,uVar7);
  uVar7 = 0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar2,uVar7);
  piVar3 = *(int **)(DAT_016c7b88 + 8);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 8) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(DAT_016c7b88 + 4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x10);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0xc);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0xc) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00f02670((int *)&DAT_016c7c08);
  FUN_00f03290((int *)&PTR_PTR_015ad328);
  FUN_00eef4b0((undefined4 *)(DAT_016c7b88 + 0x8c));
  piVar3 = *(int **)(DAT_016c7b88 + 0x24);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x24);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x24) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x18);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x18);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x18) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x1c);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x1c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x1c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x20);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x20);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x20) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x14);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x14);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x14) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x28);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x28);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x28) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x2c);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x2c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x2c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00c68840(DAT_016c7b88 + 0x30);
  piVar3 = *(int **)(DAT_016c7b88 + 0x5c);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x5c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x5c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x60);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x60);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x60) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x54);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x54);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x54) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)(DAT_016c7b88 + 0x58);
  if (piVar3 != (int *)0x0) {
    pvVar2 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar2,piVar3);
    piVar3 = *(int **)(DAT_016c7b88 + 0x58);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(DAT_016c7b88 + 0x58) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (param_1 == '\0') {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed), iVar4 != 0)) {
      iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
      puVar5 = (undefined4 *)FUN_00b10260(iVar4);
      *(undefined4 *)(iVar1 + 0x2c30) = *puVar5;
      *(undefined4 *)(iVar1 + 0x2c34) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x2c38) = puVar5[2];
      iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
      puVar5 = (undefined4 *)FUN_00644a70(iVar4);
      *(undefined4 *)(iVar1 + 0x2c3c) = *puVar5;
      *(undefined4 *)(iVar1 + 0x2c40) = puVar5[1];
      *(undefined4 *)(iVar1 + 0x2c44) = puVar5[2];
      *(undefined4 *)(iVar1 + 0x2c48) = puVar5[3];
      iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
      fVar6 = FUN_00c37540(iVar4);
      *(float *)(iVar1 + 0x2c4c) = (float)fVar6;
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00f03d20 @ 0x00f03d20 (SporeApp(V2).c:1751838)
void FUN_00f03d20(int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  FUN_00809db0(iVar1,(undefined4 *)&DAT_015ad45c);
  *(undefined4 *)(param_1 + 0x28) = 2;
  return;
}

// FUN_00f03d50 @ 0x00f03d50 (SporeApp(V2).c:1751856)
void FUN_00f03d50(int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  FUN_00809db0(iVar1,(undefined4 *)&DAT_015ad468);
  *(undefined4 *)(param_1 + 0x28) = 4;
  return;
}

// FUN_00f03d80 @ 0x00f03d80 (SporeApp(V2).c:1751874) [vcall_this]
void FUN_00f03d80(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 0xc))((void *)(*(int *)(param_1 + 0xcc)), 0);
    piVar1 = *(int **)(param_1 + 0xcc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),
                 *(uint *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  return;
}

// FUN_00f03de0 @ 0x00f03de0 (SporeApp(V2).c:1751898)
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_00f03de0(int param_1)
{
  *(undefined4 *)(DAT_015f7cf4 + 0x18) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(DAT_015f7cf4 + 0x1c) = *(undefined4 *)(param_1 + 100);
  FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_015ad450);
  *(undefined4 *)(param_1 + 0x28) = 1;
  return;
}
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_00f03e20 @ 0x00f03e20 (SporeApp(V2).c:1751910) [vcall_this]
void FUN_00f03e20(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5b5ef50,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  return;
}

// FUN_00f03e40 @ 0x00f03e40 (SporeApp(V2).c:1751922) [vcall_this]
void FUN_00f03e40(int param_1)
{
  bool bVar1;
  
  bVar1 = *(char *)(param_1 + 0x79) == '\0';
  *(bool *)(param_1 + 0x79) = bVar1;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))((void *)(*(int *)(param_1 + 0x30)), 1,bVar1);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x7c))((void *)(*(int *)(param_1 + 0x34)), 1,!bVar1);
  FUN_00804f50('\x01');
  return;
}

// FUN_00f03e90 @ 0x00f03e90 (SporeApp(V2).c:1751937) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00f03e90_ghidra(int param_1)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5baefc8,'\x01');
  FUN_00806e40(piVar3,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5652348,'\x01');
  FUN_00806e40(piVar3,1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5b5bd80,'\x01');
  FUN_00806e40(piVar4,1);
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x70))((void *)(piVar4), *pfVar5 - (pfVar6[2] - *pfVar6),pfVar6[1]);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5650568,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5665f58,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  iVar1 = *piVar3;
  bVar2 = FUN_0063b890();
  (**(code **)(iVar1 + 0x34))(4,!bVar2);
  *(undefined4 *)(param_1 + 0x28) = 3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f03fa0 @ 0x00f03fa0 (SporeApp(V2).c:1751976) [vcall_this]
void FUN_00f03fa0(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5650568,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  return;
}

// FUN_00f03fc0 @ 0x00f03fc0 (SporeApp(V2).c:1751988) [vcall_this]
void FUN_00f03fc0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x3f67620,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  return;
}

// FUN_00f03ff0 @ 0x00f03ff0 (SporeApp(V2).c:1752000) [ci_lift, frame, regvars, vcall_this]
bool FUN_00f03ff0_ghidra(void *this, uint param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *unaff_retaddr;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  bVar4 = param_1 < (uint)(*(int *)((int)this + 0xd4) - *(int *)((int)this + 0xd0) >> 2);
  if (bVar4) {
    if (param_3 == '\0') {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0xd0) + param_1 * 4);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0xe4) + param_1 * 4);
    }
    uVar1 = *puVar3;
    piVar2 = (int *)FUN_0067dd60();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_c,uVar1);
    *unaff_retaddr = *puVar3;
    unaff_retaddr[1] = puVar3[1];
    unaff_retaddr[2] = puVar3[2];
  }
  return bVar4;
}
#undef local_c

// FUN_00f04060 @ 0x00f04060 (SporeApp(V2).c:1752030)
int FUN_00f04060(int param_1)
{
  return *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2;
}

// FUN_00f04070 @ 0x00f04070 (SporeApp(V2).c:1752038) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f04070(void *this, uint param_1)
{
  int *piVar1;
  
  if (((char)param_1 == '\0') ||
     (param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1),
     0x31 < (uint)(*(int *)((int)this + 0xd4) - *(int *)((int)this + 0xd0) >> 2))) {
    param_1 = param_1 & 0xffffff00;
  }
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0xf0))((void *)(*(int *)((int)this + 0x38)), 0x78d57d8,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    }
  }
  if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
    Obj4f00_f(*(void **)(DAT_016c7aa4 + 0x14),param_1);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f040e0 @ 0x00f040e0 (SporeApp(V2).c:1752062) [ci_lift, frame, regvars, vcall_this]
void FUN_00f040e0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x5650498,'\x01');
  puVar2 = FUN_0093c6d0(&local_10,param_1);
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

// FUN_00f04140 @ 0x00f04140 (SporeApp(V2).c:1752082) [ci_lift, frame, regvars, vcall_this]
void FUN_00f04140_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x5650500,'\x01');
  puVar2 = FUN_0093c6d0(&local_10,param_1);
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

// FUN_00f041a0 @ 0x00f041a0 (SporeApp(V2).c:1752102) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f041a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_EBX;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define aiStack_38 GHIDRA_FARR(int, [3], 0x38)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define aiStack_24 GHIDRA_FARR(int, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  piVar2 = (int *)FUN_00607a60();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  EA_ConvertToString16(aiStack_38,(LPCWSTR)*puVar3,0xffffffff);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x4581d50,'\x01');
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), aiStack_38[0]);
  FUN_006b5060(auStack_2c);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x45adfc8,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x5b5b8c4);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x45ae078,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad62f);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x45ae090,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad634);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x45ae0c0,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad63a);
    iVar1 = *piVar2;
    uVar4 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  SP_cString_cString_df0910(auStack_18,0x7518573e,0x56bcdca);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x4581d90,'\x01');
  iVar1 = *piVar2;
  uVar4 = SP_cString_c_str((int)auStack_18);
  (**(code **)(iVar1 + 0x80))(uVar4);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x3ffb8cc,'\x01');
  if (piVar2 != (int *)0x0) {
    unaff_EBX = 0x2f7d0004;
    FUN_00807bb0(piVar2,(float *)&stack0xffffffb4,0);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x3f67620,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  SP_cString_cString(aiStack_24);
  SP_cString_cString(aiStack_38);
  if ((2 < (int)(iStack_40 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return;
}
#undef iStack_40
#undef aiStack_38
#undef auStack_2c
#undef aiStack_24
#undef auStack_18

// FUN_00f043d0 @ 0x00f043d0 (SporeApp(V2).c:1752172) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_00f043d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_14[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_015ad36c,0x811c9dc5,1);
  ppiVar4 = local_14;
  uVar6 = 0x11ac192;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (ppiVar4 == (int **)0x0) {
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,0);
  }
  else {
    uVar5 = 0x5664bf5;
    ppiVar7 = ppiVar4;
    FUN_006a13b0((int *)ppiVar4,0x5664bf5,param_1 + 0x8c,uVar2,uVar6);
    local_14[0] = (int *)&DAT_01667bad;
    uVar6 = FUN_006a13b0((int *)ppiVar7,0x5664bf6,&stack0xffffffe4,ppiVar4,uVar5);
    ppiVar4 = ppiVar7;
    if ((char)uVar6 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x9c));
      ppiVar4 = ppiVar7;
    }
    if (1 < (int)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_14

// FUN_00f044d0 @ 0x00f044d0 (SporeApp(V2).c:1752222) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f044d0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  char cVar5;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),-1,'\x01');
  piVar3 = (int *)WindowManager();
  cVar1 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
  if (cVar1 != '\0') {
    FUN_00809c50(piVar2,0);
    iVar4 = FUN_00b3d380();
    FUN_00b32250(iVar4);
  }
  cVar5 = '\x01';
  cVar1 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar5);
  *(undefined4 *)(param_1 + 0x28) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f04530 @ 0x00f04530 (SporeApp(V2).c:1752250) [vcall_this]
int FUN_00f04530(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = (-(uint)(param_1 != '\0') & 0x80) + 0x80;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_FUN_0148b82c;
    piVar1[4] = 0;
    piVar1[5] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)SP_Poly2_Poly2(puVar2);
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
  }
  piVar3 = (int *)SP_Renderer();
  iVar4 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  if (0 < iVar4) {
    do {
      piVar3 = (int *)SP_Renderer();
      puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x70))((void *)(piVar3), iVar5);
      if ((uint)puVar2[1] < 0x1a) {
        FUN_00760fd0(this,(int *)*puVar2,puVar2[1],puVar2[2]);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  piVar3 = (int *)FUN_0067dd60();
  iVar4 = 0x15;
  iVar5 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3), iVar6,iVar6,1,0x208,0x15,8);
  piVar1[2] = 0;
  piVar1[3] = iVar6;
  piVar1[6] = iVar4;
  piVar3 = (int *)piVar1[4];
  if (this != piVar3) {
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
    piVar1[4] = (int)this;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar6 = piVar1[5];
  if (iVar5 != iVar6) {
    if (iVar5 != 0) {
      LOCK();
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
      UNLOCK();
    }
    piVar1[5] = iVar5;
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 8);
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar6 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar6 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  piVar3 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), piVar1);
  if (this != (int *)0x0) {
    (**(code **)(*this + 4))((void *)(this));
  }
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return iVar5;
}

// FUN_00f046e0 @ 0x00f046e0 (SporeApp(V2).c:1752352) [vcall_this]
undefined4 * FUN_00f046e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x14) != 0) {
    piVar2 = (int *)(*(int *)((int)this + 0x14) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f04740 @ 0x00f04740 (SporeApp(V2).c:1752390)
undefined4 * FUN_00f04740(undefined4 *param_1)
{
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_FUN_013ec458;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0148b85c;
  param_1[1] = &PTR_pfnAPC_010829f0_0148b850;
  param_1[2] = &PTR_LAB_0148b848;
  param_1[3] = &PTR_LAB_0148b838;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0x41700000;
  param_1[0xf] = 0x140;
  param_1[0x10] = 0xf0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0x14) = 1;
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &DAT_01667bae;
  param_1[0x1b] = &DAT_01667bae;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &DAT_01667bad;
  param_1[0x23] = &_Src_01667bac;
  param_1[0x24] = &_Src_01667bac;
  param_1[0x25] = &DAT_01667bad;
  param_1[0x27] = &_Src_01667bac;
  param_1[0x28] = &_Src_01667bac;
  param_1[0x29] = &DAT_01667bad;
  param_1[0x2d] = &DAT_01667bae;
  param_1[0x2b] = &_Src_01667bac;
  param_1[0x2c] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((int)param_1 + 0xbd) = 0;
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined1 *)((int)param_1 + 0xbf) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0xc3) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 1;
  FUN_0093a560(param_1 + 0x40,4,'\0');
  FUN_0093a480(param_1 + 0x40,0,'\0');
  return param_1;
}

// FUN_00f04910 @ 0x00f04910 (SporeApp(V2).c:1752467) [ci_lift, vcall_unknown_this]
void FUN_00f04910_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_LAB_0148b85c;
  param_1[1] = &PTR_pfnAPC_010829f0_0148b850;
  param_1[2] = &PTR_LAB_0148b848;
  param_1[3] = &PTR_LAB_0148b838;
  FUN_0070f520((int *)param_1[0x39],(int *)param_1[0x3a]);
  iVar1 = param_1[0x39];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0070f520((int *)param_1[0x34],(int *)param_1[0x35]);
  iVar1 = param_1[0x34];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  iVar1 = param_1[0x2b];
  if ((2 < (int)(param_1[0x2d] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x27];
  if ((1 < param_1[0x29] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x23];
  if ((1 < param_1[0x25] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1f];
  if ((1 < param_1[0x21] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x19];
  if ((2 < (int)(param_1[0x1b] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x15];
  if ((2 < (int)(param_1[0x17] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    FUN_00571db0(piVar2,param_1[6],param_1[7],param_1[8],param_1[9]);
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f04ad0 @ 0x00f04ad0 (SporeApp(V2).c:1752539) [vcall_this]
#undef DAT_015f7cf4
#undef DAT_016c7aa4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f04ad0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00f044d0(param_1);
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_015f7cf4);
  piVar1 = DAT_015f7cf4;
  if (DAT_015f7cf4 != (int *)0x0) {
    DAT_015f7cf4 = (int *)0x0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  iVar2 = param_1;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x108))((void *)(*(int *)(param_1 + 0x38)), param_1);
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),-1,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
  FUN_00811ad0(*(void **)(param_1 + 0x2c),'\x01');
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),
                   (uint)(*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2) < 0x32);
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0xf0))((void *)(*(int *)(param_1 + 0x38)), 0x78d57d8,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,uVar3);
    }
  }
  if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
    Obj4f00_f(*(void **)(DAT_016c7aa4 + 0x14),uVar3);
  }
  return;
}
#undef DAT_015f7cf4
#undef DAT_016c7aa4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f04bd0 @ 0x00f04bd0 (SporeApp(V2).c:1752586) [ci_lift, vcall_this]
void FUN_00f04bd0_ghidra(int param_1)
{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0x6f89c68e);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067cb10();
  psVar4 = (short *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  sVar1 = *psVar4;
  psVar5 = psVar4;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650((void *)(param_1 + 0x54),psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
  piVar2 = (int *)FUN_006b1f90();
  psVar4 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  sVar1 = *psVar4;
  psVar5 = psVar4;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650((void *)(param_1 + 100),psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)(param_1 + 0x79) = 1;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))((void *)(*(int *)(param_1 + 0x30)), 1,1);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x7c))((void *)(*(int *)(param_1 + 0x34)), 1,0);
  FUN_00804f50('\x01');
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}

// FUN_00f04cf0 @ 0x00f04cf0 (SporeApp(V2).c:1752638)
undefined4 * FUN_00f04cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f04910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f04d10 @ 0x00f04d10 (SporeApp(V2).c:1752650) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f04d10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern short sRam40464112;
  extern short sRam784e37c6;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe8;
  undefined4 stack0xfffffff0;
  void *this;
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EBX;
  void *unaff_retaddr;
  undefined4 *puVar9;
  uint uVar10;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
  
  piStack_20 = (int *)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Simulator/cPlayModeTokenTranslator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_006345b0(puVar4);
  }
  piVar6 = DAT_015f7cf4;
  if (piVar5 != DAT_015f7cf4) {
    if (piVar5 != (int *)0x0) {
      piStack_20 = (int *)0xf04d58;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    DAT_015f7cf4 = piVar5;
    if (piVar6 != (int *)0x0) {
      piStack_20 = (int *)0xf04d6b;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  piStack_20 = (int *)0xf04d70;
  piVar5 = (int *)FUN_0067de40();
  piStack_20 = (int *)0xf04d79;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  piStack_20 = DAT_015f7cf4;
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUILayout",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar6 = (int *)param_1[0xb];
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    param_1[0xb] = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  cSPUILayout_Init((void *)param_1[0xb],(int *)&stack0xfffffff0,'\0',0x5b598fa);
  this = (void *)param_1[0xb];
  uVar10 = 0x5b598fa;
  cVar3 = '\x01';
  piVar5 = cSPUILayout_FindWindowByID(unaff_retaddr,-1,'\x01');
  FUN_008121b0(this,piVar5,cVar3,uVar10);
  piVar6 = cSPUILayout_FindWindowByID(unaff_retaddr,0x7916468,'\x01');
  piVar5 = (int *)param_1[0xe];
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0xe] = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(*(int *)param_1[0xe] + 0x104))();
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0xb],-1,'\x01');
  puVar4 = param_1;
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5));
  piVar6 = cSPUILayout_FindWindowByID(unaff_retaddr,0x78ec978,'\x01');
  piVar5 = (int *)param_1[0xc];
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0xc] = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(unaff_retaddr,0x78d57d0,'\x01');
  piVar5 = (int *)param_1[0xd];
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0xd] = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    puVar9 = (undefined4 *)0x456f974;
    cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
    if ((cVar3 != '\0') && (sRam784e37c6 == 0xd)) {
      puVar7 = FUN_0041ea70((undefined4 *)0x784e37b4);
      param_1[0x12] = *puVar7;
    }
    puVar7 = (undefined4 *)0x456f975;
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 10)) {
      puVar8 = FUN_0041ea00(unaff_EBX);
      param_1[0xf] = *puVar8;
    }
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x456f976,&stack0xffffffe8);
    if ((cVar3 != '\0') && (*(short *)((int)piStack_20 + 0x12) == 10)) {
      puVar8 = FUN_0041ea00(piStack_20);
      param_1[0x10] = *puVar8;
    }
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x456f977,&piStack_20);
    if ((cVar3 != '\0') && (*(short *)((int)puVar4 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar4);
      param_1[0x11] = *puVar4;
    }
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x456f978,&stack0xffffffd8);
    if ((cVar3 != '\0') && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar9);
      param_1[0x13] = *puVar4;
    }
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x456f979,&stack0xffffffd0);
    if ((cVar3 != '\0') && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(puVar7);
      *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)puVar4;
    }
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x456f97a,&stack0xffffffc8);
    if ((cVar3 != '\0') && (sRam40464112 == 1)) {
      puVar4 = FUN_0041e920((undefined4 *)0x40464100);
      *(undefined1 *)((int)param_1 + 0x51) = *(undefined1 *)puVar4;
    }
  }
  FUN_00f043d0((int)param_1);
  FUN_00f040e0(param_1,param_1 + 0x23);
  FUN_00f04140(param_1,param_1 + 0x27);
  FUN_0063b890();
  piVar5 = cSPUILayout_FindWindowByID((void *)param_1[0xb],0x5665f58,'\x01');
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  }
  (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
  piVar5 = (int *)FUN_0067cb10();
  cVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  if (cVar3 != '\0') {
    FUN_00f04bd0((int)param_1);
  }
  iVar1 = param_1[0x35];
  iVar2 = param_1[0x34];
  if ((int *)param_1[0xe] != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)param_1[0xe] + 0xf0))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
  }
  if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
    Obj4f00_f(*(void **)(DAT_016c7aa4 + 0x14),
                 CONCAT31(0x784e37,(uint)(iVar1 - iVar2 >> 2) < 0x32));
  }
  return;
}
#undef piStack_20
#undef DAT_015f7cf4
#undef DAT_015fd918
#undef DAT_016c7aa4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f05110 @ 0x00f05110 (SporeApp(V2).c:1752828) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00f05110_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined *puVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  short *psVar12;
  float unaff_EBP;
  bool bVar13;
  float fVar14;
  undefined2 *puVar15;
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined2 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined2 *, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define local_44 GHIDRA_FVAR(short *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  local_98 = param_1;
  SP_cString_cString_df0910(local_14,0x7518573e,0x5e501eb);
  local_7c = &DAT_01667bae;
  local_4c = &DAT_01667bae;
  local_2c = &DAT_01667bae;
  local_84 = &_Src_01667bac;
  local_80 = (undefined2 *)&_Src_01667bac;
  local_54 = &_Src_01667bac;
  local_50 = (undefined2 *)&_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  bVar13 = true;
  psVar6 = (short *)SP_cString_c_str((int)local_14);
  sVar4 = *psVar6;
  psVar12 = psVar6;
  while (sVar4 != 0) {
    psVar12 = psVar12 + 1;
    sVar4 = *psVar12;
  }
  FUN_00423650(&local_84,psVar6,psVar6 + ((int)psVar12 - (int)psVar6 >> 1));
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5e51108,'\x01');
  piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5daa660,'\x01');
  local_44 = (short *)0x0;
  local_40 = 0;
  local_3c = 0;
  FUN_00579a90(&local_44,L"<youtubeicon>");
  iVar9 = eastl_allocator_find_da5480(&local_84,local_44,0);
  puVar15 = local_80;
  if (iVar9 != -1) {
    FUN_00423650(&local_54,local_84,local_80);
    WString_Erase(&local_84,iVar9,(int)puVar15 - (int)local_84 >> 1);
    WString_Erase(&local_54,0,(local_40 - (int)local_44 >> 1) + iVar9);
    bVar13 = ((int)local_80 - (int)local_84 & 0xfffffffeU) == 0;
    if (bVar13) {
      FUN_00423650(&local_34,local_54,local_50);
      param_1 = local_98;
    }
    else {
      FUN_00423650(&local_34,local_84,local_80);
      param_1 = local_98;
    }
  }
  puVar5 = local_34;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x80))((void *)(piVar8), local_34);
    FUN_00806e40(piVar8,0);
  }
  if (bVar13) {
    pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar14 = *pfVar10;
    iVar9 = *piVar8;
  }
  else {
    pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fStack_94 = *pfVar10;
    fStack_90 = pfVar10[1];
    fStack_8c = pfVar10[2];
    fStack_88 = pfVar10[3];
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fStack_20 = pfVar10[1];
    fStack_1c = (pfVar10[2] - *pfVar10) + fStack_94;
    fStack_18 = (pfVar10[3] - fStack_20) + fStack_20;
    fStack_24 = fStack_94;
    (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &fStack_24);
    iVar9 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fVar14 = *(float *)(iVar9 + 8) + 3.0;
    fStack_90 = (fStack_90 - local_98) + fVar14;
    fStack_8c = (fStack_8c - fStack_94) + fStack_94;
    local_98 = fVar14;
    (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &local_98);
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fVar14 = *pfVar10;
    iVar9 = *piVar7;
  }
  iVar9 = (**(code **)(iVar9 + 0x38))();
  fVar1 = *(float *)(iVar9 + 8);
  piVar11 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5ef50,'\x01');
  pfVar10 = (float *)(**(code **)(*piVar11 + 0x38))((void *)(piVar11));
  fVar2 = pfVar10[2];
  fVar3 = *pfVar10;
  pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
  local_7c = (undefined2 *)ghidra_f2p(*pfVar10);
  fStack_78 = pfVar10[1];
  fStack_74 = pfVar10[2];
  fStack_70 = pfVar10[3];
  pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
  fStack_6c = *pfVar10;
  fStack_68 = pfVar10[1];
  fStack_64 = pfVar10[2];
  fStack_60 = pfVar10[3];
  puVar15 = (undefined2 *)ghidra_f2p((ghidra_p2f((void *)(local_7c)) - ((fVar1 + fVar14) * 0.5 - (fVar2 - fVar3) * 0.5)));
  fStack_74 = (fStack_74 - ghidra_p2f((void *)(local_7c))) + ghidra_p2f((void *)(puVar15));
  fStack_70 = (fStack_70 - fStack_78) + fStack_78;
  local_7c = puVar15;
  (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &local_7c);
  fStack_68 = (fStack_68 - fStack_70) + (fStack_70 - unaff_EBP);
  fStack_64 = (fStack_64 - fStack_6c) + fStack_6c;
  fStack_70 = fStack_70 - unaff_EBP;
  (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &fStack_70);
  if ((2 < (int)((int)local_4c - (int)local_54 & 0xfffffffeU)) && (local_54 != (undefined *)0x0)) {
    FUN_00f47380((int)local_54);
  }
  if ((2 < (int)(local_3c - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar5);
  }
  if ((2 < (int)(iStack_5c - (int)fStack_64 & 0xfffffffeU)) && (fStack_64 != 0.0)) {
    FUN_00f47380((int)fStack_64);
  }
  if ((2 < (int)((int)fStack_8c - (int)fStack_94 & 0xfffffffeU)) && (fStack_94 != 0.0)) {
    FUN_00f47380((int)fStack_94);
  }
  SP_cString_cString((int *)&fStack_24);
  return;
}
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef iStack_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14

// FUN_00f055c0 @ 0x00f055c0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (*pcRam3314c497)(0x5664bf6,local_28); */
void FUN_00f055c0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00f055c0_ghidra");
}
#if 0
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *unaff_EDI;
  byte *pbVar4;
  int **ppiStack_38;
  int *local_28 [2];
  byte abStack_20 [8];
  ushort uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  local_28[0] = (int *)0x0;
  ppiStack_38 = (int **)0xf055d3;
  piVar1 = (int *)PropertyManager();
  piVar3 = local_28[0];
  if (local_28[0] != (int *)0x0) {
    local_28[0] = (int *)0x0;
    ppiStack_38 = (int **)0xf055e8;
    (**(code **)(*piVar3 + 4))();
  }
  ppiStack_38 = local_28;
  (**(code **)(*piVar1 + 0x2c))();
  if (unaff_EDI == (int *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cPropertyList",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006a1c40(puVar2);
    }
    if ((piVar3 != (int *)0x0) && (unaff_EDI = piVar3, piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)();
    }
    unaff_EDI[2] = 0x3a39cb0d;
    unaff_EDI[3] = (int)&DAT_00b1b104;
    unaff_EDI[4] = 0x11ac192;
  }
  uStack_10 = 0;
  uStack_e = 0;
  FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 0x8c),0x10,1);
  pbVar4 = abStack_20;
  (**(code **)(*unaff_EDI + 0x14))(0x5664bf5);
  if ((uStack_18 & 4) != 0) {
    FUN_0093db80(local_28,'\0');
  }
  ppiStack_38 = (int **)&_Src_01667bac;
  FUN_0060bcf0((int *)(param_1 + 0x9c),&ppiStack_38);
  uStack_18 = 0;
  uStack_16 = 0;
  FUN_0093dd80(local_28,0x12,9,&ppiStack_38,0x10,1);
  (*pcRam3314c497)(0x5664bf6,local_28);
  if ((abStack_20[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffd0,'\0');
  }
  piVar3 = (int *)FUN_006b1f90();
  if (piVar3 != (int *)0x0) {
    FUN_006b4010((int)pbVar4,(short *)PTR_u_ytlogin_015ad36c,piVar3);
  }
  if (1 < (int)((int)ppiStack_38 + -0x3a39cb0d)) {
    FUN_00f47380(0x3a39cb0d);
  }
  if (pbVar4 != (byte *)0x0) {
    (**(code **)(*(int *)pbVar4 + 4))();
  }
  return;
#endif

// FUN_00f05790 @ 0x00f05790 (SporeApp(V2).c:1753071) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00f05790_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x70);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  void *this;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float unaff_EDI;
  char cVar11;
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [4], 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_50 GHIDRA_FARR(int, [5], 0x50)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [4], 0x24)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  *(undefined4 *)(DAT_015f7cf4 + 0x18) = *(undefined4 *)((int)param_1 + 0x54);
  bVar3 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar3) {
    local_58 = &DAT_01667bae;
    local_68 = &DAT_01667bae;
    local_60 = &_Src_01667bac;
    local_5c = &_Src_01667bac;
    local_70 = &_Src_01667bac;
    local_6c = &_Src_01667bac;
    SP_cString_cString_df0910(&local_28,0x19f76d11,0x5ca8d97);
    SP_cString_cString_df0910(local_3c,0x19f76d11,0x5ca8d98);
    SP_cString_c_str((int)local_3c);
    SP_cString_c_str((int)&local_28);
    FUN_0041e050(&local_60,L" %s%s");
    *(undefined **)(DAT_015f7cf4 + 0x1c) = local_60;
    SP_cString_cString_df0910(local_50,0x19f76d11,0x61b68c1);
    SP_cString_c_str((int)local_50);
    FUN_0041e050(&local_70,&DAT_013fe12c);
    *(undefined **)(DAT_015f7cf4 + 0x58) = local_70;
    SP_cString_cString(local_50);
    SP_cString_cString(local_3c);
    SP_cString_cString(&local_28);
    if ((2 < (int)((int)local_68 - (int)local_70 & 0xfffffffeU)) && (local_70 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_70);
    }
    if ((2 < (int)((int)local_58 - (int)local_60 & 0xfffffffeU)) && (local_60 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_60);
    }
  }
  else {
    *(undefined4 *)(DAT_015f7cf4 + 0x1c) = *(undefined4 *)((int)param_1 + 100);
    *(undefined2 **)(DAT_015f7cf4 + 0x58) = &DAT_013ec468;
  }
  cVar11 = '\x01';
  cVar4 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar4,cVar11);
  SP_cString_cString_df0910(local_14,0x7518573e,0x54c1e63);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5f5c8,'\x01');
  iVar10 = *piVar5;
  uVar6 = SP_cString_c_str((int)local_14);
  (**(code **)(iVar10 + 0x80))(uVar6);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5ef51,'\x01');
  if (piVar5 != (int *)0x0) {
    FUN_00806e40(piVar5,1);
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5ef52,'\x01');
    if (piVar7 != (int *)0x0) {
      FUN_00806e40(piVar7,0);
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      fVar1 = pfVar8[2];
      fVar2 = *pfVar8;
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      (**(code **)(*piVar7 + 0x70))((void *)(piVar7), *pfVar9 - (fVar1 - fVar2),pfVar8[1]);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5ef53,'\x01');
      if (piVar5 != (int *)0x0) {
        FUN_00806e40(piVar5,0);
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
        FUN_00634b60(auStack_64,pfVar9,pfVar8);
      }
    }
  }
  FUN_00f05110(param_1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),0x5b5ef50,'\x01');
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  if (0.0 < unaff_EDI) {
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x74))((void *)(piVar5), (pfVar8[2] - *pfVar8) + unaff_EDI,pfVar8[3] - pfVar8[1]);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x2c),-1,'\x01');
  piVar7 = (int *)WindowManager();
  cVar4 = (**(code **)(*piVar7 + 0x80))((void *)(piVar7), piVar5);
  if (cVar4 == '\0') {
    FUN_008099a0(piVar5,0,'\0');
    iVar10 = FUN_00b3d380();
    FUN_00b32220(iVar10);
  }
  *(undefined4 *)((int)param_1 + 0x28) = 1;
  return (undefined4)SP_cString_cString(aiStack_24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70
#undef local_6c
#undef local_68
#undef auStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_3c
#undef local_28
#undef aiStack_24
#undef local_14
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f05b00 @ 0x00f05b00 (SporeApp(V2).c:1753186) [ci_lift, frame, vcall_this]
void FUN_00f05b00_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
  
  puStack_20 = (undefined *)0xf05b0d;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    puStack_20 = (undefined *)0xf05b1a;
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  puStack_20 = (undefined *)0xf05b25;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    puStack_20 = (undefined *)0x3475365;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xcb4ad069);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  puStack_20 = (undefined *)0xf05b69;
  FUN_00efcae0();
  puStack_20 = (undefined *)0xf05b6e;
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
    puStack_20 = (undefined *)0xf05b82;
    FUN_00f05790(param_1);
  }
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  puStack_20 = (undefined *)0x0;
  iVar5 = 1;
  (**(code **)(**(int **)((int)param_1 + 0x30) + 0x7c))((void *)(*(int *)((int)param_1 + 0x30)));
  iVar3 = 1;
  (**(code **)(**(int **)((int)param_1 + 0x34) + 0x7c))((void *)(*(int *)((int)param_1 + 0x34)), 1,1);
  FUN_00804f50('\x01');
  puVar4 = FUN_006b1f90();
  if (puVar4 == (undefined *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)(puVar4 + 4) + 0xc))((void *)(puVar4 + 4), 0x226a1de);
  }
  puStack_20 = &_Src_01667bac;
  FUN_0041e050(&puStack_20,L"%s.avi");
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), puStack_20,0,2);
  if ((2 < (int)(iVar5 - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  return;
}
#undef puStack_20

// FUN_00f05c40 @ 0x00f05c40 (SporeApp(V2).c:1753247) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00f05c40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0xbe) = 1;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 1;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00f05d00 @ 0x00f05d00 (SporeApp(V2).c:1753286) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f05d00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0xc1) = 1;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00f05dc0 @ 0x00f05dc0 (SporeApp(V2).c:1753325) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f05dc0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  char cVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar3 = '\0';
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x8608be4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar2;
    }
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  if (cVar3 == '\0') {
    FUN_005f9450(param_1,&_Format_013f5b98);
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f05ee0 @ 0x00f05ee0 (SporeApp(V2).c:1753364) [ci_lift, frame, regvars, vcall_this]
void FUN_00f05ee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined *puVar1;
  int *piVar2;
  int unaff_EBX;
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined *, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define aiStack_18 GHIDRA_FARR(int, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  *(undefined1 *)(param_1 + 0xc3) = 1;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  local_8c = &_Src_01667bac;
  local_88 = &_Src_01667bac;
  local_84 = &DAT_01667bad;
  FUN_00f05dc0(&local_8c);
  local_a0 = param_1 + 0x54;
  local_ac = 0;
  local_a8 = (undefined4 *)0x0;
  local_a4 = 0;
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  FUN_0041e050(&local_9c,L"%s.avi");
  puVar1 = FUN_006b1f90();
  if (puVar1 == (undefined *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(puVar1 + 4) + 0xc))((void *)(puVar1 + 4), 0x226a1de);
  }
  (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_9c,&local_ac);
  local_84 = &_Src_01667bac;
  puStack_80 = &_Src_01667bac;
  puStack_7c = &DAT_01667bad;
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = &DAT_01667bad;
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  puStack_5c = &DAT_01667bad;
  puStack_54 = &_Src_01667bac;
  puStack_50 = &_Src_01667bac;
  puStack_4c = &DAT_01667bad;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bad;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = &_Src_01667bac;
  puStack_24 = &_Src_01667bac;
  puStack_20 = &DAT_01667bad;
  FUN_00472fe0(&local_84,&_Format_013f5b98);
  FUN_00472fe0(&puStack_74,&_Format_013f5b98);
  FUN_00472fe0(&puStack_64,&_Format_013f5b98);
  FUN_00472fe0(&puStack_54,&_Format_013f5b98);
  ConvertToString8(aiStack_18,local_a8);
  FUN_00472fe0(&puStack_44,"%s.avi");
  if ((1 < iStack_10 - aiStack_18[0]) && (aiStack_18[0] != 0)) {
    FUN_00f47380(aiStack_18[0]);
  }
  uStack_2c = local_ac;
  FUN_00472fe0(&puStack_28,&_Format_013f5b98);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x55e8bc8,&local_84,0);
  FUN_0063c750(&iStack_90);
  if ((2 < (int)((int)local_a8 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  if ((1 < (int)local_98 - local_a0) && (local_a0 != 0)) {
    FUN_00f47380(local_a0);
  }
  return;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef iStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef puStack_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef aiStack_18
#undef iStack_10

// FUN_00f06150 @ 0x00f06150 (SporeApp(V2).c:1753473) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_00f06150_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00f06286();
  undefined4 stack0xffffff88;
  char cVar1;
  int *piVar2;
  LPCWSTR pWVar3;
  int *piVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_38 = &DAT_01667bad;
  local_28 = &DAT_01667bad;
  local_18 = &DAT_01667bad;
  local_8 = &DAT_01667bad;
  cVar6 = '\0';
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x4581d50,'\x01');
  uVar8 = 0xffffffff;
  pWVar3 = (LPCWSTR)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  EA_ConvertToString8(&iStack_60,pWVar3,uVar8);
  FUN_00472fe0(&local_40,&_Format_013f5b98);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x4581d78,'\x01');
  uVar8 = 0xffffffff;
  pWVar3 = (LPCWSTR)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  piVar2 = aiStack_50;
  iVar7 = 0xf061f4;
  piVar4 = EA_ConvertToString8(piVar2,pWVar3,uVar8);
  if (piVar4 != &iStack_60) {
    pWVar3 = (LPCWSTR)*piVar4;
    piVar2 = (int *)0xf0620f;
    FUN_00454cb0(&iStack_60,pWVar3,(undefined1 *)piVar4[1]);
  }
  if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
    pWVar3 = 
    L"쒃謄⑔⬌⑔琈茛წ䒍ᠤ첋\xe850棌ｧ韨猓菿Ⴤ삄㙵事樬栁瘠϶凨那诿樐謀诈籂Ū탿䚍栄퓔Ś\xe850㬶ﾐ쒃윈⡆\x0e"
    ;
    FUN_00f47380(aiStack_50[0]);
  }
  if (iStack_5c != iStack_60) {
    FUN_0057cb10(&stack0xffffff88,&iStack_60);
    cVar1 = FUN_006375e0(iVar7,(int)piVar2,(int)pWVar3);
    if (cVar1 != '\0') goto LAB_00f06286;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x3f67620,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_015ad4d4);
  *(undefined4 *)(param_1 + 0x28) = 0xe;
  cVar6 = '\x01';
LAB_00f06286: ;
  FUN_00472fe0(&local_30,&_Format_013f5b98);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x4581d90,'\x01');
  uVar8 = 0xffffffff;
  pWVar3 = (LPCWSTR)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  piVar2 = EA_ConvertToString8(aiStack_50,pWVar3,uVar8);
  if (piVar2 != &iStack_60) {
    FUN_00454cb0(&iStack_60,(void *)*piVar2,(undefined1 *)piVar2[1]);
  }
  if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
    FUN_00f47380(aiStack_50[0]);
  }
  FUN_00472fe0(&local_20,&_Format_013f5b98);
  piVar2 = (int *)FUN_0067de40();
  puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  EA_ConvertToString8(aiStack_50,(LPCWSTR)*puVar5,0xffffffff);
  FUN_00472fe0(&local_10,&_Format_013f5b98);
  if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
    FUN_00f47380(aiStack_50[0]);
  }
  if (cVar6 == '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  if ((1 < iStack_58 - iStack_60) && (iStack_60 != 0)) {
    FUN_00f47380(iStack_60);
  }
  cFourStrings_dtor_cFourStrings((int *)&local_40);
  return cVar6;
}
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef aiStack_50
#undef iStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00f063c0 @ 0x00f063c0 (SporeApp(V2).c:1753580) [ci_lift, vcall_this]
void FUN_00f063c0_ghidra(void *this, undefined4 param_1, int param_2)
{
  char cVar1;
  bool bVar2;
  int *piVar3;
  
  switch(*(undefined4 *)((int)this + 0x24)) {
  case 1: ;
    if (param_2 == 0x5107b17) {
      FUN_00f03de0((int)this + -4);
      FUN_00935fb0(L"http://youtube.com/t/terms");
      return;
    }
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      piVar3 = (int *)FUN_00607a60();
      cVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      if (cVar1 == '\0') {
        *(undefined4 *)((int)this + 0x24) = 8;
        FUN_00809db0(-(uint)(this != &DAT_00000004) & (uint)this,(undefined4 *)&DAT_015ad498);
        return;
      }
      piVar3 = (int *)FUN_00607a60();
      cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      if (cVar1 != '\0') {
        *(undefined4 *)((int)this + 0x24) = 7;
        FUN_00809db0(-(uint)(this != &DAT_00000004) & (uint)this,(undefined4 *)&DAT_015ad48c);
        return;
      }
      bVar2 = FUN_0063b890();
      if (!bVar2) {
        FUN_0063bc70();
        FUN_00f05c40((int)this + -4);
        return;
      }
      goto LAB_00f064a9;
    }
    break;
  case 2: ;
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) goto LAB_00f064a9;
    break;
  case 3: ;
    *(undefined4 *)((int)this + 0x24) = 0;
    return;
  case 4: ;
  case 6: ;
switchD_00f063d0_caseD_4: ;
    FUN_00f044d0((int)this + -4);
    return;
  case 5: ;
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      FUN_00f041a0((int)this + -4);
      return;
    }
    break;
  case 7: ;
  case 8: ;
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      piVar3 = (int *)FUN_00607a60();
      (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
      return;
    }
    break;
  case 10: ;
  case 0xb: ;
    if (param_2 == -0xf) goto switchD_00f063d0_caseD_4;
    break;
  case 0xc: ;
    if (param_2 == 0x5107b19) {
LAB_00f064a9: ;
      FUN_00f03e90((int)this + -4);
      return;
    }
    if (param_2 == 0x5107b1a) {
      FUN_00f03e90((int)this + -4);
      FUN_00935fb0(L"http://www.youtube.com/signup");
      return;
    }
    break;
  case 0xd: ;
    if (param_2 == 0x5107b19) {
      FUN_00f05790((float)((int)this + -4));
      return;
    }
    if (param_2 == 0x5107b1a) {
      FUN_00f05790((float)((int)this + -4));
      FUN_00935fb0(L"http://youtube.com/t/terms");
      return;
    }
    break;
  case 0xe: ;
    if (param_2 == -0xf) {
      FUN_00f03fc0((void *)((int)this + -4),1);
    }
  }
  return;
}

// FUN_00f065d0 @ 0x00f065d0 (SporeApp(V2).c:1753684) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00f065d0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5650568,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  *(undefined4 *)(param_1 + 0x28) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5650498,'\x01');
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0((undefined4 *)(param_1 + 0x8c),&DAT_013ef064);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x5650500,'\x01');
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0((undefined4 *)(param_1 + 0x9c),&DAT_013ef064);
  FUN_0063bc70();
  return (undefined4)FUN_00f05c40(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f06660 @ 0x00f06660 (SporeApp(V2).c:1753705) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00f06660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  cVar1 = FUN_00f06150(param_1);
  if (cVar1 == '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),0x3f67620,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_015ad4a4);
    *(undefined4 *)(param_1 + 0x28) = 10;
  }
  return (undefined4)SP_cString_cString(local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00f066c0 @ 0x00f066c0 (SporeApp(V2).c:1753726) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00f066c0(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar5 = (int *)((int)this + 0xd0);
  FUN_00760c40(piVar5,(int *)(*(int *)((int)this + 0xd0) + *param_1 * 4));
  FUN_00760c40((void *)((int)this + 0xe4),(int *)(*(int *)((int)this + 0xe4) + *param_1 * 4));
  iVar1 = *param_1;
  if ((iVar1 == *(int *)((int)this + 0xd4) - *piVar5 >> 2) && (iVar1 != 0)) {
    *param_1 = iVar1 + -1;
  }
  bVar2 = *param_1 < *(int *)((int)this + 0xd4) - *piVar5 >> 2;
  if (bVar2) {
    piVar3 = (int *)FUN_0067dd60();
    puVar4 = (undefined4 *)
             (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_c,*(undefined4 *)(*piVar5 + *param_1 * 4));
    *param_2 = *puVar4;
    param_2[1] = puVar4[1];
    param_2[2] = puVar4[2];
  }
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(uint)(*(int *)((int)this + 0xd4) - *piVar5 >> 2) < 0x32);
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0xf0))((void *)(*(int *)((int)this + 0x38)), 0x78d57d8,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,param_1);
    }
  }
  if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
    Obj4f00_f(*(void **)(DAT_016c7aa4 + 0x14),param_1);
  }
  return bVar2;
}
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f067b0 @ 0x00f067b0 (SporeApp(V2).c:1753767) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f067b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)((int)this + 0x100) != 0 || *(int *)((int)this + 0x104) != 0) {
    QueryPerformanceCounter(&local_8);
    iVar1 = (*(int *)((int)this + 0x11c) - GHIDRA_PART(uint, local_8, 4)) -
            (uint)(*(uint *)((int)this + 0x118) < local_8.s.LowPart);
    if ((iVar1 < 1) && (iVar1 < 0)) {
      FUN_0093a2e0((uint *)((int)this + 0x100));
      *(undefined1 *)((int)this + 0xf8) = 0;
      FUN_00f04070(this,1);
    }
  }
  if ((*(char *)((int)this + 0x78) != '\0') &&
     (*(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + param_1,
     500 < *(int *)((int)this + 0x74))) {
    FUN_00f03e40((int)this);
    *(undefined4 *)((int)this + 0x74) = 0;
  }
  if ((*(char *)((int)this + 0xbe) != '\0') && (*(char *)((int)this + 0xbd) != '\0')) {
    if (*(char *)((int)this + 0xbc) == '\0') {
      FUN_0063c060('\0');
      FUN_0063bc10(0);
      if (*(int *)((int)this + 200) == 0x193) {
        FUN_00f03d20((int)this);
      }
      else {
        FUN_00f03d50((int)this);
      }
    }
    else {
      piVar2 = (int *)FUN_0067dd30();
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      FUN_00f055c0((int)this);
      FUN_0063bd50();
      FUN_00f05d00((int)this);
    }
    *(undefined1 *)((int)this + 0xbe) = 0;
  }
  if ((*(char *)((int)this + 0xc1) != '\0') && (*(char *)((int)this + 0xc0) != '\0')) {
    if (*(char *)((int)this + 0xbf) == '\0') {
      FUN_0063c060('\0');
      FUN_0063bc10(0);
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad468);
      *(undefined4 *)((int)this + 0x28) = 4;
    }
    else {
      FUN_0063be00();
      param_1 = param_1 & 0xffffff00;
      FUN_00407190(DAT_015fd918,0x566387e,(undefined1 *)&param_1);
      if ((char)param_1 == '\0') {
        *(undefined1 *)((int)this + 0xc3) = 1;
        *(undefined1 *)((int)this + 0xc4) = 1;
        *(undefined1 *)((int)this + 0xc2) = 0;
      }
      else {
        FUN_00f05ee0((int)this);
      }
    }
    *(undefined1 *)((int)this + 0xc1) = 0;
  }
  if ((*(char *)((int)this + 0xc3) != '\0') && (*(char *)((int)this + 0xc4) != '\0')) {
    if (*(char *)((int)this + 0xc2) != '\0') {
      FUN_0063c060('\x01');
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad480);
      *(undefined1 *)((int)this + 0xc3) = 0;
      *(undefined4 *)((int)this + 0x28) = 5;
      return;
    }
    FUN_0063c060('\0');
    FUN_0063bc10(1);
    FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad474);
    *(undefined4 *)((int)this + 0x28) = 6;
    *(undefined1 *)((int)this + 0xc3) = 0;
  }
  return;
}
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f069a0 @ 0x00f069a0 (SporeApp(V2).c:1753851) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f069a0_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_00f06a4f();
  uint in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(char *)((int)this + 0xf8) != '\0') {
    return in_EAX & 0xffffff00;
  }
  in_EAX = *(int *)((int)this + 0xd4) - *(int *)((int)this + 0xd0) >> 2;
  if (0x31 < in_EAX) return in_EAX & 0xffffff00;
  local_4 = this;
  local_4 = (void *)FUN_00f04530('\0');
  if (local_4 != (void *)0x0) {
    LOCK();
    *(int *)((int)local_4 + 8) = *(int *)((int)local_4 + 8) + 1;
    UNLOCK();
  }
  piVar1 = *(int **)((int)this + 0xd4);
  if (piVar1 < *(int **)((int)this + 0xd8)) {
    *(int **)((int)this + 0xd4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_4;
      if (local_4 == (void *)0x0) goto LAB_00f06a4f;
      LOCK();
      *(int *)((int)local_4 + 8) = *(int *)((int)local_4 + 8) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_00425a80((void *)((int)this + 0xd0),piVar1,(int *)&local_4);
  }
  if (local_4 != (void *)0x0) {
    piVar1 = (int *)((int)local_4 + 8);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1;
    UNLOCK();
    if (iVar2 < 1) {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar1 = *piVar1;
      UNLOCK();
    }
  }
LAB_00f06a4f: ;
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x38) + 0xf0))((void *)(*(int *)((int)this + 0x38)), 0x78d57d8,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
    }
  }
  if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
    Obj4f00_f(*(void **)(DAT_016c7aa4 + 0x14),0);
  }
  iVar2 = FUN_00b3d380();
  uVar3 = FUN_00b32220(iVar2);
  *(undefined1 *)((int)this + 0xf8) = 1;
  *(undefined1 *)((int)this + 0xf9) = param_1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f06ac0 @ 0x00f06ac0 (SporeApp(V2).c:1753926) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f06ac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint unaff_EDI;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar8 = *(int **)(param_1 + 0xd0);
  piVar2 = *(int **)(param_1 + 0xd4);
  local_14 = (void *)(param_1 + 0xd0);
  piVar7 = (int *)FUN_006f43e0(piVar2,piVar2,piVar8);
  FUN_0070f520(piVar7,*(int **)(param_1 + 0xd4));
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((int)piVar2 - (int)piVar8 >> 2) * -4;
  piVar8 = *(int **)(param_1 + 0xe8);
  local_10 = (undefined4 *)(param_1 + 0xe4);
  piVar2 = (int *)*local_10;
  piVar7 = (int *)FUN_006f43e0(piVar8,piVar8,piVar2);
  FUN_0070f520(piVar7,*(int **)(param_1 + 0xe8));
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + ((int)piVar8 - (int)piVar2 >> 2) * -4;
  iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  local_24 = -0x38;
  local_1c = 0x32;
  do {
    local_4 = *(uint *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
    uVar10 = (local_24 - 100U ^ local_4) & 0xff ^ local_4;
    piVar8 = (int *)FUN_0067dd60();
    (**(code **)(*piVar8 + 0x1c))((void *)(piVar8), uVar4,uVar5,uVar10,0);
    uVar10 = *(uint *)(iVar3 + 0x10);
    uVar6 = *(uint *)(iVar3 + 0x10);
    piVar8 = (int *)FUN_0067dd60();
    iVar9 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8), uVar4,uVar5,(uVar10 ^ unaff_EDI) & 0xff ^ uVar6,0);
    if ((iStack_18 != 0) && (iVar9 != 0)) {
      piVar8 = (int *)(iStack_18 + 8);
      iStack_20 = iStack_18;
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
      piVar2 = *(int **)((int)local_14 + 4);
      if (piVar2 < *(int **)((int)local_14 + 8)) {
        *(int **)((int)local_14 + 4) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iStack_18;
          LOCK();
          *piVar8 = *piVar8 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(local_14,piVar2,&iStack_20);
      }
      if (iStack_20 != 0) {
        piVar8 = (int *)(iStack_20 + 8);
        LOCK();
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        LOCK();
        iVar1 = *piVar8;
        *piVar8 = *piVar8;
        UNLOCK();
        if (iVar1 < 1) {
          LOCK();
          *piVar8 = *piVar8 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar8 = *piVar8;
          UNLOCK();
        }
      }
      piVar8 = (int *)(iVar9 + 8);
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
      piVar2 = (int *)local_10[1];
      iStack_20 = iVar9;
      if (piVar2 < (int *)local_10[2]) {
        local_10[1] = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar9;
          LOCK();
          *piVar8 = *piVar8 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(local_10,piVar2,&iStack_20);
      }
      if (iStack_20 != 0) {
        piVar8 = (int *)(iStack_20 + 8);
        LOCK();
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        LOCK();
        iVar9 = *piVar8;
        *piVar8 = *piVar8;
        UNLOCK();
        if (iVar9 < 1) {
          LOCK();
          *piVar8 = *piVar8 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar8 = *piVar8;
          UNLOCK();
        }
      }
    }
    local_24 = local_24 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}
#undef local_24
#undef iStack_20
#undef local_1c
#undef iStack_18
#undef local_14
#undef local_10
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f06ce0 @ 0x00f06ce0 (SporeApp(V2).c:1754060) [ci_lift, vcall_this]
void FUN_00f06ce0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00f06ac0(param_1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x14) = piVar1;
  *(int *)(param_1 + 0x18) = iVar2;
  *(undefined4 **)(param_1 + 0x1c) = &DAT_0148b99c;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,*(undefined4 *)((int)&DAT_0148b99c + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x3c);
  }
  return;
}

// FUN_00f06d40 @ 0x00f06d40 (SporeApp(V2).c:1754092) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00f06d40_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00f06ded();
  extern uint LAB_00f0703b();
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  short *psVar7;
  int *piVar8;
#define aiStack_6c GHIDRA_FARR(int, [2], 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define apuStack_5c GHIDRA_FARR(undefined2 *, [2], 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define apuStack_4c GHIDRA_FARR(undefined2 *, [2], 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define apuStack_3c GHIDRA_FARR(undefined2 *, [2], 0x3c)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define apuStack_2c GHIDRA_FARR(undefined2 *, [2], 0x2c)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define apuStack_1c GHIDRA_FARR(undefined2 *, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(int *)(param_2 + 8) == 1) {
    uVar3 = 0;
    if ((*(int *)(param_2 + 0x10) == 0xd) && (*(int *)((int)this + 0x28) == 3)) {
LAB_00f06ded: ;
      uVar4 = FUN_00f065d0((int)this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    uVar3 = *(int *)(param_2 + 8) + 0xd78da60a;
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if ((int)uVar3 < 0x5b5ef53) {
        if (uVar3 == 0x5b5ef52) {
          piVar5 = (int *)EA_Audio_GetSystemAT();
          if (piVar5 == (int *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
          }
          FUN_00435ed0(0xe76c9b4f,uVar4);
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x5b5ef50,'\x01');
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          uVar4 = FUN_00f044d0((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if ((int)uVar3 < 0x5adbea9) {
          if (uVar3 == 0x5adbea8) {
            FUN_00f03fc0(this,0);
            uVar4 = FUN_00f044d0((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5652348) goto LAB_00f06ded;
          if (uVar3 == 0x5665f58) {
            piVar5 = (int *)FUN_0067dd30();
            iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5664a8b);
            piVar5 = (int *)FUN_0067dd30();
            uVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x5664a8b,iVar6 == 0);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x56be960) {
            uVar4 = FUN_00f06660((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (uVar3 == 0x5b5bd80) {
            FUN_00f03fa0((int)this);
            *(undefined4 *)((int)this + 0x28) = 0;
            uVar4 = FUN_00f05790(ghidra_p2f((void *)(this)));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5b5ef51) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar4);
            FUN_00f03e20((int)this);
            piVar5 = (int *)FUN_00607a60();
            cVar1 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
            if (cVar1 == '\0') {
              *(undefined4 *)((int)this + 0x28) = 8;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad498);
              return CONCAT31(extraout_var,1);
            }
            cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
            if (cVar1 != '\0') {
              *(undefined4 *)((int)this + 0x28) = 7;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad48c);
              return CONCAT31(extraout_var_00,1);
            }
            bVar2 = FUN_0063b890();
            if (bVar2) {
              uVar4 = FUN_00f03e90((int)this);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            FUN_0063bc70();
            uVar4 = FUN_00f05c40((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if ((int)uVar3 < 0x78d57d1) {
        if (uVar3 == 0x78d57d0) {
LAB_00f0703b: ;
          piVar5 = (int *)FUN_0067cb10();
          cVar1 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          apuStack_1c[0] = &DAT_01667bae;
          apuStack_2c[0] = &DAT_01667bae;
          apuStack_3c[0] = &DAT_01667bae;
          apuStack_4c[0] = &DAT_01667bae;
          apuStack_5c[0] = &DAT_01667bae;
          puStack_24 = &_Src_01667bac;
          puStack_20 = &_Src_01667bac;
          puStack_34 = &_Src_01667bac;
          puStack_30 = &_Src_01667bac;
          puStack_44 = &_Src_01667bac;
          puStack_40 = &_Src_01667bac;
          puStack_54 = &_Src_01667bac;
          puStack_50 = &_Src_01667bac;
          puStack_64 = &_Src_01667bac;
          puStack_60 = &_Src_01667bac;
          FUN_0041e050(&puStack_64,&DAT_013f5c04);
          *(undefined **)(DAT_015f7cf4 + 0x54) = puStack_64;
          FUN_0092e3d0(aiStack_6c,2);
          FUN_0092df80(aiStack_6c,1);
          FUN_0041e050(&puStack_24,L"%04u");
          *(undefined **)(DAT_015f7cf4 + 0x44) = puStack_24;
          FUN_0092df80(aiStack_6c,2);
          FUN_0041e050(&puStack_34,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x48) = puStack_34;
          FUN_0092df80(aiStack_6c,6);
          FUN_0041e050(&puStack_44,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x4c) = puStack_44;
          FUN_0092df80(aiStack_6c,10);
          FUN_0092df80(aiStack_6c,9);
          FUN_0092df80(aiStack_6c,8);
          FUN_0041e050(&puStack_54,L"%02u-%02u-%02u");
          *(undefined **)(DAT_015f7cf4 + 0x50) = puStack_54;
          SP_cString_cString_df0910(auStack_14,0x7518573e,0x5dbc9ee);
          psVar7 = (short *)SP_cString_c_str((int)auStack_14);
          FUN_005c3d90((undefined4 *)((int)this + 0x54),psVar7);
          piVar8 = (int *)FUN_006b1f90();
          psVar7 = (short *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          FUN_005c3d90((void *)((int)this + 100),psVar7);
          FUN_004af210(DAT_015fd918,0x456f975,(undefined4 *)((int)this + 0x3c));
          FUN_004af210(DAT_015fd918,0x456f976,(undefined4 *)((int)this + 0x40));
          (**(code **)(*piVar5 + 0x2c))
                    ((void *)(piVar5), *(undefined4 *)((int)this + 0x54),(undefined4 *)((int)this + 0x3c));
          *(undefined1 *)((int)this + 0x78) = 1;
          *(undefined1 *)((int)this + 0x79) = 0;
          FUN_00f03e40((int)this);
          *(undefined4 *)((int)this + 0x74) = 0;
          SP_cString_cString((int *)apuStack_1c);
          FUN_00933960(aiStack_6c);
          FUN_00933960((int *)apuStack_5c);
          FUN_00933960((int *)apuStack_4c);
          FUN_00933960((int *)apuStack_3c);
          uVar4 = FUN_00933960((int *)apuStack_2c);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x5b5ef53) {
          uVar4 = FUN_00435e90();
          FUN_00435ed0(0xe76c9b4f,uVar4);
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 != '\0') {
            FUN_00935fb0(L"http://youtube.com/t/terms");
            return CONCAT31(extraout_var_03,1);
          }
          FUN_00f03e20((int)this);
          *(undefined4 *)((int)this + 0x28) = 0xd;
          FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
          return CONCAT31(extraout_var_04,1);
        }
        if (uVar3 == 0x5baefc8) {
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 == '\0') {
            FUN_00f03fa0((int)this);
            *(undefined4 *)((int)this + 0x28) = 0xc;
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
            return CONCAT31(extraout_var_01,1);
          }
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_02,1);
        }
      }
      else {
        if (uVar3 == 0x78d57d8) {
          uVar4 = FUN_00f069a0(this,0);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x78ec978) goto LAB_00f0703b;
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef aiStack_6c
#undef puStack_64
#undef puStack_60
#undef apuStack_5c
#undef puStack_54
#undef puStack_50
#undef apuStack_4c
#undef puStack_44
#undef puStack_40
#undef apuStack_3c
#undef puStack_34
#undef puStack_30
#undef apuStack_2c
#undef puStack_24
#undef puStack_20
#undef apuStack_1c
#undef auStack_14
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f07770 @ 0x00f07770 (SporeApp(V2).c:1754310)
bool FUN_00f07770(int param_1, int param_2)
{
  byte bVar1;
  
  bVar1 = 0;
  if (*(int *)(param_1 + 0x24) != 2) {
    bVar1 = (*(int *)(param_1 + 0x24) != 9) + 1;
  }
  if (*(int *)(param_2 + 0x24) == 2) {
    return bVar1 == 0;
  }
  return bVar1 <= (byte)((*(int *)(param_2 + 0x24) != 9) + 1U);
}

// FUN_00f077c0 @ 0x00f077c0 (SporeApp(V2).c:1754327) [vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f077c0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  iVar3 = 0;
  piVar4 = DAT_016c7d90;
  do {
    piVar4 = piVar4 + 4;
    if (*piVar4 == iVar1) {
      piVar4 = DAT_016c7d90 + (iVar3 + 1) * 4;
      goto LAB_00f077ef;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  piVar4 = (int *)0x0;
LAB_00f077ef: ;
  iVar1 = 0;
  uVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  switch(uVar2) {
  case 0xcefa1210: ;
    piVar4[2] = 0;
    return;
  case 0xcefa1220: ;
    piVar4[2] = 1;
    return;
  case 0xcefa1230: ;
    piVar4[2] = 2;
    return;
  case 0xcefa1240: ;
    iVar1 = 3;
  }
  piVar4[2] = iVar1;
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f078a0 @ 0x00f078a0 (SporeApp(V2).c:1754369)
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
undefined4 FUN_00f078a0(void)
{
  if (DAT_016c7d90 != 0) {
    return *(undefined4 *)(DAT_016c7d90 + 0xc);
  }
  return 0;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f078b0 @ 0x00f078b0 (SporeApp(V2).c:1754380)
int FUN_00f078b0(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  if ((((-param_2 <= fVar1) && (fVar1 <= param_2 * 4.5)) && (-100.0 <= *param_1)) &&
     (*param_1 <= 100.0)) {
    fVar2 = (float)(int)ROUND(fVar1 / param_2);
    if ((float)(int)ROUND(fVar1 / param_2) <= 0.0) {
      fVar2 = 0.0;
    }
    if (4.0 <= fVar2) {
      fVar2 = 4.0;
    }
    return (int)fVar2;
  }
  return -1;
}

// FUN_00f07960 @ 0x00f07960 (SporeApp(V2).c:1754403)
float10 FUN_00f07960(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_1;
  fVar2 = (float10)4.0;
  if (ABS(fVar1 - (float10)param_2) < fVar2) {
    return (float10)param_2;
  }
  fVar3 = (float10)((param_2 - param_1) * 0.2 + param_1);
  if (fVar2 <= ABS(fVar1 - fVar3)) {
    return fVar3;
  }
  fVar3 = (float10)(param_2 - param_1);
  return (ABS(fVar3) / fVar3) * fVar2 + fVar1;
}

// FUN_00f079e0 @ 0x00f079e0 (SporeApp(V2).c:1754425)
void FUN_00f079e0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  byte bVar6;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      for (piVar4 = piVar3; piVar4 != param_1; piVar4 = piVar4 + -1) {
        iVar2 = *(int *)(iVar1 + 0x24);
        if (iVar2 == 2) {
          bVar6 = 0;
        }
        else {
          bVar6 = (iVar2 != 9) + 1;
        }
        iVar2 = *(int *)(piVar4[-1] + 0x24);
        if (iVar2 == 2) {
          bVar5 = 0;
        }
        else {
          bVar5 = (iVar2 != 9) + 1;
        }
        if (bVar5 < bVar6) break;
        *piVar4 = piVar4[-1];
      }
      *piVar4 = iVar1;
    }
  }
  return;
}

// FUN_00f07a60 @ 0x00f07a60 (SporeApp(V2).c:1754465)
void FUN_00f07a60(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    piVar5 = param_1;
    piVar6 = param_1;
    while( true ) {
      piVar6 = piVar6 + -1;
      iVar2 = *(int *)(iVar1 + 0x24);
      if (iVar2 == 2) {
        bVar4 = 0;
      }
      else {
        bVar4 = (iVar2 != 9) + 1;
      }
      iVar2 = *(int *)(*piVar6 + 0x24);
      if (iVar2 == 2) {
        bVar3 = 0;
      }
      else {
        bVar3 = (iVar2 != 9) + 1;
      }
      if (bVar3 < bVar4) break;
      *piVar5 = *piVar6;
      piVar5 = piVar5 + -1;
    }
    *piVar5 = iVar1;
  }
  return;
}

// FUN_00f07ae0 @ 0x00f07ae0 (SporeApp(V2).c:1754506) [ci_lift]
int * FUN_00f07ae0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  if (*(int *)(iVar1 + 0x24) == 2) {
    bVar5 = 0;
  }
  else {
    bVar5 = (*(int *)(iVar1 + 0x24) != 9) + 1;
  }
  if (*(int *)(iVar2 + 0x24) == 2) {
    bVar3 = 0;
  }
  else {
    bVar3 = (*(int *)(iVar2 + 0x24) != 9) + 1;
  }
  if (bVar3 < bVar5) {
    if (*(int *)(iVar1 + 0x24) == 2) {
      bVar5 = 0;
    }
    else {
      bVar5 = (*(int *)(iVar1 + 0x24) != 9) + 1;
    }
    iVar1 = *(int *)(*param_3 + 0x24);
    if (iVar1 == 2) {
      bVar3 = 0;
    }
    else {
      bVar3 = (iVar1 != 9) + 1;
    }
    if (bVar5 <= bVar3) {
      return param_1;
    }
    bVar4 = FUN_00f07770(iVar2,*param_3);
    if (bVar4) {
      return param_3;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x24) == 2) {
      bVar5 = 0;
    }
    else {
      bVar5 = (*(int *)(iVar2 + 0x24) != 9) + 1;
    }
    iVar2 = *(int *)(*param_3 + 0x24);
    if (iVar2 == 2) {
      bVar3 = 0;
    }
    else {
      bVar3 = (iVar2 != 9) + 1;
    }
    if (bVar3 < bVar5) {
      bVar4 = FUN_00f07770(iVar1,*param_3);
      if (!bVar4) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00f07bd0 @ 0x00f07bd0 (SporeApp(V2).c:1754578)
int FUN_00f07bd0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00f280f0((int *)(param_1 + 4));
    param_1 = param_1 + 0x44;
    param_3 = param_3 + 0x44;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f07c10 @ 0x00f07c10 (SporeApp(V2).c:1754594)
void FUN_00f07c10(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar3 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar3 * 4);
    iVar2 = *(int *)(iVar1 + 0x24);
    bVar5 = 0;
    if (iVar2 != 2) {
      bVar5 = (iVar2 != 9) + 1;
    }
    if (*(int *)(param_4 + 0x24) == 2) {
      bVar4 = 0;
    }
    else {
      bVar4 = (*(int *)(param_4 + 0x24) != 9) + 1;
    }
  } while ((bVar5 <= bVar4) &&
          (*(int *)(param_1 + param_3 * 4) = iVar1, param_3 = iVar3, param_2 < iVar3));
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00f07c90 @ 0x00f07c90 (SporeApp(V2).c:1754631) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ad4e0
#undef DAT_015ad4e4
#undef DAT_015ad4f8
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#undef _DAT_015ad4fc
#define DAT_015ad4e0 (*(float *)GIMG(0x15ad4e0))
#define DAT_015ad4e4 (*(float *)GIMG(0x15ad4e4))
#define DAT_015ad4f8 (*(int *)GIMG(0x15ad4f8))
#define _DAT_015ad4e8 (*(undefined4 *)GIMG(0x15ad4e8))
#define _DAT_015ad4ec (*(undefined4 *)GIMG(0x15ad4ec))
#define _DAT_015ad4fc (*(undefined4 *)GIMG(0x15ad4fc))
void FUN_00f07c90_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xfffffff4;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 **ppuVar5;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar2 = FUN_00b3d320();
  piVar3 = (int *)FUN_00b1de80(iVar2);
  if (piVar3 != (int *)0x0) {
    puStack_10 = local_4;
    puStack_14 = (undefined4 *)0xa714aa6a;
    puStack_18 = (undefined1 *)0xf07cbc;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_18 = (undefined1 *)0xf07cd4;
      puVar4 = FUN_0041ea70(unaff_EDI);
      DAT_015ad4e0 = *puVar4;
    }
    puStack_18 = &stack0xfffffff4;
    puStack_1c = (undefined4 *)0xf6b5c7ca;
    ppuStack_20 = (undefined4 **)0xf07cf3;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_20 = (undefined4 **)0xf07d06;
      puVar4 = FUN_0041ea70(puStack_14);
      DAT_015ad4e4 = *puVar4;
    }
    ppuStack_20 = &puStack_14;
    puStack_24 = (undefined4 *)0x775bb479;
    ppuStack_28 = (undefined4 **)0xf07d25;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0xf07d38;
      puVar4 = FUN_0041ea70(puStack_1c);
      _DAT_015ad4e8 = *puVar4;
    }
    ppuStack_28 = &puStack_1c;
    puStack_2c = (undefined4 *)0x73237784;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_24);
      _DAT_015ad4ec = *puVar4;
    }
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4ad8a3b,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(puStack_2c);
      DAT_015ad4f8 = *puVar4;
    }
    ppuVar5 = &puStack_2c;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0xdee37e5e);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar5 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(ppuVar5);
      _DAT_015ad4fc = *puVar4;
    }
    if (DAT_016c7d8c != '\0') {
      DAT_015ad4e0 = 0x40000000;
      DAT_015ad4e4 = 0;
      _DAT_015ad4e8 = 0;
      DAT_015ad4f8 = 2;
    }
  }
  return;
}
#undef puStack_2c
#undef ppuStack_28
#undef puStack_24
#undef ppuStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef puStack_10
#undef local_4
#undef DAT_015ad4e0
#undef DAT_015ad4e4
#undef DAT_015ad4f8
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#undef _DAT_015ad4fc
#define DAT_015ad4e0 (*(undefined4 *)GIMG(0x15ad4e0))
#define DAT_015ad4e4 (*(undefined4 *)GIMG(0x15ad4e4))
#define DAT_015ad4f8 (*(undefined4 *)GIMG(0x15ad4f8))

// FUN_00f07e10 @ 0x00f07e10 (SporeApp(V2).c:1754710) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00f07e10_ghidra(void)
{
  extern uint LAB_00f07e8b();
  uint in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (unaff_ESI != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*unaff_ESI + 0xb8))((void *)(unaff_ESI), 0x17f243b);
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if ((char)in_EAX != '\0') return in_EAX & 0xffffff00;
    }
    iVar2 = (**(code **)(*unaff_ESI + 0xb8))((void *)(unaff_ESI), 0xd0036e08);
    if (iVar2 != 0) {
      iVar3 = FUN_00c04750(iVar2);
      if (iVar3 != 0) {
        in_EAX = FUN_00c04750(iVar2);
        if (*(char *)(in_EAX + 2) != '\0') goto LAB_00f07e8b;
      }
    }
    iVar2 = (**(code **)(*unaff_ESI + 0xb8))((void *)(unaff_ESI), &PTR_LAB_013f94d4);
    in_EAX = 0;
    if (iVar2 != 0) {
      in_EAX = FUN_008e7f80(iVar2);
      if (in_EAX == 2) {
        return in_EAX & 0xffffff00;
      }
    }
  }
LAB_00f07e8b: ;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00f07e90 @ 0x00f07e90 (SporeApp(V2).c:1754749) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00f07e90(int *param_1)
{
  void *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
  }
  piVar2 = (int *)FUN_006c0200(iVar1);
  if (piVar2 != (int *)0x0) {
    piVar2 = FUN_00f3e8a0(this,*piVar2);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x4e0 + piVar2[0x1c];
      uVar5 = 0;
      if ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x44 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        iVar3 = FUN_00f26380(*(int *)(iVar1 + 4) + iVar4 + 4);
        if (iVar3 != 0) {
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
        iVar3 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4);
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x44;
      } while (uVar5 < (uint)(iVar3 / 0x44));
      return (uint)(uint3)((ulonglong)((longlong)iVar3 * 0x78787879) >> 8) << 8;
    }
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f07f50 @ 0x00f07f50 (SporeApp(V2).c:1754793) [ci_lift, regvars, vcall_this]
int FUN_00f07f50_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int in_EAX;
  int iVar1;
  int *piVar2;
  
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xb8))((void *)(this), 0x17f243b);
  }
  piVar2 = FUN_00b18530(iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = (in_EAX / 1000 + -1) * 0x4e0 + piVar2[0x1c];
  if (param_1 != '\0') {
    return *(int *)(iVar1 + 0x170) + (in_EAX % 1000) * 0x44;
  }
  return *(int *)(iVar1 + 4) + (in_EAX % 1000) * 0x44;
}

// FUN_00f07fd0 @ 0x00f07fd0 (SporeApp(V2).c:1754821) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015ad4e0
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#define DAT_015ad4e0 (*(float *)GIMG(0x15ad4e0))
#define _DAT_015ad4e8 (*(undefined4 *)GIMG(0x15ad4e8))
#define _DAT_015ad4ec (*(undefined4 *)GIMG(0x15ad4ec))
undefined4 FUN_00f07fd0_ghidra(int *param_1, uint param_2, int param_3_)
{
  GHIDRA_FRAME(0xa0);
  char param_3 = (char)param_3_;
  undefined4 stack0xffffff40;
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff54;
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  wchar_t *_Str;
  wchar_t *pwVar7;
  int *piVar8;
  float unaff_EBP;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float fVar13;
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  fVar12 = FUN_00805080();
  local_a0 = (undefined4 *)0x0;
  puVar9 = &DAT_016c7df0;
  puVar10 = (undefined4 *)0x0;
  do {
    puVar11 = puVar9;
    puVar2 = puVar9;
    if ((int *)puVar9[1] == param_1) break;
    piVar3 = cSPUILayout_FindWindowByID((void *)*puVar9,0x73926f8,'\x01');
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar4 & 1) == 0) {
      puVar10 = puVar9;
    }
    puVar9 = puVar9 + 8;
    puVar11 = puVar10;
    puVar2 = local_a0;
  } while ((int)puVar9 < ((int)GIMG(0x16c7f30)));
  local_a0 = puVar2;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = &DAT_016c7df0;
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)*puVar11,0x73926f8,'\x01');
  if ((puVar11 == local_a0) && ((param_3 == '\0' || (puVar11[7] == param_2)))) {
    *(undefined1 *)(puVar11 + 4) = 0;
    piVar8 = piVar3;
  }
  else {
    piVar5 = (int *)FUN_00f07f50(param_1,param_3);
    fVar13 = DAT_015ad4e0 + (float)fVar12;
    *(undefined1 *)(puVar11 + 4) = 1;
    puVar11[2] = fVar13;
    piVar8 = (int *)puVar11[1];
    if (param_1 != piVar8) {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
      }
      puVar11[1] = param_1;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
      }
    }
    puVar11[3] = *piVar5;
    puVar11[7] = -(uint)(param_3 != '\0') & param_2;
    if (((int *)puVar11[1] != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(*(int *)puVar11[1] + 0xb8))(), piVar8 != (int *)0x0)) {
      if (piVar5[0x10] == 5) {
        piVar8[0x598] = 0;
        piVar8[0x599] = 5;
        piVar8[0x59a] = 0;
        *(char *)(piVar8 + 0x59b) = param_3;
      }
      else {
        piVar8[0x598] = (int)DAT_015ad4e0;
        piVar8[0x599] = piVar5[0x10];
        piVar8[0x59a] = *piVar5;
        *(char *)(piVar8 + 0x59b) = param_3;
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        if ((param_3 != '\0') && (iVar6 != 0)) {
          (**(code **)(*piVar8 + 0x84))((void *)(piVar8));
        }
      }
    }
    piVar8 = cSPUILayout_FindWindowByID((void *)*puVar11,0x7392dd8,'\x01');
    fVar13 = 1.4013e-45;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    _Str = (wchar_t *)FUN_00f26360((int)(piVar5 + 1));
    (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
    piVar5 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &stack0xffffff54,0,1);
    pwVar7 = _Str;
    do {
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    local_a0 = (undefined4 *)((int)pwVar7 - (int)(_Str + 1) >> 1);
    puVar10 = (undefined4 *)wcscspn(_Str,(wchar_t *)&_Control_0148ba00);
    if ((puVar10 < local_a0) || (0.0 < (unaff_EBP - fVar13) - _DAT_015ad4ec)) {
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff48);
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xf15f4bd);
      (**(code **)(*piVar8 + 0x20))((void *)(piVar8), &stack0xffffff40,1,1);
    }
    piVar8 = (int *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff48);
  }
  if (puVar11 != local_a0) {
    SPUICreateWindowAnimationTargetShadeAlphaW(appuStack_80,piVar3,0xff,(float)fVar12,_DAT_015ad4e8,0);
    piVar8 = (int *)FUN_007f8d10(&DAT_016c7f30,(int)appuStack_80,piVar3,0x73cf0d8);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}
#undef local_a0
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74
#undef DAT_015ad4e0
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#define DAT_015ad4e0 (*(undefined4 *)GIMG(0x15ad4e0))

// FUN_00f08350 @ 0x00f08350 (SporeApp(V2).c:1754942) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00f08350_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  int *unaff_retaddr;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar8 = (float *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), &local_c);
  fVar1 = *pfVar8;
  fVar6 = 1.0 / SQRT(fVar1 * fVar1 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]);
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  pfVar8 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  pfVar9 = (float *)(**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr));
  fVar4 = *pfVar9;
  fVar5 = *pfVar8;
  fStack_8 = pfVar9[2] - pfVar8[2];
  local_c = pfVar9[1] - pfVar8[1];
  fVar14 = fStack_8 * fVar3 * fVar6 + (fVar4 - fVar5) * fVar1 * fVar6 + local_c * fVar2 * fVar6;
  if (0.0 <= fVar14) {
    cVar7 = (**(code **)(*unaff_retaddr + 0x48))((void *)(unaff_retaddr));
    if (cVar7 != '\0') {
      fVar10 = (float10)(fVar4 - fVar5);
      fVar12 = fVar10 * fVar10 +
               (float10)local_c * (float10)local_c + (float10)fStack_8 * (float10)fStack_8;
      fVar10 = (float10)fVar14;
      fVar13 = (float10)(fVar1 * fVar6) * fVar10;
      fVar11 = (float10)(fVar2 * fVar6) * fVar10;
      fVar10 = (float10)(fVar3 * fVar6) * fVar10;
      return ((fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13) - fVar12) -
             fVar12 * (float10)0.25;
    }
  }
  return (float10)-1e+07;
}
#undef local_c
#undef fStack_8

// thunk_FUN_00f07c90 @ 0x00f084a0 (SporeApp(V2).c:1754996) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ad4e0
#undef DAT_015ad4e4
#undef DAT_015ad4f8
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#undef _DAT_015ad4fc
#define DAT_015ad4e0 (*(float *)GIMG(0x15ad4e0))
#define DAT_015ad4e4 (*(float *)GIMG(0x15ad4e4))
#define DAT_015ad4f8 (*(int *)GIMG(0x15ad4f8))
#define _DAT_015ad4e8 (*(undefined4 *)GIMG(0x15ad4e8))
#define _DAT_015ad4ec (*(undefined4 *)GIMG(0x15ad4ec))
#define _DAT_015ad4fc (*(undefined4 *)GIMG(0x15ad4fc))
void thunk_FUN_00f07c90_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xfffffff4;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 **ppuVar5;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar2 = FUN_00b3d320();
  piVar3 = (int *)FUN_00b1de80(iVar2);
  if (piVar3 != (int *)0x0) {
    puStack_10 = auStack_4;
    puStack_14 = (undefined4 *)0xa714aa6a;
    puStack_18 = (undefined1 *)0xf07cbc;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_18 = (undefined1 *)0xf07cd4;
      puVar4 = FUN_0041ea70(unaff_EDI);
      DAT_015ad4e0 = *puVar4;
    }
    puStack_18 = &stack0xfffffff4;
    puStack_1c = (undefined4 *)0xf6b5c7ca;
    ppuStack_20 = (undefined4 **)0xf07cf3;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_20 = (undefined4 **)0xf07d06;
      puVar4 = FUN_0041ea70(puStack_14);
      DAT_015ad4e4 = *puVar4;
    }
    ppuStack_20 = &puStack_14;
    puStack_24 = (undefined4 *)0x775bb479;
    ppuStack_28 = (undefined4 **)0xf07d25;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0xf07d38;
      puVar4 = FUN_0041ea70(puStack_1c);
      _DAT_015ad4e8 = *puVar4;
    }
    ppuStack_28 = &puStack_1c;
    puStack_2c = (undefined4 *)0x73237784;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_24);
      _DAT_015ad4ec = *puVar4;
    }
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4ad8a3b,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 10)) {
      puVar4 = FUN_0041ea00(puStack_2c);
      DAT_015ad4f8 = *puVar4;
    }
    ppuVar5 = &puStack_2c;
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0xdee37e5e);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar5 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(ppuVar5);
      _DAT_015ad4fc = *puVar4;
    }
    if (DAT_016c7d8c != '\0') {
      DAT_015ad4e0 = 0x40000000;
      DAT_015ad4e4 = 0;
      _DAT_015ad4e8 = 0;
      DAT_015ad4f8 = 2;
    }
  }
  return;
}
#undef puStack_2c
#undef ppuStack_28
#undef puStack_24
#undef ppuStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef puStack_10
#undef auStack_4
#undef DAT_015ad4e0
#undef DAT_015ad4e4
#undef DAT_015ad4f8
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#undef _DAT_015ad4fc
#define DAT_015ad4e0 (*(undefined4 *)GIMG(0x15ad4e0))
#define DAT_015ad4e4 (*(undefined4 *)GIMG(0x15ad4e4))
#define DAT_015ad4f8 (*(undefined4 *)GIMG(0x15ad4f8))

// FUN_00f084b0 @ 0x00f084b0 (SporeApp(V2).c:1755075)
bool FUN_00f084b0(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = param_2 / 1000 + -1;
  if (iVar1 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
    iVar1 = iVar1 * 0x4e0 + *(int *)(param_1 + 0x70);
    if (param_2 % 1000 < (*(int *)(iVar1 + 0x174) - *(int *)(iVar1 + 0x170)) / 0x44) {
      iVar1 = FUN_00f26380(*(int *)(iVar1 + 0x170) + (param_2 % 1000) * 0x44 + 4);
      return iVar1 != 0;
    }
  }
  return false;
}

// FUN_00f08550 @ 0x00f08550 (SporeApp(V2).c:1755093)
undefined4 FUN_00f08550(int param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  uint3 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    uVar1 = FUN_00f263b0((void *)(*(int *)(param_2 * 0x4e0 + 0x170 + *(int *)(param_1 + 0x70)) +
                                  iVar3 + 4),
                         *(int *)(param_3 * 0x4e0 + 0x170 + *(int *)(param_1 + 0x70)) + iVar3 + 4);
    uVar2 = (uint3)((uint)uVar1 >> 8);
    if ((char)uVar1 == '\0') {
      return (uint)uVar2 << 8;
    }
    iVar3 = iVar3 + 0x44;
  } while (iVar3 < 0x154);
  return CONCAT31(uVar2,1);
}

// FUN_00f085b0 @ 0x00f085b0 (SporeApp(V2).c:1755116) [ci_lift, unknown_ret]
undefined4 FUN_00f085b0_ghidra(int param_1, uint *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)*param_2 / 1000;
  if (iVar1 + -1 == (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0 + -1) {
    *param_2 = 0xffffffff;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar2 = FUN_00f08550(param_1,iVar1 + -1,iVar1);
  if ((char)uVar2 != '\0') {
    *param_2 = *param_2 + 1000;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_2 = *param_2 + 1000 & 0xfffffff0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f08630 @ 0x00f08630 (SporeApp(V2).c:1755138)
int FUN_00f08630(int param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  
  if (*param_2 != 0) {
    uVar1 = *param_2 + 1;
    *param_2 = uVar1;
    while ((iVar2 = (int)uVar1 / 1000, 4 < (int)uVar1 % 1000 &&
           (iVar2 = FUN_00f085b0(param_1,param_2), *param_2 != 0xffffffff))) {
      uVar1 = *param_2;
    }
    return iVar2;
  }
  *param_2 = 1000;
  return 0;
}

// FUN_00f08680 @ 0x00f08680 (SporeApp(V2).c:1755159)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f08680(int param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  if (uVar1 != 0) {
    iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
    while ((uVar1 != 0xffffffff && ((int)uVar1 / 1000 + -1 < iVar2))) {
      FUN_00f085b0(param_1,param_2);
      uVar1 = *param_2;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f086d0 @ 0x00f086d0 (SporeApp(V2).c:1755178) [regvars]
uint FUN_00f086d0(int param_1, uint *param_2)
{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  FUN_00f08680(param_1,param_2);
  uVar2 = FUN_00f08630(param_1,param_2);
  if (*param_2 != 0xffffffff) {
    while( true ) {
      bVar1 = FUN_00f084b0(param_1,*param_2);
      uVar2 = CONCAT31(extraout_var,bVar1);
      if (bVar1) break;
      if (*param_2 == 0) {
        *param_2 = 1000;
        uVar3 = 0;
      }
      else {
        uVar2 = *param_2 + 1;
        *param_2 = uVar2;
        while (uVar3 = (int)uVar2 / 1000, 4 < (int)uVar2 % 1000) {
          uVar2 = FUN_00f085b0(param_1,param_2);
          if (*param_2 == 0xffffffff) {
            return uVar2;
          }
          uVar2 = *param_2;
        }
      }
      if (*param_2 == 0xffffffff) {
        return uVar3;
      }
    }
  }
  return uVar2;
}

// FUN_00f08750 @ 0x00f08750 (SporeApp(V2).c:1755218) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00f08750(int param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  void *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float local_10;
  int *local_c;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  piVar6 = (int *)*param_4;
  local_c = (int *)0x0;
  local_10 = -1e+06;
  piVar5 = (int *)0x0;
  if (piVar6 != (int *)param_4[1]) {
    do {
      piVar5 = (int *)*piVar6;
      if (piVar5 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
      }
      piVar2 = (int *)FUN_006c0200(iVar1);
      if (piVar5 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
      }
      if ((((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) && (*piVar2 == param_2)) &&
         ((piVar2 = FUN_00b18530((int)piVar3), piVar2 != (int *)0x0 &&
          (uVar4 = FUN_00f3e6d0(this,piVar3,(int *)(param_1 + 0x24),param_3,param_1),
          (char)uVar4 != '\0')))) {
        fVar7 = FUN_00f08350(piVar5,param_5);
        if ((float10)local_10 < fVar7) {
          local_10 = (float)fVar7;
          local_c = piVar3;
        }
      }
      piVar6 = piVar6 + 1;
      piVar5 = local_c;
    } while (piVar6 != (int *)param_4[1]);
  }
  return piVar5;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f08850 @ 0x00f08850 (SporeApp(V2).c:1755272)
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
int FUN_00f08850(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = param_1 * 0x4e0 + *(int *)(*(int *)(DAT_016c7d90 + 4) + 0x70);
  if (param_2 == 1) {
    return iVar1 + 0x170;
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return 0;
    }
    return *(int *)(DAT_016c7d90 + 8) + 0x18;
  }
  return iVar1 + 4;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f08890 @ 0x00f08890 (SporeApp(V2).c:1755292) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
undefined4 FUN_00f08890_ghidra(undefined4 param_1)
{
  int *piVar1;
  
  if (DAT_016c7d90 == DAT_016c7d94) {
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x7de6960,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x400,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))

// FUN_00f088c0 @ 0x00f088c0 (SporeApp(V2).c:1755306) [frame, vcall_this]
void FUN_00f088c0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uVar2 = *param_2;
  uVar3 = param_2[1];
  (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), auStack_8,uVar2,uVar3);
  (**(code **)(*param_1 + 100))((void *)(param_1), uVar2,uVar3);
  return;
}
#undef auStack_8

// FUN_00f08920 @ 0x00f08920 (SporeApp(V2).c:1755324) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f08920_ghidra(void)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_016c7d90;
  if ((int *)DAT_016c7d90[0x1d] != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)DAT_016c7d90[0x1d] + 0xc))(0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
    }
    puVar2 = DAT_016c7d90;
    DAT_016c7d90[0x1d] = 0;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)*puVar2,0x1742be59,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x1742be58,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  DAT_016c7d90[0x1c] = 0;
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f089a0 @ 0x00f089a0 (SporeApp(V2).c:1755349) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f089a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 uVar5;
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [5], 0x1c)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puStack_38 = (undefined1 *)0xf089b5;
  FUN_008d2f30((LONG *)&local_20,(LONG *)local_1c);
  puStack_38 = local_8;
  (**(code **)(*(int *)*param_1 + 0xc4))((void *)(*param_1));
  iVar1 = *(int *)(DAT_016c7d90 + 0x7c);
  iVar4 = *(int *)(DAT_016c7d90 + 0x78);
  (**(code **)(*(int *)*param_1 + 0xc4))((void *)(*param_1), local_1c);
  pfVar3 = (float *)(**(code **)(*(int *)*param_1 + 0x34))((void *)(*param_1));
  (**(code **)(*(int *)*param_1 + 100))
            ((void *)(*param_1), *pfVar3 - (unaff_ESI - local_20),pfVar3[1] - (unaff_EBX - local_1c[0]));
  iVar2 = DAT_016c7d90;
  *(float *)(DAT_016c7d90 + 0x78) = (float)iVar4;
  *(float *)(iVar2 + 0x7c) = (float)iVar1;
  iVar4 = (**(code **)(*(int *)*param_1 + 0x34))((void *)(*param_1));
  iVar1 = param_1[1];
  iVar4 = FUN_00f078b0((float *)&puStack_38,*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4));
  if (iVar4 == -1) {
    uVar5 = 0x77ff0000;
  }
  else {
    uVar5 = 0xffffffff;
  }
  (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), uVar5);
  iVar2 = DAT_016c7d90;
  if ((iVar1 < *(int *)(DAT_016c7d90 + 0x14)) && (iVar1 != -1)) {
    *(int *)(DAT_016c7d90 + 0x14) = *(int *)(DAT_016c7d90 + 0x14) + -1;
  }
  if ((iVar4 <= *(int *)(iVar2 + 0x14)) && (iVar4 != -1)) {
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  }
  if ((iVar1 < *(int *)(iVar2 + 0x24)) && (iVar1 != -1)) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
  }
  if ((iVar4 <= *(int *)(iVar2 + 0x24)) && (iVar4 != -1)) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
  }
  if ((iVar1 < *(int *)(iVar2 + 0x34)) && (iVar1 != -1)) {
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
  }
  if ((iVar4 <= *(int *)(iVar2 + 0x34)) && (iVar4 != -1)) {
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
  }
  if ((iVar1 < *(int *)(iVar2 + 0x44)) && (iVar1 != -1)) {
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + -1;
  }
  if ((iVar4 <= *(int *)(iVar2 + 0x44)) && (iVar4 != -1)) {
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
  }
  if ((iVar1 < *(int *)(iVar2 + 0x54)) && (iVar1 != -1)) {
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + -1;
  }
  if ((iVar4 <= *(int *)(iVar2 + 0x54)) && (iVar4 != -1)) {
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
  }
  param_1[1] = iVar4;
  return;
}
#undef puStack_38
#undef local_20
#undef local_1c
#undef local_8
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f08b70 @ 0x00f08b70 (SporeApp(V2).c:1755424) [vcall_this]
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
uint FUN_00f08b70(int param_1)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  
  uVar1 = 0;
  piVar3 = DAT_016c7d90;
  do {
    piVar3 = piVar3 + 4;
    if (*piVar3 == param_1) {
      piVar3 = DAT_016c7d90 + (uVar1 + 1) * 4;
      if (piVar3 == (int *)0x0) {
        return uVar1 & 0xffffff00;
      }
      piVar2 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
      (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *piVar3);
      piVar2 = (int *)*piVar3;
      uVar5 = 1;
      uVar4 = 1;
      FUN_0067cad0();
      FUN_0080d710(piVar2,uVar4,uVar5);
      if (DAT_016c7d90 == DAT_016c7d94) {
        piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x7de6960,'\x01');
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x400,0);
      }
      uVar4 = FUN_008d2f30(DAT_016c7d90 + 0x1e,DAT_016c7d90 + 0x1f);
      DAT_016c7d90[0x20] = (int)piVar3;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 5);
  return uVar1 & 0xffffff00;
}
#undef DAT_016c7d90
#undef DAT_016c7d94
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))

// FUN_00f08c20 @ 0x00f08c20 (SporeApp(V2).c:1755464) [code_label, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7d90
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
#define DAT_016c7d98 (*(int * *)GIMG(0x16c7d98))
uint FUN_00f08c20(void)
{
  extern uint LAB_00f08cac();
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (DAT_016c7d90 == DAT_016c7d98) {
    return (uint)DAT_016c7d90 & 0xffffff00;
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18);
  piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,0x73e6ba0,'\x01');
  piVar3 = (int *)FUN_008053b0();
  if ((char)piVar3 != '\0') return (uint)piVar3 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
    if (piVar2 == piVar3) return (uint)piVar3 & 0xffffff00;
    piVar3 = (int *)(**(code **)(*piVar2 + 0xf8))((void *)(piVar2), piVar3);
    if ((char)piVar3 != '\0') return (uint)piVar3 & 0xffffff00;
  }
  piVar2 = *(int **)(iVar1 + 0x20);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
    if (piVar2 != piVar3) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf8))((void *)(piVar2), piVar3);
      if ((char)piVar3 == '\0') goto LAB_00f08cac;
    }
    return (uint)piVar3 & 0xffffff00;
  }
LAB_00f08cac: ;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef DAT_016c7aa4
#undef DAT_016c7d90
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))
#define DAT_016c7d98 (*(undefined4 * *)GIMG(0x16c7d98))

// FUN_00f08cc0 @ 0x00f08cc0 (SporeApp(V2).c:1755502) [vcall_this]
int * FUN_00f08cc0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar2 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    *piVar2 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    piVar2[1] = param_1[1];
  }
  piVar2[2] = 0;
  return piVar2;
}

// FUN_00f08d10 @ 0x00f08d10 (SporeApp(V2).c:1755523) [ci_lift]
void FUN_00f08d10_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    iVar1 = *(int *)(*(int *)(param_1 + iVar3 * 4) + 0x24);
    if (iVar1 == 2) {
      bVar5 = 0;
    }
    else {
      bVar5 = (iVar1 != 9) + 1;
    }
    iVar1 = *(int *)(*(int *)(param_1 + -4 + iVar3 * 4) + 0x24);
    if (iVar1 == 2) {
      bVar4 = 0;
    }
    else {
      bVar4 = (iVar1 != 9) + 1;
    }
    if (bVar5 <= bVar4) {
      iVar3 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    param_4 = iVar3;
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
    param_4 = iVar2 + 1;
  }
  FUN_00f07c10(param_1,param_2,param_4,param_5);
  return;
}

// FUN_00f08db0 @ 0x00f08db0 (SporeApp(V2).c:1755566) [ci_lift, frame, regvars, vcall_this]
void FUN_00f08db0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *unaff_EBX;
  int iVar5;
  int *unaff_EDI;
  int *unaff_retaddr;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = param_1;
  piVar2 = cSPUILayout_FindWindowByID((void *)*param_1,-0x31010000,'\x01');
  iVar5 = 0;
  piVar4 = piVar1 + 5;
  do {
    param_1 = (int *)0x0;
    FUN_00805310(param_2,-0x3105f000,&param_1);
    iVar3 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
    fStack_4 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), param_1);
    (**(code **)(*unaff_retaddr + 100))((void *)(unaff_retaddr), 0,(float)iVar5 * fStack_8);
    piVar4[-1] = (int)param_1;
    *piVar4 = iVar5;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 4;
  } while (iVar5 < 5);
  fStack_8 = 0.0;
  FUN_00805310(param_2,-0x3105f000,&fStack_8);
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), fStack_8);
  piVar1[0x18] = (int)unaff_EBX;
  piVar1[0x19] = -1;
  (**(code **)(*unaff_EBX + 0x7c))((void *)(unaff_EBX), 1,0);
  piVar4 = cSPUILayout_FindWindowByID((void *)*piVar1,0x7de6958,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), &PTR_PTR_015ad578);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef fStack_8
#undef fStack_4

// FUN_00f08ef0 @ 0x00f08ef0 (SporeApp(V2).c:1755615) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7d94
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7d94 (*(int *)GIMG(0x16c7d94))
#define DAT_016c7d98 (*(int * *)GIMG(0x16c7d98))
void FUN_00f08ef0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
#define auStack_24 GHIDRA_FARR(uint, [4], 0x24)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x88,"UI/marker_text_dialog",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
  }
  piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18) + 0x18) + 0x10);
  piVar2 = (int *)*piVar3;
  DAT_016c7d94 = piVar3;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *piVar3 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  auStack_24[0] = EA_Hash_FNV1_String8((byte *)"ScenarioChatterEntry",0x811c9dc5,1);
  auStack_24[1] = 0x510a95b;
  auStack_24[2] = 0x40464100;
  FUN_00f08db0(DAT_016c7d94,(int *)auStack_24);
  piVar3 = (int *)0x0;
  DAT_016c7d98 = (int *)DoAllocateBuckets_e68c90(0x88,"UI/marker_text_dialog",0);
  if (DAT_016c7d98 == (int *)0x0) {
    DAT_016c7d98 = (int *)0x0;
  }
  else {
    *DAT_016c7d98 = 0;
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/marker_text_dialog/UI",0);
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar2 = DAT_016c7d98;
  piVar1 = (int *)*DAT_016c7d98;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *piVar2 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  auStack_24[3] = EA_Hash_FNV1_String8((byte *)"ScenarioEditModeTextDialog3",0x811c9dc5,1);
  uStack_14 = 0x510a95b;
  uStack_10 = 0x40464100;
  cSPUILayout_Init((void *)*DAT_016c7d98,(int *)(auStack_24 + 3),'\x01',0x8c509d6c);
  FUN_00810590((void *)*DAT_016c7d98,0);
  auStack_c[0] = EA_Hash_FNV1_String8((byte *)"ScenarioTalkGoalEntry",0x811c9dc5,1);
  auStack_c[1] = 0x510a95b;
  auStack_c[2] = 0x40464100;
  FUN_00f08db0(DAT_016c7d98,(int *)auStack_c);
  return;
}
#undef auStack_24
#undef uStack_14
#undef uStack_10
#undef auStack_c
#undef DAT_016c7aa4
#undef DAT_016c7d94
#undef DAT_016c7d98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7d94 (*(undefined4 * *)GIMG(0x16c7d94))
#define DAT_016c7d98 (*(undefined4 * *)GIMG(0x16c7d98))

// FUN_00f09090 @ 0x00f09090 (SporeApp(V2).c:1755687) [vcall_this]
void FUN_00f09090(int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[2];
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
        }
        FUN_00f47380((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00f090e0 @ 0x00f090e0 (SporeApp(V2).c:1755715) [ci_lift]
void FUN_00f090e0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00f08d10(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00f09120 @ 0x00f09120 (SporeApp(V2).c:1755736) [ci_lift]
void FUN_00f09120_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00f08d10((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00f09170 @ 0x00f09170 (SporeApp(V2).c:1755759) [vcall_this]
int * FUN_00f09170(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[2];
  }
  else {
    for (piVar3 = (int *)piVar2[2]; piVar3 != param_2; piVar3 = (int *)piVar3[2]) {
      piVar2 = piVar3;
    }
    piVar2[2] = piVar3[2];
  }
  if ((int *)*param_2 != (int *)0x0) {
    (**(code **)(*(int *)*param_2 + 0xc0))((void *)(*param_2));
  }
  FUN_00f47380((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00f091f0 @ 0x00f091f0 (SporeApp(V2).c:1755794) [frame]
void FUN_00f091f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      piVar6 = FUN_00f08cc0((int *)param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00b3f1b0(this,local_4);
      }
      iVar2 = uVar7 * 4;
      piVar6[2] = *(int *)(iVar2 + *(int *)((int)this + 4));
      *(int **)(iVar2 + *(int *)((int)this + 4)) = piVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = piVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00f092b0 @ 0x00f092b0 (SporeApp(V2).c:1755841) [frame]
void FUN_00f092b0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x10,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
      }
      puVar5[3] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ad8020(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[3] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[3];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00f093a0 @ 0x00f093a0 (SporeApp(V2).c:1755893)
int * FUN_00f093a0(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  
  while( true ) {
    while( true ) {
      iVar2 = *param_1;
      iVar3 = *(int *)(iVar2 + 0x24);
      bVar5 = 0;
      if (iVar3 != 2) {
        bVar5 = (iVar3 != 9) + 1;
      }
      iVar3 = *(int *)(param_3 + 0x24);
      bVar4 = 0;
      if (iVar3 != 2) {
        bVar4 = (iVar3 != 9) + 1;
      }
      if (bVar4 < bVar5) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar1 = param_2 + -1;
      param_2 = param_2 + -1;
      bVar5 = 0;
      if (iVar3 != 2) {
        bVar5 = (iVar3 != 9) + 1;
      }
      if (*(int *)(*piVar1 + 0x24) == 2) {
        bVar4 = 0;
      }
      else {
        bVar4 = (*(int *)(*piVar1 + 0x24) != 9) + 1;
      }
    } while (bVar5 <= bVar4);
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00f09430 @ 0x00f09430 (SporeApp(V2).c:1755942) [ci_lift]
void FUN_00f09430_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  
  FUN_00f090e0((int)param_1,(int)param_2);
  for (piVar5 = param_2; piVar5 < param_3; piVar5 = piVar5 + 1) {
    iVar1 = *piVar5;
    iVar2 = *(int *)(iVar1 + 0x24);
    bVar4 = 0;
    if (iVar2 != 2) {
      bVar4 = (iVar2 != 9) + 1;
    }
    iVar2 = *(int *)(*param_1 + 0x24);
    if (iVar2 == 2) {
      bVar3 = 0;
    }
    else {
      bVar3 = (iVar2 != 9) + 1;
    }
    if (bVar4 <= bVar3) {
      *piVar5 = *param_1;
      FUN_00f08d10((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_00f09120(param_1,(int)param_2);
  return;
}

// FUN_00f094d0 @ 0x00f094d0 (SporeApp(V2).c:1755979) [reloc_const, vcall_this]
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#define DAT_015ad540 (*(int *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
#define _DAT_015ad544 (*(undefined4 *)GIMG(0x15ad544))
void FUN_00f094d0(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_016c7d88;
  if (DAT_016c7d88 != (int *)0x0) {
    if ((int *)*DAT_016c7d88 != (int *)0x0) {
      (**(code **)(*(int *)*DAT_016c7d88 + 0xc0))((void *)(*DAT_016c7d88));
    }
    FUN_00f47380((int)piVar2);
    DAT_016c7d88 = (int *)0x0;
  }
  FUN_00f09090((int)PTR_DAT_015ad53c,DAT_015ad540);
  _DAT_015ad544 = 0;
  FUN_007f8f00(((int)GIMG(0x16c7f30)));
  piVar2 = &DAT_016c7df0;
  do {
    if ((void *)*piVar2 != (void *)0x0) {
      FUN_00811ad0((void *)*piVar2,'\x01');
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar1 = (int *)piVar2[1];
    if (piVar1 != (int *)0x0) {
      piVar2[1] = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    piVar2[7] = 0;
    piVar2 = piVar2 + 8;
  } while ((int)piVar2 < ((int)GIMG(0x16c7f30)));
  return;
}
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#define DAT_015ad540 (*(uint *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f09580 @ 0x00f09580 (SporeApp(V2).c:1756021) [ci_lift, reloc_const, vcall_this]
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#define DAT_015ad540 (*(int *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
#define _DAT_015ad544 (*(undefined4 *)GIMG(0x15ad544))
void FUN_00f09580_ghidra(void)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_00f07c90();
  DAT_016c7d88 = (int *)DoAllocateBuckets_e68c90(8,"UI/ObjectBubbleLayout",0);
  if (DAT_016c7d88 == (int *)0x0) {
    DAT_016c7d88 = (int *)0x0;
  }
  else {
    *DAT_016c7d88 = 0;
  }
  piVar5 = (int *)*DAT_016c7d88;
  if (piVar5 != (int *)0x0) {
    *DAT_016c7d88 = 0;
    (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
  }
  DAT_016c7d88[1] = 0;
  FUN_00f09090((int)PTR_DAT_015ad53c,DAT_015ad540);
  _DAT_015ad544 = 0;
  FUN_007f8f00(((int)GIMG(0x16c7f30)));
  piVar5 = &DAT_016c7df0;
  do {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/ObjectBubbleLayout",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar1 = (int *)*piVar5;
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *piVar5 = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init_fb5740((void *)*piVar5,L"SpeechBubble",0x40464100,'\x01',0x3f608b3e);
    FUN_00810590((void *)*piVar5,0);
    piVar3 = (int *)piVar5[1];
    if (piVar3 != (int *)0x0) {
      piVar5[1] = 0;
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
    }
    piVar5[2] = 0;
    piVar5[7] = 0;
    piVar3 = cSPUILayout_FindWindowByID((void *)*piVar5,0x7392dd8,'\x01');
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    piVar5[6] = (int)(*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4));
    piVar5 = piVar5 + 8;
  } while ((int)piVar5 < ((int)GIMG(0x16c7f30)));
  return;
}
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#define DAT_015ad540 (*(uint *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f096c0 @ 0x00f096c0 (SporeApp(V2).c:1756087) [reloc_const, vcall_this]
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#undef _DAT_015ad564
#define DAT_015ad540 (*(int *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(undefined4 * *)GIMG(0x16c7d88))
#define _DAT_015ad544 (*(undefined4 *)GIMG(0x15ad544))
#define _DAT_015ad564 (*(undefined4 *)GIMG(0x15ad564))
void FUN_00f096c0(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_016c7d88;
  if (piVar2 != (int *)0x0) {
    *DAT_016c7d88 = 0;
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  DAT_016c7d88[1] = 0;
  FUN_0093dc70((int)PTR_DAT_015ad55c,DAT_015ad560);
  _DAT_015ad564 = 0;
  FUN_00f09090((int)PTR_DAT_015ad53c,DAT_015ad540);
  _DAT_015ad544 = 0;
  FUN_007f8f00(((int)GIMG(0x16c7f30)));
  piVar2 = &DAT_016c7df4;
  do {
    if (piVar2[-1] != 0) {
      FUN_00810590((void *)piVar2[-1],0);
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    piVar2[6] = 0;
    piVar2[1] = 0;
    piVar2 = piVar2 + 8;
  } while ((int)piVar2 < ((int)GIMG(0x16c7f34)));
  return;
}
#undef DAT_015ad540
#undef DAT_016c7d88
#undef _DAT_015ad544
#undef _DAT_015ad564
#define DAT_015ad540 (*(uint *)GIMG(0x15ad540))
#define DAT_016c7d88 (*(int * *)GIMG(0x16c7d88))

// FUN_00f09770 @ 0x00f09770 (SporeApp(V2).c:1756123) [ci_lift]
void FUN_00f09770_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_00f07ae0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = FUN_00f093a0(param_1,param_2,*piVar2);
    param_3 = param_3 + -1;
    FUN_00f09770(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00f09430(param_1,param_2,param_2);
  }
  return;
}

// FUN_00f09800 @ 0x00f09800 (SporeApp(V2).c:1756148)
void FUN_00f09800(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_1 + 6;
    do {
      *param_1 = *param_3;
      FUN_006b5430(this + -5,param_3 + 1);
      if (param_3 + 6 != this) {
        FUN_00423650(this,(void *)param_3[6],(undefined2 *)param_3[7]);
      }
      this[4] = param_3[10];
      this[5] = param_3[0xb];
      if (param_3 + 0xc != this + 6) {
        FUN_00423650(this + 6,(void *)param_3[0xc],(undefined2 *)param_3[0xd]);
      }
      this[10] = param_3[0x10];
      param_1 = param_1 + 0x11;
      this = this + 0x11;
    } while (param_1 != param_2);
  }
  return;
}
