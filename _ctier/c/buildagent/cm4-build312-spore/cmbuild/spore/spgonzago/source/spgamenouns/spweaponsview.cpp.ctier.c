/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc2980 @ 0x00cc2980 (SporeApp(V2).c:1407571) [ci_lift, frame, vcall_this]
int * FUN_00cc2980_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  float10 fVar7;
  int **ppiVar8;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uStack_1c = 0;
  piStack_20 = (int *)0x0;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator/cDefaultToolProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014606d0;
  }
  if (param_1 != (int *)0x0) {
    uStack_1c = 0x24270c4;
    piStack_20 = (int *)0xcc29ce;
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      piStack_20 = param_1;
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
      *(undefined1 *)(piVar1 + 0xd) = 0;
      iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
      if (iVar3 != 0) {
        iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
        Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x500f162);
        if ((iVar3 == 0x203c5a15) || (iVar3 == -0x66dc7852)) {
          iVar3 = 0x45000000;
        }
        else {
          iVar3 = 0x44800000;
        }
        FUN_00c88a00((void *)piVar1[3],0x500f162,iVar3);
      }
      iVar3 = FUN_0104bf50(*(int *)(iVar2 + 0x518));
      if (iVar3 != 0) {
        *(undefined1 *)((int)piVar1 + 0x35) = 0;
        iVar3 = FUN_0104bf50(*(int *)(iVar2 + 0x518));
        Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x6565ae1);
        FUN_00c88a00((void *)piVar1[3],0x6565ae1,0x44800000);
        iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
        if (((iVar3 == 0x79c7d671) || (iVar3 == -0x66dc7852)) || (iVar3 == -0x1726a04c)) {
          *(undefined1 *)((int)piVar1 + 0x35) = 1;
        }
      }
      fVar7 = (float10)(**(code **)(*(int *)(iVar2 + 0x504) + 0x1c))((void *)(iVar2 + 0x504));
      fStack_4 = (float)fVar7;
      piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],0x500f162);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&fStack_4,1);
        iVar3 = FUN_0104bd80(*(int *)(iVar2 + 0x518));
        if (iVar3 == -0x17ef2afb) {
          iVar3 = (**(code **)(*(int *)(iVar2 + 0x504) + 0x18))((void *)(iVar2 + 0x504));
          if (iVar3 != 0) {
            piVar5 = (int *)(**(code **)(*(int *)(iVar2 + 0x504) + 0x18))((void *)(iVar2 + 0x504));
            ppiVar8 = &piStack_20;
            piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
            uVar6 = FUN_0102c720(piVar5,ppiVar8);
            if ((char)uVar6 != '\0') {
              (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&piStack_20,3);
            }
          }
        }
      }
      return piVar1;
    }
    return piVar1;
  }
  return piVar1;
}
#undef piStack_20
#undef uStack_1c
#undef fStack_4

// FUN_00cc2d70 @ 0x00cc2d70 (SporeApp(V2).c:1407701) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc2d70_ghidra(int *param_1)
{
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piStack_c;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator/cDefaultBeamProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014767c8;
    piVar1[0xd] = 0;
    *(undefined1 *)(piVar1 + 0xe) = 0;
    *(undefined1 *)((int)piVar1 + 0x39) = 0;
    *(undefined1 *)((int)piVar1 + 0x3a) = 0;
    *(undefined1 *)((int)piVar1 + 0x3b) = 0;
    *(undefined1 *)(piVar1 + 0xf) = 0;
    *(undefined1 *)((int)piVar1 + 0x3d) = 0;
  }
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  *(undefined1 *)((int)piVar1 + 0x39) = 0;
  iVar3 = FUN_0104bf00(*(int *)(iVar2 + 0x134));
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x246350a);
  iVar3 = FUN_0104bf40(*(int *)(iVar2 + 0x134));
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,-0x6ec748d7);
  iVar3 = FUN_0104bf10(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350b);
  iVar3 = FUN_0104bf20(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350c);
  iVar3 = EA_UTFWinExtras_WinXHTML_GetDocument(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350d);
  FUN_00c88a00((void *)piVar1[3],0x246350a,0x45000000);
  FUN_00c88a00((void *)piVar1[3],-0x6ec748d7,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350b,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350c,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350d,0x45000000);
  iVar3 = FUN_0104bef0(*(int *)(iVar2 + 0x134));
  if (iVar3 != 0) {
    iVar3 = FUN_0104bef0(*(int *)(iVar2 + 0x134));
    FUN_00c8b060((void *)piVar1[3],iVar3,0,0x47f791a);
    FUN_00c88a00((void *)piVar1[3],0x47f791a,0x44800000);
  }
  piVar1[0xd] = 0;
  *(undefined1 *)(piVar1 + 0xe) = 0;
  (**(code **)(*(int *)(iVar2 + 0x108) + 0x1c))((void *)(iVar2 + 0x108));
  piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],0x246350a);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&stack0xffffffec);
    iVar2 = FUN_0104bd80(*(int *)(iVar2 + 0x134));
    if (iVar2 == -0x17ef2afb) {
      iVar2 = (**(code **)(*piStack_c + 0x18))((void *)(piStack_c));
      if (iVar2 != 0) {
        piVar5 = (int *)(**(code **)(*piStack_c + 0x18))((void *)(piStack_c));
        puVar7 = &stack0xffffffe4;
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        uVar6 = FUN_0102c720(piVar5,puVar7);
        if ((char)uVar6 != '\0') {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xffffffe4,3);
          piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],-0x6ec748d7);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xffffffd8,3);
          }
        }
      }
    }
  }
  return piVar1;
}

// FUN_00cc3000 @ 0x00cc3000 (SporeApp(V2).c:1407786) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3000_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cDefaultAoEAreaView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    *piVar2 = (int)&PTR_FUN_01460738;
  }
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4167194);
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
  bVar1 = FUN_00cb5fe0((int)piVar3);
  if (bVar1) {
    iVar4 = FUN_00cb6020((int)piVar3);
    Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar4,0,0x4178e6e);
  }
  iVar4 = FUN_00cb6060((int)piVar3);
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar4,0,0x4178e6f);
  iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  if (iVar4 != -1) {
    iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    this = (void *)FUN_00b3d300();
    piVar3 = FUN_00b25f40(this,iVar4);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)FUN_00c888e0((void *)piVar2[3],0x4178e6e);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 5,&stack0xfffffff0,3);
      }
      piVar3 = (int *)FUN_00c888e0((void *)piVar2[3],0x4178e6f);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 5,&stack0xfffffff0,3);
      }
    }
  }
  return piVar2;
}

// FUN_00cc3140 @ 0x00cc3140 (SporeApp(V2).c:1407838) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3140_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator/cCulturalProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_0146076c;
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
  *(undefined1 *)(piVar1 + 0xd) = 0;
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],0x4cc9a429,0,0);
  FUN_00c88a00((void *)piVar1[3],0,0x44800000);
  piVar2 = (int *)FUN_00c888e0((void *)piVar1[3],0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(this,iVar3);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 5,&stack0xfffffff0,3);
    }
  }
  return piVar1;
}

// FUN_00cc3380 @ 0x00cc3380 (SporeApp(V2).c:1407873) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3380_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cResourceProjectileView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    *piVar2 = (int)&PTR_FUN_014607a0;
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x5776a28);
    if (iVar3 != 0) {
      cVar1 = FUN_00c8e7c0(iVar3);
      if (cVar1 != '\0') {
        iVar3 = -0x6aef75d;
        goto LAB_00cc33f7;
      }
    }
  }
  iVar3 = 0x4aad8baf;
LAB_00cc33f7: ;
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar3,0,0);
  FUN_00c88a00((void *)piVar2[3],0,0x44800000);
  piVar4 = (int *)FUN_00c888e0((void *)piVar2[3],0);
  if (piVar4 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar5 = FUN_00b25f40(this,iVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xfffffff0,3);
    }
  }
  return piVar2;
}

// FUN_00cc3550 @ 0x00cc3550 (SporeApp(V2).c:1407920)
undefined4 * FUN_00cc3550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc2cb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc36d0 @ 0x00cc36d0 (SporeApp(V2).c:1407932) [vcall_this]
undefined4 * FUN_00cc36d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_014767c8;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x24630ce);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x134) != 0)) {
      uVar2 = FUN_0104cb70(*(int *)(iVar1 + 0x134));
      if ((char)uVar2 != '\0') {
        FUN_00c8b0a0(*(void **)((int)this + 0xc),0);
      }
    }
  }
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc3f40 @ 0x00cc3f40 (SporeApp(V2).c:1407957) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00cc3f40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_ESI;
  undefined4 *puVar4;
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define afStack_70 GHIDRA_FARR(float, [4], 0x70)
#define auStack_60 GHIDRA_FARR(undefined1, [36], 0x60)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  local_7c = param_1;
  FUN_00e92ca0(param_1);
  if (((int *)param_1[3] != (int *)0x0) &&
     (this = (void *)(**(code **)(*(int *)param_1[3] + 0xb8))(0x4167194), this != (void *)0x0)) {
    piStack_38 = DAT_0169b048;
    uStack_34 = DAT_0169b04c;
    uStack_3c = 0;
    uStack_30 = DAT_0169b050;
    sStack_3a = 0;
    uStack_2c = 0x3f800000;
    FUN_0041cb40(auStack_28,&DAT_0169b024);
    piVar1 = (int *)FUN_00c888e0((void *)param_1[3],0x4178e6e);
    if (piVar1 != (int *)0x0) {
      FUN_00cb5d80(this,(float *)&local_7c,afStack_70);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      piStack_38 = local_7c;
      uStack_34 = uStack_78;
      uStack_30 = uStack_74;
      puVar2 = FUN_0059c190(auStack_60,afStack_70);
      uStack_2c = *(undefined4 *)((int)this + 300);
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_3c = uStack_3c | 2;
      sStack_3a = sStack_3a + 2;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_3c);
      param_1 = unaff_ESI;
    }
    piVar1 = (int *)FUN_00c888e0((void *)param_1[3],0x4178e6f);
    if (piVar1 != (int *)0x0) {
      puVar2 = &DAT_0169b024;
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      piStack_38 = DAT_0169b048;
      uStack_34 = DAT_0169b04c;
      uStack_30 = DAT_0169b050;
      uStack_3c = 0;
      sStack_3a = 0;
      uStack_2c = 0x3f800000;
      FUN_00cb5e10(this,(float *)&local_7c,afStack_70);
      uStack_3c = uStack_3c | 4;
      piStack_38 = local_7c;
      uStack_34 = uStack_78;
      sStack_3a = sStack_3a + 1;
      uStack_30 = uStack_74;
      puVar2 = FUN_0059c190(auStack_60,afStack_70);
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_3c = uStack_3c | 2;
      sStack_3a = sStack_3a + 1;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_3c);
    }
  }
  return;
}
#undef local_7c
#undef uStack_78
#undef uStack_74
#undef afStack_70
#undef auStack_60
#undef uStack_3c
#undef sStack_3a
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
