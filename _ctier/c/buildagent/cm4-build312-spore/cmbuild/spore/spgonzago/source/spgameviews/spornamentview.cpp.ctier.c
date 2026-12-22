/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8ef10 @ 0x00e8ef10 (SporeApp(V2).c:1678801) [ci_lift, regvars, vcall_this]
void FUN_00e8ef10_ghidra(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint unaff_EBP;
  char unaff_retaddr;
  int iVar5;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
     (this = (void *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x398420d), this != (void *)0x0
     )) {
    iVar2 = *(int *)((int)this + 0x110);
    iVar5 = (unaff_EBP >> 8) << 8;
    if (((*(uint *)((int)this + 0x84) & 0x100) == 0) && (iVar1 = FUN_00d37cb0(), iVar1 != 0)) {
      if (iVar2 == 4) {
        iVar2 = FUN_00d37cb0();
        piVar3 = (int *)FUN_00b6fa60(iVar2);
        iVar2 = FUN_00d37cb0();
        piVar4 = (int *)FUN_00b6fa60(iVar2);
        if (((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x60))((void *)(piVar3)), iVar2 == 3)) ||
           ((piVar4 != (int *)0x0 && (iVar2 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4)), iVar2 == 3)))) {
          iVar5 = CONCAT31((int3)(unaff_EBP >> 8),1);
        }
      }
    }
    else {
      iVar5 = (unaff_EBP >> 8) << 8;
    }
    FUN_00c3f8b0(this,iVar5,unaff_retaddr);
  }
  return;
}

// FUN_00e8efd0 @ 0x00e8efd0 (SporeApp(V2).c:1678840)
undefined4 * FUN_00e8efd0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *param_1 = &PTR_FUN_01486874;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}

// FUN_00e8f000 @ 0x00e8f000 (SporeApp(V2).c:1678857) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8f000_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486874;
  if ((void *)param_1[0xf] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0xf],'\x01');
    piVar1 = (int *)param_1[0xf];
    if (piVar1 != (int *)0x0) {
      param_1[0xf] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[0x10] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0x10],'\x01');
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((void *)param_1[0x11] != (void *)0x0) {
    FUN_00e06940((void *)param_1[0x11],'\x01');
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != (int *)0x0) {
      param_1[0x11] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00e8f120 @ 0x00e8f120 (SporeApp(V2).c:1678902) [vcall_this]
undefined4 * FUN_00e8f120(void *this, undefined4 *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  
  if (param_2 == '\0') {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00e06940(param_1,'\x01');
      return (undefined4 *)0x0;
    }
  }
  else {
    if (*(int **)((int)this + 0xc) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x403df5f);
    }
    if (param_1 == (undefined4 *)0x0) {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
      if (this_00 == (void *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        param_1 = FUN_00e06a10(this_00,param_3,0x3ffb28c,0x4d428c1,L"CivConversionBar",0xe9f70df9);
      }
      FUN_00e06ca0(param_1,piVar1);
      FUN_00e06cf0(param_1,*(int **)((int)this + 0xc));
    }
  }
  return param_1;
}

// FUN_00e8f1f0 @ 0x00e8f1f0 (SporeApp(V2).c:1678951) [vcall_this]
void FUN_00e8f1f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  FUN_00e92620(this,param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x55cf8e3), iVar3 != 0)) {
    piVar1 = *(int **)(iVar3 + 0x10c);
    for (piVar4 = *(int **)(iVar3 + 0x108); piVar4 != piVar1; piVar4 = piVar4 + 1) {
      puVar2 = (undefined4 *)*piVar4;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,param_1 != '\0');
      }
    }
  }
  return;
}

// FUN_00e8f260 @ 0x00e8f260 (SporeApp(V2).c:1678975) [ci_lift, vcall_unknown_this]
uint FUN_00e8f260_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = FUN_00e92c60(param_1);
  cVar3 = (char)uVar4;
  if (((cVar3 == '\0') && ((int *)param_1[3] != (int *)0x0)) &&
     (uVar4 = (**(code **)(*(int *)param_1[3] + 0xb8))(0x55cf8e3), uVar4 != 0)) {
    piVar1 = (int *)(uVar4 + 0x10c);
    for (piVar5 = *(int **)(uVar4 + 0x108); piVar5 != (int *)*piVar1; piVar5 = piVar5 + 1) {
      uVar4 = 0;
      if (*piVar5 != 0) {
        uVar2 = *(uint *)(*piVar5 + 4);
        uVar4 = uVar2 >> 0xf;
        if ((uVar4 & 1) != 0) {
          return CONCAT31((uint3)(uVar2 >> 0x17),1);
        }
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),cVar3);
}

// FUN_00e8f2d0 @ 0x00e8f2d0 (SporeApp(V2).c:1679005) [vcall_this]
void FUN_00e8f2d0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00e889f0(this,param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x55cf8e3), iVar2 != 0)) {
    piVar1 = *(int **)(iVar2 + 0x10c);
    for (piVar3 = *(int **)(iVar2 + 0x108); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        if (param_1 == '\0') {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
        }
        else {
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
        }
      }
    }
  }
  return;
}

// FUN_00e8f760 @ 0x00e8f760 (SporeApp(V2).c:1679161) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00e8f760_ghidra(int *param_1, int *param_2)
{
  extern uint LAB_00e8f93f();
  uint3 uVar4;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *extraout_EAX;
  undefined3 uVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar1 = param_1[0x8a];
  uVar4 = (uint3)((uint)param_2 >> 8);
  if (0x611a05e < (int)uVar1) {
    if ((int)uVar1 < 0x750f023) {
      if (uVar1 == 0x750f022) {
        *param_2 = -0x30a8e4b2;
        param_2[2] = -0x26bcad13;
        return CONCAT31(uVar4,1);
      }
      if (uVar1 == 0x611a05f) {
        *param_2 = -0x6a68319c;
        param_2[2] = 0x41842000;
        return CONCAT31(uVar4,1);
      }
      if (uVar1 == 0x65658d2) {
        *param_2 = param_1[0x8b];
        param_2[2] = 0x40828100;
        return CONCAT31(uVar4,1);
      }
    }
    else if (uVar1 == 0x5d97f762) {
      *param_2 = -0x68a06e7b;
      param_2[2] = -0xc83db1a;
      piVar2 = param_2;
      goto switchD_00e8f7f3_default;
    }
LAB_00e8f93f: ;
    return uVar1 & 0xffffff00;
  }
  if (uVar1 == 0x611a05e) {
    *param_2 = -0x459a692d;
    param_2[2] = 0x41842000;
    return CONCAT31(uVar4,1);
  }
  if ((int)uVar1 < 0x345bd5e) {
    if (uVar1 != 0x345bd5d) {
      if (uVar1 == 1) {
        if (param_1[0xe] != 9) {
          *param_2 = param_1[0xf];
          param_2[1] = param_1[0x10];
          param_2[2] = param_1[0x11];
          return CONCAT31(uVar4,1);
        }
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        return (uint)uVar4 << 8;
      }
      uVar1 = uVar1 + 0xfd51a459;
      if (uVar1 != 0) goto LAB_00e8f93f;
      if (param_1[0x8b] != 0) {
        *param_2 = param_1[0x8b];
        param_2[2] = -0x6bcf5229;
        return CONCAT31(uVar4,1);
      }
      piVar2 = (int *)(DAT_016c53a0 % 5);
      DAT_016c53a0 = DAT_016c53a0 + 1;
      switch((int)(piVar2)) {
      case 0x0: ;
      case 0x4: ;
        iVar3 = 0x7afab880;
        break;
      case 0x1: ;
        iVar3 = 0x14b55883;
        break;
      case 0x2: ;
        iVar3 = 0x4b44c8c9;
        break;
      case 0x3: ;
        iVar3 = 0x7c6c1c1b;
        break;
      default: ;
        goto switchD_00e8f7f3_default;
      }
      *param_2 = iVar3;
      param_2[1] = 0;
      param_2[2] = -0x6bcf5229;
      return CONCAT31(uVar4,1);
    }
    piVar2 = (int *)0x345bd5d;
    if (param_1[0x8b] != 0) {
      *param_2 = param_1[0x8b];
      param_2[2] = 0;
      return CONCAT31(uVar4,1);
    }
  }
  else {
    if ((uVar1 == 0x356eb8a) || (uVar1 != 0x5b9a06e)) goto LAB_00e8f93f;
    *param_2 = -0x3a3d2c77;
    param_2[2] = -0xc83db1a;
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    iVar3 = FUN_00ac8730(piVar2);
    piVar2 = (int *)0x0;
    if (iVar3 != 0) {
      fVar6 = FUN_004e1c70(DAT_0158128c,0xd2078a9b,10.0);
      fVar7 = FUN_004e1c70(DAT_0158128c,0xad06ca38,20.0);
      uVar5 = (undefined3)((uint)extraout_EAX >> 8);
      if ((float)fVar7 <= *(float *)(iVar3 + 0x2c0)) {
        *param_2 = 0x7d3993a4;
        return CONCAT31(uVar5,1);
      }
      piVar2 = extraout_EAX;
      if ((float)fVar6 < *(float *)(iVar3 + 0x2c0)) {
        *param_2 = -0x25902dc5;
        return CONCAT31(uVar5,1);
      }
    }
  }
switchD_00e8f7f3_default: ;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00e8fa00 @ 0x00e8fa00 (SporeApp(V2).c:1679289) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e8fa00_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (((param_1 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9), piVar2 != (int *)0x0)) &&
     (uVar3 = FUN_00e8f760(piVar2,(int *)&stack0xfffffff0), (char)uVar3 != '\0')) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cOrnamentView",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00e92af0(piVar2);
      *piVar2 = (int)&PTR_FUN_01460634;
    }
    iVar1 = *piVar2;
    iVar5 = (int)this + 0x18;
    iVar6 = (int)this + 0x24;
    piVar4 = FUN_00b3d520();
    (**(code **)(iVar1 + 0x28))(param_1,piVar4,iVar6,iVar5);
    iVar5 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (iVar5 != 0) {
      *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffd;
    }
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00e8fe80 @ 0x00e8fe80 (SporeApp(V2).c:1679326) [ci_lift, vcall_this]
int * FUN_00e8fe80_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cInteractableObjectView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014867a4;
  }
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a25119);
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2a8fe3c);
  }
  if ((piVar1 != (int *)0x0) && ((iVar3 != 0 || (iVar2 != 0)))) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
    FUN_00e8ef10((int)piVar1);
  }
  return piVar1;
}
