/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f33580 @ 0x00f33580 (SporeApp(V2).c:1785526)
void FUN_00f33580(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  *(float *)((int)this + 0xd4) = param_1;
  FUN_00f32440(this,'\x01');
  return;
}

// FUN_00f335e0 @ 0x00f335e0 (SporeApp(V2).c:1785542)
void FUN_00f335e0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    *(undefined4 *)((int)this + 0xdc) = 0x3f800000;
    FUN_00f32440(this,'\x01');
    return;
  }
  *(undefined4 *)((int)this + 0xdc) = 0;
  FUN_00f32440(this,'\x01');
  return;
}

// FUN_00f33620 @ 0x00f33620 (SporeApp(V2).c:1785557)
bool FUN_00f33620(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00f32790(this,param_1);
  return piVar1 != (int *)0x0;
}

// FUN_00f33640 @ 0x00f33640 (SporeApp(V2).c:1785568) [vcall_this]
void * FUN_00f33640(int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x7a30a12);
  if (piVar2 == (int *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7a309fb);
  }
  (**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x94))((void *)((int)pvVar1 + 0x34), param_1 + 0x48);
  *(undefined1 *)((int)pvVar1 + 0x114) = 0;
  FUN_00c64b50(pvVar1,0);
  *(undefined1 *)((int)pvVar1 + 0xda) = 0;
  return pvVar1;
}

// FUN_00f336a0 @ 0x00f336a0 (SporeApp(V2).c:1785591) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00f336a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  piVar4 = (int *)*param_1;
  piVar2 = FUN_00f33640(param_1[1]);
  piVar3 = (int *)FUN_00b18e00(piVar2);
  piVar4 = (int *)FUN_00b18e00(piVar4);
  iVar1 = *piVar3;
  uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  (**(code **)(iVar1 + 0x38))(uVar5);
  iVar1 = *piVar3;
  uVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  (**(code **)(iVar1 + 0x3c))(uVar5);
  iVar1 = *piVar3;
  fVar6 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  (**(code **)(iVar1 + 0x40))((float)fVar6);
  return piVar2;
}

// FUN_00f33710 @ 0x00f33710 (SporeApp(V2).c:1785619)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f33710(int param_1)
{
  void *pvVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 400) != 0) {
    FUN_00fa92f0(*(int *)(param_1 + 400));
  }
  pvVar1 = *(void **)(DAT_016c7aa4 + 0x74);
  *(void **)(param_1 + 0x198) = pvVar1;
  FUN_00f3e3b0(pvVar1);
  iVar2 = FUN_00b3d350();
  SP_cPlanetModel_BuildContinentMap(iVar2);
  FUN_00f401a0(*(void **)(param_1 + 0x198));
  FUN_00f427c0(*(void **)(param_1 + 0x198));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f33760 @ 0x00f33760 (SporeApp(V2).c:1785640) [vcall_this]
void FUN_00f33760(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 4) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00f337a0 @ 0x00f337a0 (SporeApp(V2).c:1785662)
void FUN_00f337a0(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, undefined2 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = (undefined4 *)(param_4 + 6);
    do {
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = *param_2;
        *(undefined2 *)((int)puVar3 + -10) = param_2[1];
        puVar3[-2] = *(undefined4 *)(param_2 + 2);
        puVar3[-1] = *(undefined4 *)(param_2 + 4);
        *puVar3 = *(undefined4 *)(param_2 + 6);
        puVar3[1] = *(undefined4 *)(param_2 + 8);
        uVar1 = *(undefined4 *)(param_2 + 0xc);
        uVar2 = *(undefined4 *)(param_2 + 0xe);
        puVar3[2] = *(undefined4 *)(param_2 + 10);
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = *(undefined4 *)(param_2 + 0x12);
        uVar2 = *(undefined4 *)(param_2 + 0x14);
        puVar3[5] = *(undefined4 *)(param_2 + 0x10);
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = *(undefined4 *)(param_2 + 0x18);
        uVar2 = *(undefined4 *)(param_2 + 0x1a);
        puVar3[8] = *(undefined4 *)(param_2 + 0x16);
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
      }
      param_2 = param_2 + 0x1c;
      param_4 = param_4 + 0x1c;
      puVar3 = puVar3 + 0xe;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00f338c0 @ 0x00f338c0 (SporeApp(V2).c:1785708)
void FUN_00f338c0(int param_1, int param_2, undefined2 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    puVar3 = (undefined4 *)(param_1 + 0xc);
    do {
      if (puVar3 != (undefined4 *)&DAT_0000000c) {
        *(undefined2 *)(puVar3 + -3) = *param_3;
        *(undefined2 *)((int)puVar3 + -10) = param_3[1];
        puVar3[-2] = *(undefined4 *)(param_3 + 2);
        puVar3[-1] = *(undefined4 *)(param_3 + 4);
        *puVar3 = *(undefined4 *)(param_3 + 6);
        puVar3[1] = *(undefined4 *)(param_3 + 8);
        uVar1 = *(undefined4 *)(param_3 + 0xc);
        uVar2 = *(undefined4 *)(param_3 + 0xe);
        puVar3[2] = *(undefined4 *)(param_3 + 10);
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = *(undefined4 *)(param_3 + 0x12);
        uVar2 = *(undefined4 *)(param_3 + 0x14);
        puVar3[5] = *(undefined4 *)(param_3 + 0x10);
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = *(undefined4 *)(param_3 + 0x18);
        uVar2 = *(undefined4 *)(param_3 + 0x1a);
        puVar3[8] = *(undefined4 *)(param_3 + 0x16);
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
      }
      param_2 = param_2 + -1;
      puVar3 = puVar3 + 0xe;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00f339d0 @ 0x00f339d0 (SporeApp(V2).c:1785750)
void * FUN_00f339d0(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    param_1 = param_1 + 0x1c;
    param_3 = (void *)((int)param_3 + 0x38);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f33a10 @ 0x00f33a10 (SporeApp(V2).c:1785766) [vcall_this]
int * FUN_00f33a10(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f33a80 @ 0x00f33a80 (SporeApp(V2).c:1785798)
void * FUN_00f33a80(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x38);
    FUN_00537dc0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00f33ac0 @ 0x00f33ac0 (SporeApp(V2).c:1785814) [vcall_this]
int * FUN_00f33ac0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x10);
    piVar2 = (int *)param_3[-4];
    iVar4 = param_2 + -0x10;
    piVar3 = param_3 + -4;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00f33b30 @ 0x00f33b30 (SporeApp(V2).c:1785850)
undefined4 * FUN_00f33b30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f32b90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f33b50 @ 0x00f33b50 (SporeApp(V2).c:1785862)
void FUN_00f33b50(void *this, int *param_1)
{
  if (((*(int *)((int)this + 0xf4) != *param_1) || (*(int *)((int)this + 0xf8) != param_1[1])) ||
     (*(int *)((int)this + 0xfc) != param_1[2])) {
    *(int *)((int)this + 0xf4) = *param_1;
    *(int *)((int)this + 0xf8) = param_1[1];
    *(int *)((int)this + 0xfc) = param_1[2];
    FUN_00f323c0((int)this);
    FUN_00f32cb0((int)this);
  }
  return;
}

// FUN_00f33bb0 @ 0x00f33bb0 (SporeApp(V2).c:1785878) [ci_lift, vcall_this]
void FUN_00f33bb0_ghidra(void *this, int *param_1)
{
  FUN_00f32d10((int)this);
  if (param_1 != *(int **)((int)this + 0xc)) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), *(int **)((int)this + 0xc));
    FUN_006a1710(param_1,*(int **)(*(int *)((int)this + 0xc) + 0x30));
  }
  return;
}

// FUN_00f33bf0 @ 0x00f33bf0 (SporeApp(V2).c:1785891) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016065d8
#undef DAT_016065ec
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f33bf0_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *this_00;
  
  this_00 = (int *)0x0;
  if ((DAT_016065f8 != '\0') && (DAT_016065ec != 0)) {
    iVar2 = (**(code **)(**(int **)(DAT_016065d8 + -4 + DAT_016065ec * 4) + 0xc))((void *)(*(int *)(DAT_016065d8 + -4 + DAT_016065ec * 4)), 0x73e4f04);
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar2 + 0x24);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        this_00 = piVar4;
      }
      goto LAB_00f33c91;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = (int *)FUN_006a1c40(puVar3);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
      this_00 = piVar4;
    }
  }
  FUN_00f32d10(param_1);
  if (this_00 != *(int **)(param_1 + 0xc)) {
    (**(code **)(*this_00 + 0x2c))((void *)(this_00), *(int **)(param_1 + 0xc));
    FUN_006a1710(this_00,*(int **)(*(int *)(param_1 + 0xc) + 0x30));
  }
LAB_00f33c91: ;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[1] = (int)&PTR_FUN_013ec458;
    piVar4[2] = 0;
    *piVar4 = (int)&PTR_FUN_0148d000;
    piVar4[1] = (int)&PTR_LAB_0148cff0;
    piVar4[3] = (int)this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)*this_00)((void *)(this_00));
    }
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0;
    piVar4[0xf] = param_1;
    (**(code **)*piVar4)((void *)(piVar4));
  }
  this = *(void **)(DAT_016c7aa4 + 0x74);
  *(void **)(param_1 + 0x198) = this;
  FUN_00f41180(this,piVar4 + 4);
  piVar1 = DAT_016065fc;
  if (piVar4 != DAT_016065fc) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    DAT_016065fc = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  DAT_016065f8 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (this_00 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f33d5a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*this_00 + 4))((void *)(this_00));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016065d8
#undef DAT_016065ec
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f33d70 @ 0x00f33d70 (SporeApp(V2).c:1785978) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_00f33d70_ghidra(double param_1_, int param_2, double param_3_, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  undefined4 stack0xffffffa4;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int unaff_EBP;
  float *pfVar8;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FARR(float, [2], 0x40)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define afStack_28 GHIDRA_FARR(float, [8], 0x28)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
  
  fVar3 = (float)FUN_00ecc100();
  fVar2 = param_3;
  iVar7 = 0;
  if (fVar3 != 0.0) {
    local_50 = *(float *)((int)param_3 + 4);
    local_4c = *(float *)((int)param_3 + 8);
    local_48 = *(float *)((int)param_3 + 0xc);
    param_2 = 1;
    local_54 = fVar3;
    FUN_00eec2b0(local_40,&local_50,'\0',&param_2,'\x01');
    piVar4 = param_5;
    if (param_5 == (int *)0x0) {
      piVar4 = FUN_00f33640((int)fVar3);
    }
    fVar1 = *(float *)((int)fVar3 + 0x60);
    if (*(float *)((int)fVar3 + 100) <= fVar1) {
      param_3 = 0.5;
    }
    else {
      param_3 = (*(float *)((int)fVar2 + 0x10) - fVar1) / (*(float *)((int)fVar3 + 100) - fVar1);
      param_5 = (int *)0x0;
      if (param_3 <= 0.0) {
        param_3 = 0.0;
      }
      local_50 = param_3;
      if (1.0 <= param_3) {
        param_3 = 1.0;
        local_50 = 1.0;
      }
    }
    piVar5 = (int *)FUN_00b18e00(piVar4);
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), local_40);
    pfVar6 = (float *)((int)fVar2 + 0x14);
    pfVar8 = afStack_28;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    pfVar6 = FUN_00472b80(afStack_38,afStack_28,0.0);
    local_54 = *pfVar6;
    local_50 = pfVar6[1];
    local_4c = pfVar6[2];
    local_48 = pfVar6[3];
    (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), &local_54);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), param_1 + 3.0);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    local_54 = param_1;
    local_50 = 1.0;
    FUN_00f00b00(pvStack_8,(int *)&stack0xffffffa4);
    iVar7 = unaff_EBP;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return iVar7 != 0;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef afStack_38
#undef afStack_28
#undef pvStack_8

// FUN_00f33f60 @ 0x00f33f60 (SporeApp(V2).c:1786061)
void FUN_00f33f60(void *param_1, void *param_2, ushort *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x38)) {
    FUN_00537dc0(param_1,param_3);
  }
  return;
}

// FUN_00f33f90 @ 0x00f33f90 (SporeApp(V2).c:1786072) [ci_lift, unknown_ret]
undefined4 FUN_00f33f90_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148d028;
  param_1[1] = &PTR_LAB_0148d018;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 1;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)((int)param_1 + 0x18d) = 1;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f340e0 @ 0x00f340e0 (SporeApp(V2).c:1786140) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f340e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0148d028;
  param_1[1] = &PTR_LAB_0148d018;
  FUN_00f33760(param_1 + 0x67);
  piVar1 = (int *)param_1[0x5e];
  if (piVar1 != (int *)0x0) {
    param_1[0x5e] = 0;
    FUN_00571db0(piVar1,param_1[0x5f],param_1[0x60],param_1[0x61],param_1[0x62]);
  }
  iVar2 = param_1[0x59];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x47];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x42];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x40] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x40] + 4))();
  }
  iVar2 = param_1[0x2d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x28];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x23];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_006a4950((int *)param_1[0x1e],(int *)param_1[0x1f]);
  iVar2 = param_1[0x1e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x19];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x14];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xf];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)param_1[4];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00f342b0 @ 0x00f342b0 (SporeApp(V2).c:1786223)
undefined4 * FUN_00f342b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f340e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f342d0 @ 0x00f342d0 (SporeApp(V2).c:1786235) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00f342d0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00f34386();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(char *)((int)this + 0x20) == '\0') {
    return;
  }
  uVar1 = *(uint *)((int)this + 0x14);
  if (uVar1 < *(uint *)((int)this + 0x1c)) {
    if (uVar1 < (uint)((int)*(int **)((int)this + 4) - *(int *)this >> 2)) {
      FUN_00e25bd0(this,(int *)(*(int *)this + uVar1 * 4),*(int **)((int)this + 4));
    }
  }
  else {
    piVar3 = *(int **)this + 1;
    if (piVar3 < *(int **)((int)this + 4)) {
      FUN_006782c0(piVar3,*(int **)((int)this + 4),*(int **)this);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
    if ((int *)**(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 4) + 4))();
    }
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  }
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00f34386;
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0(this,piVar2,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00f34386: ;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return;
}

// cTerrainSphere_UpdateTerrainState @ 0x00f343a0 (SporeApp(V2).c:1786290) [frame]
void cTerrainSphere_UpdateTerrainState(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float *pfVar1;
  uint *puVar2;
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  FUN_00fbee30(*(void **)((int)this + 0x194));
  pfVar1 = FUN_00fb92c0(*(void **)((int)this + 0x194),local_14,param_1);
  *(float *)((int)this + 0x148) = *pfVar1;
  *(float *)((int)this + 0x14c) = pfVar1[1];
  *(float *)((int)this + 0x150) = pfVar1[2];
  pfVar1 = FUN_00fb9310(*(void **)((int)this + 0x194),local_14,param_1);
  *(float *)((int)this + 0x154) = *pfVar1;
  *(float *)((int)this + 0x158) = pfVar1[1];
  *(float *)((int)this + 0x15c) = pfVar1[2];
  pfVar1 = FUN_00fb9360(*(void **)((int)this + 0x194),local_14,param_1);
  *(float *)((int)this + 0x130) = *pfVar1;
  *(float *)((int)this + 0x134) = pfVar1[1];
  *(float *)((int)this + 0x138) = pfVar1[2];
  pfVar1 = FUN_00fb93b0(*(void **)((int)this + 0x194),local_14,param_1);
  *(float *)((int)this + 0x13c) = *pfVar1;
  *(float *)((int)this + 0x140) = pfVar1[1];
  *(float *)((int)this + 0x144) = pfVar1[2];
  puVar2 = FUN_00fbf430(*(void **)((int)this + 0x194),local_14,param_1);
  FUN_00473500((void *)((int)this + 0x108),puVar2);
  if ((local_14[0] != 0.0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  puVar2 = FUN_00fbf3d0(*(void **)((int)this + 0x194),local_14);
  FUN_0050d4e0((void *)((int)this + 0x11c),puVar2);
  if ((local_14[0] != 0.0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14

// FUN_00f344e0 @ 0x00f344e0 (SporeApp(V2).c:1786329) [ci_lift, frame, regvars, stackref]
void FUN_00f344e0_ghidra(void *this, uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  int *this_00;
  void *in_stack_ffffffc8;
#define auStack_24 GHIDRA_FARR(undefined1, [12], 0x24)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  this_00 = (int *)((int)this + 0x11c);
  uStack_18 = 0xf344f8;
  FUN_0050d4e0(this_00,param_1);
  uStack_18 = 0xf3450a;
  FUN_00473500((int *)((int)this + 0x108),param_2);
  FUN_00473460(auStack_24,(int *)((int)this + 0x108));
  FUN_004aa350(&stack0xffffffc8,*(int *)((int)this + 0x120) - *this_00 >> 2);
  memcpy(in_stack_ffffffc8,(void *)*this_00,*(int *)((int)this + 0x120) - *this_00);
  FUN_00fbf1c0(*(void **)((int)this + 0x194),(uint)in_stack_ffffffc8);
  return;
}
#undef auStack_24
#undef uStack_18

// FUN_00f34560 @ 0x00f34560 (SporeApp(V2).c:1786351) [ci_lift, vcall_this]
#undef DAT_016065d8
#undef DAT_016065f8
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00f34560_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if ((DAT_016065fc != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*DAT_016065fc + 0xc))((void *)(DAT_016065fc), 0x73e4f04), piVar2 != (int *)0x0)) {
    (**(code **)*piVar2)((void *)(piVar2));
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_006a1c40(puVar3);
    }
    piVar1 = (int *)piVar2[9];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar2[9] = (int)piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar4 = (int *)piVar2[9];
    FUN_00f32d10(param_1);
    if (piVar4 != *(int **)(param_1 + 0xc)) {
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(int **)(param_1 + 0xc));
      FUN_006a1710(piVar4,*(int **)(*(int *)(param_1 + 0xc) + 0x30));
    }
    FUN_00f41180(*(void **)(param_1 + 0x198),piVar2 + 10);
    DAT_016065f8 = 1;
    FUN_00f342d0(&DAT_016065d8,piVar2);
    piVar4 = DAT_016065fc;
    if (DAT_016065fc != (int *)0x0) {
      DAT_016065fc = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
                    // WARNING: Could not recover jumptable at 0x00f3464d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}
#undef DAT_016065d8
#undef DAT_016065f8
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f34660 @ 0x00f34660 (SporeApp(V2).c:1786403) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f34660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1b0);
  undefined4 stack0xfffffe40;
  undefined4 stack0xfffffe48;
  char cVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  int iVar3;
  undefined4 uVar4;
#define local_1b0 GHIDRA_FVAR(undefined4 *, 0x1b0)
#define piStack_1ac GHIDRA_FVAR(int *, 0x1ac)
#define pvStack_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define aiStack_17c GHIDRA_FARR(int, [95], 0x17c)
  
  iVar3 = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)));
    if ((cVar1 != '\0') && (*(short *)((int)local_1b0 + 0x12) == 10)) {
      piVar2 = FUN_0041ea00(local_1b0);
      iVar3 = *piVar2;
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
  piVar2 = (int *)0x3a23f99;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar1 != '\0') {
    FUN_006a1110(*(int **)(param_1 + 0xc),0x3a23f99,(void *)(param_1 + 0xe0),unaff_EBX,piVar2);
    FUN_006a0e50(*(int **)(param_1 + 0xc),0x40d6a39,1,(void *)(param_1 + 0xe0));
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  FUN_00f48a80();
  FUN_00f93dd0(iVar3,uVar4,piVar2);
  uStack_188 = 0x57974ac6;
  piStack_19c = aiStack_17c;
  uStack_184 = 0;
  uStack_180 = 0;
  if (*(int *)(param_1 + 0x160) != 0) {
    piStack_19c = aiStack_17c + 3;
    aiStack_17c[1] = 0;
    aiStack_17c[2] = 0;
    aiStack_17c[0] = *(int *)(param_1 + 0x160);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)), 0x3abb0af);
  FUN_0093dd80(&stack0xfffffe48,0x20,0x98,pvStack_1a4,0xc,
               ((int)&uStack_188 - (int)pvStack_1a4) / 0xc);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x3abb0af,&stack0xfffffe48);
  if (((uint)local_1b0 & 4) != 0) {
    FUN_0093db80(&stack0xfffffe40,'\0');
  }
  if ((piStack_1ac != (int *)0x0) && (piStack_1ac != piStack_19c)) {
    FUN_00f47380((int)piStack_1ac);
  }
  return;
}
#undef local_1b0
#undef piStack_1ac
#undef pvStack_1a4
#undef piStack_19c
#undef uStack_188
#undef uStack_184
#undef uStack_180
#undef aiStack_17c

// FUN_00f347e0 @ 0x00f347e0 (SporeApp(V2).c:1786463) [code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f347e0(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00f34a39();
  float *pfVar1;
  int *this;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar9 = *(undefined4 **)(param_1 + 0x168);
  puVar2 = *(undefined4 **)(param_1 + 0x164);
  this = (int *)(param_1 + 0x164);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar9,puVar9,puVar2);
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + ((int)puVar9 - (int)puVar2 >> 4) * -0x10;
  sys_gui();
  iVar11 = *(int *)(DAT_016c7aa4 + 0x74);
  *(int *)(param_1 + 0x198) = iVar11;
  if (iVar11 != 0) {
    iVar11 = *(int *)(iVar11 + 0x10);
    if (*(uint *)(iVar11 + 0x2c24) < 0x3fffffff) {
      pfVar12 = (float *)(*(uint *)(iVar11 + 0x2c24) * 0x238 + *(int *)(iVar11 + 0x2c10));
    }
    else {
      pfVar12 = *(float **)(iVar11 + 0x2c14);
    }
    local_48 = *(float **)(iVar11 + 0x2c14);
    if (local_48 != pfVar12) {
      do {
        pfVar1 = pfVar12 + 1;
        piVar7 = FUN_00f3e8a0(*(void **)(param_1 + 0x198),(int)pfVar12[1]);
        uVar8 = piVar7[1];
        if (uVar8 < 0x2b978c47) {
          if (uVar8 != 0x2b978c46) {
            if (uVar8 == 0x2399be55) {
              piVar7 = (int *)FUN_00f3d780(*(void **)(param_1 + 0x198),(int)pfVar1);
              piVar7 = (int *)FUN_00b18e00(piVar7);
              if (5.0 < pfVar12[0x89] || pfVar12[0x89] == 5.0) {
                pfVar12[0x8a] = (float)((uint)pfVar12[0x8a] & 0xfffffff7);
              }
              else {
                pfVar12[0x8a] = (float)((uint)pfVar12[0x8a] | 8);
              }
              if ((((uint)pfVar12[0x8a] >> 3 & 1) != 0) && (piVar7 != (int *)0x0)) {
                fVar13 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                local_4c = (float)fVar13;
                puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                uStack_40 = *puVar9;
                fStack_14 = local_4c;
                uStack_3c = puVar9[1];
                uStack_38 = puVar9[2];
                fStack_34 = local_4c;
                uStack_20 = uStack_40;
                uStack_1c = uStack_3c;
                uStack_18 = uStack_38;
                FUN_00474600(this,&uStack_40);
              }
            }
            else {
              if (uVar8 != 0x24682294) goto LAB_00f34a39;
              uVar8 = FUN_00f256a0((int)piVar7);
              if ((char)uVar8 != '\0') {
                piVar7 = (int *)FUN_00f3d780(*(void **)(param_1 + 0x198),(int)pfVar1);
                piVar7 = (int *)FUN_00b18e00(piVar7);
                pfVar12[0x8a] = (float)((uint)pfVar12[0x8a] | 8);
                if (piVar7 != (int *)0x0) {
                  fVar13 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
                  local_4c = (float)fVar13;
                  puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  uStack_40 = *puVar9;
                  fStack_24 = local_4c;
                  uStack_3c = puVar9[1];
                  uStack_38 = puVar9[2];
                  fStack_34 = local_4c;
                  uStack_30 = uStack_40;
                  uStack_2c = uStack_3c;
                  uStack_28 = uStack_38;
                  FUN_00474600(this,&uStack_40);
                }
              }
            }
          }
        }
        else if ((uVar8 != 0x438f6347) && (uVar8 != 0x476a98c7)) {
LAB_00f34a39: ;
          piVar7 = (int *)FUN_00f3d780(*(void **)(param_1 + 0x198),(int)pfVar1);
          piVar7 = (int *)FUN_00b18e00(piVar7);
          if (piVar7 == (int *)0x0) {
            iVar11 = 0;
          }
          else {
            iVar11 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
          }
          bVar5 = false;
          if (((iVar11 != 0) && (*(int **)(iVar11 + 0x90) != (int *)0x0)) &&
             (uVar10 = FUN_0040cf10(*(int **)(iVar11 + 0x90),0x49b71de,&local_4c),
             (char)uVar10 != '\0')) {
            bVar5 = true;
          }
          if (bVar5) {
            pfVar12[0x8a] = (float)((uint)pfVar12[0x8a] | 8);
          }
          else {
            pfVar12[0x8a] = (float)((uint)pfVar12[0x8a] & 0xfffffff7);
          }
          if ((((uint)pfVar12[0x8a] >> 3 & 1) != 0) && (piVar7 != (int *)0x0)) {
            fVar13 = (float10)(**(code **)(*piVar7 + 0x74))((void *)(piVar7));
            local_4c = (float)fVar13;
            puVar9 = (undefined4 *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
            uStack_40 = *puVar9;
            fStack_4 = local_4c;
            uStack_3c = puVar9[1];
            uStack_38 = puVar9[2];
            fStack_34 = local_4c;
            uStack_10 = uStack_40;
            uStack_c = uStack_3c;
            uStack_8 = uStack_38;
            FUN_00474600(this,&uStack_40);
          }
        }
        do {
          fVar3 = *pfVar12;
          pfVar12 = pfVar12 + 0x8e;
          if (((uint)fVar3 >> 0x1e & 1) != 0) break;
        } while ((int)*pfVar12 < 0);
      } while (local_48 != pfVar12);
    }
  }
  iVar11 = FUN_00b3d350();
  piVar7 = *(int **)(iVar11 + 0x24);
  *(int **)(param_1 + 400) = piVar7;
  if (piVar7 != (int *)0x0) {
    local_4c = (float)(**(code **)(*piVar7 + 0xb0))((void *)(piVar7), &local_44);
    iVar11 = 0;
    if (0 < (int)local_4c) {
      do {
        iVar4 = *(int *)(local_44 + iVar11 * 4);
        if (((iVar4 != 0) && (*(int **)(iVar4 + 0x90) != (int *)0x0)) &&
           ((cVar6 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x49b71de,&local_48),
            cVar6 != '\0' && (*(short *)((int)local_48 + 0x12) == 0xd)))) {
          pfVar12 = local_48;
          if (((uint)local_48[4] & 0x30) != 0) {
            pfVar12 = (float *)ghidra_f2p(*local_48);
          }
          if (DAT_015b0198 == '\0') {
            DAT_015b0198 = '\x01';
          }
          uStack_40 = *(undefined4 *)(iVar4 + 0xc);
          uStack_3c = *(undefined4 *)(iVar4 + 0x10);
          uStack_38 = *(undefined4 *)(iVar4 + 0x14);
          fStack_34 = *(float *)(iVar4 + 0x6c) * *(float *)(iVar4 + 0x18) * *pfVar12;
          puVar9 = *(undefined4 **)(param_1 + 0x168);
          uStack_10 = uStack_40;
          uStack_c = uStack_3c;
          uStack_8 = uStack_38;
          fStack_4 = fStack_34;
          if (puVar9 < *(undefined4 **)(param_1 + 0x16c)) {
            *(undefined4 **)(param_1 + 0x168) = puVar9 + 4;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = uStack_40;
              puVar9[1] = uStack_3c;
              puVar9[2] = uStack_38;
              puVar9[3] = fStack_34;
            }
          }
          else {
            FUN_00476680(this,puVar9,&uStack_40);
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)local_4c);
    }
  }
  if (((*(int *)(param_1 + 400) != 0) && (*(int *)(param_1 + 0x198) != 0)) ||
     (*this != *(int *)(param_1 + 0x168))) {
    FUN_00b3d430();
    FUN_00bbd6c0(this);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f34cb0 @ 0x00f34cb0 (SporeApp(V2).c:1786673)
void * FUN_00f34cb0(void *this, void *param_1, ushort *param_2)
{
  int iVar1;
  
  FUN_00f339d0(param_2,*(ushort **)((int)this + 4),param_1);
  iVar1 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar1 >> 5) - (iVar1 >> 0x1f)) * 0x38;
  return param_1;
}

// FUN_00f34d00 @ 0x00f34d00 (SporeApp(V2).c:1786687) [ci_lift, vcall_unknown_this]
int * FUN_00f34d00_ghidra(void *this, int *param_1)
{
  if (param_1 + 4 < *(int **)((int)this + 4)) {
    FUN_00f33a10(param_1 + 4,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
  if ((int *)**(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 4) + 4))();
  }
  return param_1;
}

// FUN_00f34d40 @ 0x00f34d40 (SporeApp(V2).c:1786704) [ci_lift, regvars, vcall_this]
undefined4 FUN_00f34d40_ghidra(int *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  int **in_EAX;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (int **)(**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar4 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar4 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        piVar3 = param_1;
        if ((param_5 & 0x30) == 0) {
          piVar3 = (int *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_004548d0(param_2,uVar4);
        uVar2 = FUN_00b84c80(piVar3,piVar3 + uVar4 * 3,(undefined4 *)*puVar1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00f34dd0 @ 0x00f34dd0 (SporeApp(V2).c:1786739)
void FUN_00f34dd0(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  undefined2 *puVar2;
  void *this_01;
  undefined4 uVar3;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x1c;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00538000(this_00,this_00 + -0x1c);
    }
    FUN_00f33a80(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x38),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined2 *)0x0;
      goto LAB_00f34e84;
    }
  }
  puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00f34e84: ;
  this_01 = (void *)EA_Swarm_cTransform_283de0(*(undefined2 **)this,param_1,puVar2);
  if (this_01 != (void *)0x0) {
    FUN_00538000(this_01,param_2);
  }
  uVar3 = EA_Swarm_cTransform_283de0(param_1,*(undefined2 **)((int)this + 4),(undefined2 *)((int)this_01 + 0x38));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined2 **)this = puVar2;
  *(undefined2 **)((int)this + 8) = puVar2 + local_4 * 0x1c;
  return;
}

// FUN_00f34ef0 @ 0x00f34ef0 (SporeApp(V2).c:1786793) [vcall_this]
void FUN_00f34ef0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00f33a10(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 4) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return;
}

// FUN_00f34f50 @ 0x00f34f50 (SporeApp(V2).c:1786812) [vcall_this]
void FUN_00f34f50(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 4;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-4];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-3];
      piVar1[2] = piVar1[-2];
      piVar1[3] = piVar1[-1];
    }
    FUN_00f33ac0((int)param_1,(int)(*(int **)((int)this + 4) + -4),*(int **)((int)this + 4));
    FUN_00f00b00(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00f35011;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00f35011: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_00f32ac0(piVar1,param_1,local_8);
  FUN_00f32b10(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
    piVar4[3] = param_2[3];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_00f32ac0(param_1,piVar1,piVar4 + 4);
  FUN_00f32b10(param_1,piVar1,(int)(piVar4 + 4));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00f350c0 @ 0x00f350c0 (SporeApp(V2).c:1786884) [frame]
void FUN_00f350c0(void *this, ushort *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x38);
  ushort *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    iVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    uVar6 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar4 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined2 *)0x0;
    }
    else {
      puVar3 = (undefined2 *)DoAllocateBuckets_e68c90(param_2 * 0x38,"Simulator",0);
    }
    iVar4 = EA_Swarm_cTransform_283de0(*(undefined2 **)this,param_1,puVar3);
    FUN_00f338c0(iVar4,uVar2,param_3);
    uVar5 = EA_Swarm_cTransform_283de0(param_1,*(undefined2 **)((int)this + 4),
                         (undefined2 *)(iVar4 + uVar2 * 0x38));
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined2 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined2 **)((int)this + 8) = puVar3 + param_2 * 0x1c;
  }
  else if (param_2 != 0) {
    FUN_00538000(local_38,param_3);
    puVar3 = *(undefined2 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    if (uVar2 < uVar6) {
      FUN_00f337a0(&param_3,puVar3 + uVar2 * -0x1c,puVar3,puVar3);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x38;
      FUN_00f33a80(param_1,puVar3 + uVar2 * -0x1c,puVar3);
      FUN_00f33f60(puVar1,puVar1 + uVar2 * 0x1c,local_38);
      return;
    }
    FUN_00f338c0((int)puVar3,uVar2 - uVar6,local_38);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar6) * 0x38;
    FUN_00f337a0(&param_1,param_1,puVar3,*(undefined2 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x38;
    FUN_00f33f60(puVar1,puVar3,local_38);
    return;
  }
  return;
}
#undef local_38

// FUN_00f352c0 @ 0x00f352c0 (SporeApp(V2).c:1786949) [ci_lift]
void FUN_00f352c0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x160) = param_1;
  FUN_00f34660((int)this);
  return;
}

// FUN_00f352e0 @ 0x00f352e0 (SporeApp(V2).c:1786959) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c852c
#undef DAT_016c8530
#define DAT_016c852c (*(undefined4 *)GIMG(0x16c852c))
#define DAT_016c8530 (*(undefined4 *)GIMG(0x16c8530))
void FUN_00f352e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff78;
  undefined4 *puVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float fVar8;
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_6c GHIDRA_FVAR(undefined2, 0x6c)
#define local_6a GHIDRA_FVAR(undefined2, 0x6a)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(undefined1, [32], 0x58)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  puVar1 = *(undefined4 **)(param_1 + 0x1b0);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 0x1b8) != '\0') {
      piVar3 = (int *)*puVar1;
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar3);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x1b0) + 4) + 0x68) == '\0') {
        FUN_00f34d00((int *)(param_1 + 0x19c),
                     (int *)(*(int *)(param_1 + 0x1b4) * 0x10 + *(int *)(param_1 + 0x19c)));
      }
      else {
        *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -0x10;
        if ((int *)**(int **)(param_1 + 0x1a0) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x1a0) + 4))();
          (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
          return;
        }
      }
      (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
      return;
    }
    piVar3 = (int *)*puVar1;
    iVar2 = puVar1[1];
    local_68 = DAT_016c852c;
    iVar5 = puVar1[2];
    local_64 = DAT_016c8530;
    local_6a = 0;
    local_60 = DAT_016c8534;
    uVar7 = 0x3f800000;
    local_6c = 0;
    local_5c = 1.0;
    FUN_0041cb40(local_58,(undefined4 *)&DAT_016c8538);
    if (*(char *)(iVar2 + 0x68) == '\0') {
      FUN_00537dc0(&local_6c,(ushort *)(*(int *)(param_1 + 0x28) + iVar5 * 0x38));
      FUN_00f31b90();
      *(undefined4 *)(*(int *)(param_1 + 0x1b0) + 0xc) = uVar7;
    }
    else {
      FUN_00537dc0(&local_6c,(ushort *)(*(int *)(param_1 + 0xb4) + iVar5 * 0x38));
    }
    piVar3 = (int *)FUN_00b18e00(piVar3);
    local_84 = local_68;
    local_80 = local_64;
    local_7c = (float)local_60;
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_84);
    pfVar4 = &local_5c;
    pfVar6 = afStack_28;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    pfVar4 = FUN_00472b80(afStack_38,afStack_28,0.0);
    local_84 = pfVar4[1];
    local_80 = pfVar4[2];
    local_7c = pfVar4[3];
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &stack0xffffff78);
    fVar8 = *(float *)(iVar2 + 0x60);
    if (*(float *)(iVar2 + 100) <= fVar8) {
      fVar8 = 0.5;
    }
    else {
      fVar8 = (local_64 - fVar8) / (*(float *)(iVar2 + 100) - fVar8);
      uStack_78 = 0;
      local_7c = 1.0;
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      if (1.0 <= fVar8) {
        fVar8 = 1.0;
      }
    }
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), fVar8 + 3.0);
    *(undefined1 *)((int)piVar3 + 0x6e) = 0;
  }
  return;
}
#undef local_84
#undef local_80
#undef local_7c
#undef uStack_78
#undef local_6c
#undef local_6a
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef afStack_38
#undef afStack_28
#undef DAT_016c852c
#undef DAT_016c8530
#define DAT_016c852c (*(float *)GIMG(0x16c852c))
#define DAT_016c8530 (*(float *)GIMG(0x16c8530))

// FUN_00f35560 @ 0x00f35560 (SporeApp(V2).c:1787065) [vcall_this]
void FUN_00f35560(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 4;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = param_1[1];
      piVar1[2] = param_1[2];
      piVar1[3] = param_1[3];
      return;
    }
  }
  else {
    FUN_00f34f50(this,piVar1,param_1);
  }
  return;
}

// FUN_00f355b0 @ 0x00f355b0 (SporeApp(V2).c:1787109) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f355b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff3c;
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  void *_Dst;
  uint unaff_EBX;
  float10 fVar5;
  char cVar6;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define pvStack_74 GHIDRA_FVAR(void *, 0x74)
#define aiStack_60 GHIDRA_FARR(int, [2], 0x60)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  piVar1 = (int *)FUN_0067dcd0();
  iVar4 = *piVar1;
  FUN_00b8da60(param_1);
  (**(code **)(iVar4 + 0xc))();
  piVar1 = (int *)&DAT_00000001;
  cVar6 = '\0';
  puVar2 = (undefined4 *)FUN_00b8d8e0(param_1);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b8d8a0(pvVar3,puVar2,cVar6,piVar1);
  iVar4 = FUN_00b3d350();
  piVar1 = *(int **)(iVar4 + 0x24);
  pvVar3 = (void *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  fVar5 = FUN_00fb8a00((int)pvVar3);
  *(float *)(param_1 + 0xb4) = (float)fVar5;
  fVar5 = QuadOneMinusSplit((int)pvVar3);
  *(float *)(param_1 + 0xb0) = (float)fVar5;
  iVar4 = param_1;
  FUN_00b3d430();
  iVar4 = FUN_00bbc670(iVar4);
  *(int *)(param_1 + 0x28) = iVar4 + 2;
  FUN_00fbaf50(pvVar3,0);
  FUN_00fbaf10(pvVar3,unaff_EBX);
  FUN_00fbd880(pvVar3,-0x44000000,(int)((fStack_78 - 0.5) * 0.015625));
  FUN_00fbd6b0(pvVar3,'\x01');
  FUN_00fbee30(pvVar3);
  iVar4 = *piVar1;
  SP_Renderer();
  (**(code **)(iVar4 + 0x8c))();
  FUN_00fb91d0(pvVar3,0.0,0.0,fStack_78);
  FUN_00fbd6e0(pvVar3,fStack_4c,fStack_48,local_44);
  FUN_00fbd7b0(pvVar3,fStack_34,fStack_30,fStack_2c);
  FUN_00fb9240(pvVar3,local_40,local_3c,fStack_38);
  FUN_00473460(&stack0xffffff3c,aiStack_60);
  iVar4 = (int)(0xbU - (int)pvStack_74) >> 2;
  if (iVar4 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
  }
  memcpy(_Dst,pvStack_74,0xbU - (int)pvStack_74);
  FUN_00fbf1c0(pvVar3,(uint)_Dst);
  if ((pvStack_74 != (void *)0x0) && (*(int *)((int)pvStack_74 + -4) != 0)) {
    FUN_00f47380((int)pvStack_74);
  }
  if ((aiStack_60[0] != 0) && (*(int *)(aiStack_60[0] + -4) != 0)) {
    FUN_00f47380(aiStack_60[0]);
  }
  return;
}
#undef fStack_78
#undef pvStack_74
#undef aiStack_60
#undef local_58
#undef local_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c

// FUN_00f359f0 @ 0x00f359f0 (SporeApp(V2).c:1787195)
void FUN_00f359f0(void *this, undefined4 *param_1, ushort *param_2)
{
  undefined4 *puVar1;
  ushort *this_00;
  
  puVar1 = *(undefined4 **)((int)this + 0xa4);
  if (puVar1 < *(undefined4 **)((int)this + 0xa8)) {
    *(undefined4 **)((int)this + 0xa4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_004e3e10((void *)((int)this + 0xa0),puVar1,param_1);
  }
  this_00 = *(ushort **)((int)this + 0xb8);
  if (this_00 < *(ushort **)((int)this + 0xbc)) {
    *(ushort **)((int)this + 0xb8) = this_00 + 0x1c;
    if (this_00 != (ushort *)0x0) {
      FUN_00538000(this_00,param_2);
    }
    return;
  }
  FUN_00f34dd0((void *)((int)this + 0xb4),this_00,param_2);
  return;
}

// FUN_00f35be0 @ 0x00f35be0 (SporeApp(V2).c:1787328) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f35be0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000004;
  undefined4 stack0xffffffe4;
  int *piVar1;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = *(int **)(param_1 + 0xc);
  local_4 = 2;
  local_2 = 10;
  FUN_00427fd0(local_14,(undefined4 *)&stack0x00000004);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x2a907b7,local_14);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  if (*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2 !=
      (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc) {
    FUN_004746c0((void *)(param_1 + 100),(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc
                 ,(undefined4 *)&local_4);
  }
  return;
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_00f35c80 @ 0x00f35c80 (SporeApp(V2).c:1787355) [ci_lift, frame, regvars, vcall_this]
void FUN_00f35c80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  void *_Dst;
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 unaff_EDI;
  undefined4 *puVar11;
  undefined4 *puVar12;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_14 = param_1;
  iVar5 = FUN_01021260();
  local_4 = iVar5;
  iVar6 = FUN_010212a0();
  if ((iVar6 != 0) && (iVar5 != 0)) {
    *(uint *)(iVar6 + 0x2c) = *(uint *)(iVar6 + 0x2c) | 8;
    FUN_0050f740((void *)(iVar6 + 0xd0),*(undefined4 **)(iVar6 + 0xd0),
                 *(undefined4 **)(iVar6 + 0xd4));
    local_30 = 0;
    local_24 = (undefined4 *)0x0;
    FUN_006a0ae0(*(int **)(param_1 + 0xc),(int *)0x4e13cb7,(int)&local_30,&local_24,unaff_EDI);
    local_c = (int *)(iVar6 + 0xbc);
    FUN_00a17b00(local_c,local_24,local_24 + local_30 * 3);
    local_34 = 0;
    local_20 = (void *)0x0;
    uVar7 = FUN_006a07d0(*(int **)(param_1 + 0xc),(int *)0x73154e0,(int)&local_34,&local_20,
                         unaff_EDI);
    if (((char)uVar7 == '\0') || (local_34 != local_30)) {
      local_34 = local_30;
      pvVar10 = *(void **)(iVar6 + 0xfc);
      _Dst = *(void **)(iVar6 + 0xf8);
      memcpy(_Dst,pvVar10,0);
      *(int *)(iVar6 + 0xfc) = *(int *)(iVar6 + 0xfc) + ((int)pvVar10 - (int)_Dst >> 2) * -4;
      puVar9 = (undefined4 *)0x0;
      local_18 = 0;
      local_1c = (undefined4 *)0x0;
      param_1 = local_14;
      if (0 < (int)local_34) {
        local_28 = 0;
        puVar11 = (undefined4 *)0x0;
        do {
          puVar8 = (uint *)(*local_c + local_28);
          pvVar10 = (void *)FUN_00b3d420();
          iVar5 = FUN_00b90410(pvVar10,puVar8);
          iVar5 = FUN_00b8f860(iVar5);
          if (iVar5 == 0x29c388a) {
            puVar12 = (undefined4 *)((int)puVar11 + 1);
            local_8 = puVar11;
LAB_00f35dfd: ;
            piVar1 = *(int **)(iVar6 + 0xfc);
            if (piVar1 < *(int **)(iVar6 + 0x100)) {
              *(int **)(iVar6 + 0xfc) = piVar1 + 1;
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)local_8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar6 + 0xf8),piVar1,&local_8);
            }
          }
          else {
            puVar12 = puVar11;
            if (iVar5 == 0x3a8be428) {
              local_8 = puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              goto LAB_00f35dfd;
            }
            if (iVar5 == 0x6d60a1cc) {
              local_8 = local_1c;
              local_1c = (undefined4 *)((int)local_1c + 1);
              goto LAB_00f35dfd;
            }
          }
          local_28 = local_28 + 0xc;
          local_18 = local_18 + 1;
          puVar11 = puVar12;
          param_1 = local_14;
        } while (local_18 < (int)local_34);
      }
    }
    else {
      FUN_004d04f0((void *)(iVar6 + 0xf8),local_20,(int)((int)local_20 + local_34 * 4));
    }
    *(undefined4 *)(iVar6 + 0x10c) = 0x3f800000;
    if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
        (cVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x73137bb,&local_8), cVar3 != '\0')
        ) && (*(short *)((int)local_8 + 0x12) == 0xd)) {
      puVar9 = FUN_0041ea70(local_8);
      *(undefined4 *)(iVar6 + 0x10c) = *puVar9;
    }
    local_2c = 0;
    local_10 = (void *)0x0;
    uVar7 = FUN_006a08b0(*(int **)(param_1 + 0xc),(int *)0x72bec91,(int)&local_2c,&local_10,
                         unaff_EDI);
    if (((char)uVar7 == '\0') || (local_2c != local_30)) {
      local_2c = local_30;
      local_8 = (undefined4 *)0x3f800000;
      FUN_0052c380((void *)(iVar6 + 0x110),local_30,&local_8);
    }
    else {
      FUN_004d04f0((void *)(iVar6 + 0x110),local_10,(int)((int)local_10 + local_2c * 4));
    }
    if ((local_34 != local_30) || (local_2c != local_30)) {
      puVar8 = &local_2c;
      if ((int)local_34 <= (int)local_2c) {
        puVar8 = &local_34;
      }
      if ((int)local_30 <= (int)*puVar8) {
        puVar8 = &local_30;
      }
      uVar2 = *puVar8;
      FUN_004548d0(local_c,uVar2);
      FUN_004cd3c0((void *)(iVar6 + 0xf8),uVar2);
      FUN_004afc80((void *)(iVar6 + 0x110),uVar2);
    }
    iVar5 = local_4;
    bVar4 = FUN_00c70c00(local_4);
    if (bVar4) {
      pvVar10 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar5);
      FUN_00c82f80(pvVar10);
      iVar5 = FUN_00b3d3b0();
      FUN_00b2bbe0(iVar5);
    }
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f35f70 @ 0x00f35f70 (SporeApp(V2).c:1787505) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00f35f70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  void *this;
  undefined4 *puVar6;
  int **ppiVar7;
  int *piVar8;
  int *piVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  local_24 = 0;
  if (PTR_PTR_015ad298 == &DAT_016c7c08) {
    local_34 = (int *)0xffffffff;
    if (*(int *)((int)param_1 + 0x19c) != *(int *)((int)param_1 + 0x1a0)) {
      iVar5 = FUN_00efe5a0();
      if (iVar5 != 0) {
        piVar9 = (int *)0x0;
        piVar8 = (int *)(*(int *)((int)param_1 + 0x1a0) - *(int *)((int)param_1 + 0x19c) >> 4);
        if (piVar8 != (int *)0x0) {
          piVar12 = *(int **)((int)param_1 + 0x19c);
          do {
            if (*piVar12 == iVar5) {
              local_34 = piVar9;
            }
            piVar9 = (int *)((int)piVar9 + 1);
            piVar12 = piVar12 + 4;
          } while (piVar9 < piVar8);
        }
      }
      piVar8 = (int *)((int)param_1 + 0x19c);
      iVar5 = *(int *)((int)param_1 + 0x1a0) - *(int *)((int)param_1 + 0x19c) >> 4;
      if (iVar5 != 0) {
        iVar13 = 0;
        do {
          piVar9 = *(int **)(iVar13 + *piVar8);
          this = (void *)FUN_00b3d300();
          FUN_00b225d0(this,piVar9);
          piVar9 = *(int **)(*piVar8 + iVar13);
          if (piVar9 != (int *)0x0) {
            *(undefined4 *)(*piVar8 + iVar13) = 0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          iVar13 = iVar13 + 0x10;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      FUN_00f34ef0(piVar8,(int *)*piVar8,*(int **)((int)param_1 + 0x1a0));
    }
    uVar14 = 0;
    iVar13 = *(int *)((int)param_1 + 0x2c) - *(int *)((int)param_1 + 0x28);
    iVar5 = iVar13 >> 0x1f;
    iVar13 = iVar13 / 0x38 + iVar5;
    local_20 = (int *)0x0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 1.0;
    if (iVar13 != iVar5) {
      iStack_3c = 0;
      iStack_40 = 0;
      do {
        fStack_30 = *(float *)(*(int *)((int)param_1 + 0x3c) + uVar14 * 4);
        bVar4 = FUN_00f33d70(ghidra_p2f((void *)(&local_20)),*(int *)(*(int *)((int)param_1 + 0x14) + iStack_3c),
                             (float)(*(int *)((int)param_1 + 0x28) + iStack_40),uVar14,(int *)0x0);
        if (bVar4) {
          fVar15 = *(float *)(local_1c + 0x58);
          if (*(float *)(local_1c + 0x5c) <= fVar15) {
            fVar15 = 0.5;
          }
          else {
            fVar15 = (fStack_30 - fVar15) / (*(float *)(local_1c + 0x5c) - fVar15);
            uStack_28 = 0;
            uStack_2c = 0x3f800000;
            if (fVar15 <= 0.0) {
              fVar15 = 0.0;
            }
            fStack_10 = fVar15;
            if (1.0 <= fVar15) {
              fVar15 = 1.0;
              fStack_10 = 1.0;
            }
          }
          piVar8 = *(int **)((int)param_1 + 0x1a0);
          local_14 = fVar15;
          if (piVar8 < *(int **)((int)param_1 + 0x1a4)) {
            *(int **)((int)param_1 + 0x1a0) = piVar8 + 4;
            if (piVar8 != (int *)0x0) {
              *piVar8 = (int)local_20;
              if (local_20 != (int *)0x0) {
                (**(code **)*local_20)((void *)(local_20));
              }
              piVar8[1] = local_1c;
              piVar8[2] = local_18;
              piVar8[3] = (int)fVar15;
            }
          }
          else {
            FUN_00f34f50((void *)((int)param_1 + 0x19c),piVar8,(int *)&local_20);
          }
          FUN_00f32710(param_1,(undefined4 *)(*(int *)((int)param_1 + 0x1a0) + -0x10));
        }
        iStack_40 = iStack_40 + 0x38;
        iStack_3c = iStack_3c + 0xc;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(iVar13 - iVar5));
    }
    uVar14 = (*(int *)((int)param_1 + 0xb8) - *(int *)((int)param_1 + 0xb4)) / 0x38;
    local_14 = 1.0;
    if (uVar14 != 0) {
      iStack_40 = 0;
      iStack_3c = 0;
      uVar11 = 0;
      do {
        bVar4 = FUN_00f33d70(ghidra_p2f((void *)(&local_20)),*(int *)(*(int *)((int)param_1 + 0xa0) + iStack_40),
                             (float)(*(int *)((int)param_1 + 0xb4) + iStack_3c),uVar11,(int *)0x0);
        if (bVar4) {
          piVar8 = *(int **)((int)param_1 + 0x1a0);
          if (piVar8 < *(int **)((int)param_1 + 0x1a4)) {
            *(int **)((int)param_1 + 0x1a0) = piVar8 + 4;
            if (piVar8 != (int *)0x0) {
              *piVar8 = (int)local_20;
              if (local_20 != (int *)0x0) {
                (**(code **)*local_20)((void *)(local_20));
              }
              piVar8[1] = local_1c;
              piVar8[2] = local_18;
              piVar8[3] = (int)local_14;
            }
          }
          else {
            FUN_00f34f50((void *)((int)param_1 + 0x19c),piVar8,(int *)&local_20);
          }
          iVar5 = *(int *)((int)param_1 + 0x1a0);
          iVar13 = *(int *)(iVar5 + -0xc);
          iVar2 = *(int *)(iVar5 + -8);
          piVar8 = (int *)FUN_00b18e00(*(int **)(iVar5 + -0x10));
          if (*(char *)(iVar13 + 0x68) == '\0') {
            iVar5 = *(int *)((int)param_1 + 0x28);
          }
          else {
            iVar5 = *(int *)((int)param_1 + 0xb4);
          }
          puVar1 = (ushort *)(iVar5 + iVar2 * 0x38);
          puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          *(undefined4 *)(puVar1 + 2) = *puVar6;
          *(undefined4 *)(puVar1 + 4) = puVar6[1];
          uVar3 = puVar6[2];
          *puVar1 = *puVar1 | 4;
          *(undefined4 *)(puVar1 + 6) = uVar3;
          puVar1[1] = puVar1[1] + 1;
        }
        iStack_3c = iStack_3c + 0x38;
        iStack_40 = iStack_40 + 0xc;
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar14);
    }
    piVar8 = local_20;
    if (((int)local_34 < 0) ||
       (*(int *)((int)param_1 + 0x1a0) - *(int *)((int)param_1 + 0x19c) >> 4 <= (int)local_34)) {
      ppiVar7 = (int **)0x0;
    }
    else {
      ppiVar7 = (int **)((int)local_34 * 0x10 + *(int *)((int)param_1 + 0x19c));
    }
    *(int ***)((int)param_1 + 0x1b0) = ppiVar7;
    if (ppiVar7 == (int **)0x0) {
      bVar10 = 1;
      local_34 = (int *)0x0;
      ppiVar7 = &local_34;
    }
    else {
      bVar10 = (byte)local_24;
    }
    piVar9 = local_34;
    FUN_00f00bd0(&DAT_016c7c08,*ppiVar7);
    if (((bVar10 & 1) != 0) && (piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    if (piVar8 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f36375. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_40
#undef iStack_3c
#undef local_34
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10

// FUN_00f36380 @ 0x00f36380 (SporeApp(V2).c:1787716)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f36380(void *param_1)
{
  FUN_00efe930(&PTR_PTR_015ad328,(int *)0x0);
  PTR_PTR_015ad298 = &DAT_016c7c08;
  FUN_00f00bd0(&DAT_016c7c08,(int *)0x0);
  *(undefined4 *)((int)param_1 + 0x198) = *(undefined4 *)(DAT_016c7aa4 + 0x74);
  FUN_00f35f70(param_1);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f363c0 @ 0x00f363c0 (SporeApp(V2).c:1787729) [vcall_this]
void FUN_00f363c0(int param_1)
{
  int *this;
  int iVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  
  this = (int *)(param_1 + 0x19c);
  iVar1 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 4;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      piVar3 = *(int **)(iVar2 + *this);
      this_00 = (void *)FUN_00b3d300();
      FUN_00b225d0(this_00,piVar3);
      piVar3 = *(int **)(*this + iVar2);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(*this + iVar2) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar2 = iVar2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00f34ef0(this,(int *)*this,*(int **)(param_1 + 0x1a0));
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  FUN_00f00bd0(&DAT_016c7c08,(int *)0x0);
  PTR_PTR_015ad298 = (undefined *)&PTR_PTR_015ad328;
  return;
}

// FUN_00f36450 @ 0x00f36450 (SporeApp(V2).c:1787764) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00f36450_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00f36492();
  int *this_00;
  void *this_01;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  float10 fVar13;
  int iVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  piVar2 = (int *)FUN_00b18e00(param_1);
  if (param_2 == 0) {
    if (param_3 == 0) {
      *(undefined1 *)((int)this + 0x1b8) = 0;
      goto LAB_00f366c7;
    }
LAB_00f36492: ;
    param_2 = *(int *)(param_3 + 4);
    fVar13 = (float10)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    local_78 = (*(float *)(param_2 + 100) - *(float *)(param_2 + 0x60)) *
               (float)(fVar13 - (float10)3.0) + *(float *)(param_2 + 0x60);
    iVar14 = *(int *)(param_3 + 0xc);
  }
  else {
    if (param_3 != 0) goto LAB_00f36492;
    local_78 = (*(float *)(param_2 + 100) - *(float *)(param_2 + 0x60)) * *(float *)(param_2 + 0x70)
               + *(float *)(param_2 + 0x60);
    iVar14 = *(int *)(param_2 + 0x6c);
  }
  local_38 = 0;
  local_36 = 0;
  FUN_0041cb40(local_24,(undefined4 *)&DAT_016c8538);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  uStack_30 = puVar3[1];
  uStack_34 = *puVar3;
  uStack_2c = puVar3[2];
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  puVar3 = FUN_0059c190(auStack_5c,pfVar4);
  puVar12 = local_24;
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar12 = puVar12 + 1;
  }
  local_38 = local_38 | 2;
  local_36 = local_36 + 2;
  fStack_28 = local_78;
  piStack_6c = (int *)0x0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0x3f800000;
  if (*(char *)(param_2 + 0x68) == '\0') {
    iVar8 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
    iVar8 = iVar8 / 0xc + (iVar8 >> 0x1f);
  }
  else {
    iVar8 = *(int *)((int)this + 0xb8) - *(int *)((int)this + 0xb4);
    iVar8 = iVar8 / 0x38 + (iVar8 >> 0x1f);
  }
  FUN_00f33d70(ghidra_p2f((void *)(&piStack_6c)),*(int *)(param_2 + 0x30),ghidra_p2f((void *)(&local_38)),iVar8 - (iVar8 >> 0x1f),
               param_1);
  piVar7 = piStack_6c;
  if (*(char *)(param_2 + 0x68) == '\0') {
    this_00 = (int *)((int)this + 0x19c);
    uVar5 = *(int *)((int)this + 0x1a0) - *(int *)((int)this + 0x19c) >> 4;
    uVar10 = 0xffffffff;
    if (uVar5 != 0) {
      piVar11 = (int *)(*this_00 + 4);
      uVar1 = 0;
      do {
        uVar9 = uVar1;
        if (*(char *)(*piVar11 + 0x68) != '\0') break;
        piVar11 = piVar11 + 4;
        uVar1 = uVar9 + 1;
        uVar10 = uVar9;
      } while (uVar9 + 1 < uVar5);
    }
    *(uint *)((int)this + 0x1b4) = uVar10 + 1;
    piVar11 = *(int **)((int)this + 0x1a0);
    piVar6 = (int *)((uVar10 + 1) * 0x10 + *this_00);
    iStack_60 = iVar14;
    if ((piVar6 == piVar11) && (piVar11 != *(int **)((int)this + 0x1a4))) {
      *(int **)((int)this + 0x1a0) = piVar11 + 4;
      if (piVar11 != (int *)0x0) {
        *piVar11 = (int)piStack_6c;
        if (piStack_6c != (int *)0x0) {
          (**(code **)*piStack_6c)((void *)(piStack_6c));
        }
        piVar11[1] = iStack_68;
        piVar11[2] = iStack_64;
        piVar11[3] = iStack_60;
      }
    }
    else {
      FUN_00f34f50(this_00,piVar6,(int *)&piStack_6c);
      piVar7 = piStack_6c;
    }
  }
  else {
    FUN_00f35560((void *)((int)this + 0x19c),(int *)&piStack_6c);
    piVar7 = piStack_6c;
  }
  *(undefined1 *)((int)this + 0x1b8) = 1;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
LAB_00f366c7: ;
  piVar7 = FUN_00f32790(this,param_1);
  if (piVar7 != (int *)0x0) {
    this_01 = (void *)piVar7[1];
    fVar13 = (float10)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
    FUN_00ecb790(this_01,(float)(fVar13 - (float10)3.0));
    SetProjectionType(this_01,piVar7[3]);
  }
  FUN_00f00bd0(&DAT_016c7c08,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_78
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef local_24

// FUN_00f36730 @ 0x00f36730 (SporeApp(V2).c:1787909) [frame]
#undef DAT_016c852c
#undef DAT_016c8530
#define DAT_016c852c (*(undefined4 *)GIMG(0x16c852c))
#define DAT_016c8530 (*(undefined4 *)GIMG(0x16c8530))
void FUN_00f36730(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((uint)(((int)*(ushort **)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    local_34 = DAT_016c852c;
    local_30 = DAT_016c8530;
    local_38 = 0;
    local_2c = DAT_016c8534;
    local_36 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_016c8538);
    FUN_00f350c0(this,*(ushort **)((int)this + 4),
                 param_1 - ((int)*(ushort **)((int)this + 4) - *(int *)this) / 0x38,&local_38);
    return;
  }
  FUN_00f34cb0(this,(void *)(*(int *)this + param_1 * 0x38),*(ushort **)((int)this + 4));
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c852c
#undef DAT_016c8530
#define DAT_016c852c (*(float *)GIMG(0x16c852c))
#define DAT_016c8530 (*(float *)GIMG(0x16c8530))

// FUN_00f36810 @ 0x00f36810 (SporeApp(V2).c:1787940) [ci_lift, regvars, vcall_this]
undefined4 FUN_00f36810_ghidra(ushort *param_1, undefined4 *param_2, uint param_3, undefined4 param_4, uint param_5)
{
  undefined4 *puVar1;
  ushort **in_EAX;
  void *pvVar2;
  ushort *puVar3;
  uint uVar4;
  
  if (param_1 != (ushort *)0x0) {
    in_EAX = (ushort **)(**(code **)(*(int *)param_1 + 0x24))((void *)(param_1), param_2);
    puVar1 = param_2;
    if ((char)in_EAX != '\0') {
      in_EAX = &param_1;
      if ((GHIDRA_PART(ushort, param_5, 2) == (short)param_1) && ((param_5 & 0x10) != 0)) {
        uVar4 = param_3;
        if ((param_5 & 0x30) == 0) {
          uVar4 = (uint)(GHIDRA_PART(ushort, param_5, 2) != 0);
        }
        puVar3 = param_1;
        if ((param_5 & 0x30) == 0) {
          puVar3 = (ushort *)(-(uint)(GHIDRA_PART(ushort, param_5, 2) != 0) & (uint)&param_1);
        }
        FUN_00f36730(param_2,uVar4);
        pvVar2 = FUN_00f339d0(puVar3,puVar3 + uVar4 * 0x1c,(void *)*puVar1);
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00f368b0 @ 0x00f368b0 (SporeApp(V2).c:1787981) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00f368b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f3708c();
  ushort *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 uVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  piVar15 = (int *)(param_1 + 0x14);
  FUN_0050f740(piVar15,*(undefined4 **)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x18));
  pvVar9 = *(void **)(param_1 + 0x54);
  pvVar12 = *(void **)(param_1 + 0x50);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  local_24 = *(undefined4 **)(param_1 + 0x78);
  puVar4 = *(undefined4 **)(param_1 + 0x7c);
  piVar3 = FUN_007c8b70(puVar4,puVar4,local_24);
  FUN_006a4950(piVar3,*(int **)(param_1 + 0x7c));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + ((int)puVar4 - (int)local_24 >> 4) * -0x10;
  pvVar9 = *(void **)(param_1 + 0x28);
  puVar1 = *(ushort **)(param_1 + 0x2c);
  FUN_00f339d0(puVar1,puVar1,pvVar9);
  iVar8 = (int)puVar1 - (int)pvVar9;
  iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x6db6db6d) >> 0x20) - iVar8;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((iVar8 >> 5) - (iVar8 >> 0x1f)) * 0x38;
  pvVar9 = *(void **)(param_1 + 0x68);
  pvVar12 = *(void **)(param_1 + 100);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  pvVar9 = *(void **)(param_1 + 0x40);
  pvVar12 = *(void **)(param_1 + 0x3c);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  pvVar9 = *(void **)(param_1 + 0x90);
  puVar4 = *(undefined4 **)(param_1 + 0x8c);
  piVar3 = (int *)(param_1 + 0x8c);
  pvVar12 = pvVar9;
  local_24 = puVar4;
  memcpy(puVar4,pvVar9,0);
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((int)pvVar9 - (int)local_24 >> 2) * -4;
  *(undefined4 *)(param_1 + 200) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xcc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xd0) = 0x3f000000;
  piVar10 = *(int **)(param_1 + 0xc);
  uVar11 = 0x3a23f98;
  FUN_006a1110(piVar10,0x3a23f98,(undefined4 *)(param_1 + 200),puVar4,pvVar12);
  *(undefined4 *)(param_1 + 0xd4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_006a1110(*(int **)(param_1 + 0xc),0xb208b41,(undefined4 *)(param_1 + 0xd4),piVar10,uVar11);
  *(undefined4 *)(param_1 + 0xe0) = 0x42040000;
  *(undefined4 *)(param_1 + 0xe4) = 0x42140000;
  *(undefined4 *)(param_1 + 0xe8) = 0x43fa0000;
  *(undefined4 *)(param_1 + 0xec) = 0xb;
  *(undefined4 *)(param_1 + 0xf0) = 0xb;
  FUN_006a1110(*(int **)(param_1 + 0xc),0x3a23f99,(undefined4 *)(param_1 + 0xe0),unaff_EDI,unaff_ESI
              );
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x536250d,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(local_24);
    *(undefined4 *)(param_1 + 0xec) = *puVar4;
  }
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x536250c,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(local_24);
    *(undefined4 *)(param_1 + 0xf0) = *puVar4;
  }
  *(undefined1 *)(param_1 + 0x18d) = 1;
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x8e390196,&local_24), cVar2 != '\0')
      ) && (*(short *)((int)local_24 + 0x12) == 1)) {
    puVar4 = FUN_0041e920(local_24);
    *(undefined1 *)(param_1 + 0x18d) = *(undefined1 *)puVar4;
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x7b18058,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 1)) {
    puVar4 = FUN_0041e920(local_24);
    *(undefined1 *)(param_1 + 0x104) = *(undefined1 *)puVar4;
  }
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x130) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x134) = 0x3ecccccd;
  piVar10 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar11 = 0xb6929c95;
  *(undefined4 *)(param_1 + 0x138) = 0x3ecccccd;
  FUN_006a1110(piVar10,0xb6929c95,(undefined4 *)(param_1 + 0x130),unaff_EDI,unaff_ESI);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x13c) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x140) = 0x3ecccccd;
  piVar13 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar14 = 0xb6929c94;
  *(undefined4 *)(param_1 + 0x144) = 0x3ecccccd;
  FUN_006a1110(piVar13,0xb6929c94,(undefined4 *)(param_1 + 0x13c),piVar10,uVar11);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x148) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x14c) = 0x3ecccccd;
  piVar10 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar11 = 0x968c496a;
  *(undefined4 *)(param_1 + 0x150) = 0x3ecccccd;
  FUN_006a1110(piVar10,0x968c496a,(undefined4 *)(param_1 + 0x148),piVar13,uVar14);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x154) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x158) = 0x3ecccccd;
  aiStack_18[3] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x15c) = 0x3ecccccd;
  FUN_006a1110(*(int **)(param_1 + 0xc),0x968c496b,(undefined4 *)(param_1 + 0x154),piVar10,uVar11);
  FUN_0050f740((void *)(param_1 + 0x108),*(undefined4 **)(param_1 + 0x108),
               *(undefined4 **)(param_1 + 0x10c));
  pvVar9 = *(void **)(param_1 + 0x120);
  puVar4 = *(undefined4 **)(param_1 + 0x11c);
  local_24 = puVar4;
  memcpy(puVar4,pvVar9,0);
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)pvVar9 - (int)local_24 >> 2) * -4;
  iStack_30 = 0;
  FUN_006a0990(*(int **)(param_1 + 0xc),(int *)0xb6929c93,(int)&iStack_30,&iStack_20,puVar4);
  if (iStack_30 < 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x10c);
    aiStack_18[1] = 0x3ecccccd;
    aiStack_18[2] = 0x3ecccccd;
    aiStack_18[3] = 0x3ecccccd;
    if (puVar4 < *(undefined4 **)(param_1 + 0x110)) {
      *(undefined4 **)(param_1 + 0x10c) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x3ecccccd;
        puVar4[1] = 0x3ecccccd;
        puVar4[2] = 0x3ecccccd;
      }
    }
    else {
      FUN_004b5ad0((void *)(param_1 + 0x108),puVar4,aiStack_18 + 1);
    }
  }
  else {
    local_24 = (undefined4 *)0x0;
    iStack_28 = 0;
    do {
      puVar7 = (undefined4 *)(iStack_28 + iStack_20);
      puVar4 = *(undefined4 **)(param_1 + 0x10c);
      if (puVar4 < *(undefined4 **)(param_1 + 0x110)) {
        *(undefined4 **)(param_1 + 0x10c) = puVar4 + 3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
        }
      }
      else {
        FUN_004b5ad0((void *)(param_1 + 0x108),puVar4,puVar7);
      }
      local_24 = (undefined4 *)((int)local_24 + 1);
      iStack_28 = iStack_28 + 0xc;
    } while ((int)local_24 < iStack_30);
  }
  piStack_2c = (int *)0x0;
  FUN_006a08b0(*(int **)(param_1 + 0xc),(int *)0xb6929c92,(int)&piStack_2c,&puStack_1c,unaff_EDI);
  if ((int)piStack_2c < 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x120);
    local_24 = (undefined4 *)0x3f000000;
    if (puVar4 < *(undefined4 **)(param_1 + 0x124)) {
      *(undefined4 **)(param_1 + 0x120) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x3f000000;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)(param_1 + 0x11c),puVar4,&local_24);
    }
  }
  else {
    local_24 = (undefined4 *)0x0;
    if (0 < (int)piStack_2c) {
      do {
        puVar4 = *(undefined4 **)(param_1 + 0x120);
        if (puVar4 < *(undefined4 **)(param_1 + 0x124)) {
          *(undefined4 **)(param_1 + 0x120) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puStack_1c[(int)local_24];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340((void *)(param_1 + 0x11c),puVar4,puStack_1c + (int)local_24);
        }
        local_24 = (undefined4 *)((int)local_24 + 1);
      } while ((int)local_24 < (int)piStack_2c);
    }
  }
  piVar13 = *(int **)(param_1 + 0xc);
  FUN_00f34d40(piVar13,(undefined4 *)0x2a907b5,0x20,piVar15,unaff_EDI);
  FUN_0067ddd0();
  piVar10 = (int *)(param_1 + 0x28);
  FUN_00f36810(*(ushort **)(param_1 + 0xc),(undefined4 *)0x2a907b6,0x38,piVar10,piVar13);
  if (*piVar10 == *(int *)(param_1 + 0x2c)) {
    FUN_00f36730(piVar10,(*(int *)(param_1 + 0x18) - *piVar15) / 0xc);
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x3a23f97,0xd,(int *)(param_1 + 0x50),
               unaff_EDI);
  if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) {
    puVar4 = *(undefined4 **)(param_1 + 0x54);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *(int *)(param_1 + 0x50) >> 2;
    local_24 = (undefined4 *)0x0;
    if (uVar6 < uVar5) {
      FUN_004b0a10((void *)(param_1 + 0x50),puVar4,uVar5 - uVar6,&local_24);
    }
    else {
      local_24 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar5 * 4);
      memcpy(local_24,puVar4,0);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)puVar4 - (int)local_24 >> 2) * -4;
    }
  }
  FUN_00fea840(*(int **)(param_1 + 0xc),(undefined4 *)0x3dd8e59,10,(int *)(param_1 + 100),unaff_EDI)
  ;
  if (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x68)) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x2a907b7,&local_24);
    }
    FUN_00f35be0(param_1);
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x3dd8e5a,0xd,(int *)(param_1 + 0x3c),
               unaff_EDI);
  if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x40)) {
    puVar4 = *(undefined4 **)(param_1 + 0x40);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *(int *)(param_1 + 0x3c) >> 2;
    local_24 = (undefined4 *)0x3f800000;
    if (uVar6 < uVar5) {
      FUN_004b0a10((void *)(param_1 + 0x3c),puVar4,uVar5 - uVar6,&local_24);
    }
    else {
      local_24 = (undefined4 *)(*(int *)(param_1 + 0x3c) + uVar5 * 4);
      memcpy(local_24,puVar4,0);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((int)puVar4 - (int)local_24 >> 2) * -4;
    }
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x7a6aa70b,0xd,piVar3,unaff_EDI);
  iVar8 = *(int *)(param_1 + 0x18) - *piVar15;
  if (*piVar3 == *(int *)(param_1 + 0x90)) {
    puVar4 = *(undefined4 **)(param_1 + 0x90);
    uVar5 = iVar8 / 0xc;
    uVar6 = (int)puVar4 - *piVar3 >> 2;
    if (uVar6 < uVar5) {
LAB_00f3708c: ;
      FUN_004b0a10(piVar3,puVar4,uVar5 - uVar6,(undefined4 *)(param_1 + 200));
      goto LAB_00f370c0;
    }
    pvVar9 = (void *)(*piVar3 + uVar5 * 4);
  }
  else {
    if (*(int *)(param_1 + 0x90) - *piVar3 >> 2 == iVar8 / 0xc) goto LAB_00f370c0;
    puVar4 = *(undefined4 **)(param_1 + 0x90);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *piVar3 >> 2;
    if (uVar6 < uVar5) goto LAB_00f3708c;
    pvVar9 = (void *)(*piVar3 + uVar5 * 4);
  }
  memcpy(pvVar9,puVar4,0);
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((int)puVar4 - (int)pvVar9 >> 2) * -4;
LAB_00f370c0: ;
  iVar8 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + ((iVar8 >> 1) - (iVar8 >> 0x1f)) * 0xc;
  local_24 = *(undefined4 **)(param_1 + 0xb8);
  iStack_28 = *(int *)(param_1 + 0xb4);
  iVar8 = (int)((ulonglong)((longlong)((int)local_24 - iStack_28) * 0x6db6db6d) >> 0x20) -
          ((int)local_24 - iStack_28);
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + ((iVar8 >> 5) - (iVar8 >> 0x1f)) * 0x38;
  piVar15 = *(int **)(param_1 + 0xc);
  aiStack_18[0] = iStack_28;
  FUN_00f34d40(piVar15,(undefined4 *)0x3a90c57,0x20,param_1 + 0xa0,unaff_EDI);
  FUN_00f36810(*(ushort **)(param_1 + 0xc),(undefined4 *)0x3a90c5f,0x38,param_1 + 0xb4,piVar15);
  *(undefined4 *)(param_1 + 0x160) = 0;
  uVar11 = 0x56b14f05;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar2 == '\0') {
    iStack_28 = 0;
    piStack_2c = (int *)0x0;
    FUN_006a0ae0(*(int **)(param_1 + 0xc),(int *)0x40cf84f,(int)&iStack_28,&piStack_2c,uVar11);
    if (0 < iStack_28) {
      aiStack_18[0] = *piStack_2c;
      *(int *)(param_1 + 0x160) = aiStack_18[0];
      uStack_6 = 10;
      uStack_8 = 0;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x56b14f05,aiStack_18);
      if ((uStack_8 & 4) != 0) {
        FUN_0093db80(aiStack_18,'\0');
      }
    }
  }
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x56b14f05,&puStack_1c),
      cVar2 != '\0')) && (*(short *)((int)puStack_1c + 0x12) == 10)) {
    if ((*(byte *)(puStack_1c + 4) & 0x30) != 0) {
      puStack_1c = (undefined4 *)*puStack_1c;
    }
    *(undefined4 *)(param_1 + 0x160) = *puStack_1c;
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_006a1250(*(int **)(param_1 + 0xc),0x48c74c5c,(undefined4 *)(param_1 + 0xf4),uVar11,unaff_EDI);
  return;
}
#undef iStack_30
#undef piStack_2c
#undef iStack_28
#undef local_24
#undef iStack_20
#undef puStack_1c
#undef aiStack_18
#undef uStack_8
#undef uStack_6

// FUN_00f372b0 @ 0x00f372b0 (SporeApp(V2).c:1788320) [ci_lift, frame, vcall_this]
void FUN_00f372b0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x80);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_50 GHIDRA_FVAR(ushort, 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_3c GHIDRA_FARR(undefined4, [11], 0x3c)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_68 = param_1;
  local_64 = &DAT_00b1b104;
  local_60 = 0x41842000;
  uStack_70 = 0xf372d3;
  piVar2 = (int *)FUN_0067dcd0();
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_68);
  if (cVar1 != '\0') {
    sStack_4e = 0;
    uStack_50 = 0;
    FUN_0041cb40(auStack_3c,(undefined4 *)&DAT_016c8538);
    uStack_4c = *puStack_10;
    uStack_48 = puStack_10[1];
    uStack_50 = uStack_50 | 4;
    sStack_4e = sStack_4e + 1;
    uStack_44 = puStack_10[2];
    puVar3 = FUN_0059c190(&uStack_74,pfStack_c);
    puVar5 = auStack_3c;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    uStack_50 = uStack_50 | 2;
    sStack_4e = sStack_4e + 2;
    uStack_40 = uStack_8;
    FUN_00f359f0(this,&uStack_80,&uStack_50);
  }
  return;
}
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef local_68
#undef local_64
#undef local_60
#undef uStack_50
#undef sStack_4e
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef auStack_3c
#undef puStack_10
#undef pfStack_c
#undef uStack_8

// FUN_00f374a0 @ 0x00f374a0 (SporeApp(V2).c:1788438) [ci_lift]
void FUN_00f374a0_ghidra(void *this, undefined4 *param_1)
{
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    FUN_00f31f20(*(int **)((int)this + 0xc),0x4e13cb7,(param_1[1] - (int)*param_1) / 0xc,
                 (void *)*param_1);
    FUN_00f35c80((int)this);
  }
  return;
}

// FUN_00f374f0 @ 0x00f374f0 (SporeApp(V2).c:1788451) [ci_lift, vcall_this]
void FUN_00f374f0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  char cVar9;
  int *piVar10;
  
  *(undefined4 *)(param_1 + 0x1bc) = DAT_016c851c;
  *(undefined4 *)(param_1 + 0x1c0) = DAT_016c8520;
  *(undefined4 *)(param_1 + 0x1c4) = DAT_016c8524;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  *(undefined4 *)(param_1 + 0x1c8) = DAT_016c8528;
  if (*(char *)(param_1 + 0x18c) == '\0') {
    pvVar5 = (void *)FUN_00b3d350();
    piVar10 = *(int **)(param_1 + 400);
    if (DAT_016c8504 == '\0') {
      FUN_00f97660(piVar10);
    }
    else {
      (**(code **)(*piVar10 + 0xac))((void *)(piVar10));
    }
    (**(code **)(*piVar10 + 0xec))((void *)(piVar10));
    (**(code **)(*piVar10 + 0xf8))((void *)(piVar10));
    FUN_00fb7a90(*(int *)(param_1 + 0x194));
    *(undefined1 *)(piVar10 + 0x220) = 1;
    (**(code **)(**(int **)(param_1 + 400) + 0x114))((void *)(*(int *)(param_1 + 400)), *(undefined4 *)(param_1 + 0xc));
    FUN_00f9b8c0(piVar10,0,0,(undefined4 *)0x0,1,0x40a00000);
    (**(code **)(**(int **)(param_1 + 400) + 0xa8))((void *)(*(int *)(param_1 + 400)));
    FUN_00b87bb0(pvVar5);
    FUN_00b84270(pvVar5);
  }
  else {
    if (*(int *)(param_1 + 400) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 400) + 0x880) = 1;
    }
    piVar10 = (int *)&DAT_00000001;
    cVar9 = '\0';
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b8d8a0(pvVar5,puVar4,cVar9,piVar10);
    iVar6 = FUN_00b3d350();
    bVar8 = DAT_016c8505 == '\0';
    *(undefined4 *)(param_1 + 400) = *(undefined4 *)(iVar6 + 0x24);
    if (bVar8) {
      *(undefined1 *)(param_1 + 0x18c) = 0;
    }
  }
  if (*(int **)(param_1 + 400) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)(param_1 + 400) + 0x10))((void *)(*(int *)(param_1 + 400)));
    iVar7 = (**(code **)(**(int **)(param_1 + 400) + 0xc))((void *)(*(int *)(param_1 + 400)));
    if ((iVar6 != -0x2f4) && (iVar7 != 0)) {
      fVar1 = *(float *)(iVar7 + 0x3c);
      fVar2 = *(float *)(iVar7 + 0x38);
      fVar3 = *(float *)(iVar7 + 0x40);
      *(float *)(iVar6 + 0x444) = (*(float *)(iVar7 + 0x44) + fVar1) * fVar2;
      *(float *)(iVar6 + 0x448) = (fVar3 + fVar1) * fVar2;
    }
  }
  FUN_00f368b0(param_1);
  return;
}

// FUN_00f37690 @ 0x00f37690 (SporeApp(V2).c:1788521) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f37690_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  void *this_00;
  int iVar4;
  int *piVar5;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  void *pvVar7;
  undefined4 uVar8;
#define auStack_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define uStack_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  FUN_00f32bf0(this,param_1);
  local_2 = 0;
  local_4 = 0;
  (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), 0x40539d4);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(auStack_1c,'\0');
  }
  puVar1 = (undefined4 *)((int)this + 0x160);
  *puVar1 = 0;
  uVar8 = 0x56b14f05;
  cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  if (cVar2 == '\0') {
    puStack_8 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    FUN_006a0ae0(*(int **)((int)this + 0xc),(int *)0x40cf84f,(int)&puStack_8,&stack0xffffffd8,uVar8)
    ;
    if (0 < (int)puStack_8) {
      *puVar1 = *puVar3;
      uStack_10 = 0;
      uStack_e = 0;
      FUN_00427fd0(&stack0xffffffe0,puVar1);
      (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), 0x56b14f05,&stack0xffffffe0);
      if ((uStack_10 & 4) != 0) {
        FUN_0093db80(&stack0xffffffe0,'\0');
      }
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), 0x56b14f05,&puStack_8);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_8 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(puStack_8);
      *puVar1 = *puVar3;
    }
  }
  FUN_00f34660((int)this);
  FUN_00f374f0((int)this);
  this_00 = (void *)FUN_010212a0();
  if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) {
    FUN_00f31f80();
  }
  iVar4 = FUN_00b3d350();
  piVar5 = *(int **)(iVar4 + 0x24);
  *(int **)((int)this + 400) = piVar5;
  iVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
  *(int *)((int)this + 0x194) = iVar4;
  fVar6 = FUN_00fb8a00(iVar4);
  *(float *)((int)this_00 + 0xb4) = (float)fVar6;
  fVar6 = QuadOneMinusSplit(*(int *)((int)this + 0x194));
  *(float *)((int)this_00 + 0xb0) = (float)fVar6;
  pvVar7 = this_00;
  FUN_00b3d430();
  iVar4 = FUN_00bbc670((int)pvVar7);
  *(int *)((int)this_00 + 0x28) = iVar4 + 2;
  if (*(int *)((int)this + 0xec) - 1U < 0xf) {
    FUN_00fbaf50(*(void **)((int)this + 0x194),*(int *)((int)this + 0xec));
  }
  if (*(uint *)((int)this + 0xf0) - 1 < 0xf) {
    FUN_00fbaf10(*(void **)((int)this + 0x194),*(uint *)((int)this + 0xf0));
  }
  FUN_00f31c40(this,(int)(longlong)ROUND(*(float *)((int)this + 0xe0)));
  puStack_8 = (undefined4 *)CONCAT22(GHIDRA_PART(ushort, puStack_8, 2),in_FPUControlWord);
  FUN_00f31cb0(this,(int)(longlong)ROUND(*(float *)((int)this + 0xe4)));
  if (*(char *)((int)this + 0x104) == '\0') {
    cTerrainSphere_UpdateTerrainState(this,1.4013e-45);
  }
  *(undefined1 *)((int)this + 0x104) = 1;
  FUN_00fbd6b0(*(void **)((int)this + 0x194),'\x01');
  FUN_00fb9240(*(void **)((int)this + 0x194),*(float *)((int)this + 0x148),
               *(float *)((int)this + 0x14c),*(float *)((int)this + 0x150));
  FUN_00fb91d0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x154),
               *(float *)((int)this + 0x158),*(float *)((int)this + 0x15c));
  FUN_00fbd6e0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x130),
               *(float *)((int)this + 0x134),*(float *)((int)this + 0x138));
  FUN_00fbd7b0(*(void **)((int)this + 0x194),*(float *)((int)this + 0x13c),
               *(float *)((int)this + 0x140),*(float *)((int)this + 0x144));
  FUN_00f344e0(this,(uint *)((int)this + 0x11c),(uint *)((int)this + 0x108));
  FUN_00b8dde0(this_00,(int *)(*(int *)((int)this + 0xc) + 8));
  FUN_00f35c80((int)this);
  FUN_00f347e0((int)this);
  FUN_00f34660((int)this);
  FUN_00f32440(this,'\x01');
  FUN_00f35f70(this);
  *(undefined1 *)((int)this + 0x1ba) = 0;
  *(undefined1 *)((int)this + 0x1b9) = 0;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x36b154d8,0,0,0);
  if (*(int **)((int)this + 0x100) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x100) + 0x10))((void *)(*(int *)((int)this + 0x100)));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0x100) + 0xc))((void *)(*(int *)((int)this + 0x100)), 1);
      piVar5 = *(int **)((int)this + 0x100);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x100) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  FUN_00f32cb0((int)this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef uStack_10
#undef uStack_e
#undef bStack_c
#undef puStack_8
#undef local_4
#undef local_2
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f37a40 @ 0x00f37a40 (SporeApp(V2).c:1788645) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00f37a40_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_00f37af6();
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (int *)0x0;
  if (param_2 == '\0') {
    piVar2 = (int *)PropertyManager();
    piVar3 = local_10;
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2],&local_10);
    if (cVar1 != '\0') goto LAB_00f37af6;
  }
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar3 = (int *)FUN_0067de60();
  (**(code **)(*piVar3 + 8))((void *)(piVar3), &local_c,&DAT_00b1b104,param_1[2]);
  piVar3 = (int *)FUN_00f48a80();
  piVar2 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3), &stack0xffffffe8);
  piVar3 = local_10;
  if (piVar2 != local_10) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    local_10 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
LAB_00f37af6: ;
  if ((local_10 != (int *)0x0) && (FUN_00f37690(this,local_10), local_10 != (int *)0x0)) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f37b20 @ 0x00f37b20 (SporeApp(V2).c:1788693) [frame]
void FUN_00f37b20(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,L"@planet+templates_artDirected!",0,0);
  FUN_00f37a40(param_1,local_c,'\x01');
  return;
}
#undef local_c

// FUN_00f37b60 @ 0x00f37b60 (SporeApp(V2).c:1788708)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f37b60(void *param_1)
{
  void *pvVar1;
  int iVar2;
  
  *(undefined4 *)((int)param_1 + 0x198) = *(undefined4 *)(DAT_016c7aa4 + 0x74);
  if (*(char *)((int)param_1 + 0x1ba) != '\0') {
    FUN_00f37690(param_1,*(int **)((int)param_1 + 0xc));
    pvVar1 = *(void **)(DAT_016c7aa4 + 0x74);
    *(void **)((int)param_1 + 0x198) = pvVar1;
    FUN_00f3e3b0(pvVar1);
    iVar2 = FUN_00b3d350();
    SP_cPlanetModel_BuildContinentMap(iVar2);
    FUN_00f401a0(*(void **)((int)param_1 + 0x198));
    FUN_00f427c0(*(void **)((int)param_1 + 0x198));
  }
  if (*(char *)((int)param_1 + 0x1b9) != '\0') {
    FUN_00f347e0((int)param_1);
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f37be0 @ 0x00f37be0 (SporeApp(V2).c:1788741) [ci_lift]
char FUN_00f37be0_ghidra(void *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_d;
  
  iVar5 = *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x14);
  piVar4 = (int *)((int)param_1 + 0x14);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  local_d = '\0';
  if (iVar5 / 0xc + iVar3 != iVar3) {
    do {
      iVar3 = FUN_00ecc100();
      if (iVar3 != 0) {
        FUN_0050f740(piVar4,(undefined4 *)(*piVar4 + uVar7 * 0xc),
                     *(undefined4 **)((int)param_1 + 0x18));
        iVar3 = *(int *)((int)param_1 + 0x2c) - (*(int *)((int)param_1 + 0x28) + uVar7 * 0x38);
        iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
        *(int *)((int)param_1 + 0x2c) =
             *(int *)((int)param_1 + 0x2c) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
        pvVar1 = *(void **)((int)param_1 + 0x54);
        iVar3 = uVar7 * 4;
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x50) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x54) =
             *(int *)((int)param_1 + 0x54) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        if (*(int *)((int)param_1 + 100) != *(int *)((int)param_1 + 0x68)) {
          pvVar1 = *(void **)((int)param_1 + 0x68);
          pvVar6 = (void *)(*(int *)((int)param_1 + 100) + iVar3);
          memcpy(pvVar6,pvVar1,0);
          *(int *)((int)param_1 + 0x68) =
               *(int *)((int)param_1 + 0x68) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        }
        pvVar1 = *(void **)((int)param_1 + 0x40);
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x3c) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x40) =
             *(int *)((int)param_1 + 0x40) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        if (*(int *)((int)param_1 + 0x78) != *(int *)((int)param_1 + 0x7c)) {
          puVar2 = *(undefined4 **)((int)param_1 + 0x7c);
          puVar8 = (undefined4 *)(uVar7 * 0x10 + *(int *)((int)param_1 + 0x78));
          piVar4 = FUN_007c8b70(puVar2,*(undefined4 **)((int)param_1 + 0x7c),puVar8);
          FUN_006a4950(piVar4,*(int **)((int)param_1 + 0x7c));
          *(int *)((int)param_1 + 0x7c) =
               *(int *)((int)param_1 + 0x7c) + ((int)puVar2 - (int)puVar8 >> 4) * -0x10;
        }
        pvVar1 = *(void **)((int)param_1 + 0x90);
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x8c) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x90) =
             *(int *)((int)param_1 + 0x90) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        local_d = '\x01';
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)((int)param_1 + 0x18) - *piVar4) / 0xc));
  }
  iVar5 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  if (iVar5 / 0xc + iVar3 != iVar3) {
    do {
      iVar3 = FUN_00ecc100();
      if (iVar3 != 0) {
        iVar3 = (int)((ulonglong)
                      ((longlong)
                       (int)(*(int *)((int)param_1 + 0xa4) -
                            (*(int *)((int)param_1 + 0xa0) + uVar7 * 0xc)) * -0x2aaaaaab) >> 0x20);
        *(int *)((int)param_1 + 0xa4) =
             *(int *)((int)param_1 + 0xa4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
        iVar3 = *(int *)((int)param_1 + 0xb8) - (*(int *)((int)param_1 + 0xb4) + uVar7 * 0x38);
        iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
        *(int *)((int)param_1 + 0xb8) =
             *(int *)((int)param_1 + 0xb8) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
        local_d = '\x01';
        goto LAB_00f37e24;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0)) / 0xc));
  }
  if (local_d != '\0') {
LAB_00f37e24: ;
    FUN_00f35f70(param_1);
    FUN_00f32d10((int)param_1);
    *(undefined1 *)((int)param_1 + 0x1ba) = 1;
    FUN_00f37b60(param_1);
  }
  return local_d;
}

// FUN_00f37f20 @ 0x00f37f20 (SporeApp(V2).c:1788841) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f37f20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 unaff_EDI;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)(param_1 + 99) = 1;
  *(undefined1 *)((int)param_1 + 0x1b9) = 1;
  *(undefined1 *)((int)param_1 + 0x1ba) = 1;
  if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) {
    iVar2 = FUN_010212a0();
    puVar3 = (undefined4 *)FUN_00b8d8e0(iVar2);
    piVar4 = (int *)PropertyManager();
    piVar7 = (int *)param_1[3];
    if (piVar7 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *puVar3,puVar3[2],param_1 + 3);
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_006a1c40(puVar3);
    }
    piVar4 = (int *)param_1[3];
    if (piVar7 != piVar4) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      param_1[3] = (int)piVar7;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    local_c = 0;
    local_8 = (int *)0x0;
    local_4 = 0;
    piVar7 = (int *)FUN_0067de60();
    uVar8 = 0xa0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7), &local_c,&DAT_00b1b104,0x84,0,0xa0,0);
    piVar7 = (int *)PropertyManager();
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), param_1[3],uVar8,unaff_EDI);
  }
  if (*local_8 == 0) {
    piVar7 = local_8 + 3;
    if (local_8[3] == 0) {
      FUN_00f37b20(param_1);
    }
    else {
      local_8 = (int *)0x0;
      piVar5 = (int *)FUN_0067dcd0();
      piVar4 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), piVar7,&local_8,0,0,0,0);
      if (local_8 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*local_8 + 0xc))((void *)(local_8), 0xe742574a);
      }
      FUN_00f26330(iVar2);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
    }
  }
  pvVar6 = (void *)FUN_01021260();
  if (pvVar6 != (void *)0x0) {
    FUN_00c70910(pvVar6,1);
  }
  pvVar6 = (void *)DoAllocateBuckets_e68c90(0xc,"Simulator/cScenarioTerraformEconomy",0);
  if (pvVar6 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00ecff90(pvVar6,param_1);
  }
  puVar1 = (undefined4 *)param_1[4];
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    param_1[4] = (int)puVar3;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar7 = (int *)SP_MessageServer();
  param_1[0x5e] = (int)piVar7;
  param_1[0x5f] = (int)param_1;
  param_1[0x60] = (int)&DAT_0148d07c;
  param_1[0x61] = 1;
  param_1[0x62] = 0;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x24))((void *)(piVar7), param_1,0x36b154d8);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f38150 @ 0x00f38150 (SporeApp(V2).c:1788961) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f38150_ghidra(void *this, int *param_1)
{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  
  piVar5 = FUN_00f32790(this,param_1);
  if (piVar5 != (int *)0x0) {
    iVar3 = *(int *)((int)this + 0x19c);
    iVar4 = piVar5[2];
    if (*(char *)(piVar5[1] + 0x68) == '\0') {
      Vector_erase((void *)((int)this + 0x14),
                   (undefined4 *)(*(int *)((int)this + 0x14) + iVar4 * 0xc));
      pvVar7 = (void *)(*(int *)((int)this + 0x28) + iVar4 * 0x38);
      puVar1 = (ushort *)((int)pvVar7 + 0x38);
      if (puVar1 < *(ushort **)((int)this + 0x2c)) {
        FUN_00f339d0(puVar1,*(ushort **)((int)this + 0x2c),pvVar7);
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -0x38;
      iVar2 = iVar4 * 4;
      pvVar6 = (void *)(*(int *)((int)this + 0x50) + iVar2);
      pvVar7 = (void *)((int)pvVar6 + 4);
      if (pvVar7 < *(void **)((int)this + 0x54)) {
        memcpy(pvVar6,pvVar7,(int)*(void **)((int)this + 0x54) - (int)pvVar7);
      }
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + -4;
      if (*(int *)((int)this + 100) != *(int *)((int)this + 0x68)) {
        FUN_0057edf0((void *)((int)this + 100),(void *)(*(int *)((int)this + 100) + iVar2));
      }
      pvVar6 = (void *)(*(int *)((int)this + 0x3c) + iVar2);
      pvVar7 = (void *)((int)pvVar6 + 4);
      if (pvVar7 < *(void **)((int)this + 0x40)) {
        memcpy(pvVar6,pvVar7,(int)*(void **)((int)this + 0x40) - (int)pvVar7);
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
      if (*(int *)((int)this + 0x78) != *(int *)((int)this + 0x7c)) {
        FUN_00553d60((void *)((int)this + 0x78),
                     (undefined4 *)(iVar4 * 0x10 + *(int *)((int)this + 0x78)));
      }
      pvVar6 = (void *)(*(int *)((int)this + 0x8c) + iVar2);
      pvVar7 = (void *)((int)pvVar6 + 4);
      if (pvVar7 < *(void **)((int)this + 0x90)) {
        memcpy(pvVar6,pvVar7,(int)*(void **)((int)this + 0x90) - (int)pvVar7);
      }
      *(int *)((int)this + 0x90) = *(int *)((int)this + 0x90) + -4;
    }
    else {
      Vector_erase((void *)((int)this + 0xa0),
                   (undefined4 *)(*(int *)((int)this + 0xa0) + iVar4 * 0xc));
      pvVar7 = (void *)(*(int *)((int)this + 0xb4) + iVar4 * 0x38);
      puVar1 = (ushort *)((int)pvVar7 + 0x38);
      if (puVar1 < *(ushort **)((int)this + 0xb8)) {
        FUN_00f339d0(puVar1,*(ushort **)((int)this + 0xb8),pvVar7);
      }
      *(int *)((int)this + 0xb8) = *(int *)((int)this + 0xb8) + -0x38;
    }
    piVar8 = (int *)*piVar5;
    pvVar7 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar7,piVar8);
    piVar8 = (int *)*piVar5;
    if (piVar8 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    piVar8 = (int *)(((int)piVar5 - iVar3 >> 4) * 0x10 + *(int *)((int)this + 0x19c));
    piVar5 = piVar8 + 4;
    if (piVar5 < *(int **)((int)this + 0x1a0)) {
      FUN_00f33a10(piVar5,*(int **)((int)this + 0x1a0),piVar8);
    }
    *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + -0x10;
    if ((int *)**(int **)((int)this + 0x1a0) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x1a0) + 4))();
    }
    FUN_00f35f70(this);
    FUN_00f32d10((int)this);
    *(undefined1 *)((int)this + 0x1ba) = 1;
    FUN_00f37b60(this);
  }
  return;
}

// FUN_00f38330 @ 0x00f38330 (SporeApp(V2).c:1789050) [ci_lift, frame, regvars, vcall_this]
void FUN_00f38330_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined4 unaff_EDI;
  undefined4 *puVar11;
  float10 fVar12;
  float *pfVar13;
  float fVar14;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  puVar8 = *(undefined4 **)((int)this + 0x1b0);
  if (puVar8 != (undefined4 *)0x0) {
    iVar1 = puVar8[1];
    iVar2 = puVar8[2];
    piVar5 = (int *)FUN_00b18e00((int *)*puVar8);
    puVar8 = *(undefined4 **)((int)this + 0x1b0);
    piVar6 = (int *)FUN_00b18e00((int *)*puVar8);
    iVar10 = puVar8[1];
    fVar14 = *(float *)(iVar10 + 0x60);
    fVar12 = (float10)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
    iVar3 = *(int *)(*(int *)((int)this + 0x1b0) + 4);
    pfVar13 = (float *)ghidra_f2p(((*(float *)(iVar10 + 100) - fVar14) * (float)(fVar12 - (float10)3.0) +
                       fVar14));
    fVar14 = *(float *)(iVar3 + 0x58);
    fVar14 = (*(float *)(iVar3 + 0x5c) - fVar14) * *(float *)(*(int *)((int)this + 0x1b0) + 0xc) +
             fVar14;
    if (*(char *)((int)this + 0x1b8) == '\0') {
      uStack_38 = 0;
      sStack_36 = 0;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016c8538);
      puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      uStack_30 = puVar8[1];
      uStack_34 = *puVar8;
      uStack_2c = puVar8[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
      puVar8 = FUN_0059c190(auStack_5c,pfVar9);
      puVar11 = auStack_24;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      uStack_38 = uStack_38 | 2;
      sStack_36 = sStack_36 + 2;
      pfStack_28 = pfVar13;
      if (*(char *)(iVar1 + 0x68) == '\0') {
        FUN_00537dc0((void *)(*(int *)((int)this + 0x28) + iVar2 * 0x38),&uStack_38);
        *(float *)(*(int *)((int)this + 0x3c) + iVar2 * 4) = fVar14;
      }
      else {
        FUN_00537dc0((void *)(*(int *)((int)this + 0xb4) + iVar2 * 0x38),&uStack_38);
      }
    }
    else {
      uVar4 = *(undefined4 *)(iVar1 + 0x30);
      if (*(char *)(iVar1 + 0x68) == '\0') {
        puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
        uVar7 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        FUN_00f373a0(this,uVar4,0,uVar7,puVar8,pfVar13,fVar14,unaff_EDI);
      }
      else {
        uVar7 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), pfVar13);
        (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar7);
        FUN_00f372b0(this,uVar4);
      }
    }
    FUN_00f32d10((int)this);
    *(undefined1 *)((int)this + 0x1ba) = 1;
    if (param_1 != '\0') {
      FUN_00f37b60(this);
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef pfStack_28
#undef auStack_24

// FUN_00f38540 @ 0x00f38540 (SporeApp(V2).c:1789146) [vcall_this]
void FUN_00f38540(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
  FUN_00f32bf0(*(void **)(param_1 + 0x3c),piVar1);
  FUN_00f37b60(*(void **)(param_1 + 0x3c));
  return;
}

// FUN_00f38570 @ 0x00f38570 (SporeApp(V2).c:1789160) [vcall_this]
void FUN_00f38570(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24);
  (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
  FUN_00f32bf0(*(void **)(param_1 + 0x3c),piVar1);
  FUN_00f37b60(*(void **)(param_1 + 0x3c));
  return;
}

// FUN_00f385d0 @ 0x00f385d0 (SporeApp(V2).c:1789174)
void FUN_00f385d0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148d0b4;
  param_1[1] = &PTR_LAB_0148d0a4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  return;
}

// FUN_00f38610 @ 0x00f38610 (SporeApp(V2).c:1789191) [ci_lift, vcall_unknown_this]
void FUN_00f38610_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148d0b4;
  param_1[1] = &PTR_LAB_0148d0a4;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00f38850 @ 0x00f38850 (SporeApp(V2).c:1789218) [vcall_this]
void FUN_00f38850(int *param_1)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0);
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[10] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[10],'\x01');
  }
  return;
}

// FUN_00f38890 @ 0x00f38890 (SporeApp(V2).c:1789237)
undefined4 * FUN_00f38890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f38610(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f388b0 @ 0x00f388b0 (SporeApp(V2).c:1789249) [ci_lift, frame, regvars, vcall_this]
void FUN_00f388b0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  if (*(int *)((int)this + 0x18) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_0041e050(&local_10,&DAT_013f08b8);
    (**(code **)(**(int **)((int)this + 0x18) + 0x80))((void *)(*(int *)((int)this + 0x18)), local_10);
    if ((2 < (int)((int)local_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00f38930 @ 0x00f38930 (SporeApp(V2).c:1789273) [ci_lift, vcall_this]
uint FUN_00f38930_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_2 + 8);
  if (piVar1 == (int *)0x1c) {
    if (*(int *)(param_2 + 0xc) == 0) {
      piVar1 = (int *)WindowManager();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0);
      piVar1 = FUN_00edc9e0(piVar1,0x7c3ed43);
      if ((piVar1 == (int *)0x0) && (*(int **)((int)this + 0x14) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,0);
        *(undefined1 *)((int)this + 0x24) = 0;
        piVar1 = (int *)EA_Audio_GetSystemAT();
        if (piVar1 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
          uVar3 = FUN_00435ed0(0xcc089e57,uVar2);
          return uVar3 & 0xffffff00;
        }
        piVar1 = (int *)FUN_00435ed0(0xcc089e57,0);
      }
    }
  }
  else if (piVar1 == (int *)0x287259f6) {
    if (*(int *)(param_2 + 0xc) == 0x7c3edb7) {
      if (*(int **)((int)this + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,*(char *)((int)this + 0x24) == '\0');
        *(bool *)((int)this + 0x24) = *(char *)((int)this + 0x24) == '\0';
        piVar1 = (int *)EA_Audio_GetSystemAT();
        if (piVar1 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        }
        FUN_00435ed0((-(uint)(*(char *)((int)this + 0x24) != '\0') & 0xa25bffca) + 0xcc089e57,uVar2)
        ;
      }
      piVar1 = (int *)SP_MessageServer();
      uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7c41aeb,*(undefined4 *)((int)this + 0xc),0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    piVar1 = (int *)(*(int *)(param_2 + 0xc) + -0x7c40930);
    if ((-1 < (int)piVar1) && ((int)piVar1 <= *(int *)((int)this + 0x20))) {
      FUN_00f388b0(this,piVar1);
      if (*(int **)((int)this + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,0);
        *(undefined1 *)((int)this + 0x24) = 0;
      }
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xe76c9b4f,uVar2);
      piVar1 = (int *)SP_MessageServer();
      uVar3 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7c41aea,*(undefined4 *)((int)this + 0xc),0);
      return uVar3 & 0xffffff00;
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// thunk_FUN_00f388b0 @ 0x00f38ab0 (SporeApp(V2).c:1789337) [ci_lift, frame, regvars, vcall_this]
void thunk_FUN_00f388b0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int unaff_ESI;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  if (*(int *)((int)this + 0x18) != 0) {
    puStack_10 = &_Src_01667bac;
    puStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bae;
    FUN_0041e050(&puStack_10,&DAT_013f08b8);
    (**(code **)(**(int **)((int)this + 0x18) + 0x80))((void *)(*(int *)((int)this + 0x18)), puStack_10);
    if ((2 < (int)((int)puStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00f38b60 @ 0x00f38b60 (SporeApp(V2).c:1789361) [vcall_this]
void FUN_00f38b60(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x2c);
  if (puVar1 != *(undefined4 **)((int)this + 0x30)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x28))((void *)(*puVar1), param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x30));
  }
  return;
}

// FUN_00f38b90 @ 0x00f38b90 (SporeApp(V2).c:1789378) [vcall_this]
void FUN_00f38b90(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x2c);
  if (puVar1 != *(undefined4 **)((int)this + 0x30)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x24))((void *)(*puVar1), param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x30));
  }
  return;
}

// FUN_00f38bc0 @ 0x00f38bc0 (SporeApp(V2).c:1789395) [ci_lift]
void FUN_00f38bc0_ghidra(void *this, int param_1)
{
  if ((*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) & 0xfffffffcU) == 0x10) {
    thunk_FUN_00f388b0((void *)**(undefined4 **)((int)this + 0x2c),(param_1 % 0x3c) % 10);
    thunk_FUN_00f388b0(*(void **)(*(int *)((int)this + 0x2c) + 4),(param_1 % 0x3c) / 10);
    thunk_FUN_00f388b0(*(void **)(*(int *)((int)this + 0x2c) + 8),(param_1 / 0x3c) % 10);
    thunk_FUN_00f388b0(*(void **)(*(int *)((int)this + 0x2c) + 0xc),(param_1 / 0x3c) / 10);
  }
  return;
}

// FUN_00f38c70 @ 0x00f38c70 (SporeApp(V2).c:1789409) [ci_lift, unknown_ret]
undefined4 FUN_00f38c70_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148d10c;
  param_1[1] = &PTR_LAB_0148d0f0;
  param_1[2] = &PTR_LAB_0148d0e0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f38ce0 @ 0x00f38ce0 (SporeApp(V2).c:1789434) [ci_lift, vcall_unknown_this]
void FUN_00f38ce0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148d10c;
  param_1[1] = &PTR_LAB_0148d0f0;
  param_1[2] = &PTR_LAB_0148d0e0;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  FUN_00ae6970(param_1 + 0xb);
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    FUN_00571db0(piVar1,param_1[7],param_1[8],param_1[9],param_1[10]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00f38d70 @ 0x00f38d70 (SporeApp(V2).c:1789465)
undefined4 * FUN_00f38d70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f38ce0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f39080 @ 0x00f39080 (SporeApp(V2).c:1789477) [vcall_this]
void FUN_00f39080(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0);
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != (undefined4 *)param_1[0xc]) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x20))((void *)(*puVar2));
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)param_1[0xc]);
  }
  FUN_00e25bd0(param_1 + 0xb,(int *)param_1[0xb],(int *)param_1[0xc]);
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    FUN_00571db0(piVar1,param_1[7],param_1[8],param_1[9],param_1[10]);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[5],'\x01');
  }
  return;
}

// FUN_00f39110 @ 0x00f39110 (SporeApp(V2).c:1789510)
void * FUN_00f39110(void *param_1)
{
  SP_cString_cString_df0910(param_1,0x8b1a2341,0x7c4093a);
  return param_1;
}

// FUN_00f39130 @ 0x00f39130 (SporeApp(V2).c:1789519) [ci_lift, frame, vcall_this]
bool FUN_00f39130_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  bVar2 = false;
  local_c = (int *)0x0;
  uVar3 = FUN_005bf0e0(param_1,&local_c);
  if ((char)uVar3 != '\0') {
    local_10 = (int *)0x0;
    cVar1 = FUN_005bf1e0(local_c,&local_10);
    if (cVar1 != '\0') {
      FUN_00595a90(local_10,param_1);
      bVar2 = FUN_00595230(local_10,local_8);
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return bVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00f391c0 @ 0x00f391c0 (SporeApp(V2).c:1789551)
undefined4 * FUN_00f391c0(undefined4 *param_1)
{
  FUN_00b32470(param_1);
  *param_1 = &PTR_FUN_0148d138;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &DAT_01667bae;
  return param_1;
}

// FUN_00f39220 @ 0x00f39220 (SporeApp(V2).c:1789579)
void FUN_00f39220(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0148d138;
  iVar1 = param_1[0x15];
  if ((2 < (int)(param_1[0x17] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b32490(param_1);
  return;
}

// FUN_00f392b0 @ 0x00f392b0 (SporeApp(V2).c:1789607) [frame, vcall_this]
uint FUN_00f392b0(undefined4 *param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar12 = 0;
  local_1c = (int *)0x0;
  uVar4 = FUN_005bf0e0(param_1,&local_1c);
  cVar2 = (char)uVar4;
  if (cVar2 != '\0') {
    if ((((param_3 < 0) && (param_3 = iVar12, local_1c != (int *)0x0)) &&
        (cVar3 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x5888ef41,&local_18), cVar3 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 9)) {
      piVar5 = FUN_0041e990(local_18);
      param_3 = *piVar5;
    }
    iVar12 = 0x7cea000;
    if (0 < param_3) {
      iVar6 = SP_W1G2_55_FindModelPart(param_1,0x2db6dad3);
      if (iVar6 == 0) {
        iVar6 = SP_W1G2_55_FindModelPart(param_1,-0x414ad735);
        iVar7 = SP_W1G2_55_FindModelPart(param_1,-0x8e05cef);
        iVar8 = SP_W1G2_55_FindModelPart(param_1,-0x52a9f7f4);
        iVar9 = SP_W1G2_55_FindModelPart(param_1,-0x5bd98cf5);
        iVar6 = SP_W1G2_55_KeyCombine(iVar9,iVar8,iVar7,iVar6);
      }
      if (iVar6 < -0x3093d54b) {
        if (iVar6 == -0x3093d54c) {
          iVar12 = 0x7cea700;
        }
        else if (iVar6 < -0x4bf2de78) {
          if (iVar6 == -0x4bf2de79) {
            iVar12 = 0x7cea200;
          }
          else if (iVar6 == -0x631b9c64) {
            iVar12 = 0x7cea500;
          }
          else if (iVar6 == -0x5a9a917c) {
            iVar12 = 0x7cea900;
          }
        }
        else if (iVar6 == -0x4bc93f44) {
          iVar12 = 0x7cea400;
        }
        else if (iVar6 == -0x48346086) {
          iVar12 = 0x7cea600;
        }
      }
      else if (iVar6 < 0x2b35f524) {
        if (iVar6 == 0x2b35f523) {
          iVar12 = 0x7cea300;
        }
        else if (iVar6 == -0x2637f91c) {
          iVar12 = 0x7cea800;
        }
        else if (iVar6 == -0x6992bd7) {
          iVar12 = 0x7ceaa00;
        }
      }
      else if (iVar6 == 0x50fee6bf) {
        iVar12 = 0x7cea100;
      }
      iVar12 = iVar12 + -1 + param_3;
    }
    SP_cString_cString_df0910(local_14,0x623d2fc0,iVar12);
    psVar10 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar10;
    psVar11 = psVar10;
    while (sVar1 != 0) {
      psVar11 = psVar11 + 1;
      sVar1 = *psVar11;
    }
    FUN_00423650(param_2,psVar10,psVar10 + ((int)psVar11 - (int)psVar10 >> 1));
    uVar4 = SP_cString_cString(local_14);
  }
  if (local_1c != (int *)0x0) {
    uVar4 = (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),cVar2);
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_00f39470 @ 0x00f39470 (SporeApp(V2).c:1789704) [ci_lift, frame, vcall_this]
undefined1 FUN_00f39470_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined1 uVar5;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar5 = 0;
  local_28 = (int *)0x0;
  uVar3 = FUN_005bf0e0(param_1,&local_28);
  if ((char)uVar3 != '\0') {
    local_2c = (int *)0x0;
    cVar1 = FUN_005bf1e0(local_28,&local_2c);
    if (cVar1 != '\0') {
      FUN_00595a90(local_2c,param_1);
      bVar2 = FUN_00595230(local_2c,&local_1c);
      if (bVar2) {
        SP_SplitItemId(local_1c,local_18,&local_20,&local_24);
        SP_cString_cString_df0910(local_14,0x623d2fc0,local_24);
        psVar4 = (short *)SP_cString_c_str((int)local_14);
        FUN_005c3d90(param_2,psVar4);
        SP_cString_cString(local_14);
      }
      else {
        FUN_005c3d90(param_2,&DAT_013ec468);
      }
      uVar5 = 1;
    }
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))((void *)(local_2c));
    }
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return uVar5;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00f39560 @ 0x00f39560 (SporeApp(V2).c:1789753)
undefined4 * FUN_00f39560(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f39220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f39df0 @ 0x00f39df0 (SporeApp(V2).c:1789765)
undefined4 * FUN_00f39df0(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_0148d170;
  param_1[1] = &PTR_LAB_0148d16c;
  return param_1;
}

// FUN_00f39e50 @ 0x00f39e50 (SporeApp(V2).c:1789776)
undefined4 * FUN_00f39e50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148d170;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148d16c;
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f39f50 @ 0x00f39f50 (SporeApp(V2).c:1789790) [ci_lift, code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f39f50_ghidra(undefined4 param_1, int param_2)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  float fVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  int local_58;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar6 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
    iVar7 = FUN_00b3d380();
    FUN_00b316c0(iVar7);
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_58 = 0;
    if (0 < iVar6) {
      do {
        pvVar3 = *(void **)(*(int *)(pcVar4 + 4) + local_58 * 4);
        FUN_00cac710((int)pvVar3);
        FUN_00c9f2d0(pvVar3,param_2);
        SP_cVehicle_UpdateEventStates((int)pvVar3);
        iVar7 = (**(code **)(*(int *)((int)pvVar3 + 0x5d0) + 0x20))((void *)((int)pvVar3 + 0x5d0));
        if ((iVar7 == 0) && (**(int **)((int)pvVar3 + 0xaf0) != 0)) {
          iVar7 = FUN_00bc9980(*(int **)((int)pvVar3 + 0xaf0) + 2,fVar2 * 0.001);
          iVar5 = FUN_00b3d380();
          uVar8 = FUN_00b316c0(iVar5);
          puVar1 = *(undefined4 **)((int)pvVar3 + 0xaf0);
          FUN_00bc8ff0(fVar2 * 0.001,
                       (-(double)(longlong)((uVar8 >> 0x20 & 0x80000000) << 0x20) +
                       (double)(uVar8 & 0x7fffffffffffffff)) * 0.0010000000474974513,(int *)*puVar1,
                       pvVar3,puVar1 + 0x74,puVar1[0x17a],puVar1[0x17f],iVar7);
        }
        FUN_00ca31f0((int)pvVar3);
        FUN_00ef1930((int *)((int)pvVar3 + 0x508));
        local_58 = local_58 + 1;
      } while (local_58 < iVar6);
    }
    FUN_00dc6a20();
  }
  else {
    iVar7 = 0;
    if (0 < iVar6) {
      do {
        FUN_00ca31f0(*(int *)(*(int *)(pcVar4 + 4) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3a120 @ 0x00f3a120 (SporeApp(V2).c:1789853)
float10 FUN_00f3a120(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return (float10)0;
  case 1: ;
    return (float10)0.25;
  case 2: ;
    return (float10)0.5;
  case 3: ;
    return (float10)0.75;
  case 4: ;
    return (float10)1;
  }
}

// FUN_00f3a160 @ 0x00f3a160 (SporeApp(V2).c:1789872)
undefined4 FUN_00f3a160(double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  
  if (param_1 < 0.1) {
    return 0;
  }
  if (param_1 < 0.3) {
    return 1;
  }
  if (param_1 < 0.65) {
    return 2;
  }
  uVar1 = 3;
  if (0.95 <= param_1) {
    uVar1 = 4;
  }
  return uVar1;
}

// FUN_00f3a1e0 @ 0x00f3a1e0 (SporeApp(V2).c:1789895) [frame, vcall_this]
void FUN_00f3a1e0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  float *pfVar2;
  void *this;
  int iVar3;
  float *pfVar4;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  piVar1 = (int *)SP_Renderer();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  pfVar4 = &fStack_30;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_00808d20(afStack_68 + 2,param_1,'\0');
  afStack_68[0] = ((1.0 / (float)(int)fStack_30) * afStack_68[2] - 0.5) * 2.0;
  if (afStack_68[0] <= -1.0) {
    afStack_68[0] = -1.0;
  }
  if (1.0 <= afStack_68[0]) {
    afStack_68[0] = 1.0;
  }
  fStack_70 = ((1.0 / (float)iStack_2c) * fStack_5c - 0.5) * 2.0;
  if (fStack_70 <= -1.0) {
    fStack_70 = -1.0;
  }
  if (1.0 <= fStack_70) {
    fStack_70 = 1.0;
  }
  fStack_70 = -fStack_70;
  fStack_6c = ((1.0 / (float)(int)fStack_30) * fStack_58 - 0.5) * 2.0;
  if (fStack_6c <= -1.0) {
    fStack_6c = -1.0;
  }
  if (1.0 <= fStack_6c) {
    fStack_6c = 1.0;
  }
  fStack_30 = ((1.0 / (float)iStack_2c) * fStack_54 - 0.5) * 2.0;
  afStack_68[1] = -1.0;
  if (fStack_30 <= -1.0) {
    fStack_30 = -1.0;
  }
  if (1.0 <= fStack_30) {
    fStack_30 = 1.0;
  }
  fStack_74 = -fStack_30;
  fStack_50 = fStack_6c;
  fStack_40 = afStack_68[0];
  piVar1 = (int *)(**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if (piVar1 == (int *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5234b49);
  }
  pfVar2 = &fStack_6c;
  if (fStack_40 <= fStack_50) {
    pfVar2 = afStack_68;
  }
  FUN_0082e340(this,*pfVar2,0);
  pfVar2 = &fStack_74;
  if (fStack_70 <= fStack_74) {
    pfVar2 = &fStack_70;
  }
  FUN_0082e340(this,*pfVar2,1);
  pfVar2 = &fStack_6c;
  if (fStack_50 <= fStack_40) {
    pfVar2 = afStack_68;
  }
  FUN_0082e340(this,*pfVar2,2);
  pfVar2 = &fStack_74;
  if (fStack_74 <= fStack_70) {
    pfVar2 = &fStack_70;
  }
  FUN_0082e340(this,*pfVar2,3);
  FUN_0082e340(this,ABS(1.0 / (fStack_50 - fStack_40)),4);
  FUN_0082e340(this,ABS(1.0 / (fStack_74 - fStack_70)),5);
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef afStack_68
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_40
#undef fStack_30
#undef iStack_2c

// FUN_00f3a470 @ 0x00f3a470 (SporeApp(V2).c:1789991) [ci_lift, unknown_ret]
undefined4 FUN_00f3a470_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0148d224;
  param_1[2] = &PTR_FUN_0148d208;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3a4e0 @ 0x00f3a4e0 (SporeApp(V2).c:1790008) [ci_lift, frame, regvars, vcall_this]
void FUN_00f3a4e0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int unaff_retaddr;
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    uStack_58 = 1;
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xf0))((void *)(*(int *)((int)this + 0xc)), param_1);
    if (piVar1 != (int *)0x0) {
      uStack_58 = uStack_58 & 0xffff0000;
      FUN_00881ae0(unaff_retaddr,0,(wchar_t *)&uStack_58,0x28);
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &uStack_58);
    }
  }
  return;
}
#undef uStack_58

// FUN_00f3a540 @ 0x00f3a540 (SporeApp(V2).c:1790029) [ci_lift, regvars, stackref, vcall_this]
void FUN_00f3a540_ghidra(int param_1)
{
  undefined4 stack0xffffffdc;
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)));
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1)), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,uStack_8);
    iVar2 = 0;
    do {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))
                                ((void *)(*(int *)(param_1 + 0xc)), *(undefined4 *)(&stack0xffffffdc + iVar2 * 4),1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_8);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}

// FUN_00f3a5e0 @ 0x00f3a5e0 (SporeApp(V2).c:1790055) [vcall_this]
undefined4 * FUN_00f3a5e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148d224;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0148d208;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f3aa30 @ 0x00f3aa30 (SporeApp(V2).c:1790078) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_016c87b8
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c87b8 (*(undefined4 *)GIMG(0x16c87b8))
void FUN_00f3aa30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  int iVar1;
  int *piVar2;
  int iVar3;
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  iVar1 = *(int *)(DAT_016c7aa4 + 0x18);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x7393e58,1);
  if (piVar2 != (int *)0x0) {
    afStack_28[0] = 0.0;
    afStack_28[1] = 0.0;
    afStack_28[2] = 1.0;
    afStack_28[3] = DAT_015b02e0 - *(float *)(iVar1 + 0xd4) * _DAT_016c87b8;
    FUN_00808230(piVar2,afStack_28);
    (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x7393f20,1);
  if ((iVar1 != 0) && (iVar3 != 0)) {
    afStack_28[2] = *(float *)(iVar1 + 0xd4) * 24.0;
    if (afStack_28[2] <= 0.0) {
      afStack_28[2] = 0.0;
    }
    if (23.0 <= afStack_28[2]) {
      afStack_28[2] = 23.0;
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x7393f20,1);
    if (piVar2 != (int *)0x0) {
      ghidra_CIfmod();
      iVar1 = (int)((ulonglong)(longlong)ROUND(afStack_28[0]) >> 0x20);
      FUN_0041e050((undefined4 *)&stack0xffffffc8,L"%02d:%02d");
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &_Src_01667bac);
      if ((2 < (int)((int)&_Src_01667bac - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
    }
  }
  return;
}
#undef afStack_28
#undef DAT_016c7aa4
#undef _DAT_016c87b8
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3b0c0 @ 0x00f3b0c0 (SporeApp(V2).c:1790121) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f3b0c0_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(DAT_016c7aa4 + 0x18);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc) + 0xf0))((void *)(*(int *)((int)param_1 + 0xc)), 0x74261f8,1);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,*(float *)(iVar1 + 0xdc) != 0.0);
    }
    fVar4 = FUN_00f31e60(iVar1);
    uStack_8 = (undefined4)(longlong)ROUND(fVar4 * (float10)100.0);
    if (((*(int **)((int)param_1 + 0xc) != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc) + 0xf0))((void *)(*(int *)((int)param_1 + 0xc)), 0x72ff8e8,1),
        piVar2 != (int *)0x0)) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf00a8a0), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), uStack_8,0);
    }
    FUN_00f3a4e0(param_1,0x73a55a0);
    uStack_8 = (undefined4)(longlong)ROUND(*(float *)(iVar1 + 0xd0) * 100.0);
    if (((*(int **)((int)param_1 + 0xc) != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc) + 0xf0))((void *)(*(int *)((int)param_1 + 0xc)), 0x71842d8,1),
        piVar2 != (int *)0x0)) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf00a8a0), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), uStack_8,0);
    }
    FUN_00f3a4e0(param_1,0x73a5550);
    uVar3 = FUN_00f3a160(*(float *)(iVar1 + 0xcc));
    if (((*(int **)((int)param_1 + 0xc) != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc) + 0xf0))((void *)(*(int *)((int)param_1 + 0xc)), 0x7183c38,1),
        piVar2 != (int *)0x0)) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf00a8a0), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), uVar3,0);
    }
    FUN_00f3a4e0(param_1,0x73a5598);
  }
  FUN_00f3a540((int)param_1);
  FUN_00f3aa30((int)param_1);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3b2c0 @ 0x00f3b2c0 (SporeApp(V2).c:1790170)
undefined4 FUN_00f3b2c0(int param_1)
{
  if (1 < param_1) {
    if (param_1 < 4) {
      return 0xb1d38c08;
    }
    if (param_1 == 4) {
      return 0xfa14571d;
    }
  }
  return 0;
}

// FUN_00f3b2f0 @ 0x00f3b2f0 (SporeApp(V2).c:1790186)
int FUN_00f3b2f0(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((param_1 != 1) && (param_1 != 2)) && (param_1 != 6)) && ((param_1 != 7 && (param_1 != 10))))
  {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00f3b320 @ 0x00f3b320 (SporeApp(V2).c:1790201)
undefined4 FUN_00f3b320(int param_1)
{
  if (((param_1 != 9) && (param_1 != 6)) && (param_1 != 10)) {
    return 0;
  }
  return 1;
}

// FUN_00f3b340 @ 0x00f3b340 (SporeApp(V2).c:1790212)
undefined4 FUN_00f3b340(int param_1)
{
  if ((((param_1 != 9) && (param_1 != 6)) && (param_1 != 10)) && ((param_1 != 2 && (param_1 != 8))))
  {
    return 1;
  }
  return 0;
}

// FUN_00f3b370 @ 0x00f3b370 (SporeApp(V2).c:1790224)
undefined4 FUN_00f3b370(int param_1)
{
  if (((param_1 != 4) && (param_1 != 5)) && (param_1 != 0xb)) {
    return 1;
  }
  return 0;
}

// FUN_00f3b390 @ 0x00f3b390 (SporeApp(V2).c:1790235)
undefined4 FUN_00f3b390(int param_1)
{
  if (((param_1 != 6) && (param_1 != 8)) && (param_1 != 5)) {
    return 0;
  }
  return 1;
}

// FUN_00f3b3b0 @ 0x00f3b3b0 (SporeApp(V2).c:1790246)
undefined1 FUN_00f3b3b0(int *param_1, int *param_2)
{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *param_1;
  uVar2 = 0;
  if (iVar1 == *param_2) {
    if (param_1[1] == param_2[1]) {
      uVar2 = 1;
      if ((((iVar1 == 9) || (iVar1 == 6)) || (iVar1 == 10)) &&
         ((param_1[2] != param_2[2] || (param_1[2] == -1)))) {
        return 0;
      }
    }
    else if ((((iVar1 == 9) || (iVar1 == 6)) || (iVar1 == 10)) &&
            ((param_1[1] == param_2[2] && (param_1[2] == param_2[1])))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// FUN_00f3b420 @ 0x00f3b420 (SporeApp(V2).c:1790272)
#undef DAT_016065f0
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
undefined4 FUN_00f3b420(int param_1)
{
  if ((DAT_016065f0 <= *(uint *)(param_1 + 0x80)) && (*(char *)(param_1 + 0x84) == '\0')) {
    return 0;
  }
  return 1;
}
#undef DAT_016065f0
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))

// FUN_00f3b440 @ 0x00f3b440 (SporeApp(V2).c:1790283) [ci_lift, frame, regvars]
void FUN_00f3b440_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  bool bVar1;
  float *unaff_ESI;
  float10 fVar2;
  float fVar3;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  bVar1 = FUN_00f253f0((int *)unaff_ESI);
  if (bVar1) {
    FUN_00f21850(unaff_ESI,&local_20,&local_1c,local_18,local_14,&local_24);
  }
  else {
    fVar2 = FUN_00eed280((int *)unaff_ESI);
    local_24 = (float)fVar2;
    FUN_00eed0b0((int *)unaff_ESI,&local_20,&local_1c);
  }
  fVar3 = 0.0;
  if (0.0 <= param_1) {
    fVar3 = param_1;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  if (fVar3 < 0.5) {
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00f3b520 @ 0x00f3b520 (SporeApp(V2).c:1790320) [ci_lift, frame, regvars]
void FUN_00f3b520_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  float *unaff_ESI;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  bVar1 = FUN_00f253f0((int *)unaff_ESI);
  if (bVar1) {
    FUN_00f21850(unaff_ESI,&local_c,&local_10,local_4,local_8,&local_14);
    return;
  }
  FUN_00eed0b0((int *)unaff_ESI,&local_c,&local_10);
  FUN_00eed280((int *)unaff_ESI);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f3b590 @ 0x00f3b590 (SporeApp(V2).c:1790343) [ci_lift, unknown_ret]
undefined4 FUN_00f3b590_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)(param_1 - param_2);
  fVar1 = fVar1 * ((float10)(param_2 + param_1) - fVar2) + fVar2;
  if ((fVar1 < (float10)(param_2 + param_1)) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3b5e0 @ 0x00f3b5e0 (SporeApp(V2).c:1790360) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
float * FUN_00f3b5e0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffe8;
  void *pvVar1;
  void *this;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  uint *extraout_var;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
    return (float *)0x0;
  }
  pvVar1 = (void *)FUN_00401090();
  pvVar1 = FUN_004df550(pvVar1,extraout_var);
  if (pvVar1 != (void *)0x0) {
    fVar8 = 20.0;
    pfVar4 = local_c;
    fVar7 = 3.0;
    this = (void *)FUN_00b3d350();
    FUN_00b81780(this,pfVar4,param_1,fVar7,fVar8);
    fVar6 = (float10)FUN_00f3b590(1.0,0.05);
    local_10 = (float)(fVar6 * (float10)param_2);
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00989360(iVar2);
    pfVar4 = (float *)FUN_00c099e0((int)local_c,(int)pvVar1,1,piVar3);
    (**(code **)((int)pfVar4[0x30] + 0x40))(local_10);
    fVar7 = pfVar4[0x30];
    uVar5 = (**(code **)((int)fVar7 + 0x30))();
    (**(code **)((int)fVar7 + 0x44))(&local_10,uVar5);
    if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
      *(undefined1 *)((int)pfVar4 + 0x12f) = 0;
    }
    piVar3 = FUN_00d539d0();
    FUN_00d54330(piVar3,(int *)pfVar4);
    FUN_00d53b50(piVar3,pfVar4);
    fVar7 = pfVar4[0x30];
    uVar5 = (**(code **)((int)fVar7 + 0x30))();
    (**(code **)((int)fVar7 + 0x44))(&stack0xffffffe8,uVar5);
    return pfVar4;
  }
  return (float *)0x0;
}
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3b710 @ 0x00f3b710 (SporeApp(V2).c:1790412) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f3b710(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  char cVar6;
  char cVar7;
  
  if (*(int *)(DAT_016c7aa4 + 0xcc) != 1) {
    iVar2 = FUN_00b3d300();
    puVar3 = (undefined4 *)FUN_00b1f9c0(iVar2);
    piVar4 = (int *)puVar3[1];
    for (piVar5 = (int *)*puVar3; piVar5 != piVar4; piVar5 = piVar5 + 1) {
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      iVar2 = piVar1[0x2c8];
      if (((*(int *)(iVar2 + 0x504) == *param_1) && (*(int *)(iVar2 + 0x508) == param_1[1])) &&
         (*(int *)(iVar2 + 0x50c) == param_1[2])) {
        cVar7 = '\0';
        cVar6 = '\0';
        piVar5 = piVar1;
        piVar4 = FUN_00d539d0();
        FUN_00d53490(piVar4,piVar5,cVar6,cVar7);
        piVar5 = piVar1;
        this = (void *)FUN_00b3d300();
        FUN_00b225d0(this,piVar5);
                    // WARNING: Could not recover jumptable at 0x00f3b7b1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3b800 @ 0x00f3b800 (SporeApp(V2).c:1790457) [frame]
void FUN_00f3b800(int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  piVar4 = param_1;
  local_14[1] = 0;
  local_14[4] = 0;
  local_14[2] = 1;
  local_14[3] = 0;
  local_14[0] = 2;
  FUN_00eed720(param_1,param_2,local_14);
  fVar6 = (float)piVar4[1];
  fVar1 = (float)piVar4[0x88];
  param_1 = (int *)&DAT_00000001;
  param_2 = (int *)ghidra_f2p((1.0 / SQRT(fVar6 * fVar6 + (float)piVar4[2] * (float)piVar4[2] +
                               (float)piVar4[3] * (float)piVar4[3])));
  fVar6 = fVar6 * ghidra_p2f((void *)(param_2));
  fVar7 = ghidra_p2f((void *)(param_2)) * (float)piVar4[2];
  fVar8 = ghidra_p2f((void *)(param_2)) * (float)piVar4[3];
  pfVar5 = (float *)FUN_00eec2b0(local_20,(float *)(piVar4 + 1),(byte)(local_14[4] >> 4) & 1,
                                 (int *)&param_1,(char)param_3);
  fVar2 = pfVar5[2];
  fVar3 = pfVar5[1];
  piVar4[1] = (int)(fVar6 * fVar1 + *pfVar5);
  piVar4[2] = (int)(fVar3 + fVar7 * fVar1);
  piVar4[3] = (int)(fVar2 + fVar8 * fVar1);
  *(undefined1 *)((int)piVar4 + 0x209) = 1;
  return;
}
#undef local_20
#undef local_14

// FUN_00f3b920 @ 0x00f3b920 (SporeApp(V2).c:1790499)
#undef DAT_016065f0
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
undefined4 FUN_00f3b920(int param_1)
{
  if (((DAT_016065f0 <= *(uint *)(param_1 + 0x80)) && (*(char *)(param_1 + 0x84) == '\0')) &&
     (*(char *)(param_1 + 0x85) == '\0')) {
    return 0;
  }
  return 1;
}
#undef DAT_016065f0
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))

// FUN_00f3b950 @ 0x00f3b950 (SporeApp(V2).c:1790511)
undefined4 FUN_00f3b950(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((uVar2 != 0) && (puVar1 = (undefined4 *)(uVar2 + 8), *(int *)(uVar2 + 8) != 0)) {
    uVar2 = FUN_00552300(puVar1);
    if (uVar2 == 1) {
      uVar2 = FUN_00641900(puVar1);
      if ((char)uVar2 == '\0') {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00f3b990 @ 0x00f3b990 (SporeApp(V2).c:1790532) [vcall_this]
void FUN_00f3b990(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  if (((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9), iVar1 != 0)) &&
     (piVar2 = *(int **)(iVar1 + 0x54), piVar2 != (int *)0x0)) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar2);
    piVar2 = *(int **)(iVar1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
                    // WARNING: Could not recover jumptable at 0x00f3b9cf. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00f3b9e0 @ 0x00f3b9e0 (SporeApp(V2).c:1790557) [ci_lift, frame, regvars, vcall_this]
uint FUN_00f3b9e0_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  int *unaff_retaddr;
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uStack_90 = &local_78;
  (**(code **)(*param_2 + 0x6c))((void *)(param_2));
  uStack_5c = uStack_74;
  uStack_50 = uStack_74;
  uStack_44 = uStack_74;
  uStack_38 = uStack_74;
  uStack_64 = uStack_7c;
  fStack_60 = local_78;
  uStack_58 = uStack_70;
  fStack_54 = local_78;
  uStack_4c = uStack_7c;
  uStack_48 = uStack_6c;
  uStack_40 = uStack_70;
  uStack_3c = uStack_6c;
  uStack_34 = uStack_7c;
  fStack_30 = local_78;
  uStack_2c = uStack_68;
  uStack_28 = uStack_70;
  fStack_24 = local_78;
  uStack_20 = uStack_68;
  uStack_1c = uStack_7c;
  uStack_18 = uStack_6c;
  uStack_14 = uStack_68;
  uStack_10 = uStack_70;
  uStack_c = uStack_6c;
  uStack_8 = uStack_68;
  iVar2 = FUN_00b3d350();
  fVar5 = FUN_00b7e500(iVar2);
  uVar3 = 0;
  pfVar4 = &fStack_60;
  fStack_8c = (float)(fVar5 * fVar5);
  do {
    if (fStack_8c < pfVar4[-1] * pfVar4[-1] + pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4) {
      return uVar3 & 0xffffff00;
    }
    uVar3 = uVar3 + 1;
    pfVar4 = pfVar4 + 3;
  } while ((int)uVar3 < 8);
  if ((char)param_2 != '\0') {
    FUN_00eec8e0(unaff_retaddr,(undefined1 *)((int)&uStack_90 + 2),
                 (undefined1 *)((int)&uStack_90 + 3));
    uVar3 = FUN_00eec2b0(&fStack_88,(float *)(unaff_retaddr + 1),'\0',(int *)&fStack_8c,
                         DAT_015acb40 == '\0');
    if ((GHIDRA_PART(uchar, uStack_90, 2) == '\0') &&
       (fVar1 = (float)unaff_retaddr[1],
       SQRT(fVar1 * fVar1 + (float)unaff_retaddr[2] * (float)unaff_retaddr[2] +
            (float)unaff_retaddr[3] * (float)unaff_retaddr[3]) <
       SQRT(fStack_88 * fStack_88 + fStack_80 * fStack_80 + fStack_84 * fStack_84) - 0.001)) {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef uStack_7c
#undef local_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef uStack_5c
#undef uStack_58
#undef fStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00f3bbd0 @ 0x00f3bbd0 (SporeApp(V2).c:1790658) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f3bbd0_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_00b18e00(param_1);
    *(bool *)((int)piVar1 + 0x6e) = param_2 == '\0';
    iVar2 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    if (iVar2 != 0) {
      if (param_2 == '\0') {
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 8;
        *(undefined1 *)(iVar2 + 0x5c) = 1;
        return GHIDRA_UNKNOWN_RET;
      }
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffff7;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3bc20 @ 0x00f3bc20 (SporeApp(V2).c:1790682)
void FUN_00f3bc20(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(*(int *)((int)this + 0x10) + 0x240) -
          *(int *)(*(int *)((int)this + 0x10) + 0x23c)) / 0x534;
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x23c);
      iVar1 = *(int *)(iVar2 + 0x84 + iVar4);
      iVar2 = iVar2 + iVar4;
      if (iVar1 != *(int *)(iVar2 + 0x88)) {
        do {
          if (*(int *)(iVar1 + 4) == param_1) {
            *(undefined4 *)(iVar1 + 4) = 0xffffffff;
          }
          if (*(int *)(iVar1 + 8) == param_1) {
            *(undefined4 *)(iVar1 + 8) = 0xffffffff;
          }
          iVar1 = iVar1 + 0x188;
        } while (iVar1 != *(int *)(iVar2 + 0x88));
      }
      iVar4 = iVar4 + 0x534;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00f3bcb0 @ 0x00f3bcb0 (SporeApp(V2).c:1790718)
int FUN_00f3bcb0(int param_1)
{
  return *(int *)(param_1 + 0x10) + 0x130;
}

// FUN_00f3bcc0 @ 0x00f3bcc0 (SporeApp(V2).c:1790726)
void FUN_00f3bcc0(void *this, int param_1)
{
  int *piVar1;
  
  *(int *)(*(int *)((int)this + 0x10) + 0x238) = param_1;
  piVar1 = FUN_00d539d0();
  piVar1[6] = param_1;
  return;
}

// FUN_00f3bce0 @ 0x00f3bce0 (SporeApp(V2).c:1790739)
void FUN_00f3bce0(void *this, int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x10);
  if ((-1 < param_1) && (param_1 < (*(int *)(iVar2 + 0x17c) - *(int *)(iVar2 + 0x178)) / 0x38)) {
    if (*(int *)((int)this + 0x8c) != 0) {
      FUN_00f3b710((int *)(*(int *)(iVar2 + 0x178) + param_1 * 0x38));
      FUN_00f3b5e0((float *)(*(int *)((int)this + 0x8c) + 4),
                   *(float *)(*(int *)((int)this + 0x8c) + 0x20));
    }
    puVar1 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0x178) + param_1 * 0x38);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}

// FUN_00f3bd90 @ 0x00f3bd90 (SporeApp(V2).c:1790762)
void FUN_00f3bd90(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if ((-1 < param_1) && (param_1 < (*(int *)(iVar1 + 0x17c) - *(int *)(iVar1 + 0x178)) / 0x38)) {
    *(undefined1 *)(*(int *)(iVar1 + 0x178) + 0x20 + param_1 * 0x38) = param_2;
  }
  return;
}

// FUN_00f3bde0 @ 0x00f3bde0 (SporeApp(V2).c:1790776) [regvars]
uint FUN_00f3bde0(void *this, int param_1)
{
  int iVar1;
  uint in_EAX;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (-1 < param_1) {
    in_EAX = (*(int *)(iVar1 + 0x17c) - *(int *)(iVar1 + 0x178)) / 0x38;
    if (param_1 < (int)in_EAX) {
      return CONCAT31((int3)(in_EAX >> 8),
                      *(undefined1 *)(*(int *)(iVar1 + 0x178) + 0x20 + param_1 * 0x38));
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00f3be30 @ 0x00f3be30 (SporeApp(V2).c:1790795)
int FUN_00f3be30(int param_1)
{
  return (*(int *)(*(int *)(param_1 + 0x10) + 0x240) - *(int *)(*(int *)(param_1 + 0x10) + 0x23c)) /
         0x534;
}

// FUN_00f3be60 @ 0x00f3be60 (SporeApp(V2).c:1790804)
int FUN_00f3be60(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 < 0) {
    return 0;
  }
  iVar1 = *(int *)((int)this + 0x10);
  if (param_1 < (*(int *)(iVar1 + 0x240) - *(int *)(iVar1 + 0x23c)) / 0x534) {
    return param_1 * 0x534 + *(int *)(iVar1 + 0x23c);
  }
  return 0;
}

// FUN_00f3bec0 @ 0x00f3bec0 (SporeApp(V2).c:1790821)
int FUN_00f3bec0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00f3be60(this,param_1);
  if (iVar1 != 0) {
    return (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84)) / 0x188;
  }
  return 0;
}

// FUN_00f3bf00 @ 0x00f3bf00 (SporeApp(V2).c:1790835)
int FUN_00f3bf00(void *this, int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = FUN_00f3be60(this,param_1);
  if (((iVar1 != 0) && (-1 < param_2)) &&
     (param_2 < (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84)) / 0x188)) {
    return param_2 * 0x188 + *(int *)(iVar1 + 0x84);
  }
  return 0;
}

// FUN_00f3bf60 @ 0x00f3bf60 (SporeApp(V2).c:1790850)
undefined4 FUN_00f3bf60(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x238);
}

// FUN_00f3bf70 @ 0x00f3bf70 (SporeApp(V2).c:1790858)
int FUN_00f3bf70(int param_1)
{
  return (*(int *)(*(int *)(param_1 + 0x10) + 0x17c) - *(int *)(*(int *)(param_1 + 0x10) + 0x178)) /
         0x38;
}

// FUN_00f3bfa0 @ 0x00f3bfa0 (SporeApp(V2).c:1790867)
int FUN_00f3bfa0(void *this, int param_1)
{
  return *(int *)(*(int *)((int)this + 0x10) + 0x178) + param_1 * 0x38;
}

// FUN_00f3bfc0 @ 0x00f3bfc0 (SporeApp(V2).c:1790875)
void FUN_00f3bfc0(void *this, int param_1, int *param_2, int param_3_, int param_4)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  
  if (param_1 == 2) {
    if (param_3 == '\0') {
      *(int *)((int)this + 0xe8) = *param_2;
      *(int *)((int)this + 0xec) = param_2[1];
      *(int *)((int)this + 0xf0) = param_2[2];
    }
    else {
      piVar1 = (int *)((int)this + param_4 * 0xc + 0xf4);
      *piVar1 = *param_2;
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
    }
  }
  if ((((param_1 != *(int *)(*(int *)((int)this + 0x10) + 0x68 + param_4 * 4)) ||
       (*(int *)((int)this + param_4 * 0xc + 0xf4) != *param_2)) ||
      (*(int *)((int)this + param_4 * 0xc + 0xf8) != param_2[1])) ||
     (*(int *)((int)this + param_4 * 0xc + 0xfc) != param_2[2])) {
    *(undefined1 *)((int)this + 0x84) = 1;
  }
  *(int *)(*(int *)((int)this + 0x10) + 0x68 + param_4 * 4) = param_1;
  return;
}

// FUN_00f3c060 @ 0x00f3c060 (SporeApp(V2).c:1790905) [vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00f3c060(void)
{
  int *piVar1;
  
  if (DAT_016065f8 == '\0') {
    if (DAT_016065fc != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*DAT_016065fc + 0xc))((void *)(DAT_016065fc), 0x743bb11);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        piVar1 = DAT_016065fc;
        if (DAT_016065fc != (int *)0x0) {
          DAT_016065fc = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    DAT_016065f8 = '\x01';
  }
  return;
}
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f3c0b0 @ 0x00f3c0b0 (SporeApp(V2).c:1790929) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016065f8
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
undefined4 FUN_00f3c0b0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = DAT_016065fc;
  if (DAT_016065f8 == '\0') {
    if (DAT_016065fc != (int *)0x0) {
      DAT_016065fc = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    DAT_016065f8 = '\x01';
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016065f8
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f3c0e0 @ 0x00f3c0e0 (SporeApp(V2).c:1790947)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f3c0e0(void)
{
  undefined4 uVar1;
  
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
    return *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
  }
  uVar1 = FUN_00efc520();
  return uVar1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3c100 @ 0x00f3c100 (SporeApp(V2).c:1790961)
int FUN_00f3c100(void *this, int param_1)
{
  return (param_1 - *(int *)this) / 0x238;
}

// FUN_00f3c120 @ 0x00f3c120 (SporeApp(V2).c:1790969) [ci_lift, unknown_ret]
undefined4 FUN_00f3c120_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  *param_1 = *(int *)this;
  do {
    puVar2 = *(uint **)this;
    puVar1 = puVar2 + 0x8e;
    *(uint **)this = puVar1;
    if ((*puVar2 >> 0x1e & 1) != 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while ((int)*puVar1 < 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3c160 @ 0x00f3c160 (SporeApp(V2).c:1790989)
int FUN_00f3c160(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 * 0x238 + *(int *)this);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[0x8e];
    puVar2 = puVar2 + 0x8e;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00f3c1b0 @ 0x00f3c1b0 (SporeApp(V2).c:1791010)
void FUN_00f3c1b0(void)
{
  FUN_00ddddf0(&DAT_015b0534,0x55c0377,DAT_015b0530);
  return;
}

// FUN_00f3c1d0 @ 0x00f3c1d0 (SporeApp(V2).c:1791019) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00f3c1d0_ghidra(undefined4 *param_1, float *param_2, float *param_3, float *param_4)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  char cVar5;
  int *piVar6;
  int *unaff_EBX;
  float10 fVar7;
  
  pfVar4 = param_4;
  pfVar3 = param_3;
  pfVar1 = param_2;
  *param_2 = 10.0;
  *param_3 = 10.0;
  *param_4 = 10.0;
  param_2 = (float *)0x0;
  piVar6 = (int *)PropertyManager();
  pfVar2 = param_2;
  if (param_2 != (float *)0x0) {
    param_2 = (float *)0x0;
    (**(code **)((int)*pfVar2 + 4))();
  }
  cVar5 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *param_1,param_1[2],&param_2);
  if (cVar5 == '\0') {
    if (unaff_EBX != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f3c249. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
      return;
    }
  }
  else {
    fVar7 = FUN_004e1c70(unaff_EBX,0x6219412b,10.0);
    *pfVar1 = (float)fVar7;
    fVar7 = FUN_004e1c70(unaff_EBX,0x15321d59,10.0);
    *pfVar3 = (float)fVar7;
    fVar7 = FUN_004e1c70(unaff_EBX,0x6219412b,10.0);
    *pfVar4 = (float)fVar7;
    if (unaff_EBX != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f3c2b4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
      return;
    }
  }
  return;
}

// FUN_00f3c2c0 @ 0x00f3c2c0 (SporeApp(V2).c:1791072) [ci_lift]
void FUN_00f3c2c0_ghidra(int param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar1 + 0x2c14);
  }
  puVar2 = *(uint **)(iVar1 + 0x2c14);
  do {
    if (puVar2 == puVar4) {
      return;
    }
    FUN_00eec440((int *)(puVar4 + 1));
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 0x8e;
      if ((uVar3 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar4 < 0);
  } while( true );
}

// FUN_00f3c330 @ 0x00f3c330 (SporeApp(V2).c:1791103) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015dab18
#define DAT_015dab18 (*(uint *)GIMG(0x15dab18))
undefined1 FUN_00f3c330_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f3c3ff();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this;
  uint uVar5;
#define uStack_29 GHIDRA_FVAR(undefined1, 0x29)
#define auStack_28 GHIDRA_FARR(uint, [3], 0x28)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
  
  piVar1 = param_1;
  piStack_14 = (int *)(uint)(uint3)piStack_14;
  if (*param_1 == 0) {
    if ((param_1[1] == 0) && (param_1[2] == 0)) {
      return 0;
    }
    return 1;
  }
  param_1 = (int *)0x0;
  auStack_28[2] = 0xf3c36b;
  piVar4 = (int *)FUN_0067dcd0();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    auStack_28[2] = 0xf3c384;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  auStack_28[2] = 0;
  auStack_28[1] = 0;
  auStack_28[0] = 0;
  uStack_29 = 0;
  cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), piVar1,&param_1);
  if (cVar3 != '\0') {
    if (piStack_14 == (int *)0x0) {
      return 0;
    }
    this = (void *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0x3c609f8);
    if (this == (void *)0x0) goto LAB_00f3c3ff;
    FUN_004bac30(this,auStack_28,DAT_015dab18);
    uVar5 = FUN_005a8ea0((int)auStack_28);
    if ((char)uVar5 != '\0') goto LAB_00f3c3ff;
  }
  uStack_29 = 1;
LAB_00f3c3ff: ;
  if (piStack_14 != (int *)0x0) {
    (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
  }
  return uStack_29;
}
#undef uStack_29
#undef auStack_28
#undef piStack_14
#undef DAT_015dab18
#define DAT_015dab18 (*(undefined4 *)GIMG(0x15dab18))

// FUN_00f3c420 @ 0x00f3c420 (SporeApp(V2).c:1791158)
void FUN_00f3c420(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_4;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x38) + 8);
    *(undefined4 *)(param_1 + 0x38) = 0;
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
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar3 = (undefined4 *)(param_1 + 0xf4);
  piVar2 = (int *)(param_1 + 0x3c);
  local_4 = 4;
  do {
    *(undefined4 *)((int)piVar2 + *(int *)(param_1 + 0x10) + (0x2c - param_1)) = 0;
    if (*piVar2 != 0) {
      piVar4 = (int *)(*piVar2 + 8);
      *piVar2 = 0;
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar4 = *piVar4;
        UNLOCK();
      }
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 3;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

// FUN_00f3c500 @ 0x00f3c500 (SporeApp(V2).c:1791229) [frame, regvars, vcall_this]
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
uint FUN_00f3c500(float *param_1)
{
  GHIDRA_FRAME(0x48);
  int *this;
  float *in_EAX;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  this = DAT_016c87ec;
  if (DAT_016c87ec != (int *)0x0) {
    local_34 = DAT_016c87f8;
    local_30 = DAT_016c87fc;
    local_38[1] = 0;
    local_2c = DAT_016c8800;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016c8850);
    FUN_00c897e0(this,local_38);
    local_44 = *param_1;
    local_40 = param_1[1];
    local_3c = param_1[2];
    FUN_004ff6d0(local_38,&local_44);
    in_EAX = (float *)(**(code **)(*DAT_016c87ec + 0x68))((void *)(DAT_016c87ec));
    if ((((local_44 <= *in_EAX - 4.0) || (in_EAX[3] + 4.0 <= local_44)) ||
        (local_40 <= in_EAX[1] - 4.0)) || (in_EAX[4] + 4.0 <= local_40)) {
      return (uint)in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// FUN_00f3c610 @ 0x00f3c610 (SporeApp(V2).c:1791269) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00f3c610_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  int iVar1;
  int iVar2;
  undefined *puVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  uint uVar10;
  char cVar11;
  float *pfVar12;
  code *pcVar13;
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x70704db);
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3a25119);
    if ((iVar1 != 0) || ((iVar2 != 0 && ((*(uint *)(iVar2 + 0x84) & 0x200) == 0)))) {
      cVar11 = '\x01';
      puVar3 = (undefined *)FUN_00b5b800();
      pvVar4 = (void *)FUN_00b3d320();
      piVar5 = (int *)FUN_00b1daf0(pvVar4,puVar3,cVar11);
      fStack_4 = 10.0;
      if (piVar5 != (int *)0x0) {
        FUN_0040cf10(piVar5,0xadbb7654,&fStack_4);
      }
      piVar5 = (int *)FUN_00b18e00(param_1);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      pfVar7 = (float *)&stack0xffffffec;
      pfVar12 = pfVar6;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b81630(pvVar4,pfVar7,pfVar12);
      if (SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]) -
          SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]) < fStack_4) {
        pcVar13 = FUN_00f3c500;
        uVar10 = 0x8000000;
        DAT_016c87ec = piVar5;
        fVar8 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
        fVar9 = (float)fVar8;
        pvVar4 = (void *)FUN_00b3d350();
        FUN_00b83c40(pvVar4,pfVar6,fVar9,uVar10,pcVar13);
        DAT_016c87ec = (int *)0x0;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_4

// FUN_00f3c750 @ 0x00f3c750 (SporeApp(V2).c:1791323) [regvars]
uint FUN_00f3c750(void *this, int *param_1, uint param_2)
{
  char cVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = FUN_00efc520();
  iVar2 = FUN_00f3be60(this,iVar2);
  uVar6 = 0;
  uVar3 = 0;
  if ((*(int *)(iVar2 + 0x88) - *(int *)(iVar2 + 0x84)) / 0x188 != 0) {
    piVar5 = *(int **)(iVar2 + 0x84);
    do {
      if ((param_1 != piVar5) && ((param_2 == 0xffffffff || (uVar6 != param_2)))) {
        cVar1 = FUN_00f3b3b0(param_1,piVar5);
        if (cVar1 != '\0') {
          return CONCAT31(extraout_var,1);
        }
      }
      iVar4 = *(int *)(iVar2 + 0x88) - *(int *)(iVar2 + 0x84);
      uVar3 = iVar4 * 0x5397829d;
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x62;
    } while (uVar6 < (uint)(iVar4 / 0x188));
  }
  return uVar3 & 0xffffff00;
}

// FUN_00f3c7f0 @ 0x00f3c7f0 (SporeApp(V2).c:1791358)
uint FUN_00f3c7f0(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = 0;
  if (param_1 == 0xfffffffe) {
    return (uint)(*(int *)((int)this + 0x8c) != 0);
  }
  iVar1 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar1 + 0x2c14);
  }
  do {
    if (*(uint **)(iVar1 + 0x2c14) == puVar4) {
      return uVar3;
    }
    if (puVar4[1] == param_1) {
      uVar3 = uVar3 + 1;
    }
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar4 < 0);
  } while( true );
}

// FUN_00f3c870 @ 0x00f3c870 (SporeApp(V2).c:1791394) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_00f3c870_ghidra(int *param_1, int *param_2, double param_3_, int param_4_)
{
  GHIDRA_FRAME(0xb0);
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  code *pcVar1;
  char cVar2;
  uint in_EAX;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float fVar11;
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define uStack_94 GHIDRA_FVAR(ushort, 0x94)
#define sStack_92 GHIDRA_FVAR(short, 0x92)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define auStack_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define uStack_5c GHIDRA_FVAR(ushort, 0x5c)
#define sStack_5a GHIDRA_FVAR(short, 0x5a)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    return in_EAX & 0xffffff00;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar10 = (float10)(**(code **)(*param_1 + 0x70))((void *)(param_1));
  pfVar4 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  uVar5 = (**(code **)(*param_2 + 0x70))((void *)(param_2));
  fVar11 = (float)(fVar10 + (float10)param_3) + (float)extraout_ST0;
  if ((pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) + (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4)
      + (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fVar11 * fVar11) {
    if (param_4 != '\0') {
      cVar2 = FUN_00b66b20(param_1,param_2,0x3f000000);
      if (CONCAT31(extraout_var,cVar2) != 0) {
        return CONCAT31(extraout_var,CONCAT31(extraout_var,cVar2) == 2);
      }
    }
    iVar6 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    uVar5 = (**(code **)(*param_2 + 0xac))((void *)(param_2));
    if ((iVar6 != 0) && (uVar5 != 0)) {
      FUN_00409930(&uStack_5c);
      puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      FUN_00571d40(&uStack_5c,puVar7);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
      puVar7 = FUN_0059c190(auStack_24,pfVar3);
      pcVar1 = *(code **)(*param_1 + 0x34);
      puVar9 = auStack_48;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      uStack_5c = uStack_5c | 2;
      sStack_5a = sStack_5a + 1;
      fVar10 = (float10)(*pcVar1)();
      sStack_5a = sStack_5a + 1;
      fStack_4c = (float)fVar10;
      FUN_00409930(&uStack_94);
      puVar7 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
      FUN_00571d40(&uStack_94,puVar7);
      pfVar3 = (float *)(**(code **)(*param_2 + 0x30))((void *)(param_2));
      puVar7 = FUN_0059c190(auStack_24,pfVar3);
      pcVar1 = *(code **)(*param_2 + 0x34);
      puVar9 = auStack_80;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      uStack_94 = uStack_94 | 2;
      sStack_92 = sStack_92 + 1;
      fVar10 = (float10)(*pcVar1)();
      sStack_92 = sStack_92 + 1;
      fStack_84 = (float)fVar10;
      FUN_00511140(&fStack_ac,(undefined4 *)(iVar6 + 0x70));
      fStack_ac = fStack_ac - param_3;
      fStack_a8 = fStack_a8 - param_3;
      fStack_a4 = fStack_a4 - param_3;
      fStack_a0 = fStack_a0 + param_3;
      fStack_9c = fStack_9c + param_3;
      fStack_98 = fStack_98 + param_3;
      iVar6 = FUN_0069b910(&fStack_ac,&uStack_5c,(float *)(uVar5 + 0x70),&uStack_94);
      return iVar6;
    }
  }
  return uVar5 & 0xffffff00;
}
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef uStack_94
#undef sStack_92
#undef fStack_84
#undef auStack_80
#undef uStack_5c
#undef sStack_5a
#undef fStack_4c
#undef auStack_48
#undef auStack_24

// FUN_00f3cb30 @ 0x00f3cb30 (SporeApp(V2).c:1791496)
int FUN_00f3cb30(void *this, int *param_1)
{
  if (*param_1 == -2) {
    return *(int *)((int)this + 0x8c);
  }
  return *(int *)(*(int *)((int)this + 0x10) + 0x2c10) + 4 + param_1[0x8a] * 0x238;
}

// FUN_00f3cb60 @ 0x00f3cb60 (SporeApp(V2).c:1791507) [frame, vcall_this, vcall_this_arr]
bool FUN_00f3cb60(int param_1)
{
  GHIDRA_FRAME(0x10);
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  int **ppiVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10);
  local_c = *(undefined4 *)(*(int *)(param_1 + 0x10) + 8);
  local_8 = 0x30bdee3;
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)0x0;
  ppiVar4 = &local_10;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,ppiVar4,0,0,0,0);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x30bdee3);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
      piVar2 = (int *)FUN_00607a60();
      lVar1 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
      lVar3 = FUN_005508a0((int)piVar5);
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      if (ppiVar4 != (int **)0x0) {
        (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
      }
      return lVar3 == lVar1;
    }
    if (ppiVar4 != (int **)0x0) {
      (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
    }
  }
  return (bool)0;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f3cc40 @ 0x00f3cc40 (SporeApp(V2).c:1791555) [vcall_this]
undefined4 * FUN_00f3cc40(void *this, undefined4 param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0148d2e4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148d2d4;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  piVar1 = *(int **)((int)this + 0x10);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x10) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x14) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00f3cd10 @ 0x00f3cd10 (SporeApp(V2).c:1791592) [vcall_this]
undefined4 * FUN_00f3cd10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f3cd60 @ 0x00f3cd60 (SporeApp(V2).c:1791611) [frame, vcall_this]
void FUN_00f3cd60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  this_00 = (undefined4 *)((int)this + 0x48);
  uVar2 = IsTracing(this_00,param_1);
  if ((char)uVar2 == '\0') {
    sVar1 = (short)*param_1;
    piVar3 = param_1;
    while (sVar1 != 0) {
      piVar3 = (int *)((int)piVar3 + 2);
      sVar1 = *(short *)piVar3;
    }
    FUN_00423650(this_00,param_1,
                 (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
    local_10 = *this_00;
    local_18[0] = -(uint)(this != &DAT_00000004) & (uint)this;
    local_8 = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x7aa519dc,local_18,0);
    *(undefined1 *)((int)this + 0x81) = 1;
  }
  return;
}
#undef local_18
#undef local_10
#undef local_8

// FUN_00f3cdf0 @ 0x00f3cdf0 (SporeApp(V2).c:1791645) [frame, vcall_this]
void FUN_00f3cdf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  this_00 = (undefined4 *)((int)this + 0x58);
  uVar2 = IsTracing(this_00,param_1);
  if ((char)uVar2 == '\0') {
    sVar1 = (short)*param_1;
    piVar3 = param_1;
    while (sVar1 != 0) {
      piVar3 = (int *)((int)piVar3 + 2);
      sVar1 = *(short *)piVar3;
    }
    FUN_00423650(this_00,param_1,
                 (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
    local_10 = *this_00;
    local_18[0] = -(uint)(this != &DAT_00000004) & (uint)this;
    local_8 = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x14418c3f,local_18,0);
    *(undefined1 *)((int)this + 0x81) = 1;
  }
  return;
}
#undef local_18
#undef local_10
#undef local_8
