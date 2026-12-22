/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067d0c0 @ 0x0067d0c0 (SporeApp(V2).c:347986) [ci_lift, code_label, unknown_ret]
#undef _DAT_016327bc
#undef _DAT_016327c4
#undef _DAT_016327c8
#undef _DAT_016327d0
#undef _DAT_016327e0
#undef _DAT_016327f4
#undef _DAT_016327f8
#undef _DAT_016327fc
#undef _DAT_01632818
#define _DAT_016327bc (*(undefined4 *)GIMG(0x16327bc))
#define _DAT_016327c4 (*(undefined4 *)GIMG(0x16327c4))
#define _DAT_016327c8 (*(undefined4 *)GIMG(0x16327c8))
#define _DAT_016327d0 (*(undefined4 *)GIMG(0x16327d0))
#define _DAT_016327e0 (*(undefined4 *)GIMG(0x16327e0))
#define _DAT_016327f4 (*(undefined4 *)GIMG(0x16327f4))
#define _DAT_016327f8 (*(undefined4 *)GIMG(0x16327f8))
#define _DAT_016327fc (*(undefined4 *)GIMG(0x16327fc))
#define _DAT_01632818 (*(undefined4 *)GIMG(0x1632818))
undefined4 FUN_0067d0c0_ghidra(void)
{
  extern uint LAB_0067cc70();
  extern uint LAB_0067cca0();
  extern uint LAB_0067cce0();
  extern uint LAB_0067cd20();
  extern uint LAB_0067cd90();
  extern uint LAB_0067ce00();
  extern uint LAB_0067cf20();
  SetShaderDef(0x236,sys_gui,sys_gui,sys_gui,FUN_0067d020);
  _DAT_016327c8 = 4;
  SetShaderDef(0x238,sys_gui,sys_gui,sys_gui,0);
  _DAT_016327d0 = 1;
  SetShaderDef(0x233,sys_gui,sys_gui,sys_gui,&LAB_0067cd20);
  _DAT_016327bc = 4;
  SetShaderDef(0x235,sys_gui,sys_gui,sys_gui,&LAB_0067cd90);
  _DAT_016327c4 = 4;
  SetShaderDef(0x23c,sys_gui,sys_gui,sys_gui,&LAB_0067ce00);
  _DAT_016327e0 = 0x30;
  SetShaderDef(0x241,sys_gui,sys_gui,sys_gui,&LAB_0067cf20);
  _DAT_016327f4 = 0x40;
  SetShaderDef(0x242,sys_gui,sys_gui,sys_gui,&LAB_0067cca0);
  _DAT_016327f8 = 0x40;
  SetShaderDef(0x243,sys_gui,sys_gui,sys_gui,&LAB_0067cce0);
  _DAT_016327fc = 0x90;
  SetShaderDef(0x24a,sys_gui,sys_gui,sys_gui,&LAB_0067cc70);
  _DAT_01632818 = 0x30;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_016327bc
#undef _DAT_016327c4
#undef _DAT_016327c8
#undef _DAT_016327d0
#undef _DAT_016327e0
#undef _DAT_016327f4
#undef _DAT_016327f8
#undef _DAT_016327fc
#undef _DAT_01632818

// FUN_006f4580 @ 0x006f4580 (SporeApp(V2).c:435412) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f4580(void)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float10 fVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_2c = DAT_01619500;
  local_38 = 0.0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar5 = &DAT_01619638;
  puVar6 = local_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38 = 0.0;
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  pfVar7 = &local_38;
  this = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  FUN_007c40f0(this,(ushort *)pfVar7);
  piVar3 = (int *)SP_LightingManager();
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &fStack_44);
  fVar2 = (float10)1;
  fVar1 = (float)(fVar2 / SQRT((float10)local_38 * (float10)local_38 +
                               (float10)local_34 * (float10)local_34 +
                               (float10)local_30 * (float10)local_30 + (float10)1e-08));
  return fVar2 - ((float10)(local_38 * fVar1) * (float10)fStack_48 +
                  (float10)fStack_40 * (float10)(local_30 * fVar1) +
                  (float10)fStack_44 * (float10)(local_34 * fVar1) + fVar2) * (float10)0.5;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f46f0 @ 0x006f46f0 (SporeApp(V2).c:435469) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f46f0(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort *puVar8;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_38[1] = 0;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar3 = &DAT_01619638;
  puVar4 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_38[1] = 0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  puVar8 = local_38;
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c40f0(this,puVar8);
  fVar5 = local_34 - *(float *)(param_1 + 0x194);
  fVar6 = local_30 - *(float *)(param_1 + 0x198);
  fVar7 = local_2c - *(float *)(param_1 + 0x19c);
  fVar6 = ABS(SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7));
  fVar5 = *(float *)(param_1 + 0x1a0);
  if (fVar6 <= fVar5) {
    fVar7 = 1.0;
  }
  else {
    fVar7 = 0.8;
  }
  fVar5 = ((ABS(SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c) -
                SQRT(*(float *)(param_1 + 0x194) * *(float *)(param_1 + 0x194) +
                     *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x198) +
                     *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x19c))) + fVar6) - fVar5) *
          fVar7 + fVar5;
  if (20.0 <= fVar5) {
    fStack_50 = 1.15 - fVar5 * 0.02;
  }
  else {
    fStack_50 = 1.0;
  }
  if (fStack_50 <= 0.15) {
    fStack_50 = 0.15;
  }
  if (1.0 <= fStack_50) {
    fStack_50 = 1.0;
  }
  *(float *)(param_1 + 0x194) = local_34;
  *(float *)(param_1 + 0x198) = local_30;
  *(float *)(param_1 + 0x19c) = local_2c;
  *(float *)(param_1 + 0x1a0) = fVar6;
  return (float10)fStack_50;
}
#undef fStack_50
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f4930 @ 0x006f4930 (SporeApp(V2).c:435551) [frame, vcall_this]
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(undefined4 *)GIMG(0x16194f8))
#define DAT_016194fc (*(undefined4 *)GIMG(0x16194fc))
#define DAT_01619500 (*(float *)GIMG(0x1619500))
float10 FUN_006f4930(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort *puVar5;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_38[1] = 0;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar3 = &DAT_01619638;
  puVar4 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_38[1] = 0;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  puVar5 = local_38;
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c40f0(this,puVar5);
  return SQRT((float10)local_34 * (float10)local_34 +
              (float10)local_30 * (float10)local_30 + (float10)local_2c * (float10)local_2c);
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016194f8
#undef DAT_016194fc
#undef DAT_01619500
#define DAT_016194f8 (*(float *)GIMG(0x16194f8))
#define DAT_016194fc (*(float *)GIMG(0x16194fc))
#define DAT_01619500 (*(undefined4 *)GIMG(0x1619500))

// FUN_006f6830 @ 0x006f6830 (SporeApp(V2).c:436777) [ci_lift, frame, regvars, vcall_this]
uint FUN_006f6830_ghidra(void *this, uint param_1_, uint param_2_)
{
  GHIDRA_FRAME(0x30);
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_ESI;
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uStack_10 = 0x6f683b;
  piVar3 = (int *)FUN_0067dda0();
  uStack_20 = (uint)param_2;
  uStack_10 = 0;
  uStack_14 = 0xffffffff;
  uStack_18 = 0;
  piStack_1c = (int *)0x15;
  uVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  if (param_1 != 0xffffffff) {
    pcStack_30 = (char *)0x6f686e;
    piVar3 = (int *)FUN_0067dda0();
    pcStack_30 = "FilterChain";
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3), (uint)param_1,uStack_20);
    puVar1 = *(undefined4 **)((int)this + 0x50);
    if (puVar1 < *(undefined4 **)((int)this + 0x54)) {
      *(undefined4 **)((int)this + 0x50) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = pcStack_30;
        puVar1[1] = unaff_ESI;
      }
    }
    else {
      FUN_006ec390((int *)((int)this + 0x4c),puVar1,&pcStack_30);
    }
    puVar2 = *(undefined1 **)((int)this + 100);
    uStack_20 = uStack_20 & 0xffffff00;
    if (puVar2 < *(undefined1 **)((int)this + 0x68)) {
      *(undefined1 **)((int)this + 100) = puVar2 + 1;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013740((void *)((int)this + 0x60),puVar2,(undefined1 *)&uStack_20);
    }
    iVar5 = (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 3) + -1;
    *piStack_1c = iVar5;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef pcStack_30
#undef uStack_20
#undef piStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10

// FUN_006f8380 @ 0x006f8380 (SporeApp(V2).c:437933)
void FUN_006f8380(void *this, int *param_1, uint param_2, undefined4 *param_3, int param_4_)
{
  short param_4 = (short)param_4_;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  int local_14;
  int local_10;
  uint local_c;
  
  if ((short)param_2 != 0) {
    local_c = param_2 & 0xffff;
    iVar1 = local_c - 1;
    local_10 = 0;
    local_14 = 0;
    do {
      puVar5 = (undefined1 *)(*param_1 + local_14);
      uVar2 = *(uint *)(puVar5 + 8);
      pfVar3 = *(float **)(puVar5 + 0xc);
      param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),puVar5[1]);
      if (*(char *)((int)this + 0x134) != '\0') {
        FUN_006f5260(*(void **)(*(int *)((int)this + 0x138) + param_4 * 4),uVar2,(int)pfVar3,param_2
                     ,param_3);
      }
      FUN_007c50b0(*(void **)((int)this + 0x17c),(float *)*param_3,'\0','\0');
      FUN_007c4ad0(*(void **)((int)this + 0x17c),0,0);
      if ((((local_10 < iVar1) && (*(char *)(*param_1 + 0x28 + local_14) == '\x11')) &&
          (pfVar4 = *(float **)(*(int *)((int)this + 0x138) + param_4 * 4), *pfVar4 <= 0.0)) &&
         (pfVar4[1] == 0.0)) {
        param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(*param_1 + local_14 + 0x29));
      }
      switch(*puVar5) {
      case 0: ;
        FUN_006f6c30(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 1: ;
        FUN_006f5f80(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 2: ;
        FUN_006f6f40(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 3: ;
        FUN_006f71f0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 4: ;
        FUN_006f6060(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 5: ;
        FUN_006f60f0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 6: ;
        FUN_006f6180(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 7: ;
        FUN_006f6270(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 8: ;
        FUN_006f54a0(this,0x78,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 9: ;
        FUN_006f54a0(this,0x82,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 10: ;
        cFilterChain_Wrapper8c(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xc: ;
        FUN_006f6430(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xd: ;
        cFilterChain_Wrapper200(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0xe: ;
        FUN_006f54a0(this,0xd2,0.0,uVar2,pfVar3,param_2,(void *)0x0,0,*(void **)((int)this + 0x17c),
                     param_4);
        break;
      case 0xf: ;
        FUN_006f6500(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0x10: ;
        FUN_006f79a0(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                     *(void **)((int)this + 0x17c),param_4);
        break;
      case 0x11: ;
        if (0.0 < **(float **)(*(int *)((int)this + 0x138) + param_4 * 4)) {
          cFilterChain_ApplyStrengthFilter(this,(int)param_1,(int)puVar5,uVar2,pfVar3,param_2,
                       *(void **)((int)this + 0x17c),param_4);
        }
      }
      local_14 = local_14 + 0x28;
      local_10 = local_10 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return;
}

// FUN_006f87f0 @ 0x006f87f0 (SporeApp(V2).c:438090) [ci_lift, frame, vcall_this]
undefined4 FUN_006f87f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  short **ppsVar11;
  ushort **ppuVar12;
  uint uVar13;
  undefined4 *puVar14;
  ushort uVar15;
  uint uVar16;
  void *this_00;
  bool bVar17;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define psStack_28 GHIDRA_FVAR(short *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define psStack_20 GHIDRA_FVAR(short *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define puStack_18 GHIDRA_FVAR(ushort *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(ushort *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_006f6910((int)this);
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  piVar8 = (int *)SP_Renderer();
  puVar9 = (ushort *)(**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
  uVar2 = *puVar9;
  uVar3 = puVar9[2];
  uVar10 = FUN_006f6830(this,uVar2,uVar3);
  piVar8 = param_1;
  if ((char)uVar10 == '\0') {
    *(undefined2 *)((int)this + 8) = 0xffff;
  }
  else {
    *(undefined2 *)((int)this + 8) = (undefined2)uStack_3c;
  }
  uVar10 = param_1[1];
  if (*param_1 != uVar10) {
    uStack_3c = (int)(uVar10 - *param_1) / 0x28;
    uVar10 = uStack_3c & 0xffff;
    if ((short)uStack_3c != 0) {
      uStack_3c = uStack_3c & 0xffff;
      iStack_48 = 0;
      do {
        piVar7 = param_1;
        iVar4 = *piVar8;
        bVar1 = *(byte *)(iVar4 + 1 + iStack_48);
        uVar10 = *(uint *)(iVar4 + 8 + iStack_48);
        uStack_4 = *(uint *)(iVar4 + iStack_48 + 0xc);
        uVar13 = *(uint *)((int)this + 0x14);
        uVar16 = (uVar10 & 0xffff) % uVar13;
        iVar4 = *(int *)((int)this + 0x10);
        psVar5 = *(short **)(iVar4 + uVar16 * 4);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        for (; psVar5 != (short *)0x0; psVar5 = *(short **)(psVar5 + 4)) {
          if ((short)uVar10 == *psVar5) {
            psStack_28 = psVar5;
            iStack_24 = iVar4 + uVar16 * 4;
            ppsVar11 = &psStack_28;
            goto LAB_006f8902;
          }
        }
        psStack_20 = *(short **)(iVar4 + uVar13 * 4);
        iStack_1c = iVar4 + uVar13 * 4;
        ppsVar11 = &psStack_20;
LAB_006f8902: ;
        if (*ppsVar11 != *(short **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
          param_1 = (int *)CONCAT31(SUB43(piVar7,1),1);
        }
        uVar13 = *(uint *)((int)this + 0x14);
        iVar4 = *(int *)((int)this + 0x10);
        for (puVar9 = *(ushort **)(iVar4 + ((uint)bVar1 % uVar13) * 4); puVar9 != (ushort *)0x0;
            puVar9 = *(ushort **)(puVar9 + 4)) {
          if ((ushort)bVar1 == *puVar9) {
            puStack_18 = puVar9;
            iStack_14 = iVar4 + ((uint)bVar1 % uVar13) * 4;
            ppuVar12 = &puStack_18;
            goto LAB_006f8962;
          }
        }
        puStack_10 = *(ushort **)(iVar4 + uVar13 * 4);
        iStack_c = iVar4 + uVar13 * 4;
        ppuVar12 = &puStack_10;
LAB_006f8962: ;
        puVar6 = *ppuVar12;
        this_00 = (void *)((int)this + 0xc);
        puVar9 = *(ushort **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
        if ((char)param_1 == '\0') {
          if (((uStack_4 - 1) + (uint)(0x1f < uVar10) == 0) && (uVar10 - 0x20 < 0x20)) {
            iVar4 = *(int *)(piVar8[5] + -0x100 + (uVar10 & 0xffff) * 8);
            if (iVar4 == 0) {
              uVar15 = (ushort)*(undefined4 *)(piVar8[5] + -0xfc + (uVar10 & 0xffff) * 8);
              uVar13 = FUN_006f6830(this,uVar15,uVar15);
              if ((char)uVar13 != '\0') {
                param_1 = (int *)(uVar10 & 0xffff);
                puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
                *puVar14 = uStack_34;
              }
            }
            else {
              uVar13 = FUN_006f6830(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                    (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
              if ((char)uVar13 != '\0') {
                param_1 = (int *)(uVar10 & 0xffff);
                puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
                *puVar14 = uStack_38;
              }
            }
          }
          else if ((uStack_4 != 0) || (0x3f < uVar10)) {
            FUN_006f8260(this,uVar10,uStack_4);
          }
        }
        if ((puVar6 == puVar9) && ((byte)(bVar1 - 0x20) < 0x20)) {
          iVar4 = *(int *)(piVar8[5] + -0x100 + (uint)bVar1 * 8);
          if (iVar4 == 0) {
            uVar15 = (ushort)*(undefined4 *)(piVar8[5] + -0xfc + (uint)bVar1 * 8);
            uVar10 = FUN_006f6830(this,uVar15,uVar15);
            if ((char)uVar10 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
              *puVar14 = uStack_2c;
            }
          }
          else {
            uVar10 = FUN_006f6830(this,(ushort)((longlong)(ulonglong)uVar2 / (longlong)iVar4),
                                  (ushort)((longlong)(ulonglong)uVar3 / (longlong)iVar4));
            if ((char)uVar10 != '\0') {
              param_1 = (int *)(uint)(ushort)bVar1;
              puVar14 = (undefined4 *)FUN_006f65d0(this_00,(ushort *)&param_1);
              *puVar14 = uStack_30;
            }
          }
        }
        uVar10 = *piVar8 + iStack_48;
        switch(*(undefined1 *)(*piVar8 + iStack_48)) {
        case 0: ;
          uVar15 = (ushort)*(byte *)(*(int *)(uVar10 + 0x10) + 6);
          uVar10 = 0;
          if (uVar15 == 0xff) goto switchD_006f8b2a_caseD_1;
          uVar16 = *(uint *)(piVar8[0x19] + (uint)uVar15 * 8);
          uVar13 = *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8);
          if ((uVar13 == 0) && (uVar10 = 0, uVar16 < 6)) goto switchD_006f8b2a_caseD_1;
          goto LAB_006f8ce6;
        default: ;
          goto switchD_006f8b2a_caseD_1;
        case 2: ;
          uVar15 = (ushort)**(byte **)(uVar10 + 0x10);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 6);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 3: ;
          bVar1 = *(byte *)(*(int *)(uVar10 + 0x10) + 2);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 10: ;
        case 0xd: ;
          puVar14 = (undefined4 *)(uVar10 + 0x10);
          uVar10 = (uint)(ushort)*(byte *)*puVar14;
          bVar17 = *(byte *)*puVar14 == 0xff;
          break;
        case 0x10: ;
          uVar15 = (ushort)*(byte *)(*(int *)(uVar10 + 0x10) + 1);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          uVar15 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 2);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          uVar15 = (ushort)*(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 3);
          if (uVar15 != 0xff) {
            FUN_006f8260(this,*(uint *)(piVar8[0x19] + (uint)uVar15 * 8),
                         *(uint *)(piVar8[0x19] + 4 + (uint)uVar15 * 8));
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 4);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
          break;
        case 0x11: ;
          if (**(byte **)(uVar10 + 0x10) != 0xff) {
            *(undefined4 *)this =
                 *(undefined4 *)(piVar8[10] + (uint)(ushort)**(byte **)(uVar10 + 0x10) * 4);
          }
          iVar4 = *(int *)(iStack_48 + 0x10 + *piVar8);
          if (*(char *)(iVar4 + 1) == '\0') {
            if (*(char *)(iVar4 + 2) != '\0') {
              *(undefined4 *)((int)this + 4) = 1;
            }
          }
          else {
            *(undefined4 *)((int)this + 4) = 0;
          }
          bVar1 = *(byte *)(*(int *)(iStack_48 + 0x10 + *piVar8) + 3);
          uVar10 = (uint)bVar1;
          bVar17 = bVar1 == 0xff;
        }
        if (!bVar17) {
          uVar13 = *(uint *)(piVar8[0x19] + 4 + uVar10 * 8);
          uVar16 = *(uint *)(piVar8[0x19] + uVar10 * 8);
LAB_006f8ce6: ;
          uVar10 = FUN_006f8260(this,uVar16,uVar13);
        }
switchD_006f8b2a_caseD_1: ;
        iStack_48 = iStack_48 + 0x28;
        uStack_3c = uStack_3c - 1;
      } while (uStack_3c != 0);
    }
  }
  return CONCAT31((int3)(uVar10 >> 8),1);
}
#undef iStack_48
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef psStack_28
#undef iStack_24
#undef psStack_20
#undef iStack_1c
#undef puStack_18
#undef iStack_14
#undef puStack_10
#undef iStack_c
#undef uStack_4
