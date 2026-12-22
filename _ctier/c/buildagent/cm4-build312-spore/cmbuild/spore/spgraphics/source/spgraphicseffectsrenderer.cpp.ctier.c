/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005291f0 @ 0x005291f0 (SporeApp(V2).c:136414) [ci_lift, ramvar, unknown_ret]
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
undefined4 FUN_005291f0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  DAT_016f96a0 = param_2;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = *param_1;
  uRam016fa4f4 = param_1[1];
  uRam016fa4f8 = param_1[2];
  uRam016fa4fc = param_1[3];
  _DAT_016fa500 = param_1[4];
  uRam016fa504 = param_1[5];
  uRam016fa508 = param_1[6];
  uRam016fa50c = param_1[7];
  _DAT_016fa510 = param_1[8];
  uRam016fa514 = param_1[9];
  uRam016fa518 = param_1[10];
  uRam016fa51c = param_1[0xb];
  _DAT_016fa520 = param_1[0xc];
  uRam016fa524 = param_1[0xd];
  uRam016fa528 = param_1[0xe];
  uRam016fa52c = param_1[0xf];
  DAT_016f9528 = DAT_016f9528 | 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_006e7110 @ 0x006e7110 (SporeApp(V2).c:425912) [frame]
#undef DAT_016f9110
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
void FUN_006e7110(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = *(int **)(param_1 + 0xc);
  for (piVar4 = *(int **)(param_1 + 8); piVar4 != piVar1; piVar4 = piVar4 + 3) {
    FUN_00777bf0();
    this = *(void **)(piVar4[1] + 4);
    if ((*(byte *)((int)this + 8) & 1) != 0) {
      local_50 = *DAT_016fa380;
      uStack_4c = DAT_016fa380[1];
      uStack_48 = DAT_016fa380[2];
      uStack_44 = DAT_016fa380[3];
      local_40 = DAT_016fa380[4];
      uStack_3c = DAT_016fa380[5];
      uStack_38 = DAT_016fa380[6];
      uStack_34 = DAT_016fa380[7];
      local_30 = DAT_016fa380[8];
      uStack_2c = DAT_016fa380[9];
      uStack_28 = DAT_016fa380[10];
      uStack_24 = DAT_016fa380[0xb];
      local_20 = DAT_016fa380[0xc];
      uStack_1c = DAT_016fa380[0xd];
      uStack_18 = DAT_016fa380[0xe];
      uStack_14 = DAT_016fa380[0xf];
      D3D9SetTransform(this,&local_50,0);
    }
    if ((*(byte *)((int)this + 8) & 0x10) != 0) {
      local_5c = DAT_016f96ac;
      local_60 = DAT_016f96a8;
      local_58 = DAT_016f96b0;
      local_54 = DAT_016f96b4;
      rw_graphics_EmbeddedState_SetMaterialColor(this,&local_60);
    }
    SetVertexDescriptor(**(int **)(*piVar4 + 0x24));
    FUN_00777b50((int)this);
    FUN_011ee580(this);
    FUN_00777ae0(3,0,'\0');
    FUN_00777ae0(4,0,'\0');
    DAT_016f85a8 = *(undefined4 *)(*(int *)(*piVar4 + 8) + 0x14);
    iVar2 = **(int **)(*piVar4 + 0x24);
    if ((DAT_016f65a0 == 0) || (iVar3 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar2), iVar3 == 0)) {
      DAT_016f9110 = DAT_016f9110 | 0x100000;
    }
    DAT_016f65a0 = iVar2;
    rw_graphics_VertexDescriptor_D3D9Set(iVar2);
    if (piVar4[2] != 0) {
      FUN_007789d0(piVar4[2]);
    }
    FUN_011f9710((void *)*piVar4);
    if ((*(byte *)((int)this + 8) & 0x10) != 0) {
      rw_graphics_EmbeddedState_SetMaterialColor(this,(undefined4 *)&DAT_0140aef8);
    }
    FUN_00777c10();
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016f9110
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_006e7270 @ 0x006e7270 (SporeApp(V2).c:425997) [frame]
#undef DAT_016f9110
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
void FUN_006e7270(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  void *this_00;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = *(int **)((int)this + 0xc);
  for (piVar5 = *(int **)((int)this + 8); piVar5 != piVar1; piVar5 = piVar5 + 3) {
    FUN_00777bf0();
    this_00 = *(void **)(piVar5[1] + 4);
    if ((*(byte *)((int)this_00 + 8) & 1) != 0) {
      local_50 = *DAT_016fa380;
      uStack_4c = DAT_016fa380[1];
      uStack_48 = DAT_016fa380[2];
      uStack_44 = DAT_016fa380[3];
      local_40 = DAT_016fa380[4];
      uStack_3c = DAT_016fa380[5];
      uStack_38 = DAT_016fa380[6];
      uStack_34 = DAT_016fa380[7];
      local_30 = DAT_016fa380[8];
      uStack_2c = DAT_016fa380[9];
      uStack_28 = DAT_016fa380[10];
      uStack_24 = DAT_016fa380[0xb];
      local_20 = DAT_016fa380[0xc];
      uStack_1c = DAT_016fa380[0xd];
      uStack_18 = DAT_016fa380[0xe];
      uStack_14 = DAT_016fa380[0xf];
      D3D9SetTransform(this_00,&local_50,0);
    }
    if ((*(byte *)((int)this_00 + 8) & 0x10) != 0) {
      local_5c = DAT_016f96ac;
      local_60 = DAT_016f96a8;
      local_58 = DAT_016f96b0;
      local_54 = DAT_016f96b4;
      rw_graphics_EmbeddedState_SetMaterialColor(this_00,&local_60);
    }
    SetVertexDescriptor(**(int **)(*piVar5 + 0x24));
    FUN_00777b50((int)this_00);
    FUN_011ee580(this_00);
    FUN_00777b50((int)param_1);
    FUN_011ee580(param_1);
    pvVar2 = (void *)*piVar5;
    DAT_016f85a8 = *(undefined4 *)(*(int *)((int)pvVar2 + 8) + 0x14);
    iVar3 = **(int **)((int)pvVar2 + 0x24);
    if ((DAT_016f65a0 == 0) || (iVar4 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar3), iVar4 == 0)) {
      DAT_016f9110 = DAT_016f9110 | 0x100000;
    }
    DAT_016f65a0 = iVar3;
    rw_graphics_VertexDescriptor_D3D9Set(iVar3);
    FUN_011f9710(pvVar2);
    if ((*(byte *)((int)this_00 + 8) & 0x10) != 0) {
      rw_graphics_EmbeddedState_SetMaterialColor(this_00,(undefined4 *)&DAT_0140aef8);
    }
    FUN_00777c10();
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016f9110
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_006e73d0 @ 0x006e73d0 (SporeApp(V2).c:426081) [ci_lift]
void FUN_006e73d0_ghidra(void *this, byte *param_1)
{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  pbVar1 = param_1;
  if (*param_1 != 0) {
    do {
      FUN_006e7270(this,*(void **)(pbVar1 + 4));
      iVar2 = iVar2 + 1;
      pbVar1 = pbVar1 + 4;
    } while (iVar2 < (int)(uint)*param_1);
  }
  return;
}

// FUN_006e7410 @ 0x006e7410 (SporeApp(V2).c:426101) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006e7410_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x6c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x6c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006e8810 @ 0x006e8810 (SporeApp(V2).c:426674) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006e8810_ghidra(void *this, uint param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xd8);
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff74;
  undefined4 stack0xffffff78;
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  void *this_00;
  code *pcVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  void *in_stack_ffffff14;
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define puStack_c4 GHIDRA_FVAR(undefined1 *, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
  
  piVar3 = (int *)SP_Renderer();
  local_60 = (float)FUN_0067ddb0();
  if (((*(int *)((int)this + 0x35c) == 0) ||
      (uVar4 = FUN_006f4170(*(int *)((int)this + 0x35c)), (char)uVar4 != '\0')) ||
     ((param_1 & 0x20) == 0)) {
    if (*(void **)((int)this + 0x360) == (void *)0x0) {
      return;
    }
    if ((param_1 & 8) == 0) {
      return;
    }
    FUN_00776a60(*(void **)((int)this + 0x360),param_1,param_2,param_3);
    return;
  }
  uVar5 = FUN_006f41e0(*(void **)((int)this + 0x35c),(float *)*param_2);
  if (uVar5 == 0) {
    return;
  }
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_40 = uVar5;
  if (((*(int *)((int)this + 0x360) != 0) && ((param_1 & 8) != 0)) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x104))((void *)(*(int *)((int)this + 0x25c))), cVar1 == '\0')) {
    uStack_98 = 0x6e88d5;
    FUN_00776a60(*(void **)((int)this + 0x360),param_1,&local_40,param_3);
  }
  cVar1 = FUN_006f3fe0(*(int *)((int)this + 0x35c));
  if (cVar1 != '\0') {
    uStack_98 = 0x15;
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    uStack_b0 = 0x6e8916;
    FUN_00777ae0(0x223,0,'\x01');
    FUN_006f3f20(*(void **)((int)this + 0x35c),(float *)*param_2);
    fVar10 = FUN_006f3ff0(*(int *)((int)this + 0x35c));
    fStack_64 = (float)fVar10;
    fVar10 = SP_cSPEditorVerbIcon_GetAspectRatio(*(int *)((int)this + 0x35c));
    fStack_5c = (float)fVar10;
    fVar10 = FUN_006f4000(*(int *)((int)this + 0x35c));
    local_60 = (float)fVar10;
    uStack_b0 = 0x6e897f;
    FUN_00777ae0(0x231,(int)&fStack_64,'\0');
    uStack_b0 = 8;
    uStack_b4 = 8;
    uStack_b8 = param_3;
    uStack_bc = 0x6e899c;
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    uStack_bc = 0x1000000;
    uStack_c0 = 1;
    puStack_c4 = &stack0xffffff74;
    uStack_c8 = 10;
    uStack_cc = 10;
    uStack_d0 = param_3;
    uStack_d4 = 0x6e89b6;
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    uStack_d4 = 0x1000000;
    piStack_d8 = (int *)&DAT_00000001;
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,0xc,0xf);
    (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,0x12,0x12,&uStack_bc,1,0x1000000);
    FUN_00777ae0(0x231,0,'\0');
    FUN_00777ae0(0x223,(int)&stack0xffffff5c,'\x01');
    goto LAB_006e8d18;
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x104))((void *)(*(int *)((int)this + 0x25c)));
  if (cVar1 == '\0') {
    uVar4 = 4;
LAB_006e8d0e: ;
    puVar12 = &uStack_b8;
    uVar13 = 0;
    pcVar9 = *(code **)(*piVar3 + 0x40);
  }
  else {
    uStack_d4 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    iVar6 = (**(code **)(**(int **)((int)this + 0x25c) + 0x10c))((void *)(*(int *)((int)this + 0x25c)));
    fVar10 = FUN_006a2710((int)DAT_015fd918,3.460575e-35);
    iVar7 = FUN_006a2660(DAT_015fd918,0x628708c);
    bVar2 = FUN_006a25a0(DAT_015fd918,0x6395f06);
    iVar14 = (uint)bVar2 << 0x10;
    bVar2 = FUN_006a25a0(DAT_015fd918,0x6395efa);
    uVar15 = CONCAT13(bVar2,(int3)iVar14);
    if ((*(int *)((int)this + 0x360) == 0) ||
       (uVar15 = CONCAT22((short)(uVar15 >> 0x10),0x100), (uVar5 & 8) == 0)) {
      uVar15 = uVar15 & 0xffff0000;
    }
    if (iVar7 == 3) {
      piVar8 = (int *)FUN_0067dd40();
      uVar4 = 0;
LAB_006e8ae1: ;
      (**(code **)(*piVar8 + 0xa8))((void *)(piVar8), uVar4,&uStack_d4,0);
    }
    else if (iVar7 == 2) {
      piVar8 = (int *)FUN_0067dd40();
      uVar4 = 3;
      goto LAB_006e8ae1;
    }
    puStack_c4 = (undefined1 *)0xffffffff;
    uStack_c0 = 0xffffffff;
    FUN_006f4190(*(void **)((int)this + 0x35c),&puStack_c4);
    FUN_007c50b0(*(void **)((int)this + 0x254),(float *)*param_2,'\0','\0');
    FUN_007c4be0(*(void **)((int)this + 0x254),&uStack_d4);
    FUN_007c3c50(*(void **)((int)this + 0x254),7);
    uStack_98 = *(undefined4 *)((int)this + 0x254);
    this_00 = (void *)FUN_006f3fb0(*(void **)((int)this + 0x35c),(float *)*param_2);
    FUN_007c4be0(this_00,&uStack_d4);
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x25c) + 0xf8))((void *)(*(int *)((int)this + 0x25c)));
    FUN_007c4ba0(this_00,(float)(fVar11 - (float10)(float)fVar10));
    if ((char)(uVar15 >> 0x10) != '\0') {
      if ((char)(uVar15 >> 8) != '\0') {
        FUN_00776a60(*(void **)((int)this + 0x360),uVar5,&uStack_98,param_3);
      }
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,4,7,&uStack_98,1,0);
      if (iVar6 == 0) {
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,8,8,&stack0xffffff58,1,0x4000000);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,10,10,&uStack_c0,1,0x4000000);
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_3,0xc,0x15,&piStack_d8,1,0x4000000);
      }
      if (0 < iVar7) {
        (**(code **)(*piStack_d8 + 0x5c))((void *)(piStack_d8), &uStack_d4,&puStack_c4,param_3,0);
      }
    }
    if (((char)(uVar15 >> 0x18) == '\0') || (iVar6 != 0)) {
      if (iVar6 != 1) goto LAB_006e8d18;
      uVar4 = 8;
      goto LAB_006e8d0e;
    }
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x25c) + 0xf8))((void *)(*(int *)((int)this + 0x25c)));
    FUN_007c4bc0(in_stack_ffffff14,(float)(fVar11 + (float10)(float)fVar10));
    FUN_007c3c50(in_stack_ffffff14,6);
    uVar13 = 0x2000000;
    puVar12 = (undefined4 *)&stack0xffffff78;
    pcVar9 = *(code **)(*piVar3 + 0x40);
    uVar4 = 8;
  }
  (*pcVar9)((void *)(piVar3), param_3,uVar4,0x15,puVar12,1,uVar13);
LAB_006e8d18: ;
  if (*(char *)((int)this + 0x368) != '\0') {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0x16,2);
  }
  return;
}
#undef piStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef puStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_98
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006e8e40 @ 0x006e8e40 (SporeApp(V2).c:426858)
#undef DAT_015ddc84
#define DAT_015ddc84 (*(undefined * *)GIMG(0x15ddc84))
void FUN_006e8e40(void *this, undefined4 param_1, undefined4 param_2)
{
  switch(param_2) {
  case 0: ;
    FUN_007a4420(DAT_015ddc84,param_1,3,2,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  default: ;
    *(undefined4 *)((int)this + 4) = 0;
    return;
  case 2: ;
    FUN_007a4420(DAT_015ddc84,param_1,3,6,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  case 3: ;
    FUN_007a4420(DAT_015ddc84,param_1,3,7,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  case 4: ;
    FUN_007a4420(DAT_015ddc84,param_1,3,8,0);
    *(undefined4 *)((int)this + 4) = 4;
    return;
  }
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_006e8f90 @ 0x006e8f90 (SporeApp(V2).c:426886) [frame, vcall_this]
void FUN_006e8f90(void *this, double param_1_, double param_2_, double param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  byte param_4 = (byte)param_4_;
  int iVar1;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int **)((int)this + 0xc) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc))), iVar1 == 0)) {
    if (0.0 < param_1) {
      FUN_007c5350(*(void **)((int)this + 4),param_1 * 360.0);
    }
    if (0.0 < param_2) {
      FUN_007c4ba0(*(void **)((int)this + 4),param_2);
    }
    if (param_3 <= 0.0) {
      return;
    }
    FUN_007c4bc0(*(void **)((int)this + 4),param_3);
    return;
  }
  fStack_8 = param_2;
  fStack_c = param_1;
  fStack_4 = param_3;
  if ((param_4 & 0x10) != 0) {
    if (0.0 < param_1) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d352,&fStack_c);
    }
    if (0.0 < param_2) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d372,&fStack_8);
    }
    if (param_3 <= 0.0) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d375,&fStack_4);
    return;
  }
  if (0.0 < param_1) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d174,&fStack_c);
  }
  if (0.0 < param_2) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d1aa,&fStack_8);
  }
  if (param_3 <= 0.0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x109d1af,&fStack_4);
  return;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_006ea030 @ 0x006ea030 (SporeApp(V2).c:427580) [frame, ramvar, vcall_this]
#undef DAT_01533c74
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_006ea030(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  piVar1 = (int *)FUN_0067dd70();
  uVar2 = EA_Hash_FNV1_String8((byte *)"GenericStatic",0x811c9dc5,1);
  iVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar2);
  uVar4 = FUN_007c4fd0((void *)*param_2);
  if ((char)uVar4 != '\0') {
    FUN_00777bf0();
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    iVar6 = 0;
    _DAT_016fa4f0 = 0x3f800000;
    uRam016fa4f4 = 0;
    uRam016fa4f8 = 0;
    uRam016fa4fc = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    _DAT_016fa500 = 0;
    uRam016fa504 = 0x3f800000;
    uRam016fa508 = 0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0;
    uRam016fa514 = 0;
    uRam016fa518 = 0x3f800000;
    uRam016fa51c = 0;
    iVar7 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x48);
        if ((*(byte *)(iVar5 + 0x12) & 4) == 0) {
          FUN_006e6ee0((undefined4 *)(iVar5 + 0x30),iVar3,DAT_01533c98,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x48);
        if ((*(byte *)(iVar5 + 0x12) & 4) != 0) {
          FUN_006e6ee0((undefined4 *)(iVar5 + 0x30),iVar3,DAT_01533c9c,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x188) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x174);
        if ((*(byte *)(iVar5 + 0x12) & 4) == 0) {
          fStack_18 = *(float *)(iVar5 + 0x40);
          fStack_2c = *(float *)(iVar5 + 0x2c);
          fStack_28 = *(float *)(iVar5 + 0x30);
          fStack_24 = *(float *)(iVar5 + 0x34);
          fStack_20 = *(float *)(iVar5 + 0x38);
          fStack_1c = *(float *)(iVar5 + 0x3c);
          fVar8 = *(float *)(*(int *)(iVar5 + 0x28) + 0x68) * *(float *)(iVar5 + 0x44);
          if ((fStack_2c != DAT_01533c74) && (fStack_2c != -DAT_01533c74)) {
            fStack_2c = fStack_2c - fVar8;
            fStack_28 = fStack_28 - fVar8;
            fStack_24 = fStack_24 - fVar8;
            fStack_20 = fStack_20 + fVar8;
            fStack_1c = fStack_1c + fVar8;
            fStack_18 = fStack_18 + fVar8;
          }
          FUN_006e6ee0(&fStack_2c,iVar3,DAT_01533c98,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x188) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x174);
        if ((*(byte *)(iVar5 + 0x12) & 4) != 0) {
          fStack_18 = *(float *)(iVar5 + 0x40);
          fStack_2c = *(float *)(iVar5 + 0x2c);
          fStack_28 = *(float *)(iVar5 + 0x30);
          fStack_24 = *(float *)(iVar5 + 0x34);
          fStack_20 = *(float *)(iVar5 + 0x38);
          fStack_1c = *(float *)(iVar5 + 0x3c);
          fVar8 = *(float *)(*(int *)(iVar5 + 0x28) + 0x68) * *(float *)(iVar5 + 0x44);
          if ((fStack_2c != DAT_01533c74) && (fStack_2c != -DAT_01533c74)) {
            fStack_2c = fStack_2c - fVar8;
            fStack_28 = fStack_28 - fVar8;
            fStack_24 = fStack_24 - fVar8;
            fStack_20 = fStack_20 + fVar8;
            fStack_1c = fStack_1c + fVar8;
            fStack_18 = fStack_18 + fVar8;
          }
          FUN_006e6ee0(&fStack_2c,iVar3,DAT_01533ca0,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68;
    if (0 < iVar6) {
      iVar7 = 0;
      do {
        piVar1 = (int *)(*(int *)((int)this + 0x1b8) + iVar7);
        if (((char)piVar1[0x14] != '\0') && (*piVar1 != 0)) {
          iVar5 = *(int *)(*(int *)((int)this + 0x1b8) + iVar7);
          fStack_2c = *(float *)(iVar5 + 0x50);
          fStack_28 = *(float *)(iVar5 + 0x54);
          fStack_24 = *(float *)(iVar5 + 0x58);
          fStack_20 = *(float *)(iVar5 + 0x5c);
          fStack_1c = *(float *)(iVar5 + 0x60);
          fStack_18 = *(float *)(iVar5 + 100);
          FUN_006e95a0(&fStack_2c,(byte *)(*(int *)((int)this + 0x1b8) + iVar7 + 0x18));
          FUN_006e6ee0(&fStack_2c,iVar3,DAT_01533ca4,param_3);
        }
        iVar7 = iVar7 + 0x68;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_00777c10();
    FUN_007c3c10();
  }
  return;
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef DAT_01533c74
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_006ea470 @ 0x006ea470 (SporeApp(V2).c:427729) [code_label, frame, global_type_by_use, vcall_this]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_006ea470(void *this, int param_1, uint param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_006ea5bd();
  extern uint LAB_006ea8b6();
  byte bVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
#define local_5e GHIDRA_FVAR(char, 0x5e)
#define local_5d GHIDRA_FVAR(byte, 0x5d)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4c = 0;
  local_48 = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_5d = 0;
  bVar3 = 0;
  local_5e = '\0';
  *(undefined4 *)((int)this + 0x168) = 0xffffffff;
  if ((param_2 & 0x20000) != 0) {
    bVar3 = 8;
  }
  if ((param_2 & 0x40000) != 0) {
    bVar3 = bVar3 | 0x40;
  }
  uVar4 = FUN_007c4fd0(param_4);
  if ((char)uVar4 != '\0') {
    FUN_00777bf0();
    FUN_006ddde0(3,2);
    iVar10 = *(int *)((int)this + (param_1 * 5 + 0x41) * 4);
    piVar8 = (int *)((int)this + param_1 * 0x14 + 0x108);
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0x3f800000;
    local_3c = piVar8;
    if (iVar10 != *piVar8) {
      do {
        piVar2 = *(int **)(iVar10 + 4);
        bVar11 = (*(byte *)((int)piVar2 + 0x12) & bVar3) == bVar3;
        if ((*(byte *)((int)piVar2 + 0x12) & 0x10) == 0) {
          if (bVar11) {
            local_38 = piVar2[0xf];
            local_34 = piVar2[0x10];
            local_30 = piVar2[0x11];
            local_2c = (float)piVar2[0xc];
            local_28 = piVar2[0xd];
            local_24 = piVar2[0xe];
            uVar5 = FUN_00700120((void *)((int)this + 0x260),&local_2c,&local_38,0x200);
            if ((uVar5 & 0x40) == 0) goto LAB_006ea5bd;
          }
        }
        else if (bVar11) {
LAB_006ea5bd: ;
          if (*piVar2 != 0) {
            bVar1 = *(byte *)((int)piVar2 + 0x12);
            bVar7 = bVar1 >> 2 & 1;
            if (((((local_5e != '\0') || (local_54 != piVar2[0x17])) || (local_50 != piVar2[0x18]))
                || ((local_4c != piVar2[10] || (local_48 != piVar2[0xb])))) ||
               ((*(uint *)((int)this + 0x168) != (uint)*(byte *)(piVar2 + 4) ||
                ((local_58 != piVar2[0x1a] || (local_5d != bVar7)))))) {
              FUN_006ddef0(param_3);
              if (local_5e != '\0') {
                FUN_00777c10();
              }
              FUN_00777c10();
              *(uint *)((int)this + 0x168) = (uint)*(byte *)(piVar2 + 4);
              local_58 = piVar2[0x1a];
              local_54 = piVar2[0x17];
              local_50 = piVar2[0x18];
              local_4c = piVar2[10];
              local_48 = piVar2[0xb];
              FUN_00777bf0();
              FUN_00777b50(*(int *)(local_54 + 4));
              if ((bVar1 & 3) != 0) {
                FUN_00777ae0(0x223,0,'\x01');
              }
              FUN_011ee580(*(void **)(local_54 + 4));
              if ((int *)piVar2[10] != (int *)0x0) {
                FUN_011f1280(0,*(int *)piVar2[10]);
                DAT_016f8b00 = DAT_016f8b00 | 1;
              }
              if ((int *)piVar2[0xb] != (int *)0x0) {
                FUN_011f1280(1,*(int *)piVar2[0xb]);
                DAT_016f8b00 = DAT_016f8b00 | 2;
              }
              if (piVar2[0x18] != 0) {
                FUN_007789d0(piVar2[0x18]);
              }
              GetPair((uint)*(byte *)(piVar2 + 4),&local_40,&local_44);
              FUN_006ddde0(local_40,local_44);
              local_5d = bVar7;
            }
            FUN_00777bf0();
            if ((int *)piVar2[0x1a] != (int *)0x0) {
              FUN_00777ae0(0x219,*(int *)piVar2[0x1a],'\0');
            }
            if (piVar2[0x19] != 0) {
              FUN_00777ae0(0x206,piVar2[0x19],'\0');
            }
            if ((*(byte *)((int)piVar2 + 0x12) & 3) != 3) {
              local_20 = ((float)piVar2[0xf] + (float)piVar2[0xc]) * 0.5;
              local_1c = ((float)piVar2[0x10] + (float)piVar2[0xd]) * 0.5;
              local_18 = ((float)piVar2[0x11] + (float)piVar2[0xe]) * 0.5;
              FUN_00777ae0(0x226,(int)&local_20,'\x01');
            }
            if (bVar7 == 0) {
              (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2), (int)this + 4);
            }
            else {
              if (piVar2[0x1b] == 0) {
                FUN_006e8e40((void *)((int)this + 0x16c),0,*(undefined4 *)((int)this + 0x168));
                (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2), (void *)((int)this + 0x16c));
                piVar8 = (int *)piVar2[0x1b];
                if (piVar8 != (int *)0x0) {
                  piVar2[0x1b] = 0;
                  (**(code **)(*piVar8 + 8))((void *)(piVar8));
                }
                piVar8 = DAT_015ddc84;
                FUN_007a4710(*DAT_015ddc84);
                piVar2[0x1b] = *piVar8;
                *piVar8 = 0;
                if (piVar2[0x1b] == 0) goto LAB_006ea8b6;
              }
              local_10 = (float)piVar2[0x13];
              local_c = piVar2[0x14];
              local_8 = piVar2[0x15];
              local_4 = piVar2[0x16];
              SetActiveColor(&local_10);
              DAT_016f9110 = DAT_016f9110 | 0x10;
              FUN_007a3e60((void *)piVar2[0x1b],param_3,(void *)0x0);
              pbVar6 = (byte *)piVar2[0x17];
              if ((pbVar6 != (byte *)0x0) && (iVar9 = 1, 1 < *pbVar6)) {
                do {
                  FUN_011ee580(*(void **)(pbVar6 + iVar9 * 4 + 4));
                  FUN_007a3e60((void *)piVar2[0x1b],param_3,(void *)0x0);
                  pbVar6 = (byte *)piVar2[0x17];
                  iVar9 = iVar9 + 1;
                } while (iVar9 < (int)(uint)*pbVar6);
              }
              SetActiveColor((float *)&DAT_0140afc4);
              DAT_016f9110 = DAT_016f9110 | 0x10;
            }
LAB_006ea8b6: ;
            uVar4 = FUN_00777c90();
            local_5e = (char)uVar4;
            if (local_5e == '\0') {
              FUN_00777c10();
            }
            *(int *)((int)this + 0x370) = *(int *)((int)this + 0x370) + 1;
            piVar8 = local_3c;
          }
        }
        iVar10 = iVar10 + 8;
      } while (iVar10 != *piVar8);
    }
    FUN_006ddef0(param_3);
    if (local_5e != '\0') {
      FUN_00777c10();
    }
    FUN_00777c10();
    FUN_007c3c10();
  }
  return;
}
#undef local_5e
#undef local_5d
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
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
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_006eae40 @ 0x006eae40 (SporeApp(V2).c:428203) [ci_lift, frame, regvars, vcall_this_explicit]
#undef DAT_015fd918
#undef DAT_01618d10
#undef DAT_016f9244
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
undefined4 FUN_006eae40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x128);
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  byte bVar12;
  undefined4 unaff_EBX;
  int iVar13;
  float *pfVar14;
  int iVar15;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FARR(float, [3], 0xec)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar13 = 0;
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_011f1340(0x60005);
    DAT_016fa38c = DAT_016fa38c | 0x60100;
    _DAT_016f921c = 1;
    DAT_016f9244 = 5;
    _DAT_016f9240 = 0;
    if ((*(int *)(param_1 + 0x14c) == 0) || (*(int *)(param_1 + 0x15c) < *(int *)(param_1 + 0x158)))
    {
      iVar10 = *(int *)(param_1 + 0x1a8);
      fStack_f4 = *(float *)(iVar10 + 0x5c);
      local_f0 = *(float *)(iVar10 + 0x60);
      local_ec[0] = *(float *)(iVar10 + 100);
      local_100 = *(float *)(iVar10 + 0x50);
      fStack_fc = *(float *)(iVar10 + 0x54);
      fStack_f8 = *(float *)(iVar10 + 0x58);
      local_110 = -*(float *)(iVar10 + 0x50);
      fStack_10c = -*(float *)(iVar10 + 0x54);
      fStack_108 = -*(float *)(iVar10 + 0x58);
      pfVar14 = local_ec;
      if (*(int *)(param_1 + 0x1ac) == 0) {
        if (local_ec[0] <= fStack_108) {
          pfVar14 = &fStack_108;
        }
        pfVar11 = &local_f0;
        if (local_f0 <= fStack_10c) {
          pfVar11 = &fStack_10c;
        }
        pfVar9 = &fStack_f4;
        if (fStack_f4 <= local_110) {
          pfVar9 = &local_110;
        }
        local_120 = *pfVar9;
        fStack_11c = *pfVar11;
        fStack_118 = *pfVar14;
        local_124 = *(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0xe0);
        if (0 < *(int *)(param_1 + 0x15c)) {
          iVar15 = 0;
          iVar10 = DAT_01618d10;
          do {
            if (local_124 < *(float *)(iVar15 + 0x5c + iVar10)) {
              fVar7 = *(float *)(iVar15 + 0x10 + iVar10);
              local_e0 = *(float *)(iVar15 + 0x40 + iVar10);
              fVar2 = *(float *)(iVar15 + 0x14 + iVar10);
              fStack_dc = *(float *)(iVar15 + 0x44 + iVar10);
              fVar3 = *(float *)(iVar15 + 0x18 + iVar10);
              fStack_c8 = *(float *)(iVar15 + 0x48 + iVar10);
              fVar7 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
              local_110 = local_e0 - local_120 * fVar7;
              fStack_10c = fStack_dc - fStack_11c * fVar7;
              fStack_108 = fStack_c8 - fStack_118 * fVar7;
              fStack_d8 = fStack_118 * fVar7 + fStack_c8;
              local_e0 = local_120 * fVar7 + local_e0;
              fStack_dc = fStack_11c * fVar7 + fStack_dc;
              uVar8 = FUN_00700120((void *)(param_1 + 600),&local_110,&local_e0,0x200);
              iVar10 = DAT_01618d10;
              if ((uVar8 & 0x40) == 0) {
                FUN_005291f0((undefined4 *)(iVar15 + 0x10 + DAT_01618d10),2);
                DAT_016f9528 = DAT_016f9528 | 0x10;
                DAT_016f96a8 = *(undefined4 *)(iVar15 + 0x50 + DAT_01618d10);
                DAT_016f96ac = *(undefined4 *)(iVar15 + 0x54 + DAT_01618d10);
                DAT_016f96b0 = *(undefined4 *)(iVar15 + 0x58 + DAT_01618d10);
                DAT_016f96b4 = *(undefined4 *)(iVar15 + 0x5c + DAT_01618d10);
                FUN_006e7110(*(int *)(param_1 + 0x1a8));
                iVar10 = DAT_01618d10;
              }
            }
            iVar13 = iVar13 + 1;
            iVar15 = iVar15 + 0x50;
          } while (iVar13 < *(int *)(param_1 + 0x15c));
        }
      }
      else {
        local_120 = local_110;
        fStack_11c = fStack_10c;
        fStack_118 = fStack_108;
        if (local_ec[0] <= fStack_108) {
          pfVar14 = &fStack_118;
        }
        pfVar11 = &local_f0;
        if (local_f0 <= fStack_10c) {
          pfVar11 = &fStack_11c;
        }
        pfVar9 = &fStack_f4;
        if (fStack_f4 <= local_110) {
          pfVar9 = &local_120;
        }
        local_110 = *pfVar9;
        fStack_10c = *pfVar11;
        fStack_108 = *pfVar14;
        local_124 = *(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0xe0);
        if (0 < *(int *)(param_1 + 0x15c)) {
          iVar15 = 0;
          iVar10 = DAT_01618d10;
          do {
            if (local_124 < *(float *)(iVar15 + 0x5c + iVar10)) {
              fVar7 = *(float *)(iVar15 + 0x10 + iVar10);
              local_120 = *(float *)(iVar15 + 0x40 + iVar10);
              fVar2 = *(float *)(iVar15 + 0x14 + iVar10);
              fStack_11c = *(float *)(iVar15 + 0x44 + iVar10);
              fVar3 = *(float *)(iVar15 + 0x18 + iVar10);
              fStack_c8 = *(float *)(iVar15 + 0x48 + iVar10);
              fVar7 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
              local_e0 = local_120 - local_110 * fVar7;
              fStack_dc = fStack_11c - fStack_10c * fVar7;
              fStack_d8 = fStack_c8 - fStack_108 * fVar7;
              fStack_118 = fStack_108 * fVar7 + fStack_c8;
              local_120 = local_110 * fVar7 + local_120;
              fStack_11c = fStack_10c * fVar7 + fStack_11c;
              uVar8 = FUN_00700120((void *)(param_1 + 600),&local_e0,&local_120,0x200);
              iVar10 = DAT_01618d10;
              if ((uVar8 & 0x40) == 0) {
                FUN_005291f0((undefined4 *)(iVar15 + 0x10 + DAT_01618d10),2);
                DAT_016f9528 = DAT_016f9528 | 0x10;
                DAT_016f96a8 = *(undefined4 *)(iVar15 + 0x50 + DAT_01618d10);
                DAT_016f96ac = *(undefined4 *)(iVar15 + 0x54 + DAT_01618d10);
                DAT_016f96b0 = *(undefined4 *)(iVar15 + 0x58 + DAT_01618d10);
                DAT_016f96b4 = *(undefined4 *)(iVar15 + 0x5c + DAT_01618d10);
                FUN_006e73d0(*(void **)(param_1 + 0x1a8),*(byte **)(param_1 + 0x1ac));
                iVar10 = DAT_01618d10;
              }
            }
            iVar13 = iVar13 + 1;
            iVar15 = iVar15 + 0x50;
          } while (iVar13 < *(int *)(param_1 + 0x15c));
        }
      }
    }
    else {
      if (0x9c4 < (uint)(*(int *)(DAT_01618d10 + 0x30d84) + *(int *)(param_1 + 0x15c))) {
        *(undefined4 *)(DAT_01618d10 + 0x30d84) = 0;
      }
      if (*(char *)(param_1 + 0x151) == '\0') {
        *(undefined4 *)(DAT_01618d10 + 0x30d84) = 0;
      }
      local_124 = *(float *)(DAT_01618d10 + 0x30d84);
      bVar12 = 6;
      if (local_124 != 0.0) {
        bVar12 = 10;
      }
      piVar6 = FUN_006dd250(*(void **)(DAT_01618d10 + 0x30d80),bVar12,(int *)&local_120,&local_124,
                            (int)local_124,*(int *)(param_1 + 0x15c));
      if (piVar6 == (int *)0x0) {
        return 0;
      }
      *(int *)(DAT_01618d10 + 0x30d84) =
           *(int *)(DAT_01618d10 + 0x30d84) + *(int *)(param_1 + 0x15c);
      local_128 = 0;
      if (0 < *(int *)(param_1 + 0x15c)) {
        pfVar14 = (float *)((int)local_120 + 8);
        do {
          iVar10 = DAT_01618d10;
          pfVar11 = (float *)(iVar13 + 0x10 + DAT_01618d10);
          local_d0 = *pfVar11;
          fStack_cc = pfVar11[1];
          fStack_c8 = pfVar11[2];
          fStack_c4 = pfVar11[3];
          pfVar14[-2] = local_d0;
          pfVar11 = (float *)(iVar13 + 0x20 + iVar10);
          local_e0 = *pfVar11;
          fStack_dc = pfVar11[1];
          fStack_d8 = pfVar11[2];
          fStack_d4 = pfVar11[3];
          puVar1 = (undefined4 *)(iVar13 + 0x10 + iVar10);
          pfVar14[-1] = local_e0;
          local_110 = (float)puVar1[8];
          fStack_10c = (float)puVar1[9];
          fStack_108 = (float)puVar1[10];
          uStack_104 = puVar1[0xb];
          *pfVar14 = local_110;
          local_120 = (float)puVar1[0xc];
          fStack_11c = (float)puVar1[0xd];
          fStack_118 = (float)puVar1[0xe];
          uStack_114 = puVar1[0xf];
          pfVar14[1] = local_120;
          local_40 = *puVar1;
          fStack_3c = (float)puVar1[1];
          uStack_38 = puVar1[2];
          uStack_34 = puVar1[3];
          pfVar14[2] = fStack_3c;
          local_80 = puVar1[4];
          fStack_7c = (float)puVar1[5];
          uStack_78 = puVar1[6];
          uStack_74 = puVar1[7];
          pfVar14[3] = fStack_7c;
          local_20 = puVar1[8];
          fStack_1c = (float)puVar1[9];
          uStack_18 = puVar1[10];
          uStack_14 = puVar1[0xb];
          pfVar14[4] = fStack_1c;
          local_30 = puVar1[0xc];
          fStack_2c = (float)puVar1[0xd];
          uStack_28 = puVar1[0xe];
          uStack_24 = puVar1[0xf];
          pfVar14[5] = fStack_2c;
          local_50 = *puVar1;
          uStack_4c = puVar1[1];
          fStack_48 = (float)puVar1[2];
          uStack_44 = puVar1[3];
          pfVar14[6] = fStack_48;
          local_70 = puVar1[4];
          uStack_6c = puVar1[5];
          fStack_68 = (float)puVar1[6];
          uStack_64 = puVar1[7];
          pfVar14[7] = fStack_68;
          local_60 = puVar1[8];
          uStack_5c = puVar1[9];
          fStack_58 = (float)puVar1[10];
          uStack_54 = puVar1[0xb];
          pfVar14[8] = fStack_58;
          local_100 = (float)puVar1[0xc];
          fStack_fc = (float)puVar1[0xd];
          fStack_f8 = (float)puVar1[0xe];
          fStack_f4 = (float)puVar1[0xf];
          pfVar14[9] = fStack_f8;
          fVar7 = (float)FUN_004580c0((float *)(puVar1 + 0x10));
          pfVar14[10] = fVar7;
          local_128 = local_128 + 1;
          pfVar14 = pfVar14 + 0xd;
          iVar13 = iVar13 + 0x50;
        } while (local_128 < *(int *)(param_1 + 0x15c));
      }
      rw_graphics_VertexBuffer_Unlock(*(int *)(DAT_01618d10 + 0x30d80));
      piVar6 = *(int **)(*(int *)(param_1 + 0x1a8) + 8);
      if (piVar6 != *(int **)(*(int *)(param_1 + 0x1a8) + 0xc)) {
        FUN_00777bf0();
        iVar13 = *piVar6;
        pvVar4 = *(void **)(piVar6[1] + 4);
        uVar5 = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 0xc);
        iVar10 = *(int *)(DAT_01618d10 + 0x30d7c);
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        *(undefined4 *)(iVar10 + 0x20) = uVar5;
        SetIndexBuffer(*(void **)(DAT_01618d10 + 0x30d7c),*(int *)(iVar13 + 8));
        SASDesc_f96b0(*(void **)(DAT_01618d10 + 0x30d7c),*(undefined4 *)(iVar13 + 0x18));
        SetVertexBuffer(*(void **)(DAT_01618d10 + 0x30d7c),0,*(int *)(iVar13 + 0x24));
        local_c0 = 0x3f800000;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        local_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0x3f800000;
        uStack_94 = 0;
        local_b0 = 0;
        uStack_ac = 0x3f800000;
        uStack_a8 = 0;
        uStack_a4 = 0;
        local_90 = 0;
        uStack_8c = 0;
        uStack_88 = 0;
        uStack_84 = 0;
        if ((*(byte *)((int)pvVar4 + 8) & 1) == 0) {
          FUN_005291f0(&local_c0,4);
        }
        else {
          D3D9SetTransform(pvVar4,&local_c0,4);
        }
        DAT_016f9528 = DAT_016f9528 | 0x10;
        DAT_016f96a8 = 0x3f800000;
        DAT_016f96ac = 0x3f800000;
        DAT_016f96b0 = 0x3f800000;
        DAT_016f96b4 = 0x3f800000;
        SetVertexDescriptor(*(int *)(param_1 + 0x14c));
        FUN_00777b50((int)pvVar4);
        FUN_011ee580(pvVar4);
        if (piVar6[2] != 0) {
          FUN_007789d0(piVar6[2]);
        }
        FUN_006dd2a0(*(int *)(param_1 + 0x14c));
        (**(code **)(*DAT_016f89d0 + 0x198))(DAT_016f89d0,0,*(uint *)(param_1 + 0x15c) | 0x40000000)
        ;
        (**(code **)(*DAT_016f89d0 + 0x198))(DAT_016f89d0,1,0x80000001);
        pvVar4 = *(void **)(DAT_01618d10 + 0x30d7c);
        iVar13 = *(int *)(DAT_01618d10 + 0x30d80);
        *(undefined4 *)(iVar13 + 8) = unaff_EBX;
        FUN_011f9710(pvVar4);
        *(undefined4 *)(iVar13 + 8) = 0;
        (**(code **)(*DAT_016f89d0 + 0x198))(DAT_016f89d0,0,1);
        (**(code **)(*DAT_016f89d0 + 0x198))(DAT_016f89d0,1,1);
        FUN_00777c10();
      }
    }
    *(undefined4 *)(param_1 + 0x15c) = 0;
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + 1;
    return 0;
  }
  *(int *)(param_1 + 0x370) = *(int *)(param_1 + 0x370) + 1;
  return 0;
}
#undef local_128
#undef local_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef local_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef local_f0
#undef local_ec
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef local_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef local_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef local_70
#undef uStack_6c
#undef fStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef fStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef fStack_48
#undef uStack_44
#undef local_40
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef fStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_015fd918
#undef DAT_01618d10
#undef DAT_016f9244
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_006eb6e0 @ 0x006eb6e0 (SporeApp(V2).c:428585) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006eb6e0_ghidra(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_006eb6f8();
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  byte unaff_retaddr;
  undefined4 uVar5;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define afStack_60 GHIDRA_FARR(float, [4], 0x60)
#define afStack_50 GHIDRA_FARR(float, [9], 0x50)
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
LAB_006eb6f8: ;
    FUN_007c4d00(*(void **)((int)this + 4),param_1);
    return;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc)));
  if (iVar2 == 0) goto LAB_006eb6f8;
  fStack_68 = *(float *)((int)param_1 + 4);
  fStack_64 = *(float *)((int)param_1 + 8);
  afStack_60[0] = *(float *)((int)param_1 + 0xc);
  piVar1 = *(int **)((int)this + 0xc);
  if ((param_2 & 1) == 0) {
    if ((param_2 & 0x10) != 0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x101b537,&fStack_68);
      goto LAB_006eb7ae;
    }
    uVar5 = 0x101b534;
  }
  else {
    if ((param_2 & 0x10) != 0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x101b542,&fStack_68);
      goto LAB_006eb7ae;
    }
    uVar5 = 0x101b541;
  }
  (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar5,&fStack_68);
LAB_006eb7ae: ;
  if ((unaff_retaddr & 8) != 0) {
    if ((param_2 & 0x10) == 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x101d4c7,&stack0xffffff7c);
    }
    else {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x101d445,&stack0xffffff7c);
    }
  }
  if ((unaff_retaddr & 2) != 0) {
    pfVar3 = FUN_0041ded0(auStack_2c,(int)param_1 + 0x14);
    pfVar4 = afStack_50;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    pfVar3 = FUN_00472b80(afStack_60,afStack_50,0.0);
    fStack_68 = pfVar3[2];
    fStack_64 = pfVar3[3];
    if ((param_2 & 0x10) != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x101d51f,&stack0xffffff80);
      return;
    }
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), 0x101d576,&stack0xffffff80);
  }
  return;
}
#undef fStack_68
#undef fStack_64
#undef afStack_60
#undef afStack_50
#undef auStack_2c

// FUN_006edbc0 @ 0x006edbc0 (SporeApp(V2).c:430442) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
undefined4 FUN_006edbc0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_0120f21b();
  float fVar1;
  float fVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define ppuStack_a4 GHIDRA_FVAR(undefined **, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define pvStack_9c GHIDRA_FVAR(void *, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define pfStack_94 GHIDRA_FVAR(float *, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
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
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_0120f21b;
  local_1c = ExceptionList;
  iVar9 = 0;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_1c;
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2f4e681b);
    piStack_d0 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe6bce5);
      if (piVar4 == (int *)0x0) {
        ExceptionList = local_1c;
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_006edaa0(this,piVar4);
      piStack_d0 = (int *)(piVar4[7] - piVar4[6] >> 2);
      if (piVar4[0x3d] == piVar4[0x3e]) {
        if (0 < (int)piStack_d0) {
          do {
            FUN_006ecdd0(this,*(undefined4 *)(piVar4[6] + iVar9 * 4),
                         *(undefined4 *)(piVar4[0x2e] + iVar9 * 4));
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)piStack_d0);
        }
      }
      else if (0 < (int)piStack_d0) {
        do {
          FUN_006ece30(this,*(undefined4 *)(piVar4[6] + iVar9 * 4),
                       *(undefined4 *)(piVar4[0x2e] + iVar9 * 4),
                       *(undefined4 *)(piVar4[0x3d] + iVar9 * 4));
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piStack_d0);
      }
      *(int *)((int)this + 0x50) = piVar4[0x47];
      *(int *)((int)this + 0x54) = piVar4[0x48];
      *(int *)((int)this + 0x58) = piVar4[0x49];
      *(int *)((int)this + 0x5c) = piVar4[0x4a];
      *(int *)((int)this + 0x60) = piVar4[0x4b];
      *(int *)((int)this + 100) = piVar4[0x4c];
      fStack_cc = *(float *)((int)this + 0x5c);
      fStack_c8 = *(float *)((int)this + 0x60);
      fStack_c4 = *(float *)((int)this + 100);
      fStack_c0 = -*(float *)((int)this + 0x50);
      fStack_bc = -*(float *)((int)this + 0x54);
      fStack_b8 = -*(float *)((int)this + 0x58);
      pfVar7 = &fStack_c4;
      if (*(float *)((int)this + 100) <= -*(float *)((int)this + 0x58)) {
        pfVar7 = &fStack_b8;
      }
      pfVar8 = &fStack_c8;
      if (*(float *)((int)this + 0x60) <= -*(float *)((int)this + 0x54)) {
        pfVar8 = &fStack_bc;
      }
      pfVar6 = &fStack_cc;
      if (*(float *)((int)this + 0x5c) <= -*(float *)((int)this + 0x50)) {
        pfVar6 = &fStack_c0;
      }
      fStack_d8 = *pfVar7;
      fStack_e0 = *pfVar6;
      fStack_dc = *pfVar8;
      pfVar7 = &fStack_dc;
      if (*pfVar8 <= *pfVar6) {
        pfVar7 = &fStack_e0;
      }
      if (*pfVar7 <= fStack_d8 && fStack_d8 != *pfVar7) {
        pfVar7 = &fStack_d8;
      }
    }
    else {
      pvStack_9c = (void *)piVar4[6];
      iStack_a0 = FUN_011e23a0((int)pvStack_9c);
      fStack_e0 = DAT_01533c74;
      *(float *)((int)this + 0x50) = DAT_01533c74;
      *(float *)((int)this + 0x54) = fStack_e0;
      *(float *)((int)this + 0x58) = fStack_e0;
      fStack_e0 = -fStack_e0;
      *(float *)((int)this + 0x5c) = fStack_e0;
      *(float *)((int)this + 0x60) = fStack_e0;
      *(float *)((int)this + 100) = fStack_e0;
      fStack_dc = fStack_e0;
      fStack_d8 = fStack_e0;
      FUN_006edaa0(this,piVar4);
      ppuStack_a4 = (undefined **)0x0;
      if (0 < iStack_a0) {
        do {
          ppuVar3 = ppuStack_a4;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          iStack_98 = 0;
          pfStack_94 = (float *)0x0;
          uStack_90 = 0;
          _eh_vector_constructor_iterator_(&uStack_80,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
          uStack_80 = 0;
          uStack_7c = 1;
          uStack_14 = 0;
          FUN_011e28e0(pvStack_9c,ppuVar3,&iStack_98);
          if (iStack_98 == 0x2001a) {
            fVar1 = *pfStack_94;
            fVar2 = pfStack_94[2];
            piVar4 = (int *)FUN_0067dd70();
            uVar5 = (**(code **)(*piVar4 + 0x40))((void *)(piVar4), fVar2,piStack_d0);
            piVar4 = (int *)FUN_0067dd70();
            fStack_c8 = (float)(**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar5);
            pfVar7 = *(float **)((int)this + 0xc);
            fStack_c4 = 0.0;
            fStack_cc = fVar1;
            if (pfVar7 < *(float **)((int)this + 0x10)) {
              *(float **)((int)this + 0xc) = pfVar7 + 3;
              if (pfVar7 != (float *)0x0) {
                *pfVar7 = fVar1;
                pfVar7[1] = fStack_c8;
                pfVar7[2] = 0.0;
              }
            }
            else {
              FUN_006ec260((void *)((int)this + 8),pfVar7,&fStack_cc);
            }
          }
          else if (iStack_98 == 0x80005) {
            fStack_50 = pfStack_94[4];
            fStack_4c = pfStack_94[5];
            fStack_48 = pfStack_94[6];
            fStack_44 = pfStack_94[7];
            fStack_30 = pfStack_94[4];
            fStack_2c = pfStack_94[5];
            fStack_28 = pfStack_94[6];
            fStack_24 = pfStack_94[7];
            fStack_e0 = pfStack_94[4];
            fStack_dc = pfStack_94[5];
            fStack_d8 = pfStack_94[6];
            fStack_d4 = pfStack_94[7];
            fStack_c0 = *pfStack_94;
            fStack_bc = pfStack_94[1];
            fStack_b8 = pfStack_94[2];
            fStack_b4 = pfStack_94[3];
            if (fStack_c0 < *(float *)((int)this + 0x50)) {
              *(float *)((int)this + 0x50) = fStack_c0;
            }
            if (*(float *)((int)this + 0x5c) <= fStack_e0 &&
                fStack_e0 != *(float *)((int)this + 0x5c)) {
              *(float *)((int)this + 0x5c) = fStack_e0;
            }
            if (fStack_bc < *(float *)((int)this + 0x54)) {
              *(float *)((int)this + 0x54) = fStack_bc;
            }
            if (*(float *)((int)this + 0x60) <= fStack_2c &&
                fStack_2c != *(float *)((int)this + 0x60)) {
              *(float *)((int)this + 0x60) = fStack_2c;
            }
            if (fStack_b8 < *(float *)((int)this + 0x58)) {
              *(float *)((int)this + 0x58) = fStack_b8;
            }
            fStack_60 = fStack_c0;
            fStack_5c = fStack_bc;
            fStack_58 = fStack_b8;
            fStack_54 = fStack_b4;
            fStack_40 = fStack_c0;
            fStack_3c = fStack_bc;
            fStack_38 = fStack_b8;
            fStack_34 = fStack_b4;
            if (*(float *)((int)this + 100) <= fStack_48 && fStack_48 != *(float *)((int)this + 100)
               ) {
              *(float *)((int)this + 100) = fStack_48;
            }
          }
          uStack_14 = 0xffffffff;
          _eh_vector_destructor_iterator_(&uStack_80,8,4,sys_gui);
          ppuStack_a4 = (undefined **)((int)ppuStack_a4 + 1);
        } while ((int)ppuStack_a4 < iStack_a0);
      }
      if (*(float *)((int)this + 0x50) == DAT_01533c74) {
        *(float *)((int)this + 0x50) = DAT_01618d1c - 1.0;
        *(float *)((int)this + 0x54) = DAT_01618d20 - 1.0;
        *(float *)((int)this + 0x58) = DAT_01618d24 - 1.0;
        *(float *)((int)this + 0x5c) = DAT_01618d1c + 1.0;
        *(float *)((int)this + 0x60) = DAT_01618d20 + 1.0;
        *(float *)((int)this + 100) = DAT_01618d24 + 1.0;
      }
      fStack_e0 = *(float *)((int)this + 0x5c);
      fStack_dc = *(float *)((int)this + 0x60);
      fStack_d8 = *(float *)((int)this + 100);
      fStack_c0 = -*(float *)((int)this + 0x50);
      fStack_bc = -*(float *)((int)this + 0x54);
      fStack_b8 = -*(float *)((int)this + 0x58);
      pfVar7 = &fStack_d8;
      if (*(float *)((int)this + 100) <= -*(float *)((int)this + 0x58)) {
        pfVar7 = &fStack_b8;
      }
      pfVar8 = &fStack_dc;
      if (*(float *)((int)this + 0x60) <= -*(float *)((int)this + 0x54)) {
        pfVar8 = &fStack_bc;
      }
      pfVar6 = &fStack_e0;
      if (*(float *)((int)this + 0x5c) <= -*(float *)((int)this + 0x50)) {
        pfVar6 = &fStack_c0;
      }
      fStack_c4 = *pfVar7;
      fStack_cc = *pfVar6;
      fStack_c8 = *pfVar8;
      pfVar7 = &fStack_c8;
      if (*pfVar8 <= *pfVar6) {
        pfVar7 = &fStack_cc;
      }
      if (*pfVar7 <= fStack_c4 && fStack_c4 != *pfVar7) {
        pfVar7 = &fStack_c4;
      }
    }
    *(float *)((int)this + 0x68) = *pfVar7;
  }
  ExceptionList = local_1c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef piStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef ppuStack_a4
#undef iStack_a0
#undef pvStack_9c
#undef iStack_98
#undef pfStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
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
#undef local_1c
#undef puStack_18
#undef uStack_14
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006ee140 @ 0x006ee140 (SporeApp(V2).c:430713) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_006ee140_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_ESI;
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  pvVar2 = ExceptionList;
  if (*(int **)((int)param_1 + 0x6c) != (int *)0x0) {
    ExceptionList = &local_c;
    pvStack_10 = param_1;
    pvVar2 = (void *)(**(code **)(**(int **)((int)param_1 + 0x6c) + 0x10))((void *)(*(int *)((int)param_1 + 0x6c)));
    if ((char)pvVar2 != '\0') {
      pvStack_10 = (void *)0x0;
      uStack_4 = 0;
      uVar3 = (**(code **)(**(int **)((int)param_1 + 0x6c) + 0x14))((void *)(*(int *)((int)param_1 + 0x6c)), &pvStack_10);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_006edbc0(param_1,unaff_ESI);
      }
      piVar1 = *(int **)((int)param_1 + 0x6c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x6c) = 0;
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puStack_8 = (undefined1 *)0xffffffff;
      if (unaff_ESI != (int *)0x0) {
        uVar3 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar2 & 0xffffff00;
}
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_006ee1f0 @ 0x006ee1f0 (SporeApp(V2).c:430759) [code_label, partial_var, regvars]
undefined4 * FUN_006ee1f0(undefined4 *param_1)
{
  extern uint LAB_006e5790();
  extern uint LAB_0120f32c();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120f32c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_purecall_0144933c;
  param_1[2] = &PTR_purecall_0140af70;
  param_1[3] = &PTR_FUN_013ef094;
  param_1[4] = 0;
  param_1[5] = &PTR_FUN_013eb384;
  param_1[6] = &PTR_purecall_013f1ab0;
  param_1[7] = &PTR_LAB_0140af90;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_LAB_0140b1f0;
  param_1[1] = &PTR_FUN_0140b1e0;
  param_1[2] = &PTR_LAB_0140b1d8;
  param_1[3] = &PTR_LAB_0140b1d4;
  param_1[5] = &PTR_LAB_0140b1c4;
  param_1[6] = &PTR_LAB_0140b1b4;
  param_1[7] = &PTR_LAB_0140b190;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  local_4 = 7;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x41,0x14,4,(_func_void_void_ptr *)&LAB_006e5790,FUN_007a41a0);
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 1;
  param_1[0x57] = 3000;
  param_1[0x58] = 10;
  param_1[0x59] = 0;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = &PTR_LAB_0140af78;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  local_4 = CONCAT31(uStack_3,0xe);
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  FUN_007a8390(param_1 + 0x81);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0xd4] = 0x3f000000;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0xd5] = 0x43480000;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  *(undefined1 *)((int)param_1 + 0x369) = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006ee6f0 @ 0x006ee6f0 (SporeApp(V2).c:430958) [ci_lift, frame, regvars, stackref]
#undef DAT_015fd918
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
void FUN_006ee6f0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0xffffff14;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 in_stack_ffffff14;
  float in_stack_ffffff18;
  float in_stack_ffffff1c;
  float in_stack_ffffff20;
  float in_stack_ffffff24;
  float in_stack_ffffff28;
  float in_stack_ffffff2c;
  float in_stack_ffffff30;
  float in_stack_ffffff34;
  float in_stack_ffffff38;
  float in_stack_ffffff3c;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  uVar2 = FUN_007c4fd0((void *)*param_2);
  if ((char)uVar2 != '\0') {
    local_94 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68;
    if (0 < local_94) {
      local_98 = 0;
      do {
        piVar4 = (int *)(*(int *)((int)this + 0x1b8) + local_98);
        if ((void *)*piVar4 != (void *)0x0) {
          FUN_006ee140((void *)*piVar4);
          if (((char)piVar4[0x14] != '\0') &&
             (*(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0xe0) < (float)piVar4[4])) {
            iVar1 = *piVar4;
            local_90 = *(float *)(iVar1 + 0x50);
            local_8c = *(undefined4 *)(iVar1 + 0x54);
            local_88 = *(undefined4 *)(iVar1 + 0x58);
            local_84 = *(undefined4 *)(iVar1 + 0x5c);
            local_80 = *(undefined4 *)(iVar1 + 0x60);
            local_7c = *(undefined4 *)(iVar1 + 100);
            FUN_006e95a0(&local_90,(byte *)(piVar4 + 6));
            local_5c = local_84;
            local_58 = local_80;
            local_54 = local_7c;
            puVar7 = &local_5c;
            local_68 = local_90;
            pfVar6 = &local_68;
            local_64 = local_8c;
            local_60 = local_88;
            fVar5 = 1.0185209e-38;
            uVar3 = FUN_00700120((void *)((int)this + 0x260),pfVar6,puVar7,0x200);
            if ((uVar3 & 0x40) == 0) {
              FUN_00777bf0();
              local_78 = piVar4[1];
              local_74 = piVar4[2];
              pfVar8 = local_50;
              local_70 = piVar4[3];
              local_6c = piVar4[4];
              FUN_00538000(&stack0xffffff14,(undefined2 *)(piVar4 + 6));
              FUN_006e7020(in_stack_ffffff14,in_stack_ffffff18,in_stack_ffffff1c,in_stack_ffffff20,
                           in_stack_ffffff24,in_stack_ffffff28,in_stack_ffffff2c,in_stack_ffffff30,
                           in_stack_ffffff34,in_stack_ffffff38,in_stack_ffffff3c,fVar5,ghidra_p2f((void *)(pfVar6))
                           ,ghidra_p2f((void *)(puVar7)),pfVar8);
              if (piVar4[0x16] != 0) {
                FUN_007789d0(piVar4[0x16]);
              }
              if ((int *)piVar4[0x17] != (int *)0x0) {
                FUN_00777ae0(0x219,*(int *)piVar4[0x17],'\0');
              }
              FUN_005291f0(local_50,2);
              DAT_016f9528 = DAT_016f9528 | 0x10;
              DAT_016f96a8 = local_78;
              DAT_016f96ac = local_74;
              DAT_016f96b0 = local_70;
              DAT_016f96b4 = local_6c;
              if ((byte *)piVar4[0x15] == (byte *)0x0) {
                FUN_006e7110(*piVar4);
              }
              else {
                FUN_006e73d0((void *)*piVar4,(byte *)piVar4[0x15]);
              }
              FUN_00777c10();
            }
          }
        }
        local_98 = local_98 + 0x68;
        local_94 = local_94 + -1;
      } while (local_94 != 0);
    }
    FUN_007c3c10();
  }
  return;
}
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_015fd918
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))

// FUN_006eea10 @ 0x006eea10 (SporeApp(V2).c:431117) [code_label, regvars]
undefined4 * FUN_006eea10(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x388,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006ee1f0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006eeb60 @ 0x006eeb60 (SporeApp(V2).c:431197) [code_label, regvars]
void FUN_006eeb60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1c;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_006e9230(puVar1,puVar1 + -0x1c);
    }
    local_4 = 0xffffffff;
    FUN_006ebf10(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x70),
                 *(void **)((int)this + 4));
    FUN_006ebb80(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x70;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x70;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006eec50;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x70,"Graphics",0);
LAB_006eec50: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_006e93d0(puVar1,param_1,local_18);
  FUN_006eba30((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_006e9230(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_006e93d0(param_1,puVar1,(void *)((int)this_00 + 0x70));
  FUN_006eba30((int)param_1,(int)puVar1,(int)this_00 + 0x70);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x70 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_006eed00 @ 0x006eed00 (SporeApp(V2).c:431273) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_006eed00_ghidra(void)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_01212aea();
  extern undefined4 _DAT_00000004;
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  uint uVar3;
  uint uVar4;
  uint uVar5;
#define local_ac GHIDRA_FVAR(uint *, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FARR(undefined2 *, [2], 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = FUN_007625d0("V3FN3F");
  piVar1 = FUN_00762b70((int)piVar1,0x18,0,(int *)0x0);
  local_8c = piVar1;
  puVar2 = (undefined4 *)
           FUN_011f3620(piVar1,2,(uint)*(byte *)(*piVar1 + 0xf) * piVar1[2],
                        (uint)*(byte *)(*piVar1 + 0xf) * piVar1[3]);
  if (puVar2 == (undefined4 *)0x0) {
    local_8c = (int *)0x0;
    puVar2 = local_28;
    piVar1 = local_24;
  }
  local_24 = piVar1;
  local_28 = puVar2;
  puVar2 = local_28;
  uVar3 = (uint)*(byte *)(*local_24 + 0xf);
  SASDesc_f9ae0(&local_28,(int *)&local_ac,1);
  piVar1 = local_8c;
  local_7c = 0x3f800000;
  *puVar2 = 0x3f800000;
  local_78 = 0xbf800000;
  puVar2[1] = 0xbf800000;
  local_74 = 0xbf800000;
  puVar2[2] = 0xbf800000;
  uVar5 = DAT_01618dbc;
  uVar4 = DAT_01618db8;
  local_6c = 0x3f800000;
  local_64 = 0x3f800000;
  local_60 = 0x3f800000;
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_44 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_88 = 0xbf800000;
  local_84 = 0xbf800000;
  local_80 = 0xbf800000;
  local_70 = 0xbf800000;
  local_68 = 0xbf800000;
  local_5c = 0xbf800000;
  local_58 = 0xbf800000;
  local_54 = 0xbf800000;
  local_48 = 0xbf800000;
  local_40 = 0xbf800000;
  *local_ac = DAT_01618db4 ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0xbf800000;
  uVar4 = DAT_01618db8 ^ 0x80000000;
  uVar5 = DAT_01618dbc ^ 0x80000000;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 2);
  *local_ac = DAT_01618db4 ^ 0x80000000;
  local_ac[1] = uVar4;
  local_ac[2] = uVar5;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0x3f800000;
  puVar2[2] = 0xbf800000;
  uVar5 = DAT_01618dbc;
  uVar4 = DAT_01618db8;
  *local_ac = DAT_01618db4 ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0xbf800000;
  uVar5 = DAT_01618dbc;
  uVar4 = DAT_01618db8;
  *local_ac = DAT_01618db4 ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 2) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 4) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 8) = 0x3f800000;
  *local_ac = DAT_01618db4;
  local_ac[1] = DAT_01618db8;
  local_ac[2] = DAT_01618dbc;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 3);
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0x3f800000;
  *local_ac = DAT_01618db4;
  local_ac[1] = DAT_01618db8;
  local_ac[2] = DAT_01618dbc;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0x3f800000;
  *local_ac = DAT_01618db4;
  local_ac[1] = DAT_01618db8;
  local_ac[2] = DAT_01618dbc;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 2) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 8) = 0x3f800000;
  *local_ac = DAT_01618db4;
  local_ac[1] = DAT_01618db8;
  local_ac[2] = DAT_01618dbc;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 3 + 4) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 3 + 8) = 0xbf800000;
  uVar5 = DAT_01618e44;
  uVar4 = DAT_01618e40;
  puVar2 = puVar2 + uVar3;
  *local_ac = DAT_01618e3c ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0xbf800000;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0x3f800000;
  uVar5 = DAT_01618e44;
  uVar4 = DAT_01618e40;
  *local_ac = DAT_01618e3c ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0xbf800000;
  uVar5 = DAT_01618e44;
  uVar4 = DAT_01618e40;
  *local_ac = DAT_01618e3c ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 2) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 8) = 0x3f800000;
  uVar5 = DAT_01618e44;
  uVar4 = DAT_01618e40;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 3);
  *local_ac = DAT_01618e3c ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0x3f800000;
  *local_ac = DAT_01618e3c;
  local_ac[1] = DAT_01618e40;
  local_ac[2] = DAT_01618e44;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0xbf800000;
  *local_ac = DAT_01618e3c;
  local_ac[1] = DAT_01618e40;
  local_ac[2] = DAT_01618e44;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 2) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 8) = 0x3f800000;
  *local_ac = DAT_01618e3c;
  local_ac[1] = DAT_01618e40;
  local_ac[2] = DAT_01618e44;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 3) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 3 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 3 + 8) = 0xbf800000;
  *local_ac = DAT_01618e3c;
  local_ac[1] = DAT_01618e40;
  local_ac[2] = DAT_01618e44;
  local_ac = (uint *)((int)local_ac + local_a8);
  puVar2[uVar3] = 0xbf800000;
  puVar2[uVar3 + 1] = 0xbf800000;
  puVar2[uVar3 + 2] = 0xbf800000;
  uVar4 = DAT_01618e50;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 5);
  uVar5 = DAT_01618e4c ^ 0x80000000;
  *local_ac = DAT_01618e48 ^ 0x80000000;
  local_ac[1] = uVar5;
  local_ac[2] = uVar4 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0xbf800000;
  uVar5 = DAT_01618e50;
  uVar4 = DAT_01618e4c;
  *local_ac = DAT_01618e48 ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0x3f800000;
  uVar5 = DAT_01618e50;
  uVar4 = DAT_01618e4c;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 2);
  *local_ac = DAT_01618e48 ^ 0x80000000;
  local_ac[1] = uVar4 ^ 0x80000000;
  local_ac[2] = uVar5 ^ 0x80000000;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0xbf800000;
  puVar2[2] = 0x3f800000;
  local_a4 = DAT_01618e48 ^ 0x80000000;
  local_a0 = DAT_01618e4c ^ 0x80000000;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3);
  local_9c = DAT_01618e50 ^ 0x80000000;
  *local_ac = local_a4;
  local_ac[1] = local_a0;
  local_ac[2] = local_9c;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0x3f800000;
  puVar2[1] = 0x3f800000;
  puVar2[2] = 0xbf800000;
  *local_ac = DAT_01618e48;
  local_ac[1] = DAT_01618e4c;
  local_ac[2] = DAT_01618e50;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3) = 0xbf800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 + 8) = 0xbf800000;
  *local_ac = DAT_01618e48;
  local_ac[1] = DAT_01618e4c;
  local_ac[2] = DAT_01618e50;
  local_ac = (uint *)((int)local_ac + local_a8);
  *(undefined4 *)((int)puVar2 + uVar3 * 2) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 4) = 0x3f800000;
  *(undefined4 *)((int)puVar2 + uVar3 * 2 + 8) = 0x3f800000;
  *local_ac = DAT_01618e48;
  local_ac[1] = DAT_01618e4c;
  puVar2 = (undefined4 *)((int)puVar2 + uVar3 * 3);
  local_ac[2] = DAT_01618e50;
  local_ac = (uint *)((int)local_ac + local_a8);
  *puVar2 = 0xbf800000;
  puVar2[1] = 0x3f800000;
  puVar2[2] = 0x3f800000;
  *local_ac = DAT_01618e48;
  local_ac[1] = DAT_01618e4c;
  local_ac[2] = DAT_01618e50;
  local_ac = (uint *)((int)local_ac + local_a8);
  rw_graphics_VertexBuffer_Unlock((int)local_8c);
  puVar2 = FUN_00762c60(&DAT_015d07b0,2,0x24,8,4,(undefined4 *)0x0);
  FUN_011f4f20(puVar2,2,local_1c);
  *local_1c[0] = 0;
  local_1c[0][1] = 1;
  local_1c[0][2] = 2;
  local_1c[0][3] = 2;
  local_1c[0][4] = 1;
  local_1c[0][5] = 3;
  local_1c[0][6] = 4;
  local_1c[0][7] = 5;
  local_1c[0][8] = 6;
  local_1c[0][9] = 6;
  local_1c[0][10] = 5;
  local_1c[0][0xb] = 7;
  local_1c[0][0xc] = 8;
  local_1c[0][0xd] = 9;
  local_1c[0][0xe] = 10;
  local_1c[0][0xf] = 10;
  local_1c[0][0x10] = 9;
  local_1c[0][0x11] = 0xb;
  local_1c[0][0x12] = 0xc;
  local_1c[0][0x13] = 0xd;
  local_1c[0][0x14] = 0xe;
  local_1c[0][0x15] = 0xe;
  local_1c[0][0x16] = 0xd;
  local_1c[0][0x17] = 0xf;
  local_1c[0][0x18] = 0x10;
  local_1c[0][0x19] = 0x11;
  local_1c[0][0x1a] = 0x12;
  local_1c[0][0x1b] = 0x12;
  local_1c[0][0x1c] = 0x11;
  local_1c[0][0x1d] = 0x13;
  local_1c[0][0x1e] = 0x14;
  local_1c[0][0x1f] = 0x15;
  local_1c[0][0x20] = 0x16;
  local_1c[0][0x21] = 0x16;
  local_1c[0][0x22] = 0x15;
  local_1c[0][0x23] = 0x17;
  FUN_011f4fd0(puVar2);
  this = FUN_00761840(1);
  local_20 = this;
  SetIndexBuffer(this,(int)puVar2);
  SASDesc_f96b0(this,puVar2[2]);
  SetVertexBuffer(this,0,(int)piVar1);
  piVar1 = (int *)FUN_0067dd70();
  uStack_90 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x9473a597);
  pvStack_14 = (void *)DoAllocateBuckets_e68c90(0x98,"Graphics",0);
  puStack_8 = (undefined1 *)0x0;
  if (pvStack_14 == (void *)0x0) {
    _DAT_00000004 = _DAT_00000004 + 1;
    ExceptionList = pvStack_10;
    return GHIDRA_UNKNOWN_RET;
  }
  local_a8 = -0x40800000;
  local_a4 = 0xbf800000;
  local_a0 = 0xbf800000;
  local_9c = 0x3f800000;
  uStack_98 = 0x3f800000;
  uStack_94 = 0x3f800000;
  puVar2 = FUN_006ed8d0(pvStack_14,1,&local_24,&uStack_90,&local_a8);
  puVar2[1] = puVar2[1] + 1;
  ExceptionList = pvStack_10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_006ef9e0 @ 0x006ef9e0 (SporeApp(V2).c:431664) [ci_lift, vcall_this]
undefined4 FUN_006ef9e0_ghidra(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar2 = FUN_006e6600();
  FUN_00576650(param_1,(int)puVar2);
  puVar3 = (undefined4 *)FUN_006eed00();
  puVar2 = (undefined4 *)param_1[1];
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    param_1[1] = (int)puVar3;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  piVar4 = FUN_007c3af0((byte *)"T0FT4FT4FT4FT4B");
  param_1[0xc354] = (int)piVar4;
  piVar4 = FUN_00762b70((int)piVar4,0x9c4,9,(int *)0x0);
  param_1[0xc360] = (int)piVar4;
  piVar4 = FUN_00761840(3);
  param_1[0xc35f] = (int)piVar4;
  SetIndexBuffer(piVar4,0);
  SetVertexBuffer((void *)param_1[0xc35f],1,param_1[0xc360]);
  uVar5 = FUN_006ecf10(param_1);
  param_1[0xc361] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_006efa90 @ 0x006efa90 (SporeApp(V2).c:431703) [ci_lift, regvars, vcall_this]
undefined4 FUN_006efa90_ghidra(int *param_1)
{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *extraout_ECX;
  int *this;
  
  if (param_1[0xc35f] != 0) {
    FUN_00f47410(param_1[0xc35f]);
  }
  if (param_1[0xc360] != 0) {
    DestroyVertexBufferEntry(param_1[0xc360]);
  }
  pvVar1 = (void *)param_1[0xc355];
  pvVar2 = (void *)param_1[0xc356];
  memcpy(pvVar1,pvVar2,0);
  param_1[0xc356] = param_1[0xc356] + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  pvVar1 = (void *)param_1[0xc35b];
  pvVar2 = (void *)param_1[0xc35a];
  memcpy(pvVar2,pvVar1,0);
  param_1[0xc35b] = param_1[0xc35b] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  this = extraout_ECX;
  if (*param_1 != 0) {
    piVar4 = (int *)(*param_1 + 8);
    *param_1 = 0;
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4;
    UNLOCK();
    if (iVar5 < 1) {
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      this = piVar4;
    }
    else {
      LOCK();
      this = (int *)*piVar4;
      *piVar4 = *piVar4;
      UNLOCK();
    }
  }
  iVar5 = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    iVar5 = FUN_006ef990(this,(undefined4 *)param_1[1]);
    puVar3 = (undefined4 *)param_1[1];
    if (puVar3 != (undefined4 *)0x0) {
      param_1[1] = 0;
      iVar5 = puVar3[1] + -1;
      puVar3[1] = iVar5;
      if (iVar5 == 0) {
        puVar3[1] = 1;
        iVar5 = (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_006efb90 @ 0x006efb90 (SporeApp(V2).c:431771)
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
void FUN_006efb90(void)
{
  DAT_01618d10 = (int *)FUN_00f473d0(0x30d90,0x10,0,"Graphics/EffectsRendererSystem",0);
  if (DAT_01618d10 != (int *)0x0) {
    *DAT_01618d10 = 0;
    DAT_01618d10[1] = 0;
    DAT_01618d10[0xc354] = 0;
    DAT_01618d10[0xc355] = 0;
    DAT_01618d10[0xc356] = 0;
    DAT_01618d10[0xc357] = 0;
    DAT_01618d10[0xc35a] = 0;
    DAT_01618d10[0xc35b] = 0;
    DAT_01618d10[0xc35c] = 0;
    DAT_01618d10[0xc35f] = 0;
    DAT_01618d10[0xc360] = 0;
    DAT_01618d10[0xc361] = 0;
    FUN_006ef9e0(DAT_01618d10);
    return;
  }
  DAT_01618d10 = (int *)0x0;
  FUN_006ef9e0((int *)0x0);
  return;
}
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_006efc70 @ 0x006efc70 (SporeApp(V2).c:431827) [ci_lift, code_label, frame]
#undef DAT_01533c74
#define DAT_01533c74 (*(float *)GIMG(0x1533c74))
void FUN_006efc70_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006efdeb();
  int *this_00;
  void *_Dst;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar5 = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x37c) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  *(undefined4 *)((int)this + 900) = 0;
  bVar1 = 0;
  if ((param_1 & 0x20000) != 0) {
    bVar1 = 8;
  }
  if ((param_1 & 0x40000) != 0) {
    bVar1 = bVar1 | 0x40;
  }
  uVar2 = FUN_007c4fd0((void *)*param_2);
  if ((char)uVar2 != '\0') {
    this_00 = (int *)((int)this + 0x188);
    iVar3 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    param_1 = 0;
    if (0 < iVar3) {
      do {
        puVar6 = (undefined4 *)
                 ((uint)*(ushort *)(*this_00 + param_1 * 2) * 0x70 + *(int *)((int)this + 0x174));
        if (*(char *)(puVar6 + 0x12) == '\0') {
          *(undefined1 *)((int)puVar6 + 0x49) = 0;
        }
        else {
          uVar2 = FUN_006ee140((void *)puVar6[10]);
          if ((char)uVar2 != '\0') {
            FUN_006e7ac0(this,(int)puVar6);
          }
          bVar7 = (*(byte *)((int)puVar6 + 0x12) & bVar1) == bVar1;
          if ((*(byte *)((int)puVar6 + 0x12) & 0x10) == 0) {
            fVar9 = (float)puVar6[0xb];
            fVar8 = (float)puVar6[0x11] * *(float *)(puVar6[10] + 0x68);
            fVar10 = (float)puVar6[0xc];
            fVar11 = (float)puVar6[0xd];
            fVar12 = (float)puVar6[0xe];
            fVar13 = (float)puVar6[0xf];
            fVar14 = (float)puVar6[0x10];
            if ((fVar9 != DAT_01533c74) && (fVar9 != -DAT_01533c74)) {
              fVar9 = fVar9 - fVar8;
              fVar10 = fVar10 - fVar8;
              fVar11 = fVar11 - fVar8;
              fVar12 = fVar12 + fVar8;
              fVar13 = fVar13 + fVar8;
              fVar14 = fVar14 + fVar8;
            }
            if ((bVar7) &&
               (local_18 = fVar12, local_14 = fVar13, local_10 = fVar14, local_c = fVar9,
               local_8 = fVar10, local_4 = fVar11,
               uVar4 = FUN_00700120((void *)((int)this + 0x260),&local_c,&local_18,0x200),
               (uVar4 & 0x40) == 0)) {
LAB_006efdeb: ;
              FUN_006e7b50(this,puVar6);
            }
          }
          else if (bVar7) goto LAB_006efdeb;
          *(undefined2 *)(*this_00 + uVar5 * 2) = *(undefined2 *)(*this_00 + param_1 * 2);
          uVar5 = uVar5 + 1;
        }
        param_1 = param_1 + 1;
      } while ((int)param_1 < iVar3);
    }
    puVar6 = *(undefined4 **)((int)this + 0x18c);
    uVar4 = (int)puVar6 - *this_00 >> 1;
    if (uVar4 < uVar5) {
      param_1 = 0;
      FUN_006ecb40(this_00,puVar6,uVar5 - uVar4,(undefined2 *)&param_1);
      FUN_007c3c10();
      return;
    }
    _Dst = (void *)(*this_00 + uVar5 * 2);
    memcpy(_Dst,puVar6,0);
    *(int *)((int)this + 0x18c) = *(int *)((int)this + 0x18c) + ((int)puVar6 - (int)_Dst >> 1) * -2;
    FUN_007c3c10();
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01533c74
#define DAT_01533c74 (*(uint *)GIMG(0x1533c74))

// FUN_006efe90 @ 0x006efe90 (SporeApp(V2).c:431938) [ci_lift, frame, ramvar, vcall_this]
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a8 (*(int *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_006efe90_ghidra(void *this, uint param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  void *this_00;
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0x370) = 0;
  *(undefined4 *)((int)this + 0x374) = 0;
  *(undefined4 *)((int)this + 0x378) = 0;
  DAT_016fa38c = DAT_016fa38c | 0x8000;
  DAT_016f9528 = DAT_016f9528 | 0x11;
  DAT_016f96a8 = 0x3f800000;
  DAT_016f96ac = 0x3f800000;
  DAT_016f9238 = 1;
  DAT_016f96a0 = 4;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = 0x3f800000;
  uRam016fa4f4 = 0;
  uRam016fa4f8 = 0;
  uRam016fa4fc = 0;
  _DAT_016fa500 = 0;
  uRam016fa504 = 0x3f800000;
  uRam016fa508 = 0;
  uRam016fa50c = 0;
  _DAT_016fa510 = 0;
  uRam016fa514 = 0;
  uRam016fa518 = 0x3f800000;
  uRam016fa51c = 0;
  _DAT_016fa520 = 0;
  uRam016fa524 = 0;
  uRam016fa528 = 0;
  uRam016fa52c = 0;
  DAT_016f96b0 = 0x3f800000;
  DAT_016f96b4 = 0x3f800000;
  piVar5 = (int *)((int)this + 0x104);
  local_4c = 4;
  do {
    piVar5[1] = piVar5[1] + (piVar5[1] - *piVar5 >> 3) * -8;
    piVar5 = piVar5 + 5;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  FUN_007c3d30((void *)*param_2,&local_3c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  iVar3 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
  local_4c = 0;
  local_50 = 0;
  uVar2 = 0;
  if (0 < iVar3) {
    do {
      iVar6 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + local_50 * 2) * 0x70 +
              *(int *)((int)this + 0x48);
      if (*(char *)(iVar6 + 0x48) == '\0') {
        *(undefined1 *)(iVar6 + 0x49) = 0;
      }
      else {
        fVar10 = (*(float *)(iVar6 + 0x44) + *(float *)(iVar6 + 0x38)) * 0.5 - local_34;
        fVar8 = (*(float *)(iVar6 + 0x30) + *(float *)(iVar6 + 0x3c)) * 0.5 - local_3c;
        fVar9 = (*(float *)(iVar6 + 0x40) + *(float *)(iVar6 + 0x34)) * 0.5 - local_38;
        fVar8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
        local_48 = (void *)ghidra_f2p(((fVar8 * 2.0 + *(float *)(iVar6 + 0x18)) * *(float *)(iVar6 + 0x18) +
                           fVar8));
        if (*(byte *)(iVar6 + 0x13) < 4) {
          local_44 = (((int)local_48 >> 0x1f ^ ((uint)local_48 | 0x8000000f)) >> 4) +
                     (*(short *)(iVar6 + 0x14) + -8) * 0x10000000;
          this_00 = (void *)((int)this + (*(byte *)(iVar6 + 0x13) + 0xd) * 0x14);
          piVar5 = *(int **)((int)this_00 + 4);
          local_40 = iVar6;
          if (piVar5 < *(int **)((int)this_00 + 8)) {
            *(int **)((int)this_00 + 4) = piVar5 + 2;
            if (piVar5 != (int *)0x0) {
              *piVar5 = local_44;
              piVar5[1] = iVar6;
            }
          }
          else {
            FUN_006ec390(this_00,piVar5,&local_44);
          }
        }
        if (((*(byte *)(iVar6 + 0x12) & 0x20) == 0) || (*(byte *)(iVar6 + 0x13) == 0)) {
          if (*(byte *)(iVar6 + 0x13) != 0) {
            *(undefined1 *)(*(byte *)(iVar6 + 0x13) + 0x357 + (int)this) = 0;
          }
        }
        else {
          *(undefined1 *)(*(byte *)(iVar6 + 0x13) + 0x357 + (int)this) = 1;
        }
        *(undefined2 *)(*(int *)((int)this + 0x5c) + local_4c * 2) =
             *(undefined2 *)(*(int *)((int)this + 0x5c) + local_50 * 2);
        local_4c = local_4c + 1;
      }
      local_50 = local_50 + 1;
      uVar2 = local_4c;
    } while (local_50 < iVar3);
  }
  puVar7 = *(undefined4 **)((int)this + 0x60);
  iVar3 = *(int *)((int)this + 0x5c);
  uVar4 = (int)puVar7 - iVar3 >> 1;
  if (uVar4 < uVar2) {
    local_48 = (void *)0x0;
    FUN_006ecb40((int *)((int)this + 0x5c),puVar7,uVar2 - uVar4,(undefined2 *)&local_48);
  }
  else {
    local_48 = (void *)(iVar3 + uVar2 * 2);
    memcpy(local_48,puVar7,0);
    *(int *)((int)this + 0x60) =
         *(int *)((int)this + 0x60) + ((int)puVar7 - (int)local_48 >> 1) * -2;
  }
  puVar7 = (undefined4 *)((int)this + 0x104);
  iVar3 = 4;
  do {
    local_48 = (void *)((uint)local_48 & 0xffffff00);
    FUN_006ec7c0((uint *)*puVar7,(uint *)puVar7[1],local_48);
    puVar7 = puVar7 + 5;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_006ea470(this,0,param_1,param_3,(void *)*param_2);
  iVar3 = 1;
  piVar5 = (int *)((int)this + 0x118);
  do {
    if ((*piVar5 != piVar5[1]) ||
       (cVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x8c))((void *)(*(int *)((int)this + 0x25c)), iVar3 + -1), cVar1 != '\0')) {
      local_44 = -1;
      local_40 = -1;
      (**(code **)(**(int **)((int)this + 0x25c) + 0xa8))((void *)(*(int *)((int)this + 0x25c)), iVar3 + -1,&local_44,1);
      FUN_007c50b0(*(void **)((int)this + 0x24c),(float *)*param_2,'\x01','\x01');
      FUN_007c4be0(*(void **)((int)this + 0x24c),&local_44);
      if (*(char *)(iVar3 + 0x357 + (int)this) == '\0') {
        puVar7 = &uStack_20;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
      }
      else {
        uStack_30 = 0x3f000000;
        uStack_2c = 0x3f000000;
        uStack_28 = 0x3f800000;
        puVar7 = &uStack_30;
        uStack_24 = 0;
      }
      SP_cViewer_SetClearColor(*(void **)((int)this + 0x24c),puVar7);
      FUN_007c3c50(*(void **)((int)this + 0x24c),1);
    }
    if (*piVar5 != piVar5[1]) {
      FUN_006ea470(this,iVar3,param_1,param_3,*(void **)((int)this + 0x24c));
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 5;
  } while (iVar3 < 4);
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_006f0320 @ 0x006f0320 (SporeApp(V2).c:432116) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
undefined4 FUN_006f0320_ghidra(void *this, undefined4 param_1, uint *param_2, int *param_3)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_006f03aa();
  extern uint LAB_0120f353();
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FARR(undefined4, [10], 0xec)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_7c GHIDRA_FARR(undefined4, [10], 0x7c)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f353;
  local_c = ExceptionList;
  uVar2 = *param_2;
  puVar3 = (undefined4 *)param_2[1];
  local_f8 = (undefined4 *)0x0;
  local_f4 = 0;
  local_f0 = 0;
  ExceptionList = &local_c;
  if ((uVar2 & (uint)puVar3) != 0xffffffff) {
    if ((uVar2 == 0x7f000000) && (puVar3 == (undefined4 *)0x0)) {
      puVar3 = *(undefined4 **)(DAT_01618d10 + 4);
      ExceptionList = &local_c;
      local_f8 = puVar3;
    }
    else {
      ExceptionList = &local_c;
      puVar3 = (undefined4 *)FUN_006f1c40(*(void **)((int)this + 0x40),uVar2,puVar3);
    }
    if (local_f8 != (undefined4 *)0x0) goto LAB_006f03aa;
  }
  if (*(char *)((int)this + 0x1e4) == '\0') {
    ExceptionList = local_c;
    return (uint)puVar3 & 0xffffff00;
  }
  local_f8 = *(undefined4 **)(DAT_01618d10 + 4);
LAB_006f03aa: ;
  if (*(char *)((int)param_2 + 9) == '\x0f') {
    puVar3 = (undefined4 *)FUN_006f2050(*(void **)((int)this + 0x40),param_2[6]);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)FUN_0067dd70();
      local_f4 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_2[6]);
    }
    else {
      local_f4 = *puVar3;
      local_f0 = puVar3[1];
    }
  }
  if (*(int *)((int)this + 0x19c) == *(int *)((int)this + 0x1a0)) {
    *param_3 = (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70;
    puVar5 = (undefined4 *)FUN_006e9bf0(local_ec);
    puVar3 = *(undefined4 **)((int)this + 0x178);
    local_4 = 0;
    if (puVar3 < *(undefined4 **)((int)this + 0x17c)) {
      *(undefined4 **)((int)this + 0x178) = puVar3 + 0x1c;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_006e9330(puVar3,puVar5);
      }
    }
    else {
      FUN_006ed5b0((void *)((int)this + 0x174),puVar3,puVar5);
    }
    local_4 = 0xffffffff;
    if (local_c4 != (undefined4 *)0x0) {
      iVar7 = local_c4[1];
      local_c4[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        local_c4[1] = 1;
        (**(code **)*local_c4)((void *)(local_c4), 1);
      }
    }
  }
  else {
    *param_3 = *(int *)(*(int *)((int)this + 0x1a0) + -4);
    *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + -4;
  }
  puVar5 = (undefined4 *)(*param_3 * 0x70 + *(int *)((int)this + 0x174));
  uVar1 = *(undefined1 *)((int)puVar5 + 0x49);
  puVar3 = (undefined4 *)FUN_006e9bf0(local_7c);
  local_4 = 1;
  FUN_006eabc0(puVar5,puVar3);
  local_4 = 0xffffffff;
  if (puStack_54 != (undefined4 *)0x0) {
    iVar7 = puStack_54[1];
    puStack_54[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      puStack_54[1] = 1;
      (**(code **)*puStack_54)((void *)(puStack_54), 1);
    }
  }
  *puVar5 = param_1;
  puVar8 = puVar5 + 2;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *param_2;
    param_2 = param_2 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar3 = (undefined4 *)puVar5[10];
  if (local_f8 != puVar3) {
    if (local_f8 != (undefined4 *)0x0) {
      local_f8[1] = local_f8[1] + 1;
    }
    puVar5[10] = local_f8;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar7 = puVar3[1], puVar3[1] = iVar7 + -1, iVar7 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  puVar5[0x17] = local_f4;
  puVar5[0x18] = local_f0;
  *(undefined1 *)((int)puVar5 + 0x49) = uVar1;
  uVar6 = FUN_006e7ac0(this,(int)puVar5);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_c4
#undef local_7c
#undef puStack_54
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_006f0b90 @ 0x006f0b90 (SporeApp(V2).c:432524) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f9250
#undef _DAT_016f9410
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
#define _DAT_016f9250 (*(undefined4 *)GIMG(0x16f9250))
#define _DAT_016f9410 (*(undefined4 *)GIMG(0x16f9410))
#define _DAT_016f9fdc (*(undefined4 *)GIMG(0x16f9fdc))
#define _DAT_016f9fe0 (*(undefined4 *)GIMG(0x16f9fe0))
void FUN_006f0b90_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  void *this_00;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined *puVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float *unaff_retaddr;
#define pfStack_18 GHIDRA_FVAR(float *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x24))((void *)(*(int *)((int)this + 0x1e0)), *param_2);
  }
  piVar2 = (int *)FUN_0067ddc0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)((int)this + 0x1e0));
  uVar3 = (uint)unaff_retaddr & 0x10000;
  if (uVar3 == 0) {
    DAT_016fa38c = DAT_016fa38c | 0x8000;
    DAT_016f9530 = DAT_016f9530 | 0x70;
    DAT_016f9534 = DAT_016f9534 | 0x70;
    DAT_016f9528 = DAT_016f9528 & 0xfff1ffff | 0x10000;
    _DAT_016f9fe0 = 2;
    _DAT_016f9fdc = 2;
    DAT_016f9fe4 = 2;
    DAT_016fa018 = 2;
    DAT_016fa014 = 2;
    DAT_016fa01c = 2;
    DAT_016f9238 = 2;
    DAT_016f9f7c = 0;
    puVar4 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    if ((*(uint *)(puVar4 + 0xc4) < 0xfffe0001) || (*(uint *)(puVar4 + 0xcc) < 0xffff0001)) {
      DAT_016fa38c = DAT_016fa38c | 0x200000;
      _DAT_016f9250 = 0;
    }
    if (*(uint *)(puVar4 + 0xc4) < 0xfffe0001) {
      DAT_016fa39c = DAT_016fa39c | 0x20;
      _DAT_016f9410 = 0;
    }
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f923c = 4;
    DAT_016f9218 = 1;
    FUN_011f1340(0x60005);
    DAT_016fa38c = DAT_016fa38c | 0x60100;
    _DAT_016f921c = 1;
    DAT_016f9244 = 5;
    _DAT_016f9240 = 0;
  }
  this_00 = (void *)((int)this + 0x260);
  FUN_006ffe00(this_00,*param_1 + 0xc0);
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), &DAT_013d7382,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      pfVar5 = unaff_retaddr;
      if (((uint)unaff_retaddr[4] & 0x30) != 0) {
        pfVar5 = (float *)ghidra_f2p(*unaff_retaddr);
      }
      OffsetPlanes(this_00,*pfVar5);
    }
    if (((DAT_015fd918 != (int *)0x0) &&
        (cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x63b0756,&pfStack_18), cVar1 != '\0')) &&
       (*(short *)((int)pfStack_18 + 0x12) == 0xd)) {
      if (((uint)pfStack_18[4] & 0x30) != 0) {
        pfStack_18 = (float *)ghidra_f2p(*pfStack_18);
      }
      OffsetPlanes(this_00,*pfStack_18);
    }
  }
  if (((uint)unaff_retaddr & 4) != 0) {
    FUN_006ee6f0(this,unaff_retaddr,param_1);
  }
  if ((((uint)unaff_retaddr & 2) != 0) &&
     (*(int *)((int)this + 0x188) != *(int *)((int)this + 0x18c))) {
    FUN_006efc70(this,(uint)unaff_retaddr,param_1);
  }
  if ((((uint)unaff_retaddr & 1) != 0) && (*(int *)((int)this + 0x5c) != *(int *)((int)this + 0x60))
     ) {
    if (uVar3 == 0) {
      DAT_016fa38c = DAT_016fa38c | 0x10080;
      DAT_016f9218 = 0;
      DAT_016f923c = 2;
      FUN_011f1340(0x60005);
      DAT_016fa38c = DAT_016fa38c | 0x60100;
      _DAT_016f921c = 1;
      DAT_016f9244 = 5;
      _DAT_016f9240 = 0;
    }
    if ((((uint)unaff_retaddr & 0x4000000) != 0) ||
       (piVar2 = param_1, ((uint)unaff_retaddr & 0x2000000) != 0)) {
      fVar6 = FUN_006a2710((int)DAT_015fd918,3.460575e-35);
      FUN_007c50b0(*(void **)((int)this + 0x250),(float *)*param_1,'\0','\0');
      if (((uint)unaff_retaddr & 0x4000000) == 0) {
        if (((uint)unaff_retaddr & 0x2000000) != 0) {
          fVar7 = SP_cViewer_GetFarClip(*(int *)((int)this + 0x250));
          FUN_007c4bc0(*(void **)((int)this + 0x250),(float)(fVar7 - (float10)(float)fVar6));
        }
      }
      else {
        fVar7 = GetNearClip(*(int *)((int)this + 0x250));
        FUN_007c4ba0(*(void **)((int)this + 0x250),(float)(fVar7 + (float10)(float)fVar6));
      }
      iStack_10 = param_1[1];
      iStack_14 = *(int *)((int)this + 0x250);
      iStack_c = param_1[2];
      iStack_8 = param_1[3];
      piVar2 = &iStack_14;
    }
    FUN_006efe90(this,(uint)unaff_retaddr,piVar2,(int)param_2);
  }
  if (((uint)unaff_retaddr & 0x40) != 0) {
    FUN_006e78b0(this,unaff_retaddr,param_1);
  }
  if (uVar3 == 0) {
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f9218 = 1;
    DAT_016f923c = 2;
    FUN_011f1340(0x10002);
    DAT_016fa38c = DAT_016fa38c | 0x40100;
    _DAT_016f921c = 0;
    DAT_016f9244 = 8;
  }
  if (((char)unaff_retaddr < '\0') && (*(char *)(*(int *)((int)this + 0x44) + 0x110) != '\0')) {
    FUN_006ea030(this,unaff_retaddr,param_1,param_2);
  }
  if (uVar3 == 0) {
    DAT_016fa38c = DAT_016fa38c | 0x8000;
    DAT_016f9238 = 2;
  }
  return;
}
#undef pfStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef DAT_015fd918
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f9530
#undef DAT_016fa38c
#undef _DAT_016f921c
#undef _DAT_016f9240
#undef _DAT_016f9250
#undef _DAT_016f9410
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_006f0fb0 @ 0x006f0fb0 (SporeApp(V2).c:432664) [code_label, frame, regvars, vcall_this]
#undef DAT_01618d10
#define DAT_01618d10 (*(int * *)GIMG(0x1618d10))
uint FUN_006f0fb0(void *this, undefined4 param_1, uint *param_2, int *param_3)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0120f3a6();
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *this_00;
  uint *puVar10;
  ulonglong uVar11;
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [28], 0x7c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f3a6;
  local_c = ExceptionList;
  local_80 = 0;
  local_8c = 0;
  local_84 = (int *)0x0;
  bVar1 = *(byte *)((int)param_2 + 9);
  local_4 = 1;
  if (bVar1 == 0xf) {
    ExceptionList = &local_c;
    piVar5 = (int *)FUN_006f2050(*(void **)((int)this + 0x40),*param_2);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)FUN_0067dd70();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), *param_2);
      local_88 = piVar5;
    }
    else {
      local_80 = piVar5[1];
      local_88 = (int *)*piVar5;
    }
    if (local_88 != (int *)0x0) {
      uVar7 = param_2[6];
      uVar3 = param_2[7];
      if ((uVar7 & uVar3) != 0xffffffff) {
        if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
          FUN_00576650(&local_8c,*DAT_01618d10);
        }
        else {
          iVar6 = CallManager3(uVar7,uVar3);
          FUN_00576650(&local_8c,iVar6);
          if (local_8c != 0) {
            uVar11 = __aullshr(0x20,param_2[7]);
            uVar7 = (uint)uVar11;
            if (((uVar7 & 0xc0000000) == 0x40000000) && ((uVar7 & 0xff00) == 0x2800)) {
              piVar5 = (int *)FUN_0067dd60();
              iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_2[6],uVar7 & 0xffff2cff | 0x2c00,0);
              FUN_00576650(&local_84,iVar6);
            }
          }
        }
      }
LAB_006f11db: ;
      if (*(int *)((int)this + 0x70) == *(int *)((int)this + 0x74)) {
        *param_3 = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70;
        puVar8 = (undefined4 *)FUN_006e9b00(local_7c);
        GHIDRA_PART(uchar, local_4, 0) = 2;
        FUN_006f0810((void *)((int)this + 0x48),puVar8);
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        FUN_006ea920((int)local_7c);
      }
      else {
        *param_3 = *(int *)(*(int *)((int)this + 0x74) + -4);
        *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + -4;
      }
      this_00 = (undefined4 *)(*param_3 * 0x70 + *(int *)((int)this + 0x48));
      uVar2 = *(undefined1 *)((int)this_00 + 0x49);
      puVar8 = (undefined4 *)FUN_006e9b00(local_7c);
      GHIDRA_PART(uchar, local_4, 0) = 3;
      FUN_006ebb80(this_00,puVar8);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_006ea920((int)local_7c);
      iVar6 = local_8c;
      *this_00 = param_1;
      puVar10 = this_00 + 2;
      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = *param_2;
        param_2 = param_2 + 1;
        puVar10 = puVar10 + 1;
      }
      FUN_00576650(this_00 + 10,local_8c);
      piVar4 = local_84;
      piVar5 = (int *)FUN_00576650(this_00 + 0xb,(int)local_84);
      this_00[0x17] = local_88;
      this_00[0x18] = local_80;
      *(undefined1 *)((int)this_00 + 0x49) = uVar2;
      if (piVar4 != (int *)0x0) {
        piVar5 = piVar4 + 2;
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar9 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar9 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar5 = *piVar5;
          UNLOCK();
        }
      }
      if (iVar6 != 0) {
        piVar5 = (int *)(iVar6 + 8);
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar6 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)piVar5 >> 8),1);
        }
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)piVar5 >> 8),1);
    }
  }
  else {
    if ((*(byte *)((int)param_2 + 10) & 3) == 0) {
      local_88 = *(int **)((int)this + (uint)bVar1 * 4 + 0xc4);
    }
    else {
      local_88 = *(int **)((int)this + (uint)bVar1 * 4 + 0x84);
    }
    uVar7 = *param_2;
    uVar3 = param_2[1];
    ExceptionList = &local_c;
    if ((uVar7 & uVar3) != 0xffffffff) {
      if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
        ExceptionList = &local_c;
        FUN_00576650(&local_8c,*DAT_01618d10);
      }
      else {
        ExceptionList = &local_c;
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar7,uVar3,0);
        FUN_00576650(&local_8c,iVar6);
      }
    }
    uVar7 = param_2[6];
    uVar3 = param_2[7];
    if ((uVar7 & uVar3) != 0xffffffff) {
      if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
        FUN_00576650(&local_84,*DAT_01618d10);
      }
      else {
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar7,uVar3,0);
        FUN_00576650(&local_84,iVar6);
      }
    }
    if ((local_88 != (int *)0x0) && ((*(char *)((int)this + 0x1e4) != '\0' || (local_8c != 0))))
    goto LAB_006f11db;
    piVar5 = local_84;
    if (local_84 != (int *)0x0) {
      piVar5 = local_84 + 2;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar6 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    if (local_8c != 0) {
      piVar5 = (int *)(local_8c + 8);
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar6 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_c;
  return (uint)piVar5 & 0xffffff00;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01618d10
#define DAT_01618d10 (*(int *)GIMG(0x1618d10))

// FUN_0074f800 @ 0x0074f800 (SporeApp(V2).c:504704) [frame, partial_var, vcall_this]
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
void FUN_0074f800(void *this, int param_1_, int *param_2, uint param_3, undefined4 param_4, void *param_5)
{
  GHIDRA_FRAME(0xa0);
  char param_1 = (char)param_1_;
  int iVar1;
  char cVar2;
  undefined4 **ppuVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define bStack_50 GHIDRA_FVAR(bool, 0x50)
#define uStack_4f GHIDRA_FVAR(undefined3, 0x4f)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(uint, [5], 0x24)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_84 = 0;
  FUN_007c44e0(param_5,&local_10);
  local_90 = 0.0;
  local_98 = 0.0;
  local_24[3] = 0;
  local_94 = 0.0;
  local_8c = 0.0;
  local_24[1] = 0;
  local_9d = -1;
  local_24[0] = 0;
  local_24[2] = 0;
  local_24[4] = 0;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x8a4) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x8a8) = 0;
  }
  if ((param_3 & 0x800) != 0) {
    if (param_1 == '\0') {
      uVar6 = 0x10002;
    }
    else {
      uVar6 = 0x60005;
    }
    FUN_011f1340(uVar6);
    DAT_016fa38c = DAT_016fa38c | 0x40100;
    DAT_016f9244 = 8;
    _DAT_016f921c = 0;
  }
  if ((param_3 & 0x8000) == 0) {
    local_9c = (undefined4 *)((uint)local_9c & 0xffffff00);
    if (param_1 == '\0') {
      FUN_0074d000((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
    else {
      FUN_0074cf80((undefined4 *)*param_2,(undefined4 *)param_2[1],local_9c);
    }
  }
  local_6c = 0;
  local_28 = param_2[1] - *param_2 >> 3;
  if (0 < local_28) {
    do {
      iVar4 = *(int *)(*param_2 + local_6c * 8);
      local_2c = *(float *)(*param_2 + 4 + local_6c * 8);
      if (*(byte *)(iVar4 + 0x128) < 4) {
        ppuVar3 = (undefined4 **)(iVar4 + 0x9c + (uint)*(byte *)(iVar4 + 0x128) * 4);
      }
      else {
        local_84 = local_84 | 1;
        local_68 = (undefined4 *)0x0;
        ppuVar3 = &local_68;
      }
      local_9c = *ppuVar3;
      if ((((local_84 & 1) != 0) &&
          (local_84 = local_84 & 0xfffffffe, local_68 != (undefined4 *)0x0)) &&
         (iVar1 = local_68[1], local_68[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        local_68[1] = 1;
        (**(code **)*local_68)((void *)(local_68), 1);
      }
      if (((*(char *)(iVar4 + 0x128) == '\0') && ((*(uint *)(iVar4 + 0xc) >> 0xd & 1) != 0)) &&
         (*(undefined4 **)(iVar4 + 0xb0) != (undefined4 *)0x0)) {
        local_9c = *(undefined4 **)(iVar4 + 0xb0);
      }
      FUN_00777bf0();
      if ((*(uint *)(iVar4 + 0xc) >> 3 & 1) != 0) {
        bStack_50 = CONCAT31(uStack_4f,local_24[0] != *(byte *)(iVar4 + 100));
        local_24[0] = (uint)*(byte *)(iVar4 + 100);
        FUN_00745140(this,local_24);
        FUN_00777ae0(0x202,(int)local_24,(char)bStack_50);
      }
      uVar6 = *(uint *)(iVar4 + 0xc);
      local_98 = *(float *)(iVar4 + 0x54);
      local_94 = *(float *)(iVar4 + 0x58);
      local_90 = *(float *)(iVar4 + 0x5c);
      local_8c = *(float *)(iVar4 + 0x60);
      if ((uVar6 >> 2 & 1) == 0) {
        if ((uVar6 >> 1 & 1) != 0) {
          if (((fStack_80 != local_98) || (fStack_7c != local_94)) ||
             ((fStack_78 != local_90 ||
              (bVar5 = fStack_74 != local_8c, uStack_64 = uStack_64 & 0xffffff00, uVar6 = uStack_64,
              fStack_80 = local_98, fStack_7c = local_94, fStack_78 = local_90, fStack_74 = local_8c
              , bVar5)))) {
            uStack_64 = CONCAT31(GHIDRA_PART(uint3, uStack_64, 1),1);
            uVar6 = uStack_64;
            fStack_80 = local_98;
            fStack_7c = local_94;
            fStack_78 = local_90;
            fStack_74 = local_8c;
          }
          goto LAB_0074fc4f;
        }
      }
      else {
        if ((uVar6 >> 0xb & 1) == 0) {
          if ((uVar6 >> 10 & 1) == 0) {
            local_8c = 1.0;
          }
          else {
            local_8c = 0.0;
          }
        }
        else {
          local_8c = 0.5;
        }
        if ((((fStack_60 != local_98) || (fStack_5c != local_94)) || (fStack_58 != local_90)) ||
           (uStack_88 = uStack_88 & 0xffffff00, fStack_54 != local_8c)) {
          uStack_88 = CONCAT31(GHIDRA_PART(uint3, uStack_88, 1),1);
        }
        fStack_60 = local_98;
        fStack_5c = local_94;
        fStack_58 = local_90;
        fStack_54 = local_8c;
        FUN_00777ae0(0x218,(int)&uStack_6d,'\0');
        FUN_00777ae0(0x22e,(int)&fStack_60,(char)uStack_88);
        if (param_1 != '\0') {
          fStack_40 = *(float *)(iVar4 + 0x60);
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          if (((fStack_80 != 1.0) || (fStack_7c != 1.0)) ||
             ((fStack_78 != 1.0 || (uStack_88 = uStack_88 & 0xffffff00, fStack_74 != fStack_40)))) {
            uStack_88 = CONCAT31(GHIDRA_PART(uint3, uStack_88, 1),1);
          }
          fStack_80 = 1.0;
          fStack_7c = 1.0;
          fStack_78 = 1.0;
          uVar6 = uStack_88;
          fStack_74 = fStack_40;
LAB_0074fc4f: ;
          local_98 = fStack_80;
          local_94 = fStack_7c;
          local_90 = fStack_78;
          local_8c = fStack_74;
          FUN_00777ae0(0x20c,(int)&fStack_80,(char)uVar6);
        }
      }
      fStack_3c = local_10 - local_2c;
      fStack_38 = fStack_c - local_2c;
      fStack_34 = fStack_8 - local_2c;
      fStack_30 = fStack_4 - local_2c;
      cVar2 = ((-(char)((int)fStack_38 >> 0x1f) - (char)((int)fStack_3c >> 0x1f)) -
              (char)((int)fStack_34 >> 0x1f)) - (char)((int)fStack_30 >> 0x1f);
      bVar5 = local_9d != cVar2;
      local_9d = cVar2;
      FUN_00777ae0(0x237,(int)&local_9d,bVar5);
      if (*(int **)(iVar4 + 0x134) != (int *)0x0) {
        FUN_00777ae0(0x219,**(int **)(iVar4 + 0x134),'\0');
      }
      iVar4 = FUN_0073fd20(local_9c,param_4,*(undefined4 *)(iVar4 + 0xd8));
      FUN_00777c10();
      *(int *)((int)this + 0x8ac) = *(int *)((int)this + 0x8ac) + iVar4;
      if (param_1 == '\0') {
        *(int *)((int)this + 0x8a4) = *(int *)((int)this + 0x8a4) + 1;
      }
      else {
        *(int *)((int)this + 0x8a8) = *(int *)((int)this + 0x8a8) + 1;
      }
      local_6c = local_6c + 1;
    } while (local_6c < local_28);
  }
  return;
}
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef uStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_6d
#undef local_6c
#undef local_68
#undef uStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef bStack_50
#undef uStack_4f
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016f9244
#undef DAT_016fa38c
#undef _DAT_016f921c
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
