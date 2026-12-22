/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cd7320 @ 0x00cd7320 (SporeApp(V2).c:1420373) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169b2c8
#undef DAT_0169b41c
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00cd7320_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 stack0x00000000;
  int iVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
  void *pvVar4;
  uint *puVar5;
  uint *puVar6;
  int unaff_EBP;
  float unaff_retaddr;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  this = (void *)(**(code **)(*piVar2 + 0x98))((void *)(piVar2), 0);
  if (this != (void *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 100))((void *)(piVar2));
    fStack_24 = pfVar3[2] - param_2;
    fStack_28 = pfVar3[1] - param_1;
    fStack_20 = *pfVar3 - unaff_retaddr;
    fStack_18 = 1.0 / SQRT(fStack_20 * fStack_20 + fStack_28 * fStack_28 + fStack_24 * fStack_24 +
                           1e-08);
    fStack_20 = fStack_18 * fStack_20;
    fStack_1c = fStack_28 * fStack_18;
    fStack_18 = fStack_24 * fStack_18;
    FUN_0069b600(afStack_14,&fStack_20,(float *)&stack0x00000000);
    FUN_00c12310(this,(int *)0x640358f);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x38))((void *)((int)this + 0xc0), &stack0x00000000);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x3c))((void *)((int)this + 0xc0), &fStack_18);
    FUN_00c0fb80((int)this);
    FUN_00c1d640(this,"vcode_baby_born_cry",2,0);
    pvVar4 = FUN_00cd52e0((undefined4 *)0x3,uStack_8,uStack_4,unaff_retaddr);
    if (pvVar4 != (void *)0x0) {
      FUN_007eb820(pvVar4,8);
      *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = 0;
    }
    if (DAT_0169b41c != 0) {
      *(void **)(DAT_0169b41c + 0x14) = this;
      (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48), 0,1,0);
      uVar8 = 0x182cd6ce;
      uVar7 = 0x6a602ea9;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar7,uVar8);
    }
    FUN_00cd6980(DAT_0169b2c8,0x11ade9ce);
    iVar1 = piVar2[0x8d];
    uVar7 = 0;
    pfVar3 = &fStack_28;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    iVar9 = iVar1;
    puVar5 = (uint *)FUN_00c0bc00((int)this);
    puVar6 = (uint *)FUN_00c0bc00((int)this);
    FUN_00e398e0(0x782e0768,puVar6,puVar5,pfVar3,iVar1,iVar9,uVar7);
    FUN_005ca880();
    *(undefined1 *)(unaff_EBP + 0x3a3) = 1;
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef uStack_8
#undef uStack_4
#undef DAT_0169b2c8
#undef DAT_0169b41c
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00d77510 @ 0x00d77510 (SporeApp(V2).c:1519537) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d77510_ghidra(int *param_1)
{
  extern uint LAB_00d773c0();
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000018;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
  }
  piVar2 = (int *)in_stack_00000018[1];
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    in_stack_00000018[1] = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20000,0);
  piVar2 = FUN_00d999d0((int)puVar1);
  puVar9 = &LAB_00d773c0;
  iVar7 = 0x4e3feef;
  puVar11 = in_stack_00000018;
  pvVar3 = (void *)FUN_00bc9b00();
  piVar4 = FUN_00bca620(pvVar3,iVar7,puVar9,puVar11);
  if (piVar4 == (int *)0x0) {
    iVar10 = 0x18eb4b7;
    uVar8 = 2;
    iVar7 = 0x4e3feef;
    pvVar3 = (void *)FUN_00bc9b00();
    piVar4 = FUN_00bcb0b0(pvVar3,iVar7,uVar8,iVar10);
    piVar4[0x69] = 0;
    piVar5 = param_1;
  }
  else {
    piVar5 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent((int)piVar4);
  }
  uVar6 = FUN_00bc9b50((int)piVar4);
  if (((char)uVar6 == '\0') &&
     ((((piVar2 == (int *)0x0 || (piVar5 == param_1)) || (piVar5 == piVar2)) || (param_1 == piVar2))
     )) {
    FUN_00bcb480((void *)param_1[0x2d3],piVar4,(int)param_1,(int)in_stack_00000018,&LAB_00d773c0);
    (**(code **)(param_1[0x30] + 0x54))((void *)(param_1 + 0x30), 0);
    *in_stack_00000018 = 1;
    FUN_00c0b970(param_1,0);
    FUN_00c0d0c0(param_1,6,'\x01');
    FUN_00c24f40(param_1,0,(int *)0xffffffff);
    FUN_00c1d460(param_1,0x9005e011);
    uVar6 = (**(code **)(param_1[0x30] + 0xf8))((void *)(param_1 + 0x30));
    if ((char)uVar6 == '\0') {
      uVar6 = FUN_00c14750(param_1,'\x01');
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  uVar8 = FUN_00da6270(param_1,0xb);
  return uVar8;
}

// FUN_00d7b970 @ 0x00d7b970 (SporeApp(V2).c:1520284) [ci_lift, regvars]
uint FUN_00d7b970_ghidra(void *param_1)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  bool bVar5;
  float in_stack_00000014;
  
  uVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  if (in_stack_00000014 != 0.0) {
    FUN_00c0cff0(param_1,in_stack_00000014);
  }
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0);
  piVar4 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    bVar5 = false;
    puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000,0);
    if (puVar3 != (uint *)0x0) {
      bVar5 = puVar3[3] != 0;
    }
    piVar4 = FUN_00d999d0((int)puVar2);
    if (((!bVar5) && (piVar4 != (int *)0x0)) && (*(char *)((int)piVar4 + 0xb5e) == '\0')) {
      return (uint)piVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
