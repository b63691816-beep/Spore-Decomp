/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008d8360 @ 0x008d8360 (SporeApp(V2).c:767510) [ci_lift]
undefined4 * FUN_008d8360_ghidra(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008db730(puVar1,*(undefined4 *)(param_1 + 0x10));
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d8390 @ 0x008d8390 (SporeApp(V2).c:767525) [vcall_this]
void FUN_008d8390(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008d83a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*param_1)((void *)(param_1));
    return;
  }
  return;
}

// FUN_008d83b0 @ 0x008d83b0 (SporeApp(V2).c:767539) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_008d83b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008d848d();
  undefined4 stack0xfffffff0;
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION this;
  undefined4 uVar5;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  LPCRITICAL_SECTION p_Stack_8;
#define local_4 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x4)
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x9c);
  local_4 = this;
  FUN_009221b0(this,(uint *)&DAT_01436788);
  if ((int *)param_1[0xb4] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[0xb4] + 4))();
    if (cVar2 != '\0') goto LAB_008d848d;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
  if ((int *)param_1[0xb4] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0xb4] + 0xc))();
    if (iVar4 != 0) {
      uStack_c = 0;
      cVar2 = (**(code **)(*(int *)param_1[0xb4] + 0x38))(&stack0xfffffff0,&uStack_c,iVar4,0);
      if (cVar2 != '\0') {
        uVar5 = 0;
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), 0,uStack_c,iVar4,0);
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar5,0);
      }
    }
    (**(code **)(*param_1 + 0x88))((void *)(param_1), param_1[0xb4]);
    this = p_Stack_8;
  }
  pcVar1 = *(code **)(*param_1 + 0x90);
  param_1[0xb4] = (int)piVar3;
  (*pcVar1)((void *)(param_1));
LAB_008d848d: ;
  FUN_00922270(this);
  return;
}
#undef uStack_c
#undef local_4

// FUN_008d84a0 @ 0x008d84a0 (SporeApp(V2).c:767584) [regvars]
uint FUN_008d84a0(void *this, int *param_1, uint param_2)
{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    iVar2 = FUN_008dbf20((void *)((int)this + 0x33c),param_2);
    *param_1 = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar1;
}

// FUN_008d84d0 @ 0x008d84d0 (SporeApp(V2).c:767602) [regvars]
undefined4 FUN_008d84d0(void *this, uint param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if ((param_1 == 0) || (in_EAX = 0, param_2 == 0)) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (((*(byte *)((int)this + 0x334) & 0x10) != 0) && (param_3 == '\0')) {
    uVar1 = FUN_008dc000((void *)((int)this + 0x35c),param_1,param_2);
    *(undefined1 *)((int)this + 0x37c) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_008dc000((void *)((int)this + 0x33c),param_1,param_2);
  *(undefined1 *)((int)this + 0x37c) = 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008d8530 @ 0x008d8530 (SporeApp(V2).c:767623)
undefined4 FUN_008d8530(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  *(undefined4 *)((int)this + 0x334) = param_1;
  if (0.0 <= param_2) {
    *(float *)((int)this + 0x338) = param_2;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_008d8560 @ 0x008d8560 (SporeApp(V2).c:767635)
void FUN_008d8560(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x2e0) = param_1;
  return;
}

// FUN_008d8570 @ 0x008d8570 (SporeApp(V2).c:767644)
undefined4 FUN_008d8570(void *this, undefined4 param_1, int param_2)
{
  if ((*(char *)((int)this + 0x2e0) != '\0') && (param_2 - 0x32U < 0xf423cf)) {
    return 1;
  }
  return 0;
}

// FUN_008d8650 @ 0x008d8650 (SporeApp(V2).c:767655) [regvars, vcall_this]
undefined4 FUN_008d8650(int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    }
    in_EAX = (**(code **)(*param_1 + 0x88))((void *)(param_1), param_1[0xb4]);
    param_1[0xb4] = 0;
    piVar1 = (int *)param_1[0x98];
    if (piVar1 != (int *)0x0) {
      param_1[0x98] = 0;
      in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008d86c0 @ 0x008d86c0 (SporeApp(V2).c:767679) [regvars, vcall_this]
undefined4 FUN_008d86c0(void *this, int *param_1)
{
  int *piVar1;
  uint in_EAX;
  
  if (*(int *)((int)this + 0x14) == 0) {
    piVar1 = *(int **)((int)this + 0x260);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        in_EAX = (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *(int **)((int)this + 0x260) = param_1;
      if (piVar1 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008d8710 @ 0x008d8710 (SporeApp(V2).c:767703) [vcall_this]
undefined4 FUN_008d8710(void *this, undefined4 param_1, undefined4 param_2)
{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x1c))((void *)(*(int *)((int)this + 0x2d0)), param_1,param_2);
    FUN_00922270(this_00);
    return uVar1;
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d8770 @ 0x008d8770 (SporeApp(V2).c:767722) [vcall_this]
undefined4 FUN_008d8770(void *this, undefined4 param_1)
{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x20))((void *)(*(int *)((int)this + 0x2d0)), param_1);
    FUN_00922270(this_00);
    return uVar1;
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d87c0 @ 0x008d87c0 (SporeApp(V2).c:767741)
undefined1 FUN_008d87c0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  float fVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x270),(uint *)&DAT_01436788);
  uVar3 = 0;
  if ((*(int *)(param_1 + 0x2fc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    iVar1 = *(int *)(param_1 + 0x33c);
    iVar2 = FUN_008dae40(param_1 + 0x33c);
    fVar4 = (float)iVar2 / (float)iVar1;
    if (*(float *)(param_1 + 0x338) <= fVar4 && fVar4 != *(float *)(param_1 + 0x338)) {
      uVar3 = 1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x270));
  return uVar3;
}

// FUN_008d8820 @ 0x008d8820 (SporeApp(V2).c:767765) [code_label, regvars]
undefined4 FUN_008d8820(undefined4 param_1, ushort *param_2, int param_3, uint param_4, byte *param_5)
{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  
  bVar1 = FUN_0092cad0(param_2);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0092ca60(param_2,param_3,(byte *)0x0,0);
    if (uVar2 == param_4) {
      uVar3 = uVar2;
      if ((param_3 != 0) && (uVar2 != 0)) {
        uVar3 = FUN_0092ca60(param_2,param_3,param_5,param_4);
        uVar2 = 0;
        if (uVar3 == 0) return uVar2 & 0xffffff00;
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_008d8890 @ 0x008d8890 (SporeApp(V2).c:767793) [vcall_this]
int FUN_008d8890(void *this, uint param_1)
{
  uint3 uVar2;
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x264) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x28))((void *)(*(int *)((int)this + 0x260)), param_1,0);
    return uVar1;
  }
  uVar2 = (uint3)(param_1 >> 8);
  if (*(uint *)((int)this + 0x268) <= param_1) {
    return (uint)uVar2 << 8;
  }
  *(uint *)((int)this + 0x26c) = param_1;
  return CONCAT31(uVar2,1);
}

// FUN_008d88d0 @ 0x008d88d0 (SporeApp(V2).c:767813) [vcall_this]
size_t FUN_008d88d0(void *this, void *param_1, size_t param_2)
{
  int iVar1;
  size_t sVar2;
  
  if (*(int *)((int)this + 0x264) != 0) {
    iVar1 = *(int *)((int)this + 0x26c);
    if (*(uint *)((int)this + 0x268) < iVar1 + param_2) {
      param_2 = *(uint *)((int)this + 0x268) - iVar1;
    }
    memcpy(param_1,(void *)(iVar1 + *(int *)((int)this + 0x264)),param_2);
    *(int *)((int)this + 0x26c) = *(int *)((int)this + 0x26c) + param_2;
    return param_2;
  }
                    // WARNING: Could not recover jumptable at 0x008d8925. Too many branches
                    // WARNING: Treating indirect jump as call
  sVar2 = (**(code **)(**(int **)((int)this + 0x260) + 0x30))((void *)(*(int *)((int)this + 0x260)));
  return sVar2;
}

// FUN_008d8930 @ 0x008d8930 (SporeApp(V2).c:767836) [vcall_this]
undefined4 FUN_008d8930(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    return *(undefined4 *)(param_1 + 0x268);
  }
                    // WARNING: Could not recover jumptable at 0x008d894b. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c))((void *)(*(int *)(param_1 + 0x260)));
  return uVar1;
}

// FUN_008d8950 @ 0x008d8950 (SporeApp(V2).c:767852) [regvars, vcall_this]
undefined4 FUN_008d8950(int param_1)
{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    *(undefined4 *)(param_1 + 0x26c) = 0;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
                    // WARNING: Could not recover jumptable at 0x008d8971. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x18))((void *)(*(int *)(param_1 + 0x260)));
  return uVar1;
}

// FUN_008d8980 @ 0x008d8980 (SporeApp(V2).c:767872) [code_label, vcall_this]
char FUN_008d8980(void *this, uint param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008d8b0d();
  extern uint LAB_008d8b18();
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x14) != 0) {
    return '\0';
  }
  if (*(int *)((int)this + 0x264) != 0) {
    if ((((byte)param_1 & 3) == 1) &&
       (((param_2 == 3 || (param_2 == 6)) &&
        (cVar2 = (**(code **)(*(int *)this + 100))((void *)(this)), cVar2 != '\0')))) {
      *(uint *)((int)this + 0x14) = param_1;
      return '\x01';
    }
    return '\0';
  }
  if (param_3 != '\0') {
    *(uint *)((int)this + 0x18) = param_1;
    return '\x01';
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    return '\0';
  }
  uVar1 = (uint)((param_1 & 2) != 0) * 2 + 1;
  *(uint *)((int)this + 0x14) = uVar1;
  if (*(int **)((int)this + 0x260) == (int *)0x0) {
    (**(code **)(*(int *)((int)this + 0x30) + 0x3c))((void *)((int)this + 0x30), *(undefined4 *)((int)this + 0x20));
    cVar2 = (**(code **)(*(int *)((int)this + 0x30) + 0x4c))
                      ((void *)((int)this + 0x30), *(undefined4 *)((int)this + 0x14),param_1,1,2);
    if (cVar2 == '\0') goto LAB_008d8b18;
    FUN_00572620((void *)((int)this + 0x260),(int *)((int)this + 0x30));
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0x260) + 0x10))((void *)(*(int *)((int)this + 0x260)));
    if ((uVar3 & uVar1) != uVar1) {
      *(undefined4 *)((int)this + 0x14) = 0;
      return '\0';
    }
  }
  iVar4 = FUN_008d8930((int)this);
  if ((iVar4 != 0) ||
     (((*(byte *)((int)this + 0x14) & 2) != 0 &&
      (cVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this)), cVar2 != '\0')))) {
    cVar2 = (**(code **)(*(int *)this + 100))((void *)(this));
    if (cVar2 != '\0') {
      return cVar2;
    }
    (**(code **)(**(int **)((int)this + 0x2d0) + 0x10))((void *)(*(int *)((int)this + 0x2d0)));
    cVar2 = '\0';
    if ((*(char *)((int)this + 0x1d) != '\0') && ((*(byte *)((int)this + 0x14) & 2) != 0)) {
      cVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
      if (cVar2 == '\0') goto LAB_008d8b0d;
      (**(code **)(*(int *)this + 0x90))((void *)(this));
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
LAB_008d8b0d: ;
  FUN_008d8950((int)this);
LAB_008d8b18: ;
  *(undefined4 *)((int)this + 0x14) = 0;
  return '\0';
}

// FUN_008d8b30 @ 0x008d8b30 (SporeApp(V2).c:767944) [regvars, vcall_this]
uint FUN_008d8b30(int *param_1)
{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1[5] != 0) {
    iVar1 = param_1[0xbf];
    while (iVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1), *(undefined4 *)(param_1[0xbc] + 0x1c));
      iVar1 = param_1[0xbf];
    }
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2;
}

// FUN_008d8b70 @ 0x008d8b70 (SporeApp(V2).c:767965) [frame, vcall_this]
undefined4 FUN_008d8b70(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 uVar6;
  undefined1 uVar7;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define cStack_2 GHIDRA_FVAR(char, 0x2)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
  puVar1 = param_1;
  uVar6 = 0;
  uVar7 = 0;
  if (((((*(uint *)((int)this + 0x14) & 2) != 0) && (*(uint *)((int)this + 0x14) != 0)) &&
      (iVar3 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x28))((void *)(*(int *)((int)this + 0x2d0)), param_1), uVar7 = uVar6,
      iVar3 != 0)) &&
     (piVar4 = (int *)FUN_00a21dc0((void *)((int)this + 0x2e8),(int *)&param_1,puVar1),
     *piVar4 == (int)this + 0x2ec)) {
    (**(code **)(*(int *)this + 0x8c))((void *)(this));
    uStack_4 = 0;
    uStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    cStack_2 = '\0';
    cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))((void *)(*(int *)((int)this + 0x2d0)), puVar1,&uStack_10);
    if (cVar2 != '\0') {
      FUN_008d84d0(this,uStack_10,iStack_c,cStack_2 == '\0');
      uVar7 = 1;
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
  }
  LVar5 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x270));
  return CONCAT31((int3)((uint)LVar5 >> 8),uVar7);
}
#undef uStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef cStack_2

// FUN_008d8c50 @ 0x008d8c50 (SporeApp(V2).c:768009) [ci_lift, code_label, frame, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_008d8c50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
  
  uVar2 = param_1[0x97];
  if (param_1[0x99] == 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar2,0);
    if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  }
  else {
    if ((uint)param_1[0x9a] <= uVar2) return uVar2 & 0xffffff00;
    param_1[0x9b] = uVar2;
  }
  memset(local_60,0,0x60);
  uVar2 = FUN_008d88d0(param_1,local_60,0x60);
  if (uVar2 == 0x60) {
    param_1[0xc2] = local_54;
    param_1[0xc6] = local_44;
    param_1[0xc3] = local_50;
    param_1[0xc4] = local_48;
    param_1[0xc5] = 0;
    param_1[199] = 0;
    param_1[200] = local_40;
    param_1[0xc9] = local_20;
    if (local_20 == 0) {
      param_1[0xc9] = local_38;
    }
    pcVar1 = *(code **)(*param_1 + 0x74);
    param_1[0xca] = local_3c;
    param_1[0xcb] = local_34;
    uVar3 = (*pcVar1)((void *)(param_1), local_60);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = FUN_008dd510((wchar_t *)param_1[8]);
    param_1[0x97] = uVar2;
    if (uVar2 == 0xffffffff) {
      param_1[0x97] = 0;
      return 0xffffff00;
    }
    if (DAT_01667a90 == '\0') {
      DAT_01667a90 = 1;
      uVar3 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      DAT_01667a90 = 0;
      return uVar3;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_60
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_20

// FUN_008d9000 @ 0x008d9000 (SporeApp(V2).c:768075) [vcall_this]
void FUN_008d9000(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))((void *)(*(int *)(param_1 + 0x2d0)), 0,*(undefined4 *)(param_1 + 0x268));
    return;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c))((void *)(*(int *)(param_1 + 0x260)));
  (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))((void *)(*(int *)(param_1 + 0x2d0)), 0,uVar1);
  return;
}

// FUN_008d9050 @ 0x008d9050 (SporeApp(V2).c:768091) [code_label, vcall_this]
bool FUN_008d9050(void *this, void *param_1, int param_2, size_t param_3)
{
  extern uint LAB_008d90ca();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar2 = *(int *)((int)this + 0x25c) + param_2;
    if (*(int *)((int)this + 0x264) == 0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x28))((void *)(*(int *)((int)this + 0x260)), uVar2,0);
      if (cVar1 == '\0') goto LAB_008d90ca;
    }
    else {
      if (*(uint *)((int)this + 0x268) <= uVar2) goto LAB_008d90ca;
      *(uint *)((int)this + 0x26c) = uVar2;
    }
    sVar3 = FUN_008d88d0(this,param_1,param_3);
    FUN_00922270(this_00);
    return sVar3 != 0xffffffff;
  }
LAB_008d90ca: ;
  FUN_00922270(this_00);
  return false;
}

// FUN_008d90e0 @ 0x008d90e0 (SporeApp(V2).c:768122) [vcall_this]
undefined1 FUN_008d90e0(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  LPCRITICAL_SECTION this_00;
  undefined1 uVar1;
  undefined4 uVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar2 = FUN_008d8890(this,*(int *)((int)this + 0x25c) + param_2);
    if ((char)uVar2 != '\0') {
      if (*(int *)((int)this + 0x264) != 0) {
        FUN_00922270(this_00);
        return 0;
      }
      uVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x38))((void *)(*(int *)((int)this + 0x260)), param_1,param_3);
      FUN_00922270(this_00);
      return uVar1;
    }
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d9170 @ 0x008d9170 (SporeApp(V2).c:768149) [ci_lift, vcall_this]
bool FUN_008d9170_ghidra(void *this, void *param_1, uint param_2)
{
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x2d0) + 0x28))((void *)(*(int *)((int)this + 0x2d0)), param_1);
    if ((uint)piVar2[1] < param_2) {
      param_2 = piVar2[1];
    }
    bVar1 = FUN_008d9050(this,param_1,*piVar2,param_2);
    FUN_00922270(this_00);
    return bVar1;
  }
  FUN_00922270(this_00);
  return false;
}

// FUN_008d9320 @ 0x008d9320 (SporeApp(V2).c:768229) [ci_lift, regvars, vcall_this]
undefined1 FUN_008d9320_ghidra(void *this, uint param_1, byte *param_2, size_t param_3)
{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  uVar4 = 0;
  if (param_2 != (byte *)0x0) {
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), param_3,"Resource/Raw",0);
    if (puVar2 != (ushort *)0x0) {
      bVar1 = FUN_008d9050(this,puVar2,unaff_EBX,param_3);
      uVar4 = 0;
      if (bVar1) {
        uVar3 = FUN_008d8820(unaff_EDI,puVar2,param_3,param_1,param_2);
        uVar4 = (undefined1)uVar3;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), puVar2,0);
    }
    return uVar4;
  }
  return uVar4;
}

// FUN_008d93a0 @ 0x008d93a0 (SporeApp(V2).c:768258) [ci_lift, regvars, vcall_this]
void FUN_008d93a0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  undefined4 *unaff_EBX;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_2,0x20);
  *unaff_EBX = piVar1;
  return;
}

// FUN_008d93e0 @ 0x008d93e0 (SporeApp(V2).c:768274) [ci_lift, vcall_unknown_this]
void FUN_008d93e0_ghidra(int *param_1)
{
  int iVar1;
  
  *param_1 = (int)&PTR_FUN_014367b0;
  param_1[1] = (int)&PTR_FUN_0143679c;
  FUN_008d8650(param_1);
  EA_ResourceMan_PFHoleTable_PFHoleTable((int)(param_1 + 0xd7));
  EA_ResourceMan_PFHoleTable_PFHoleTable((int)(param_1 + 0xcf));
  sym_1_DoNukeSubtree_054e60(param_1 + 0xba,(undefined4 *)param_1[0xbd]);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xa8));
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x9c));
  if ((int *)param_1[0x98] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x98] + 8))();
  }
  EA_IO_FileStream_FileStream(param_1 + 0xc);
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

// FUN_008d94a0 @ 0x008d94a0 (SporeApp(V2).c:768302) [vcall_this]
char FUN_008d94a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (*(uint *)((int)this + 0x14) == 0) {
    cVar3 = '\x01';
  }
  else {
    if ((*(uint *)((int)this + 0x14) & 2) == 0) {
      cVar3 = '\x01';
    }
    else {
      uVar2 = FUN_008d8b30(this);
      cVar3 = (char)uVar2;
      if ((param_1 != '\0') && (cVar3 != '\0')) {
        (**(code **)(*(int *)this + 0x24))((void *)(this));
      }
    }
    if (*(int *)((int)this + 0x264) == 0) {
      (**(code **)(**(int **)((int)this + 0x260) + 0x18))((void *)(*(int *)((int)this + 0x260)));
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x26c) = 0;
      *(undefined4 *)((int)this + 0x14) = 0;
    }
  }
  if ((*(int *)((int)this + 0x260) == (int)this + 0x30) &&
     (piVar1 = *(int **)((int)this + 0x260), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x260) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  (**(code **)(*(int *)this + 0x88))((void *)(this), *(undefined4 *)((int)this + 0x2d0));
  *(undefined4 *)((int)this + 0x2d0) = 0;
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)this + 0x33c),0);
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)this + 0x35c),0);
  return cVar3;
}

// FUN_008d9560 @ 0x008d9560 (SporeApp(V2).c:768346)
int FUN_008d9560(void *this, uint *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(byte *)((int)this + 0x14) & 2) != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
    puVar1 = param_1;
    iVar4 = 0;
    if (*(int *)((int)this + 0x14) != 0) {
      puVar2 = (undefined4 *)FUN_00a21dc0((void *)((int)this + 0x2e8),(int *)&param_1,param_1);
      for (piVar3 = (int *)*puVar2;
          (((piVar3 != (int *)((int)this + 0x2ec) && (piVar3[4] == *puVar1)) &&
           (piVar3[5] == puVar1[1])) && (piVar3[6] == puVar1[2])); piVar3 = eastl_RBTreeIncrement(piVar3)) {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x270));
    return iVar4;
  }
  return 0;
}

// FUN_008d95f0 @ 0x008d95f0 (SporeApp(V2).c:768376) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_008d95f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(uint *)((int)param_1 + 0x14) == 0) {
    return '\x01';
  }
  if ((*(uint *)((int)param_1 + 0x14) & 2) == 0) {
    return '\x01';
  }
  if (*(char *)((int)param_1 + 0x2d4) == '\0') {
    return '\x01';
  }
  uVar3 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0xc))((void *)(*(int *)((int)param_1 + 0x2d0)));
  auStack_8[0] = 0;
  uStack_c = 0;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x38))((void *)(*(int *)((int)param_1 + 0x2d0)), auStack_8,&uStack_c,uVar3);
  if (cVar2 == '\0') {
    return '\0';
  }
  iVar1 = *(int *)((int)param_1 + 0x32c);
  *(undefined1 *)((int)param_1 + 0x330) = 1;
  *(undefined4 *)((int)param_1 + 0x328) = uVar3;
  *(undefined4 *)((int)param_1 + 0x32c) = 1;
  if ((iVar1 != 1) || ((*(byte *)((int)param_1 + 0x334) & 0x10) != 0)) {
    uVar3 = FUN_008d84d0(param_1,*(uint *)((int)param_1 + 0x324),iVar1,'\0');
    cVar2 = '\0';
    if ((char)uVar3 == '\0') goto LAB_008d974b;
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    uVar3 = FUN_008d84a0(param_1,(int *)&stack0xffffffec,*(uint *)((int)param_1 + 0x32c));
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    if ((char)uVar3 == '\0') {
      *(undefined4 *)((int)param_1 + 0x328) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      cVar2 = '\0';
      goto LAB_008d974b;
    }
  }
  cVar2 = FUN_008d90e0(param_1,unaff_EBX,*(int *)((int)param_1 + 0x324),1);
  if (cVar2 == '\0') {
    if (*(uint *)((int)param_1 + 0x324) != 0) {
      FUN_008d84d0(param_1,*(uint *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c),'\0');
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x328) = 0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2d4) = 0;
  }
LAB_008d974b: ;
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0xc))((void *)(*(int *)((int)param_1 + 0x10)), unaff_EBX,0);
  return cVar2;
}
#undef uStack_c
#undef auStack_8

// FUN_008d9770 @ 0x008d9770 (SporeApp(V2).c:768440) [vcall_this]
void FUN_008d9770(void *param_1)
{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x264) == 0) {
    iVar2 = (**(code **)(**(int **)((int)param_1 + 0x260) + 0x1c))((void *)(*(int *)((int)param_1 + 0x260)));
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x268);
  }
  iVar2 = iVar2 - *(int *)((int)param_1 + 0x25c);
  this = (void *)((int)param_1 + 0x33c);
  EA_ResourceMan_PFHoleTable_Reset(this,iVar2);
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)param_1 + 0x35c),iVar2);
  if ((*(byte *)((int)param_1 + 0x334) & 2) != 0) {
    EA_ResourceMan_PFHoleTable_Reset(this,0);
    FUN_008dc1a0(this,0,0x60);
    if ((*(byte *)((int)param_1 + 0x334) & 8) != 0) {
      FUN_008d90e0(param_1,&DAT_0143678c,0,4);
      *(undefined1 *)((int)param_1 + 0x330) = 1;
      *(undefined1 *)((int)param_1 + 0x2d4) = 1;
      return;
    }
    uVar3 = FUN_008dc1a0(this,*(int *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c));
    if (((char)uVar3 != '\0') &&
       (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x24))((void *)(*(int *)((int)param_1 + 0x2d0)), this,0x60,iVar2),
       cVar1 != '\0')) {
      return;
    }
    EA_ResourceMan_PFHoleTable_Reset(this,iVar2);
    EA_ResourceMan_PFHoleTable_Reset((void *)((int)param_1 + 0x35c),iVar2);
    *(uint *)((int)param_1 + 0x334) = *(uint *)((int)param_1 + 0x334) & 0xfffffffd;
  }
  return;
}

// FUN_008d98f0 @ 0x008d98f0 (SporeApp(V2).c:768518) [ci_lift, regvars, vcall_this]
void FUN_008d98f0_ghidra(void *this, int param_1, undefined4 *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *unaff_EBP;
  
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x20,0,*(undefined4 *)((int)this + 0x1c));
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar1;
  return;
}

// FUN_008d9990 @ 0x008d9990 (SporeApp(V2).c:768540)
int * FUN_008d9990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008d93e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008d99c0 @ 0x008d99c0 (SporeApp(V2).c:768552) [regvars]
undefined4 FUN_008d99c0(void *this, short *param_1)
{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x14) != 0) {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  piVar3 = FUN_00423650((void *)((int)this + 0x20),param_1,
                        param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_008d9a10 @ 0x008d9a10 (SporeApp(V2).c:768578) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008d9a10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa0;
  LPCRITICAL_SECTION this_00;
  void *pvVar1;
  int *this_01;
  char cVar2;
  undefined1 uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  LPCRITICAL_SECTION unaff_EBX;
  LPCRITICAL_SECTION unaff_ESI;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
  LPCRITICAL_SECTION p_Stack_58;
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined1, 0x1a)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
  
  this_01 = param_1;
  if ((*(byte *)((int)this + 0x14) & 2) == 0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1));
    (**(code **)(*this_01 + 8))((void *)(this_01));
    return 1;
  }
  puVar4 = (uint *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_3c = *puVar4;
  uStack_38 = puVar4[1];
  uStack_34 = puVar4[2];
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  p_Stack_58 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) == 0) {
    FUN_00922270(this_00);
    return 0;
  }
  pvVar1 = (void *)((int)this + 0x2e8);
  pvStack_40 = pvVar1;
  FUN_00a21dc0(pvVar1,(int *)&param_1,&uStack_3c);
  piStack_44 = (int *)((int)this + 0x2ec);
  piVar5 = param_1;
  if (param_1 != piStack_44) {
    do {
      if (((piVar5[4] != uStack_3c) || (piVar5[5] != uStack_38)) || (piVar5[6] != uStack_34)) break;
      if ((int *)piVar5[7] == this_01) {
        if (this_01[2] != 0x12e4a892) {
          (**(code **)(*this_01 + 0x28))((void *)(this_01));
          (**(code **)(*this_01 + 8))((void *)(this_01));
          *(int *)((int)this + 0x2fc) = *(int *)((int)this + 0x2fc) + -1;
          eastl_RBTreeIncrement(piVar5);
          RBTreeErase(piVar5,(int *)((int)this + 0x2ec));
          (**(code **)(**(int **)((int)this + 0x300) + 0xc))((void *)(*(int *)((int)this + 0x300)), piVar5,0x20);
          FUN_00922270(unaff_EBX);
          return 1;
        }
        if ((*(byte *)((int)this + 0x14) & 2) != 0) {
          (**(code **)(*(int *)this + 0x8c))((void *)(this));
          piVar6 = (int *)(**(code **)(*this_01 + 0x18))((void *)(this_01));
          iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
          if (iVar7 == 0) {
            uStack_24 = uStack_24 & 0xff000000;
            iStack_30 = iVar7;
            uStack_2c = iVar7;
            iStack_28 = iVar7;
            cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))((void *)(*(int *)((int)this + 0x2d0)), &uStack_3c,&iStack_30);
            if (cVar2 != '\0') {
              FUN_008d84d0(this,uStack_38,uStack_34,GHIDRA_PART(uchar, uStack_2c, 2) == '\0');
            }
            iStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_1a = 0;
            (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))((void *)(*(int *)((int)this + 0x2d0)), &piStack_44,&iStack_28);
            *(undefined1 *)((int)this + 0x2d4) = 1;
            (**(code **)(*this_01 + 0x28))((void *)(this_01));
            (**(code **)(*this_01 + 8))((void *)(this_01));
            FUN_008d93a0(pvVar1,&uStack_c,piVar5);
            FUN_00922270(unaff_ESI);
            return 1;
          }
          FUN_00922270(p_Stack_58);
          uVar8 = (**(code **)(this_01[8] + 0x1c))((void *)(this_01 + 8));
          uStack_48 = 0;
          iStack_54 = 0;
          uStack_4c = 0;
          if ((*(char *)((int)this + 0x2e0) != '\0') && (uVar8 - 0x32 < 0xf423cf)) {
            uStack_8 = (**(code **)(**(int **)((int)this + 0x10) + 8))
                                 ((void *)(*(int *)((int)this + 0x10)), uVar8 + 0x10,"Resource/RecordData",0);
            *(undefined1 *)(uStack_8 + 1 + uVar8) = 0;
            *(undefined1 *)(uStack_8 + uVar8) = 0;
            cVar2 = (**(code **)(this_01[8] + 0x28))((void *)(this_01 + 8), 0,0);
            if ((cVar2 != '\0') &&
               (uVar9 = (**(code **)(this_01[8] + 0x30))((void *)(this_01 + 8), puStack_10,uVar8), uVar8 == uVar9)) {
              FUN_008d9850(this,puStack_10,uVar8,(int *)&stack0xffffff98,&uStack_5c,
                           (undefined2 *)&stack0xffffffa0);
            }
            (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), puStack_10,0);
          }
          uVar9 = 0;
          uStack_50 = uVar8;
          if (iStack_54 != 0) {
            uStack_50 = uStack_48;
          }
          FUN_009221b0(p_Stack_58,(uint *)&DAT_01436788);
          GHIDRA_PART(uchar, uStack_5c, 2) = '\0';
          if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
            uVar9 = FUN_008dbf20((void *)((int)this + 0x33c),uStack_50);
            GHIDRA_PART(uchar, uStack_5c, 2) = '\x01';
          }
          FUN_00922270(p_Stack_58);
          uStack_c = uStack_50;
          uStack_4 = (undefined2)uStack_4c;
          uStack_2 = 0;
          param_1 = (int *)((uint)param_1 & 0xffffff00);
          puStack_10 = (undefined1 *)uVar9;
          uStack_8 = uVar8;
          if (GHIDRA_PART(uchar, uStack_5c, 2) == '\0') {
LAB_008d9da5: ;
            if (iStack_54 != 0) {
              (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), iStack_54,0);
            }
          }
          else {
            if (iStack_54 != 0) {
              uVar3 = FUN_008d90e0(this,iStack_54,uVar9,uStack_48);
              param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),uVar3);
              goto LAB_008d9da5;
            }
            cVar2 = FUN_008dc890(this_01,uVar9,uVar8);
            param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),cVar2);
          }
          GHIDRA_PART(uchar, uStack_5c, 3) = 0;
          FUN_009221b0(p_Stack_58,(uint *)&DAT_01436788);
          if ((char)param_1 == '\0') {
            if (GHIDRA_PART(uchar, uStack_5c, 2) != '\0') {
              FUN_008d84d0(this,uVar9,uStack_50,'\x01');
            }
          }
          else {
            uStack_24 = uStack_24 & 0xff000000;
            iStack_30 = 0;
            uStack_2c = 0;
            iStack_28 = 0;
            cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))((void *)(*(int *)((int)this + 0x2d0)), &uStack_3c,&iStack_30);
            if (cVar2 != '\0') {
              FUN_008d84d0(this,uStack_38,uStack_34,GHIDRA_PART(uchar, uStack_2c, 2) == '\0');
            }
            (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))((void *)(*(int *)((int)this + 0x2d0)), &piStack_44,auStack_18);
            *(undefined1 *)((int)this + 0x2d4) = 1;
            GHIDRA_PART(uchar, uStack_5c, 3) = 1;
          }
          pvVar1 = pvStack_40;
          FUN_00a21dc0(pvStack_40,(int *)&param_1,&uStack_3c);
          piVar5 = piStack_44;
          piVar6 = param_1;
          if (param_1 != piStack_44) goto LAB_008d9ea0;
          goto LAB_008d9f05;
        }
        break;
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != piStack_44);
  }
  FUN_00922270(p_Stack_58);
  return 0;
LAB_008d9ea0: ;
  if (((piVar6[4] != uStack_3c) || (piVar6[5] != uStack_38)) || (piVar6[6] != uStack_34))
  goto LAB_008d9f05;
  if ((int *)piVar6[7] == this_01) {
    *(int *)((int)pvVar1 + 0x14) = *(int *)((int)pvVar1 + 0x14) + -1;
    eastl_RBTreeIncrement(piVar6);
    RBTreeErase(piVar6,(int *)((int)pvVar1 + 4));
    (**(code **)(**(int **)((int)pvVar1 + 0x18) + 0xc))((void *)(*(int *)((int)pvVar1 + 0x18)), piVar6,0x20);
    (**(code **)(*this_01 + 0x28))((void *)(this_01));
    (**(code **)(*this_01 + 8))((void *)(this_01));
    goto LAB_008d9f05;
  }
  piVar6 = eastl_RBTreeIncrement(piVar6);
  if (piVar6 == piVar5) {
LAB_008d9f05: ;
    FUN_00922270(p_Stack_58);
    return GHIDRA_PART(uchar, uStack_5c, 3);
  }
  goto LAB_008d9ea0;
}
#undef uStack_5c
#undef iStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef piStack_44
#undef pvStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef iStack_30
#undef uStack_2c
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef auStack_18
#undef puStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_2

// FUN_008d9f20 @ 0x008d9f20 (SporeApp(V2).c:768789)
int FUN_008d9f20(void *this, int param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar2 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = puVar1;
      bVar3 = *param_2 < (uint)puVar2[4];
      if ((*param_2 == puVar2[4]) && (bVar3 = param_2[2] < (uint)puVar2[6], param_2[2] == puVar2[6])
         ) {
        bVar3 = param_2[1] < (uint)puVar2[5];
      }
      if (bVar3) {
        puVar1 = (undefined4 *)puVar2[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  FUN_008d98f0(this,param_1,puVar2,(int *)param_2);
  return param_1;
}

// FUN_008d9f80 @ 0x008d9f80 (SporeApp(V2).c:768820) [ci_lift, vcall_unknown_this]
undefined4 * FUN_008d9f80_ghidra(void *this, short *param_1, int param_2)
{
  int iVar1;
  code *pcVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_014367b0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0143679c;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  FUN_00931da0((int *)((int)this + 0x30),(LPCSTR)0x0);
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  sym_0Mutex((void *)((int)this + 0x270),(char *)0x0,'\x01');
  sym_0Mutex((void *)((int)this + 0x2a0),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x2e4) = 0x3f733333;
  *(undefined4 *)((int)this + 0x2d0) = 0;
  *(undefined1 *)((int)this + 0x2d4) = 0;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x300) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x304) = 0;
  iVar1 = (int)this + 0x2ec;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x2f0) = iVar1;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined1 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 0;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 0;
  *(undefined4 *)((int)this + 0x31c) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined1 *)((int)this + 0x330) = 0;
  *(undefined4 *)((int)this + 0x334) = 0x13;
  *(undefined4 *)((int)this + 0x338) = 0x3e19999a;
  FUN_008db8c0((undefined4 *)((int)this + 0x33c));
  FUN_008db8c0((undefined4 *)((int)this + 0x35c));
  pcVar2 = *(code **)(*(int *)((int)this + 0x30) + 4);
  *(undefined1 *)((int)this + 0x37c) = 0;
  *(undefined1 *)((int)this + 0x37d) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  (*pcVar2)();
  if (param_1 != (short *)0x0) {
    FUN_008d99c0(this,param_1);
  }
  return this;
}

// EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal @ 0x008da140 (SporeApp(V2).c:768899) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
undefined1 EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x620);
  undefined4 stack0xfffff9d0;
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  uint uVar6;
  uint unaff_EDI;
  bool bVar7;
#define uStack_61d GHIDRA_FVAR(undefined1, 0x61d)
#define awStack_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define asStack_410 GHIDRA_FARR(short, [520], 0x410)
  
  FUN_008dc120(param_1 + 0xcf,(int)(param_1 + 0xd7));
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    return 0;
  }
  if (param_1[0xbf] != 0) {
    return 0;
  }
  cVar2 = (**(code **)(*(int *)param_1[0xb4] + 8))();
  if (cVar2 != '\0') {
    if (param_1[0x99] == 0) {
      (**(code **)(*(int *)param_1[0x98] + 0x20))();
    }
    pcVar1 = *(code **)(*param_1 + 0x90);
    param_1[0xca] = 0;
    param_1[0xc9] = 0;
    param_1[0xcb] = 0;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    (*pcVar1)((void *)(param_1));
    (**(code **)(*param_1 + 0x24))((void *)(param_1));
    return 1;
  }
  uStack_61d = 0;
  FUN_00930f60(asStack_410,(wint_t *)param_1[8]);
  FUN_00930f90(asStack_410);
  iVar3 = FUN_00572590(asStack_410);
  uVar4 = FUN_00932580(awStack_618,iVar3);
  if ((char)uVar4 != '\0') {
    this = FUN_00925fe0(0x388,(int *)param_1[4],"Resource/DatabasePackedFile");
    if (this == (undefined4 *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_008d9f80(this,(short *)0x0,param_1[4]);
    }
    bVar7 = false;
    cVar2 = (**(code **)(*this_00 + 4))((void *)(this_00));
    if (cVar2 != '\0') {
      (**(code **)(*this_00 + 0x2c))((void *)(this_00), awStack_618);
      cVar2 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6,0);
      bVar7 = false;
      if (cVar2 != '\0') {
        this_00[0xcd] = 2;
        uVar5 = (**(code **)(*(int *)param_1[0xb4] + 0x14))();
        (**(code **)(*this_00 + 0x14))((void *)(this_00), 1);
        uVar4 = FUN_008d84a0(this_00,(int *)&stack0xfffff9d0,uVar5);
        if ((char)uVar4 != '\0') {
          FUN_008d84d0(this_00,unaff_EDI,uVar5,'\x01');
        }
        (**(code **)(*this_00 + 0x14))((void *)(this_00), 0);
        iVar3 = FUN_008dd430(this_00,(char)param_1);
        bVar7 = iVar3 != -1;
        (**(code **)(*this_00 + 0x1c))((void *)(this_00));
      }
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    (**(code **)*this_00)((void *)(this_00), 1);
    if (bVar7) {
      uVar5 = param_1[0xcd];
      pcVar1 = *(code **)(*param_1 + 0x1c);
      iVar3 = param_1[5];
      param_1[0xcd] = uVar5 & 0xfffffffe;
      cVar2 = (*pcVar1)((void *)(param_1));
      if (cVar2 != '\0') {
        uVar6 = FUN_00931ff0(awStack_618,(LPCWSTR)param_1[8],'\x01');
        if ((char)uVar6 == '\0') {
          (**(code **)(*param_1 + 0x18))((void *)(param_1), iVar3,6,0);
          uStack_61d = 0;
        }
        else {
          uStack_61d = (**(code **)(*param_1 + 0x18))((void *)(param_1), iVar3,6,0);
        }
      }
      param_1[0xcd] = uVar5;
    }
    uVar5 = FUN_00931fa0(awStack_618);
    if ((char)uVar5 != '\0') {
      FUN_00931fd0(awStack_618);
    }
  }
  return uStack_61d;
}
#undef uStack_61d
#undef awStack_618
#undef asStack_410

// FUN_008da3a0 @ 0x008da3a0 (SporeApp(V2).c:769000)
int FUN_008da3a0(void *this, int param_1, uint *param_2)
{
  FUN_008d9f20(this,param_1,param_2);
  return param_1;
}

// FUN_008da750 @ 0x008da750 (SporeApp(V2).c:769173) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_008da750_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  undefined1 uVar6;
#define local_14 GHIDRA_FARR(void *, [5], 0x14)
  
  cVar1 = '\0';
  uVar6 = 0;
  if (param_1[0xca] == 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar5;
    }
    iVar5 = (**(code **)(*(int *)param_1[0xb4] + 0xc))();
    if (iVar5 == 0) {
      (**(code **)(*param_1 + 0x90))((void *)(param_1));
    }
    return 1;
  }
  uVar3 = param_1[0xc9] + param_1[0x97];
  if (param_1[0x99] == 0) {
    cVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar3,0);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    if ((uint)param_1[0x9a] <= uVar3) {
      return 0;
    }
    param_1[0x9b] = uVar3;
  }
  FUN_00686430(local_14,param_1[0xcb]);
  sVar4 = FUN_008d88d0(param_1,local_14[0],param_1[0xcb]);
  if (sVar4 != 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar5;
    }
    if ((int *)param_1[0xb4] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0xb4] + 0x34))(local_14[0],param_1[0xcb],param_1[0xca],1)
      ;
    }
    cVar2 = (**(code **)(*param_1 + 0x80))((void *)(param_1));
    if ((cVar2 == '\0') && ((char)param_1[7] == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x90))((void *)(param_1));
        *(undefined1 *)(param_1 + 0xb5) = 0;
        uVar6 = 1;
      }
    }
  }
  if ((local_14[0] != (void *)0x0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return uVar6;
}
#undef local_14

// FUN_008da8b0 @ 0x008da8b0 (SporeApp(V2).c:769242) [ci_lift]
undefined1 FUN_008da8b0_ghidra(int *param_1)
{
  undefined1 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x9c),(uint *)&DAT_01436788);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xa8),(uint *)&DAT_01436788);
  uVar1 = 0;
  if ((param_1[5] != 0) && (*(char *)((int)param_1 + 0x37d) == '\0')) {
    *(undefined1 *)((int)param_1 + 0x37d) = 1;
    uVar1 = EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal(param_1);
    *(undefined1 *)((int)param_1 + 0x37d) = 0;
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xa8));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x9c));
  return uVar1;
}

// FUN_008da920 @ 0x008da920 (SporeApp(V2).c:769262) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_008da920_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008daa5f();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  void *this_00;
  uint *puVar1;
  char cVar2;
  int *piVar3;
  int unaff_EBP;
  LPCRITICAL_SECTION unaff_ESI;
  LPCRITICAL_SECTION unaff_EDI;
  LPCRITICAL_SECTION p_Var4;
  char cVar5;
  uint *puVar6;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  p_Var4 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(p_Var4,(uint *)&DAT_01436788);
  puVar1 = param_1;
  if (((*(uint *)((int)this + 0x14) & 2) == 0) || (*(uint *)((int)this + 0x14) == 0)) {
    FUN_00922270(p_Var4);
    return '\0';
  }
  this_00 = (void *)((int)this + 0x2e8);
  piVar3 = (int *)FUN_00a21dc0(this_00,(int *)&param_1,param_1);
  if (*piVar3 != (int)this + 0x2ec) {
    FUN_00922270(p_Var4);
    return '\0';
  }
  cVar5 = '\0';
  p_Var4 = (LPCRITICAL_SECTION)0x2;
  puVar6 = puVar1;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x60))((void *)(this), 2,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  uStack_20 = *puVar1;
  uStack_1c = puVar1[1];
  uStack_18 = puVar1[2];
  uStack_c = uStack_c & 0xffffff00;
  piStack_14 = piVar3;
  FUN_008d9f20(this_00,(int)&uStack_c,&uStack_20);
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  if (uStack_4 == 0) {
LAB_008daa22: ;
    uStack_c = CONCAT31(GHIDRA_PART(uint3, uStack_c, 1),1);
  }
  else {
    if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
      unaff_EBP = FUN_008dbf20((void *)((int)this + 0x33c),uStack_4);
      goto LAB_008daa22;
    }
    uStack_c = uStack_c & 0xffffff00;
  }
  FUN_00922270(unaff_ESI);
  if ((char)uStack_c != '\0') {
    if (uStack_4 != 0) {
      cVar2 = FUN_008d90e0(this,piStack_8,unaff_EBP,uStack_4);
      unaff_EDI = (LPCRITICAL_SECTION)((uint)unaff_EDI & 0xffffff);
      if (cVar2 == '\0') goto LAB_008daa5f;
    }
    unaff_EDI = (LPCRITICAL_SECTION)CONCAT13(1,(int3)unaff_EDI);
  }
LAB_008daa5f: ;
  FUN_009221b0(unaff_ESI,(uint *)&DAT_01436788);
  FUN_00a21dc0(this_00,(int *)&piStack_8,puVar1);
  *(int *)((int)this + 0x2fc) = *(int *)((int)this + 0x2fc) + -1;
  eastl_RBTreeIncrement(piStack_8);
  RBTreeErase(piStack_8,(int *)((int)this + 0x2ec));
  (**(code **)(**(int **)((int)this + 0x300) + 0xc))((void *)(*(int *)((int)this + 0x300)), piStack_8,0x20);
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  if (cVar5 != '\0') {
    cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))((void *)(*(int *)((int)this + 0x2d0)), puVar1,&stack0xffffffc8);
    if (cVar2 != '\0') {
      FUN_008d84d0(this,(uint)puVar6,(int)unaff_EDI,'\x01');
    }
    (**(code **)(**(int **)((int)this + 0x2d0) + 0x2c))((void *)(*(int *)((int)this + 0x2d0)), puVar1,&stack0xffffffd0);
    *(undefined1 *)((int)this + 0x2d4) = 1;
    FUN_00922270(p_Var4);
    return cVar5;
  }
  if (((char)piStack_14 != '\0') && (uStack_c != 0)) {
    FUN_008d84d0(this,(uint)puVar6,uStack_c,'\x01');
  }
  FUN_00922270(unaff_EDI);
  return '\0';
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_c
#undef piStack_8
#undef uStack_4

// FUN_008daba0 @ 0x008daba0 (SporeApp(V2).c:769355) [ci_lift, code_label, vcall_this, vcall_unknown_this]
char FUN_008daba0_ghidra(int *param_1)
{
  extern uint LAB_008dac72();
  char cVar1;
  char cVar2;
  
  cVar1 = '\x01';
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x9c),(uint *)&DAT_01436788);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xa8),(uint *)&DAT_01436788);
  if (((param_1[5] != 0) && ((param_1[5] & 2U) != 0)) &&
     (((char)param_1[0xb5] != '\0' ||
      (((char)param_1[0xdf] != '\0' || ((char)param_1[0xcc] != '\0')))))) {
    if ((*(byte *)(param_1 + 0xcd) & 1) != 0) {
      cVar1 = FUN_008d87c0((int)param_1);
      if (cVar1 != '\0') {
        FUN_008da8b0(param_1);
      }
    }
    cVar2 = (**(code **)(*param_1 + 0x7c))((void *)(param_1));
    cVar1 = '\0';
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x70))((void *)(param_1));
      cVar1 = '\0';
      if (cVar2 != '\0') {
        if (param_1[0x99] == 0) {
          cVar1 = (**(code **)(*(int *)param_1[0x98] + 0x34))();
          if (cVar1 == '\0') goto LAB_008dac72;
        }
        else {
          cVar1 = '\x01';
        }
        FUN_008dc120(param_1 + 0xcf,(int)(param_1 + 0xd7));
        (**(code **)(*(int *)param_1[0xb4] + 0x3c))();
      }
    }
  }
LAB_008dac72: ;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xa8));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x9c));
  return cVar1;
}

// FUN_008dac90 @ 0x008dac90 (SporeApp(V2).c:769399) [vcall_this]
void FUN_008dac90(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x1c);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x20);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition @ 0x008dace0 (SporeApp(V2).c:769424)
void EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar2 + 1, piVar2 != param_2) {
      iVar1 = *piVar2;
      piVar3 = piVar2;
      while ((piVar3 != param_1 && (*(uint *)(iVar1 + 0xc) < *(uint *)(piVar3[-1] + 0xc)))) {
        *piVar3 = piVar3[-1];
        piVar3 = piVar3 + -1;
      }
      *piVar3 = iVar1;
    }
  }
  return;
}

// EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129db0 @ 0x008dad30 (SporeApp(V2).c:769448)
void EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129db0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar4 = param_1[-1];
    piVar2 = param_1;
    piVar3 = param_1;
    if (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar4 + 0xc)) {
      do {
        piVar3 = piVar2 + -1;
        *piVar2 = iVar4;
        iVar4 = piVar2[-2];
        piVar2 = piVar3;
      } while (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar4 + 0xc));
    }
    *piVar3 = iVar1;
  }
  return;
}

// EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129ec0 @ 0x008dad80 (SporeApp(V2).c:769476)
void EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129ec0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(param_4 + 0xc) <= *(uint *)(iVar1 + 0xc)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_008dadd0 @ 0x008dadd0 (SporeApp(V2).c:769499) [ci_lift]
void FUN_008dadd0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(uint *)(*(int *)(param_1 + iVar2 * 4) + 0xc) <
        *(uint *)(*(int *)(param_1 + -4 + iVar2 * 4) + 0xc)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar2 * 4);
    param_4 = iVar1 + 1;
  }
  EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129ec0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_008dae40 @ 0x008dae40 (SporeApp(V2).c:769526)
int FUN_008dae40(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)(param_1 + 8);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    iVar2 = iVar2 + piVar1[5];
  }
  return iVar2;
}

// FUN_008dae70 @ 0x008dae70 (SporeApp(V2).c:769542) [ci_lift, unknown_ret]
undefined4 FUN_008dae70_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008daeb0 @ 0x008daeb0 (SporeApp(V2).c:769557) [ci_lift]
void FUN_008daeb0_ghidra(int param_1, int param_2)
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
      FUN_008dadd0(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_008daef0 @ 0x008daef0 (SporeApp(V2).c:769578) [ci_lift]
void FUN_008daef0_ghidra(int *param_1, int param_2)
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
      FUN_008dadd0((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// EA_ResourceMan_PFHoleTable_PFHoleTable @ 0x008db390 (SporeApp(V2).c:769601)
void EA_ResourceMan_PFHoleTable_PFHoleTable(int param_1)
{
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x10));
  return;
}

// EA_ResourceMan_PFHoleTable_Reset @ 0x008db3a0 (SporeApp(V2).c:769610)
void EA_ResourceMan_PFHoleTable_Reset(void *this, undefined4 param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)this = param_1;
  return;
}

// FUN_008db3d0 @ 0x008db3d0 (SporeApp(V2).c:769628)
void FUN_008db3d0(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[7]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_008db421;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_008db421: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_008db450 @ 0x008db450 (SporeApp(V2).c:769654) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_008db450_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char unaff_BL;
  uint unaff_EBP;
  uint unaff_ESI;
  uint uVar6;
  undefined4 *puVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar6 = *param_2 ^ param_2[2];
  uVar5 = uVar6 % *(uint *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4);
  puVar1 = *(uint **)(iVar4 + uVar5 * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0x20,0,*(undefined4 *)((int)this + 0x20));
      if (puVar3 != (undefined4 *)0x0) {
        puVar7 = puVar3;
        for (iVar4 = 7; uVar6 = unaff_EBP, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puStack_4;
          puStack_4 = puStack_4 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar3[7] = 0;
      if (unaff_BL != '\0') {
        unaff_ESI = uVar6 % uVar5;
        FUN_008de690(this,uVar5);
      }
      iVar2 = unaff_ESI * 4;
      puVar3[7] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar3;
      iVar4 = *(int *)((int)this + 4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *local_8 = puVar3;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar4 + iVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((*param_2 == *puVar1) && (param_2[1] == puVar1[1])) && (param_2[2] == puVar1[2])) break;
    puVar1 = (uint *)puVar1[7];
  }
  *param_1 = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar4 + uVar5 * 4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef puStack_4

// FUN_008db560 @ 0x008db560 (SporeApp(V2).c:769715) [ci_lift, unknown_ret]
undefined4 FUN_008db560_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_12aee0 @ 0x008db5e0 (SporeApp(V2).c:769742) [ci_lift, unknown_ret]
undefined4 EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_12aee0_ghidra(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      iVar2 = *param_1;
      if (*(uint *)(param_3 + 0xc) <= *(uint *)(iVar2 + 0xc)) break;
      param_1 = param_1 + 1;
    }
    uVar1 = *(uint *)(param_2[-1] + 0xc);
    while (param_2 = param_2 + -1, *(uint *)(param_3 + 0xc) < uVar1) {
      uVar1 = *(uint *)(param_2[-1] + 0xc);
    }
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar2;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008db630 @ 0x008db630 (SporeApp(V2).c:769768) [ci_lift]
void FUN_008db630_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  
  FUN_008daeb0((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    if (*(uint *)(iVar1 + 0xc) < *(uint *)(*param_1 + 0xc)) {
      *piVar2 = *param_1;
      FUN_008dadd0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_008daef0(param_1,(int)param_2);
  return;
}

// FUN_008db6a0 @ 0x008db6a0 (SporeApp(V2).c:769788) [code_label]
undefined4 * FUN_008db6a0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_008db6f5();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_008db6f5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_008db6f5: ;
  FUN_008db560(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_008db730 @ 0x008db730 (SporeApp(V2).c:769831)
undefined4 * FUN_008db730(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_01436878;
  *(undefined4 *)((int)this + 4) = param_1;
  FUN_00925f30((void *)((int)this + 8),param_1,0x80,0x20);
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x40000000;
  *(void **)((int)this + 0x44) = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 **)((int)this + 0x2c) = &DAT_0154df28;
  return this;
}

// FUN_008db7b0 @ 0x008db7b0 (SporeApp(V2).c:769850) [vcall_this]
undefined4 * FUN_008db7b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008dac90((void *)((int)this + 0x28),*(int *)((int)this + 0x2c),*(uint *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x34) = 0;
  if (1 < *(uint *)((int)this + 0x30)) {
    (**(code **)(**(int **)((int)this + 0x44) + 0xc))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x2c),*(uint *)((int)this + 0x30) * 4 + 4);
  }
  sym_1TraceHelper((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008db8c0 @ 0x008db8c0 (SporeApp(V2).c:769869)
void FUN_008db8c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  puVar1 = param_1 + 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  return;
}

// FUN_008db8f0 @ 0x008db8f0 (SporeApp(V2).c:769889) [ci_lift]
void FUN_008db8f0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  uVar3 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar3 & 0xfffffffc) && (0 < param_3))) {
    uVar1 = *(uint *)(*param_1 + 0xc);
    iVar4 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar3 = *(uint *)(param_1[iVar4] + 0xc);
    uVar2 = uVar3;
    piVar6 = param_1 + iVar4;
    piVar5 = param_1;
    if (uVar1 < uVar3) {
      uVar2 = uVar1;
      piVar6 = param_1;
      piVar5 = param_1 + iVar4;
      uVar1 = uVar3;
    }
    if ((*(uint *)(param_2[-1] + 0xc) <= uVar1) &&
       (piVar5 = piVar6, uVar2 < *(uint *)(param_2[-1] + 0xc))) {
      piVar5 = param_2 + -1;
    }
    piVar6 = (int *)EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_12aee0(param_1,param_2,*piVar5);
    param_3 = param_3 + -1;
    FUN_008db8f0(piVar6,param_2,param_3,param_4);
    uVar3 = (int)piVar6 - (int)param_1;
    param_2 = piVar6;
  }
  if (param_3 == 0) {
    FUN_008db630(param_1,param_2,param_2);
  }
  return;
}

// FUN_008db9b0 @ 0x008db9b0 (SporeApp(V2).c:769931) [ci_lift, frame]
uint FUN_008db9b0_ghidra(void *this, uint *param_1, undefined4 param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x58);
  char param_4 = (char)param_4_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_38 GHIDRA_FARR(undefined4, [6], 0x38)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_1;
  iVar6 = 1;
  uVar2 = uVar1 >> 2;
  if ((uVar2 & 1) != 0) {
    uVar3 = 0xffffffff;
    if ((uVar1 & 1) == 0) {
      local_54 = 0xffffffff;
    }
    else {
      local_54 = param_1[1];
      iVar6 = 2;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      uVar3 = param_1[iVar6];
      iVar6 = iVar6 + 1;
    }
    uVar2 = param_1[iVar6];
    if (uVar2 == 0) {
      uVar4 = 0;
      if (param_3 != 0) {
        puVar8 = param_1 + iVar6 + 1;
        uVar2 = uVar1;
        while( true ) {
          if ((uVar2 & 1) == 0) {
            local_40 = *puVar8;
            puVar7 = puVar8 + 1;
          }
          else {
            local_40 = local_54;
            puVar7 = puVar8;
          }
          local_14 = uVar3;
          if ((uVar1 >> 1 & 1) == 0) {
            local_14 = *puVar7;
            puVar7 = puVar7 + 1;
          }
          local_1c = *puVar7;
          local_10 = puVar7[1];
          local_c = puVar7[2];
          local_8 = puVar7[3];
          puVar8 = puVar7 + 4;
          if ((int)local_c < 0) {
            uVar2 = *puVar8;
            puVar8 = puVar7 + 5;
            local_c = local_c & 0x7fffffff;
            local_20 = CONCAT13(GHIDRA_PART(uchar, local_20, 3),(int3)uVar2) & 0xff01ffff;
          }
          else {
            if (local_c == local_8) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0xffff;
            }
            GHIDRA_PART(uint3, local_20, 0) = (uint3)uVar5;
          }
          if (param_4 != '\0') {
            GHIDRA_PART(uint3, local_20, 0) = CONCAT12(1,(undefined2)local_20);
          }
          local_18 = local_40;
          local_4 = local_20;
          uVar4 = FUN_008db450((void *)((int)this + 0x28),local_38,&local_1c);
          param_3 = param_3 + -1;
          if (param_3 == 0) break;
          uVar2 = uVar1 & 0xff;
        }
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_54
#undef local_40
#undef local_38
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008dbb10 @ 0x008dbb10 (SporeApp(V2).c:770029) [ci_lift, frame]
int FUN_008dbb10_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008db3d0(this,local_2c,param_1);
  if (local_2c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_1c = *param_1;
    local_c = 0;
    local_20 = (uint)GHIDRA_PART(uchar, local_20, 3) << 0x18;
    local_8 = 0;
    local_10 = 0;
    local_4 = local_20;
    local_18 = param_1[1];
    local_14 = param_1[2];
    FUN_008db450(this,local_2c,&local_1c);
  }
  return local_2c[0] + 0xc;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008dbba0 @ 0x008dbba0 (SporeApp(V2).c:770059)
void FUN_008dbba0(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_008db8f0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition(param_1,param_1 + 0x1c);
      EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition_129db0(param_1 + 0x1c,param_2);
      return;
    }
    EA_ResourceMan_PFIndexModifiable_IndexPairSortByPosition(param_1,param_2);
  }
  return;
}

// FUN_008dbc20 @ 0x008dbc20 (SporeApp(V2).c:770085) [frame]
undefined4 * FUN_008dbc20(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_008db560(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_008db560(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_008db560(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_008db6a0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_008dbcf0 @ 0x008dbcf0 (SporeApp(V2).c:770116) [vcall_this]
int FUN_008dbcf0(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_c;
  
  piVar7 = *(int **)((int)this + 0x2c);
  puVar6 = (undefined4 *)*piVar7;
  local_c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  while (puVar6 != puVar3) {
    if ((param_2 == (int *)0x0) || (cVar5 = (**(code **)(*param_2 + 4))((void *)(param_2), puVar6), cVar5 != '\0')) {
      if (param_1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 3;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar4,puVar6);
        }
      }
      local_c = local_c + 1;
    }
    puVar6 = (undefined4 *)puVar6[7];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return local_c;
}

// FUN_008dbdb0 @ 0x008dbdb0 (SporeApp(V2).c:770171) [ci_lift, regvars, vcall_this]
undefined4 FUN_008dbdb0_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint unaff_EBX;
  int unaff_EBP;
  int *piVar8;
  undefined4 unaff_EDI;
  
  this = *(void **)(param_1 + 0x34);
  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)), (int)this * 4,"Resource/PFIndex",0);
  piVar7 = *(int **)(param_1 + 0x2c);
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4);
  piVar8 = piVar5;
  while (iVar6 != iVar2) {
    *piVar8 = iVar6;
    piVar8 = piVar8 + 1;
    iVar6 = *(int *)(iVar6 + 0x1c);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  FUN_008dbba0(piVar5,piVar5 + unaff_EBP,unaff_EBX & 0xffffff00);
  for (piVar7 = piVar5; piVar7 < piVar8; piVar7 = piVar7 + 1) {
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = (undefined4 *)*piVar7;
    if (puVar3 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
      }
    }
    else {
      FUN_004e3e10(this,puVar3,puVar4);
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), piVar5,0);
  return unaff_EDI;
}

// FUN_008dbef0 @ 0x008dbef0 (SporeApp(V2).c:770234)
undefined4 * FUN_008dbef0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  FUN_008dbc20(this,param_1,param_2,param_3);
  return param_1;
}

// FUN_008dbf20 @ 0x008dbf20 (SporeApp(V2).c:770243) [frame]
int FUN_008dbf20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar4 = param_1;
  piVar5 = *(int **)((int)this + 0xc);
  piVar6 = (int *)((int)this + 8);
  if (piVar5 != piVar6) {
    uVar7 = 0xffffffff;
    do {
      uVar1 = piVar5[5];
      if (((uVar4 <= uVar1) && (uVar1 < uVar7)) && (piVar6 = piVar5, uVar7 = uVar1, uVar1 == uVar4))
      break;
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 8));
    if (piVar6 != (int *)((int)this + 8)) {
      iVar2 = piVar6[4];
      iVar3 = piVar6[5];
      param_1 = iVar2 + uVar4;
      piVar5 = eastl_RBTreeIncrement(piVar6);
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      eastl_RBTreeIncrement(piVar6);
      RBTreeErase(piVar6,(int *)((int)this + 8));
      FUN_00f47380((int)piVar6);
      local_8 = param_1;
      if (iVar3 - uVar4 != 0) {
        param_1 = param_1 & 0xffffff00;
        local_4 = iVar3 - uVar4;
        FUN_008dbc20((void *)((int)this + 4),&param_1,piVar5,(int *)&local_8);
      }
      return iVar2;
    }
  }
  iVar2 = *(int *)this;
  *(uint *)this = iVar2 + uVar4;
  return iVar2;
}
#undef local_8
#undef local_4

// FUN_008dc000 @ 0x008dc000 (SporeApp(V2).c:770292) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_008dc000_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = param_2;
  local_8 = param_1;
  local_4 = param_2;
  piVar4 = *(int **)((int)this + 0x10);
  local_c = (int *)((int)this + 8);
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    if (piVar3[4] < (int)param_1) {
      piVar4 = (int *)*piVar3;
    }
    else {
      piVar4 = (int *)piVar3[1];
      local_c = piVar3;
    }
  }
  if (local_c != *(int **)((int)this + 0xc)) {
    piVar4 = eastl_RBTreeDecrement(local_c);
    iVar1 = piVar4[5];
    uVar2 = piVar4[4];
    if (uVar2 + iVar1 == param_1) {
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      iVar5 = iVar1 + iVar5;
      local_8 = uVar2;
      local_4 = iVar5;
      eastl_RBTreeIncrement(piVar4);
      RBTreeErase(piVar4,(int *)((int)this + 8));
      FUN_00f47380((int)piVar4);
    }
  }
  if (local_c == (int *)((int)this + 8)) {
    if (param_1 + param_2 == *(int *)this) {
      *(int *)this = *(int *)this - param_2;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (local_8 + iVar5 == local_c[4]) {
    local_4 = iVar5 + local_c[5];
    piVar4 = eastl_RBTreeIncrement(local_c);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
    eastl_RBTreeIncrement(local_c);
    RBTreeErase(local_c,(int *)((int)this + 8));
    FUN_00f47380((int)local_c);
    local_c = piVar4;
  }
  param_1 = param_1 & 0xffffff00;
  return (undefined4)FUN_008dbc20((void *)((int)this + 4),&param_1,local_c,(int *)&local_8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008dc120 @ 0x008dc120 (SporeApp(V2).c:770354)
void FUN_008dc120(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  for (piVar4 = *(int **)(param_1 + 0xc); piVar4 != (int *)(param_1 + 8);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    FUN_008dc000(this,piVar4[4],piVar4[5]);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x10);
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  iVar1 = param_1 + 8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_008dc1a0 @ 0x008dc1a0 (SporeApp(V2).c:770384) [frame]
undefined4 FUN_008dc1a0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_2 == 0) {
    return 1;
  }
  iVar1 = param_1 + param_2;
  uVar5 = *(uint *)this;
  if (iVar1 <= (int)uVar5) {
    this_00 = (void *)((int)this + 4);
    piVar6 = *(int **)((int)this + 0x10);
    piVar4 = (int *)((int)this + 8);
    while (piVar3 = piVar6, piVar3 != (int *)0x0) {
      if (param_1 < piVar3[4]) {
        piVar6 = (int *)piVar3[1];
        piVar4 = piVar3;
      }
      else {
        piVar6 = (int *)*piVar3;
      }
    }
    if (piVar4 != *(int **)((int)this + 0xc)) {
      piVar6 = eastl_RBTreeDecrement(piVar4);
      local_4 = piVar6[5];
      iVar2 = piVar6[4];
      FUN_008dae70(this_00,&param_2,piVar6);
      param_2 = local_4 + iVar2;
      if (iVar2 < param_1) {
        local_4 = param_1 - iVar2;
        local_8 = iVar2;
        FUN_008dbef0(this_00,&local_c,piVar4,&local_8);
      }
      if (iVar1 < param_2) {
        local_4 = param_2 - iVar1;
        local_8 = iVar1;
        param_2 = (int)FUN_008dbef0(this_00,&param_2,piVar4,&local_8);
      }
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
    return 0;
  }
  if ((int)uVar5 <= param_1) {
    *(int *)this = iVar1;
    if ((int)uVar5 < param_1) {
      uVar5 = FUN_008dc000(this,uVar5,param_1 - uVar5);
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008dc3f0 @ 0x008dc3f0 (SporeApp(V2).c:770448) [vcall_this]
bool FUN_008dc3f0(void *this, void *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  void *_Src;
  size_t sVar5;
  uint _Size;
  
  uVar1 = *(uint *)((int)this + 0x28);
  if ((uVar1 <= param_2) && (param_2 < uVar1 + 0x200)) {
    _Size = 0x200 - (param_2 - uVar1);
    _Src = (void *)(*(int *)((int)this + 0x24) + (param_2 - uVar1));
    if (param_3 <= _Size) {
      memcpy(param_1,_Src,param_3);
      return true;
    }
    memcpy(param_1,_Src,_Size);
    param_1 = (void *)((int)param_1 + _Size);
    param_2 = param_2 + _Size;
    param_3 = param_3 - _Size;
  }
  if ((param_3 < 0x200) && (param_2 + param_3 < *(uint *)((int)this + 100))) {
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    if (*(int *)((int)this + 0x24) == 0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
      uVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0x200,"Resource/PFReadBuffer",0);
      *(undefined4 *)((int)this + 0x24) = uVar4;
    }
    if (*(void **)((int)this + 0x24) != (void *)0x0) {
      sVar5 = 0x200;
      if (*(uint *)((int)this + 100) < param_2 + 0x200) {
        sVar5 = *(uint *)((int)this + 100) - param_2;
      }
      bVar2 = FUN_008d9050(*(void **)((int)this + 0x18),*(void **)((int)this + 0x24),
                           *(int *)((int)this + 0x50) + param_2,sVar5);
      if (bVar2) {
        *(uint *)((int)this + 0x28) = param_2;
        memcpy(param_1,*(void **)((int)this + 0x24),param_3);
        return true;
      }
      return false;
    }
  }
  bVar2 = FUN_008d9050(*(void **)((int)this + 0x18),param_1,*(int *)((int)this + 0x50) + param_2,
                       param_3);
  return bVar2;
}

// FUN_008dc510 @ 0x008dc510 (SporeApp(V2).c:770501) [ci_lift, vcall_this]
void FUN_008dc510_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x68) == '\x03') {
    return;
  }
  if (*(short *)(param_1 + 0x5c) == 0) {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 100),"Resource/RecordData",0);
    if ((pvVar3 == (void *)0x0) ||
       (bVar2 = FUN_008d9050(*(void **)(param_1 + 0x18),pvVar3,*(int *)(param_1 + 0x50),
                             *(size_t *)(param_1 + 100)), !bVar2)) {
      *(undefined1 *)(param_1 + 0x68) = 0;
      return;
    }
    iVar4 = *(int *)(param_1 + 0x18);
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 100));
    if (pvVar3 == (void *)0x0) goto LAB_008dc5c4;
    cVar1 = FUN_008d9320(*(void **)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x5c),
                         *(byte **)(param_1 + 0x50),*(size_t *)(param_1 + 0x54));
    iVar4 = *(int *)(param_1 + 0x18);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(iVar4 + 0x10) + 0xc))((void *)(*(int *)(iVar4 + 0x10)), pvVar3,0);
      goto LAB_008dc5c4;
    }
  }
  FUN_0093be30((void *)(param_1 + 0x2c),pvVar3,*(size_t *)(param_1 + 100),'\x01',1,
               *(int **)(iVar4 + 0x10));
LAB_008dc5c4: ;
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 2;
  return;
}

// FUN_008dc5e0 @ 0x008dc5e0 (SporeApp(V2).c:770547)
undefined4 FUN_008dc5e0(int param_1)
{
  FUN_008dc510(param_1);
  if (*(char *)(param_1 + 0x68) == '\x03') {
    return *(undefined4 *)(param_1 + 0x30);
  }
  return 0;
}

// FUN_008dc600 @ 0x008dc600 (SporeApp(V2).c:770559) [ci_lift, frame, vcall_this]
undefined4 FUN_008dc600_ghidra(int param_1)
{
  GHIDRA_FRAME(0x410);
  uint uVar1;
  undefined4 uVar2;
#define local_410 GHIDRA_FARR(undefined1, [520], 0x410)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  FUN_009399c0((int)local_410);
  uVar1 = FUN_00932580(local_208,0);
  if ((char)uVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x48) + 0x3c))((void *)(param_1 + 0x48), local_208);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x4c))((void *)(param_1 + 0x48), 3,4,1,0);
    if ((char)uVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x20))((void *)(param_1 + 0x48), 0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_410
#undef local_208

// FUN_008dc740 @ 0x008dc740 (SporeApp(V2).c:770582) [ci_lift, frame, vcall_this]
void FUN_008dc740_ghidra(int param_1)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  WCHAR aWStack_210 [2];
#define auStack_208 GHIDRA_FARR(undefined1, [520], 0x208)
  
  aWStack_210[0] = L'읔';
  aWStack_210[1] = L'\x8d';
  iVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))((void *)(param_1 + 0x48));
  if (iVar1 != 0) {
    aWStack_210[0] = L'읡';
    aWStack_210[1] = L'\x8d';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x18))((void *)(param_1 + 0x48));
    aWStack_210[0] = L'Ą';
    aWStack_210[1] = L'\0';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x44))((void *)(param_1 + 0x48), auStack_208);
    FUN_00931fd0(aWStack_210);
  }
  return;
}
#undef auStack_208

// SP_cLocaleManager_GetLocale @ 0x008dc790 (SporeApp(V2).c:770606)
int SP_cLocaleManager_GetLocale(int param_1)
{
  return param_1 + 0xc;
}

// EA_ResourceMan_PFRecordWrite_GetSize @ 0x008dc7b0 (SporeApp(V2).c:770614) [vcall_this]
void EA_ResourceMan_PFRecordWrite_GetSize(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))((void *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x008dc7ce. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))((void *)(param_1 + 0x28));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc7db. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x1c))((void *)(param_1 + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_SetSize @ 0x008dc7e0 (SporeApp(V2).c:770634) [vcall_this]
void EA_ResourceMan_PFRecordWrite_SetSize(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))((void *)((int)this + 0x28));
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x20))((void *)((int)this + 0x28), param_1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc813. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x20))((void *)((int)this + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_SetPosition @ 0x008dc820 (SporeApp(V2).c:770652) [vcall_this]
void EA_ResourceMan_PFRecordWrite_SetPosition(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)((int)this + 0x28) + 0x10))((void *)((int)this + 0x28));
  if (iVar1 != 0) {
    (**(code **)(*(int *)((int)this + 0x28) + 0x28))((void *)((int)this + 0x28), param_1,param_2);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc858. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  return;
}

// EA_ResourceMan_PFRecordWrite_GetAvailable @ 0x008dc860 (SporeApp(V2).c:770670) [vcall_this]
void EA_ResourceMan_PFRecordWrite_GetAvailable(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))((void *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x008dc87e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x2c))((void *)(param_1 + 0x28));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008dc88b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x2c))((void *)(param_1 + 4));
  return;
}

// FUN_008dc890 @ 0x008dc890 (SporeApp(V2).c:770690) [ci_lift, vcall_this]
char FUN_008dc890_ghidra(void *this, int param_1, uint param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  char *pcStack_10;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
    return '\0';
  }
  piVar1 = (int *)((int)this + 0x48);
  iVar3 = (**(code **)(*(int *)((int)this + 0x48) + 0x10))((void *)((int)this + 0x48));
  if (iVar3 == 0) {
    uVar7 = (**(code **)(*(int *)((int)this + 0x24) + 0x1c))((void *)((int)this + 0x24));
    if (uVar7 < param_2) {
      param_2 = uVar7;
    }
    uVar8 = FUN_0093ba70((int)this + 0x24);
    cVar2 = FUN_008d90e0(*(void **)((int)this + 0x18),uVar8,param_1,param_2);
    return cVar2;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
  piVar12 = (int *)0x0;
  pcVar11 = "Resource/RecordData";
  iVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4), 0x4000);
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
    iVar13 = 0;
    cVar2 = '\x01';
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
    if (pcStack_10 != (char *)0x0) {
      do {
        bVar10 = cVar2 == '\0';
        cVar2 = '\0';
        if (bVar10) break;
        if (pcStack_10 < pcVar11 + 0x4000) {
          iVar9 = (int)pcStack_10 - (int)pcVar11;
        }
        else {
          iVar9 = 0x4000;
        }
        iVar6 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar3,iVar9);
        cVar2 = '\0';
        piVar4 = piVar12;
        if (iVar6 == iVar9) {
          cVar2 = FUN_008d90e0(*(void **)(iVar13 + 0x18),iVar3,iVar5,iVar9);
          pcVar11 = pcVar11 + iVar9;
          iVar5 = iVar5 + iVar9;
          piVar4 = piVar12;
        }
        piVar12 = piVar4;
      } while (pcVar11 < pcStack_10);
    }
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar3,0);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), piVar12,0);
  }
  return cVar2;
}

// FUN_008dca00 @ 0x008dca00 (SporeApp(V2).c:770763) [vcall_this]
undefined4 FUN_008dca00(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x48))((void *)(*(int *)(param_1 + 0x18)));
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), *(undefined4 *)(param_1 + 0x24),0);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  UNLOCK();
  return uVar1;
}

// FUN_008dcab0 @ 0x008dcab0 (SporeApp(V2).c:770788) [code_label, regvars, vcall_this]
undefined4 FUN_008dcab0(void *this, uint param_1, int param_2)
{
  extern uint LAB_008dcaf8();
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return in_EAX & 0xffffff00;
  }
  FUN_008dc510((int)this + -0x20);
  if (*(char *)((int)this + 0x48) != '\0') {
                    // WARNING: Could not recover jumptable at 0x008dcb5a. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(*(int *)((int)this + 0xc) + 0x28))((void *)((int)this + 0xc));
    return uVar2;
  }
  if (param_2 == 0) {
    uVar1 = 0;
    if ((int)param_1 < 0) {
LAB_008dcb33: ;
      *(undefined4 *)((int)this + 0x40) = 0;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = *(uint *)((int)this + 0x44);
    uVar3 = param_1;
    if (uVar1 < param_1) goto LAB_008dcaf8;
  }
  else {
    if (param_2 != 1) {
      uVar1 = param_2 - 2;
      if (uVar1 == 0) {
        uVar1 = *(uint *)((int)this + 0x44);
        if ((int)param_1 < 0) {
          if (uVar1 <= -param_1 && -uVar1 != param_1) goto LAB_008dcb33;
          uVar1 = uVar1 + param_1;
        }
LAB_008dcaf8: ;
        *(uint *)((int)this + 0x40) = uVar1;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      goto LAB_008dcb4a;
    }
    uVar1 = param_1;
    if (((int)param_1 < 0) &&
       (*(uint *)((int)this + 0x40) <= -param_1 && -*(uint *)((int)this + 0x40) != param_1))
    goto LAB_008dcb33;
    if (((int)param_1 < 1) ||
       (uVar3 = *(uint *)((int)this + 0x44),
       *(int *)((int)this + 0x40) + param_1 <= *(uint *)((int)this + 0x44))) {
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + param_1;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
  }
  *(uint *)((int)this + 0x40) = uVar3;
LAB_008dcb4a: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_008dcb70 @ 0x008dcb70 (SporeApp(V2).c:770850) [vcall_this]
uint FUN_008dcb70(void *this, void *param_1, uint param_2)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (*(int *)((int)this + -4) == 0) {
    return 0xffffffff;
  }
  FUN_008dc510((int)this + -0x20);
  if (*(char *)((int)this + 0x48) == '\0') {
    uVar3 = 0xffffffff;
    if (*(int *)((int)this + -4) != 0) {
      uVar1 = *(uint *)((int)this + 0x40);
      if ((*(uint *)((int)this + 0x44) < uVar1 + param_2) ||
         (uVar3 = param_2, uVar1 + param_2 < uVar1)) {
        uVar3 = *(uint *)((int)this + 0x44) - uVar1;
      }
      if (uVar3 != 0) {
        bVar2 = FUN_008dc3f0((void *)((int)this + -0x20),param_1,uVar1,uVar3);
        if (!bVar2) {
          uVar3 = 0;
        }
      }
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + uVar3;
    }
    return uVar3;
  }
                    // WARNING: Could not recover jumptable at 0x008dcbdc. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*(int *)((int)this + 0xc) + 0x30))((void *)((int)this + 0xc));
  return uVar3;
}

// FUN_008dcbf0 @ 0x008dcbf0 (SporeApp(V2).c:770887) [ci_lift, frame, vcall_this]
void FUN_008dcbf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  WCHAR aWStack_210 [2];
#define auStack_208 GHIDRA_FARR(undefined1, [520], 0x208)
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x274) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x278) = 0;
  UNLOCK();
  aWStack_210[0] = L'찚';
  aWStack_210[1] = L'\x8d';
  iVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x10))((void *)(param_1 + 0x48));
  if (iVar1 != 0) {
    aWStack_210[0] = L'찧';
    aWStack_210[1] = L'\x8d';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x18))((void *)(param_1 + 0x48));
    aWStack_210[0] = L'Ą';
    aWStack_210[1] = L'\0';
    (**(code **)(*(int *)(param_1 + 0x48) + 0x44))((void *)(param_1 + 0x48), auStack_208);
    FUN_00931fd0(aWStack_210);
  }
  return;
}
#undef auStack_208

// FUN_008dcc80 @ 0x008dcc80 (SporeApp(V2).c:770917) [ci_lift, vcall_this]
undefined4 * FUN_008dcc80_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x2c);
  *(undefined ***)this = &PTR_FUN_01436900;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50(this_00);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x68);
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))((void *)(param_1 + 0x2c));
    FUN_0093bf70(this_00,iVar1,uVar2);
    (**(code **)(*this_00 + 0x28))((void *)(this_00), 0,0);
  }
  return this;
}

// FUN_008dcd70 @ 0x008dcd70 (SporeApp(V2).c:770964) [vcall_this]
undefined4 * FUN_008dcd70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01436900;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x3c))((void *)(*(int *)((int)this + 0x18)), this);
  }
  FUN_0093bde0((undefined4 *)((int)this + 0x2c));
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008dcdc0 @ 0x008dcdc0 (SporeApp(V2).c:770983) [ci_lift, vcall_this]
undefined4 * FUN_008dcdc0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_01436900;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50((int *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  *(undefined4 *)((int)this + 0x5c) = param_1[3];
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x68) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*(int *)((int)this + 0x2c) + 4))((void *)((int)this + 0x2c));
  if (*(short *)((int)this + 0x5c) != 0) {
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x58);
    *(undefined1 *)((int)this + 0x68) = 1;
    return this;
  }
  *(uint *)((int)this + 100) = *(uint *)((int)this + 0x54);
  if (*(uint *)((int)this + 0x54) < 0x201) {
    *(undefined1 *)((int)this + 0x68) = 1;
  }
  return this;
}

// FUN_008dcea0 @ 0x008dcea0 (SporeApp(V2).c:771029) [ci_lift, code_label, vcall_this]
undefined4 * FUN_008dcea0_ghidra(void *this, uint param_1, uint param_2, undefined4 *param_3, void *param_4)
{
  extern uint LAB_008dd048();
  extern uint LAB_008dd057();
  int *this_00;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a892;
  *(undefined4 *)((int)this + 0xc) = *param_3;
  *(undefined4 *)((int)this + 0x10) = param_3[1];
  *(undefined4 *)((int)this + 0x14) = param_3[2];
  *(void **)((int)this + 0x18) = param_4;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x24);
  *(undefined ***)this = &PTR_FUN_01436968;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  FUN_0093bd50(this_00);
  FUN_00931da0((int *)((int)this + 0x48),(LPCSTR)0x0);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  (**(code **)(*(int *)((int)this + 0x48) + 4))((void *)((int)this + 0x48));
  FUN_0093bb40(this_00,1,1.0);
  FUN_0093bb40(this_00,2,1.5);
  FUN_0093bb40(this_00,3,1024.0);
  if (param_2 == 0) {
    return this;
  }
  if (!((param_2 < 0x1e8481) || (*(char *)((int)this + 0x274) != '\0'))) {
    *(undefined1 *)((int)this + 0x274) = 1;
    uVar2 = FUN_008dc600((int)this);
    if ((char)uVar2 != '\0') {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
      pvVar4 = (void *)(**(code **)(*piVar3 + 8))((void *)(piVar3), 0x4000,"Resource/Raw",0);
      if (pvVar4 != (void *)0x0) {
        param_3 = (undefined4 *)param_1;
        cVar1 = '\x01';
        if (param_1 < param_2) {
          do {
            bVar6 = cVar1 == '\0';
            cVar1 = '\0';
            if (bVar6) goto LAB_008dd057;
            if (param_2 < param_3 + 0x1000) {
              sVar5 = param_2 - (int)param_3;
            }
            else {
              sVar5 = 0x4000;
            }
            bVar6 = FUN_008d9050(param_4,pvVar4,(int)param_3,sVar5);
            cVar1 = '\0';
            if (bVar6) {
              cVar1 = (**(code **)(*(int *)((int)this + 0x48) + 0x38))((void *)((int)this + 0x48), pvVar4,sVar5);
              param_3 = (undefined4 *)((int)param_3 + sVar5);
            }
          } while (param_3 < param_2);
          if (cVar1 != '\0') goto LAB_008dd048;
        }
        else {
    LAB_008dd048: ;
          (**(code **)(*(int *)((int)this + 0x48) + 0x28))((void *)((int)this + 0x48), 0,0);
        }
    LAB_008dd057: ;
        (**(code **)(*piVar3 + 0xc))((void *)(piVar3), pvVar4,0);
        if (cVar1 != '\0') {
          return this;
        }
      }
      FUN_008dc740((int)this);
    }
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
  cVar1 = FUN_0093be30(this_00,(void *)0x0,param_2,'\0',1,piVar3);
  if (cVar1 != '\0') {
    pvVar4 = (void *)FUN_0093ba70((int)this_00);
    FUN_008d9050(param_4,pvVar4,param_1,param_2);
  }
  return this;
}

// FUN_008dd1b0 @ 0x008dd1b0 (SporeApp(V2).c:771161)
int FUN_008dd1b0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_008dd1c0 @ 0x008dd1c0 (SporeApp(V2).c:771177) [vcall_this]
int FUN_008dd1c0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_008dd1f0 @ 0x008dd1f0 (SporeApp(V2).c:771203) [vcall_this]
undefined4 * FUN_008dd1f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01436968;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x3c))((void *)(*(int *)((int)this + 0x18)), this);
  }
  FUN_008dcbf0((int)this);
  EA_IO_FileStream_FileStream((undefined4 *)((int)this + 0x48));
  FUN_0093bde0((undefined4 *)((int)this + 0x24));
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008dd250 @ 0x008dd250 (SporeApp(V2).c:771224) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
char FUN_008dd250_ghidra(int *param_1, int *param_2, uint *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  int *this;
  uint3 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  uint *puVar9;
  char cVar10;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  uVar1 = (uint3)uStack_14;
  this = param_2;
  uStack_14 = (uint)(uint3)uStack_14;
  iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  puVar9 = param_3;
  if (((iVar4 == 0x2a43bd44) &&
      (iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1)), puVar9 = param_3, iVar4 == 0x2a43bd44)) &&
     (cVar2 = (**(code **)(*this + 0x34))((void *)(this), param_3,0,1,6,0,&piStack_10), cVar2 != '\0')) {
    piVar5 = FUN_009289f0(DAT_016c8b44,(uint)puStack_c,0);
    bVar3 = FUN_008d9170(this,puVar9,(uint)piVar5);
    if ((bVar3) && (cVar2 = FUN_008da920(param_1,puVar9), cVar2 != '\0')) {
      if (param_4 == '\0') {
        (**(code **)(*this + 0x40))((void *)(this), puVar9);
      }
      uStack_14 = CONCAT13(1,uVar1);
    }
    if (piVar5 != (int *)0x0) {
      FUN_009276c0(DAT_016c8b44,(int)piVar5);
    }
    if (GHIDRA_PART(uchar, uStack_14, 3) != '\0') {
      return GHIDRA_PART(uchar, uStack_14, 3);
    }
  }
  cVar10 = '\0';
  param_2 = (int *)0x0;
  cVar2 = (**(code **)(*this + 0x34))((void *)(this), puVar9,&param_2,1,6,1,0);
  if (cVar2 != '\0') {
    piVar5 = (int *)(**(code **)(*piStack_10 + 0x18))((void *)(piStack_10));
    uVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    piVar7 = FUN_009289f0(DAT_016c8b44,uVar6,0);
    uVar8 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), piVar7,uVar6);
    if (uVar6 == uVar8) {
      FUN_008ddb90(unaff_EBP,uStack_14,piVar7,uVar6,1);
    }
    if (piVar7 != (int *)0x0) {
      FUN_009276c0(DAT_016c8b44,(int)piVar7);
    }
    (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX));
    puVar9 = puStack_c;
  }
  piVar5 = piStack_10;
  if ((piStack_10 != (int *)0x0) && (piStack_10 = (int *)0x0, piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  if ((cVar10 != '\0') && (cStack_8 != '\0')) {
    (**(code **)(*this + 0x40))((void *)(this), puVar9);
  }
  if (piStack_10 != (int *)0x0) {
    (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
  }
  return cVar10;
}
#undef uStack_14
#undef piStack_10
#undef puStack_c
#undef cStack_8
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_008dd430 @ 0x008dd430 (SporeApp(V2).c:771306) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_008dd430_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe4;
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
  iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (iVar1 == 0x2a43bd44) {
    FUN_008d8770(param_1,&stack0xffffffe4);
  }
  else {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffe4,param_1);
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
  if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return unaff_EDI;
}

// FUN_008dd510 @ 0x008dd510 (SporeApp(V2).c:771332) [frame]
int FUN_008dd510(wchar_t *param_1)
{
  GHIDRA_FRAME(0x230);
  bool bVar1;
  DWORD DVar2;
  uint *_Dst;
  byte *pbVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
#define local_22c GHIDRA_FARR(undefined4, [139], 0x22c)
  
  FUN_00931da0(local_22c,(LPCSTR)0x0);
  EA_IO_FileStream_SetPath_931810(local_22c,param_1);
  bVar1 = EA_IO_FileStream_Open(local_22c,1,6,1,0);
  if (!bVar1) {
    EA_IO_FileStream_FileStream(local_22c);
    return -1;
  }
  DVar2 = FUN_00931b70((int)local_22c);
  _Dst = (uint *)DoAllocateBuckets_e68c90(0x201,"EASTL",0);
  memset(_Dst,0,0x200);
  *(undefined1 *)(_Dst + 0x80) = 0;
  pbVar3 = (byte *)DoAllocateBuckets_e68c90(0x11,"EASTL",0);
  pbVar3[0] = 0x7f;
  pbVar3[1] = 0x9d;
  pbVar3[2] = 0x88;
  pbVar3[3] = 0xec;
  pbVar3[4] = 0x8f;
  pbVar3[5] = 0x24;
  pbVar3[6] = 3;
  pbVar3[7] = 0x6c;
  pbVar3[8] = 0xc9;
  pbVar3[9] = 0xa6;
  pbVar3[10] = 0x31;
  pbVar3[0xb] = 0x56;
  pbVar3[0xc] = 0x5b;
  pbVar3[0xd] = 0xcf;
  pbVar3[0xe] = 0x77;
  pbVar3[0xf] = 0x20;
  pbVar3[0x10] = 0;
  *pbVar3 = ~*pbVar3;
  iVar8 = 0;
  uVar9 = 0;
  iVar10 = -1;
  bVar1 = false;
  if (DVar2 != 0) {
    uVar4 = (int)(pbVar3 + 0x10) - (int)pbVar3;
    do {
      DVar5 = Read_03fa70(local_22c,(LPVOID)((int)_Dst + iVar8),0x200 - iVar8);
      if ((uVar9 == 0) && (3 < DVar5)) {
        if ((*_Dst == 0xec889d7f) ||
           ((((iVar10 = (*_Dst & 0xff) - 0x7f, iVar10 == 0 &&
              (iVar10 = *(byte *)((int)_Dst + 1) - 0x9d, iVar10 == 0)) &&
             (iVar10 = *(byte *)((int)_Dst + 2) - 0x88, iVar10 == 0)) &&
            (iVar10 = *(byte *)((int)_Dst + 3) - 0xec, iVar10 == 0)))) {
          uVar6 = 0;
        }
        else {
          uVar6 = iVar10 >> 0x1f | 1;
        }
        bVar1 = uVar6 == 0;
      }
      if ((uVar4 < 0x201) &&
         ((puVar7 = (uint *)FUN_00609d90((char *)_Dst,(char *)(_Dst + 0x80),(char *)pbVar3,
                                         (char *)(pbVar3 + uVar4)), puVar7 != _Dst + 0x80 ||
          (uVar4 == 0)))) {
        uVar6 = (int)puVar7 - (int)_Dst;
      }
      else {
        uVar6 = 0xffffffff;
      }
      if (uVar6 != 0xffffffff) {
        if (DVar5 - 0x10 < uVar6) {
          iVar10 = -1;
        }
        else {
          iVar10 = uVar6 + 0x10 + uVar9;
        }
        goto LAB_008dd6fd;
      }
      memmove(_Dst,(void *)((int)_Dst + 0x1f1),0xf);
      uVar9 = uVar9 + 0x1f1;
      iVar8 = 0xf;
    } while (uVar9 < DVar2);
    iVar10 = -1;
  }
LAB_008dd6fd: ;
  FUN_00931a70((int)local_22c);
  if (iVar10 != -1) {
    FUN_00f47380((int)pbVar3);
    if (_Dst != (uint *)0x0) {
      FUN_00f47380((int)_Dst);
    }
    EA_IO_FileStream_FileStream(local_22c);
    return iVar10;
  }
  if (bVar1) {
    FUN_00f47380((int)pbVar3);
    if (_Dst != (uint *)0x0) {
      FUN_00f47380((int)_Dst);
    }
    EA_IO_FileStream_FileStream(local_22c);
    return 0;
  }
  FUN_00f47380((int)pbVar3);
  if (_Dst != (uint *)0x0) {
    FUN_00f47380((int)_Dst);
  }
  EA_IO_FileStream_FileStream(local_22c);
  return -1;
}
#undef local_22c

// FUN_008dd55a @ 0x008dd55a (SporeApp(V2).c:771451) [ci_lift, regvars, stackref]
int FUN_008dd55a_ghidra(int param_1)
{
  undefined4 stack0x00000034;
  uint *_Dst;
  byte *pbVar1;
  uint uVar2;
  DWORD DVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  DWORD DStack00000008;
  byte *pbStack0000001c;
  int iStack0000002c;
  
  DStack00000008 = FUN_00931b70(param_1);
  _Dst = (uint *)DoAllocateBuckets_e68c90(0x201,"EASTL",0);
  iStack0000002c = (int)_Dst + 0x201;
  memset(_Dst,0,0x200);
  *(undefined1 *)(_Dst + 0x80) = 0;
  pbVar1 = (byte *)DoAllocateBuckets_e68c90(0x11,"EASTL",0);
  pbVar1[0] = 0x7f;
  pbVar1[1] = 0x9d;
  pbVar1[2] = 0x88;
  pbVar1[3] = 0xec;
  pbVar1[4] = 0x8f;
  pbVar1[5] = 0x24;
  pbVar1[6] = 3;
  pbVar1[7] = 0x6c;
  pbStack0000001c = pbVar1 + 0x11;
  pbVar1[8] = 0xc9;
  pbVar1[9] = 0xa6;
  pbVar1[10] = 0x31;
  pbVar1[0xb] = 0x56;
  pbVar1[0xc] = 0x5b;
  pbVar1[0xd] = 0xcf;
  pbVar1[0xe] = 0x77;
  pbVar1[0xf] = 0x20;
  pbVar1[0x10] = 0;
  *pbVar1 = ~*pbVar1;
  iVar6 = 0;
  uVar7 = 0;
  iVar8 = -1;
  bVar9 = false;
  if (DStack00000008 != 0) {
    uVar2 = (int)(pbVar1 + 0x10) - (int)pbVar1;
    do {
      DVar3 = Read_03fa70(&stack0x00000034,(LPVOID)((int)_Dst + iVar6),0x200 - iVar6);
      if ((uVar7 == 0) && (3 < DVar3)) {
        if ((*_Dst == 0xec889d7f) ||
           ((((iVar8 = (*_Dst & 0xff) - 0x7f, iVar8 == 0 &&
              (iVar8 = *(byte *)((int)_Dst + 1) - 0x9d, iVar8 == 0)) &&
             (iVar8 = *(byte *)((int)_Dst + 2) - 0x88, iVar8 == 0)) &&
            (iVar8 = *(byte *)((int)_Dst + 3) - 0xec, iVar8 == 0)))) {
          uVar4 = 0;
        }
        else {
          uVar4 = iVar8 >> 0x1f | 1;
        }
        bVar9 = uVar4 == 0;
      }
      if ((uVar2 < 0x201) &&
         ((puVar5 = (uint *)FUN_00609d90((char *)_Dst,(char *)(_Dst + 0x80),(char *)pbVar1,
                                         (char *)(pbVar1 + uVar2)), puVar5 != _Dst + 0x80 ||
          (uVar2 == 0)))) {
        uVar4 = (int)puVar5 - (int)_Dst;
      }
      else {
        uVar4 = 0xffffffff;
      }
      if (uVar4 != 0xffffffff) {
        if (DVar3 - 0x10 < uVar4) {
          iVar8 = -1;
        }
        else {
          iVar8 = uVar4 + 0x10 + uVar7;
        }
        goto LAB_008dd6fd;
      }
      memmove(_Dst,(void *)((int)_Dst + 0x1f1),0xf);
      uVar7 = uVar7 + 0x1f1;
      iVar6 = 0xf;
    } while (uVar7 < DStack00000008);
    iVar8 = -1;
  }
LAB_008dd6fd: ;
  FUN_00931a70((int)&stack0x00000034);
  iVar6 = (int)pbStack0000001c - (int)pbVar1;
  if (iVar8 != -1) {
    if (1 < iVar6) {
      FUN_00f47380((int)pbVar1);
    }
    if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
    EA_IO_FileStream_FileStream((undefined4 *)&stack0x00000034);
    return iVar8;
  }
  if (!bVar9) {
    if (1 < iVar6) {
      FUN_00f47380((int)pbVar1);
    }
    if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
    EA_IO_FileStream_FileStream((undefined4 *)&stack0x00000034);
    return -1;
  }
  if (1 < iVar6) {
    FUN_00f47380((int)pbVar1);
  }
  if ((1 < iStack0000002c - (int)_Dst) && (_Dst != (uint *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  EA_IO_FileStream_FileStream((undefined4 *)&stack0x00000034);
  return 0;
}

// FUN_008dd7d0 @ 0x008dd7d0 (SporeApp(V2).c:771573)
uint FUN_008dd7d0(wint_t *param_1, int param_2)
{
  wint_t wVar1;
  uint uVar2;
  
  uVar2 = 0x811c9dc5;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    wVar1 = towlower(*param_1);
    uVar2 = uVar2 * 0x1000193 ^ (uint)wVar1;
    param_1 = param_1 + 1;
  }
  return uVar2;
}

// FUN_008dd820 @ 0x008dd820 (SporeApp(V2).c:771590)
wint_t * FUN_008dd820(wint_t *param_1, wint_t *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int iVar1;
  wint_t *pwVar2;
  int iVar3;
  
  pwVar2 = param_1;
  if (param_3 != '\0') {
    for (; pwVar2 != param_2; pwVar2 = pwVar2 + 1) {
      if (*pwVar2 == 0x5f) {
        param_1 = pwVar2 + 1;
      }
    }
  }
  if ((int)((int)param_2 - (int)param_1 & 0xfffffffeU) < 0x10) {
    return (wint_t *)0x0;
  }
  if ((*param_1 == 0x30) && ((param_1[1] == 0x78 || (param_1[1] == 0x58)))) {
    param_1 = param_1 + 2;
  }
  else {
    iVar3 = iswctype(*param_1,4);
    if (iVar3 == 0) {
      return (wint_t *)0x0;
    }
  }
  iVar3 = 0;
  pwVar2 = param_1;
  if (param_1 != param_2) {
    do {
      iVar1 = iswctype(*pwVar2,0x80);
      if (iVar1 == 0) {
        return (wint_t *)0x0;
      }
      pwVar2 = pwVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (pwVar2 != param_2);
    if ((iVar3 == 8) || ((iVar3 == 0x10 && (param_4 != '\0')))) {
      return param_1;
    }
  }
  return (wint_t *)0x0;
}

// FUN_008dd8d0 @ 0x008dd8d0 (SporeApp(V2).c:771637)
void FUN_008dd8d0(undefined *param_1, undefined *param_2)
{
  PTR_FUN_0154c464 = param_1;
  PTR_FUN_0154c468 = param_2;
  return;
}

// FUN_008dd8f0 @ 0x008dd8f0 (SporeApp(V2).c:771647) [regvars, vcall_this]
undefined4 FUN_008dd8f0(ulong *param_1, wchar_t *param_2, ulong param_3, ulong param_4, int *param_5, int param_6)
{
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *_Str;
  ulong uVar4;
  uint uVar5;
  wchar_t *pwVar6;
  int *piVar7;
  ulong *puVar8;
  void *this;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  
  pwVar6 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    return in_EAX & 0xffffff00;
  }
  param_1[1] = param_3;
  param_2 = (wchar_t *)0x0;
  pwVar2 = wcschr(pwVar6,L'.');
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = pwVar6;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar2 = pwVar6 + ((int)pwVar2 - (int)(pwVar6 + 1) >> 1);
  }
  else {
    param_2 = pwVar2 + 1;
  }
  iVar3 = (int)pwVar2 - (int)pwVar6 >> 1;
  pwVar9 = pwVar6;
  do {
    if (iVar3 == 0) {
      param_1[2] = param_4;
      pwVar9 = pwVar6;
      pwVar10 = pwVar6;
LAB_008dd97b: ;
      if (pwVar10 == pwVar2) {
        *param_1 = 0xffffffff;
      }
      else {
        _Str = (wchar_t *)FUN_008dd820((wint_t *)pwVar10,(wint_t *)pwVar2,'\x01','\x01');
        if (_Str == (wchar_t *)0x0) {
          uVar5 = FUN_008dd7d0((wint_t *)pwVar10,(int)pwVar2 - (int)pwVar10 >> 1);
          *param_1 = uVar5;
        }
        else {
          uVar4 = wcstoul(_Str,(wchar_t **)0x0,0x10);
          *param_1 = uVar4;
        }
      }
      if (pwVar6 != pwVar9) {
        pwVar2 = (wchar_t *)FUN_008dd820((wint_t *)pwVar6,(wint_t *)pwVar9,'\x01','\0');
        if (pwVar2 == (wchar_t *)0x0) {
          uVar5 = FUN_008dd7d0((wint_t *)pwVar6,(int)pwVar9 - (int)pwVar6 >> 1);
          param_1[2] = uVar5;
        }
        else {
          uVar4 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[2] = uVar4;
        }
      }
      puVar8 = param_1;
      if (((param_1[1] == 0) && (param_1[1] = 0xffffffff, param_2 != (wchar_t *)0x0)) &&
         (*param_2 != L'\0')) {
        pwVar6 = param_2;
        do {
          wVar1 = *pwVar6;
          pwVar6 = pwVar6 + 1;
        } while (wVar1 != L'\0');
        pwVar2 = (wchar_t *)
                 FUN_008dd820((wint_t *)param_2,
                              (wint_t *)(param_2 + ((int)pwVar6 - (int)(param_2 + 1) >> 1)),'\0',
                              '\0');
        if (pwVar2 != (wchar_t *)0x0) {
          uVar4 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[1] = uVar4;
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
        if ((((param_6 == 0) || (piVar7 = (int *)FUN_00422950(this,param_6), piVar7 == (int *)0x0))
            || (puVar8 = (ulong *)(**(code **)(*piVar7 + 0x5c))((void *)(piVar7), param_2),
               puVar8 == (ulong *)0xffffffff)) &&
           (((param_5 == (int *)0x0 && (param_5 = (int *)FUN_008de1a0(), param_5 == (int *)0x0)) ||
            (puVar8 = (ulong *)(**(code **)(*param_5 + 0x88))((void *)(param_5), param_2),
            puVar8 == (ulong *)0xffffffff)))) {
          puVar8 = (ulong *)FUN_008dd7d0((wint_t *)param_2,
                                         (int)(param_2 + ((int)pwVar6 - (int)(param_2 + 1) >> 1)) -
                                         (int)param_2 >> 1);
        }
        param_1[1] = (ulong)puVar8;
      }
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (*pwVar9 == L'!') {
      pwVar10 = pwVar9 + 1;
      param_1[2] = 0xffffffff;
      goto LAB_008dd97b;
    }
    pwVar9 = pwVar9 + 1;
    iVar3 = iVar3 + -1;
  } while( true );
}

// FUN_008ddc10 @ 0x008ddc10 (SporeApp(V2).c:771827) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_008ddc10_ghidra(undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x210);
  uint in_EAX;
  undefined4 uVar1;
  void *unaff_retaddr;
#define puStack_210 GHIDRA_FVAR(undefined1 *, 0x210)
#define auStack_208 GHIDRA_FARR(undefined1, [520], 0x208)
  
  if (param_3 != (int *)0x0) {
    puStack_210 = (undefined1 *)0x8ddc2b;
    in_EAX = (**(code **)(*param_3 + 0xc))((void *)(param_3));
    if (in_EAX == 0x34728492) {
      puStack_210 = auStack_208;
      in_EAX = (**(code **)(*param_3 + 100))((void *)(param_3), param_1);
      if ((char)in_EAX != '\0') {
        uVar1 = FUN_005c3d90(unaff_retaddr,(short *)&puStack_210);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_210
#undef auStack_208

// FUN_008ddc80 @ 0x008ddc80 (SporeApp(V2).c:771853) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008ddc80_ghidra(int param_1, undefined1 **param_2, int *param_3, int *param_4, short *param_5)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar6 = 0;
  if ((param_4 == (int *)0x0) || (iVar2 = (**(code **)(*param_4 + 0xc))((void *)(param_4)), iVar2 != 0x34728492)) {
    if ((param_3 == (int *)0x0) && (param_3 = (int *)FUN_008de1a0(), param_3 == (int *)0x0))
    goto LAB_008ddcd4;
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_3 + 0x8c);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 4);
    pcVar5 = *(code **)(*param_4 + 0x60);
  }
  iVar6 = (*pcVar5)(uVar8);
LAB_008ddcd4: ;
  puStack_20 = &_Src_01667bac;
  puStack_1c = (undefined2 *)&_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  if (iVar6 == 0) {
    pwVar7 = L"0x%08x!0x%08x.0x%08x";
  }
  else {
    pwVar7 = L"0x%08x!0x%08x.%ls";
  }
  FUN_0041e050(&puStack_20,pwVar7);
  if (param_5 == (short *)0x0) {
    if (&puStack_20 != param_2) {
      FUN_00423650(param_2,puStack_20,puStack_1c);
    }
  }
  else {
    sVar1 = *param_5;
    psVar3 = param_5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(param_2,param_5,param_5 + ((int)psVar3 - (int)param_5 >> 1));
    puVar4 = FUN_006309e0(aiStack_10,(short *)&DAT_013fe614,(int *)&puStack_20);
    FUN_00429580(param_2,(undefined2 *)*puVar4,(undefined2 *)puVar4[1]);
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  if ((2 < (int)((int)puStack_18 - (int)puStack_20 & 0xfffffffeU)) &&
     (puStack_20 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_20);
  }
  return;
}
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef aiStack_10
#undef iStack_8

// FUN_008ddde0 @ 0x008ddde0 (SporeApp(V2).c:771921) [frame]
uint FUN_008ddde0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar1 = FUN_0093a780(param_1,&local_4,1,param_2);
  if (cVar1 != '\0') {
    return local_4;
  }
  return 0xffffffff;
}
#undef local_4

// FUN_008dde10 @ 0x008dde10 (SporeApp(V2).c:771936)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_008dde10(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_01436a00;
  if (param_1[5] != 0) {
    FUN_009276c0(DAT_016c8b44,param_1[5]);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_008dde50 @ 0x008dde50 (SporeApp(V2).c:771949) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_008dde50(int *param_1, int param_2, char *param_3)
{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_1;
  
  piVar6 = param_1;
  local_1 = 0;
  uVar1 = local_1;
  local_1 = 0;
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && (param_2 != 0)) &&
     (piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1)), uVar2 = local_1, piVar3 != (int *)0x0)) {
    if (param_3 == (char *)0x0) {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
    }
    else {
      GHIDRA_PART(uchar, param_1, 0) = *param_3;
    }
    iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    uVar8 = iVar4 - (-(uint)((char)param_1 != '\0') & 4);
    puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
    *(undefined4 *)(param_2 + 8) = *puVar5;
    *(undefined4 *)(param_2 + 0xc) = puVar5[1];
    *(undefined4 *)(param_2 + 0x10) = puVar5[2];
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_009276c0(DAT_016c8b44,*(int *)(param_2 + 0x14));
    }
    piVar6 = FUN_009289f0(DAT_016c8b44,uVar8,0);
    *(int **)(param_2 + 0x14) = piVar6;
    local_1 = uVar1;
    if ((piVar6 != (int *)0x0) &&
       (((char)param_1 == '\0' || (uVar7 = FUN_008ddde0(piVar3,0), uVar7 != 0xffffffff)))) {
      uVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), *(undefined4 *)(param_2 + 0x14),uVar8);
      if (uVar7 == uVar8) {
        *(uint *)(param_2 + 0x18) = uVar7;
        local_1 = 1;
      }
      else {
        FUN_009276c0(DAT_016c8b44,*(int *)(param_2 + 0x14));
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    *(uint *)(param_2 + 0x18) = -(uint)(*(int *)(param_2 + 0x14) != 0) & uVar8;
    uVar2 = local_1;
  }
  return uVar2;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// EA_ResourceMan_FactoryBinary_WriteResource @ 0x008ddf70 (SporeApp(V2).c:772007) [vcall_this]
uint EA_ResourceMan_FactoryBinary_WriteResource(int param_1, int *param_2)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x38))
                        ((void *)(piVar1), *(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
      return uVar2;
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_008ddfb0 @ 0x008ddfb0 (SporeApp(V2).c:772026)
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined4 * FUN_008ddfb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_Reference_01436a00;
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_009276c0(DAT_016c8b44,*(int *)((int)this + 0x14));
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_008ddff0 @ 0x008ddff0 (SporeApp(V2).c:772042)
void FUN_008ddff0(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_Reference_01436a00;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// EASwizzleConstUint64 @ 0x008de020 (SporeApp(V2).c:772060)
undefined8 EASwizzleConstUint64(uint param_1, uint param_2)
{
  return CONCAT44((param_1 << 0x10 | ((param_1 & 0xff00) << 0x10 | param_1 & 0xff0000) >> 0x10) << 8
                  | param_1 >> 0x18,
                  (param_2 >> 0x10 | ((param_2 & 0xff0000) >> 0x10 | param_2 & 0xff00) << 0x10) >> 8
                  | param_2 << 0x18);
}

// FUN_008de0c0 @ 0x008de0c0 (SporeApp(V2).c:772071) [code_label]
uint FUN_008de0c0(wchar_t *param_1, ulong *param_2)
{
  extern uint LAB_008de192();
  wchar_t wVar1;
  wchar_t *pwVar2;
  ulong *puVar3;
  ulong uVar4;
  longlong lVar5;
  
  uVar4 = wcstoul(param_1,&param_1,0x10);
  puVar3 = param_2;
  param_2[1] = uVar4;
  if (*param_1 == L':') {
    uVar4 = wcstoul(param_1 + 1,&param_1,0x10);
    puVar3[2] = uVar4;
    if (*param_1 == L':') {
      lVar5 = FUN_0092d710((wint_t *)(param_1 + 1),&param_1,0x10);
      pwVar2 = param_1;
      uVar4 = (ulong)lVar5;
      if (*param_1 == L'\0') {
LAB_008de192: ;
        *puVar3 = uVar4;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      if (((*param_1 != L'\'') || ((int)((ulonglong)lVar5 >> 0x20) != 0)) ||
         (uVar4 = wcstoul(param_1 + 1,&param_1,0x10),
         ((int)param_1 - (int)pwVar2 & 0xfffffffeU) == 0x12)) {
        wVar1 = *param_1;
        param_1 = (wchar_t *)(uint)(ushort)wVar1;
        if ((wVar1 == L'\0') || (wVar1 == L' ')) goto LAB_008de192;
      }
      return (uint)param_1 & 0xffffff00;
    }
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_008de1a0 @ 0x008de1a0 (SporeApp(V2).c:772110)
undefined4 FUN_008de1a0(void)
{
  return DAT_01667aa0;
}

// FUN_008de1b0 @ 0x008de1b0 (SporeApp(V2).c:772118)
undefined4 FUN_008de1b0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01667aa0;
  DAT_01667aa0 = param_1;
  return uVar1;
}

// EA_ResourceMan_Manager_ChangeNotificationInfoCompare_operator @ 0x008de1e0 (SporeApp(V2).c:772130)
bool EA_ResourceMan_Manager_ChangeNotificationInfoCompare_operator(uint *param_1, uint *param_2)
{
  bool bVar1;
  
  if (param_1[3] != param_2[3]) {
    return (int)param_2[3] < (int)param_1[3];
  }
  bVar1 = *param_1 < *param_2;
  if ((*param_1 == *param_2) && (bVar1 = param_1[1] < param_2[1], param_1[1] == param_2[1])) {
    bVar1 = param_1[2] < param_2[2];
  }
  return bVar1;
}

// Init_083a40 @ 0x008de220 (SporeApp(V2).c:772147)
void Init_083a40(int param_1)
{
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

// FUN_008de280 @ 0x008de280 (SporeApp(V2).c:772158) [regvars, vcall_this]
uint FUN_008de280(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x9c);
  puVar1 = *(undefined4 **)((int)this + 0xa0);
  while( true ) {
    if (puVar2 == puVar1) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (**(code **)(*(int *)*puVar2 + 0x18))((void *)(*puVar2), param_1,param_2);
    if ((char)in_EAX != '\0') break;
    puVar2 = puVar2 + 2;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// sym_1_find_054890 @ 0x008de450 (SporeApp(V2).c:772180)
void sym_1_find_054890(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if (param_2[3] == puVar2[7]) {
        bVar5 = (uint)puVar2[4] < *param_2;
        if ((puVar2[4] == *param_2) &&
           (bVar5 = (uint)puVar2[5] < param_2[1], puVar2[5] == param_2[1])) {
          bVar5 = (uint)puVar2[6] < param_2[2];
        }
      }
      else {
        bVar5 = (int)param_2[3] < (int)puVar2[7];
      }
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (puVar4 != puVar1) {
    if (puVar4[7] == param_2[3]) {
      bVar5 = *param_2 < (uint)puVar4[4];
      if ((*param_2 == puVar4[4]) && (bVar5 = param_2[1] < (uint)puVar4[5], param_2[1] == puVar4[5])
         ) {
        bVar5 = param_2[2] < (uint)puVar4[6];
      }
    }
    else {
      bVar5 = (int)puVar4[7] < (int)param_2[3];
    }
    if (!bVar5) {
      *param_1 = (int)puVar4;
      return;
    }
  }
  *param_1 = (int)puVar1;
  return;
}

// sym_1_DoNukeSubtree_054e60 @ 0x008de4f0 (SporeApp(V2).c:772236) [vcall_this]
void sym_1_DoNukeSubtree_054e60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_054e60(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))((void *)(*(int *)((int)this + 0x18)), param_1,0x20);
    param_1 = puVar1;
  }
  return;
}

// FUN_008de530 @ 0x008de530 (SporeApp(V2).c:772252) [ci_lift, regvars, vcall_this]
void FUN_008de530_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % unaff_EBP) * 4);
        *(uint **)((int)_Dst + (uVar2 % unaff_EBP) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008de5e0 @ 0x008de5e0 (SporeApp(V2).c:772293) [ci_lift, regvars, vcall_this]
void FUN_008de5e0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % unaff_EBP) * 4);
        *(uint **)((int)_Dst + (uVar2 % unaff_EBP) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008de690 @ 0x008de690 (SporeApp(V2).c:772334) [ci_lift, regvars, vcall_this]
void FUN_008de690_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % unaff_EBP;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[7];
        puVar1[7] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008de740 @ 0x008de740 (SporeApp(V2).c:772375)
void FUN_008de740(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + uVar2 * 4);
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

// FUN_008de7f0 @ 0x008de7f0 (SporeApp(V2).c:772412) [vcall_this]
void FUN_008de7f0(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0xc);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008de840 @ 0x008de840 (SporeApp(V2).c:772437) [vcall_this]
int * FUN_008de840(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1[1] = param_2[1];
    }
    *param_1 = *param_1 + 8;
  }
  return param_1;
}

// int_0555a0 @ 0x008de890 (SporeApp(V2).c:772461) [vcall_this]
int * int_0555a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008de8e0 @ 0x008de8e0 (SporeApp(V2).c:772486) [code_label, reloc_const_lab]
undefined4 * FUN_008de8e0(void *this, uint param_1)
{
  extern uint LAB_0089ed40();
  extern uint LAB_008de1c0();
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  LOCK();
  *(undefined4 *)this = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  sym_0Mutex((void *)((int)this + 0x10),(char *)0x0,'\x01');
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_00926720((void *)((int)this + 0x54),0xc,0,200,(int *)0x0,0,((int)LAB_008de1c0),((int)LAB_0089ed40),param_1);
  return this;
}

// FUN_008de940 @ 0x008de940 (SporeApp(V2).c:772512) [code_label, vcall_this]
void FUN_008de940(void *this, int param_1, int param_2)
{
  extern uint LAB_008de99f();
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  do {
    if (*(int *)((int)this + 100) != 0) {
      puVar5 = *(undefined4 **)((int)this + 100);
      *(undefined4 *)((int)this + 100) = *puVar5;
      LOCK();
      *puVar5 = 0;
      UNLOCK();
      puVar5[1] = 0;
      puVar5[2] = 0;
      goto LAB_008de96e;
    }
    uVar3 = FUN_00926650((void *)((int)this + 0x54),(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  puVar5 = (undefined4 *)0x0;
LAB_008de96e: ;
  puVar5[1] = param_1;
  puVar5[2] = param_2;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01436ab8);
  puVar2 = *(undefined4 **)this;
  puVar1 = this;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[2] < param_2) goto LAB_008de99f;
    puVar1 = puVar4;
    puVar2 = (undefined4 *)*puVar4;
  }
  puVar4 = (undefined4 *)0x0;
LAB_008de99f: ;
  LOCK();
  *puVar5 = puVar4;
  UNLOCK();
  LOCK();
  *puVar1 = puVar5;
  UNLOCK();
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  return;
}

// FUN_008de9d0 @ 0x008de9d0 (SporeApp(V2).c:772563) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_008de9d0_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 *unaff_EBX;
  int *unaff_EDI;
  char unaff_retaddr;
  
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,param_2);
  if ((cVar2 == '\0') && (piVar4 = (int *)FUN_008d5d00(), piVar4 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1,&stack0xfffffff4);
    if (cVar3 != '\0') {
      cVar2 = '\x01';
      if (this != (void *)0x0) {
        *(int **)this = unaff_EDI;
        return '\x01';
      }
      if (param_2 != 0) {
        if (unaff_retaddr != '\0') {
          FUN_00922270((LPCRITICAL_SECTION)0x148);
        }
        iVar1 = *unaff_EDI;
        piVar4 = FUN_00a16f40((int *)&stack0xfffffff4);
        cVar2 = (**(code **)(iVar1 + 0x14))(piVar4);
        if (cVar2 != '\0') {
          *unaff_EBX = 0;
        }
        if (unaff_retaddr != '\0') {
          FUN_009221b0((void *)0x148,(uint *)&DAT_01436ab8);
        }
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return cVar2;
}

// FUN_008debf0 @ 0x008debf0 (SporeApp(V2).c:772607) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_008debf0_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (((param_2 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) &&
     (piVar4 = (int *)**(int **)((int)this + 0x2c), piVar4 != (int *)0x0)) {
    while (piVar4[1] != param_1) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    piVar4 = *(int **)((int)this + 0x14);
    if (piVar4 != (int *)((int)this + 0x10)) {
      do {
        iVar1 = param_2[1];
        for (iVar5 = *param_2; iVar5 != iVar1; iVar5 = iVar5 + 0xc) {
          iVar3 = (**(code **)(*(int *)this + 0x58))((void *)(this), iVar5);
          if (((iVar3 == 0) || (iVar3 == param_1)) &&
             ((piVar4[6] == 0 ||
              (cVar2 = (**(code **)(*(int *)piVar4[6] + 4))(iVar5), cVar2 != '\0')))) {
            (*(code *)piVar4[4])(param_1,iVar5,piVar4[5]);
          }
        }
        piVar4 = eastl_RBTreeIncrement(piVar4);
      } while (piVar4 != (int *)((int)this + 0x10));
    }
  }
  return;
}

// FUN_008decb0 @ 0x008decb0 (SporeApp(V2).c:772645) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_008decb0_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 2) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_1[3] + 0xc))(iVar2,(param_1[2] - iVar2 >> 3) * 8);
  }
  return;
}

// FUN_008ded00 @ 0x008ded00 (SporeApp(V2).c:772667) [ci_lift, frame, regvars, vcall_this]
void FUN_008ded00_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint unaff_EBP;
  char unaff_SI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0xc,0,*(undefined4 *)((int)this + 0x20));
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puStack_4;
        puVar5[1] = puStack_4[1];
      }
      puVar5[2] = 0;
      if (unaff_SI != '\0') {
        uVar6 = uVar2 % unaff_EBP;
        FUN_008de530(this,unaff_EBP);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *local_8 = puVar5;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef puStack_4

// EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0 @ 0x008dede0 (SporeApp(V2).c:772722) [vcall_this]
void EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
  }
  return;
}

// sym_4cSplitModelElement @ 0x008dee30 (SporeApp(V2).c:772752) [vcall_this]
int * sym_4cSplitModelElement(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)*param_1;
  puVar4 = *(undefined4 **)this;
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)this = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  return this;
}

// FUN_008dee90 @ 0x008dee90 (SporeApp(V2).c:772789) [ci_lift, regvars, vcall_this]
void FUN_008dee90_ghidra(void *this, undefined4 param_1, int param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  undefined4 *unaff_EBP;
  
  if ((param_4 == '\0') && (param_2 != (int)this + 4)) {
    bVar1 = EA_ResourceMan_Manager_ChangeNotificationInfoCompare_operator(param_3,(uint *)(param_2 + 0x10));
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_008deec5;
    }
  }
  iVar3 = 0;
LAB_008deec5: ;
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 8))
                            ((void *)(*(int *)((int)this + 0x18)), 0x20,0,*(undefined4 *)((int)this + 0x1c));
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    piVar2[5] = param_3[1];
    piVar2[6] = param_3[2];
    piVar2[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar2,unaff_EBX,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *unaff_EBP = piVar2;
  return;
}

// FUN_008def20 @ 0x008def20 (SporeApp(V2).c:772823) [vcall_this]
int * FUN_008def20(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_2;
  *(int **)((int)this + 0xc) = piVar1;
  uVar2 = param_2[1];
  *(undefined4 *)((int)this + 0x10) = uVar2;
  if (param_1 != 0) {
    iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1 * 8,0,uVar2);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar3;
    *(int *)((int)this + 8) = iVar3 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// int_056400 @ 0x008def80 (SporeApp(V2).c:772849) [vcall_this]
int int_056400(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// int_056460 @ 0x008defe0 (SporeApp(V2).c:772884) [vcall_this]
int * int_056460(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar3 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)*param_3;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      *param_3 = (int)puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008df050 @ 0x008df050 (SporeApp(V2).c:772928) [vcall_this]
int * FUN_008df050(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar3 = param_2 + -8;
    piVar4 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_008df7a0 @ 0x008df7a0 (SporeApp(V2).c:773301) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_008df7a0_ghidra(void *this, int *param_1, int param_2, undefined4 param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008df91f();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
#define local_12 GHIDRA_FVAR(char, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_11 = 0;
  local_12 = '\0';
  local_10 = (int *)0x0;
  if (param_4 == (int *)0x0) {
    param_4 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this), param_1);
  }
  FUN_00aea1b0((void *)((int)this + 0x54),&local_c,(uint *)(param_1 + 1));
  if (local_c == *(int *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4)) {
    if ((param_5 == (int *)0x0) &&
       (param_5 = (int *)(**(code **)(*(int *)this + 0x48))
                                   ((void *)(this), param_1[1],*(undefined4 *)(param_2 + 0xc)),
       param_5 == (int *)0x0)) goto LAB_008df91f;
    piVar4 = local_10;
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    local_12 = (**(code **)(*param_4 + 0x34))((void *)(param_4), param_1,&local_10,1,3,1,0);
    piVar3 = param_5;
  }
  else {
    iStack_8 = param_1[1];
    iStack_4 = param_1[2];
    piVar1 = *(int **)(local_c + 8);
    piVar4 = *(int **)(local_c + 4);
    local_c = *param_1;
    for (; piVar3 = param_5, piVar4 != piVar1; piVar4 = piVar4 + 1) {
      iStack_8 = *piVar4;
      if ((param_5 != (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*(int *)this + 0x48))
                                    ((void *)(this), iStack_8,*(undefined4 *)(param_2 + 0xc)), piVar3 != (int *)0x0)
         ) {
        piVar2 = local_10;
        if (local_10 != (int *)0x0) {
          local_10 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        local_12 = (**(code **)(*param_4 + 0x34))((void *)(param_4), &local_c,&local_10,1,3,1,0);
        if (local_12 != '\0') break;
      }
    }
  }
  if ((piVar3 != (int *)0x0) && (local_12 != '\0')) {
    local_11 = (**(code **)(*piVar3 + 0x24))
                         ((void *)(piVar3), local_10,param_2,param_3,*(undefined4 *)(param_2 + 0xc));
    (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
  }
LAB_008df91f: ;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))((void *)(local_10));
  }
  return local_11;
}
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef iStack_8
#undef iStack_4

// FUN_008df970 @ 0x008df970 (SporeApp(V2).c:773373) [frame]
undefined4 FUN_008df970(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  uVar1 = param_1;
  piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x78),local_8,&param_1);
  if (*piVar2 != *(int *)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80) * 4)) {
    return *(undefined4 *)(*piVar2 + 4);
  }
  return uVar1;
}
#undef local_8

// FUN_008dfb20 @ 0x008dfb20 (SporeApp(V2).c:773390) [frame, vcall_this]
int * FUN_008dfb20(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = (int *)FUN_00aea1b0((void *)((int)this + 0x30),local_8,&param_1);
  iVar1 = *piVar4;
  uVar5 = param_2;
  if (param_1 == param_2) {
    uVar5 = 0xffffffff;
  }
  if (iVar1 != *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4)) {
    puVar2 = *(undefined4 **)(iVar1 + 8);
    for (puVar6 = *(undefined4 **)(iVar1 + 4); puVar6 != puVar2; puVar6 = puVar6 + 2) {
      piVar4 = (int *)*puVar6;
      if ((uVar5 == 0xffffffff) ||
         (cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1,uVar5), cVar3 != '\0')) {
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}
#undef local_8

// FUN_008dfc60 @ 0x008dfc60 (SporeApp(V2).c:773422) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008dfc60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  LPCRITICAL_SECTION this;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x118);
  FUN_009221b0(this,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)(param_1 + 0xb0),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) * 4)) {
    uVar1 = *(undefined4 *)(local_8[0] + 4);
    FUN_00922270(this);
    return uVar1;
  }
  FUN_00922270(this);
  return 0;
}
#undef local_8

// FUN_008dfcd0 @ 0x008dfcd0 (SporeApp(V2).c:773443) [ci_lift, frame, unknown_ret]
undefined4 FUN_008dfcd0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x10,"EASTL",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
      }
      puVar3[3] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_008de740(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[3] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      param_1[1] = iVar2 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[3];
  }
  *param_1 = puVar3;
  param_1[1] = iVar1 + uVar4 * 4;
  *(undefined1 *)(param_1 + 2) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_008dfde0 @ 0x008dfde0 (SporeApp(V2).c:773494) [ci_lift]
undefined4 * FUN_008dfde0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      if (piVar2[7] == param_2[3]) {
        bVar4 = *param_2 < (uint)piVar2[4];
        if ((*param_2 == piVar2[4]) &&
           (bVar4 = param_2[1] < (uint)piVar2[5], param_2[1] == piVar2[5])) {
          bVar4 = param_2[2] < (uint)piVar2[6];
        }
      }
      else {
        bVar4 = piVar2[7] < (int)param_2[3];
      }
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_008dee90(this,&param_2,(int)piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (puVar1[3] == piVar3[7]) {
    bVar4 = (uint)piVar3[4] < *puVar1;
    if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[5] < puVar1[1], piVar3[5] == puVar1[1])) {
      bVar4 = (uint)piVar3[6] < puVar1[2];
    }
  }
  else {
    bVar4 = (int)puVar1[3] < piVar3[7];
  }
  if (!bVar4) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  FUN_008dee90(this,&param_2,(int)piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
