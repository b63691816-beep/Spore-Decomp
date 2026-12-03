/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009e4450 @ 0x009e4450
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ iVar2 = *param_3; */
void FUN_009e4450_ghidra(void *this, double param_1_, int param_2, int param_3_, uint param_4)
{
  ghidra_unimplemented("FUN_009e4450_ghidra");
}
#if 0
  float *pfVar1;
  void *this_00;
  int iVar2;
  uint uVar3;
  void *this_01;
  uint *this_02;
  undefined4 *puVar4;
  float10 fVar5;
  float local_8;
  float local_4;
  
  iVar2 = param_2;
  if ((param_3 == '\0') &&
     (this_00 = *(void **)((int)this + param_2 * 4 + 0x1c), this_00 != (void *)0x0)) {
    pfVar1 = (float *)(param_2 * 0xb4 + 0x140 + (int)this);
    local_8 = 0.8;
    local_4 = (float)CONCAT31(local_4._1_3_,1);
    FUN_009dbf10(this_00,param_1,&local_8);
    *pfVar1 = local_8;
    pfVar1[1] = local_4;
  }
  param_2 = 0;
  if (0 < *(int *)this) {
    _param_3 = (int *)((int)this + iVar2 * 4 + 0x1c);
    this_02 = (uint *)(iVar2 * 0xb4 + 0x148 + (int)this);
    do {
      iVar2 = *_param_3;
      if (iVar2 != 0) {
        if ((*this_02 & 0x4000000) == 0) {
          fVar5 = FUN_009dd480((int *)(iVar2 + 0x18),param_1,(int *)(this_02 + 0x29));
          this_02[0x28] = (uint)(float)fVar5;
        }
        if ((DAT_015515dc == 0) || (uVar3 = FUN_009de630((int)(this_02 + -2)), (char)uVar3 == '\0'))
        {
          FUN_009e4030((void *)(iVar2 + 0x18),param_1,(undefined4 *)((int)this + 0x1220));
        }
        else {
          FUN_009e37c0((void *)((int)this + 0x1220),(uint *)this_02[0x29],(float)this_02[0x28],
                       (uint *)this_02[0x2a]);
          if (((float)this_02[0x28] == 0.0) || ((float)this_02[0x28] == 1.0)) {
            *(undefined1 *)((int)this + 0x12bc) = 1;
          }
          else {
            *(undefined1 *)((int)this + 0x12bc) = 0;
          }
        }
        puVar4 = (undefined4 *)((int)this + 0x1220);
        if (param_4 == 0) {
          FUN_009dbc60(this_02,puVar4);
          FUN_009e1370(this_02,(int)puVar4);
          if (DAT_015515dc != 0) {
            FUN_009e22f0(this_02,(int)puVar4);
          }
        }
        else {
          FUN_009dba90(this_02,puVar4,param_4);
          FUN_009e1260(this_01,(int)puVar4,(byte)param_4);
          if (DAT_015515dc != 0) {
            FUN_009e2140(this_02,(int)puVar4,param_4);
          }
        }
        *this_02 = param_4;
      }
      _param_3 = _param_3 + 4;
      param_2 = param_2 + 1;
      this_02 = this_02 + 0xb4;
    } while (param_2 < *(int *)this);
  }
  return;
#endif

// FUN_009e4600 @ 0x009e4600 (SporeApp(V2).c:947195) [ci_lift, regvars, stackref]
void FUN_009e4600_ghidra(void)
{
  undefined4 stack0x00000004;
  void *this;
  float10 fVar1;
  int in_stack_0000001c;
  
  fVar1 = FUN_009dc7a0((float *)&stack0x00000004);
  FUN_009e4450(this,(float)fVar1,in_stack_0000001c,'\0',0);
  return;
}

// FUN_009e4630 @ 0x009e4630 (SporeApp(V2).c:947209) [frame]
int * FUN_009e4630(void *this, int param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0xa4,"Anim/gait/untagged",0);
  }
  *(int *)((int)this + 8) = param_1 * 0xa4 + iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  local_a4 = 0;
  FUN_009e1df0(local_a0);
  FUN_009e4170(*(int *)this,param_1,&local_a4);
  FUN_009de770(local_80,local_7c);
  if ((local_80 != 0) && (*(int *)(local_80 - 4) != 0)) {
    FUN_00f47380(local_80);
  }
  if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
    FUN_00f47380(local_94);
  }
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0xa4;
  return this;
}
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e4700 @ 0x009e4700 (SporeApp(V2).c:947244)
void FUN_009e4700(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xa4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xa4,"Anim/gait/untagged",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_009e41e0(puVar1,puVar2,puVar4);
    FUN_009e07d0((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xa4) * 0x29;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x29;
  }
  return;
}

// FUN_009e47c0 @ 0x009e47c0 (SporeApp(V2).c:947277)
void FUN_009e47c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *this_00;
  undefined4 uVar2;
  void *this_01;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 0x29;
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_009e4120(puVar3,puVar3 + -0x29);
    }
    FUN_009e42d0((int)param_1,*(int *)((int)this + 4) + -0xa4,*(int *)((int)this + 4));
    *param_1 = *param_2;
    puVar4 = param_2 + 1;
    puVar3 = param_1 + 1;
    if (puVar3 != puVar4) {
      FUN_009dbc60(puVar3,puVar4);
      FUN_009e1370(this_01,(int)puVar4);
      if (DAT_015515dc != 0) {
        FUN_009e22f0(puVar3,(int)puVar4);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xa4;
    return;
  }
  local_4 = ((int)puVar3 - *(int *)this) / 0xa4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_009e48a3;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xa4,"Anim/gait/untagged",0);
LAB_009e48a3: ;
  puVar3 = *(undefined4 **)this;
  this_00 = (void *)FUN_009e41e0(puVar3,param_1,local_8);
  FUN_009e07d0((int)puVar3,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_009e4120(this_00,param_2);
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  uVar2 = FUN_009e41e0(param_1,puVar3,(undefined4 *)((int)this_00 + 0xa4));
  FUN_009e07d0((int)param_1,(int)puVar3,(int)this_00 + 0xa4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x29;
  return;
}

// FUN_009e4940 @ 0x009e4940 (SporeApp(V2).c:947345)
void FUN_009e4940(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)param_1[2];
  puVar3 = FUN_009e4260(puVar2,puVar2,puVar1);
  FUN_009e0b90((uint)puVar3,param_1[2]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x63e7063f) >> 0x20);
  param_1[2] = param_1[2] + ((iVar4 >> 6) - (iVar4 >> 0x1f)) * 0xa4;
  *param_1 = 0;
  return;
}

// FUN_009e4990 @ 0x009e4990 (SporeApp(V2).c:947365)
int FUN_009e4990(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0xa4;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 0x29;
    if (this_00 != (undefined4 *)0x0) {
      FUN_009e4120(this_00,param_2);
      return iVar1 * 0xa4 + *(int *)this;
    }
  }
  else {
    FUN_009e47c0(this,param_1,param_2);
  }
  return iVar1 * 0xa4 + *(int *)this;
}

// FUN_009e4a00 @ 0x009e4a00 (SporeApp(V2).c:947388)
void FUN_009e4a00(void *this, float *param_1)
{
  float *pfVar1;
  float *this_00;
  uint uVar2;
  float *pfVar3;
  void *this_01;
  uint uVar4;
  
  uVar2 = *(uint *)this;
  uVar4 = 0;
  if (uVar2 != 0) {
    pfVar3 = *(float **)((int)this + 4);
    do {
      if (*param_1 <= *pfVar3) break;
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 0x29;
    } while (uVar4 < uVar2);
  }
  if (uVar4 < uVar2) {
    pfVar3 = (float *)(*(int *)((int)this + 4) + uVar4 * 0xa4);
    if (*(float *)(*(int *)((int)this + 4) + uVar4 * 0xa4) == *param_1) {
      pfVar1 = param_1 + 1;
      this_00 = pfVar3 + 1;
      *pfVar3 = *param_1;
      if (this_00 == pfVar1) {
        return;
      }
      FUN_009dbc60(this_00,pfVar1);
      FUN_009e1370(this_01,(int)pfVar1);
      if (DAT_015515dc == 0) {
        return;
      }
      FUN_009e22f0(this_00,(int)pfVar1);
      return;
    }
  }
  FUN_009e4990((void *)((int)this + 4),(undefined4 *)(uVar4 * 0xa4 + *(int *)((int)this + 4)),
               param_1);
  *(int *)this = *(int *)this + 1;
  return;
}

// FUN_009e4aa0 @ 0x009e4aa0 (SporeApp(V2).c:947434) [frame]
void FUN_009e4aa0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x158);
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FARR(undefined4, [3], 0x140)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  FUN_009e0480(param_1 + 1,(undefined4 *)param_1[1],(undefined4 *)param_1[2]);
  local_154 = CONCAT31(GHIDRA_PART(uint3, local_154, 1),1);
  local_150[2] = (float)local_154;
  *param_1 = 0;
  local_150[0] = 0.0;
  local_150[1] = 0.8;
  FUN_009e1610(param_1,local_150);
  FUN_009e4940(param_1 + 6);
  FUN_009e1df0(local_a0);
  FUN_009e1df0(local_140);
  local_144 = 0.0;
  FUN_009dbc60(local_140,local_a0);
  FUN_009e1370(local_140,(int)local_a0);
  if (DAT_015515dc != 0) {
    FUN_009e22f0(local_140,(int)local_a0);
  }
  FUN_009e4a00(param_1 + 6,&local_144);
  FUN_009de770(local_120,local_11c);
  if ((local_120 != 0) && (*(int *)(local_120 - 4) != 0)) {
    FUN_00f47380(local_120);
  }
  if ((local_134 != 0) && (*(int *)(local_134 + -4) != 0)) {
    FUN_00f47380(local_134);
  }
  FUN_009de770(local_80,local_7c);
  if ((local_80 != 0) && (*(int *)(local_80 - 4) != 0)) {
    FUN_00f47380(local_80);
  }
  if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
    FUN_00f47380(local_94);
  }
  return;
}
#undef local_154
#undef local_150
#undef local_144
#undef local_140
#undef local_134
#undef local_120
#undef local_11c
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e4c00 @ 0x009e4c00 (SporeApp(V2).c:947485) [frame]
void FUN_009e4c00(void *this, int param_1)
{
  GHIDRA_FRAME(0x160);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  void *this_00;
  void *this_01;
  uint uVar4;
  uint uVar5;
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FARR(undefined4, [3], 0x144)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(uint, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  uVar4 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  FUN_009df800((void *)((int)this + 4),uVar4);
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar5 * 4);
      local_14c = *(undefined4 *)(iVar3 + 0x1bc);
      local_158 = CONCAT31(GHIDRA_PART(uint3, local_158, 1),*(undefined1 *)(iVar3 + 0x1c0));
      local_150 = *(float *)(iVar3 + 0x1c4);
      local_148 = local_158;
      FUN_009e1610(this,&local_150);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  uVar4 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2;
  FUN_009e4700((void *)((int)this + 0x1c),uVar4);
  local_160 = 0;
  if (uVar4 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + local_160 * 4);
      fVar2 = *(float *)(iVar3 + 0x1c4);
      puVar1 = (undefined4 *)(iVar3 + 0x11c);
      uVar5 = (*(int *)(iVar3 + 300) - *(int *)(iVar3 + 0x128)) / 0xc;
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
      FUN_009dbc60(local_144,puVar1);
      FUN_009e1160(this_00,(uint)puVar1,uVar5);
      if (DAT_015515dc != 0) {
        FUN_009e1fe0(local_144,(int)puVar1,uVar5);
      }
      FUN_009e1df0(local_a0);
      local_a4 = fVar2;
      FUN_009dbc60(local_a0,local_144);
      FUN_009e1370(this_01,(int)local_144);
      if (DAT_015515dc != 0) {
        FUN_009e22f0(local_a0,(int)local_144);
      }
      FUN_009e4a00((void *)((int)this + 0x18),&local_a4);
      uVar5 = local_80;
      FUN_009de770(local_80,local_7c);
      if ((uVar5 != 0) && (*(int *)(uVar5 - 4) != 0)) {
        FUN_00f47380(uVar5);
      }
      if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
        FUN_00f47380(local_94);
      }
      uVar5 = local_124;
      FUN_009de770(local_124,local_120);
      if ((uVar5 != 0) && (*(int *)(uVar5 - 4) != 0)) {
        FUN_00f47380(uVar5);
      }
      if ((local_138 != 0) && (*(int *)(local_138 + -4) != 0)) {
        FUN_00f47380(local_138);
      }
      local_160 = local_160 + 1;
    } while (local_160 < uVar4);
  }
  return;
}
#undef local_160
#undef local_158
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_134
#undef local_130
#undef local_124
#undef local_120
#undef local_11c
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e4e30 @ 0x009e4e30 (SporeApp(V2).c:947579) [ci_lift, regvars, vcall_this]
char FUN_009e4e30_ghidra(void)
{
  char *pcVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int unaff_EBP;
  char *unaff_ESI;
  uint uVar10;
  uint uVar11;
  char cVar12;
  undefined4 uVar13;
  undefined4 *this;
  
  pcVar9 = (char *)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/gcmdst",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0x1ff01b1;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
  }
  piVar5 = FUN_008408d0();
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), puVar4);
  this = (undefined4 *)&DAT_0000000b;
  uVar13 = 0xb;
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/slkblkcmd",0);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar6);
    *puVar6 = &PTR_LAB_01447cc0;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), "steplengthkey");
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/ggkblkcmd",0);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar7);
    *puVar7 = &PTR_LAB_01447d14;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), "gaitgroupkey",puVar7);
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  puVar7 = (undefined4 *)CONCAT13(1,(int3)uVar13);
  do {
    cVar12 = (char)((uint)puVar6 >> 0x18);
    if (unaff_EBP <= (int)pcVar9) break;
    pcVar8 = strstr(unaff_ESI,(char *)&_SubStr_013fb750);
    puVar4 = this;
    if (pcVar8 != (char *)0x0) {
      *pcVar8 = '\0';
      uVar3 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5), unaff_ESI);
      puVar7 = (undefined4 *)CONCAT13(uVar3,(int3)puVar7);
      pcVar1 = unaff_ESI + 1;
      do {
        cVar12 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
      } while (cVar12 != '\0');
      pcVar9 = unaff_ESI + (int)(pcVar9 + (2 - (int)pcVar1));
      unaff_ESI = pcVar8 + 2;
      puVar4 = this;
    }
    cVar12 = (char)((uint)puVar6 >> 0x18);
    this = puVar4;
  } while ((char)((uint)puVar7 >> 0x18) != '\0');
  (**(code **)(*piVar5 + 0x34))((void *)(piVar5), (char)((uint)puVar7 >> 0x18) == '\0');
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if (cVar12 == '\0') {
    FUN_009e4aa0(this);
  }
  else {
    FUN_009e4c00(this,(int)puVar4);
  }
  uVar11 = 0;
  uVar10 = (int)(puVar4[3] - puVar4[2]) >> 2;
  if (uVar10 != 0) {
    do {
      iVar2 = *(int *)(puVar4[2] + uVar11 * 4);
      puVar4 = puVar7;
      if (iVar2 != 0) {
        FUN_009dfc90(iVar2);
        FUN_00f47380(iVar2);
        puVar4 = puVar7;
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar4;
    } while (uVar11 < uVar10);
  }
  uVar11 = 0;
  uVar10 = (int)(puVar4[8] - puVar4[7]) >> 2;
  if (uVar10 != 0) {
    do {
      iVar2 = *(int *)(puVar4[7] + uVar11 * 4);
      puVar4 = puVar7;
      if (iVar2 != 0) {
        FUN_009dfc90(iVar2);
        FUN_00f47380(iVar2);
        puVar4 = puVar7;
      }
      uVar11 = uVar11 + 1;
      puVar7 = puVar4;
    } while (uVar11 < uVar10);
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = puVar4[7];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = puVar4[2];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)puVar4);
  }
  return cVar12;
}

// FUN_009e5070 @ 0x009e5070 (SporeApp(V2).c:947721) [frame]
void FUN_009e5070(void *this, int param_1)
{
  GHIDRA_FRAME(0x1a8);
  undefined4 *this_00;
  undefined4 *this_01;
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  void *this_02;
  float *pfVar6;
  float fVar7;
  float *pfVar8;
#define local_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(undefined4 *, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4 *, 0x178)
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4 *, 0x168)
#define local_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define local_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(float *, 0x134)
#define local_130 GHIDRA_FVAR(float *, 0x130)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [3], 0xa0)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
  
  FUN_009e4700((void *)((int)this + 0x1c),*(uint *)(param_1 + 0x14));
  local_19c = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_1a4 = (float *)(param_1 + 0x18 + *(int *)(param_1 + 0x10) * 8);
    do {
      fVar1 = *local_1a4;
      FUN_009e1df0(&local_144);
      local_140 = local_1a4[1];
      local_110 = local_1a4[3];
      local_10c = local_1a4[4];
      local_108 = local_1a4[5];
      local_104 = local_1a4[6];
      local_100 = local_1a4[7];
      local_fc = local_1a4[8];
      local_f8 = local_1a4[9];
      local_f4 = local_1a4[10];
      local_f0 = local_1a4[0xb];
      local_ec = local_1a4[0xc];
      local_e8 = local_1a4[0xd];
      local_e4 = local_1a4[0xe];
      local_e0 = local_1a4[0xf];
      local_dc = local_1a4[0x10];
      local_d8 = local_1a4[0x11];
      local_13c = local_1a4[2];
      local_d4 = local_1a4[0x12];
      local_d0 = local_1a4[0x13];
      local_cc = local_1a4[0x14];
      local_c8 = local_1a4[0x15];
      local_c4 = local_1a4[0x16];
      local_c0 = local_1a4[0x17];
      local_bc = local_1a4[0x18];
      local_b8 = local_1a4[0x19];
      local_b4 = local_1a4[0x1a];
      local_b0 = local_1a4[0x1b];
      local_ac = local_1a4[0x1c];
      local_a8 = 1;
      pfVar6 = local_1a4 + 0x1f;
      FUN_009df630(&local_138,(uint)local_1a4[0x1d]);
      fVar7 = 0.0;
      if (local_1a4[0x1d] != 0.0) {
        do {
          local_190 = *pfVar6;
          local_18c = pfVar6[1];
          local_188 = 0;
          if (local_134 < local_130) {
            pfVar5 = local_134 + 3;
            if (local_134 != (float *)0x0) {
              *local_134 = local_190;
              local_134[1] = local_18c;
              local_134[2] = 0.0;
            }
          }
          else {
            FUN_009e04e0(&local_138,local_134,&local_190);
            pfVar5 = local_134;
          }
          local_134 = pfVar5;
          fVar7 = (float)((int)fVar7 + 1);
          pfVar6 = pfVar6 + 2;
        } while ((uint)fVar7 < (uint)local_1a4[0x1d]);
      }
      FUN_009e18f0(&local_124,(uint)local_1a4[0x1e]);
      local_1a0 = 0.0;
      local_1a8 = pfVar6;
      if (local_1a4[0x1e] != 0.0) {
        do {
          FUN_009e1030(&local_184);
          FUN_009df400(&local_180,(uint)*local_1a8);
          fVar7 = 0.0;
          pfVar6 = local_1a8 + 3;
          if (*local_1a8 != 0.0) {
            do {
              if (local_17c < local_178) {
                puVar3 = local_17c + 0x11;
                if (local_17c != (undefined4 *)0x0) {
                  if (pfVar6 == (float *)0x0) {
                    pfVar5 = (float *)0x0;
                  }
                  else {
                    pfVar5 = pfVar6 + 1;
                  }
                  local_17c[1] = *pfVar5;
                  *local_17c = &PTR_LAB_01447cb0;
                  local_17c[2] = pfVar6[2];
                  local_17c[3] = pfVar6[3];
                  local_17c[4] = pfVar6[4];
                  pfVar5 = pfVar6 + 5;
                  pfVar8 = (float *)(local_17c + 5);
                  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *pfVar8 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    pfVar8 = pfVar8 + 1;
                  }
                }
              }
              else {
                FUN_009e0110(&local_180,local_17c,pfVar6);
                puVar3 = local_17c;
              }
              local_17c = puVar3;
              fVar7 = (float)((int)fVar7 + 1);
              pfVar6 = pfVar6 + 0x11;
            } while ((uint)fVar7 < (uint)*local_1a8);
          }
          FUN_009df4c0(&local_16c,(uint)local_1a8[1]);
          fVar7 = 0.0;
          if (local_1a8[1] != 0.0) {
            do {
              if (local_168 < local_164) {
                puVar3 = local_168 + 0x16;
                if (local_168 != (undefined4 *)0x0) {
                  if (pfVar6 == (float *)0x0) {
                    pfVar5 = (float *)0x0;
                  }
                  else {
                    pfVar5 = pfVar6 + 1;
                  }
                  local_168[1] = *pfVar5;
                  *local_168 = &PTR_LAB_01447cb4;
                  local_168[2] = pfVar6[2];
                  local_168[3] = pfVar6[3];
                  local_168[4] = pfVar6[4];
                  local_168[5] = pfVar6[5];
                  pfVar5 = pfVar6 + 6;
                  pfVar8 = (float *)(local_168 + 6);
                  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *pfVar8 = *pfVar5;
                    pfVar5 = pfVar5 + 1;
                    pfVar8 = pfVar8 + 1;
                  }
                }
              }
              else {
                FUN_009e0230(&local_16c,local_168,pfVar6);
                puVar3 = local_168;
              }
              local_168 = puVar3;
              fVar7 = (float)((int)fVar7 + 1);
              pfVar6 = pfVar6 + 0x16;
            } while ((uint)fVar7 < (uint)local_1a8[1]);
          }
          FUN_009df570(&local_158,(uint)local_1a8[2]);
          fVar7 = 0.0;
          if (local_1a8[2] != 0.0) {
            do {
              if (local_154 < local_150) {
                puVar3 = local_154 + 7;
                if (local_154 != (undefined4 *)0x0) {
                  if (pfVar6 == (float *)0x0) {
                    pfVar5 = (float *)0x0;
                  }
                  else {
                    pfVar5 = pfVar6 + 1;
                  }
                  local_154[1] = *pfVar5;
                  *local_154 = &PTR_LAB_01447cb8;
                  local_154[2] = pfVar6[2];
                  local_154[3] = pfVar6[3];
                  local_154[4] = pfVar6[4];
                  local_154[5] = pfVar6[5];
                  local_154[6] = pfVar6[6];
                }
              }
              else {
                FUN_009e0330(&local_158,local_154,pfVar6);
                puVar3 = local_154;
              }
              local_154 = puVar3;
              fVar7 = (float)((int)fVar7 + 1);
              pfVar6 = pfVar6 + 7;
            } while ((uint)fVar7 < (uint)local_1a8[2]);
          }
          if (local_120 < local_11c) {
            puVar3 = local_120 + 0x10;
            if (local_120 != (undefined4 *)0x0) {
              local_120[1] = 0;
              local_120[2] = 0;
              local_120[3] = 0;
              puVar3 = local_120 + 1;
              this_00 = local_120 + 6;
              *this_00 = 0;
              local_120[7] = 0;
              local_120[8] = 0;
              this_01 = local_120 + 0xb;
              *this_01 = 0;
              local_120[0xc] = 0;
              local_120[0xd] = 0;
              *local_120 = local_184;
              local_120 = local_120 + 0x10;
              FUN_009dfda0(puVar3,&local_180);
              FUN_009dfec0(this_00,&local_16c);
              FUN_009dffe0(this_01,&local_158);
              puVar3 = local_120;
            }
          }
          else {
            FUN_009e1990(&local_124,local_120,&local_184);
            puVar3 = local_120;
          }
          local_120 = puVar3;
          if ((local_158 != 0) && (*(int *)(local_158 + -4) != 0)) {
            FUN_00f47380(local_158);
          }
          if ((local_16c != 0) && (*(int *)(local_16c + -4) != 0)) {
            FUN_00f47380(local_16c);
          }
          if ((local_180 != 0) && (*(int *)(local_180 + -4) != 0)) {
            FUN_00f47380(local_180);
          }
          local_1a0 = (float)((int)local_1a0 + 1);
          local_1a8 = pfVar6;
        } while ((uint)local_1a0 < (uint)local_1a4[0x1e]);
      }
      FUN_009e1df0(local_a0);
      local_a4 = fVar1;
      FUN_009dbc60(local_a0,&local_144);
      FUN_009e1370(this_02,(int)&local_144);
      if (DAT_015515dc != 0) {
        FUN_009e22f0(local_a0,(int)&local_144);
      }
      FUN_009e4a00((void *)((int)this + 0x18),&local_a4);
      uVar2 = local_80;
      FUN_009de770(local_80,local_7c);
      if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
        FUN_00f47380(uVar2);
      }
      if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
        FUN_00f47380(local_94);
      }
      uVar2 = local_124;
      FUN_009de770(local_124,(uint)local_120);
      if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
        FUN_00f47380(uVar2);
      }
      if ((local_138 != 0) && (*(int *)(local_138 + -4) != 0)) {
        FUN_00f47380(local_138);
      }
      local_19c = local_19c + 1;
      local_1a4 = pfVar6;
    } while (local_19c < *(uint *)(param_1 + 0x14));
  }
  return;
}
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_16c
#undef local_168
#undef local_164
#undef local_158
#undef local_154
#undef local_150
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_124
#undef local_120
#undef local_11c
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_80
#undef local_7c

// FUN_009e56a0 @ 0x009e56a0 (SporeApp(V2).c:948040)
undefined4 * FUN_009e56a0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  FUN_009e4630(param_1 + 7,0);
  FUN_009e4aa0(param_1);
  return param_1;
}

// FUN_009e56d0 @ 0x009e56d0 (SporeApp(V2).c:948057) [frame]
#undef _DAT_01551610
#define _DAT_01551610 (*(undefined4 *)GIMG(0x1551610))
undefined4 * FUN_009e56d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1b8);
  int *piVar1;
  int iVar2;
  undefined4 *this;
  void *this_00;
  float *pfVar3;
  float10 fVar4;
  double dVar5;
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a4 GHIDRA_FVAR(int, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(int *, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FARR(undefined4, [2], 0x188)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(int, 0x17c)
#define local_178 GHIDRA_FVAR(float *, 0x178)
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_168 GHIDRA_FVAR(uint, 0x168)
#define local_164 GHIDRA_FVAR(uint, 0x164)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FARR(undefined4, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(uint, 0xbc)
  
  local_190 = 0.8;
  FUN_009e1df0(local_188);
  local_180 = *param_1;
  piVar1 = (int *)FUN_009ce420((int)param_1);
  FUN_009df630(&local_17c,piVar1[1] - *piVar1 >> 2);
  FUN_00936050((int)&local_198,4);
  FUN_00936090(&local_19c,local_198);
  piVar1 = (int *)FUN_00ff3ba0((int)param_1);
  local_1b8 = (piVar1[1] - *piVar1) / 0x38;
  local_194 = piVar1;
  if (0 < local_1b8) {
    local_1a4 = 0;
    pfVar3 = local_178;
    do {
      iVar2 = *(int *)(local_1a4 + 8 + *piVar1) - *(int *)(local_1a4 + 4 + *piVar1) >> 2;
      if (0 < iVar2) {
        do {
          local_1a0 = iVar2;
          fVar4 = FUN_009360d0(&local_19c);
          fVar4 = (fVar4 - (float10)0.5) * (float10)_DAT_01551610;
          local_1ac = 0;
          local_1b4 = (float)fVar4;
          dVar5 = floor((double)fVar4);
          local_1b4 = local_1b4 - (float)dVar5;
          fVar4 = FUN_00c370d0((int)param_1);
          local_1b0 = (float)fVar4;
          if (pfVar3 < local_174) {
            local_178 = pfVar3 + 3;
            if (pfVar3 != (float *)0x0) {
              *pfVar3 = local_1b4;
              pfVar3[1] = local_1b0;
              pfVar3[2] = 0.0;
            }
          }
          else {
            FUN_009e04e0(&local_17c,pfVar3,&local_1b4);
          }
          pfVar3 = local_178;
          iVar2 = local_1a0 + -1;
        } while (local_1a0 + -1 != 0);
        local_1a0 = 0;
        piVar1 = local_194;
      }
      local_1a4 = local_1a4 + 0x38;
      local_1b8 = local_1b8 + -1;
    } while (local_1b8 != 0);
  }
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    *this = 0;
    this[1] = 0;
    this[3] = 0;
    this[2] = 0;
    this[6] = 0;
    FUN_009e4630(this + 7,0);
    FUN_009e4aa0(this);
    local_1b4 = 0.0;
    local_1b0 = local_190;
    local_1ac = local_18c;
    FUN_009e1610(this,&local_1b4);
    FUN_009e1df0(local_e0);
    local_e4 = 0.0;
    FUN_009dbc60(local_e0,local_188);
    FUN_009e1370(this_00,(int)local_188);
    if (DAT_015515dc != 0) {
      FUN_009e22f0(local_e0,(int)local_188);
    }
    FUN_009e4a00(this + 6,&local_e4);
    FUN_009de770(local_c0,local_bc);
    if ((local_c0 != 0) && (*(int *)(local_c0 - 4) != 0)) {
      FUN_00f47380(local_c0);
    }
    if ((local_d4 != 0) && (*(int *)(local_d4 + -4) != 0)) {
      FUN_00f47380(local_d4);
    }
  }
  FUN_009de770(local_168,local_164);
  if ((local_168 != 0) && (*(int *)(local_168 - 4) != 0)) {
    FUN_00f47380(local_168);
  }
  if ((local_17c != 0) && (*(int *)(local_17c + -4) != 0)) {
    FUN_00f47380(local_17c);
  }
  return this;
}
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_164
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_c0
#undef local_bc
#undef _DAT_01551610

// FUN_009e59b0 @ 0x009e59b0 (SporeApp(V2).c:948182) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_009e59b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar4 = (undefined4 *)0x0;
  (**(code **)(*param_1 + 8))((void *)(param_1), local_20);
  if (unaff_EBP == 0x54494147) {
    if (local_20[0] == 0xb) {
      iVar2 = DoAllocateBuckets_e68c90(unaff_EBX,"Anim/bingr",0);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_009e56a0(puVar4);
      }
      (**(code **)*param_1)((void *)(param_1), 0,0);
      iVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), iVar2,unaff_ESI);
      if (iVar3 != 0xc) {
        if (puVar4 != (undefined4 *)0x0) {
          FUN_009a95e0(puVar4,1);
        }
        FUN_00f47380(iVar2);
        return (undefined4 *)0x0;
      }
      FUN_009e1760(puVar4,iVar2);
      FUN_009e5070(puVar4,iVar2);
      FUN_00f47380(iVar2);
    }
  }
  else if ((unaff_EBP == 0x73726576) || (unaff_EBP == 0x76657273)) {
    (**(code **)*param_1)((void *)(param_1), 0,2);
    uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_005e9f50(&stack0xffffffdc,uVar1);
    (**(code **)*param_1)((void *)(param_1), 0,0);
    (**(code **)(*param_1 + 8))((void *)(param_1), unaff_ESI,uVar1);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Anim/grsd",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[6] = 0;
      FUN_009e4630(puVar4 + 7,0);
      FUN_009e4aa0(puVar4);
    }
    FUN_009e4e30();
    if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
      FUN_00f47380(unaff_ESI);
    }
    return puVar4;
  }
  return puVar4;
}
#undef local_20

// FUN_009e5b40 @ 0x009e5b40 (SporeApp(V2).c:948250) [code_label, frame]
#undef DAT_0166c06c
#define DAT_0166c06c (*(int *)GIMG(0x166c06c))
undefined4 * FUN_009e5b40(byte *param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009e5be4();
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pbVar5 = (byte *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  pvVar3 = DAT_0166c06c;
  param_1 = pbVar5;
  sym_1_find_5c3d00(DAT_0166c06c,&local_4,(uint *)&param_1);
  puVar4 = param_2;
  if ((local_4 != (int)pvVar3 + 4) &&
     (puVar7 = *(undefined4 **)(local_4 + 0x14), puVar7 != (undefined4 *)0x0)) {
    iVar1 = *(int *)(puVar7[7] + 0x14);
    iVar2 = *(int *)(puVar7[7] + 0x10);
    uVar6 = FUN_009d0c80((int)param_2);
    if (uVar6 <= (uint)((iVar1 - iVar2) / 0xc)) goto LAB_009e5be4;
  }
  puVar7 = FUN_009e56d0(puVar4);
  if (puVar7 != (undefined4 *)0x0) {
    param_1 = pbVar5;
    piVar8 = FUN_009e17d0(DAT_0166c06c,(uint *)&param_1);
    *piVar8 = (int)puVar7;
  }
LAB_009e5be4: ;
  FUN_009e2490((int)puVar7);
  return puVar7;
}
#undef local_4
#undef DAT_0166c06c
#define DAT_0166c06c (*(undefined * *)GIMG(0x166c06c))

// FUN_009e5c00 @ 0x009e5c00 (SporeApp(V2).c:948288)
float10 FUN_009e5c00(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  fVar1 = (float10)(float)(0x5f375a86 - ((int)param_1 >> 1));
  return fVar1 * ((float10)1.5 - (float10)param_1 * (float10)0.5 * fVar1 * fVar1);
}

// FUN_009e5c30 @ 0x009e5c30 (SporeApp(V2).c:948299)
void FUN_009e5c30(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *param_2;
  fVar2 = param_2[6];
  fVar3 = param_2[3];
  fVar7 = param_3[8] * fVar2 + fVar1 * param_3[2] + param_3[5] * fVar3;
  fVar9 = param_3[1] * fVar1 + param_3[4] * fVar3 + param_3[7] * fVar2;
  fVar10 = *param_3 * fVar1 + param_3[3] * fVar3 + param_3[6] * fVar2;
  fVar4 = param_2[1];
  *param_1 = fVar7 * fVar2 + fVar10 * fVar1 + fVar9 * fVar3;
  fVar5 = param_2[8];
  param_1[1] = fVar4 * fVar10 + param_2[4] * fVar9 + param_2[7] * fVar7;
  fVar4 = param_2[1];
  fVar6 = param_3[2];
  fVar8 = param_2[4];
  param_1[2] = param_2[2] * fVar10 + param_2[5] * fVar9 + fVar5 * fVar7;
  fVar7 = fVar4 * fVar6 + fVar8 * param_3[5] + param_2[7] * param_3[8];
  fVar9 = fVar4 * param_3[1] + fVar8 * param_3[4] + param_2[7] * param_3[7];
  fVar8 = param_2[1] * *param_3 + fVar8 * param_3[3] + param_2[7] * param_3[6];
  fVar4 = param_2[1];
  param_1[3] = fVar8 * fVar1 + fVar9 * fVar3 + fVar7 * fVar2;
  fVar1 = param_2[7];
  fVar5 = param_2[2];
  param_1[4] = fVar8 * fVar4 + fVar9 * param_2[4] + fVar7 * fVar1;
  fVar4 = param_2[5];
  fVar6 = param_2[8];
  param_1[5] = fVar8 * fVar5 + fVar9 * fVar4 + fVar7 * fVar6;
  fVar10 = fVar5 * param_3[2] + fVar4 * param_3[5] + fVar6 * param_3[8];
  fVar11 = fVar5 * param_3[1] + fVar4 * param_3[4] + fVar6 * param_3[7];
  fVar9 = fVar5 * *param_3 + fVar4 * param_3[3] + fVar6 * param_3[6];
  fVar8 = param_2[1];
  fVar7 = param_2[4];
  param_1[6] = fVar9 * *param_2 + fVar11 * fVar3 + fVar10 * fVar2;
  param_1[7] = fVar9 * fVar8 + fVar11 * fVar7 + fVar10 * fVar1;
  param_1[8] = fVar9 * fVar5 + fVar11 * fVar4 + fVar10 * fVar6;
  return;
}

// FUN_009e5f50 @ 0x009e5f50 (SporeApp(V2).c:948352)
void FUN_009e5f50(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)this;
  fVar4 = (float)fVar6;
  fVar6 = (float10)fcos((float10)param_1);
  fVar5 = (float)fVar6;
  fVar2 = *(float *)((int)this + 4);
  *(float *)this = fVar1 * fVar5 + *(float *)((int)this + 0x18) * fVar4;
  fVar3 = *(float *)((int)this + 8);
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * fVar5 - fVar1 * fVar4;
  *(float *)((int)this + 4) = fVar2 * fVar5 + *(float *)((int)this + 0x1c) * fVar4;
  *(float *)((int)this + 8) = fVar3 * fVar5 + *(float *)((int)this + 0x20) * fVar4;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * fVar5 - fVar2 * fVar4;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar5 - fVar3 * fVar4;
  return;
}

// FUN_009e6040 @ 0x009e6040 (SporeApp(V2).c:948380)
uint FUN_009e6040(float *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float *local_c;
  
  local_c = param_1;
  local_10 = (float *)(param_2 + 0x20);
  local_14 = (float *)&DAT_00000004;
  iVar9 = 0;
  while( true ) {
    local_1c = 1.1754944e-38;
    iVar11 = 4;
    pfVar5 = local_14;
    if ((int)local_14 < 1) break;
    iVar6 = iVar9;
    if (3 < (int)local_14) {
      pfVar3 = local_c + 8;
      do {
        if (local_1c < ABS(pfVar3[-8])) {
          iVar11 = iVar6;
          local_1c = ABS(pfVar3[-8]);
        }
        if (local_1c < ABS(pfVar3[-4])) {
          iVar11 = iVar6 + 1;
          local_1c = ABS(pfVar3[-4]);
        }
        if (local_1c < ABS(*pfVar3)) {
          iVar11 = iVar6 + 2;
          local_1c = ABS(*pfVar3);
        }
        if (local_1c < ABS(pfVar3[4])) {
          iVar11 = iVar6 + 3;
          local_1c = ABS(pfVar3[4]);
        }
        iVar6 = iVar6 + 4;
        pfVar3 = pfVar3 + 0x10;
      } while (iVar6 < 1);
    }
    if (iVar6 < 4) {
      pfVar3 = param_1 + iVar9 + iVar6 * 4;
      do {
        if (local_1c < ABS(*pfVar3)) {
          iVar11 = iVar6;
          local_1c = ABS(*pfVar3);
        }
        iVar6 = iVar6 + 1;
        pfVar3 = pfVar3 + 4;
      } while (iVar6 < 4);
    }
    if (3 < iVar11) break;
    if (iVar11 != iVar9) {
      iVar6 = iVar9;
      if (3 < (int)local_14) {
        iVar8 = ((uint)-iVar9 >> 2) + 1;
        pfVar5 = param_1 + iVar9 + iVar11 * 4 + 2;
        iVar6 = iVar9 + iVar8 * 4;
        pfVar3 = local_c;
        do {
          fVar12 = pfVar5[-2];
          pfVar5[-2] = *pfVar3;
          *pfVar3 = fVar12;
          fVar12 = pfVar5[-1];
          pfVar5[-1] = pfVar3[1];
          pfVar3[1] = fVar12;
          fVar12 = *pfVar5;
          *pfVar5 = pfVar3[2];
          pfVar3[2] = fVar12;
          fVar12 = pfVar5[1];
          pfVar5[1] = pfVar3[3];
          pfVar3[3] = fVar12;
          pfVar3 = pfVar3 + 4;
          pfVar5 = pfVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (iVar6 < 4) {
        pfVar5 = param_1 + iVar6 + iVar9 * 4;
        pfVar3 = param_1 + iVar6 + iVar11 * 4;
        iVar6 = 4 - iVar6;
        do {
          fVar12 = *pfVar3;
          *pfVar3 = *pfVar5;
          *pfVar5 = fVar12;
          pfVar3 = pfVar3 + 1;
          pfVar5 = pfVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = 0;
      if (3 < param_3) {
        pfVar5 = (float *)(param_2 + 0x20 + iVar11 * 4);
        iVar8 = (param_3 - 4U >> 2) + 1;
        iVar6 = iVar8 * 4;
        pfVar3 = local_10;
        do {
          fVar12 = pfVar5[-8];
          pfVar5[-8] = pfVar3[-8];
          pfVar3[-8] = fVar12;
          fVar12 = pfVar5[-4];
          pfVar5[-4] = pfVar3[-4];
          pfVar3[-4] = fVar12;
          fVar12 = *pfVar5;
          *pfVar5 = *pfVar3;
          *pfVar3 = fVar12;
          fVar12 = pfVar5[4];
          pfVar5[4] = pfVar3[4];
          pfVar3[4] = fVar12;
          pfVar5 = pfVar5 + 0x10;
          pfVar3 = pfVar3 + 0x10;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (iVar6 < param_3) {
        puVar7 = (undefined4 *)(param_2 + (iVar9 + iVar6 * 4) * 4);
        puVar2 = (undefined4 *)(param_2 + (iVar11 + iVar6 * 4) * 4);
        iVar6 = param_3 - iVar6;
        do {
          uVar1 = *puVar2;
          *puVar2 = *puVar7;
          *puVar7 = uVar1;
          puVar2 = puVar2 + 4;
          puVar7 = puVar7 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    pfVar5 = local_c;
    if (ABS(*local_c) < 1e-06) break;
    iVar11 = iVar9 + 1;
    fVar12 = 1.0 / *local_c;
    if (iVar11 < 4) {
      iVar6 = iVar11;
      if (3 < (int)((int)local_14 + -1)) {
        iVar8 = ((uint)-iVar11 >> 2) + 1;
        pfVar5 = param_1 + iVar11 + iVar9 * 4;
        iVar6 = iVar11 + iVar8 * 4;
        do {
          *pfVar5 = *pfVar5 * fVar12;
          pfVar5[1] = pfVar5[1] * fVar12;
          pfVar5[2] = pfVar5[2] * fVar12;
          pfVar5[3] = fVar12 * pfVar5[3];
          pfVar5 = pfVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (iVar6 < 4) {
        pfVar5 = param_1 + iVar6 + iVar9 * 4;
        iVar6 = 4 - iVar6;
        do {
          *pfVar5 = *pfVar5 * fVar12;
          pfVar5 = pfVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    iVar6 = 0;
    if (3 < param_3) {
      iVar8 = (param_3 - 4U >> 2) + 1;
      iVar6 = iVar8 * 4;
      pfVar5 = local_10;
      do {
        pfVar5[-8] = fVar12 * pfVar5[-8];
        pfVar5[-4] = pfVar5[-4] * fVar12;
        *pfVar5 = fVar12 * *pfVar5;
        pfVar5[4] = pfVar5[4] * fVar12;
        pfVar5 = pfVar5 + 0x10;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (iVar6 < param_3) {
      pfVar5 = (float *)(param_2 + (iVar9 + iVar6 * 4) * 4);
      iVar6 = param_3 - iVar6;
      do {
        *pfVar5 = *pfVar5 * fVar12;
        pfVar5 = pfVar5 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (iVar11 < 4) {
      local_18 = param_1 + (int)local_10 + iVar9 + (-0x1c - param_2);
      iVar6 = iVar11;
      pfVar5 = local_10;
      do {
        pfVar5 = pfVar5 + 1;
        fVar12 = *local_18;
        iVar8 = iVar11;
        if (3 < (int)((int)local_14 + -1)) {
          pfVar3 = param_1 + iVar11 + iVar9 * 4;
          pfVar4 = param_1 + iVar11 + iVar6 * 4 + 2;
          iVar10 = ((uint)-iVar11 >> 2) + 1;
          iVar8 = iVar11 + iVar10 * 4;
          do {
            pfVar4[-2] = pfVar4[-2] - *pfVar3 * fVar12;
            pfVar4[-1] = pfVar4[-1] - pfVar3[1] * fVar12;
            *pfVar4 = *pfVar4 - pfVar3[2] * fVar12;
            pfVar4[1] = pfVar4[1] - pfVar3[3] * fVar12;
            pfVar3 = pfVar3 + 4;
            pfVar4 = pfVar4 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (iVar8 < 4) {
          pfVar3 = param_1 + iVar8 + iVar6 * 4;
          pfVar4 = param_1 + iVar8 + iVar9 * 4;
          iVar8 = 4 - iVar8;
          do {
            *pfVar3 = *pfVar3 - *pfVar4 * fVar12;
            pfVar4 = pfVar4 + 1;
            pfVar3 = pfVar3 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        iVar8 = 0;
        if (3 < param_3) {
          iVar10 = (param_3 - 4U >> 2) + 1;
          iVar8 = iVar10 * 4;
          pfVar3 = pfVar5;
          pfVar4 = local_10;
          do {
            pfVar3[-8] = pfVar3[-8] - pfVar4[-8] * fVar12;
            pfVar3[-4] = pfVar3[-4] - pfVar4[-4] * fVar12;
            *pfVar3 = *pfVar3 - *pfVar4 * fVar12;
            pfVar3[4] = pfVar3[4] - pfVar4[4] * fVar12;
            pfVar3 = pfVar3 + 0x10;
            pfVar4 = pfVar4 + 0x10;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (iVar8 < param_3) {
          pfVar3 = (float *)(param_2 + (iVar9 + iVar8 * 4) * 4);
          pfVar4 = (float *)(param_2 + (iVar6 + iVar8 * 4) * 4);
          iVar8 = param_3 - iVar8;
          do {
            *pfVar4 = *pfVar4 - *pfVar3 * fVar12;
            pfVar4 = pfVar4 + 4;
            pfVar3 = pfVar3 + 4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        local_18 = local_18 + 4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
    }
    local_c = local_c + 5;
    local_10 = local_10 + 1;
    local_14 = (float *)((int)local_14 + -1);
    iVar9 = iVar11;
    if ((int)local_14 < 1) {
      pfVar5 = (float *)(param_2 + 0x2c);
      iVar9 = 3;
      local_10 = pfVar5;
      do {
        iVar11 = 3;
        if (iVar9 < 3) {
          pfVar5 = (float *)(param_2 + 0x2c);
          local_c = pfVar5;
          do {
            iVar6 = 0;
            if (3 < param_3) {
              pfVar3 = param_1 + iVar11 + iVar9 * 4;
              iVar8 = (param_3 - 4U >> 2) + 1;
              iVar6 = iVar8 * 4;
              pfVar5 = local_10;
              pfVar4 = local_c;
              do {
                pfVar5[-8] = pfVar5[-8] - pfVar4[-8] * *pfVar3;
                pfVar5[-4] = pfVar5[-4] - pfVar4[-4] * *pfVar3;
                *pfVar5 = *pfVar5 - *pfVar4 * *pfVar3;
                pfVar5[4] = pfVar5[4] - pfVar4[4] * *pfVar3;
                pfVar5 = pfVar5 + 0x10;
                pfVar4 = pfVar4 + 0x10;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (iVar6 < param_3) {
              pfVar3 = (float *)(param_2 + (iVar11 + iVar6 * 4) * 4);
              pfVar5 = (float *)(param_2 + (iVar9 + iVar6 * 4) * 4);
              iVar6 = param_3 - iVar6;
              do {
                *pfVar5 = *pfVar5 - *pfVar3 * param_1[iVar11 + iVar9 * 4];
                pfVar5 = pfVar5 + 4;
                pfVar3 = pfVar3 + 4;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            local_c = local_c + -1;
            iVar11 = iVar11 + -1;
          } while (iVar9 < iVar11);
        }
        local_10 = local_10 + -1;
        iVar9 = iVar9 + -1;
      } while (-1 < iVar9);
      return CONCAT31((int3)((uint)pfVar5 >> 8),1);
    }
  }
  return (uint)pfVar5 & 0xffffff00;
}

// FUN_009e6740 @ 0x009e6740 (SporeApp(V2).c:948696)
void FUN_009e6740(undefined1 *param_1)
{
  *param_1 = 4;
  param_1[1] = 0;
  param_1[2] = 0xff;
  param_1[3] = 0xff;
  return;
}

// FUN_009e6750 @ 0x009e6750 (SporeApp(V2).c:948708)
void FUN_009e6750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte bVar1;
  
  bVar1 = *(byte *)this;
  switch(bVar1 & 7) {
  case 1: ;
    *(char *)((int)this + 3) = *(char *)((int)this + 3) + '\x01';
    *(byte *)this = bVar1 | 0x10;
    return;
  case 2: ;
    *(byte *)this = bVar1 & 0xf9 | 0x11;
    *(undefined1 *)((int)this + 3) = 2;
    *(undefined1 *)((int)this + 2) = 0xff;
    return;
  case 3: ;
    *(char *)((int)this + 3) = *(char *)((int)this + 3) + '\x01';
    *(byte *)this = bVar1 & 0xf9 | 0x11;
    *(undefined1 *)((int)this + 2) = 0xff;
    return;
  case 4: ;
    *(undefined1 *)this = 0x10;
    *(byte *)((int)this + 3) = param_1;
    *(undefined1 *)((int)this + 2) = 0xff;
  }
  return;
}

// FUN_009e67c0 @ 0x009e67c0 (SporeApp(V2).c:948739)
void FUN_009e67c0(void *this, uint param_1, uint param_2)
{
  byte bVar1;
  char cVar2;
  
  if (((byte)param_1 & 7) != 4) {
    bVar1 = *(byte *)this;
    cVar2 = (char)(param_1 >> 0x18);
    switch(bVar1 & 7) {
    case 0: ;
      *(byte *)this = bVar1 & 0xf9 | 1;
      *(undefined1 *)((int)this + 2) = 0xff;
      *(undefined1 *)((int)this + 3) = 1;
      switch(param_1 & 7) {
      case 0: ;
      case 2: ;
switchD_009e6881_caseD_0: ;
        *(undefined1 *)((int)this + 3) = 2;
        return;
      case 1: ;
      case 3: ;
switchD_009e6881_caseD_1: ;
        *(char *)((int)this + 3) = cVar2 + '\x01';
        return;
      }
      break;
    case 2: ;
      *(undefined1 *)((int)this + 3) = 1;
      if (param_2 == *(byte *)((int)this + 2)) {
        bVar1 = bVar1 & 0xfb | 3;
      }
      else {
        bVar1 = bVar1 & 0xf9 | 1;
        *(undefined1 *)((int)this + 2) = 0xff;
      }
      *(byte *)this = bVar1;
      switch(param_1 & 7) {
      case 0: ;
      case 2: ;
        goto switchD_009e6881_caseD_0;
      case 1: ;
      case 3: ;
        goto switchD_009e6881_caseD_1;
      }
      break;
    case 3: ;
      if (param_2 != *(byte *)((int)this + 2)) {
        *(byte *)this = bVar1 & 0xf9 | 1;
        *(undefined1 *)((int)this + 2) = 0xff;
      }
    case 1: ;
      switch(param_1 & 7) {
      case 0: ;
      case 2: ;
        *(char *)((int)this + 3) = *(char *)((int)this + 3) + '\x01';
        return;
      case 1: ;
      case 3: ;
        *(char *)((int)this + 3) = *(char *)((int)this + 3) + cVar2;
        return;
      }
      break;
    case 4: ;
      *(char *)((int)this + 3) = cVar2;
      *(byte *)this = (byte)param_1 & 1 | 2;
      *(undefined1 *)((int)this + 2) = (undefined1)param_2;
    }
  }
  return;
}

// FUN_009e68f0 @ 0x009e68f0 (SporeApp(V2).c:948813) [ci_lift, unknown_ret]
undefined4 FUN_009e68f0_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  *(int *)((int)this + 4) = param_2;
  *(int *)this = param_1;
  *(int *)((int)this + 0x10) = param_3;
  *(int *)((int)this + 0xc) = param_2 + 0x1b0;
  *(int *)((int)this + 8) = param_1 + 0x1b0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(*(int *)this + 0x210);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(*(int *)((int)this + 4) + 0x210);
  *(int *)((int)this + 0x94) = param_4;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined1 *)(*(int *)this + 0x234) = 1;
  *(undefined1 *)(*(int *)((int)this + 4) + 0x234) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009e6b40 @ 0x009e6b40 (SporeApp(V2).c:948917)
void FUN_009e6b40(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(float *)((int)this + 0x98) = param_1 - param_3;
  *(float *)((int)this + 0x9c) = 1.0 / param_1;
  fVar1 = -1.0 / (param_1 * param_3 * 4.0);
  *(float *)((int)this + 0xa4) = fVar1;
  *(float *)((int)this + 0xac) = fVar1 * (param_3 - param_1) * (param_3 - param_1);
  *(float *)((int)this + 0xa0) = param_1 + param_3;
  *(float *)((int)this + 0xb0) = param_2 - param_4;
  fVar2 = 1.0 / (param_2 * param_4 * 4.0);
  *(float *)((int)this + 0xb8) = (param_4 - param_2) * fVar2 * 2.0;
  *(float *)((int)this + 0xb4) = fVar2;
  fVar3 = param_2 + param_4;
  *(float *)((int)this + 0xa8) = fVar1 * (param_1 + param_3) * -2.0;
  *(float *)((int)this + 0xbc) = fVar2 * fVar3 * fVar3;
  *(float *)((int)this + 0xc0) = fVar3;
  *(float *)((int)this + 0xc4) = 1.0 / param_2;
  return;
}

// FUN_009e6c60 @ 0x009e6c60 (SporeApp(V2).c:948944)
void FUN_009e6c60(int param_1)
{
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined1 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined1 *)(param_1 + 0x235) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined1 *)(param_1 + 0x1fc) = 0;
  *(undefined1 *)(param_1 + 0x1fd) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  return;
}

// FUN_009e6cf0 @ 0x009e6cf0 (SporeApp(V2).c:948971)
void FUN_009e6cf0(void *this, float *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  *(float *)this = (1.0 - fVar3 * fVar3) * param_2 + fVar3 * fVar3;
  fVar4 = (1.0 - param_2) * fVar2;
  fVar6 = (1.0 - param_2) * fVar1 * fVar3;
  *(float *)((int)this + 4) = fVar6 - fVar2 * param_3;
  fVar5 = fVar4 * fVar3;
  *(float *)((int)this + 8) = fVar1 * param_3 + fVar5;
  *(float *)((int)this + 0xc) = fVar2 * param_3 + fVar6;
  fVar4 = fVar4 * fVar1;
  *(float *)((int)this + 0x1c) = fVar3 * param_3 + fVar4;
  *(float *)((int)this + 0x10) = (1.0 - fVar1 * fVar1) * param_2 + fVar1 * fVar1;
  *(float *)((int)this + 0x14) = fVar4 - fVar3 * param_3;
  *(float *)((int)this + 0x18) = fVar5 - fVar1 * param_3;
  *(float *)((int)this + 0x20) = (1.0 - fVar2 * fVar2) * param_2 + fVar2 * fVar2;
  return;
}

// FUN_009e6e10 @ 0x009e6e10 (SporeApp(V2).c:949002)
undefined4 FUN_009e6e10(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar5 = *param_3 - *param_1;
  fVar10 = param_3[2] - param_1[2];
  fVar7 = *param_2 - *param_1;
  fVar1 = param_3[1] - param_1[1];
  fVar9 = param_2[2] - param_1[2];
  fVar8 = param_2[1] - param_1[1];
  fVar3 = fVar10 * fVar8 - fVar1 * fVar9;
  fVar4 = fVar5 * fVar9 - fVar10 * fVar7;
  fVar2 = fVar1 * fVar7 - fVar5 * fVar8;
  if (1e-05 < fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
    fVar6 = fVar4 * fVar9 - fVar2 * fVar8;
    fVar9 = fVar2 * fVar7 - fVar3 * fVar9;
    fVar3 = fVar3 * fVar8 - fVar4 * fVar7;
    fVar2 = 1.0 / (SQRT(fVar3 * fVar3 + fVar9 * fVar9 + fVar6 * fVar6) + 1e-08);
    *param_4 = fVar3 * fVar2 * fVar10 + fVar9 * fVar2 * fVar1 + fVar6 * fVar2 * fVar5;
    if (param_5 != (float *)0x0) {
      *param_5 = fVar6 * fVar2;
      param_5[1] = fVar9 * fVar2;
      param_5[2] = fVar3 * fVar2;
    }
    return CONCAT31((int3)((uint)param_5 >> 8),1);
  }
  return (uint)param_3 & 0xffffff00;
}

// FUN_009e7100 @ 0x009e7100 (SporeApp(V2).c:949081) [ci_lift, frame, regvars]
void FUN_009e7100_ghidra(int param_1, int param_2, int param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  float *pfVar2;
  float *extraout_EDX;
  float fVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (((DAT_01550a4c == 0) || (0.0 < *(float *)(param_3 + 0x210))) ||
     ((0.0 < *(float *)(param_1 + 0x210) && (0.0 < *(float *)(param_2 + 0x210))))) {
    pfVar1 = (float *)(param_2 + 0x1b0);
    pfVar2 = (float *)(param_1 + 0x1b0);
    local_4 = 0.0;
    local_8 = 0.0;
    local_c = 0.0;
    FUN_009e6e10(pfVar2,pfVar1,(float *)(param_3 + 0x1b0),&local_10,&local_c);
    local_10 = param_4 - local_10;
    fVar3 = *(float *)(param_1 + 0x210) * local_10 * param_5 * 0.5;
    *pfVar2 = *pfVar2 - local_c * fVar3;
    *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 0x1b4) - local_8 * fVar3;
    *(float *)(param_1 + 0x1b8) = *(float *)(param_1 + 0x1b8) - local_4 * fVar3;
    fVar3 = *(float *)(param_2 + 0x210) * local_10 * param_5 * 0.5;
    *pfVar1 = *pfVar1 - local_c * fVar3;
    *(float *)(param_2 + 0x1b4) = *(float *)(param_2 + 0x1b4) - local_8 * fVar3;
    *(float *)(param_2 + 0x1b8) = *(float *)(param_2 + 0x1b8) - local_4 * fVar3;
    fVar3 = *(float *)(param_3 + 0x210) * local_10 * param_5 * 0.5;
    *extraout_EDX = *extraout_EDX + local_c * fVar3;
    extraout_EDX[1] = local_8 * fVar3 + extraout_EDX[1];
    extraout_EDX[2] = extraout_EDX[2] + local_4 * fVar3;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009e72b0 @ 0x009e72b0 (SporeApp(V2).c:949120) [ci_lift, frame, regvars]
void FUN_009e72b0_ghidra(int param_1, int param_2, int param_3, int param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x20);
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float *pfVar1;
  float *extraout_EDX;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  if (((DAT_01550a4c == 0) || (0.0 < *(float *)(param_4 + 0x210))) ||
     ((0.0 < *(float *)(param_1 + 0x210) &&
      ((0.0 < *(float *)(param_2 + 0x210) && (0.0 < *(float *)(param_3 + 0x210))))))) {
    pfVar1 = (float *)(param_3 + 0x1b0);
    pfVar3 = (float *)(param_2 + 0x1b0);
    pfVar2 = (float *)(param_1 + 0x1b0);
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
    FUN_009e6fa0(pfVar2,pfVar3,pfVar1,(float *)(param_4 + 0x1b0),&local_1c,&local_18);
    local_1c = param_5 - local_1c;
    fVar4 = *(float *)(param_1 + 0x210) * local_1c * param_6 * 0.5;
    *pfVar2 = *pfVar2 - local_18 * fVar4;
    *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 0x1b4) - local_14 * fVar4;
    *(float *)(param_1 + 0x1b8) = *(float *)(param_1 + 0x1b8) - local_10 * fVar4;
    fVar4 = *(float *)(param_2 + 0x210) * local_1c * param_6 * 0.5;
    *pfVar3 = *pfVar3 - local_18 * fVar4;
    *(float *)(param_2 + 0x1b4) = *(float *)(param_2 + 0x1b4) - local_14 * fVar4;
    *(float *)(param_2 + 0x1b8) = *(float *)(param_2 + 0x1b8) - local_10 * fVar4;
    fVar4 = *(float *)(param_3 + 0x210) * local_1c * param_6 * 0.5;
    *pfVar1 = *pfVar1 - local_18 * fVar4;
    *(float *)(param_3 + 0x1b4) = *(float *)(param_3 + 0x1b4) - local_14 * fVar4;
    *(float *)(param_3 + 0x1b8) = *(float *)(param_3 + 0x1b8) - local_10 * fVar4;
    fVar4 = *(float *)(param_4 + 0x210) * local_1c * param_6 * 0.5;
    *extraout_EDX = *extraout_EDX + local_18 * fVar4;
    extraout_EDX[1] = local_14 * fVar4 + extraout_EDX[1];
    extraout_EDX[2] = extraout_EDX[2] + local_10 * fVar4;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_009e7510 @ 0x009e7510 (SporeApp(V2).c:949167) [frame]
void FUN_009e7510(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar3 = param_1;
  iVar2 = DAT_01550a48;
  if (*(int *)(param_1 + 0x108) == 3) {
    if (*(char *)(param_1 + 0xe0) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xe4),*(int *)(param_1 + 0xf0),
                   *(float *)(param_1 + 0xdc),1.0);
    }
    if (*(char *)(param_1 + 0xec) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xe4),*(int *)(param_1 + 0xf0),*(int *)(param_1 + 0xd8),
                   *(float *)(param_1 + 0xe8),1.0);
    }
    if (*(char *)(param_1 + 0xf8) != '\0') {
      FUN_009e7100(*(int *)(param_1 + 0xf0),*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xe4),
                   *(float *)(param_1 + 0xf4),1.0);
      return;
    }
  }
  else if ((*(int *)(param_1 + 0x108) == 4) &&
          ((*(char *)(param_1 + 0xe0) != '\0' || (*(char *)(param_1 + 0xec) != '\0')))) {
    iVar8 = DAT_01550a48 + 1;
    iVar9 = 0;
    param_1 = iVar8;
    if (0 < iVar8) {
      do {
        local_10[0] = 2;
        local_10[1] = 3;
        local_10[2] = 1;
        local_10[3] = 0;
        if (iVar9 != 0) {
          uVar6 = (iVar2 * param_2 + -1 + iVar9) % 0x18;
          uVar7 = uVar6 & 0x80000003;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
          }
          local_10[3] = local_10[uVar7];
          iVar5 = uVar6 + ((int)uVar6 >> 0x1f & 3U);
          local_10[uVar7] = 0;
          uVar4 = local_10[2];
          lVar1 = CONCAT44(iVar5 >> 0x1f,iVar5 >> 2);
          iVar5 = (int)(lVar1 % 3);
          uVar6 = (uint)(lVar1 / 3) & 0x80000001;
          local_10[2] = local_10[iVar5];
          local_10[iVar5] = uVar4;
          uVar4 = local_10[1];
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
          }
          local_10[1] = local_10[uVar6];
          local_10[uVar6] = uVar4;
        }
        fVar10 = 1.0 / (float)param_1;
        iVar5 = 0;
        do {
          switch(local_10[iVar5]) {
          case 0: ;
            if (*(char *)(iVar3 + 0xe0) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xe4),*(int *)(iVar3 + 0xf0),
                           *(int *)(iVar3 + 0xfc),*(float *)(iVar3 + 0xdc),fVar10);
            }
            break;
          case 1: ;
            if (*(char *)(iVar3 + 0xec) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xfc),*(int *)(iVar3 + 0xe4),
                           *(int *)(iVar3 + 0xf0),*(float *)(iVar3 + 0xe8),fVar10);
            }
            break;
          case 2: ;
            if (*(char *)(iVar3 + 0xf8) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xd8),*(int *)(iVar3 + 0xf0),*(int *)(iVar3 + 0xfc),
                           *(int *)(iVar3 + 0xe4),*(float *)(iVar3 + 0xf4),fVar10);
            }
            break;
          case 3: ;
            if (*(char *)(iVar3 + 0x104) != '\0') {
              FUN_009e72b0(*(int *)(iVar3 + 0xe4),*(int *)(iVar3 + 0xfc),*(int *)(iVar3 + 0xf0),
                           *(int *)(iVar3 + 0xd8),*(float *)(iVar3 + 0x100),fVar10);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
        iVar9 = iVar9 + 1;
        param_1 = param_1 + -1;
      } while (iVar9 < iVar8);
    }
  }
  return;
}
#undef local_10

// FUN_009e7840 @ 0x009e7840 (SporeApp(V2).c:949272)
void FUN_009e7840(int param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((*(byte *)(param_1 + 0x94) & 0x80) != 0) {
    return;
  }
  pfVar1 = *(float **)(param_1 + 0xc);
  pfVar2 = *(float **)(param_1 + 8);
  fVar5 = pfVar1[1] - pfVar2[1];
  fVar6 = pfVar1[2] - pfVar2[2];
  fVar7 = *pfVar1 - *pfVar2;
  *(float *)(param_1 + 0x7c) = fVar7;
  *(float *)(param_1 + 0x80) = fVar5;
  *(float *)(param_1 + 0x84) = fVar6;
  fVar4 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 + 1e-08;
  fVar3 = (float)(0x5f375a86 - ((int)fVar4 >> 1));
  fVar3 = (1.5 - fVar4 * 0.5 * fVar3 * fVar3) * fVar3;
  *(float *)(param_1 + 0x88) = fVar3;
  fVar3 = fVar3 * *(float *)(param_1 + 0x10);
  if ((*(uint *)(param_1 + 0x94) & 0x400) != 0) {
    if (*(float *)(param_1 + 0x98) < fVar3) {
      if (fVar3 < *(float *)(param_1 + 0xa0)) {
        fVar3 = (*(float *)(param_1 + 0xa4) * fVar3 + *(float *)(param_1 + 0xa8)) * fVar3 +
                *(float *)(param_1 + 0xac);
        goto LAB_009e79b9;
      }
      if (fVar3 <= *(float *)(param_1 + 0xb0)) {
        return;
      }
      if (fVar3 < *(float *)(param_1 + 0xc0)) {
        fVar3 = (*(float *)(param_1 + 0xb4) * fVar3 + *(float *)(param_1 + 0xb8)) * fVar3 +
                *(float *)(param_1 + 0xbc);
        goto LAB_009e79b9;
      }
      fVar4 = *(float *)(param_1 + 0xc4);
    }
    else {
      fVar4 = *(float *)(param_1 + 0x9c);
    }
    fVar3 = fVar4 * fVar3;
  }
LAB_009e79b9: ;
  fVar4 = (1.0 - fVar3) * param_3 * 0.5;
  fVar3 = *(float *)(param_1 + 0x8c) * fVar4;
  *pfVar2 = *pfVar2 + fVar7 * fVar3;
  pfVar2[1] = pfVar2[1] + fVar5 * fVar3;
  pfVar2[2] = pfVar2[2] + fVar6 * fVar3;
  fVar4 = *(float *)(param_1 + 0x90) * fVar4;
  *pfVar1 = *pfVar1 - fVar7 * fVar4;
  pfVar1[1] = pfVar1[1] - fVar5 * fVar4;
  pfVar1[2] = pfVar1[2] - fVar6 * fVar4;
  return;
}

// FUN_009e7a60 @ 0x009e7a60 (SporeApp(V2).c:949335) [ci_lift, regvars]
void FUN_009e7a60_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  undefined4 uVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar5 = (float *)(param_2 + 0x1bc);
  pfVar2 = (float *)(param_3 + 0x1bc);
  if (param_4 == 0) {
    pfVar3 = (float *)(param_1 + 0x1bc);
    uVar1 = FUN_009e6e10(pfVar3,pfVar5,pfVar2,(float *)(param_5 + 0xdc),(float *)0x0);
    *(char *)(extraout_EDX + 0xe0) = (char)uVar1;
    uVar1 = FUN_009e6e10(pfVar5,pfVar2,pfVar3,(float *)(extraout_EDX + 0xe8),(float *)0x0);
    *(char *)(extraout_EDX_00 + 0xec) = (char)uVar1;
    uVar1 = FUN_009e6e10(pfVar2,pfVar3,pfVar5,(float *)(extraout_EDX_00 + 0xf4),(float *)0x0);
    *(char *)(extraout_EDX_01 + 0xf8) = (char)uVar1;
    *(int *)(extraout_EDX_01 + 0xd8) = param_1;
    *(int *)(extraout_EDX_01 + 0xe4) = param_2;
    *(int *)(extraout_EDX_01 + 0xf0) = param_3;
    *(undefined4 *)(extraout_EDX_01 + 0x108) = 3;
    return;
  }
  pfVar3 = (float *)(param_4 + 0x1bc);
  pfVar4 = (float *)(param_1 + 0x1bc);
  uVar1 = FUN_009e6fa0(pfVar4,pfVar5,pfVar2,pfVar3,(float *)(param_5 + 0xdc),(float *)0x0);
  *(char *)(extraout_EDX_02 + 0xe0) = (char)uVar1;
  uVar1 = FUN_009e6fa0(pfVar4,pfVar3,pfVar5,pfVar2,(float *)(extraout_EDX_02 + 0xe8),(float *)0x0);
  *(char *)(extraout_EDX_03 + 0xec) = (char)uVar1;
  uVar1 = FUN_009e6fa0(pfVar4,pfVar2,pfVar3,pfVar5,(float *)(extraout_EDX_03 + 0xf4),(float *)0x0);
  *(char *)(extraout_EDX_04 + 0xf8) = (char)uVar1;
  uVar1 = FUN_009e6fa0(pfVar5,pfVar3,pfVar2,pfVar4,(float *)(extraout_EDX_04 + 0x100),(float *)0x0);
  *(char *)(extraout_EDX_05 + 0x104) = (char)uVar1;
  *(int *)(extraout_EDX_05 + 0xd8) = param_1;
  *(int *)(extraout_EDX_05 + 0xe4) = param_2;
  *(int *)(extraout_EDX_05 + 0xf0) = param_3;
  *(int *)(extraout_EDX_05 + 0xfc) = param_4;
  *(undefined4 *)(extraout_EDX_05 + 0x108) = 4;
  return;
}

// FUN_009e8210 @ 0x009e8210 (SporeApp(V2).c:949560) [ci_lift, frame]
void FUN_009e8210_ghidra(double param_1_, int *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int *piVar16;
  float *pfVar17;
  int *piVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar16 = param_2;
  fVar23 = *(float *)((int)param_1 + 0x70);
  iVar15 = *param_2;
  fVar22 = *(float *)(iVar15 + 0x110);
  fVar21 = *(float *)(iVar15 + 0x114);
  *param_4 = *(float *)(iVar15 + 0x10c) * fVar23;
  param_4[1] = fVar22 * fVar23;
  param_4[2] = fVar21 * fVar23;
  param_2[0x16] = (int)((float)param_2[0x16] + (float)param_2[0x1f]);
  param_2[0x17] = (int)((float)param_2[0x20] + (float)param_2[0x17]);
  param_2[0x18] = (int)((float)param_2[0x21] + (float)param_2[0x18]);
  param_2[0x19] = (int)((float)param_2[0x22] + (float)param_2[0x19]);
  fVar23 = (float)param_2[0x1a];
  fVar22 = (float)param_2[0x1b];
  fVar21 = (float)param_2[0x1c];
  fVar20 = (float)param_2[0x1d];
  fVar3 = (float)param_2[0x26];
  pfVar17 = (float *)(param_2 + 0x19);
  pfVar1 = (float *)(param_2 + 0x1a);
  fVar4 = (float)param_2[0x25];
  param_1 = fVar23 * (float)param_2[0x23] + fVar22 * (float)param_2[0x24] + fVar21 * fVar4 +
            fVar20 * fVar3;
  if (0.0 <= param_1) {
    fVar23 = fVar23 + (float)param_2[0x23];
    fVar22 = fVar22 + (float)param_2[0x24];
    fVar21 = fVar21 + fVar4;
    fVar20 = fVar20 + fVar3;
  }
  else {
    fVar23 = fVar23 - (float)param_2[0x23];
    fVar22 = fVar22 - (float)param_2[0x24];
    fVar21 = fVar21 - fVar4;
    fVar20 = fVar20 - fVar3;
  }
  *pfVar1 = fVar23;
  param_2[0x1b] = (int)fVar22;
  param_2[0x1c] = (int)fVar21;
  param_2[0x1d] = (int)fVar20;
  pfVar2 = (float *)(param_2 + 0x1e);
  *pfVar2 = (float)param_2[0x27] + (float)param_2[0x1e];
  if (*pfVar17 <= 0.0) {
    param_2[100] = (int)*param_4;
    param_2[0x65] = (int)param_4[1];
    param_2[0x66] = (int)param_4[2];
  }
  else {
    fVar23 = 1.0 / *pfVar17;
    param_2[0x16] = (int)(fVar23 * (float)param_2[0x16]);
    param_2[0x17] = (int)(fVar23 * (float)param_2[0x17]);
    param_2[0x18] = (int)(fVar23 * (float)param_2[0x18]);
    param_1 = 1.0;
    pfVar19 = &param_1;
    if (*pfVar17 <= 1.0) {
      pfVar19 = pfVar17;
    }
    fVar23 = *pfVar19;
    fVar22 = param_4[1];
    fVar21 = param_4[2];
    fVar20 = 1.0 - fVar23;
    param_2[100] = (int)((float)param_2[0x16] * fVar23 + *param_4 * fVar20);
    param_2[0x65] = (int)((float)param_2[0x17] * fVar23 + fVar22 * fVar20);
    param_2[0x66] = (int)((float)param_2[0x18] * fVar23 + fVar21 * fVar20);
    *pfVar17 = 1.0;
  }
  if (*pfVar2 <= 0.0) {
    iVar15 = *param_2;
    param_2[0x67] = *(int *)(iVar15 + 0x118);
    param_2[0x68] = *(int *)(iVar15 + 0x11c);
    param_2[0x69] = *(int *)(iVar15 + 0x120);
    param_2[0x6a] = *(int *)(iVar15 + 0x124);
  }
  else {
    pfVar17 = (float *)FUN_0099cae0(&local_10,pfVar1,(float *)0x0);
    *pfVar1 = *pfVar17;
    piVar16[0x1b] = (int)pfVar17[1];
    piVar16[0x1c] = (int)pfVar17[2];
    piVar16[0x1d] = (int)pfVar17[3];
    if (1.0 < *pfVar2 || *pfVar2 == 1.0) {
      piVar16[0x67] = (int)*pfVar1;
      piVar16[0x68] = piVar16[0x1b];
      piVar16[0x69] = piVar16[0x1c];
      piVar16[0x6a] = piVar16[0x1d];
      *pfVar2 = 1.0;
    }
    else {
      param_1 = 1.0;
      pfVar17 = &param_1;
      if (*pfVar2 <= 1.0) {
        pfVar17 = pfVar2;
      }
      local_14 = *pfVar17;
      iVar15 = *piVar16;
      fVar23 = 1.0 - local_14;
      local_c = *(float *)(iVar15 + 0x11c) * fVar23;
      local_8 = *(float *)(iVar15 + 0x120) * fVar23;
      local_4 = *(float *)(iVar15 + 0x124) * fVar23;
      local_1c = (float)piVar16[0x1b] * local_14;
      local_18 = (float)piVar16[0x1c] * local_14;
      fVar23 = *(float *)(iVar15 + 0x118) * fVar23;
      local_20 = local_14 * *pfVar1;
      local_14 = (float)piVar16[0x1d] * local_14;
      param_1 = local_14 * local_4 + local_18 * local_8;
      if (0.0 <= param_1 + local_1c * local_c + local_20 * fVar23) {
        local_18 = local_18 + local_8;
        local_14 = local_14 + local_4;
        local_20 = local_20 + fVar23;
        local_1c = local_1c + local_c;
      }
      else {
        local_18 = local_18 - local_8;
        local_14 = local_14 - local_4;
        local_20 = local_20 - fVar23;
        local_1c = local_1c - local_c;
      }
      piVar18 = (int *)FUN_0099cae0(&local_10,&local_20,(float *)0x0);
      piVar16[0x67] = *piVar18;
      piVar16[0x68] = piVar18[1];
      piVar16[0x69] = piVar18[2];
      piVar16[0x6a] = piVar18[3];
      *pfVar2 = 1.0;
    }
  }
  iVar15 = *piVar16;
  *(undefined1 *)(piVar16 + 0xe) = 1;
  fVar23 = *(float *)(iVar15 + 0x118);
  fVar22 = *(float *)(iVar15 + 0x124);
  fVar21 = (float)piVar16[0x6a];
  fVar20 = *(float *)(iVar15 + 0x120);
  fVar3 = (float)piVar16[0x69];
  fVar4 = (float)piVar16[0x68];
  fVar5 = *(float *)(iVar15 + 0x11c);
  fVar6 = (float)piVar16[0x67];
  fVar7 = (float)piVar16[0x69];
  fVar8 = *(float *)(iVar15 + 0x124);
  fVar9 = *(float *)(iVar15 + 0x11c);
  fVar10 = (float)piVar16[0x67];
  fVar11 = *(float *)(iVar15 + 0x11c);
  fVar12 = (float)piVar16[0x69];
  fVar13 = (float)piVar16[0x67];
  fVar14 = *(float *)(iVar15 + 0x124);
  *param_3 = (((float)piVar16[0x67] * fVar22 - fVar23 * fVar21) + *(float *)(iVar15 + 0x11c) * fVar3
             ) - fVar20 * fVar4;
  param_3[1] = ((fVar4 * fVar22 - fVar3 * fVar23) - fVar5 * fVar21) + fVar20 * fVar6;
  param_3[2] = ((fVar4 * fVar23 + fVar7 * fVar8) - fVar9 * fVar10) - fVar20 * fVar21;
  param_3[3] = fVar4 * fVar11 + fVar20 * fVar12 + fVar23 * fVar13 + fVar21 * fVar14;
  piVar16[0x80] = piVar16[0x67];
  piVar16[0x81] = piVar16[0x68];
  piVar16[0x82] = piVar16[0x69];
  piVar16[0x83] = piVar16[0x6a];
  piVar16[0x6c] = piVar16[100];
  piVar16[0x6d] = piVar16[0x65];
  piVar16[0x6e] = piVar16[0x66];
  piVar16[0x6f] = piVar16[100];
  piVar16[0x70] = piVar16[0x65];
  piVar16[0x71] = piVar16[0x66];
  piVar16[0x72] = piVar16[100];
  piVar16[0x73] = piVar16[0x65];
  piVar16[0x74] = piVar16[0x66];
  piVar16[0x75] = piVar16[100];
  piVar16[0x76] = piVar16[0x65];
  piVar16[0x77] = piVar16[0x66];
  piVar16[0x84] = 0;
  piVar16[0x85] = 0;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009e8860 @ 0x009e8860 (SporeApp(V2).c:949763) [frame]
void FUN_009e8860(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(int, [6], 0x7c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(float, [13], 0x60)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_64 = 0;
  local_7c[0] = 0;
  local_60[0] = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_80 = 0xffff0004;
  FUN_009e7bb0(param_1,param_2,&local_64,local_7c,(int *)local_60,&local_2c,&local_20,&local_80);
  if (local_7c[0] != 0) {
    fVar7 = 1.0 / (float)local_7c[0];
    fVar4 = SQRT(local_1c * local_1c +
                 local_18 * local_18 + local_14 * local_14 + local_20 * local_20);
    if (fVar4 != 0.0) {
      fVar4 = 1.0 / fVar4;
      local_20 = fVar4 * local_20;
      local_1c = local_1c * fVar4;
      local_14 = local_14 * fVar4;
      local_18 = local_18 * fVar4;
    }
    local_60[0] = 1.0 - DAT_01550a60;
    local_8 = local_18 * DAT_01550a60;
    local_2c = DAT_01550a60 * fVar7 * local_2c + (float)param_2[100] * local_60[0];
    local_4 = local_14 * DAT_01550a60;
    local_28 = fVar7 * local_28 * DAT_01550a60 + (float)param_2[0x65] * local_60[0];
    local_24 = fVar7 * local_24 * DAT_01550a60 + (float)param_2[0x66] * local_60[0];
    fVar4 = local_60[0] * (float)param_2[0x67];
    fVar7 = (float)param_2[0x68] * local_60[0];
    local_18 = (float)param_2[0x69] * local_60[0];
    local_14 = (float)param_2[0x6a] * local_60[0];
    local_20 = local_20 * DAT_01550a60;
    local_1c = local_1c * DAT_01550a60;
    if (0.0 <= local_20 * fVar4 + local_4 * local_14 + local_8 * local_18 + local_1c * fVar7) {
      local_18 = local_8 + local_18;
      local_20 = local_20 + fVar4;
      local_1c = local_1c + fVar7;
      local_14 = local_4 + local_14;
    }
    else {
      local_18 = local_8 - local_18;
      local_20 = local_20 - fVar4;
      local_1c = local_1c - fVar7;
      local_14 = local_4 - local_14;
    }
    FUN_0099cae0(&local_10,&local_20,(float *)0x0);
    fVar4 = (float)param_2[0x6a];
    fVar7 = (float)param_2[0x67];
    fVar9 = (float)param_2[0x68];
    fVar10 = (float)param_2[0x69];
    iVar3 = *(int *)(*param_2 + 0x208);
    fVar5 = ((fVar4 * local_10 - fVar7 * local_4) + fVar9 * local_8) - fVar10 * local_c;
    fVar6 = ((fVar4 * local_c - fVar7 * local_8) - fVar9 * local_4) + fVar10 * local_10;
    fVar8 = ((fVar7 * local_c + fVar4 * local_8) - fVar9 * local_10) - fVar10 * local_4;
    fVar4 = fVar10 * local_8 + fVar9 * local_c + fVar4 * local_4 + fVar7 * local_10;
    if (iVar3 != 0) {
      fVar11 = fVar4 * fVar5;
      fVar15 = fVar4 * fVar6;
      fVar4 = fVar4 * fVar8;
      fVar14 = fVar6 * fVar5;
      fVar10 = -(fVar5 * fVar5);
      fVar5 = fVar8 * fVar5;
      fVar7 = -(fVar6 * fVar6);
      fVar6 = fVar8 * fVar6;
      fVar9 = -(fVar8 * fVar8);
      iVar2 = 0;
      do {
        iVar1 = param_2[3];
        fVar12 = *(float *)(iVar1 + 0x1cc + iVar2) - (float)param_2[0x65];
        fVar13 = *(float *)(iVar1 + 0x1d0 + iVar2) - (float)param_2[0x66];
        fVar8 = *(float *)(iVar1 + 0x1c8 + iVar2) - (float)param_2[100];
        iVar1 = iVar1 + iVar2;
        *(float *)(iVar1 + 0x1c8) =
             ((fVar14 - fVar4) * fVar12 + (fVar5 + fVar15) * fVar13 + (fVar9 + fVar7) * fVar8) * 2.0
             + fVar8 + local_2c;
        *(float *)(iVar1 + 0x1cc) =
             ((fVar9 + fVar10) * fVar12 + (fVar6 - fVar11) * fVar13 + (fVar14 + fVar4) * fVar8) *
             2.0 + fVar12 + local_28;
        *(float *)(iVar1 + 0x1d0) =
             ((fVar7 + fVar10) * fVar13 + (fVar6 + fVar11) * fVar12 + (fVar5 - fVar15) * fVar8) *
             2.0 + fVar13 + local_24;
        fVar8 = *(float *)(iVar1 + 0x1b4) - (float)param_2[0x65];
        fVar13 = *(float *)(iVar1 + 0x1b8) - (float)param_2[0x66];
        fVar12 = *(float *)(iVar1 + 0x1b0) - (float)param_2[100];
        iVar2 = iVar2 + 700;
        iVar3 = iVar3 + -1;
        *(float *)(iVar1 + 0x1b0) =
             (fVar13 * (fVar5 + fVar15) + fVar8 * (fVar14 - fVar4) + fVar12 * (fVar9 + fVar7)) * 2.0
             + fVar12 + local_2c;
        *(float *)(iVar1 + 0x1b4) =
             (fVar13 * (fVar6 - fVar11) + fVar8 * (fVar9 + fVar10) + fVar12 * (fVar14 + fVar4)) *
             2.0 + fVar8 + local_28;
        *(float *)(iVar1 + 0x1b8) =
             (fVar8 * (fVar6 + fVar11) + fVar13 * (fVar7 + fVar10) + fVar12 * (fVar5 - fVar15)) *
             2.0 + fVar13 + local_24;
      } while (iVar3 != 0);
    }
    param_2[0x67] = (int)local_10;
    param_2[0x68] = (int)local_c;
    param_2[0x69] = (int)local_8;
    param_2[0x6a] = (int)local_4;
    param_2[100] = (int)local_2c;
    param_2[0x65] = (int)local_28;
    param_2[0x66] = (int)local_24;
    param_2[0x6c] = (int)local_2c;
    param_2[0x6d] = (int)local_28;
    param_2[0x6e] = (int)local_24;
    param_2[0x72] = (int)local_2c;
    param_2[0x73] = (int)local_28;
    param_2[0x74] = (int)local_24;
    param_2[0x75] = (int)local_2c;
    param_2[0x76] = (int)local_28;
    param_2[0x77] = (int)local_24;
  }
  return;
}
#undef local_80
#undef local_7c
#undef local_64
#undef local_60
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

// FUN_009e90a0 @ 0x009e90a0 (SporeApp(V2).c:949918) [frame]
void FUN_009e90a0(int param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x84) + *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 0x88) + *(float *)(param_1 + 100);
  fVar8 = *(float *)(param_1 + 0x68);
  fVar7 = *(float *)(param_1 + 0x6c);
  fVar6 = *(float *)(param_1 + 0x70);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar1 = *(float *)(param_1 + 0x98);
  pfVar4 = (float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x94);
  if (0.0 <= fVar8 * *(float *)(param_1 + 0x8c) + fVar7 * *(float *)(param_1 + 0x90) + fVar6 * fVar2
             + fVar5 * fVar1) {
    fVar8 = fVar8 + *(float *)(param_1 + 0x8c);
    fVar7 = fVar7 + *(float *)(param_1 + 0x90);
    fVar6 = fVar6 + fVar2;
    fVar5 = fVar5 + fVar1;
  }
  else {
    fVar8 = fVar8 - *(float *)(param_1 + 0x8c);
    fVar7 = fVar7 - *(float *)(param_1 + 0x90);
    fVar6 = fVar6 - fVar2;
    fVar5 = fVar5 - fVar1;
  }
  *(float *)(param_1 + 0x70) = fVar6;
  *pfVar4 = fVar8;
  *(float *)(param_1 + 0x6c) = fVar7;
  *(float *)(param_1 + 0x74) = fVar5;
  fVar8 = *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x78) = fVar8;
  if (fVar8 <= 0.0) {
    *param_5 = *(float *)(param_1 + 0x200);
    param_5[1] = *(float *)(param_1 + 0x204);
    param_5[2] = *(float *)(param_1 + 0x208);
    fVar8 = *(float *)(param_1 + 0x20c);
  }
  else {
    pfVar3 = (float *)FUN_0099cae0(local_10,pfVar4,(float *)0x0);
    *pfVar4 = *pfVar3;
    *(float *)(param_1 + 0x6c) = pfVar3[1];
    *(float *)(param_1 + 0x70) = pfVar3[2];
    *(float *)(param_1 + 0x74) = pfVar3[3];
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
    *param_5 = *pfVar4;
    param_5[1] = *(float *)(param_1 + 0x6c);
    param_5[2] = *(float *)(param_1 + 0x70);
    fVar8 = *(float *)(param_1 + 0x74);
  }
  param_5[3] = fVar8;
  if (0.0 < *(float *)(param_1 + 100)) {
    fVar8 = 1.0 / *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x58) = fVar8 * *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * fVar8;
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * fVar8;
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    pfVar4 = (float *)FUN_0099c1a0(local_10,param_5,param_3);
    fVar8 = pfVar4[1];
    fVar7 = pfVar4[2];
    fVar6 = *(float *)(param_1 + 0x5c);
    fVar5 = *(float *)(param_1 + 0x60);
    *param_4 = *(float *)(param_1 + 0x58) + *pfVar4;
    param_4[1] = fVar8 + fVar6;
    param_4[2] = fVar7 + fVar5;
    return;
  }
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  return;
}
#undef local_10

// FUN_009e92f0 @ 0x009e92f0 (SporeApp(V2).c:950004) [frame]
void FUN_009e92f0(int param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(float *)(param_1 + 0x78) <= 0.0) {
    *param_5 = *(float *)(param_1 + 0x200);
    param_5[1] = *(float *)(param_1 + 0x204);
    param_5[2] = *(float *)(param_1 + 0x208);
    fVar6 = *(float *)(param_1 + 0x20c);
  }
  else {
    pfVar5 = (float *)(param_1 + 0x68);
    pfVar4 = (float *)FUN_0099cae0(local_10,pfVar5,(float *)0x0);
    *pfVar5 = *pfVar4;
    *(float *)(param_1 + 0x6c) = pfVar4[1];
    *(float *)(param_1 + 0x70) = pfVar4[2];
    *(float *)(param_1 + 0x74) = pfVar4[3];
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
    *param_5 = *pfVar5;
    param_5[1] = *(float *)(param_1 + 0x6c);
    param_5[2] = *(float *)(param_1 + 0x70);
    fVar6 = *(float *)(param_1 + 0x74);
  }
  param_5[3] = fVar6;
  if (0.0 < *(float *)(param_1 + 100)) {
    fVar6 = 1.0 / *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * fVar6;
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * fVar6;
    *(float *)(param_1 + 0x60) = fVar6 * *(float *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    pfVar5 = (float *)FUN_0099c1a0(local_10,param_5,param_3);
    fVar6 = pfVar5[1];
    fVar1 = pfVar5[2];
    fVar2 = *(float *)(param_1 + 0x5c);
    fVar3 = *(float *)(param_1 + 0x60);
    *param_4 = *pfVar5 + *(float *)(param_1 + 0x58);
    param_4[1] = fVar6 + fVar2;
    param_4[2] = fVar1 + fVar3;
    return;
  }
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  return;
}
#undef local_10

// FUN_009e99a0 @ 0x009e99a0 (SporeApp(V2).c:950236) [ci_lift, regvars]
void FUN_009e99a0_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  int in_EAX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(in_EAX + 0x204);
  fVar5 = *(float *)(in_EAX + 0x208);
  fVar8 = 1.0 - (fVar1 * fVar1 + fVar5 * fVar5) * 2.0;
  fVar4 = param_1[2];
  fVar3 = (fVar5 * *(float *)(in_EAX + 0x200) - *(float *)(in_EAX + 0x20c) * fVar1) * 2.0;
  fVar2 = param_1[1];
  fVar5 = (*(float *)(in_EAX + 0x20c) * fVar5 + fVar1 * *(float *)(in_EAX + 0x200)) * 2.0;
  fVar6 = fVar2 * fVar3 - fVar4 * fVar5;
  fVar1 = *param_1;
  fVar7 = fVar4 * fVar8 - fVar1 * fVar3;
  fVar3 = fVar1 * fVar5 - fVar2 * fVar8;
  fVar5 = fVar4 * fVar7 - fVar2 * fVar3;
  fVar3 = fVar1 * fVar3 - fVar4 * fVar6;
  fVar4 = fVar2 * fVar6 - fVar1 * fVar7;
  fVar1 = 1.0 / (SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) + 1e-08);
  *(float *)this = fVar5 * fVar1;
  *(float *)((int)this + 4) = fVar1 * fVar3;
  *(float *)((int)this + 8) = fVar4 * fVar1;
  return;
}

// FUN_009e9af0 @ 0x009e9af0 (SporeApp(V2).c:950272)
void FUN_009e9af0(int param_1, int *param_2, int *param_3, float *param_4, float *param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_94;
  int local_6c;
  float local_1c;
  float local_c;
  
  local_6c = *(int *)(*param_2 + 0x208);
  if (local_6c != 0) {
    local_94 = 0;
    do {
      piVar3 = (int *)(param_2[3] + local_94);
      if (piVar3[0x8e] == 1) {
        *param_3 = *param_3 + 1;
        iVar1 = *piVar3;
        fVar9 = *(float *)(iVar1 + 0x128);
        fVar6 = *(float *)(iVar1 + 0x134);
        fVar10 = (float)piVar3[0x7e];
        fVar8 = *(float *)(iVar1 + 0x130);
        fVar11 = (float)piVar3[0x7c];
        fVar12 = (((float)piVar3[0x7b] * fVar6 - fVar9 * fVar10) +
                 *(float *)(iVar1 + 300) * (float)piVar3[0x7d]) - fVar8 * fVar11;
        fVar14 = ((fVar11 * fVar6 - (float)piVar3[0x7d] * fVar9) - *(float *)(iVar1 + 300) * fVar10)
                 + fVar8 * (float)piVar3[0x7b];
        fVar4 = ((fVar11 * fVar9 + (float)piVar3[0x7d] * fVar6) -
                *(float *)(iVar1 + 300) * (float)piVar3[0x7b]) - fVar8 * fVar10;
        local_c = param_5[1];
        fVar6 = param_5[2];
        fVar13 = *param_5;
        fVar10 = fVar11 * *(float *)(iVar1 + 300) + fVar8 * (float)piVar3[0x7d] +
                 fVar9 * (float)piVar3[0x7b] + fVar10 * *(float *)(iVar1 + 0x134);
        fVar9 = param_5[3];
        if (0.0 <= fVar13 * fVar12 + fVar9 * fVar10 + local_c * fVar14 + fVar6 * fVar4) {
          local_c = local_c + fVar14;
          fVar13 = fVar13 + fVar12;
          fVar6 = fVar6 + fVar4;
          fVar9 = fVar9 + fVar10;
        }
        else {
          local_c = local_c - fVar14;
          fVar13 = fVar13 - fVar12;
          fVar6 = fVar6 - fVar4;
          fVar9 = fVar9 - fVar10;
        }
        *param_5 = fVar13;
        param_5[1] = local_c;
        param_5[3] = fVar9;
        param_5[2] = fVar6;
        fVar9 = *(float *)(param_1 + 0x70);
        iVar1 = *piVar3;
        iVar2 = *param_2;
        fVar6 = *(float *)(iVar2 + 0x344) * fVar9 - *(float *)(iVar1 + 0x350) * fVar9;
        fVar11 = *(float *)(iVar2 + 0x348) * fVar9 - *(float *)(iVar1 + 0x354) * fVar9;
        fVar13 = *(float *)(iVar2 + 0x34c) * fVar9 - *(float *)(iVar1 + 0x358) * fVar9;
        fVar8 = (float)piVar3[0x79] +
                ((fVar14 * fVar12 + fVar10 * fVar4) * fVar6 +
                 (-(fVar4 * fVar4) + -(fVar12 * fVar12)) * fVar11 +
                (fVar14 * fVar4 - fVar10 * fVar12) * fVar13) * 2.0 + fVar11;
        fVar9 = (float)piVar3[0x7a] +
                ((fVar4 * fVar12 - fVar10 * fVar14) * fVar6 +
                 (-(fVar14 * fVar14) + -(fVar12 * fVar12)) * fVar13 +
                (fVar14 * fVar4 + fVar10 * fVar12) * fVar11) * 2.0 + fVar13;
        *param_4 = *param_4 +
                   (float)piVar3[0x78] +
                   ((-(fVar4 * fVar4) + -(fVar14 * fVar14)) * fVar6 +
                    (fVar4 * fVar12 + fVar10 * fVar14) * fVar13 +
                   (fVar14 * fVar12 - fVar10 * fVar4) * fVar11) * 2.0 + fVar6;
LAB_009ea324: ;
        param_4[1] = param_4[1] + fVar8;
        param_4[2] = fVar9 + param_4[2];
      }
      else if (piVar3[0x8e] == 2) {
        *param_3 = *param_3 + 1;
        iVar1 = *piVar3;
        fVar9 = *(float *)(iVar1 + 0x134);
        fVar6 = *(float *)(iVar1 + 0x128);
        fVar10 = (float)piVar3[0x6a];
        fVar8 = (float)piVar3[0x68];
        fVar11 = *(float *)(iVar1 + 300);
        fVar13 = *(float *)(iVar1 + 0x130);
        fVar5 = (((float)piVar3[0x67] * fVar9 - fVar6 * fVar10) + (float)piVar3[0x69] * fVar11) -
                fVar8 * fVar13;
        fVar7 = ((fVar8 * fVar9 - (float)piVar3[0x69] * fVar6) - fVar11 * fVar10) +
                fVar13 * (float)piVar3[0x67];
        fVar4 = ((fVar8 * fVar6 + (float)piVar3[0x69] * fVar9) - fVar11 * (float)piVar3[0x67]) -
                fVar13 * fVar10;
        local_1c = param_5[1];
        fVar14 = param_5[2];
        fVar12 = *param_5;
        fVar6 = fVar13 * (float)piVar3[0x69] + fVar8 * fVar11 + fVar6 * (float)piVar3[0x67] +
                fVar10 * fVar9;
        fVar9 = param_5[3];
        if (0.0 <= local_1c * fVar7 + fVar14 * fVar4 + fVar9 * fVar6 + fVar12 * fVar5) {
          local_1c = local_1c + fVar7;
          fVar12 = fVar12 + fVar5;
          fVar14 = fVar14 + fVar4;
          fVar9 = fVar9 + fVar6;
        }
        else {
          local_1c = local_1c - fVar7;
          fVar12 = fVar12 - fVar5;
          fVar14 = fVar14 - fVar4;
          fVar9 = fVar9 - fVar6;
        }
        *param_5 = fVar12;
        param_5[1] = local_1c;
        param_5[2] = fVar14;
        param_5[3] = fVar9;
        fVar9 = *(float *)(param_1 + 0x70);
        iVar1 = *piVar3;
        iVar2 = *param_2;
        fVar10 = *(float *)(iVar2 + 0x344) * fVar9 - *(float *)(iVar1 + 0x350) * fVar9;
        fVar13 = *(float *)(iVar2 + 0x348) * fVar9 - *(float *)(iVar1 + 0x354) * fVar9;
        fVar11 = *(float *)(iVar2 + 0x34c) * fVar9 - *(float *)(iVar1 + 0x358) * fVar9;
        fVar8 = (float)piVar3[0x73] +
                ((-(fVar4 * fVar4) + -(fVar5 * fVar5)) * fVar13 +
                 (fVar4 * fVar7 - fVar6 * fVar5) * fVar11 + (fVar7 * fVar5 + fVar6 * fVar4) * fVar10
                ) * 2.0 + fVar13;
        fVar9 = (float)piVar3[0x74] +
                ((fVar4 * fVar7 + fVar6 * fVar5) * fVar13 +
                 (-(fVar7 * fVar7) + -(fVar5 * fVar5)) * fVar11 +
                (fVar4 * fVar5 - fVar6 * fVar7) * fVar10) * 2.0 + fVar11;
        *param_4 = (float)piVar3[0x72] +
                   ((fVar4 * fVar5 + fVar6 * fVar7) * fVar11 +
                    (fVar7 * fVar5 - fVar6 * fVar4) * fVar13 +
                   (-(fVar4 * fVar4) + -(fVar7 * fVar7)) * fVar10) * 2.0 + fVar10 + *param_4;
        goto LAB_009ea324;
      }
      local_94 = local_94 + 700;
      local_6c = local_6c + -1;
    } while (local_6c != 0);
  }
  return;
}

// FUN_009ea370 @ 0x009ea370 (SporeApp(V2).c:950424) [frame]
void FUN_009ea370(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_80 GHIDRA_FARR(int, [8], 0x80)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_80[0] = 0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  FUN_009e9af0(param_1,param_2,local_80,&local_2c,&local_20);
  if (local_80[0] != 0) {
    fVar7 = 1.0 / (float)local_80[0];
    fVar4 = SQRT(local_20 * local_20 +
                 local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
    if (fVar4 != 0.0) {
      fVar4 = 1.0 / fVar4;
      local_20 = fVar4 * local_20;
      local_1c = local_1c * fVar4;
      local_14 = local_14 * fVar4;
      local_18 = local_18 * fVar4;
    }
    local_60 = 1.0 - DAT_01550a60;
    local_8 = local_18 * DAT_01550a60;
    local_2c = DAT_01550a60 * fVar7 * local_2c + (float)param_2[100] * local_60;
    local_4 = local_14 * DAT_01550a60;
    local_24 = fVar7 * local_24 * DAT_01550a60 + (float)param_2[0x66] * local_60;
    local_28 = fVar7 * local_28 * DAT_01550a60 + (float)param_2[0x65] * local_60;
    fVar4 = (float)param_2[0x67] * local_60;
    fVar7 = (float)param_2[0x68] * local_60;
    local_18 = (float)param_2[0x69] * local_60;
    local_14 = (float)param_2[0x6a] * local_60;
    local_20 = DAT_01550a60 * local_20;
    local_1c = local_1c * DAT_01550a60;
    if (0.0 <= local_20 * fVar4 + local_4 * local_14 + local_8 * local_18 + local_1c * fVar7) {
      local_18 = local_8 + local_18;
      local_20 = local_20 + fVar4;
      local_1c = local_1c + fVar7;
      local_14 = local_4 + local_14;
    }
    else {
      local_18 = local_8 - local_18;
      local_20 = local_20 - fVar4;
      local_1c = local_1c - fVar7;
      local_14 = local_4 - local_14;
    }
    FUN_0099cae0(&local_10,&local_20,(float *)0x0);
    fVar4 = (float)param_2[0x6a];
    fVar7 = (float)param_2[0x67];
    fVar9 = (float)param_2[0x68];
    fVar10 = (float)param_2[0x69];
    iVar3 = *(int *)(*param_2 + 0x208);
    fVar5 = ((fVar4 * local_10 - fVar7 * local_4) + fVar9 * local_8) - fVar10 * local_c;
    fVar6 = ((fVar4 * local_c - fVar7 * local_8) - fVar9 * local_4) + fVar10 * local_10;
    fVar8 = ((fVar7 * local_c + fVar4 * local_8) - fVar9 * local_10) - fVar10 * local_4;
    fVar4 = fVar10 * local_8 + fVar9 * local_c + fVar4 * local_4 + fVar7 * local_10;
    if (iVar3 != 0) {
      fVar11 = fVar4 * fVar5;
      fVar15 = fVar4 * fVar6;
      fVar4 = fVar4 * fVar8;
      fVar14 = fVar6 * fVar5;
      fVar10 = -(fVar5 * fVar5);
      fVar5 = fVar8 * fVar5;
      fVar7 = -(fVar6 * fVar6);
      fVar6 = fVar8 * fVar6;
      fVar9 = -(fVar8 * fVar8);
      iVar2 = 0;
      do {
        iVar1 = param_2[3];
        fVar12 = *(float *)(iVar1 + 0x1cc + iVar2) - (float)param_2[0x65];
        fVar13 = *(float *)(iVar1 + 0x1d0 + iVar2) - (float)param_2[0x66];
        fVar8 = *(float *)(iVar1 + 0x1c8 + iVar2) - (float)param_2[100];
        iVar1 = iVar1 + iVar2;
        *(float *)(iVar1 + 0x1c8) =
             ((fVar14 - fVar4) * fVar12 + (fVar5 + fVar15) * fVar13 + (fVar9 + fVar7) * fVar8) * 2.0
             + fVar8 + local_2c;
        *(float *)(iVar1 + 0x1cc) =
             ((fVar9 + fVar10) * fVar12 + (fVar6 - fVar11) * fVar13 + (fVar14 + fVar4) * fVar8) *
             2.0 + fVar12 + local_28;
        *(float *)(iVar1 + 0x1d0) =
             ((fVar7 + fVar10) * fVar13 + (fVar6 + fVar11) * fVar12 + (fVar5 - fVar15) * fVar8) *
             2.0 + fVar13 + local_24;
        fVar8 = *(float *)(iVar1 + 0x1b4) - (float)param_2[0x65];
        fVar13 = *(float *)(iVar1 + 0x1b8) - (float)param_2[0x66];
        fVar12 = *(float *)(iVar1 + 0x1b0) - (float)param_2[100];
        iVar2 = iVar2 + 700;
        iVar3 = iVar3 + -1;
        *(float *)(iVar1 + 0x1b0) =
             (fVar13 * (fVar5 + fVar15) + fVar8 * (fVar14 - fVar4) + fVar12 * (fVar9 + fVar7)) * 2.0
             + fVar12 + local_2c;
        *(float *)(iVar1 + 0x1b4) =
             (fVar13 * (fVar6 - fVar11) + fVar8 * (fVar9 + fVar10) + fVar12 * (fVar14 + fVar4)) *
             2.0 + fVar8 + local_28;
        *(float *)(iVar1 + 0x1b8) =
             (fVar8 * (fVar6 + fVar11) + fVar13 * (fVar7 + fVar10) + fVar12 * (fVar5 - fVar15)) *
             2.0 + fVar13 + local_24;
      } while (iVar3 != 0);
    }
    param_2[0x67] = (int)local_10;
    param_2[0x68] = (int)local_c;
    param_2[0x69] = (int)local_8;
    param_2[0x6a] = (int)local_4;
    param_2[100] = (int)local_2c;
    param_2[0x65] = (int)local_28;
    param_2[0x66] = (int)local_24;
    param_2[0x6c] = (int)local_2c;
    param_2[0x6d] = (int)local_28;
    param_2[0x6e] = (int)local_24;
    param_2[0x72] = (int)local_2c;
    param_2[0x73] = (int)local_28;
    param_2[0x74] = (int)local_24;
    param_2[0x75] = (int)local_2c;
    param_2[0x76] = (int)local_28;
    param_2[0x77] = (int)local_24;
  }
  return;
}
#undef local_80
#undef local_60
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

// FUN_009eab60 @ 0x009eab60 (SporeApp(V2).c:950574) [frame]
void FUN_009eab60(double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x168);
  float param_1 = (float)param_1_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FARR(float, [5], 0x64)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar11 = *(int **)((int)param_1 + 0x2e4);
  local_15c = piVar11;
  FUN_009e8210(param_1,piVar11,param_2,local_64 + 4);
  *(undefined1 *)(piVar11 + 0x7f) = 0;
  piVar11[0x72] = 0;
  piVar11[0x73] = 0;
  piVar11[0x74] = 0;
  piVar11[0x99] = 0;
  piVar11[0x9a] = 0;
  piVar11[0x9b] = 0;
  local_158 = *(float *)((int)param_1 + 0x238);
  fVar17 = *(float *)((int)param_1 + 0x244);
  fVar18 = param_2[3];
  fVar2 = param_2[1];
  local_164 = *param_2;
  fVar3 = *(float *)((int)param_1 + 0x240);
  fVar14 = ((local_164 * fVar17 - local_158 * fVar18) +
           param_2[2] * *(float *)((int)param_1 + 0x23c)) - fVar2 * fVar3;
  fVar15 = ((fVar2 * fVar17 - param_2[2] * local_158) - *(float *)((int)param_1 + 0x23c) * fVar18) +
           fVar3 * local_164;
  fVar4 = *(float *)((int)param_1 + 0x23c);
  fVar16 = ((fVar2 * local_158 + param_2[2] * fVar17) - *(float *)((int)param_1 + 0x23c) * local_164
           ) - fVar3 * fVar18;
  fVar17 = param_2[2];
  *(float *)((int)param_1 + 0x238) = local_164;
  *(float *)((int)param_1 + 0x23c) = param_2[1];
  fVar18 = fVar3 * fVar17 + fVar2 * fVar4 + local_158 * local_164 +
           fVar18 * *(float *)((int)param_1 + 0x244);
  *(float *)((int)param_1 + 0x240) = param_2[2];
  local_160 = 1.0;
  *(float *)((int)param_1 + 0x244) = param_2[3];
  fVar17 = *(float *)((int)param_1 + 0x70);
  if (fVar17 != *(float *)((int)param_1 + 0x248)) {
    local_160 = fVar17 / *(float *)((int)param_1 + 0x248);
    *(float *)((int)param_1 + 0x248) = fVar17;
  }
  iVar10 = (*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700 + -1;
  if (0 < iVar10) {
    local_124 = fVar18 * fVar14;
    local_13c = fVar18 * fVar16;
    local_128 = fVar18 * fVar15;
    local_158 = -(fVar14 * fVar14);
    local_e4 = fVar15 * fVar14;
    local_e8 = iVar10 * 700;
    local_ac = fVar16 * fVar14;
    local_dc = -(fVar15 * fVar15);
    local_110 = fVar16 * fVar15;
    local_d4 = -(fVar16 * fVar16);
    local_10c = iVar10;
    do {
      iVar10 = *(int *)((int)param_1 + 0x2e4);
      *(undefined1 *)(iVar10 + 0x1fc + local_e8) = 0;
      piVar11 = (int *)(iVar10 + local_e8);
      piVar11[0x72] = 0;
      piVar11[0x73] = 0;
      piVar11[0x74] = 0;
      piVar11[0x99] = 0;
      piVar11[0x9a] = 0;
      piVar11[0x9b] = 0;
      iVar10 = *piVar11;
      fVar17 = *(float *)(iVar10 + 0x118);
      fVar18 = *(float *)(iVar10 + 0x124);
      local_164 = *(float *)(iVar10 + 0x11c);
      fVar2 = param_2[1];
      pfVar1 = (float *)(piVar11 + 0x72);
      fVar3 = *(float *)(iVar10 + 0x120);
      local_3c = ((fVar17 * param_2[3] + fVar18 * *param_2) - param_2[2] * local_164) +
                 fVar2 * fVar3;
      local_38 = (fVar2 * fVar18 + param_2[2] * fVar17 + local_164 * param_2[3]) - fVar3 * *param_2;
      local_168 = (param_2[2] * fVar18 - fVar2 * fVar17) + fVar3 * param_2[3];
      fVar4 = *param_2;
      fVar14 = param_2[3];
      fVar15 = *param_2;
      fVar16 = param_2[2];
      piVar11[0x80] = (int)local_3c;
      piVar11[0x81] = (int)local_38;
      piVar11[0x82] = (int)(local_168 + local_164 * fVar4);
      piVar11[0x83] =
           (int)(((fVar18 * fVar14 - fVar17 * fVar15) - fVar2 * local_164) - fVar3 * fVar16);
      iVar10 = *piVar11;
      local_140 = *(float *)((int)param_1 + 0x70);
      local_a8 = *(float *)(iVar10 + 0x10c) * local_140;
      local_a4 = *(float *)(iVar10 + 0x110) * local_140;
      local_bc = *(float *)(iVar10 + 0x124);
      local_a0 = *(float *)(iVar10 + 0x114) * local_140;
      local_148 = *(float *)(iVar10 + 0x344) * local_140;
      local_144 = *(float *)(iVar10 + 0x348) * local_140;
      fVar17 = *(float *)(iVar10 + 0x11c);
      local_140 = *(float *)(iVar10 + 0x34c) * local_140;
      fVar18 = *(float *)(iVar10 + 0x118);
      local_c0 = fVar18 * local_bc;
      local_104 = *(float *)(iVar10 + 0x11c) * local_bc;
      local_bc = local_bc * *(float *)(iVar10 + 0x120);
      local_d0 = -(fVar18 * fVar18);
      fVar2 = *(float *)(iVar10 + 0x120);
      local_b8 = fVar2 * fVar18;
      local_c8 = fVar2 * fVar17;
      local_11c = (((local_b8 + local_104) * local_140 + (fVar17 * fVar18 - local_bc) * local_144 +
                   (-(fVar2 * fVar2) + -(fVar17 * fVar17)) * local_148) * 2.0 + local_148 + local_a8
                  ) - local_64[4];
      local_118 = (((-(fVar2 * fVar2) + local_d0) * local_144 + (local_c8 - local_c0) * local_140 +
                   (fVar17 * fVar18 + local_bc) * local_148) * 2.0 + local_144 + local_a4) -
                  local_50;
      local_114 = (((-(fVar17 * fVar17) + local_d0) * local_140 + (local_c8 + local_c0) * local_144
                   + (local_b8 - local_104) * local_148) * 2.0 + local_140 + local_a0) - local_4c;
      local_78 = param_2[3];
      local_d8 = *param_2;
      local_e0 = local_78 * local_d8;
      fVar17 = param_2[1];
      local_b0 = fVar17 * local_78;
      fVar18 = param_2[2];
      local_78 = fVar18 * local_78;
      local_84 = fVar17 * local_d8;
      local_fc = -(local_d8 * local_d8);
      local_d8 = fVar18 * local_d8;
      local_150 = ((fVar18 * fVar17 - local_e0) * local_114 + (local_84 + local_78) * local_11c +
                  (-(fVar18 * fVar18) + local_fc) * local_118) * 2.0 + local_118 +
                  (float)local_15c[0x70];
      uVar9 = *(uint *)(iVar10 + 0x150) >> 3;
      local_14c = ((fVar18 * fVar17 + local_e0) * local_118 + (local_d8 - local_b0) * local_11c +
                  (-(fVar17 * fVar17) + local_fc) * local_114) * 2.0 + local_114 +
                  (float)local_15c[0x71];
      local_154 = (float)local_15c[0x6f] +
                  ((local_84 - local_78) * local_118 +
                   (-(fVar18 * fVar18) + -(fVar17 * fVar17)) * local_11c +
                  (local_d8 + local_b0) * local_114) * 2.0 + local_11c;
      switch(piVar11[99]) {
      case 1: ;
        iVar10 = piVar11[0x8e];
        if (iVar10 == 0) {
          FUN_009e90a0((int)piVar11,&local_154,&local_148,pfVar1,(float *)(piVar11 + 0x67));
        }
        else if (iVar10 == 1) {
          local_ec = CONCAT31(GHIDRA_PART(uint3, local_ec, 1),1);
          if ((float)piVar11[0x19] <= 0.0) {
            local_ec = (uint)GHIDRA_PART(uint3, local_ec, 1) << 8;
          }
          local_b4 = CONCAT31(GHIDRA_PART(uint3, local_b4, 1),1);
          if ((float)piVar11[0x1e] <= 0.0) {
            local_b4 = (uint)GHIDRA_PART(uint3, local_b4, 1) << 8;
          }
          local_f4 = CONCAT31(GHIDRA_PART(uint3, local_f4, 1),1);
          if ((float)piVar11[0x22] <= 0.0) {
            local_f4 = (uint)GHIDRA_PART(uint3, local_f4, 1) << 8;
          }
          local_cc = CONCAT31(GHIDRA_PART(uint3, local_cc, 1),1);
          if ((float)piVar11[0x27] <= 0.0) {
            local_cc = (uint)GHIDRA_PART(uint3, local_cc, 1) << 8;
          }
          FUN_009e9430((int)piVar11,&local_148,&local_a8,(char)local_ec,(char)local_b4,
                       (char)local_f4,(char)local_cc);
        }
        else if (iVar10 == 2) {
          FUN_009e92f0((int)piVar11,&local_154,&local_148,pfVar1,(float *)(piVar11 + 0x67));
        }
        piVar11[0x6f] = (int)local_154;
        piVar11[0x70] = (int)local_150;
        piVar11[0x71] = (int)local_14c;
        piVar11[0x6c] = (int)*pfVar1;
        piVar11[0x6d] = piVar11[0x73];
        piVar11[0x6e] = piVar11[0x74];
        break;
      case 2: ;
        piVar11[0x6f] = (int)local_154;
        piVar11[0x70] = (int)local_150;
        piVar11[0x71] = (int)local_14c;
        local_168 = 0.0;
        local_64[0] = 0.0;
        local_64[1] = 0.0;
        local_64[2] = 0.0;
        local_64[3] = 0.0;
        local_9c = 0.0;
        local_98 = 0.0;
        local_94 = 0.0;
        FUN_009e9af0((int)param_1,piVar11,(int *)&local_168,&local_9c,local_64);
        fVar17 = 1.0 / (float)(int)local_168;
        *pfVar1 = fVar17 * local_9c;
        piVar11[0x73] = (int)(local_98 * fVar17);
        piVar11[0x74] = (int)(local_94 * fVar17);
        piVar6 = (int *)FUN_0099cae0(local_20,local_64,(float *)0x0);
        goto LAB_009eb639;
      case 3: ;
        piVar11[0x6f] = (int)local_154;
        piVar11[0x70] = (int)local_150;
        piVar11[0x71] = (int)local_14c;
        local_168 = 0.0;
        local_138 = 0.0;
        local_134 = 0.0;
        local_130 = 0.0;
        local_12c = 0.0;
        local_90 = 0.0;
        local_8c = 0.0;
        local_88 = 0.0;
        FUN_009e9af0((int)param_1,piVar11,(int *)&local_168,&local_90,&local_138);
        FUN_009e90a0((int)piVar11,&local_154,&local_148,&local_48,&local_74);
        if (0.0 <= local_74 * local_138 + local_68 * local_12c + local_6c * local_130 +
                   local_70 * local_134) {
          local_130 = local_6c + local_130;
          local_138 = local_74 + local_138;
          local_134 = local_70 + local_134;
          local_12c = local_68 + local_12c;
        }
        else {
          local_134 = local_134 - local_70;
          local_138 = local_138 - local_74;
          local_130 = local_130 - local_6c;
          local_12c = local_12c - local_68;
        }
        fVar17 = 1.0 / (float)((int)local_168 + 1);
        *pfVar1 = fVar17 * (local_48 + local_90);
        piVar11[0x73] = (int)((local_44 + local_8c) * fVar17);
        piVar11[0x74] = (int)((local_40 + local_88) * fVar17);
        piVar6 = (int *)FUN_0099cae0(local_10,&local_138,(float *)0x0);
LAB_009eb639: ;
        piVar11[0x67] = *piVar6;
        piVar11[0x68] = piVar6[1];
        piVar11[0x69] = piVar6[2];
        piVar11[0x6a] = piVar6[3];
        piVar11[0x6c] = (int)*pfVar1;
        piVar11[0x6d] = piVar11[0x73];
        piVar11[0x6e] = piVar11[0x74];
        if ((uVar9 & 1) != 0) {
          bVar13 = (int *)piVar11[2] == local_15c;
LAB_009eb682: ;
          if (bVar13) {
            *pfVar1 = (float)piVar11[0x6f];
            piVar11[0x73] = piVar11[0x70];
            piVar11[0x74] = piVar11[0x71];
          }
        }
        break;
      case 4: ;
        piVar11[0x6f] = (int)local_154;
        piVar11[0x70] = (int)local_150;
        piVar11[0x71] = (int)local_14c;
        FUN_009e90a0((int)piVar11,&local_154,&local_148,pfVar1,(float *)(piVar11 + 0x67));
        piVar11[0x6c] = (int)*pfVar1;
        piVar11[0x6d] = piVar11[0x73];
        piVar11[0x6e] = piVar11[0x74];
        if ((uVar9 & 1) == 0) break;
        bVar13 = (int *)piVar11[2] == local_15c;
        goto LAB_009eb682;
      case 5: ;
        piVar11[0x6f] = (int)local_154;
        piVar11[0x70] = (int)local_150;
        piVar11[0x71] = (int)local_14c;
        *pfVar1 = (float)piVar11[0x6f];
        piVar11[0x73] = piVar11[0x70];
        piVar11[0x74] = piVar11[0x71];
        piVar11[0x6c] = (int)*pfVar1;
        piVar11[0x6d] = piVar11[0x73];
        piVar11[0x6e] = piVar11[0x74];
        if (((uVar9 & 1) != 0) && ((int *)piVar11[2] == local_15c)) {
          *pfVar1 = (float)piVar11[0x6f];
          piVar11[0x73] = piVar11[0x70];
          piVar11[0x74] = piVar11[0x71];
        }
      }
      if (((int *)piVar11[0x90] != (int *)0x0) &&
         ((piVar11[0x91] != 0 || (*(int *)(*(int *)piVar11[0x90] + 0x240) != 0)))) {
        local_c4 = local_110;
        local_80 = local_d4;
        fVar17 = (float)piVar11[0x93];
        local_28 = ((local_e4 + local_13c) * (float)piVar11[0x92] +
                    (local_110 - local_124) * (float)piVar11[0x94] + (local_d4 + local_158) * fVar17
                   ) * 2.0 + fVar17;
        fVar18 = (float)piVar11[0x92];
        piVar11[0x92] =
             (int)(((local_d4 + local_dc) * (float)piVar11[0x92] +
                    (local_ac + local_128) * (float)piVar11[0x94] +
                   (local_e4 - local_13c) * (float)piVar11[0x93]) * 2.0 + (float)piVar11[0x92]);
        piVar11[0x93] = (int)local_28;
        piVar11[0x94] =
             (int)(((local_ac - local_128) * fVar18 + (local_dc + local_158) * (float)piVar11[0x94]
                   + (local_110 + local_124) * fVar17) * 2.0 + (float)piVar11[0x94]);
      }
      local_f8 = local_110;
      local_f0 = local_124;
      local_120 = local_128;
      local_7c = local_d4;
      local_108 = local_13c;
      local_100 = local_158;
      fVar17 = (float)piVar11[0x87];
      fVar18 = (float)piVar11[0x87];
      fVar2 = (float)piVar11[0x86];
      piVar11[0x87] =
           (int)(((local_e4 + local_13c) * (float)piVar11[0x86] +
                  (local_110 - local_124) * (float)piVar11[0x88] + (local_d4 + local_158) * fVar18)
                 * 2.0 + fVar18);
      piVar11[0x86] =
           (int)(((local_d4 + local_dc) * (float)piVar11[0x86] +
                  (local_ac + local_128) * (float)piVar11[0x88] + (local_e4 - local_13c) * fVar17) *
                 2.0 + (float)piVar11[0x86]);
      piVar11[0x88] =
           (int)(((local_ac - local_128) * fVar2 + (local_dc + local_158) * (float)piVar11[0x88] +
                 (local_110 + local_124) * fVar18) * 2.0 + (float)piVar11[0x88]);
      if (local_160 != 1.0) {
        piVar11[0x85] = (int)((float)piVar11[0x85] * local_160);
        piVar11[0x86] = (int)((float)piVar11[0x86] * local_160);
        piVar11[0x87] = (int)((float)piVar11[0x87] * local_160);
        piVar11[0x88] = (int)(local_160 * (float)piVar11[0x88]);
        if (*(char *)((int)piVar11 + 0x235) != '\0') {
          piVar11[0x96] = (int)((float)piVar11[0x96] * local_160);
          piVar11[0x97] = (int)((float)piVar11[0x97] * local_160);
          piVar11[0x98] = (int)((float)piVar11[0x98] * local_160);
        }
      }
      local_e8 = local_e8 + -700;
      local_10c = local_10c + -1;
    } while (local_10c != 0);
    local_10c = 0;
    piVar11 = local_15c;
  }
  FUN_009ea370((int)param_1,piVar11);
  uVar5 = (*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c;
  uVar12 = 0;
  uVar9 = uVar12;
  if (3 < (int)uVar5) {
    iVar10 = (uVar5 - 4 >> 2) + 1;
    uVar9 = iVar10 * 4;
    do {
      iVar7 = *(int *)((int)param_1 + 0x24c) + uVar12;
      *(undefined4 *)(iVar7 + 0x8c) =
           *(undefined4 *)(*(int *)((int)param_1 + 0x24c) + 0x14 + uVar12);
      *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(iVar7 + 0x18);
      if (((local_160 != 1.0) &&
          (*(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) * local_160,
          (*(byte *)(iVar7 + 0x94) & 1) != 0)) &&
         (*(float *)(iVar7 + 200) = *(float *)(iVar7 + 200) * local_160,
         DAT_01550a3c <= *(int *)(iVar7 + 0xcc))) {
        *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) * local_160;
        *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) * local_160;
        *(float *)(iVar7 + 0x24) = local_160 * *(float *)(iVar7 + 0x24);
        *(float *)(iVar7 + 0x28) = *(float *)(iVar7 + 0x28) * local_160;
        *(float *)(iVar7 + 0x2c) = *(float *)(iVar7 + 0x2c) * local_160;
        *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) * local_160;
        *(float *)(iVar7 + 0x4c) = *(float *)(iVar7 + 0x4c) * local_160;
        *(float *)(iVar7 + 0x50) = *(float *)(iVar7 + 0x50) * local_160;
        *(float *)(iVar7 + 0x54) = *(float *)(iVar7 + 0x54) * local_160;
        *(float *)(iVar7 + 0x58) = *(float *)(iVar7 + 0x58) * local_160;
        *(float *)(iVar7 + 0x5c) = local_160 * *(float *)(iVar7 + 0x5c);
        *(float *)(iVar7 + 0x60) = *(float *)(iVar7 + 0x60) * local_160;
      }
      iVar7 = *(int *)((int)param_1 + 0x24c) + 0x10c + uVar12;
      *(undefined4 *)(iVar7 + 0x8c) =
           *(undefined4 *)(*(int *)((int)param_1 + 0x24c) + 0x120 + uVar12);
      *(undefined4 *)(iVar7 + 0x90) = *(undefined4 *)(iVar7 + 0x18);
      if (((local_160 != 1.0) &&
          (*(float *)(iVar7 + 0x10) = *(float *)(iVar7 + 0x10) * local_160,
          (*(byte *)(iVar7 + 0x94) & 1) != 0)) &&
         (*(float *)(iVar7 + 200) = *(float *)(iVar7 + 200) * local_160,
         DAT_01550a3c <= *(int *)(iVar7 + 0xcc))) {
        *(float *)(iVar7 + 0x1c) = *(float *)(iVar7 + 0x1c) * local_160;
        *(float *)(iVar7 + 0x20) = *(float *)(iVar7 + 0x20) * local_160;
        *(float *)(iVar7 + 0x24) = local_160 * *(float *)(iVar7 + 0x24);
        *(float *)(iVar7 + 0x28) = *(float *)(iVar7 + 0x28) * local_160;
        *(float *)(iVar7 + 0x2c) = *(float *)(iVar7 + 0x2c) * local_160;
        *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x30) * local_160;
        *(float *)(iVar7 + 0x4c) = *(float *)(iVar7 + 0x4c) * local_160;
        *(float *)(iVar7 + 0x50) = *(float *)(iVar7 + 0x50) * local_160;
        *(float *)(iVar7 + 0x54) = *(float *)(iVar7 + 0x54) * local_160;
        *(float *)(iVar7 + 0x58) = *(float *)(iVar7 + 0x58) * local_160;
        *(float *)(iVar7 + 0x5c) = local_160 * *(float *)(iVar7 + 0x5c);
        *(float *)(iVar7 + 0x60) = *(float *)(iVar7 + 0x60) * local_160;
      }
      iVar7 = uVar12 + 0x324;
      iVar8 = *(int *)((int)param_1 + 0x24c) + -0x10c + iVar7;
      *(undefined4 *)(iVar8 + 0x8c) =
           *(undefined4 *)(*(int *)((int)param_1 + 0x24c) + -0xf8 + iVar7);
      *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(iVar8 + 0x18);
      if (((local_160 != 1.0) &&
          (*(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) * local_160,
          (*(byte *)(iVar8 + 0x94) & 1) != 0)) &&
         (*(float *)(iVar8 + 200) = *(float *)(iVar8 + 200) * local_160,
         DAT_01550a3c <= *(int *)(iVar8 + 0xcc))) {
        *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_160;
        *(float *)(iVar8 + 0x20) = *(float *)(iVar8 + 0x20) * local_160;
        *(float *)(iVar8 + 0x24) = local_160 * *(float *)(iVar8 + 0x24);
        *(float *)(iVar8 + 0x28) = *(float *)(iVar8 + 0x28) * local_160;
        *(float *)(iVar8 + 0x2c) = *(float *)(iVar8 + 0x2c) * local_160;
        *(float *)(iVar8 + 0x30) = *(float *)(iVar8 + 0x30) * local_160;
        *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) * local_160;
        *(float *)(iVar8 + 0x50) = *(float *)(iVar8 + 0x50) * local_160;
        *(float *)(iVar8 + 0x54) = *(float *)(iVar8 + 0x54) * local_160;
        *(float *)(iVar8 + 0x58) = *(float *)(iVar8 + 0x58) * local_160;
        *(float *)(iVar8 + 0x5c) = local_160 * *(float *)(iVar8 + 0x5c);
        *(float *)(iVar8 + 0x60) = *(float *)(iVar8 + 0x60) * local_160;
      }
      iVar8 = *(int *)((int)param_1 + 0x24c) + iVar7;
      *(undefined4 *)(iVar8 + 0x8c) = *(undefined4 *)(*(int *)((int)param_1 + 0x24c) + 0x14 + iVar7)
      ;
      *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(iVar8 + 0x18);
      if (((local_160 != 1.0) &&
          (*(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) * local_160,
          (*(byte *)(iVar8 + 0x94) & 1) != 0)) &&
         (*(float *)(iVar8 + 200) = *(float *)(iVar8 + 200) * local_160,
         DAT_01550a3c <= *(int *)(iVar8 + 0xcc))) {
        *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_160;
        *(float *)(iVar8 + 0x20) = *(float *)(iVar8 + 0x20) * local_160;
        *(float *)(iVar8 + 0x24) = local_160 * *(float *)(iVar8 + 0x24);
        *(float *)(iVar8 + 0x28) = *(float *)(iVar8 + 0x28) * local_160;
        *(float *)(iVar8 + 0x2c) = *(float *)(iVar8 + 0x2c) * local_160;
        *(float *)(iVar8 + 0x30) = *(float *)(iVar8 + 0x30) * local_160;
        *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) * local_160;
        *(float *)(iVar8 + 0x50) = *(float *)(iVar8 + 0x50) * local_160;
        *(float *)(iVar8 + 0x54) = *(float *)(iVar8 + 0x54) * local_160;
        *(float *)(iVar8 + 0x58) = *(float *)(iVar8 + 0x58) * local_160;
        *(float *)(iVar8 + 0x5c) = local_160 * *(float *)(iVar8 + 0x5c);
        *(float *)(iVar8 + 0x60) = *(float *)(iVar8 + 0x60) * local_160;
      }
      uVar12 = uVar12 + 0x430;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (uVar9 < uVar5) {
    iVar10 = uVar9 * 0x10c;
    iVar7 = uVar5 - uVar9;
    do {
      iVar8 = *(int *)((int)param_1 + 0x24c) + iVar10;
      *(undefined4 *)(iVar8 + 0x8c) =
           *(undefined4 *)(*(int *)((int)param_1 + 0x24c) + 0x14 + iVar10);
      *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(iVar8 + 0x18);
      if (((local_160 != 1.0) &&
          (*(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) * local_160,
          (*(byte *)(iVar8 + 0x94) & 1) != 0)) &&
         (*(float *)(iVar8 + 200) = *(float *)(iVar8 + 200) * local_160,
         DAT_01550a3c <= *(int *)(iVar8 + 0xcc))) {
        *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_160;
        *(float *)(iVar8 + 0x20) = *(float *)(iVar8 + 0x20) * local_160;
        *(float *)(iVar8 + 0x24) = local_160 * *(float *)(iVar8 + 0x24);
        *(float *)(iVar8 + 0x28) = *(float *)(iVar8 + 0x28) * local_160;
        *(float *)(iVar8 + 0x2c) = *(float *)(iVar8 + 0x2c) * local_160;
        *(float *)(iVar8 + 0x30) = *(float *)(iVar8 + 0x30) * local_160;
        *(float *)(iVar8 + 0x4c) = *(float *)(iVar8 + 0x4c) * local_160;
        *(float *)(iVar8 + 0x50) = *(float *)(iVar8 + 0x50) * local_160;
        *(float *)(iVar8 + 0x54) = *(float *)(iVar8 + 0x54) * local_160;
        *(float *)(iVar8 + 0x58) = *(float *)(iVar8 + 0x58) * local_160;
        *(float *)(iVar8 + 0x5c) = local_160 * *(float *)(iVar8 + 0x5c);
        *(float *)(iVar8 + 0x60) = *(float *)(iVar8 + 0x60) * local_160;
      }
      iVar10 = iVar10 + 0x10c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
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
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_20
#undef local_10

// FUN_009ec360 @ 0x009ec360 (SporeApp(V2).c:951121) [ci_lift, frame, regvars]
void FUN_009ec360_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_EAX;
  float fVar6;
  float *unaff_ESI;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar5 = param_1;
  pfVar2 = *(float **)(in_EAX + 0x23c);
  if (ghidra_p2f((void *)(pfVar2)) <= 0.0) {
    *(float *)(in_EAX + 0x19c) = *unaff_ESI;
    *(float *)(in_EAX + 0x1a0) = unaff_ESI[1];
    *(float *)(in_EAX + 0x1a4) = unaff_ESI[2];
    *(float *)(in_EAX + 0x1a8) = unaff_ESI[3];
    return;
  }
  pfVar1 = (float *)(in_EAX + 0x19c);
  FUN_0099c1a0(&local_4c,pfVar1,param_1);
  FUN_0099c1a0(&local_3c,unaff_ESI,param_1);
  fVar11 = local_34 * local_4c - local_44 * local_3c;
  fVar12 = local_44 * local_38 - local_48 * local_34;
  fVar9 = local_48 * local_3c - local_38 * local_4c;
  fVar10 = fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12;
  param_1 = pfVar2;
  if (fVar10 < 0.001) {
    param_1 = (float *)ghidra_f2p((fVar10 * ghidra_p2f((void *)(pfVar2)) * 999.99994));
  }
  if (ghidra_p2f((void *)(param_1)) <= 1e-05) {
    *pfVar1 = *unaff_ESI;
  }
  else {
    fVar6 = (float)(0x5f375a86 - ((int)fVar10 >> 1));
    local_14 = local_34 * local_44 + local_48 * local_38 + local_3c * local_4c + 1.0;
    fVar6 = (1.5 - fVar10 * 0.5 * fVar6 * fVar6) * fVar6;
    fVar6 = (1.5 - fVar10 * 0.5 * fVar6 * fVar6) * fVar6;
    local_28 = fVar12 * fVar6 * fVar12 + fVar9 * fVar6 * fVar9 + fVar11 * fVar6 * fVar11;
    local_2c = local_28 * fVar12 * fVar6;
    local_24 = fVar9 * fVar6 * local_28;
    local_28 = fVar11 * fVar6 * local_28;
    fVar9 = SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c +
                 local_14 * local_14);
    local_18 = local_24;
    local_20 = local_2c;
    local_1c = local_28;
    if (fVar9 != 0.0) {
      fVar9 = 1.0 / fVar9;
      local_14 = fVar9 * local_14;
      local_18 = local_24 * fVar9;
      local_20 = local_2c * fVar9;
      local_1c = local_28 * fVar9;
    }
    fVar9 = unaff_ESI[3];
    fVar10 = unaff_ESI[2];
    fVar11 = *unaff_ESI;
    fVar12 = unaff_ESI[1];
    local_10 = ((fVar11 * local_14 + fVar9 * local_20) - fVar12 * local_18) + fVar10 * local_1c;
    local_c = (fVar12 * local_14 + fVar11 * local_18 + fVar9 * local_1c) - fVar10 * local_20;
    local_8 = (fVar9 * local_18 - fVar11 * local_1c) + fVar10 * local_14 + fVar12 * local_20;
    local_4 = ((fVar9 * local_14 - fVar11 * local_20) - fVar12 * local_1c) - fVar10 * local_18;
    FUN_0099c1a0(&local_3c,pfVar1,param_2);
    FUN_0099c1a0(&local_2c,&local_10,param_2);
    fVar9 = local_28 * local_38 + local_24 * local_34 + local_2c * local_3c;
    fVar7 = FUN_009b01e0(-0.76604444,-0.17364818,fVar9);
    if ((float10)0 < fVar7) {
      fVar6 = (float)fVar7 * ghidra_p2f((void *)(param_1));
      fVar12 = local_20 * fVar6;
      fVar10 = local_14 * fVar6 + (1.0 - fVar6);
      fVar14 = local_18 * fVar6;
      fVar13 = local_1c * fVar6;
      fVar8 = (float10)fpatan(((float10)local_38 * (float10)local_2c -
                              (float10)local_28 * (float10)local_3c) * (float10)local_44 +
                              ((float10)local_24 * (float10)local_3c -
                              (float10)local_34 * (float10)local_2c) * (float10)local_48 +
                              ((float10)local_34 * (float10)local_28 -
                              (float10)local_24 * (float10)local_38) * (float10)local_4c,
                              (float10)fVar9);
      fVar7 = SQRT((float10)fVar13 * (float10)fVar13 +
                   (float10)fVar14 * (float10)fVar14 +
                   (float10)fVar10 * (float10)fVar10 + (float10)fVar12 * (float10)fVar12);
      if (fVar7 != (float10)0) {
        fVar9 = 1.0 / (float)fVar7;
        fVar12 = fVar12 * fVar9;
        fVar13 = fVar13 * fVar9;
        fVar14 = fVar14 * fVar9;
        fVar10 = fVar9 * fVar10;
      }
      fVar9 = unaff_ESI[3];
      fVar3 = unaff_ESI[1];
      fVar4 = unaff_ESI[2];
      local_4c = ((fVar12 * fVar9 + fVar11 * fVar10) - fVar14 * fVar3) + fVar13 * fVar4;
      local_48 = (fVar11 * fVar14 + fVar13 * fVar9 + fVar10 * fVar3) - fVar12 * fVar4;
      local_44 = (fVar14 * fVar9 - fVar11 * fVar13) + fVar12 * fVar3 + fVar10 * fVar4;
      local_40 = ((fVar10 * fVar9 - fVar11 * fVar12) - fVar13 * fVar3) - fVar14 * fVar4;
      local_3c = local_4c;
      local_38 = local_48;
      local_34 = local_44;
      local_30 = local_40;
      FUN_0099c1a0(&local_2c,&local_4c,pfVar5);
      fVar7 = (float10)((float)fVar8 * fVar6 * 0.5);
      fVar8 = (float10)fsin(fVar7);
      fVar9 = (float)fVar8;
      fVar7 = (float10)fcos(fVar7);
      local_2c = local_2c * fVar9;
      local_28 = local_28 * fVar9;
      local_24 = local_24 * fVar9;
      fVar9 = (float)fVar7;
      *pfVar1 = ((local_30 * local_2c + fVar9 * local_3c) - local_24 * local_38) +
                local_28 * local_34;
      *(float *)(in_EAX + 0x1a0) =
           (local_28 * local_30 + fVar9 * local_38 + local_24 * local_3c) - local_34 * local_2c;
      *(float *)(in_EAX + 0x1a4) =
           (local_24 * local_30 - local_28 * local_3c) + fVar9 * local_34 + local_38 * local_2c;
      *(float *)(in_EAX + 0x1a8) =
           ((fVar9 * local_30 - local_2c * local_3c) - local_28 * local_38) - local_24 * local_34;
      return;
    }
    *pfVar1 = fVar11;
  }
  *(float *)(in_EAX + 0x1a0) = unaff_ESI[1];
  *(float *)(in_EAX + 0x1a4) = unaff_ESI[2];
  *(float *)(in_EAX + 0x1a8) = unaff_ESI[3];
  return;
}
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

// FUN_009ecac0 @ 0x009ecac0 (SporeApp(V2).c:951281) [ci_lift, code_label, frame]
#undef _DAT_01550a64
#define _DAT_01550a64 (*(undefined4 *)GIMG(0x1550a64))
void FUN_009ecac0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_009ed278();
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(byte *)(param_1 + 0x6b) & 7) == 4) {
    return;
  }
  if ((*(byte *)(*param_1 + 0x150) & 8) == 0) {
    return;
  }
  if ((char)param_1[0x8d] == '\0') {
    if ((*(byte *)(param_1 + 0x6b) & 7) == 0) {
      local_20 = (float)param_1[0x6c] - (float)param_1[0x6f];
      fVar9 = (float)param_1[0x6d] - (float)param_1[0x70];
      fVar11 = (float)param_1[0x6e] - (float)param_1[0x71];
      fVar10 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + local_20 * local_20) + 1e-08;
      if (0.01 < fVar10) {
        fVar10 = 0.01 / fVar10;
        param_1[0x6c] = (int)(local_20 * fVar10 + (float)param_1[0x6f]);
        param_1[0x6d] = (int)((float)param_1[0x70] + fVar9 * fVar10);
        param_1[0x6e] = (int)((float)param_1[0x71] + fVar11 * fVar10);
      }
    }
  }
  else {
    param_1[0x75] = param_1[0x6c];
    param_1[0x76] = param_1[0x6d];
    param_1[0x77] = param_1[0x6e];
    piVar2 = (int *)param_1[0x90];
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      local_20 = (float)param_1[0x6c] - *(float *)(iVar3 + 0x1b0);
      fVar9 = (float)param_1[0x6d] - *(float *)(iVar3 + 0x1b4);
      fVar11 = (float)param_1[0x6e] - *(float *)(iVar3 + 0x1b8);
      fVar12 = (DAT_01550a10 + 1.0) * (float)piVar2[4];
      fVar10 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + local_20 * local_20) + 1e-08;
      if (fVar12 < fVar10) {
        fVar12 = fVar12 / fVar10;
        fVar10 = *(float *)(iVar3 + 0x1b4);
        fVar1 = *(float *)(iVar3 + 0x1b8);
        param_1[0x6c] = (int)(*(float *)(iVar3 + 0x1b0) + local_20 * fVar12);
        param_1[0x6d] = (int)(fVar10 + fVar9 * fVar12);
        param_1[0x6e] = (int)(fVar1 + fVar11 * fVar12);
      }
    }
  }
  uVar4 = *(uint *)(*param_1 + 0x208);
  uVar8 = 0;
  if (uVar4 != 0) {
    do {
      FUN_009ecac0(this,(int *)((*(int *)(*param_1 + 0x204) + uVar8) * 700 +
                               *(int *)(*(int *)this + 0x2e4)));
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  if ((char)param_1[0x8d] == '\0') {
    fVar10 = *(float *)(*(int *)this + 0x70);
    iVar3 = *param_1;
    local_20 = *(float *)(iVar3 + 0x344) * fVar10;
    local_1c = *(float *)(iVar3 + 0x348) * fVar10;
    local_18 = *(float *)(iVar3 + 0x34c);
    pfVar6 = &local_2c;
    goto LAB_009ed308;
  }
  if ((float)param_1[0x1e] <= 0.0) {
    if ((*(byte *)(param_1 + 0x6b) & 7) != 0) {
      piVar2 = (int *)param_1[0x90];
      if (piVar2 == (int *)0x0) {
LAB_009ed278: ;
        iVar3 = param_1[0x91];
        if (iVar3 == 0) {
          FUN_00572600(param_1 + 0x67,param_1 + 0x80);
        }
        else {
          FUN_0099c0b0(&local_10,(float *)(param_1[2] + 0x19c),(float *)(*param_1 + 0x128));
          FUN_009ec360((float *)(iVar3 + 0x34),(float *)(iVar3 + 0x40));
        }
      }
      else if (param_1[0x91] == 0) {
        if (piVar2 == (int *)0x0) goto LAB_009ed278;
        iVar3 = *piVar2;
        local_20 = (float)param_1[0x6f];
        local_1c = (float)param_1[0x70];
        local_18 = (float)param_1[0x71];
        local_2c = *(float *)(iVar3 + 0x1bc);
        local_28 = *(float *)(iVar3 + 0x1c0);
        local_24 = *(float *)(iVar3 + 0x1c4);
        local_38 = (float)param_1[0x6c];
        local_34 = (float)param_1[0x6d];
        local_30 = (float)param_1[0x6e];
        local_44 = *(float *)(iVar3 + 0x1b0);
        local_40 = *(float *)(iVar3 + 0x1b4);
        local_3c = *(float *)(iVar3 + 0x1b8);
        if (*(int *)(iVar3 + 0x240) == 0) {
          pfVar6 = (float *)FUN_0099c1a0(&local_10,(float *)(*(int *)(iVar3 + 8) + 0x200),
                                         (float *)(piVar2 + 0xd));
          local_50 = *pfVar6;
          local_4c = pfVar6[1];
          local_48 = pfVar6[2];
          pfVar6 = (float *)FUN_0099c1a0(&local_10,(float *)(*(int *)(iVar3 + 8) + 0x19c),
                                         (float *)(piVar2 + 0xd));
        }
        else {
          local_50 = *(float *)(iVar3 + 0x248);
          iVar5 = **(int **)(iVar3 + 0x240);
          local_4c = *(float *)(iVar3 + 0x24c);
          local_48 = *(float *)(iVar3 + 0x250);
          local_5c = *(float *)(iVar5 + 0x1b0) - (float)param_1[0x6c];
          local_58 = *(float *)(iVar5 + 0x1b4) - (float)param_1[0x6d];
          local_54 = *(float *)(iVar5 + 0x1b8) - (float)param_1[0x6e];
          pfVar6 = (float *)checkerlib_Normalize(&local_10,&local_5c,(float *)0x0);
        }
        fVar12 = local_44 - local_38;
        fVar10 = (float)piVar2[0x32] * _DAT_01550a64;
        fVar9 = local_40 - local_34;
        fVar11 = local_3c - local_30;
        local_40 = local_4c * fVar10 * 0.5;
        local_38 = (local_2c - local_20) * 1.5 - fVar10 * local_50 * 0.5;
        local_30 = (local_24 - local_18) * 1.5 - local_48 * fVar10 * 0.5;
        local_34 = (local_28 - local_1c) * 1.5 - local_40;
        local_54 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar9 * fVar9) * _DAT_01550a64;
        local_5c = *pfVar6 * local_54;
        local_58 = pfVar6[1] * local_54;
        local_54 = local_54 * pfVar6[2];
        local_1c = fVar9 * 1.5 - local_58 * 0.5;
        local_20 = fVar12 * 1.5 - local_5c * 0.5;
        local_18 = fVar11 * 1.5 - local_54 * 0.5;
        local_50 = fVar12;
        FUN_009ac7a0(&local_10,&local_38,&local_20,(float *)0x0);
        if (piVar2[0x33] < DAT_01550a3c) {
          fVar10 = (float)piVar2[0x33] / (float)DAT_01550a3c;
          fVar10 = fVar10 * fVar10;
          local_10 = local_10 * fVar10;
          local_c = local_c * fVar10;
          local_8 = local_8 * fVar10;
          local_4 = local_4 * fVar10;
          if (local_4 < 0.0) {
            local_4 = local_4 - (1.0 - fVar10);
          }
          else {
            local_4 = (1.0 - fVar10) + local_4;
          }
          FUN_0099c020(&local_10,(float *)0x0);
        }
        pfVar6 = (float *)(*param_1 + 0x118);
        pfVar7 = (float *)FUN_0099c0b0(&local_20,&local_10,*(float **)((int)this + 4));
        FUN_0099c0b0(&local_10,pfVar7,pfVar6);
        FUN_009ec360((float *)(piVar2 + 0x19),(float *)(piVar2 + 0x1c));
      }
      else {
        iVar3 = *(int *)(param_1[0x91] + 4);
        iVar5 = *piVar2;
        local_20 = *(float *)(iVar5 + 0x1b0) - *(float *)(iVar3 + 0x1b0);
        local_1c = *(float *)(iVar5 + 0x1b4) - *(float *)(iVar3 + 0x1b4);
        local_18 = *(float *)(iVar5 + 0x1b8) - *(float *)(iVar3 + 0x1b8);
        FUN_009ac7a0(&local_10,(float *)(param_1 + 0x92),&local_20,(float *)0x0);
        pfVar7 = (float *)(*param_1 + 0x118);
        pfVar6 = (float *)FUN_0099c0b0(&local_20,&local_10,*(float **)((int)this + 4));
        FUN_0099c0b0(&local_10,pfVar6,pfVar7);
        FUN_009ec360((float *)(param_1[0x90] + 100),(float *)(param_1[0x90] + 0x70));
      }
    }
  }
  else {
    param_1[0x67] = param_1[0x1a];
    param_1[0x68] = param_1[0x1b];
    param_1[0x69] = param_1[0x1c];
    param_1[0x6a] = param_1[0x1d];
  }
  fVar10 = *(float *)(*(int *)this + 0x70);
  iVar3 = *param_1;
  local_20 = fVar10 * *(float *)(iVar3 + 0x344);
  local_1c = *(float *)(iVar3 + 0x348) * fVar10;
  local_18 = *(float *)(iVar3 + 0x34c);
  pfVar6 = &local_10;
LAB_009ed308: ;
  local_18 = local_18 * fVar10;
  pfVar6 = (float *)FUN_0099c1a0(pfVar6,(float *)(param_1 + 0x67),&local_20);
  fVar10 = pfVar6[1];
  fVar9 = pfVar6[2];
  param_1[100] = (int)((float)param_1[0x6c] - *pfVar6);
  param_1[0x65] = (int)((float)param_1[0x6d] - fVar10);
  param_1[0x66] = (int)((float)param_1[0x6e] - fVar9);
  *(undefined1 *)(param_1 + 0xe) = 1;
  return;
}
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
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01550a64

// FUN_009ed370 @ 0x009ed370 (SporeApp(V2).c:951504) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009ed370_ghidra(undefined4 param_1, float *param_2, int param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  int *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = (float)in_EAX[0x72] - *(float *)(param_3 + 0x1c8);
  fVar9 = (float)in_EAX[0x73] - *(float *)(param_3 + 0x1cc);
  fVar10 = (float)in_EAX[0x74] - *(float *)(param_3 + 0x1d0);
  if ((char)in_EAX[0x7f] == '\0') {
    fVar5 = (float)in_EAX[0x6f] - *(float *)(param_3 + 0x1bc);
    fVar6 = (float)in_EAX[0x70] - *(float *)(param_3 + 0x1c0);
    fVar7 = (float)in_EAX[0x71] - *(float *)(param_3 + 0x1c4);
  }
  else {
    fVar5 = (float)in_EAX[0x6c] - *(float *)(param_3 + 0x1b0);
    fVar6 = (float)in_EAX[0x6d] - *(float *)(param_3 + 0x1b4);
    fVar7 = (float)in_EAX[0x6e] - *(float *)(param_3 + 0x1b8);
  }
  fVar1 = 1.0 / (SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) + 1e-08);
  fVar2 = SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fVar9 * fVar9);
  fVar4 = DAT_01550a04;
  if ((*(byte *)(*in_EAX + 0x150) & 4) == 0) {
    fVar4 = 1.0;
  }
  fVar3 = fVar4 * (1.0 / (fVar2 + 1e-08));
  *unaff_ESI = *unaff_ESI + fVar8 * fVar3;
  unaff_ESI[1] = unaff_ESI[1] + fVar9 * fVar3;
  unaff_ESI[2] = unaff_ESI[2] + fVar10 * fVar3;
  fVar8 = fVar4 * fVar1;
  param_2[2] = fVar7 * fVar8 + param_2[2];
  *param_2 = *param_2 + fVar5 * fVar8;
  param_2[1] = param_2[1] + fVar6 * fVar8;
  *param_4 = fVar4 * fVar2 * fVar1 + *param_4;
  *unaff_EDI = *unaff_EDI + fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009ed560 @ 0x009ed560 (SporeApp(V2).c:951555) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009ed560_ghidra(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *in_EAX;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  *in_EAX = (int)this;
  in_EAX[1] = param_1;
  in_EAX[4] = 0;
  in_EAX[3] = 0;
  in_EAX[2] = 0;
  in_EAX[7] = 0;
  in_EAX[6] = 0;
  in_EAX[5] = 0;
  iVar7 = *in_EAX;
  fVar1 = *(float *)(iVar7 + 0x3c);
  fVar2 = *(float *)(iVar7 + 0x48);
  fVar3 = *(float *)(iVar7 + 0x44);
  fVar4 = *(float *)(iVar7 + 0x40);
  fVar8 = *(float *)(iVar7 + 0xf4);
  fVar9 = *(float *)(iVar7 + 0xfc);
  fVar10 = *(float *)(iVar7 + 0xf8);
  fVar11 = *(float *)(iVar7 + 0xf4);
  fVar5 = *(float *)(iVar7 + 0xfc);
  fVar6 = *(float *)(iVar7 + 0xf8);
  in_EAX[4] = (int)(((fVar3 * fVar1 - -(fVar4 * fVar2)) * *(float *)(iVar7 + 0xf4) +
                     (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar5 +
                    (fVar3 * fVar4 + -(fVar1 * fVar2)) * fVar6) * 2.0 + fVar5);
  in_EAX[3] = (int)(((fVar4 * fVar1 + -(fVar3 * fVar2)) * fVar11 +
                     (fVar3 * fVar4 - -(fVar1 * fVar2)) * fVar5 +
                    (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar6) * 2.0 + fVar6);
  in_EAX[2] = (int)(((-(fVar3 * fVar3) + -(fVar4 * fVar4)) * fVar8 +
                     (fVar3 * fVar1 + -(fVar4 * fVar2)) * fVar9 +
                    (fVar4 * fVar1 - -(fVar3 * fVar2)) * fVar10) * 2.0 + fVar11);
  iVar7 = *in_EAX;
  fVar8 = *(float *)(iVar7 + 0xe8) - *(float *)(iVar7 + 0x18);
  fVar1 = *(float *)(iVar7 + 0x48);
  fVar2 = *(float *)(iVar7 + 0x40);
  fVar9 = *(float *)(iVar7 + 0xec) - *(float *)(iVar7 + 0x1c);
  fVar10 = *(float *)(iVar7 + 0xf0) - *(float *)(iVar7 + 0x20);
  fVar3 = *(float *)(iVar7 + 0x3c);
  fVar4 = *(float *)(iVar7 + 0x44);
  fVar11 = ((fVar2 * fVar3 - -(fVar4 * fVar1)) * fVar9 + (fVar4 * fVar3 + -(fVar2 * fVar1)) * fVar10
           + (-(fVar4 * fVar4) + -(fVar2 * fVar2)) * fVar8) * 2.0 + fVar8;
  in_EAX[6] = (int)(((-(fVar4 * fVar4) + -(fVar3 * fVar3)) * fVar9 +
                     (fVar4 * fVar2 - -(fVar3 * fVar1)) * fVar10 +
                    (fVar2 * fVar3 + -(fVar4 * fVar1)) * fVar8) * 2.0 + fVar9);
  in_EAX[7] = (int)(((-(fVar2 * fVar2) + -(fVar3 * fVar3)) * fVar10 +
                     (fVar4 * fVar2 + -(fVar3 * fVar1)) * fVar9 +
                    (fVar4 * fVar3 - -(fVar2 * fVar1)) * fVar8) * 2.0 + fVar10);
  in_EAX[5] = (int)fVar11;
  in_EAX[8] = (int)((float)in_EAX[4] * (float)in_EAX[7] + (float)in_EAX[3] * (float)in_EAX[6] +
                   (float)in_EAX[2] * fVar11);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009ed8c0 @ 0x009ed8c0 (SporeApp(V2).c:951623) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009ed8c0_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *unaff_ESI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar8 = *param_2;
  fVar1 = *param_1;
  fVar2 = unaff_ESI[2];
  fVar3 = param_1[1];
  fVar4 = unaff_ESI[1];
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  fVar9 = fVar8 * (*unaff_ESI + fVar1) + fVar5 * (fVar4 + fVar3) + fVar6 * (fVar2 + param_1[2]);
  fVar10 = (fVar1 + fVar8 * param_4) - fVar8 * fVar9;
  fVar12 = (fVar3 + fVar5 * param_4) - fVar5 * fVar9;
  fVar13 = (param_1[2] + fVar6 * param_4) - fVar6 * fVar9;
  fVar9 = fVar6 * param_1[2] + fVar5 * fVar3 + fVar8 * fVar1;
  fVar11 = fVar1 - fVar8 * fVar9;
  fVar7 = fVar3 - fVar5 * fVar9;
  fVar8 = param_1[2];
  fVar6 = fVar8 - fVar6 * fVar9;
  fVar9 = fVar7 * fVar7 + fVar6 * fVar6 + fVar11 * fVar11;
  fVar5 = fVar6 * fVar13 + fVar7 * fVar12 + fVar11 * fVar10;
  fVar8 = fVar5 * fVar5 -
          ((fVar12 * fVar12 + fVar13 * fVar13 + fVar10 * fVar10) -
          (fVar8 * fVar8 + fVar3 * fVar3 + fVar1 * fVar1)) * fVar9;
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = SQRT(fVar8);
  }
  fVar8 = (fVar8 - fVar5) / (fVar9 + 1e-08);
  *param_3 = *unaff_ESI + fVar11 * fVar8 + fVar10;
  param_3[1] = fVar4 + fVar7 * fVar8 + fVar12;
  param_3[2] = fVar2 + fVar6 * fVar8 + fVar13;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009edb70 @ 0x009edb70 (SporeApp(V2).c:951677) [frame]
undefined4 * FUN_009edb70(undefined4 *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = param_2;
  pfVar2 = (float *)ghidra_f2p((param_2[1] * param_3[1] + *param_2 * *param_3 + param_2[2] * param_3[2]));
  if (param_4 != (float *)0x0) {
    *param_4 = ghidra_p2f((void *)(pfVar2));
  }
  local_18 = param_3[2] * param_2[1] - param_3[1] * param_2[2];
  local_14 = param_2[2] * *param_3 - param_3[2] * *param_2;
  local_10 = param_3[1] * *param_2 - param_2[1] * *param_3;
  param_2 = (float *)0x0;
  param_3 = pfVar2;
  checkerlib_Normalize(local_c,&local_18,(float *)&param_2);
  if (ghidra_p2f((void *)(param_2)) <= 0.0) {
    if (0.0 < ghidra_p2f((void *)(param_3))) {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0x3f800000;
      param_1[4] = 0x3f800000;
      *param_1 = 0x3f800000;
      return param_1;
    }
    pfVar2 = param_5;
    if (param_5 == (float *)0x0) {
      local_10 = 0.0;
      local_14 = 0.0;
      local_18 = 0.0;
      FUN_009a4a70(pfVar1,&local_18,local_c);
      pfVar2 = &local_18;
    }
    pfVar3 = (float *)0x0;
    pfVar1 = (float *)0xbf800000;
  }
  else {
    pfVar2 = local_c;
    pfVar1 = param_3;
    pfVar3 = param_2;
  }
  FUN_009e6cf0(param_1,pfVar2,ghidra_p2f((void *)(pfVar1)),ghidra_p2f((void *)(pfVar3)));
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_009edcf0 @ 0x009edcf0 (SporeApp(V2).c:951735)
float * FUN_009edcf0(void *this, float *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1 * param_3;
  fVar5 = param_1[1] * param_3;
  fVar2 = param_1[2] * param_3;
  fVar3 = param_2 + 1.0;
  *(float *)this = fVar1;
  *(float *)((int)this + 4) = fVar5;
  *(float *)((int)this + 8) = fVar2;
  *(float *)((int)this + 0xc) = fVar3;
  fVar4 = SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar4 != 0.0) {
    fVar4 = 1.0 / fVar4;
    *(float *)this = fVar1 * fVar4;
    *(float *)((int)this + 4) = fVar4 * fVar5;
    *(float *)((int)this + 8) = fVar2 * fVar4;
    *(float *)((int)this + 0xc) = fVar3 * fVar4;
  }
  return this;
}

// FUN_009eddc0 @ 0x009eddc0 (SporeApp(V2).c:951765) [ci_lift, frame]
void FUN_009eddc0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x2e0);
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FARR(float, [4], 0x2d8)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define afStack_2bc GHIDRA_FARR(float, [10], 0x2bc)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FARR(float, [4], 0x288)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FARR(float, [7], 0x260)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FARR(float, [4], 0x23c)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FARR(float, [4], 0x1f4)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define afStack_184 GHIDRA_FARR(float, [4], 0x184)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define afStack_13c GHIDRA_FARR(float, [13], 0x13c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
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
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar3 = param_2[1];
  local_200 = *(float *)(iVar3 + 0x1b0);
  local_1fc = *(float *)(iVar3 + 0x1b4);
  local_1f8 = *(float *)(iVar3 + 0x1b8);
  iVar4 = *param_2;
  local_23c[3] = *(float *)(iVar4 + 0x1b0);
  local_22c = *(float *)(iVar4 + 0x1b4);
  local_228 = *(float *)(iVar4 + 0x1b8);
  pfVar1 = (float *)FUN_0099c1a0(local_1f4,(float *)(iVar3 + 0x19c),(float *)(param_2 + 0x19));
  local_260[3] = *pfVar1;
  local_260[4] = pfVar1[1];
  local_260[5] = pfVar1[2];
  pfVar7 = (float *)(param_2[1] + 0x19c);
  pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x1c));
  local_2d8[0] = *pfVar1;
  iVar3 = param_2[0x33];
  local_2d8[1] = pfVar1[1];
  local_2d8[2] = pfVar1[2];
  if (DAT_01550a3c <= iVar3) {
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x13));
    local_218 = *pfVar1;
    local_214 = pfVar1[1];
    local_210 = pfVar1[2];
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar7,(float *)(param_2 + 0x16));
    local_20c = *pfVar1;
    local_208 = pfVar1[1];
    local_204 = pfVar1[2];
  }
  pfVar1 = (float *)(iVar4 + 0x19c);
  pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 0xd));
  local_288[0] = *pfVar7;
  local_288[1] = pfVar7[1];
  local_288[2] = pfVar7[2];
  pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 0x10));
  local_23c[0] = *pfVar7;
  local_23c[1] = pfVar7[1];
  local_23c[2] = pfVar7[2];
  if (DAT_01550a3c <= iVar3) {
    pfVar7 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 7));
    local_224 = *pfVar7;
    local_220 = pfVar7[1];
    local_21c = pfVar7[2];
    pfVar1 = (float *)FUN_0099c1a0(local_1f4,pfVar1,(float *)(param_2 + 10));
    local_260[6] = *pfVar1;
    local_244 = pfVar1[1];
    local_240 = pfVar1[2];
  }
  local_2dc = 1.0;
  if ((param_2[0x25] & 0x800U) == 0) {
    local_2dc = SQRT((local_228 - local_1f8) * (local_228 - local_1f8) +
                     (local_22c - local_1fc) * (local_22c - local_1fc) +
                     (local_23c[3] - local_200) * (local_23c[3] - local_200)) / (float)param_2[0x32]
    ;
    if (local_2dc <= 0.0) {
      local_2dc = 0.0;
    }
    else if (1.0 < local_2dc) {
      local_2dc = 1.0;
    }
    local_218 = local_218 * local_2dc;
    local_214 = local_214 * local_2dc;
    local_210 = local_210 * local_2dc;
    local_224 = local_224 * local_2dc;
    local_220 = local_220 * local_2dc;
    local_21c = local_21c * local_2dc;
    local_20c = local_20c * local_2dc;
    local_208 = local_208 * local_2dc;
    local_204 = local_204 * local_2dc;
    local_260[6] = local_260[6] * local_2dc;
    local_244 = local_244 * local_2dc;
    local_240 = local_240 * local_2dc;
  }
  if (iVar3 < DAT_01550a3c) {
    local_260[0] = local_2d8[1] * local_260[5] - local_2d8[2] * local_260[4];
    local_260[1] = local_2d8[2] * local_260[3] - local_260[5] * local_2d8[0];
    local_260[2] = local_260[4] * local_2d8[0] - local_2d8[1] * local_260[3];
    iVar3 = 0;
    pfVar1 = afStack_13c + 10;
    do {
      iVar2 = iVar3 + 4;
      pfVar1[-1] = *(float *)((int)local_2d8 + iVar3);
      *pfVar1 = *(float *)((int)local_260 + iVar3 + 0xc);
      pfVar1[1] = *(float *)((int)local_260 + iVar3);
      iVar3 = iVar2;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < 0xc);
    FUN_009a4f10(&local_e8,afStack_13c + 9);
    local_260[0] = local_23c[1] * local_288[2] - local_23c[2] * local_288[1];
    local_260[1] = local_23c[2] * local_288[0] - local_288[2] * local_23c[0];
    local_260[2] = local_288[1] * local_23c[0] - local_23c[1] * local_288[0];
    iVar3 = 0;
    pfVar1 = afStack_13c + 10;
    do {
      iVar2 = iVar3 + 4;
      pfVar1[-1] = *(float *)((int)local_23c + iVar3);
      *pfVar1 = *(float *)((int)local_288 + iVar3);
      pfVar1[1] = *(float *)((int)local_260 + iVar3);
      iVar3 = iVar2;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < 0xc);
    FUN_009a4f10(local_2d8 + 3,afStack_13c + 9);
    if (local_2d8[3] * local_e8 + local_2c0 * local_dc + local_2c4 * local_e0 + local_2c8 * local_e4
        < 0.0) {
      local_2d8[3] = -local_2d8[3];
      local_2c8 = -local_2c8;
      local_2c4 = -local_2c4;
      local_2c0 = -local_2c0;
    }
    piVar6 = *(int **)(param_2[1] + 8);
    if (piVar6 != *(int **)(iVar4 + 8)) {
      do {
        fVar10 = (float)piVar6[0x95];
        fVar14 = 1.0 - fVar10;
        fVar11 = local_200 * fVar14 + local_23c[3] * fVar10;
        fVar12 = local_1f8 * fVar14 + local_228 * fVar10;
        fVar13 = local_1fc * fVar14 + local_22c * fVar10;
        fVar9 = local_e8 * fVar14 + local_2d8[3] * fVar10;
        fVar16 = local_dc * fVar14 + local_2c0 * fVar10;
        fVar15 = local_e0 * fVar14 + local_2c4 * fVar10;
        fVar14 = local_e4 * fVar14 + local_2c8 * fVar10;
        fVar10 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16 + fVar9 * fVar9);
        if (fVar10 != 0.0) {
          fVar10 = 1.0 / fVar10;
          fVar14 = fVar14 * fVar10;
          fVar15 = fVar15 * fVar10;
          fVar16 = fVar16 * fVar10;
          fVar9 = fVar10 * fVar9;
        }
        piVar6[0x99] = (int)fVar11;
        piVar6[0x9a] = (int)fVar13;
        piVar6[0x9b] = (int)fVar12;
        piVar6[0x6c] = (int)((fVar14 * fVar9 - fVar16 * fVar15) * 2.0 * (float)piVar6[0x97] +
                             (fVar16 * fVar14 + fVar15 * fVar9) * 2.0 * (float)piVar6[0x98] +
                             (1.0 - (fVar14 * fVar14 + fVar15 * fVar15) * 2.0) * (float)piVar6[0x96]
                            + fVar11);
        piVar6[0x6d] = (int)((fVar16 * fVar15 + fVar14 * fVar9) * 2.0 * (float)piVar6[0x96] +
                             (1.0 - (fVar15 * fVar15 + fVar9 * fVar9) * 2.0) * (float)piVar6[0x97] +
                             (fVar15 * fVar14 - fVar16 * fVar9) * 2.0 * (float)piVar6[0x98] + fVar13
                            );
        piVar6[0x6e] = (int)((fVar15 * fVar9 - fVar16 * fVar14) * 2.0 * (float)piVar6[0x96] +
                             (fVar16 * fVar9 + fVar15 * fVar14) * 2.0 * (float)piVar6[0x97] +
                             (1.0 - (fVar14 * fVar14 + fVar9 * fVar9) * 2.0) * (float)piVar6[0x98] +
                            fVar12);
        fVar13 = ((fVar16 * (float)piVar6[0x9c] + fVar9 * (float)piVar6[0x9f]) -
                 fVar15 * (float)piVar6[0x9d]) + fVar14 * (float)piVar6[0x9e];
        iVar3 = *param_1;
        fVar17 = (fVar15 * (float)piVar6[0x9f] - fVar14 * (float)piVar6[0x9c]) +
                 fVar16 * (float)piVar6[0x9e] + fVar9 * (float)piVar6[0x9d];
        piVar6[0x68] = (int)((fVar16 * (float)piVar6[0x9d] + fVar15 * (float)piVar6[0x9c] +
                             fVar14 * (float)piVar6[0x9f]) - fVar9 * (float)piVar6[0x9e]);
        piVar6[0x67] = (int)fVar13;
        piVar6[0x69] = (int)fVar17;
        piVar6[0x6a] = (int)(((fVar16 * (float)piVar6[0x9f] - fVar9 * (float)piVar6[0x9c]) -
                             fVar14 * (float)piVar6[0x9d]) - fVar15 * (float)piVar6[0x9e]);
        fVar10 = *(float *)(iVar3 + 0x70);
        iVar3 = *piVar6;
        fVar9 = (float)piVar6[0x6a];
        fVar11 = *(float *)(iVar3 + 0x144) * fVar10;
        fVar12 = *(float *)(iVar3 + 0x148) * fVar10;
        fVar10 = *(float *)(iVar3 + 0x14c) * fVar10;
        fVar16 = (float)piVar6[0x68];
        piVar6[100] = (int)((float)piVar6[0x6c] -
                           (((fVar17 * fVar13 + fVar16 * fVar9) * fVar10 +
                             (fVar16 * fVar13 - fVar17 * fVar9) * fVar12 +
                            (-(fVar17 * fVar17) + -(fVar16 * fVar16)) * fVar11) * 2.0 + fVar11));
        piVar6[0x65] = (int)((float)piVar6[0x6d] -
                            (((fVar17 * fVar16 - fVar13 * fVar9) * fVar10 +
                              (fVar16 * fVar13 + fVar17 * fVar9) * fVar11 +
                             (-(fVar17 * fVar17) + -(fVar13 * fVar13)) * fVar12) * 2.0 + fVar12));
        piVar6[0x66] = (int)((float)piVar6[0x6e] -
                            (((fVar17 * fVar16 + fVar13 * fVar9) * fVar12 +
                              (fVar17 * fVar13 - fVar16 * fVar9) * fVar11 +
                             (-(fVar16 * fVar16) + -(fVar13 * fVar13)) * fVar10) * 2.0 + fVar10));
        *(undefined1 *)(piVar6 + 0xe) = 1;
        piVar6 = (int *)piVar6[2];
      } while (piVar6 != *(int **)(*param_2 + 8));
      return;
    }
  }
  else {
    piVar6 = *(int **)(param_2[1] + 8);
    if (piVar6 != *(int **)(iVar4 + 8)) {
      do {
        afStack_2bc[9] = (float)piVar6[0x95];
        if ((*(int *)(param_2[1] + 0x244) == 0) && (local_2dc < 1.0)) {
          fVar8 = (float10)ghidra_CIpow();
          afStack_2bc[9] = (float)fVar8;
        }
        fVar9 = afStack_2bc[9] * afStack_2bc[9];
        fVar10 = fVar9 * afStack_2bc[9];
        fVar11 = fVar10 * afStack_2bc[9];
        fVar13 = fVar11 * afStack_2bc[9];
        fVar14 = fVar11 * 15.0;
        local_1bc = (fVar10 * 10.0 - fVar14) + fVar13 * 6.0;
        fVar12 = ((1.0 - fVar10 * 10.0) + fVar14) - fVar13 * 6.0;
        local_1b4 = ((afStack_2bc[9] - fVar10 * 6.0) + fVar11 * 8.0) - fVar13 * 3.0;
        local_1b0 = (fVar11 * 7.0 - fVar10 * 4.0) - fVar13 * 3.0;
        fVar16 = (((fVar9 - fVar10 * 3.0) + fVar11 * 3.0) - fVar13) * 0.5;
        fVar13 = ((fVar10 - fVar11 * 2.0) + fVar13) * 0.5;
        fStack_7c = local_260[6] * fVar13;
        fStack_78 = local_244 * fVar13;
        fStack_60 = local_20c * fVar16;
        fStack_5c = local_208 * fVar16;
        fStack_58 = local_204 * fVar16;
        fStack_44 = local_224 * local_1b0;
        fStack_40 = local_220 * local_1b0;
        fStack_74 = local_240 * fVar13;
        fStack_3c = local_21c * local_1b0;
        fStack_a8 = local_218 * local_1b4;
        fStack_a4 = local_214 * local_1b4;
        fStack_a0 = local_210 * local_1b4;
        fStack_18 = local_22c * local_1bc;
        afStack_184[3] =
             local_200 * fVar12 + local_23c[3] * local_1bc + local_218 * local_1b4 +
             local_224 * local_1b0 + local_20c * fVar16 + local_260[6] * fVar13;
        fStack_14 = local_228 * local_1bc;
        fStack_174 = local_1fc * fVar12 + local_22c * local_1bc + local_214 * local_1b4 +
                     local_220 * local_1b0 + local_208 * fVar16 + local_244 * fVar13;
        fStack_170 = local_1f8 * fVar12 + local_228 * local_1bc + local_210 * local_1b4 +
                     local_21c * local_1b0 + local_204 * fVar16 + local_240 * fVar13;
        fStack_48 = (fVar9 * 30.0 - fVar10 * 60.0) + fVar11 * 30.0;
        fVar13 = (fVar10 * 60.0 - fVar9 * 30.0) - fVar11 * 30.0;
        fVar12 = ((1.0 - fVar9 * 18.0) + fVar10 * 32.0) - fVar14;
        fVar14 = (fVar10 * 28.0 - fVar9 * 12.0) - fVar14;
        fVar16 = ((fVar9 * 3.0 - fVar10 * 8.0) + fVar11 * 5.0) * 0.5;
        fStack_8 = local_240 * fVar16;
        fVar10 = (((afStack_2bc[9] * 2.0 - fVar9 * 9.0) + fVar10 * 12.0) - fVar11 * 5.0) * 0.5;
        fStack_6c = local_20c * fVar10;
        fStack_68 = local_208 * fVar10;
        fStack_64 = local_204 * fVar10;
        fStack_b0 = local_220 * fVar14;
        fStack_ac = local_21c * fVar14;
        fStack_24 = local_214 * fVar12;
        fStack_20 = local_210 * fVar12;
        fStack_98 = local_23c[3] * fStack_48;
        fStack_94 = local_22c * fStack_48;
        fStack_90 = local_228 * fStack_48;
        fStack_38 = local_200 * fVar13 + local_23c[3] * fStack_48 + local_218 * fVar12 +
                    local_224 * fVar14 + local_20c * fVar10 + local_260[6] * fVar16;
        fStack_80 = local_1f8 * fVar13 + local_228 * fStack_48 + local_210 * fVar12 +
                    local_21c * fVar14 + local_204 * fVar10 + local_240 * fVar16;
        fStack_8c = local_1fc * fVar13 + local_22c * fStack_48 + local_214 * fVar12 +
                    local_220 * fVar14 + local_208 * fVar10 + local_244 * fVar16;
        local_288[3] = 1.0 / (SQRT(fStack_80 * fStack_80 +
                                   fStack_8c * fStack_8c + fStack_38 * fStack_38) + 1e-08);
        local_294 = fStack_38 * local_288[3];
        local_28c = local_288[3] * fStack_80;
        local_290 = local_288[3] * fStack_8c;
        fVar11 = local_28c * local_260[5] + local_290 * local_260[4] + local_260[3] * local_294;
        local_1f4[0] = local_28c * local_260[4] - local_290 * local_260[5];
        fVar9 = local_260[5] * local_294 - local_28c * local_260[3];
        fStack_50 = fVar9;
        fVar16 = local_290 * local_260[3] - local_260[4] * local_294;
        fStack_9c = fVar16;
        local_260[0] = local_1f4[0];
        fVar10 = SQRT(local_1f4[0] * local_1f4[0] + fVar16 * fVar16 + fVar9 * fVar9);
        if (fVar10 != 0.0) {
          fVar12 = 1.0 / fVar10;
          local_260[0] = fVar12 * local_1f4[0];
          fVar9 = fVar9 * fVar12;
          fVar16 = fVar16 * fVar12;
        }
        if (fVar10 <= 0.0) {
          if (fVar11 <= 0.0) {
            fStack_ec = 0.0;
            fStack_f0 = 0.0;
            fStack_f4 = 0.0;
            FUN_009a4a70(local_260 + 3,&fStack_f4,&local_e8);
            fStack_264 = fStack_ec * fStack_ec;
            afStack_2bc[0] = fStack_f4 * fStack_f4 - (1.0 - fStack_f4 * fStack_f4);
            fStack_1ac = fStack_f0 * fStack_f4 * 2.0;
            fStack_1b8 = fStack_f0 * 0.0;
            fVar9 = fStack_1ac - fStack_ec * 0.0;
            afStack_2bc[3] = fStack_ec * 0.0 + fStack_1ac;
            fVar11 = fStack_ec * fStack_f4 * 2.0;
            fVar10 = fStack_f0 * fStack_ec * 2.0;
            fVar12 = fStack_f0 * fStack_f0 - (1.0 - fStack_f0 * fStack_f0);
            afStack_2bc[5] = fVar10 - fStack_f4 * 0.0;
            fVar16 = fStack_1b8 + fVar11;
            afStack_2bc[7] = fStack_f4 * 0.0 + fVar10;
            afStack_2bc[6] = fVar11 - fStack_1b8;
            fVar10 = fStack_264 - (1.0 - fStack_264);
          }
          else {
            fVar10 = 1.0;
            afStack_2bc[1] = 0.0;
            fVar9 = 0.0;
            afStack_2bc[2] = 0.0;
            fVar16 = 0.0;
            afStack_2bc[3] = 0.0;
            afStack_2bc[4] = 0.0;
            afStack_2bc[5] = 0.0;
            afStack_2bc[6] = 0.0;
            afStack_2bc[7] = 0.0;
            afStack_2bc[8] = 0.0;
            fVar12 = 1.0;
            afStack_2bc[0] = 1.0;
          }
        }
        else {
          fStack_70 = fVar9 * fVar9;
          fStack_1c0 = fVar16 * fVar16;
          afStack_2bc[0] =
               (1.0 - local_260[0] * local_260[0]) * fVar11 + local_260[0] * local_260[0];
          fStack_88 = 1.0 - fVar11;
          fStack_4c = fVar16 * fStack_88;
          fStack_84 = fVar9 * fStack_88 * local_260[0];
          fStack_54 = fVar9 * fVar10;
          local_274 = fVar9 * fStack_4c;
          fVar9 = fStack_84 - fVar16 * fVar10;
          afStack_2bc[3] = fVar16 * fVar10 + fStack_84;
          fVar16 = fStack_54 + fStack_4c * local_260[0];
          fVar12 = (1.0 - fStack_70) * fVar11 + fStack_70;
          fStack_26c = fVar10 * local_260[0];
          afStack_2bc[5] = local_274 - fStack_26c;
          afStack_2bc[6] = fStack_4c * local_260[0] - fStack_54;
          afStack_2bc[7] = fStack_26c + local_274;
          fVar10 = (1.0 - fStack_1c0) * fVar11 + fStack_1c0;
        }
        local_260[3] = local_294;
        local_260[5] = local_28c;
        fVar9 = local_2d8[0] * afStack_2bc[0] + fVar16 * local_2d8[2] + fVar9 * local_2d8[1];
        fVar16 = afStack_2bc[3] * local_2d8[0] + afStack_2bc[5] * local_2d8[2] +
                 fVar12 * local_2d8[1];
        local_2d8[2] = afStack_2bc[6] * local_2d8[0] + fVar10 * local_2d8[2] +
                       afStack_2bc[7] * local_2d8[1];
        piVar6[0x99] = (int)afStack_184[3];
        piVar6[0x9a] = (int)fStack_174;
        piVar6[0x9b] = (int)fStack_170;
        local_260[4] = local_290;
        afStack_184[0] = fVar16 * local_28c - local_2d8[2] * local_290;
        local_2d8[1] = fVar16;
        local_2d8[0] = fVar9;
        afStack_184[1] = local_2d8[2] * local_294 - local_28c * fVar9;
        afStack_184[2] = local_290 * fVar9 - fVar16 * local_294;
        iVar3 = 0;
        pfVar1 = afStack_13c + 1;
        do {
          iVar4 = iVar3 + 4;
          pfVar1[-1] = *(float *)((int)local_2d8 + iVar3);
          *pfVar1 = *(float *)((int)local_260 + iVar3 + 0xc);
          pfVar1[1] = *(float *)((int)afStack_184 + iVar3);
          iVar3 = iVar4;
          pfVar1 = pfVar1 + 3;
        } while (iVar4 < 0xc);
        FUN_009a4f10(local_2d8 + 3,afStack_13c);
        fVar10 = (float)piVar6[0x98];
        fVar9 = (float)piVar6[0x97];
        fVar16 = (float)piVar6[0x96];
        piVar6[0x6c] = (int)(afStack_184[3] +
                            fVar9 * afStack_13c[1] + fVar10 * afStack_13c[2] +
                            fVar16 * afStack_13c[0]);
        piVar6[0x6d] = (int)(fVar16 * afStack_13c[3] + fVar9 * afStack_13c[4] +
                             fVar10 * afStack_13c[5] + fStack_174);
        piVar6[0x6e] = (int)(fVar16 * afStack_13c[6] + fVar9 * afStack_13c[7] +
                             fVar10 * afStack_13c[8] + fStack_170);
        fVar10 = (float)piVar6[0x9f];
        fVar9 = (float)piVar6[0x9c];
        fVar16 = (float)piVar6[0x9d];
        fVar11 = (float)piVar6[0x9e];
        fVar12 = ((fVar9 * local_2c0 + fVar10 * local_2d8[3]) - fVar16 * local_2c4) +
                 fVar11 * local_2c8;
        fVar14 = (fVar16 * local_2c0 + fVar9 * local_2c4 + fVar10 * local_2c8) -
                 fVar11 * local_2d8[3];
        iVar3 = *param_1;
        piVar6[0x69] = (int)((fVar10 * local_2c4 - fVar9 * local_2c8) + fVar11 * local_2c0 +
                            fVar16 * local_2d8[3]);
        piVar6[0x67] = (int)fVar12;
        piVar6[0x6a] = (int)(((fVar10 * local_2c0 - fVar9 * local_2d8[3]) - fVar16 * local_2c8) -
                            fVar11 * local_2c4);
        piVar6[0x68] = (int)fVar14;
        fStack_168 = *(float *)(iVar3 + 0x70);
        iVar3 = *piVar6;
        fVar10 = (float)piVar6[0x6a];
        fStack_164 = *(float *)(iVar3 + 0x14c) * fStack_168;
        fStack_16c = fStack_168 * *(float *)(iVar3 + 0x144);
        fStack_168 = *(float *)(iVar3 + 0x148) * fStack_168;
        fVar9 = (float)piVar6[0x69];
        fStack_268 = fVar14 * fVar10;
        local_278 = fVar9 * fVar10;
        local_270 = -(fVar12 * fVar12);
        piVar6[100] = (int)((float)piVar6[0x6c] -
                           (((fVar9 * fVar12 + fStack_268) * fStack_164 +
                             (fVar14 * fVar12 - local_278) * fStack_168 +
                            (-(fVar9 * fVar9) + -(fVar14 * fVar14)) * fStack_16c) * 2.0 + fStack_16c
                           ));
        piVar6[0x65] = (int)((float)piVar6[0x6d] -
                            (((-(fVar9 * fVar9) + local_270) * fStack_168 +
                              (fVar9 * fVar14 - fVar12 * fVar10) * fStack_164 +
                             (fVar14 * fVar12 + local_278) * fStack_16c) * 2.0 + fStack_168));
        piVar6[0x66] = (int)((float)piVar6[0x6e] -
                            (((-(fVar14 * fVar14) + local_270) * fStack_164 +
                              (fVar9 * fVar14 + fVar12 * fVar10) * fStack_168 +
                             (fVar9 * fVar12 - fStack_268) * fStack_16c) * 2.0 + fStack_164));
        *(undefined1 *)(piVar6 + 0xe) = 1;
        piVar6 = (int *)piVar6[2];
      } while (piVar6 != *(int **)(*param_2 + 8));
    }
    fStack_268 = local_2d8[2] * local_23c[0] - local_23c[2] * local_2d8[0];
    fVar8 = (float10)local_23c[2] * (float10)local_2d8[1] -
            (float10)local_23c[1] * (float10)local_2d8[2];
    fStack_264 = local_23c[1] * local_2d8[0] - local_2d8[1] * local_23c[0];
    if ((float10)1e-06 <
        fVar8 * fVar8 +
        (float10)fStack_264 * (float10)fStack_264 + (float10)fStack_268 * (float10)fStack_268) {
      afStack_2bc[1] = 0.0;
      afStack_2bc[2] = 0.0;
      afStack_2bc[3] = 0.0;
      afStack_2bc[5] = 0.0;
      afStack_2bc[6] = 0.0;
      afStack_2bc[7] = 0.0;
      afStack_2bc[8] = 1.0;
      afStack_2bc[4] = 1.0;
      afStack_2bc[0] = 1.0;
      fVar8 = (float10)fpatan((float10)fStack_268 * (float10)local_288[1] +
                              (float10)fStack_264 * (float10)local_288[2] +
                              (float10)local_288[0] * fVar8,
                              (float10)local_23c[0] * (float10)local_2d8[0] +
                              (float10)local_23c[1] * (float10)local_2d8[1] +
                              (float10)local_23c[2] * (float10)local_2d8[2]);
      afStack_184[1] = fStack_268;
      afStack_184[2] = fStack_264;
      FUN_009e5f50(afStack_2bc,(float)(fVar8 / (float10)param_2[0x33]));
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 4;
        *(undefined4 *)((int)afStack_13c + iVar3) = *(undefined4 *)((int)afStack_2bc + iVar3);
        *(undefined4 *)((int)afStack_13c + iVar3 + 0xc) =
             *(undefined4 *)((int)afStack_2bc + iVar3 + 0xc);
        *(undefined4 *)((int)afStack_13c + iVar3 + 0x18) =
             *(undefined4 *)((int)afStack_2bc + iVar3 + 0x18);
        iVar3 = iVar4;
      } while (iVar4 < 0xc);
      iVar3 = *(int *)(param_2[1] + 8);
      if (iVar3 != *(int *)(*param_2 + 8)) {
        do {
          fVar10 = *(float *)(iVar3 + 0x274);
          fVar9 = *(float *)(iVar3 + 0x278);
          fVar16 = *(float *)(iVar3 + 0x270);
          fVar11 = *(float *)(iVar3 + 0x27c);
          fStack_1b8 = fVar9 * fVar10;
          fStack_268 = fVar10 * fVar16;
          fStack_264 = fVar16 * fVar16;
          afStack_13c[9] = 1.0 - (fVar9 * fVar9 + fVar10 * fVar10) * 2.0;
          afStack_13c[10] = (fStack_268 - fVar11 * fVar9) * 2.0;
          afStack_13c[0xb] = (fVar11 * fVar10 + fVar9 * fVar16) * 2.0;
          afStack_13c[0xc] = (fVar11 * fVar9 + fStack_268) * 2.0;
          fStack_108 = 1.0 - (fVar9 * fVar9 + fStack_264) * 2.0;
          fStack_104 = (fStack_1b8 - fVar11 * fVar16) * 2.0;
          fStack_100 = (fVar9 * fVar16 - fVar11 * fVar10) * 2.0;
          fStack_fc = (fVar11 * fVar16 + fStack_1b8) * 2.0;
          fStack_f8 = 1.0 - (fVar10 * fVar10 + fStack_264) * 2.0;
          FUN_009e5c30(&fStack_160,afStack_13c + 9,afStack_13c);
          fVar10 = *(float *)(iVar3 + 0x1a0);
          fVar9 = *(float *)(iVar3 + 0x19c);
          fVar16 = *(float *)(iVar3 + 0x1a4);
          fStack_1ac = *(float *)(iVar3 + 0x1a8);
          fStack_1c0 = fStack_1ac * fVar10;
          fStack_1e4 = 1.0 - (fVar10 * fVar10 + fVar16 * fVar16) * 2.0;
          fStack_1cc = (fVar16 * fVar9 - fStack_1c0) * 2.0;
          fStack_1d8 = (fVar10 * fVar9 + fStack_1ac * fVar16) * 2.0;
          fVar11 = (fVar10 * fVar9 - fStack_1ac * fVar16) * 2.0;
          fVar12 = (fVar16 * fVar9 + fStack_1c0) * 2.0;
          fStack_1d4 = 1.0 - (fVar9 * fVar9 + fVar16 * fVar16) * 2.0;
          fStack_1c8 = (fVar16 * fVar10 + fStack_1ac * fVar9) * 2.0;
          fVar16 = (fVar16 * fVar10 - fStack_1ac * fVar9) * 2.0;
          fStack_1c4 = 1.0 - (fVar9 * fVar9 + fVar10 * fVar10) * 2.0;
          fStack_d8 = fStack_148 * fVar12 + fStack_154 * fVar11 + fStack_160 * fStack_1e4;
          fStack_d4 = fStack_144 * fVar12 + fStack_150 * fVar11 + fStack_15c * fStack_1e4;
          fStack_cc = fStack_148 * fVar16 + fStack_154 * fStack_1d4 + fStack_1d8 * fStack_160;
          fStack_d0 = fStack_140 * fVar12 + fStack_14c * fVar11 + fStack_158 * fStack_1e4;
          fStack_c8 = fStack_144 * fVar16 + fStack_150 * fStack_1d4 + fStack_15c * fStack_1d8;
          fStack_c4 = fStack_140 * fVar16 + fStack_14c * fStack_1d4 + fStack_158 * fStack_1d8;
          fStack_c0 = fStack_148 * fStack_1c4 + fStack_154 * fStack_1c8 + fStack_1cc * fStack_160;
          fStack_bc = fStack_144 * fStack_1c4 + fStack_150 * fStack_1c8 + fStack_15c * fStack_1cc;
          fStack_b8 = fStack_140 * fStack_1c4 + fStack_14c * fStack_1c8 + fStack_158 * fStack_1cc;
          local_1a8 = fStack_d0 * fVar12 + fStack_d4 * fVar11 + fStack_d8 * fStack_1e4;
          local_1a0 = fStack_d0 * fStack_1c4 + fStack_d4 * fStack_1c8 + fStack_1cc * fStack_d8;
          fStack_1a4 = fStack_d0 * fVar16 + fStack_d4 * fStack_1d4 + fStack_1d8 * fStack_d8;
          fVar13 = fStack_c4 * fVar16 + fStack_c8 * fStack_1d4 + fStack_cc * fStack_1d8;
          local_194 = fStack_c4 * fStack_1c4 + fStack_c8 * fStack_1c8 + fStack_cc * fStack_1cc;
          fVar14 = fStack_c4 * fVar12 + fStack_c8 * fVar11 + fStack_cc * fStack_1e4;
          fVar10 = fStack_b8 * fVar12 + fStack_bc * fVar11 + fStack_c0 * fStack_1e4;
          local_18c = fStack_b8 * fVar16 + fStack_bc * fStack_1d4 + fStack_c0 * fStack_1d8;
          afStack_184[0] = *(float *)(iVar3 + 0x1b0) - *(float *)(iVar3 + 0x264);
          fVar9 = *(float *)(iVar3 + 0x1b8) - *(float *)(iVar3 + 0x26c);
          fVar16 = *(float *)(iVar3 + 0x1b4) - *(float *)(iVar3 + 0x268);
          local_188 = fStack_b8 * fStack_1c4 + fStack_bc * fStack_1c8 + fStack_c0 * fStack_1cc;
          fStack_26c = fVar9 * local_194 + fVar16 * fVar13;
          *(float *)(iVar3 + 0x1b4) =
               *(float *)(iVar3 + 0x268) + fStack_26c + fVar14 * afStack_184[0];
          *(float *)(iVar3 + 0x1b0) =
               afStack_184[0] * local_1a8 + fVar9 * local_1a0 + fVar16 * fStack_1a4 +
               *(float *)(iVar3 + 0x264);
          *(float *)(iVar3 + 0x1b8) =
               *(float *)(iVar3 + 0x26c) +
               fVar9 * local_188 + fVar16 * local_18c + fVar10 * afStack_184[0];
          fStack_b4 = *(float *)(iVar3 + 400) - *(float *)(iVar3 + 0x264);
          fVar16 = *(float *)(iVar3 + 0x194) - *(float *)(iVar3 + 0x268);
          fVar9 = *(float *)(iVar3 + 0x198) - *(float *)(iVar3 + 0x26c);
          *(float *)(iVar3 + 400) =
               fVar9 * local_1a0 + fVar16 * fStack_1a4 + fStack_b4 * local_1a8 +
               *(float *)(iVar3 + 0x264);
          *(float *)(iVar3 + 0x194) =
               *(float *)(iVar3 + 0x268) + fVar9 * local_194 + fVar16 * fVar13 + fVar14 * fStack_b4;
          *(float *)(iVar3 + 0x198) =
               *(float *)(iVar3 + 0x26c) +
               fVar9 * local_188 + fVar16 * local_18c + fVar10 * fStack_b4;
          puVar5 = (undefined4 *)FUN_009a4f10(local_2d8 + 3,&fStack_d8);
          *(undefined4 *)(iVar3 + 0x19c) = *puVar5;
          *(undefined4 *)(iVar3 + 0x1a0) = puVar5[1];
          *(undefined4 *)(iVar3 + 0x1a4) = puVar5[2];
          *(undefined4 *)(iVar3 + 0x1a8) = puVar5[3];
          afStack_13c[9] =
               afStack_2bc[6] * afStack_13c[2] + afStack_2bc[3] * afStack_13c[1] +
               afStack_13c[0] * afStack_2bc[0];
          afStack_13c[10] =
               afStack_2bc[7] * afStack_13c[2] + afStack_13c[1] * afStack_2bc[4] +
               afStack_2bc[1] * afStack_13c[0];
          afStack_13c[0xb] =
               afStack_2bc[5] * afStack_13c[1] + afStack_13c[2] * afStack_2bc[8] +
               afStack_2bc[2] * afStack_13c[0];
          fStack_108 = afStack_13c[5] * afStack_2bc[7] + afStack_13c[3] * afStack_2bc[1] +
                       afStack_13c[4] * afStack_2bc[4];
          fStack_104 = afStack_13c[4] * afStack_2bc[5] + afStack_13c[3] * afStack_2bc[2] +
                       afStack_13c[5] * afStack_2bc[8];
          fStack_100 = afStack_13c[8] * afStack_2bc[6] + afStack_13c[7] * afStack_2bc[3] +
                       afStack_13c[6] * afStack_2bc[0];
          afStack_13c[0xc] =
               afStack_13c[5] * afStack_2bc[6] + afStack_13c[4] * afStack_2bc[3] +
               afStack_13c[3] * afStack_2bc[0];
          fStack_fc = afStack_13c[8] * afStack_2bc[7] + afStack_13c[6] * afStack_2bc[1] +
                      afStack_13c[7] * afStack_2bc[4];
          fStack_f8 = afStack_13c[7] * afStack_2bc[5] + afStack_13c[6] * afStack_2bc[2] +
                      afStack_13c[8] * afStack_2bc[8];
          iVar3 = *(int *)(iVar3 + 8);
          iVar4 = *param_2;
          pfVar1 = afStack_13c + 9;
          pfVar7 = afStack_13c;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *pfVar7 = *pfVar1;
            pfVar1 = pfVar1 + 1;
            pfVar7 = pfVar7 + 1;
          }
        } while (iVar3 != *(int *)(iVar4 + 8));
        return;
      }
    }
  }
  return;
}
#undef local_2dc
#undef local_2d8
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef afStack_2bc
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_278
#undef local_274
#undef local_270
#undef fStack_26c
#undef fStack_268
#undef fStack_264
#undef local_260
#undef local_244
#undef local_240
#undef local_23c
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef fStack_1e4
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef local_1bc
#undef fStack_1b8
#undef local_1b4
#undef local_1b0
#undef fStack_1ac
#undef local_1a8
#undef fStack_1a4
#undef local_1a0
#undef local_194
#undef local_18c
#undef local_188
#undef afStack_184
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef afStack_13c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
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
#undef fStack_3c
#undef fStack_38
#undef fStack_24
#undef fStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_8

// FUN_009f09a0 @ 0x009f09a0 (SporeApp(V2).c:952470) [ci_lift, code_label, frame]
#undef _DAT_01550a08
#undef _DAT_01550a58
#define _DAT_01550a08 (*(undefined4 *)GIMG(0x1550a08))
#define _DAT_01550a58 (*(undefined4 *)GIMG(0x1550a58))
void FUN_009f09a0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_009f123f();
  byte bVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(float, [13], 0xb0)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(float, [20], 0x78)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  local_c4 = 0.0;
  fVar11 = 0.0;
  switch(*(byte *)(param_2 + 0x6b) & 7) {
  case 0: ;
    goto switchD_009f0a0e_caseD_0;
  case 1: ;
  case 3: ;
    fVar9 = *(float *)(*param_2 + 0x20c);
    uVar4 = 0;
    uVar6 = 0;
    if (fVar9 != 0.0) {
      iVar5 = *(int *)(*param_2 + 0x204) * 700;
      local_b0[0xc] = fVar9;
      do {
        fVar11 = local_c4;
        if (*(byte *)((int)param_2 + 0x1af) <= uVar4) break;
        if ((*(byte *)(*(int *)(*param_1 + 0x2e4) + iVar5 + 0x1ac) & 7) == 0) {
          uVar4 = uVar4 + 1;
          FUN_009ed370(&local_c4,&local_bc,(int)param_2,&local_c4);
          fVar9 = local_b0[0xc];
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 700;
        fVar11 = local_c4;
      } while (uVar6 < (uint)fVar9);
    }
    break;
  case 2: ;
    FUN_009ed370(param_1,&local_bc,(int)param_2,&local_c4);
    fVar11 = local_c4;
  }
  local_c4 = fVar11 / 0.0;
  fVar11 = 1.0 / (SQRT(local_bc * local_bc + local_b8 * local_b8 + local_b4 * local_b4) + 1e-08);
  local_bc = fVar11 * local_bc;
  local_b8 = local_b8 * fVar11;
  local_b4 = local_b4 * fVar11;
  fVar10 = local_bc * 0.0 + local_b4 * 0.0 + local_b8 * 0.0;
  fVar12 = local_b8 * 0.0 - local_b4 * 0.0;
  fVar9 = local_b4 * 0.0 - local_bc * 0.0;
  local_b0[0xc] = local_bc * 0.0 - local_b8 * 0.0;
  fVar11 = SQRT(local_b0[0xc] * local_b0[0xc] + fVar9 * fVar9 + fVar12 * fVar12);
  local_28 = local_b0[0xc];
  if (fVar11 != 0.0) {
    fVar13 = 1.0 / fVar11;
    fVar12 = fVar13 * fVar12;
    local_28 = fVar13 * local_b0[0xc];
    fVar9 = fVar13 * fVar9;
  }
  if (fVar11 <= 0.0) {
    if (fVar10 <= 0.0) {
      local_b0[2] = 0.0;
      local_b0[1] = 0.0;
      local_b0[0] = 0.0;
      FUN_009a4a70(&local_bc,local_b0,local_78 + 0x12);
      FUN_009e6cf0(local_b0 + 3,local_b0,-1.0,0.0);
    }
    else {
      local_b0[4] = 0.0;
      local_b0[5] = 0.0;
      local_b0[6] = 0.0;
      local_b0[8] = 0.0;
      local_b0[9] = 0.0;
      local_b0[10] = 0.0;
      local_b0[0xb] = 1.0;
      local_b0[7] = 1.0;
      local_b0[3] = 1.0;
    }
  }
  else {
    local_b0[0xc] = fVar9 * fVar9;
    local_b0[3] = (1.0 - fVar12 * fVar12) * fVar10 + fVar12 * fVar12;
    local_b0[9] = (1.0 - fVar10) * local_28;
    local_b0[6] = (1.0 - fVar10) * fVar9 * fVar12;
    local_b0[4] = local_b0[6] - local_28 * fVar11;
    local_b0[6] = local_28 * fVar11 + local_b0[6];
    local_b0[10] = fVar9 * local_b0[9];
    local_b0[9] = local_b0[9] * fVar12;
    local_b0[5] = fVar9 * fVar11 + local_b0[9];
    local_b0[9] = local_b0[9] - fVar9 * fVar11;
    local_b0[7] = (1.0 - local_b0[0xc]) * fVar10 + local_b0[0xc];
    local_b0[8] = local_b0[10] - fVar11 * fVar12;
    local_b0[10] = fVar11 * fVar12 + local_b0[10];
    local_b0[0xb] = (1.0 - local_28 * local_28) * fVar10 + local_28 * local_28;
  }
  if (DAT_0166bffc == 0) {
    local_78[8] = 1.0;
  }
  else {
    local_78[8] = _DAT_01550a58 / local_c4;
  }
  fVar11 = local_c4 - local_78[8];
  local_b0[0] = fVar11 * 0.0;
  local_b0[1] = fVar11 * 0.0;
  local_b0[2] = fVar11 * 0.0;
  uVar4 = 0;
  pfVar2 = local_24 + 2;
  do {
    fVar11 = local_b0[uVar4];
    pfVar2[-2] = fVar11 * 0.0;
    pfVar2[-1] = fVar11 * 0.0;
    *pfVar2 = fVar11 * 0.0;
    uVar4 = uVar4 + 1;
    pfVar2 = pfVar2 + 3;
  } while (uVar4 < 3);
  pfVar2 = local_78 + 1;
  iVar5 = 3;
  do {
    pfVar2[-1] = 0.0;
    *pfVar2 = 0.0;
    pfVar2[1] = 0.0;
    pfVar2 = pfVar2 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0;
  local_78[4] = local_78[8];
  local_78[0] = local_78[8];
  local_78[10] = 0.0;
  local_78[0xb] = 0.0;
  local_78[0xc] = 0.0;
  local_78[0xe] = 0.0;
  local_78[0xf] = 0.0;
  local_78[0x10] = 0.0;
  local_78[0x11] = 1.0;
  local_78[0xd] = 1.0;
  local_78[9] = 1.0;
  do {
    *(float *)((int)local_78 + iVar5 + 0x24) =
         *(float *)((int)local_78 + iVar5) + *(float *)((int)local_24 + iVar5);
    *(float *)((int)local_78 + iVar5 + 0x30) =
         *(float *)((int)local_24 + iVar5 + 0xc) + *(float *)((int)local_78 + iVar5 + 0xc);
    *(float *)((int)local_78 + iVar5 + 0x3c) =
         *(float *)((int)local_24 + iVar5 + 0x18) + *(float *)((int)local_78 + iVar5 + 0x18);
    iVar5 = iVar5 + 4;
  } while (iVar5 < 0xc);
  local_78[0] = local_78[0xb] * local_b0[9] + local_78[10] * local_b0[6] + local_78[9] * local_b0[3]
  ;
  local_78[1] = local_b0[4] * local_78[9] + local_78[0xb] * local_b0[10] +
                local_78[10] * local_b0[7];
  local_78[2] = local_b0[5] * local_78[9] + local_78[0xb] * local_b0[0xb] +
                local_78[10] * local_b0[8];
  local_78[3] = local_78[0xc] * local_b0[3] + local_78[0xe] * local_b0[9] +
                local_78[0xd] * local_b0[6];
  local_78[5] = local_78[0xe] * local_b0[0xb] + local_78[0xd] * local_b0[8] +
                local_78[0xc] * local_b0[5];
  local_78[4] = local_78[0xe] * local_b0[10] + local_78[0xd] * local_b0[7] +
                local_78[0xc] * local_b0[4];
  local_78[6] = local_78[0xf] * local_b0[3] + local_78[0x10] * local_b0[6] +
                local_78[0x11] * local_b0[9];
  local_78[7] = local_78[0x10] * local_b0[7] + local_78[0x11] * local_b0[10] +
                local_78[0xf] * local_b0[4];
  iVar5 = *(int *)(*param_2 + 0x20c);
  local_78[8] = local_78[0x10] * local_b0[8] + local_78[0x11] * local_b0[0xb] +
                local_78[0xf] * local_b0[5];
  if (iVar5 != 0) {
    iVar3 = *(int *)(*param_2 + 0x204) * 700;
    do {
      bVar1 = *(byte *)(*(int *)(*param_1 + 0x2e4) + 0x1ac + iVar3);
      iVar7 = *(int *)(*param_1 + 0x2e4) + iVar3;
      if ((bVar1 & 7) == 0) {
        if ((*(byte *)(param_2 + 0x6b) & 7) != 2) goto LAB_009f123f;
        *(undefined4 *)(iVar7 + 0x1b0) = *(undefined4 *)(iVar7 + 0x1c8);
        *(undefined4 *)(iVar7 + 0x1b4) = *(undefined4 *)(iVar7 + 0x1cc);
        *(undefined4 *)(iVar7 + 0x1b8) = *(undefined4 *)(iVar7 + 0x1d0);
        goto LAB_009f1666;
      }
      if (((bVar1 & 7) != 0) && ((bVar1 & 7) < 4)) {
LAB_009f123f: ;
        if (*(char *)(iVar7 + 0x1fc) == '\0') {
          fVar10 = *(float *)(iVar7 + 0x1bc) - (float)param_2[0x6f];
          fVar11 = *(float *)(iVar7 + 0x1c0) - (float)param_2[0x70];
          fVar9 = *(float *)(iVar7 + 0x1c4) - (float)param_2[0x71];
        }
        else {
          fVar10 = *(float *)(iVar7 + 0x1b0) - (float)param_2[0x6c];
          fVar11 = *(float *)(iVar7 + 0x1b4) - (float)param_2[0x6d];
          fVar9 = *(float *)(iVar7 + 0x1b8) - (float)param_2[0x6e];
        }
        if (fVar10 * local_bc + fVar9 * local_b4 + fVar11 * local_b8 < 0.0) {
          fVar12 = fVar9 * local_b0[5] + fVar11 * local_b0[4] + fVar10 * local_b0[3];
          fVar13 = local_b0[6] * fVar10 + fVar9 * local_b0[8] + fVar11 * local_b0[7];
          fVar11 = local_b0[9] * fVar10 + fVar9 * local_b0[0xb] + fVar11 * local_b0[10];
          if (1.0 < local_c4) {
            if (local_c4 <= 2.0) {
              local_dc = local_c4 - 1.0;
            }
            else {
              local_dc = 1.0;
            }
            local_dc = (fVar12 * 0.0 + fVar11 * 0.0 + fVar13 * 0.0) * local_dc;
            fVar9 = ((float)param_2[0x72] + fVar12) - local_dc * 0.0;
            fVar10 = ((float)param_2[0x73] + fVar13) - local_dc * 0.0;
            fVar11 = ((float)param_2[0x74] + fVar11) - local_dc * 0.0;
            goto LAB_009f164e;
          }
          fVar9 = (float)param_2[0x73];
          fVar10 = (float)param_2[0x74];
          *(float *)(iVar7 + 0x1b0) = fVar12 + (float)param_2[0x72];
          *(float *)(iVar7 + 0x1b4) = fVar9 + fVar13;
          *(float *)(iVar7 + 0x1b8) = fVar10 + fVar11;
        }
        else {
          local_78[0x12] = fVar10 * local_78[0] + fVar9 * local_78[2] + fVar11 * local_78[1];
          local_c0 = local_78[3] * fVar10 + fVar9 * local_78[5] + fVar11 * local_78[4];
          fVar12 = (float)param_2[0x74];
          fVar13 = (float)param_2[0x73];
          local_7c = local_78[6] * fVar10 + fVar9 * local_78[8] + fVar11 * local_78[7];
          *(float *)(iVar7 + 0x1b0) = local_78[0x12] + (float)param_2[0x72];
          *(float *)(iVar7 + 0x1b4) = fVar13 + local_c0;
          *(float *)(iVar7 + 0x1b8) = fVar12 + local_7c;
          if ((*(char *)(iVar7 + 0x1fd) != '\0') && (local_c4 < 1.0)) {
            fVar11 = local_78[0x12] * 0.0 + local_7c * 0.0 + local_c0 * 0.0;
            local_78[0x12] = local_78[0x12] - fVar11 * 0.0;
            local_c0 = local_c0 - fVar11 * 0.0;
            local_7c = local_7c - fVar11 * 0.0;
            fVar11 = 1.0 / (SQRT(local_7c * local_7c +
                                 local_c0 * local_c0 + local_78[0x12] * local_78[0x12]) + 1e-08);
            local_b0[2] = *(float *)(iVar7 + 0x214);
            local_b0[0] = local_78[0x12] * fVar11 * local_b0[2];
            local_b0[1] = local_c0 * fVar11 * local_b0[2];
            local_b0[2] = local_7c * fVar11 * local_b0[2];
            fVar8 = FUN_009b01e0(0.0,_DAT_01550a08,1.0 - local_c4);
            fVar11 = (float)fVar8;
            fVar9 = local_b0[0] * fVar11 + *(float *)(iVar7 + 0x1b0);
            fVar10 = local_b0[1] * fVar11 + *(float *)(iVar7 + 0x1b4);
            fVar11 = local_b0[2] * fVar11 + *(float *)(iVar7 + 0x1b8);
LAB_009f164e: ;
            *(float *)(iVar7 + 0x1b8) = fVar11;
            *(float *)(iVar7 + 0x1b4) = fVar10;
            *(float *)(iVar7 + 0x1b0) = fVar9;
          }
        }
LAB_009f1666: ;
        *(undefined1 *)(iVar7 + 0x1fc) = 1;
      }
      iVar3 = iVar3 + 700;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
switchD_009f0a0e_caseD_0: ;
  return;
}
#undef local_dc
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_7c
#undef local_78
#undef local_28
#undef local_24
#undef _DAT_01550a08
#undef _DAT_01550a58

// FUN_009f16a0 @ 0x009f16a0 (SporeApp(V2).c:952745)
void FUN_009f16a0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(*param_1 + 0x208);
  if (iVar2 != 0) {
    iVar1 = *(int *)(*param_1 + 0x204) * 700;
    do {
      piVar3 = (int *)(*(int *)(*(int *)this + 0x2e4) + iVar1);
      if ((*(byte *)(*(int *)(*(int *)this + 0x2e4) + 0x1ac + iVar1) & 7) != 4) {
        if ((*(byte *)(param_1 + 0x6b) & 7) == 1) {
          FUN_009f09a0(this,piVar3);
        }
        if ((*(byte *)(piVar3 + 0x6b) & 1) != 0) {
          FUN_009f16a0(this,piVar3);
        }
      }
      iVar1 = iVar1 + 700;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_009f1730 @ 0x009f1730 (SporeApp(V2).c:952774)
void FUN_009f1730(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_14;
  
  local_14 = *(int *)(*param_1 + 0x208);
  if (local_14 != 0) {
    iVar6 = *(int *)(*param_1 + 0x204) * 700;
    do {
      iVar5 = *(int *)(*(int *)this + 0x2e4);
      piVar7 = (int *)(iVar5 + iVar6);
      if ((*(byte *)(iVar5 + 0x1ac + iVar6) & 7) != 4) {
        iVar5 = *piVar7;
        if ((*(byte *)(iVar5 + 0x150) & 8) == 0) {
          fVar12 = *(float *)(*(int *)this + 0x70);
          fVar1 = (float)param_1[0x6a];
          fVar2 = (float)param_1[0x68];
          fVar8 = *(float *)(iVar5 + 0x350) * fVar12;
          fVar9 = *(float *)(iVar5 + 0x354) * fVar12;
          fVar12 = *(float *)(iVar5 + 0x358) * fVar12;
          fVar3 = (float)param_1[0x67];
          fVar4 = (float)param_1[0x69];
          fVar10 = ((fVar4 * fVar3 + fVar2 * fVar1) * fVar12 +
                    (fVar2 * fVar3 - fVar4 * fVar1) * fVar9 +
                   (-(fVar4 * fVar4) + -(fVar2 * fVar2)) * fVar8) * 2.0 + fVar8 +
                   (float)param_1[100];
          fVar11 = (float)param_1[0x65] +
                   ((-(fVar4 * fVar4) + -(fVar3 * fVar3)) * fVar9 +
                    (fVar4 * fVar2 - fVar3 * fVar1) * fVar12 +
                   (fVar2 * fVar3 + fVar4 * fVar1) * fVar8) * 2.0 + fVar9;
          fVar12 = (float)param_1[0x66] +
                   ((-(fVar2 * fVar2) + -(fVar3 * fVar3)) * fVar12 +
                    (fVar4 * fVar2 + fVar3 * fVar1) * fVar9 +
                   (fVar4 * fVar3 - fVar2 * fVar1) * fVar8) * 2.0 + fVar12;
          piVar7[0x72] = (int)fVar10;
          piVar7[0x73] = (int)fVar11;
          piVar7[0x74] = (int)fVar12;
          piVar7[0x6c] = (int)fVar10;
          piVar7[0x6d] = (int)fVar11;
          piVar7[0x6e] = (int)fVar12;
          FUN_009f09a0(this,piVar7);
          FUN_009f16a0(this,piVar7);
        }
        else {
          FUN_009f1730(this,piVar7);
        }
      }
      iVar6 = iVar6 + 700;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

// FUN_009f1990 @ 0x009f1990 (SporeApp(V2).c:952842) [ci_lift, frame, regvars]
float * FUN_009f1990_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_EAX;
  uint uVar9;
  float *pfVar10;
  float *extraout_EAX;
  float *pfVar11;
  undefined2 uVar13;
  int iVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar10 = (float *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)param_1[0x6b]) & 0xffffff07);
  if ((char)pfVar10 == '\x04') {
    return pfVar10;
  }
  uVar9 = *(uint *)(*param_1 + 0x150) >> 3;
  pfVar10 = (float *)(uVar9 & 0xffffff01);
  piVar6 = (int *)param_1[2];
  if (!(((uVar9 & 1) != 0) || ((char)param_1[0x8d] == '\0'))) {
    param_1[0x75] = param_1[0x6c];
    param_1[0x76] = param_1[0x6d];
    param_1[0x77] = param_1[0x6e];
    if (((*(byte *)(param_1 + 0x6b) & 7) == 0) && ((*(byte *)(*param_1 + 0x150) & 4) != 0)) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    fVar27 = DAT_01550a10;
    if ((((*(byte *)(param_1 + 0x6b) & 7) == 0) && ((*(byte *)(*param_1 + 0x150) & 2) == 0)) &&
       ((*(byte *)(*piVar6 + 0x150) & 2) != 0)) {
      fVar27 = 0.0;
    }
    fVar30 = DAT_0166bff4;
    if (bVar8) {
      fVar30 = DAT_01550a14;
    }
    pfVar10 = (float *)CONCAT31((int3)((uint)pfVar10 >> 8),0x80);
    if (((*(byte *)(*param_1 + 0x150) & 0x80) != 0) || ((*(byte *)(*piVar6 + 0x150) & 0x80) != 0)) {
      fVar27 = 0.0;
      fVar30 = 0.0;
    }
    local_10 = (float)param_1[0x6c] - (float)piVar6[0x6c];
    fVar21 = (float)param_1[0x6d] - (float)piVar6[0x6d];
    fVar23 = (float)param_1[0x6e] - (float)piVar6[0x6e];
    fVar27 = (fVar27 + 1.0) * (float)param_1[0x85];
    local_4c = SQRT(fVar23 * fVar23 + fVar21 * fVar21 + local_10 * local_10) + 1e-08;
    if (local_4c <= fVar27) {
      fVar27 = (1.0 - fVar30) * (float)param_1[0x85];
      if (local_4c < fVar27) {
        local_4c = fVar27 / local_4c;
        fVar25 = (float)piVar6[0x6d];
        fVar30 = (float)piVar6[0x6e];
        param_1[0x6c] = (int)((float)piVar6[0x6c] + local_10 * local_4c);
        param_1[0x6d] = (int)(fVar25 + fVar21 * local_4c);
        goto LAB_009f1b88;
      }
    }
    else {
      local_4c = fVar27 / local_4c;
      fVar25 = (float)piVar6[0x6d];
      fVar30 = (float)piVar6[0x6e];
      param_1[0x6c] = (int)(local_10 * local_4c + (float)piVar6[0x6c]);
      param_1[0x6d] = (int)(fVar25 + fVar21 * local_4c);
  LAB_009f1b88: ;
      param_1[0x6e] = (int)(fVar30 + fVar23 * local_4c);
      local_4c = fVar27;
    }
    if (((DAT_01550a68 != 0) && (bVar8)) &&
       (pfVar10 = *(float **)this, *(char *)(pfVar10 + 0x5a3) != '\0')) {
      if ((char)param_1[0xa8] == '\0') {
        local_44 = *(float *)((int)this + 8);
        local_40 = *(float *)((int)this + 0xc);
        local_3c = *(float *)((int)this + 0x10);
        fVar27 = pfVar10[0x1c] * *(float *)(*param_1 + 0x114) + *(float *)((int)this + 0x20);
      }
      else {
        local_40 = (float)param_1[0xad];
        local_3c = (float)param_1[0xae];
        local_44 = (float)param_1[0xac];
        fVar27 = (float)param_1[0xab] * local_3c + (float)param_1[0xaa] * local_40 +
                 (float)param_1[0xa9] * local_44;
      }
      local_14 = pfVar10[0x1c];
      iVar14 = *param_1;
      local_1c = *(float *)(iVar14 + 0x344) * local_14;
      local_18 = *(float *)(iVar14 + 0x348) * local_14;
      local_14 = *(float *)(iVar14 + 0x34c) * local_14;
      pfVar10 = (float *)FUN_0099c1a0(&local_10,(float *)(param_1 + 0x67),&local_1c);
      fVar27 = pfVar10[2] * local_3c + pfVar10[1] * local_40 + local_44 * *pfVar10 + fVar27;
      if ((float)param_1[0x6e] * local_3c + (float)param_1[0x6d] * local_40 +
          local_44 * (float)param_1[0x6c] < fVar27) {
        local_28 = (float)piVar6[0x6c];
        local_24 = (float)piVar6[0x6d];
        local_20 = (float)piVar6[0x6e];
        local_1c = (float)param_1[0x6c] - local_28;
        local_18 = (float)param_1[0x6d] - local_24;
        local_14 = (float)param_1[0x6e] - local_20;
        fVar21 = local_14 * local_3c + local_18 * local_40 + local_1c * local_44;
        fVar20 = FUN_009b01e0(local_4c * -0.9396926,local_4c * -0.70710677,fVar21);
        fVar30 = (float)fVar20;
        pfVar11 = extraout_EAX;
        if ((float10)0 < fVar20) {
          pfVar11 = (float *)FUN_009ed8c0(&local_1c,&local_44,&local_10,fVar27);
          local_38 = *pfVar11;
          local_34 = pfVar11[1];
          local_30 = pfVar11[2];
        }
        fVar28 = local_8;
        fVar25 = local_c;
        fVar23 = local_10;
        if (fVar30 < 1.0) {
          if (ABS(fVar21) <= 1e-06) {
            fVar21 = 1.0;
          }
          else {
            fVar21 = (((fVar27 - local_20 * local_3c) - local_24 * local_40) - local_28 * local_44) /
                     fVar21;
          }
          fVar23 = local_1c * fVar21 + local_28;
          fVar28 = local_14 * fVar21 + local_20;
          fVar25 = local_18 * fVar21 + local_24;
          if (fVar21 < 0.7) {
            local_10 = local_1c * (float)0x3f333333;
            local_c = local_18 * (float)0x3f333333;
            local_8 = local_14 * (float)0x3f333333;
            pfVar11 = (float *)FUN_009ed8c0(&local_10,&local_44,&local_1c,fVar27);
            fVar23 = *pfVar11;
            fVar25 = pfVar11[1];
            fVar28 = pfVar11[2];
          }
        }
        uVar13 = (undefined2)((uint)pfVar11 >> 0x10);
        pfVar10 = (float *)CONCAT22(uVar13,CONCAT11((fVar30 == 0.0) << 6 | NAN(fVar30) << 2 | 2U |
                                                    fVar30 < 0.0,(char)pfVar11));
        if (fVar30 != 0.0) {
          pfVar10 = (float *)CONCAT22(uVar13,CONCAT11((fVar30 == 1.0) << 6 | NAN(fVar30) << 2 | 2U |
                                                      fVar30 < 1.0,(char)pfVar11));
          if (fVar30 == 1.0) {
            param_1[0x6c] = (int)local_38;
            param_1[0x6d] = (int)local_34;
            param_1[0x6e] = (int)local_30;
            goto LAB_009f1fe6;
          }
          fVar27 = 1.0 - fVar30;
          fVar23 = fVar23 * fVar27 + local_38 * fVar30;
          fVar25 = fVar25 * fVar27 + local_34 * fVar30;
          fVar28 = fVar28 * fVar27 + local_30 * fVar30;
        }
        param_1[0x6e] = (int)fVar28;
        param_1[0x6d] = (int)fVar25;
        param_1[0x6c] = (int)fVar23;
      }
    }
  }
LAB_009f1fe6: ;
  uVar7 = *(uint *)(*param_1 + 0x208);
  uVar17 = 0;
  if (uVar7 != 0) {
    do {
      pfVar10 = FUN_009f1990(this,(int *)((*(int *)(*param_1 + 0x204) + uVar17) * 700 +
                                         *(int *)(*(int *)this + 0x2e4)));
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar7);
  }
  if ((uVar9 & 1) == 0) {
    if ((char)param_1[0x8d] == '\0') {
      iVar14 = *param_1;
      local_8 = *(float *)(*(int *)this + 0x70);
      local_10 = *(float *)(iVar14 + 0x344) * local_8;
      local_c = *(float *)(iVar14 + 0x348) * local_8;
      local_8 = *(float *)(iVar14 + 0x34c) * local_8;
      pfVar10 = (float *)FUN_0099c1a0(&local_1c,(float *)(param_1 + 0x67),&local_10);
      fVar27 = pfVar10[1];
      fVar30 = pfVar10[2];
      param_1[100] = (int)((float)param_1[0x6c] - *pfVar10);
      param_1[0x65] = (int)((float)param_1[0x6d] - fVar27);
      param_1[0x66] = (int)((float)param_1[0x6e] - fVar30);
      *(undefined1 *)(param_1 + 0xe) = 1;
      return pfVar10;
    }
    if (((float)param_1[0x1e] <= 0.0) && ((*(byte *)(param_1 + 0x6b) & 7) != 0)) {
      iVar18 = 0;
      iVar14 = 0;
      if (*(int *)(*param_1 + 0x208) != 0) {
        iVar12 = *(int *)(*param_1 + 0x204) * 700 + *(int *)(*(int *)this + 0x2e4);
        iVar16 = *(int *)(*param_1 + 0x208);
        iVar15 = iVar14;
        iVar19 = iVar18;
        do {
          iVar14 = iVar15;
          iVar18 = iVar19;
          if (((((*(byte *)(iVar12 + 0x1ac) & 7) != 4) && (iVar14 = iVar12, iVar15 != 0)) &&
              (fVar27 = *(float *)(iVar12 + 0x214), iVar18 = iVar15,
              fVar27 < *(float *)(iVar15 + 0x214))) &&
             ((iVar19 == 0 ||
              (iVar14 = iVar15, iVar18 = iVar19,
              *(float *)(iVar19 + 0x214) <= fVar27 && fVar27 != *(float *)(iVar19 + 0x214))))) {
            iVar14 = iVar15;
            iVar18 = iVar12;
          }
          iVar12 = iVar12 + 700;
          iVar16 = iVar16 + -1;
          iVar15 = iVar14;
          iVar19 = iVar18;
        } while (iVar16 != 0);
      }
      local_44 = *(float *)(iVar14 + 0x1b0) - (float)param_1[0x6c];
      local_40 = *(float *)(iVar14 + 0x1b4) - (float)param_1[0x6d];
      local_3c = *(float *)(iVar14 + 0x1b8) - (float)param_1[0x6e];
      local_10 = *(float *)(iVar14 + 0x1bc) - (float)param_1[0x6f];
      local_c = *(float *)(iVar14 + 0x1c0) - (float)param_1[0x70];
      local_8 = *(float *)(iVar14 + 0x1c4) - (float)param_1[0x71];
      FUN_009ac7a0(&local_38,&local_10,&local_44,(float *)0x0);
      if (iVar18 != 0) {
        fVar27 = SQRT(local_44 * local_44 + local_40 * local_40 + local_3c * local_3c);
        if (fVar27 != 0.0) {
          fVar27 = 1.0 / fVar27;
          local_44 = local_44 * fVar27;
          local_40 = local_40 * fVar27;
          local_3c = local_3c * fVar27;
        }
        local_28 = *(float *)(iVar18 + 0x1b0) - (float)param_1[0x6c];
        local_24 = *(float *)(iVar18 + 0x1b4) - (float)param_1[0x6d];
        local_20 = *(float *)(iVar18 + 0x1b8) - (float)param_1[0x6e];
        local_10 = *(float *)(iVar18 + 0x1bc) - (float)param_1[0x6f];
        local_c = *(float *)(iVar18 + 0x1c0) - (float)param_1[0x70];
        local_8 = *(float *)(iVar18 + 0x1c4) - (float)param_1[0x71];
        FUN_0099c1a0(&local_1c,&local_38,&local_10);
        fVar21 = (local_1c * local_28 + local_14 * local_20 + local_18 * local_24) -
                 (local_1c * local_44 + local_14 * local_3c + local_18 * local_40) *
                 (local_28 * local_44 + local_20 * local_3c + local_24 * local_40);
        fVar27 = (local_14 * local_40 - local_18 * local_3c) * local_28 +
                 (local_18 * local_44 - local_40 * local_1c) * local_20 +
                 (local_3c * local_1c - local_14 * local_44) * local_24;
        fVar30 = fVar27 * fVar27 + fVar21 * fVar21;
        if (1e-05 < fVar30) {
          fVar23 = (float)(0x5f375a86 - ((int)fVar30 >> 1));
          fVar23 = (1.5 - fVar30 * 0.5 * fVar23 * fVar23) * fVar23;
          pfVar10 = FUN_009edcf0(&local_10,&local_44,fVar23 * fVar21,fVar23 * fVar27);
          fVar27 = pfVar10[2];
          fVar30 = local_2c * *pfVar10;
          fVar21 = local_34 * fVar27;
          fVar23 = local_30 * pfVar10[1];
          fVar25 = local_2c * pfVar10[1];
          fVar31 = local_30 * *pfVar10;
          fVar28 = local_30 * pfVar10[2];
          local_30 = (local_2c * fVar27 - local_38 * pfVar10[1]) + local_34 * *pfVar10 +
                     local_30 * pfVar10[3];
          local_2c = ((local_2c * pfVar10[3] - local_38 * *pfVar10) - local_34 * pfVar10[1]) -
                     fVar28;
          local_34 = (fVar25 + local_34 * pfVar10[3] + local_38 * fVar27) - fVar31;
          local_38 = ((fVar30 + local_38 * pfVar10[3]) - fVar21) + fVar23;
        }
      }
      pfVar10 = *(float **)((int)this + 4);
      fVar27 = pfVar10[3];
      fVar22 = ((local_2c * *pfVar10 + local_38 * fVar27) - local_30 * pfVar10[1]) +
               local_34 * pfVar10[2];
      fVar24 = (local_2c * pfVar10[1] + local_30 * *pfVar10 + local_34 * fVar27) -
               local_38 * pfVar10[2];
      fVar26 = (local_30 * fVar27 - local_34 * *pfVar10) + local_2c * pfVar10[2] +
               local_38 * pfVar10[1];
      iVar14 = *param_1;
      fVar27 = *(float *)(iVar14 + 0x118);
      fVar29 = ((local_2c * pfVar10[3] - local_38 * *pfVar10) - local_34 * pfVar10[1]) -
               local_30 * pfVar10[2];
      fVar30 = *(float *)(iVar14 + 0x11c);
      fVar21 = *(float *)(iVar14 + 0x124);
      fVar23 = *(float *)(iVar14 + 0x120);
      fVar25 = *(float *)(iVar14 + 0x124);
      fVar28 = *(float *)(iVar14 + 0x118);
      fVar31 = *(float *)(iVar14 + 0x120);
      fVar1 = *(float *)(iVar14 + 0x11c);
      fVar2 = *(float *)(iVar14 + 0x124);
      fVar3 = *(float *)(iVar14 + 0x118);
      fVar4 = *(float *)(iVar14 + 0x11c);
      fVar5 = *(float *)(iVar14 + 0x120);
      param_1[0x67] =
           (int)(((fVar29 * fVar27 + fVar22 * *(float *)(iVar14 + 0x124)) -
                 fVar26 * *(float *)(iVar14 + 0x11c)) + fVar24 * *(float *)(iVar14 + 0x120));
      param_1[0x68] = (int)((fVar29 * fVar30 + fVar26 * fVar27 + fVar24 * fVar21) - fVar22 * fVar23)
      ;
      param_1[0x69] = (int)((fVar26 * fVar25 - fVar24 * fVar28) + fVar29 * fVar31 + fVar22 * fVar1);
      param_1[0x6a] = (int)(((fVar29 * fVar2 - fVar22 * fVar3) - fVar24 * fVar4) - fVar26 * fVar5);
    }
    fVar27 = *(float *)(*(int *)this + 0x70);
    iVar14 = *param_1;
    fVar30 = (float)param_1[0x6a];
    fVar21 = (float)param_1[0x68];
    fVar28 = *(float *)(iVar14 + 0x344) * fVar27;
    fVar31 = *(float *)(iVar14 + 0x348) * fVar27;
    fVar27 = *(float *)(iVar14 + 0x34c) * fVar27;
    fVar23 = (float)param_1[0x67];
    pfVar10 = (float *)(iVar14 + 0x344);
    fVar25 = (float)param_1[0x69];
    param_1[100] = (int)((float)param_1[0x6c] -
                        (((fVar25 * fVar23 + fVar21 * fVar30) * fVar27 +
                          (fVar21 * fVar23 - fVar25 * fVar30) * fVar31 +
                         (-(fVar25 * fVar25) + -(fVar21 * fVar21)) * fVar28) * 2.0 + fVar28));
    param_1[0x65] =
         (int)((float)param_1[0x6d] -
              (((-(fVar25 * fVar25) + -(fVar23 * fVar23)) * fVar31 +
                (fVar25 * fVar21 - fVar23 * fVar30) * fVar27 +
               (fVar21 * fVar23 + fVar25 * fVar30) * fVar28) * 2.0 + fVar31));
    param_1[0x66] =
         (int)((float)param_1[0x6e] -
              (((-(fVar21 * fVar21) + -(fVar23 * fVar23)) * fVar27 +
                (fVar25 * fVar21 + fVar23 * fVar30) * fVar31 +
               (fVar25 * fVar23 - fVar21 * fVar30) * fVar28) * 2.0 + fVar27));
    *(undefined1 *)(param_1 + 0xe) = 1;
  }
  return pfVar10;
}
#undef local_4c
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

// FUN_009f2970 @ 0x009f2970 (SporeApp(V2).c:953201) [ci_lift, regvars]
void FUN_009f2970_ghidra(int *param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar1 = *(uint *)(*param_1 + 0x208);
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      FUN_009ecac0(unaff_EDI,
                   (int *)((*(int *)(*param_1 + 0x204) + uVar4) * 700 + *(int *)(*unaff_EDI + 0x2e4)
                          ));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  iVar3 = (*(int *)(*unaff_EDI + 0x250) - *(int *)(*unaff_EDI + 0x24c)) / 0x10c;
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      piVar2 = (int *)(*(int *)(*unaff_EDI + 0x24c) + iVar5);
      if ((*(byte *)(piVar2 + 0x25) & 1) != 0) {
        FUN_009eddc0(unaff_EDI,piVar2);
      }
      iVar5 = iVar5 + 0x10c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_009f2a00 @ 0x009f2a00 (SporeApp(V2).c:953238)
float * FUN_009f2a00(int *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *local_48;
  
  uVar1 = *(uint *)(*param_2 + 0x208);
  uVar8 = 0;
  if (uVar1 != 0) {
    do {
      FUN_009f1990(param_1,(int *)((*(int *)(*param_2 + 0x204) + uVar8) * 700 +
                                  *(int *)(*param_1 + 0x2e4)));
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pfVar5 = (float *)((*(int *)(*param_1 + 0x2e8) - *(int *)(*param_1 + 0x2e4)) / 700);
  if (&DAT_00000001 < pfVar5) {
    pfVar5 = (float *)((int)pfVar5 + -1);
    iVar7 = 700;
    local_48 = pfVar5;
    do {
      iVar2 = *(int *)(*param_1 + 0x2e4);
      piVar6 = (int *)(iVar2 + iVar7);
      if ((*(byte *)(iVar2 + 0x1ac + iVar7) & 7) == 4) {
        iVar2 = piVar6[2];
        if (piVar6[0x8e] == 0) {
          if ((DAT_01550ad4 == 0) || (*(char *)(*param_1 + 0x1794) == '\0')) {
            iVar3 = *piVar6;
            fVar10 = *(float *)(iVar2 + 0x19c);
            fVar15 = *(float *)(iVar3 + 0x134);
            fVar16 = *(float *)(iVar2 + 0x1a0);
            fVar17 = *(float *)(iVar3 + 0x130);
            pfVar5 = (float *)(iVar3 + 0x128);
            fVar11 = ((fVar10 * fVar15 + *(float *)(iVar3 + 0x128) * *(float *)(iVar2 + 0x1a8)) -
                     *(float *)(iVar2 + 0x1a4) * *(float *)(iVar3 + 300)) + fVar16 * fVar17;
            fVar9 = (fVar16 * fVar15 + *(float *)(iVar2 + 0x1a4) * *(float *)(iVar3 + 0x128) +
                    *(float *)(iVar3 + 300) * *(float *)(iVar2 + 0x1a8)) - fVar17 * fVar10;
            fVar14 = (*(float *)(iVar2 + 0x1a4) * fVar15 - fVar16 * *pfVar5) +
                     *(float *)(iVar3 + 300) * fVar10 + fVar17 * *(float *)(iVar2 + 0x1a8);
            fVar10 = ((fVar15 * *(float *)(iVar2 + 0x1a8) - fVar10 * *pfVar5) -
                     fVar16 * *(float *)(iVar3 + 300)) - fVar17 * *(float *)(iVar2 + 0x1a4);
LAB_009f2fae: ;
            piVar6[0x6a] = (int)fVar10;
            piVar6[0x67] = (int)fVar11;
            piVar6[0x68] = (int)fVar9;
            piVar6[0x69] = (int)fVar14;
            goto LAB_009f2fce;
          }
          piVar6[0x51] = piVar6[0x51] + 1;
          pfVar5 = (float *)0x0;
        }
        else {
          pfVar5 = (float *)(piVar6[0x8e] + -2);
          if (pfVar5 == (float *)0x0) {
            iVar3 = *piVar6;
            fVar10 = *(float *)(iVar3 + 0x134);
            pfVar5 = (float *)(iVar3 + 0x128);
            if (DAT_0166c000 <= 0.0) {
              fVar15 = *pfVar5;
              fVar16 = *(float *)(iVar2 + 0x1a8);
              fVar17 = *(float *)(iVar3 + 0x130);
              fVar12 = *(float *)(iVar2 + 0x1a0);
              fVar11 = ((fVar15 * fVar16 + *(float *)(iVar2 + 0x19c) * fVar10) -
                       *(float *)(iVar3 + 300) * *(float *)(iVar2 + 0x1a4)) + fVar17 * fVar12;
              fVar9 = (*(float *)(iVar2 + 0x1a4) * fVar15 + *(float *)(iVar3 + 300) * fVar16 +
                      fVar12 * fVar10) - fVar17 * *(float *)(iVar2 + 0x19c);
              fVar14 = (*(float *)(iVar2 + 0x1a4) * *(float *)(iVar3 + 0x134) - fVar12 * fVar15) +
                       fVar17 * fVar16 + *(float *)(iVar3 + 300) * *(float *)(iVar2 + 0x19c);
              fVar10 = ((fVar16 * *(float *)(iVar3 + 0x134) - fVar15 * *(float *)(iVar2 + 0x19c)) -
                       fVar12 * *(float *)(iVar3 + 300)) - fVar17 * *(float *)(iVar2 + 0x1a4);
              goto LAB_009f2fae;
            }
            fVar15 = *pfVar5;
            fVar16 = *(float *)(iVar2 + 0x1a4);
            fVar17 = *(float *)(iVar2 + 0x1a0);
            fVar14 = 1.0 - DAT_0166c000;
            fVar11 = *(float *)(iVar2 + 0x1a8);
            fVar12 = ((fVar10 * fVar17 + fVar11 * *(float *)(iVar3 + 300) + fVar16 * fVar15) -
                     *(float *)(iVar2 + 0x19c) * *(float *)(iVar3 + 0x130)) * fVar14;
            fVar13 = ((fVar16 * fVar10 - fVar15 * fVar17) +
                      *(float *)(iVar2 + 0x19c) * *(float *)(iVar3 + 300) +
                     fVar11 * *(float *)(iVar3 + 0x130)) * fVar14;
            fVar9 = (((fVar11 * *(float *)(iVar3 + 0x134) - fVar15 * *(float *)(iVar2 + 0x19c)) -
                     fVar17 * *(float *)(iVar3 + 300)) - fVar16 * *(float *)(iVar3 + 0x130)) *
                    fVar14;
            fVar14 = (((fVar15 * fVar11 + *(float *)(iVar2 + 0x19c) * fVar10) -
                      fVar16 * *(float *)(iVar3 + 300)) + *(float *)(iVar3 + 0x130) * fVar17) *
                     fVar14;
            fVar10 = (float)piVar6[0x67] * DAT_0166c000;
            fVar15 = (float)piVar6[0x68] * DAT_0166c000;
            fVar16 = (float)piVar6[0x69] * DAT_0166c000;
            fVar17 = (float)piVar6[0x6a] * DAT_0166c000;
            if (0.0 <= fVar10 * fVar14 + fVar17 * fVar9 + fVar16 * fVar13 + fVar15 * fVar12) {
              fVar16 = fVar16 + fVar13;
              fVar17 = fVar17 + fVar9;
              fVar10 = fVar10 + fVar14;
              fVar15 = fVar15 + fVar12;
            }
            else {
              fVar16 = fVar16 - fVar13;
              fVar17 = fVar17 - fVar9;
              fVar10 = fVar10 - fVar14;
              fVar15 = fVar15 - fVar12;
            }
            fVar11 = SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17 + fVar10 * fVar10);
            pfVar5 = (float *)CONCAT22((short)((uint)pfVar5 >> 0x10),
                                       CONCAT11((fVar11 == 0.0) << 6 | NAN(fVar11) << 2 | 2U |
                                                fVar11 < 0.0,(char)pfVar5));
            if (fVar11 != 0.0) {
              fVar11 = 1.0 / fVar11;
              fVar10 = fVar11 * fVar10;
              fVar15 = fVar15 * fVar11;
              fVar16 = fVar16 * fVar11;
              fVar17 = fVar17 * fVar11;
            }
            piVar6[0x67] = (int)fVar10;
            piVar6[0x68] = (int)fVar15;
            piVar6[0x69] = (int)fVar16;
            piVar6[0x6a] = (int)fVar17;
LAB_009f2fce: ;
            piVar6[0x51] = 0;
          }
        }
        if (piVar6[0x51] == 0) {
          iVar3 = *piVar6;
          iVar4 = *param_1;
          fVar10 = *(float *)(iVar4 + 0x70);
          fVar15 = *(float *)(iVar2 + 0x1a8);
          fVar16 = *(float *)(iVar2 + 0x1a0);
          fVar12 = *(float *)(iVar3 + 0x350) * fVar10;
          fVar13 = *(float *)(iVar3 + 0x354) * fVar10;
          fVar10 = *(float *)(iVar3 + 0x358) * fVar10;
          fVar17 = *(float *)(iVar2 + 0x19c);
          fVar11 = *(float *)(iVar2 + 0x1a4);
          fVar9 = *(float *)(iVar2 + 400);
          fVar14 = *(float *)(iVar2 + 0x194);
          piVar6[0x6e] = (int)(*(float *)(iVar2 + 0x198) +
                              ((-(fVar16 * fVar16) + -(fVar17 * fVar17)) * fVar10 +
                               (fVar11 * fVar16 + fVar17 * fVar15) * fVar13 +
                              (fVar11 * fVar17 - fVar16 * fVar15) * fVar12) * 2.0 + fVar10);
          piVar6[0x6d] = (int)(fVar14 + ((-(fVar11 * fVar11) + -(fVar17 * fVar17)) * fVar13 +
                                         (fVar11 * fVar16 - fVar17 * fVar15) * fVar10 +
                                        (fVar16 * fVar17 + fVar11 * fVar15) * fVar12) * 2.0 + fVar13
                              );
          piVar6[0x6c] = (int)(((fVar11 * fVar17 + fVar16 * fVar15) * fVar10 +
                                (fVar16 * fVar17 - fVar11 * fVar15) * fVar13 +
                               (-(fVar11 * fVar11) + -(fVar16 * fVar16)) * fVar12) * 2.0 + fVar12 +
                              fVar9);
          iVar2 = *piVar6;
          fVar10 = *(float *)(iVar4 + 0x70);
          fVar15 = (float)piVar6[0x6a];
          fVar16 = (float)piVar6[0x68];
          fVar9 = *(float *)(iVar2 + 0x344) * fVar10;
          fVar14 = *(float *)(iVar2 + 0x348) * fVar10;
          fVar10 = *(float *)(iVar2 + 0x34c) * fVar10;
          fVar17 = (float)piVar6[0x67];
          pfVar5 = (float *)(iVar2 + 0x344);
          fVar11 = (float)piVar6[0x69];
          piVar6[100] = (int)((float)piVar6[0x6c] -
                             (((fVar11 * fVar17 + fVar16 * fVar15) * fVar10 +
                               (fVar16 * fVar17 - fVar11 * fVar15) * fVar14 +
                              (-(fVar11 * fVar11) + -(fVar16 * fVar16)) * fVar9) * 2.0 + fVar9));
          piVar6[0x65] = (int)((float)piVar6[0x6d] -
                              (((-(fVar11 * fVar11) + -(fVar17 * fVar17)) * fVar14 +
                                (fVar11 * fVar16 - fVar17 * fVar15) * fVar10 +
                               (fVar16 * fVar17 + fVar11 * fVar15) * fVar9) * 2.0 + fVar14));
          piVar6[0x66] = (int)((float)piVar6[0x6e] -
                              (((-(fVar16 * fVar16) + -(fVar17 * fVar17)) * fVar10 +
                                (fVar11 * fVar16 + fVar17 * fVar15) * fVar14 +
                               (fVar11 * fVar17 - fVar16 * fVar15) * fVar9) * 2.0 + fVar10));
          *(undefined1 *)(piVar6 + 0xe) = 1;
        }
      }
      else {
        piVar6[0x51] = 0;
      }
      iVar7 = iVar7 + 700;
      local_48 = (float *)((int)local_48 + -1);
    } while (local_48 != (float *)0x0);
  }
  return pfVar5;
}

// FUN_009f3390 @ 0x009f3390 (SporeApp(V2).c:953441) [ci_lift, code_label, frame, unknown_ret]
#undef _DAT_01550a30
#undef _DAT_01550a34
#undef _DAT_01550a54
#define _DAT_01550a30 (*(undefined4 *)GIMG(0x1550a30))
#define _DAT_01550a34 (*(undefined4 *)GIMG(0x1550a34))
#define _DAT_01550a54 (*(undefined4 *)GIMG(0x1550a54))
undefined4 FUN_009f3390_ghidra(double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  extern uint LAB_009f3a9a();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  FILE *pFVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  char *_Format;
  double dVar20;
  double dVar21;
  LPCSTR *_Format_00;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar11 = param_1;
  iVar9 = (*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700;
  iVar10 = (*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c;
  local_4 = *(int **)((int)param_1 + 0x2e4);
  local_2c = 0;
  local_34 = 0;
  if (0 < DAT_01550a1c) {
    do {
      if ((DAT_0166bff8 != 0) && (fVar11 == DAT_0166c948)) {
        dVar21 = (double)*(float *)((int)fVar11 + 0x1b4);
        dVar20 = (double)*(float *)((int)fVar11 + 0x1b0);
        _Format = "%.2f(%.2f) ";
        pFVar12 = __iob_func();
        fprintf(pFVar12 + 2,_Format,dVar20,dVar21);
      }
      if (DAT_01550a38 != 0) {
        iVar17 = 0;
        if (3 < iVar10) {
          iVar18 = 0;
          iVar16 = (iVar10 - 4U >> 2) + 1;
          iVar17 = iVar16 * 4;
          do {
            uVar6 = *(uint *)(*(int *)((int)fVar11 + 0x24c) + 0x94 + iVar18);
            iVar14 = *(int *)((int)fVar11 + 0x24c) + iVar18;
            if ((uVar6 & 0x100) == 0) {
              if ((uVar6 & 8) == 0) {
                if ((uVar6 & 0x10) != 0) {
                  *(float *)(iVar14 + 0x90) = 1.0 - *(float *)((int)fVar11 + 0x1b0);
                }
              }
              else {
                *(undefined4 *)(iVar14 + 0x90) = *(undefined4 *)((int)fVar11 + 0x1b0);
              }
            }
            else if (*(float *)(iVar14 + 0x8c) != 0.0) {
              *(float *)(iVar14 + 0x8c) = (1.0 - *(float *)((int)fVar11 + 0x1b0)) * _DAT_01550a54;
            }
            uVar6 = *(uint *)(iVar18 + 0x1a0 + *(int *)((int)fVar11 + 0x24c));
            iVar14 = iVar18 + 0x10c + *(int *)((int)fVar11 + 0x24c);
            if ((uVar6 & 0x100) == 0) {
              if ((uVar6 & 8) == 0) {
                if ((uVar6 & 0x10) != 0) {
                  *(float *)(iVar14 + 0x90) = 1.0 - *(float *)((int)fVar11 + 0x1b0);
                }
              }
              else {
                *(undefined4 *)(iVar14 + 0x90) = *(undefined4 *)((int)fVar11 + 0x1b0);
              }
            }
            else if (*(float *)(iVar14 + 0x8c) != 0.0) {
              *(float *)(iVar14 + 0x8c) = (1.0 - *(float *)((int)fVar11 + 0x1b0)) * _DAT_01550a54;
            }
            iVar14 = iVar18 + 0x218 + *(int *)((int)fVar11 + 0x24c);
            uVar6 = *(uint *)(iVar14 + 0x94);
            if ((uVar6 & 0x100) == 0) {
              if ((uVar6 & 8) == 0) {
                if ((uVar6 & 0x10) != 0) {
                  *(float *)(iVar14 + 0x90) = 1.0 - *(float *)((int)fVar11 + 0x1b0);
                }
              }
              else {
                *(undefined4 *)(iVar14 + 0x90) = *(undefined4 *)((int)fVar11 + 0x1b0);
              }
            }
            else if (*(float *)(iVar14 + 0x8c) != 0.0) {
              *(float *)(iVar14 + 0x8c) = (1.0 - *(float *)((int)fVar11 + 0x1b0)) * _DAT_01550a54;
            }
            uVar6 = *(uint *)(*(int *)((int)fVar11 + 0x24c) + 0x94 + iVar18 + 0x324);
            iVar14 = *(int *)((int)fVar11 + 0x24c) + iVar18 + 0x324;
            if ((uVar6 & 0x100) == 0) {
              if ((uVar6 & 8) == 0) {
                if ((uVar6 & 0x10) != 0) {
                  *(float *)(iVar14 + 0x90) = 1.0 - *(float *)((int)fVar11 + 0x1b0);
                }
              }
              else {
                *(undefined4 *)(iVar14 + 0x90) = *(undefined4 *)((int)fVar11 + 0x1b0);
              }
            }
            else if (*(float *)(iVar14 + 0x8c) != 0.0) {
              *(float *)(iVar14 + 0x8c) = (1.0 - *(float *)((int)fVar11 + 0x1b0)) * _DAT_01550a54;
            }
            iVar18 = iVar18 + 0x430;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
        if (iVar17 < iVar10) {
          iVar16 = iVar17 * 0x10c;
          iVar17 = iVar10 - iVar17;
          do {
            uVar6 = *(uint *)(*(int *)((int)fVar11 + 0x24c) + 0x94 + iVar16);
            iVar18 = *(int *)((int)fVar11 + 0x24c) + iVar16;
            if ((uVar6 & 0x100) == 0) {
              if ((uVar6 & 8) == 0) {
                if ((uVar6 & 0x10) != 0) {
                  *(float *)(iVar18 + 0x90) = 1.0 - *(float *)((int)fVar11 + 0x1b0);
                }
              }
              else {
                *(undefined4 *)(iVar18 + 0x90) = *(undefined4 *)((int)fVar11 + 0x1b0);
              }
            }
            else if (*(float *)(iVar18 + 0x8c) != 0.0) {
              *(float *)(iVar18 + 0x8c) = (1.0 - *(float *)((int)fVar11 + 0x1b0)) * _DAT_01550a54;
            }
            iVar16 = iVar16 + 0x10c;
            iVar17 = iVar17 + -1;
          } while (iVar17 != 0);
        }
      }
      if (DAT_01551630 == '\0') {
        iVar17 = 0;
        local_28 = 1;
        iVar16 = iVar10;
      }
      else {
        iVar17 = iVar10 + -1;
        local_28 = -1;
        iVar16 = -1;
      }
      for (; iVar17 != iVar16; iVar17 = iVar17 + local_28) {
        iVar18 = iVar17 * 0x10c + *(int *)((int)fVar11 + 0x24c);
        if ((*(uint *)(iVar18 + 0x94) & 0x200) == 0) {
          if ((-1 < DAT_01550a40) &&
             (bVar8 = DAT_01550a40 <= local_2c, local_2c = local_2c + 1, bVar8)) goto LAB_009f3a9a;
          FUN_009e7840(iVar18,local_34,1.0);
        }
      }
      fVar19 = 1.0;
      param_1 = 1.0;
      if (0 < iVar9) {
        piVar15 = (int *)(*(int *)((int)fVar11 + 0x2e4) + 0x240);
        iVar17 = iVar9;
        do {
          piVar7 = (int *)*piVar15;
          if ((piVar7 != (int *)0x0) && ((piVar7[0x25] & 0x800U) == 0)) {
            iVar16 = piVar15[1];
            if (iVar16 == 0) {
              if (*(int *)(*(int *)(*piVar7 + 8) + 8) == 0) {
                piVar7 = (int *)*piVar15;
                iVar16 = *(int *)(*piVar7 + 8);
                fVar19 = *(float *)(iVar16 + 0x19c);
                fVar1 = *(float *)(iVar16 + 0x1a8);
                fVar2 = *(float *)(iVar16 + 0x1a4);
                fVar3 = *(float *)(iVar16 + 0x1a0);
                local_10 = fVar3 * fVar1;
                fVar4 = (float)piVar7[0xf];
                fVar5 = (float)piVar7[0xe];
                local_c = -(((((fVar2 * fVar19 - local_10) * (float)piVar7[0xd] +
                               (-(fVar3 * fVar3) + -(fVar19 * fVar19)) * fVar4 +
                              (fVar2 * fVar3 + fVar19 * fVar1) * fVar5) * 2.0 + fVar4) *
                             (float)piVar7[0x21] +
                             (((fVar3 * fVar19 + fVar2 * fVar1) * (float)piVar7[0xd] +
                               (fVar2 * fVar3 - fVar19 * fVar1) * fVar4 +
                              (-(fVar2 * fVar2) + -(fVar19 * fVar19)) * fVar5) * 2.0 + fVar5) *
                             (float)piVar7[0x20] +
                            (((-(fVar2 * fVar2) + -(fVar3 * fVar3)) * (float)piVar7[0xd] +
                              (fVar2 * fVar19 + local_10) * (float)piVar7[0xf] +
                             (fVar3 * fVar19 - fVar2 * fVar1) * (float)piVar7[0xe]) * 2.0 +
                            (float)piVar7[0xd]) * (float)piVar7[0x1f]) * (float)piVar7[0x22]);
                pfVar13 = &local_c;
                if (param_1 <= local_c) {
                  pfVar13 = &param_1;
                }
                goto LAB_009f3a13;
              }
            }
            else if ((*(uint *)(iVar16 + 0x94) & 0x800) == 0) {
              local_14 = (*(float *)(iVar16 + 0x84) * (float)piVar7[0x21] +
                          *(float *)(iVar16 + 0x80) * (float)piVar7[0x20] +
                         *(float *)(iVar16 + 0x7c) * (float)piVar7[0x1f]) *
                         *(float *)(iVar16 + 0x88) * (float)piVar7[0x22];
              pfVar13 = &local_14;
              if (fVar19 <= local_14) {
                pfVar13 = &param_1;
              }
LAB_009f3a13: ;
              fVar19 = *pfVar13;
              param_1 = fVar19;
            }
          }
          piVar15 = piVar15 + 0xaf;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
      *(float *)((int)fVar11 + 0x1b4) = fVar19;
      if (DAT_01550a38 != 0) {
        fVar19 = (1.0 - (fVar19 - _DAT_01550a34) * _DAT_01550a30) * *(float *)((int)fVar11 + 0x1b0);
        *(float *)((int)fVar11 + 0x1b0) = fVar19;
        if (fVar19 <= DAT_01550a2c) {
          fVar19 = DAT_01550a2c;
        }
        if (1.0 < fVar19) {
          fVar19 = 1.0;
        }
        *(float *)((int)fVar11 + 0x1b0) = fVar19;
      }
      local_34 = local_34 + 1;
    } while (local_34 < DAT_01550a1c);
  }
LAB_009f3a9a: ;
  if ((DAT_0166bff8 != 0) && (fVar11 == DAT_0166c948)) {
    _Format_00 = &_Format_01401b70;
    pFVar12 = __iob_func();
    fprintf(pFVar12 + 2,(char *)_Format_00);
  }
  local_c = fVar11;
  local_8 = param_2;
  FUN_009f2970(local_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01550a30
#undef _DAT_01550a34
#undef _DAT_01550a54

// FUN_009f3af0 @ 0x009f3af0 (SporeApp(V2).c:953692) [frame]
void FUN_009f3af0(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x450);
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
#define local_44c GHIDRA_FVAR(int, 0x44c)
#define local_448 GHIDRA_FVAR(int, 0x448)
#define local_444 GHIDRA_FVAR(int, 0x444)
#define local_440 GHIDRA_FVAR(undefined1 *, 0x440)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FVAR(int, 0x430)
#define local_42c GHIDRA_FVAR(int, 0x42c)
#define local_428 GHIDRA_FVAR(int *, 0x428)
#define local_424 GHIDRA_FVAR(int *, 0x424)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  local_424 = *(int **)((int)param_1 + 0x2e4);
  iVar7 = (*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c;
  local_440 = param_1;
  local_430 = iVar7;
  FUN_009f1730(&local_440,local_424);
  local_448 = 0;
  local_44c = 0;
  if (0 < DAT_01550a20) {
    do {
      if (DAT_01551631 == '\0') {
        local_444 = 0;
        local_440 = &DAT_00000001;
        local_43c = iVar7;
      }
      else {
        local_444 = iVar7 + -1;
        local_43c = -1;
        local_440 = (undefined1 *)0xffffffff;
      }
      if (local_444 != local_43c) {
        do {
          piVar8 = (int *)(local_444 * 0x10c + *(int *)((int)param_1 + 0x24c));
          uVar1 = piVar8[0x25];
          local_428 = piVar8;
          if ((uVar1 & 0x200) != 0) {
            if ((*(byte *)(**(int **)(*piVar8 + 8) + 0x150) & 8) != 0) {
              piVar8[0x23] = 0;
            }
            if ((uVar1 & 2) == 0) {
              if ((uVar1 & 4) == 0) {
                if ((-1 < DAT_01550a40) &&
                   (bVar3 = DAT_01550a40 <= local_448, local_448 = local_448 + 1, bVar3))
                goto LAB_009f3dbb;
                FUN_009e7840((int)piVar8,local_44c,1.0);
              }
            }
            else {
              local_434 = DAT_01550a44 + 1;
              local_42c = 0;
              iVar7 = local_434;
              if (0 < local_434) {
                do {
                  local_438 = iVar7;
                  iVar9 = local_42c;
                  iVar7 = piVar8[0x34];
                  iVar10 = 0;
                  iVar6 = 1;
                  do {
                    aiStack_400[iVar10 + 1] = iVar7;
                    iVar7 = *(int *)(iVar7 + 0xd4);
                    iVar10 = iVar10 + 1;
                    iVar6 = iVar6 * iVar10;
                  } while (iVar7 != 0);
                  if (0xc < iVar10) {
                    iVar6 = 0x7fffffff;
                  }
                  if ((local_42c != 0) && (0 < iVar10)) {
                    piVar5 = aiStack_400 + iVar10;
                    iVar7 = ((local_434 + -1) * local_44c + -1 + local_42c) % iVar6;
                    iVar6 = iVar10;
                    do {
                      iVar4 = iVar7 / iVar6;
                      iVar7 = iVar7 % iVar6;
                      iVar2 = *piVar5;
                      *piVar5 = aiStack_400[iVar7 + 1];
                      iVar6 = iVar6 + -1;
                      piVar5 = piVar5 + -1;
                      aiStack_400[iVar7 + 1] = iVar2;
                      iVar7 = iVar4;
                      piVar8 = local_428;
                    } while (0 < iVar6);
                  }
                  iVar7 = 0;
                  if (0 < iVar10) {
                    do {
                      if ((-1 < DAT_01550a40) &&
                         (bVar3 = DAT_01550a40 <= local_448, local_448 = local_448 + 1, bVar3))
                      goto LAB_009f3dbb;
                      FUN_009e7840(aiStack_400[iVar7 + 1],local_44c,1.0 / (float)local_438);
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < iVar10);
                  }
                  local_438 = local_438 + -1;
                  local_42c = iVar9 + 1;
                  iVar7 = local_438;
                } while (local_42c < local_434);
              }
              if ((-1 < DAT_01550a40) &&
                 (bVar3 = DAT_01550a40 <= local_448, local_448 = local_448 + 1, bVar3))
              goto LAB_009f3dbb;
              iVar7 = local_430;
              if ((*(byte *)(piVar8 + 0x25) & 4) == 0) {
                FUN_009e7840((int)piVar8,local_44c,1.0);
                iVar7 = local_430;
              }
            }
          }
          local_444 = local_444 + (int)local_440;
        } while (local_444 != local_43c);
      }
      if ((DAT_01550a24 != 0) && (iVar9 = iVar7 + -1, -1 < iVar9)) {
        iVar6 = iVar9 * 0x10c;
        do {
          iVar10 = *(int *)((int)param_1 + 0x24c) + iVar6;
          if ((*(uint *)(iVar10 + 0x94) & 0x200) != 0) {
            FUN_009e7510(iVar10,local_44c);
          }
          iVar9 = iVar9 + -1;
          iVar6 = iVar6 + -0x10c;
        } while (-1 < iVar9);
      }
      local_44c = local_44c + 1;
    } while (local_44c < DAT_01550a20);
  }
LAB_009f3dbb: ;
  piVar8 = local_424;
  piVar5 = (int *)FUN_009ed560(param_1,param_2);
  FUN_009f2a00(piVar5,piVar8);
  return;
}
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef aiStack_400

// FUN_009f3e20 @ 0x009f3e20 (SporeApp(V2).c:953841)
void FUN_009f3e20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x43;
    }
    if (this_00 != (undefined4 *)0x0) {
      FUN_009be850(this_00,this_00 + -0x43);
    }
    FUN_009bf600(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x10c),
                 *(void **)((int)this + 4));
    FUN_009befa0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10c;
    return;
  }
  iVar4 = ((int)this_00 - *(int *)this) / 0x10c;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_009f3ecb;
    }
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(iVar4 * 0x10c,"EASTL",0);
LAB_009f3ecb: ;
  pvVar3 = FUN_009bf500(*(undefined4 **)this,param_1,pvVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_009be850(pvVar3,param_2);
  }
  pvVar3 = FUN_009bf500(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar3 + 0x10c));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = pvVar2;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(iVar4 * 0x10c + (int)pvVar2);
  return;
}

// FUN_009f3f40 @ 0x009f3f40 (SporeApp(V2).c:953894) [frame]
int FUN_009f3f40(void *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x120);
  int iVar1;
  undefined4 *this;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FARR(undefined1, [268], 0x10c)
  
  fVar10 = 0.0;
  iVar1 = param_2;
  for (iVar7 = 0; ((iVar1 != 0 && (iVar1 != param_3)) && (iVar7 < param_4)); iVar7 = iVar7 + 1) {
    pfVar6 = (float *)(iVar1 + 0x214);
    iVar1 = *(int *)(iVar1 + 8);
    fVar10 = *pfVar6 + fVar10;
  }
  local_11c = fVar10;
  puVar4 = (undefined4 *)FUN_009e68f0(local_10c,iVar1,param_2,(int)fVar10,0x401);
  this = *(undefined4 **)((int)param_1 + 4);
  if (this < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = this + 0x43;
    if (this != (undefined4 *)0x0) {
      FUN_009be850(this,puVar4);
      fVar10 = local_11c;
    }
  }
  else {
    FUN_009f3e20(param_1,this,puVar4);
    fVar10 = local_11c;
  }
  fVar3 = *(float *)(param_2 + 0x1bc) - *(float *)(iVar1 + 0x1bc);
  fVar8 = *(float *)(param_2 + 0x1c0) - *(float *)(iVar1 + 0x1c0);
  fVar9 = *(float *)(param_2 + 0x1c4) - *(float *)(iVar1 + 0x1c4);
  iVar2 = *(int *)((int)param_1 + 4);
  *(int *)(iVar2 + -0x40) = iVar7;
  local_110 = 0.8;
  pfVar6 = &local_118;
  fVar3 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar3 * fVar3);
  *(float *)(iVar2 + -0x44) = fVar3;
  fVar10 = (1.0 / fVar3) * fVar10;
  local_118 = fVar10 + (float)0x3f333333;
  local_114 = fVar10 - 0.5;
  local_11c = 5.0;
  if (local_118 <= 5.0) {
    pfVar6 = &local_11c;
  }
  pfVar5 = &local_114;
  if (0.8 <= local_114) {
    pfVar5 = &local_110;
  }
  FUN_009e6b40((void *)(iVar2 + -0x10c),*pfVar5 - 0.01,*pfVar6 + 0.01,0.5,0.7);
  return iVar1;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c

// FUN_009f4100 @ 0x009f4100 (SporeApp(V2).c:953961)
undefined4 FUN_009f4100(void *param_1, int param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = DAT_01550a50;
  iVar6 = 0;
  bVar1 = *(byte *)(*(uint *)(param_2 + 8) + 0x1ac);
  uVar2 = *(uint *)(param_2 + 8);
  uVar7 = param_2;
  while ((uVar3 = uVar2, (bVar1 & 2) != 0 && (*(int *)(uVar3 + 8) != 0))) {
    iVar6 = iVar6 + 1;
    bVar1 = *(byte *)(*(uint *)(uVar3 + 8) + 0x1ac);
    uVar2 = *(uint *)(uVar3 + 8);
    uVar7 = uVar3;
  }
  uVar2 = *(uint *)(uVar7 + 8);
  if (*(int *)(uVar2 + 8) != 0) {
    iVar6 = iVar6 + 1;
    uVar7 = uVar2;
  }
  if (param_2 != uVar7) {
    iVar5 = (int)ROUND((float)iVar6 / (float)DAT_01550a50);
    if ((float)iVar5 < (float)iVar6 / (float)DAT_01550a50) {
      iVar5 = iVar5 + 1;
    }
    if (0 < iVar5) {
      do {
        param_2 = FUN_009f3f40(param_1,param_2,uVar7,iVar4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_009f41b0 @ 0x009f41b0 (SporeApp(V2).c:954006) [ci_lift, code_label, frame, regvars]
uint FUN_009f41b0_ghidra(int param_1, int *param_2, uint param_3)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_009f456b();
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar10;
  float *pfVar11;
  int *this;
  float fVar12;
  float fVar13;
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_10c GHIDRA_FARR(undefined1, [268], 0x10c)
  
  this = (int *)(param_1 + 0x24c);
  iVar4 = (*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c)) / 0x10c;
  iVar10 = *param_2;
  uVar8 = 0;
  uVar9 = param_3 | 0x24;
  local_150 = 0;
  local_148 = 0;
  if (*(int *)(iVar10 + 0x208) == 0) {
    return 0;
  }
  do {
    iVar10 = (*(int *)(iVar10 + 0x204) + local_148) * 700 + *(int *)(param_1 + 0x2e4);
    iVar6 = local_118;
    if (((*(byte *)(iVar10 + 0x1ac) & 7) != 4) &&
       (uVar8 = uVar8 + 1, iVar6 = iVar10, local_150 = uVar8, uVar8 != 1)) {
      if (uVar8 == 2) {
        fVar3 = *(float *)(local_118 + 0x1bc) - *(float *)(iVar10 + 0x1bc);
        fVar12 = *(float *)(local_118 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
        fVar13 = *(float *)(local_118 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
        puVar5 = (undefined4 *)
                 FUN_009e68f0(local_10c,local_118,iVar10,
                              (int)SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3),uVar9);
        puVar2 = *(undefined4 **)(param_1 + 0x250);
        local_114 = iVar10;
        if (puVar2 < *(undefined4 **)(param_1 + 0x254)) {
          *(undefined4 **)(param_1 + 0x250) = puVar2 + 0x43;
          iVar6 = local_118;
          if (puVar2 != (undefined4 *)0x0) {
            FUN_009be850(puVar2,puVar5);
          }
        }
        else {
          FUN_009f3e20(this,puVar2,puVar5);
          iVar6 = local_118;
        }
      }
      else {
        if (uVar8 == 3) {
          fVar3 = *(float *)(local_118 + 0x1bc) - *(float *)(iVar10 + 0x1bc);
          fVar12 = *(float *)(local_118 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
          fVar13 = *(float *)(local_118 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
          puVar5 = (undefined4 *)
                   FUN_009e68f0(local_10c,local_118,iVar10,
                                (int)SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3),uVar9);
          puVar2 = *(undefined4 **)(param_1 + 0x250);
          if (puVar2 < *(undefined4 **)(param_1 + 0x254)) {
            *(undefined4 **)(param_1 + 0x250) = puVar2 + 0x43;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_009be850(puVar2,puVar5);
            }
          }
          else {
            FUN_009f3e20(this,puVar2,puVar5);
          }
          fVar3 = *(float *)(local_114 + 0x1bc) - *(float *)(iVar10 + 0x1bc);
          fVar12 = *(float *)(local_114 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
          fVar13 = *(float *)(local_114 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
          puVar5 = (undefined4 *)
                   FUN_009e68f0(local_10c,local_114,iVar10,
                                (int)SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3),uVar9);
          puVar2 = *(undefined4 **)(param_1 + 0x250);
          if (puVar2 < *(undefined4 **)(param_1 + 0x254)) {
            *(undefined4 **)(param_1 + 0x250) = puVar2 + 0x43;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_009be850(puVar2,puVar5);
            }
          }
          else {
            FUN_009f3e20(this,puVar2,puVar5);
          }
          iVar6 = iVar4 * 0x10c + *this;
        }
        else {
          iVar6 = local_118;
          if (uVar8 < 4) goto LAB_009f456b;
          fVar3 = *(float *)(local_118 + 0x1bc) - *(float *)(iVar10 + 0x1bc);
          fVar12 = *(float *)(local_118 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
          fVar13 = *(float *)(local_118 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
          puVar5 = (undefined4 *)
                   FUN_009e68f0(local_10c,local_118,iVar10,
                                (int)SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3),uVar9);
          puVar2 = *(undefined4 **)(param_1 + 0x250);
          if (puVar2 < *(undefined4 **)(param_1 + 0x254)) {
            *(undefined4 **)(param_1 + 0x250) = puVar2 + 0x43;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_009be850(puVar2,puVar5);
            }
          }
          else {
            FUN_009f3e20(this,puVar2,puVar5);
          }
          fVar3 = *(float *)(local_114 + 0x1bc) - *(float *)(iVar10 + 0x1bc);
          fVar12 = *(float *)(local_114 + 0x1c0) - *(float *)(iVar10 + 0x1c0);
          fVar13 = *(float *)(local_114 + 0x1c4) - *(float *)(iVar10 + 0x1c4);
          puVar5 = (undefined4 *)
                   FUN_009e68f0(local_10c,local_114,iVar10,
                                (int)SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar3 * fVar3),uVar9);
          puVar2 = *(undefined4 **)(param_1 + 0x250);
          if (puVar2 < *(undefined4 **)(param_1 + 0x254)) {
            *(undefined4 **)(param_1 + 0x250) = puVar2 + 0x43;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_009be850(puVar2,puVar5);
            }
          }
          else {
            FUN_009f3e20(this,puVar2,puVar5);
          }
          iVar6 = (iVar4 + -5 + uVar8 * 2) * 0x10c + *this;
        }
        FUN_009e7a60((int)param_2,local_118,local_114,iVar10,iVar6);
        iVar6 = local_118;
      }
    }
LAB_009f456b: ;
    iVar10 = *param_2;
    local_148 = local_148 + 1;
    local_118 = iVar6;
    if (*(uint *)(iVar10 + 0x208) <= local_148) {
      if (uVar8 != 2) {
        return uVar8;
      }
      pfVar1 = (float *)(iVar6 + 0x1bc);
      pfVar11 = (float *)(param_2 + 0x6f);
      uVar7 = FUN_009e6e10(pfVar11,pfVar1,(float *)(local_114 + 0x1bc),
                           (float *)(iVar4 * 0x10c + *this + 0xdc),(float *)0x0);
      *(char *)(extraout_EDX + 0xe0) = (char)uVar7;
      uVar7 = FUN_009e6e10(pfVar1,(float *)(local_114 + 0x1bc),pfVar11,
                           (float *)(extraout_EDX + 0xe8),(float *)0x0);
      *(char *)(extraout_EDX_00 + 0xec) = (char)uVar7;
      uVar7 = FUN_009e6e10((float *)(local_114 + 0x1bc),pfVar11,pfVar1,
                           (float *)(extraout_EDX_00 + 0xf4),(float *)0x0);
      *(char *)(extraout_EDX_01 + 0xf8) = (char)uVar7;
      *(int *)(extraout_EDX_01 + 0xf0) = local_114;
      *(int *)(extraout_EDX_01 + 0xe4) = iVar6;
      *(int **)(extraout_EDX_01 + 0xd8) = param_2;
      *(undefined4 *)(extraout_EDX_01 + 0x108) = 3;
      return local_150;
    }
  } while( true );
}
#undef local_150
#undef local_148
#undef local_118
#undef local_114
#undef local_10c

// IKCreatureToGoals @ 0x009f4660
/* GHIDRA-STUB: body failed to compile as C: '_DAT_01550a0c' undeclared (first use in this function); did you mean 'DAT_01550a0c'? @@ _DAT_01550a0c; */
undefined4 IKCreatureToGoals_ghidra(double param_1_, float *param_2)
{
  ghidra_unimplemented("IKCreatureToGoals_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  FILE *pFVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  undefined *puVar14;
  int iVar15;
  undefined1 extraout_DL;
  int *piVar16;
  void *this;
  int *piVar17;
  float *pfVar18;
  float10 fVar19;
  int iVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  char **ppcVar36;
  double dVar37;
  char *pcVar38;
  uint *local_740;
  float local_73c;
  float local_738;
  float local_734;
  float local_730;
  float local_72c;
  uint *local_728;
  undefined4 local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  uint *local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6b4;
  float local_6b0;
  float local_6ac;
  int *local_6a8;
  float local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_674;
  float local_670;
  float local_66c;
  float local_668;
  float local_664;
  float local_660;
  float local_65c;
  float local_658;
  float local_654;
  float local_650;
  float local_64c;
  float local_648;
  float local_644;
  float local_640;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  uint *local_614;
  float local_610;
  float local_60c;
  float local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e4;
  float local_5e0;
  float local_5dc;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0 [10];
  float local_598;
  float local_594;
  float local_590;
  float local_58c;
  float local_588;
  undefined4 local_584;
  float local_57c;
  float local_578;
  float local_574;
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550 [7];
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c [4];
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  undefined4 local_460;
  float local_45c;
  float local_458;
  float local_454;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358 [10];
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c [4];
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc [4];
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_278;
  float local_274;
  float local_268;
  float local_260;
  float local_254;
  float local_248;
  float local_238;
  float local_230;
  float local_224;
  float local_218;
  float local_20c;
  float local_200;
  float local_1f4;
  float local_1e8 [3];
  float local_1dc [3];
  float local_1d0 [3];
  float local_1c4 [3];
  float local_1b8 [3];
  float local_1ac [3];
  float local_1a0 [3];
  float local_194 [3];
  float local_188 [3];
  float local_17c [3];
  float local_170 [3];
  float local_164 [3];
  float local_158 [3];
  undefined1 local_14c [328];
  
  local_6a8 = *(int **)((int)param_1 + 0x2e4);
  fVar21 = (float)((*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700);
  local_6d8 = fVar21;
  FUN_009e8210(param_1,local_6a8,param_2,&local_4b8);
  *(float *)((int)param_1 + 0x238) = *param_2;
  *(float *)((int)param_1 + 0x23c) = param_2[1];
  *(float *)((int)param_1 + 0x240) = param_2[2];
  *(float *)((int)param_1 + 0x244) = param_2[3];
  *(undefined4 *)((int)param_1 + 0x248) = *(undefined4 *)((int)param_1 + 0x70);
  FUN_009e6c60((int)local_6a8);
  uVar22 = 0x80000000;
  fVar24 = 0.0;
  fVar23 = 2.0;
  local_710 = (float)((int)fVar21 + -1);
  if (-1 < (int)local_710) {
    local_72c = (float)((int)local_710 * 700);
    do {
      piVar17 = (int *)(*(int *)((int)param_1 + 0x2e4) + (int)local_72c);
      FUN_009e6c60((int)piVar17);
      local_724 = -NAN;
      local_720 = (float)CONCAT31(local_720._1_3_,fVar24 < (float)piVar17[0x19]);
      local_70c = (float)CONCAT31(local_70c._1_3_,1);
      if ((float)piVar17[0x1e] <= fVar24) {
        local_70c = (float)((uint)local_70c._1_3_ << 8);
      }
      local_730 = (float)CONCAT31(local_730._1_3_,fVar24 < (float)piVar17[0x22]);
      local_6dc = (float)CONCAT31(local_6dc._1_3_,fVar24 < (float)piVar17[0x27]);
      if ((((fVar24 < (float)piVar17[0x19]) || (local_70c._0_1_ != '\0')) ||
          (fVar24 < (float)piVar17[0x22])) || (fVar24 < (float)piVar17[0x27])) {
        local_724 = (float)CONCAT13(extraout_DL,0xff0010);
      }
      iVar20 = *piVar17;
      local_728 = (uint *)0x0;
      if (*(int *)(iVar20 + 0x208) != 0) {
        local_6d4 = *(uint **)(iVar20 + 0x208);
        local_740 = (uint *)(*(int *)(iVar20 + 0x204) * 700 + 0x1ac + *(int *)((int)param_1 + 0x2e4)
                            );
        do {
          FUN_009e67c0(&local_724,*local_740,(uint)local_728);
          local_740 = local_740 + 0xaf;
          local_728 = (uint *)((int)local_728 + 1);
        } while (local_728 < local_6d4);
      }
      piVar17[0x6b] = (int)local_724;
      if (local_710 != 0.0) {
        fVar21 = *(float *)(iVar20 + 0x118);
        fVar24 = *(float *)(iVar20 + 0x124);
        local_708 = *(float *)(iVar20 + 0x11c);
        fVar25 = param_2[1];
        fVar29 = *(float *)(iVar20 + 0x120);
        local_4ac = ((fVar21 * param_2[3] + fVar24 * *param_2) - param_2[2] * local_708) +
                    fVar25 * fVar29;
        local_6d4 = (uint *)piVar17[2];
        local_4a8 = (fVar25 * fVar24 + param_2[2] * fVar21 + local_708 * param_2[3]) -
                    fVar29 * *param_2;
        local_740 = (uint *)((param_2[2] * fVar24 - fVar25 * fVar21) + fVar29 * param_2[3]);
        fVar26 = *param_2;
        fVar28 = param_2[3];
        fVar27 = *param_2;
        fVar1 = param_2[2];
        piVar17[0x80] = (int)local_4ac;
        piVar17[0x81] = (int)local_4a8;
        piVar17[0x82] = (int)((float)local_740 + local_708 * fVar26);
        piVar17[0x83] =
             (int)(((fVar24 * fVar28 - fVar21 * fVar27) - fVar25 * local_708) - fVar29 * fVar1);
        local_73c = *(float *)((int)param_1 + 0x70);
        iVar20 = *piVar17;
        local_6f4 = *(float *)(iVar20 + 0x10c) * local_73c;
        fVar21 = *(float *)(iVar20 + 0x118);
        fVar24 = *(float *)(iVar20 + 0x11c);
        local_6f0 = *(float *)(iVar20 + 0x110) * local_73c;
        fVar25 = *(float *)(iVar20 + 0x120);
        local_6ec = *(float *)(iVar20 + 0x114) * local_73c;
        local_738 = *(float *)(iVar20 + 0x348) * local_73c;
        local_734 = *(float *)(iVar20 + 0x34c) * local_73c;
        local_73c = *(float *)(iVar20 + 0x344) * local_73c;
        local_6ac = *(float *)(iVar20 + 0x124);
        local_5fc = fVar21 * local_6ac;
        local_5f8 = fVar24 * local_6ac;
        local_6ac = fVar25 * local_6ac;
        local_5f0 = (float)((uint)(fVar21 * fVar21) ^ uVar22);
        local_600 = (float)((uint)(fVar24 * fVar24) ^ uVar22);
        local_5f4 = fVar25 * fVar24;
        fVar29 = (float)((uint)(fVar25 * fVar25) ^ uVar22);
        local_6e8 = (((fVar29 + local_600) * local_73c + (fVar25 * fVar21 + local_5f8) * local_734 +
                     (fVar24 * fVar21 - local_6ac) * local_738) * fVar23 + local_73c + local_6f4) -
                    local_4b8;
        local_6e4 = (((fVar24 * fVar21 + local_6ac) * local_73c + (fVar29 + local_5f0) * local_738 +
                     (local_5f4 - local_5fc) * local_734) * fVar23 + local_738 + local_6f0) -
                    local_4b4;
        fVar24 = param_2[1];
        local_6e0 = (((fVar25 * fVar21 - local_5f8) * local_73c +
                      (local_600 + local_5f0) * local_734 + (local_5f4 + local_5fc) * local_738) *
                     fVar23 + local_734 + local_6ec) - local_4b0;
        fVar21 = param_2[2];
        fVar25 = *param_2;
        local_5ec = param_2[3];
        local_61c = local_5ec * fVar25;
        local_650 = fVar24 * local_5ec;
        local_5ec = fVar21 * local_5ec;
        local_680 = (float)((uint)(fVar25 * fVar25) ^ uVar22);
        local_67c = (float)((uint)(fVar24 * fVar24) ^ uVar22);
        local_654 = fVar21 * fVar24;
        local_56c = (float)((uint)(fVar21 * fVar21) ^ uVar22);
        local_3f4 = ((fVar24 * fVar25 + local_5ec) * local_6e8 + (local_56c + local_680) * local_6e4
                    + (local_654 - local_61c) * local_6e0) * fVar23 + local_6e4;
        local_6c4 = ((local_56c + local_67c) * local_6e8 + (fVar21 * fVar25 + local_650) * local_6e0
                    + (fVar24 * fVar25 - local_5ec) * local_6e4) * fVar23 + local_6e8 +
                    (float)local_6a8[0x6f];
        local_6c0 = (float)local_6a8[0x70] + local_3f4;
        local_6bc = (float)local_6a8[0x71] +
                    ((fVar21 * fVar25 - local_650) * local_6e8 + (local_67c + local_680) * local_6e0
                    + (local_654 + local_61c) * local_6e4) * fVar23 + local_6e0;
        if ((*(byte *)(piVar17 + 0x6b) & 7) == 0) {
          if (((*(byte *)(iVar20 + 0x150) & 10) == 0) && ((*(byte *)(*local_6d4 + 0x150) & 10) != 0)
             ) {
            if ((local_720._0_1_ == '\0') && (local_70c._0_1_ == '\0')) goto LAB_009f4f0b;
            if ((local_730._0_1_ == '\0') && (local_6dc._0_1_ == '\0')) {
              piVar17[0x8e] = 2;
              FUN_009e92f0((int)piVar17,&local_6c4,&local_73c,(float *)(piVar17 + 0x72),
                           (float *)(piVar17 + 0x67));
            }
            else {
              piVar17[0x8e] = 1;
              FUN_009e9430((int)piVar17,&local_73c,&local_6f4,local_720._0_1_,local_70c._0_1_,
                           local_730._0_1_,local_6dc._0_1_);
            }
          }
          else {
LAB_009f4f0b:
            piVar17[0x8e] = 0;
            FUN_009e90a0((int)piVar17,&local_6c4,&local_73c,(float *)(piVar17 + 0x72),
                         (float *)(piVar17 + 0x67));
          }
          piVar17[0x6f] = (int)local_6c4;
          piVar17[0x70] = (int)local_6c0;
          piVar17[0x71] = (int)local_6bc;
          iVar20 = 0;
          piVar17[0x6c] = piVar17[0x72];
          piVar17[0x6d] = piVar17[0x73];
          piVar17[0x6e] = piVar17[0x74];
          piVar17[99] = 1;
LAB_009f4f82:
          piVar17[0x84] = iVar20;
LAB_009f4f98:
          fVar23 = 2.0;
          uVar22 = 0x80000000;
        }
        else {
          if ((*(byte *)(piVar17 + 0x6b) & 7) != 4) {
            local_614 = (uint *)0x0;
            local_740 = (uint *)0x0;
            local_728 = (uint *)0x0;
            piVar17[0x70] = (int)local_6c0;
            piVar17[0x6f] = (int)local_6c4;
            piVar17[0x71] = (int)local_6bc;
            local_674 = 0.0;
            local_670 = 0.0;
            local_66c = 0.0;
            local_668 = 0.0;
            local_700 = 0.0;
            local_6fc = 0.0;
            local_6f8 = 0.0;
            local_71c = -NAN;
            FUN_009e7bb0((int)param_1,piVar17,(int *)&local_614,(int *)&local_740,(int *)&local_728,
                         &local_700,&local_674,&local_71c);
            puVar5 = local_740;
            if ((local_740 == (uint *)0x0) && ((*(byte *)(piVar17 + 0x6b) & 0x10) == 0)) {
              piVar17[0x84] = 0x3f800000;
              piVar17[0x72] = piVar17[0x6f];
              piVar17[0x73] = piVar17[0x70];
              piVar17[0x74] = piVar17[0x71];
              piVar17[99] = 5;
            }
            else {
              FUN_009e6750(&local_71c,SUB41(local_710,0));
              local_740 = local_728;
              if ((*(byte *)(piVar17 + 0x6b) & 0x10) == 0) {
                piVar17[99] = 2;
                fVar21 = local_6f8;
                fVar23 = local_6fc;
                fVar24 = local_700;
              }
              else {
                FUN_009e90a0((int)piVar17,&local_6c4,&local_73c,&local_5d8,&local_568);
                if (0.0 <= local_568 * local_674 + local_55c * local_668 + local_560 * local_66c +
                           local_564 * local_670) {
                  local_66c = local_560 + local_66c;
                  local_674 = local_568 + local_674;
                  local_670 = local_564 + local_670;
                  local_668 = local_55c + local_668;
                }
                else {
                  local_670 = local_670 - local_564;
                  local_674 = local_674 - local_568;
                  local_66c = local_66c - local_560;
                  local_668 = local_668 - local_55c;
                }
                local_740 = (uint *)((int)local_728 + 1);
                bVar4 = (int)puVar5 < 1;
                puVar5 = (uint *)((int)puVar5 + 1);
                piVar17[99] = bVar4 + 3;
                fVar21 = local_5d0 + local_6f8;
                fVar23 = local_5d4 + local_6fc;
                fVar24 = local_5d8 + local_700;
              }
              local_554 = (float)(int)puVar5;
              fVar25 = 1.0 / local_554;
              piVar17[0x73] = (int)(fVar23 * fVar25);
              piVar17[0x74] = (int)(fVar21 * fVar25);
              piVar17[0x72] = (int)(fVar25 * fVar24);
              local_618 = SQRT(local_670 * local_670 +
                               local_66c * local_66c + local_668 * local_668 + local_674 * local_674
                              );
              fVar21 = local_674;
              fVar23 = local_668;
              fVar24 = local_66c;
              fVar25 = local_670;
              if (local_618 != 0.0) {
                fVar23 = 1.0 / local_618;
                fVar21 = fVar23 * local_674;
                fVar25 = local_670 * fVar23;
                fVar24 = local_66c * fVar23;
                fVar23 = local_668 * fVar23;
              }
              piVar17[0x67] = (int)fVar21;
              piVar17[0x68] = (int)fVar25;
              piVar17[0x69] = (int)fVar24;
              piVar17[0x6a] = (int)fVar23;
              piVar17[0x6b] = (int)local_71c;
              piVar17[0x84] = (int)(float)(local_728 != local_614);
              fVar19 = (float10)_CIpow();
              piVar17[0x8f] = (int)(float)fVar19;
            }
            piVar17[0x6c] = piVar17[0x72];
            piVar17[0x6d] = piVar17[0x73];
            piVar17[0x6e] = piVar17[0x74];
            if ((*(uint *)(*piVar17 + 0x150) & 8) == 0) {
              if ((int *)piVar17[2] == local_6a8) {
                iVar20 = 0;
              }
              else {
                if ((*(byte *)(*local_6d4 + 0x150) & 8) != 0) {
                  if ((*(uint *)(*piVar17 + 0x150) & 2) == 0) {
                    piVar17[0x84] = DAT_01550a18;
                  }
                  else {
                    piVar17[0x84] = 0;
                  }
                  goto LAB_009f4f98;
                }
                iVar20 = 0x3f800000;
              }
              goto LAB_009f4f82;
            }
            if ((int *)piVar17[2] == local_6a8) {
              piVar17[0x84] = 0;
              piVar17[0x72] = piVar17[0x6f];
              piVar17[0x73] = piVar17[0x70];
              piVar17[0x74] = piVar17[0x71];
            }
            goto LAB_009f4f98;
          }
          piVar17[0x84] = -0x40800000;
        }
        iVar20 = *piVar17;
        local_684 = *(float *)(iVar20 + 0x118);
        local_558 = *(float *)(iVar20 + 0x124);
        fVar21 = *(float *)(iVar20 + 0x11c);
        local_644 = local_684 * local_558;
        local_678 = fVar21 * local_558;
        fVar24 = *(float *)(iVar20 + 0x120);
        local_558 = fVar24 * local_558;
        local_630 = (float)((uint)(local_684 * local_684) ^ uVar22);
        local_648 = fVar21 * local_684;
        local_684 = fVar24 * local_684;
        local_64c = fVar24 * fVar21;
        local_618 = local_648 - local_558;
        fVar24 = (float)((uint)(fVar24 * fVar24) ^ uVar22);
        fVar21 = (float)((uint)(fVar21 * fVar21) ^ uVar22);
        local_5c4 = ((fVar21 + local_630) * local_734 + (local_64c + local_644) * local_738 +
                    (local_684 - local_678) * local_73c) * fVar23 + local_734 + local_6ec;
        local_5cc = ((local_684 + local_678) * local_734 + local_618 * local_738 +
                    (fVar24 + fVar21) * local_73c) * fVar23 + local_73c + local_6f4;
        local_5c8 = ((fVar24 + local_630) * local_738 + (local_64c - local_644) * local_734 +
                    (local_648 + local_558) * local_73c) * fVar23 + local_738 + local_6f0;
        uVar2 = *local_6d4;
        local_6c8 = *(float *)((int)param_1 + 0x70);
        fVar21 = *(float *)(uVar2 + 0x118);
        local_6d0 = *(float *)(uVar2 + 0x344) * local_6c8;
        fVar24 = *(float *)(uVar2 + 0x11c);
        fVar25 = *(float *)(uVar2 + 0x120);
        local_6cc = *(float *)(uVar2 + 0x348) * local_6c8;
        local_6c8 = *(float *)(uVar2 + 0x34c) * local_6c8;
        local_664 = *(float *)(uVar2 + 0x124);
        local_660 = fVar21 * local_664;
        local_65c = fVar24 * local_664;
        local_664 = fVar25 * local_664;
        local_640 = (float)((uint)(fVar21 * fVar21) ^ uVar22);
        local_68c = fVar25 * fVar24;
        fVar28 = (float)((uint)(fVar25 * fVar25) ^ uVar22);
        fVar26 = (float)((uint)(fVar24 * fVar24) ^ uVar22);
        local_740 = (uint *)((fVar28 + fVar26) * local_6d0 +
                            (fVar25 * fVar21 + local_65c) * local_6c8);
        local_410 = ((float)local_740 + (fVar24 * fVar21 - local_664) * local_6cc) * fVar23 +
                    local_6d0;
        fVar29 = *(float *)((int)param_1 + 0x70);
        local_60c = (fVar29 * *(float *)(uVar2 + 0x10c) + local_410) - local_5cc;
        local_608 = (*(float *)(uVar2 + 0x110) * fVar29 +
                    ((fVar24 * fVar21 + local_664) * local_6d0 + (fVar28 + local_640) * local_6cc +
                    (local_68c - local_660) * local_6c8) * fVar23 + local_6cc) - local_5c8;
        local_620 = *param_2;
        local_658 = param_2[3];
        local_688 = param_2[1] * local_658;
        fVar29 = (*(float *)(uVar2 + 0x114) * fVar29 +
                 ((fVar25 * fVar21 - local_65c) * local_6d0 + (fVar26 + local_640) * local_6c8 +
                 (local_68c + local_660) * local_6cc) * fVar23 + local_6c8) - local_5c4;
        local_714 = local_658 * local_620;
        fVar21 = param_2[2];
        local_658 = fVar21 * local_658;
        fVar24 = param_2[1];
        local_704 = (float)((uint)(local_620 * local_620) ^ uVar22);
        local_610 = fVar24 * local_620;
        local_620 = fVar21 * local_620;
        local_718 = fVar24 * fVar21;
        fVar25 = (float)((uint)(fVar21 * fVar21) ^ uVar22);
        fVar21 = (float)((uint)(fVar24 * fVar24) ^ uVar22);
        local_41c = ((fVar25 + local_704) * local_608 + (local_718 - local_714) * fVar29 +
                    (local_610 + local_658) * local_60c) * fVar23 + local_608;
        piVar17[0x87] = (int)local_41c;
        piVar17[0x86] =
             (int)(((local_620 + local_688) * fVar29 + (local_610 - local_658) * local_608 +
                   (fVar25 + fVar21) * local_60c) * fVar23 + local_60c);
        piVar17[0x88] =
             (int)(((fVar21 + local_704) * fVar29 + (local_718 + local_714) * local_608 +
                   (local_620 - local_688) * local_60c) * fVar23 + fVar29);
        fVar24 = 0.0;
        piVar17[0x85] =
             (int)SQRT((float)piVar17[0x86] * (float)piVar17[0x86] +
                       (float)piVar17[0x87] * (float)piVar17[0x87] +
                       (float)piVar17[0x88] * (float)piVar17[0x88]);
      }
      local_72c = (float)((int)local_72c + -700);
      local_710 = (float)((int)local_710 + -1);
      fVar21 = local_6d8;
    } while (-1 < (int)local_710);
  }
  FUN_009e8860((int)param_1,local_6a8);
  FUN_009c2ef0((void *)((int)param_1 + 0x24c),0);
  if (1 < (int)fVar21) {
    local_718 = (float)((int)fVar21 + -1);
    local_720 = 9.80909e-43;
    do {
      piVar17 = (int *)((int)local_720 + *(int *)((int)param_1 + 0x2e4));
      if ((*(byte *)(piVar17 + 0x6b) & 7) != 4) {
        this = (void *)((int)param_1 + 0x24c);
        fVar21 = (float)((*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c);
        local_714 = fVar21;
        if ((*(byte *)(*piVar17 + 0x150) & 8) == 0) {
          piVar11 = (int *)piVar17[2];
          if ((piVar11[2] == 0) || ((*(byte *)(*piVar11 + 0x150) & 8) != 0)) {
            if ((*(byte *)(piVar17 + 0x6b) & 7) == 1) {
              puVar7 = (undefined4 *)FUN_009e68f0(local_14c,(int)piVar17,(int)piVar17,0,0x280);
              puVar3 = *(undefined4 **)((int)param_1 + 0x250);
              if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
                *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
                if (puVar3 != (undefined4 *)0x0) {
                  FUN_009be850(puVar3,puVar7);
                }
              }
              else {
                FUN_009f3e20(this,puVar3,puVar7);
              }
              puVar5 = (uint *)(*(int *)((int)param_1 + 0x250) + -0x78);
              *puVar5 = *puVar5 | 2;
            }
          }
          else {
            puVar7 = (undefined4 *)
                     FUN_009e68f0(local_14c,(int)piVar11,(int)piVar17,piVar17[0x85],0x240);
            puVar3 = *(undefined4 **)((int)param_1 + 0x250);
            if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
              *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
              if (puVar3 != (undefined4 *)0x0) {
                FUN_009be850(puVar3,puVar7);
              }
            }
            else {
              FUN_009f3e20(this,puVar3,puVar7);
            }
            iVar20 = *(int *)((int)param_1 + 0x250);
            if ((*(byte *)(piVar17 + 0x6b) & 7) == 1) {
              puVar5 = (uint *)(iVar20 + -0x78);
              *puVar5 = *puVar5 | 2;
            }
            if ((*(byte *)(piVar17[2] + 0x1ac) & 7) == 1) {
              puVar5 = (uint *)(iVar20 + -0x78);
              *puVar5 = *puVar5 | 4;
            }
          }
          uVar22 = FUN_009f41b0((int)param_1,piVar17,0x200);
          piVar17[0x89] = uVar22;
          fVar21 = local_714;
          if ((*(byte *)(piVar17 + 0x6b) & 0x10) != 0) {
            piVar11 = (int *)piVar17[2];
            local_72c = (float)piVar17[0x85];
            piVar16 = (int *)0x0;
            piVar12 = (int *)0x0;
            if (piVar11 != (int *)0x0) {
              do {
                piVar8 = piVar11;
                piVar11 = piVar8;
                if ((*(byte *)(*piVar8 + 0x150) & 8) != 0) break;
                if ((*(byte *)(piVar8 + 0x6b) & 7) == 2) {
                  piVar16 = piVar8;
                }
                piVar11 = (int *)piVar8[2];
                local_72c = (float)piVar8[0x85] + local_72c;
                piVar12 = piVar8;
              } while (piVar11 != (int *)0x0);
              if ((piVar16 != (int *)0x0) && (piVar12 != (int *)0x0)) {
                fVar23 = (float)piVar17[0x70] - (float)piVar12[0x70];
                local_5d8 = (float)piVar17[0x6f] - (float)piVar12[0x6f];
                local_5d0 = (float)piVar17[0x71] - (float)piVar12[0x71];
                iVar20 = piVar17[2];
                iVar9 = piVar16[2];
                local_68c = (local_5d8 * local_5d8 + fVar23 * fVar23 + local_5d0 * local_5d0) *
                            _DAT_01550a0c;
                bVar4 = true;
                if (iVar20 != iVar9) {
                  local_6d8 = (float)piVar12[0x6f];
                  local_688 = (float)piVar12[0x70];
                  local_620 = (float)piVar12[0x71];
                  do {
                    fVar25 = *(float *)(iVar20 + 0x1c0) - local_688;
                    fVar29 = *(float *)(iVar20 + 0x1c4) - local_620;
                    fVar24 = *(float *)(iVar20 + 0x1bc) - local_6d8;
                    fVar26 = fVar29 * fVar23 - fVar25 * local_5d0;
                    fVar28 = fVar24 * local_5d0 - local_5d8 * fVar29;
                    fVar27 = local_5d8 * fVar25 - fVar24 * fVar23;
                    if ((fVar24 * fVar24 + fVar25 * fVar25 + fVar29 * fVar29) * local_68c <
                        fVar26 * fVar26 + fVar28 * fVar28 + fVar27 * fVar27) {
                      bVar4 = false;
                    }
                    iVar20 = *(int *)(iVar20 + 8);
                  } while (iVar20 != iVar9);
                  if (!bVar4) goto LAB_009f5fee;
                }
                for (iVar20 = piVar17[2]; iVar20 != iVar9; iVar20 = *(int *)(iVar20 + 8)) {
                  *(undefined1 *)(iVar20 + 0x1fd) = 1;
                }
              }
            }
LAB_009f5fee:
            if (piVar11[2] != 0) {
              puVar7 = (undefined4 *)
                       FUN_009e68f0(local_14c,(int)piVar11,(int)piVar17,(int)local_72c,0);
              puVar3 = *(undefined4 **)((int)param_1 + 0x250);
              if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
                *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
                if (puVar3 != (undefined4 *)0x0) {
                  FUN_009be850(puVar3,puVar7);
                }
              }
              else {
                FUN_009f3e20((void *)((int)param_1 + 0x24c),puVar3,puVar7);
              }
              piVar17[0x8a] = piVar17[0x8a] + 1;
              iVar20 = *(int *)((int)param_1 + 0x250);
              *(int *)(iVar20 + -0xf8) = DAT_01550a18;
              iVar9 = DAT_01550a18;
              *(uint *)(iVar20 + -0x78) = *(uint *)(iVar20 + -0x78) | 0x540;
              *(int *)(iVar20 + -0x80) = iVar9;
              FUN_009e6b40((void *)(iVar20 + -0x10c),1.0,10.0,DAT_01550a10,0.0);
              fVar21 = local_714;
            }
          }
        }
        else {
          switch(*(byte *)(piVar17 + 0x6b) & 7) {
          case 0:
            FUN_009f4100(this,(int)piVar17);
            break;
          case 1:
            uVar6 = FUN_009f4100(this,(int)piVar17);
            if ((char)uVar6 == '\0') {
              puVar7 = (undefined4 *)
                       FUN_009e6a20(local_14c,(int)piVar17,(int)(piVar17 + 0x6c),0,(int)piVar17,
                                    (int)(piVar17 + 0x6c),0,0,0x80);
              puVar3 = *(undefined4 **)((int)param_1 + 0x250);
              if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
                *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
                if (puVar3 != (undefined4 *)0x0) {
                  FUN_009be850(puVar3,puVar7);
                }
              }
              else {
                FUN_009f3e20(this,puVar3,puVar7);
              }
            }
            piVar17[0x89] = 1;
            break;
          case 2:
          case 3:
            if ((*(byte *)(*(int *)(((uint)*(byte *)((int)piVar17 + 0x1ae) +
                                    *(int *)(*piVar17 + 0x204)) * 700 +
                                   *(int *)((int)param_1 + 0x2e4)) + 0x150) & 8) == 0) {
              FUN_009f4100(this,(int)piVar17);
            }
          }
          if ((*(byte *)(piVar17 + 0x6b) & 0x10) != 0) {
            puVar7 = (undefined4 *)
                     FUN_009e6a20(local_14c,(int)piVar17,(int)(piVar17 + 0x72),0,(int)piVar17,
                                  (int)(piVar17 + 0x6c),
                                  (int)(1.0 - *(float *)((int)param_1 + 0x1b0)),0,0x10);
            puVar3 = *(undefined4 **)((int)param_1 + 0x250);
            if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
              *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
              if (puVar3 != (undefined4 *)0x0) {
                FUN_009be850(puVar3,puVar7);
              }
            }
            else {
              FUN_009f3e20(this,puVar3,puVar7);
            }
          }
          if ((char)piVar17[0x8d] != '\0') {
            puVar7 = (undefined4 *)
                     FUN_009e6a20(local_14c,(int)piVar17,(int)(piVar17 + 0x6f),0,(int)piVar17,
                                  (int)(piVar17 + 0x6c),*(int *)((int)param_1 + 0x1b0),0,8);
            puVar3 = *(undefined4 **)((int)param_1 + 0x250);
            if (puVar3 < *(undefined4 **)((int)param_1 + 0x254)) {
              *(undefined4 **)((int)param_1 + 0x250) = puVar3 + 0x43;
              if (puVar3 != (undefined4 *)0x0) {
                FUN_009be850(puVar3,puVar7);
              }
            }
            else {
              FUN_009f3e20(this,puVar3,puVar7);
            }
          }
        }
        iVar20 = (*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c -
                 (int)fVar21;
        piVar17[0x8c] = iVar20;
        if (iVar20 != 0) {
          piVar17[0x8b] = (int)fVar21;
        }
      }
      local_720 = (float)((int)local_720 + 700);
      local_718 = (float)((int)local_718 + -1);
    } while (local_718 != 0.0);
    local_718 = 0.0;
  }
  local_704 = (float)((*(int *)((int)param_1 + 0x250) - *(int *)((int)param_1 + 0x24c)) / 0x10c);
  if (0 < (int)local_704) {
    local_72c = 0.0;
    local_718 = local_704;
    do {
      piVar17 = (int *)(*(int *)((int)param_1 + 0x24c) + (int)local_72c);
      if ((*(byte *)(piVar17 + 0x25) & 2) != 0) {
        piVar12 = (int *)piVar17[1];
        fVar21 = *(float *)(*piVar12 + 0x208);
        piVar11 = piVar17 + 0x34;
        if (fVar21 != 0.0) {
          iVar20 = *(int *)(*piVar12 + 0x204) * 700;
          local_714 = fVar21;
          do {
            iVar9 = *(int *)((int)param_1 + 0x2e4) + iVar20;
            if (*(int *)(iVar9 + 0x230) != 0) {
              iVar9 = *(int *)((int)param_1 + 0x24c) + *(int *)(iVar9 + 0x22c) * 0x10c;
              *piVar11 = iVar9;
              piVar11 = (int *)(iVar9 + 0xd4);
            }
            iVar20 = iVar20 + 700;
            local_714 = (float)((int)local_714 + -1);
          } while (local_714 != 0.0);
        }
        iVar20 = piVar12[0x8b] + 1;
        iVar9 = piVar12[0x8c] + piVar12[0x8b];
        if (iVar20 != iVar9) {
          iVar15 = iVar20 * 0x10c;
          iVar9 = iVar9 - iVar20;
          do {
            iVar20 = *(int *)((int)param_1 + 0x24c) + iVar15;
            if ((*(uint *)(iVar20 + 0x94) & 0x200) != 0) {
              *piVar11 = iVar20;
              piVar11 = (int *)(iVar20 + 0xd4);
            }
            iVar15 = iVar15 + 0x10c;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      if ((*(byte *)(piVar17 + 0x25) & 1) != 0) {
        *(int **)(*piVar17 + 0x244) = piVar17;
        *(int **)(piVar17[1] + 0x240) = piVar17;
      }
      local_72c = (float)((int)local_72c + 0x10c);
      local_718 = (float)((int)local_718 + -1);
    } while (local_718 != 0.0);
  }
  if (0 < (int)local_704) {
    local_6ac = 0.0;
    local_650 = local_704;
    do {
      piVar17 = (int *)(*(int *)((int)param_1 + 0x24c) + (int)local_6ac);
      if ((piVar17[0x25] & 1U) != 0) {
        local_71c = (float)piVar17[4];
        local_740 = (uint *)(1.0 / local_71c);
        local_6d8 = local_71c / (float)piVar17[0x32];
        if (local_6d8 < 1.3) {
          uVar22 = 0;
        }
        else {
          uVar22 = 0x800;
        }
        piVar17[0x25] = uVar22 | piVar17[0x25];
        iVar20 = piVar17[1];
        local_63c = *(float *)(iVar20 + 0x1bc);
        local_638 = *(float *)(iVar20 + 0x1c0);
        local_634 = *(float *)(iVar20 + 0x1c4);
        iVar20 = *piVar17;
        local_62c = *(float *)(iVar20 + 0x1bc);
        local_628 = *(float *)(iVar20 + 0x1c0);
        local_624 = *(float *)(iVar20 + 0x1c4);
        if ((DAT_0166bff8 != 0) && (param_1 == DAT_0166c948)) {
          dVar37 = (double)local_6d8;
          ppcVar36 = &_Format_013f0d60;
          pFVar10 = __iob_func();
          fprintf(pFVar10 + 2,(char *)ppcVar36,SUB84(dVar37,0),(int)((ulonglong)dVar37 >> 0x20));
        }
        piVar11 = (int *)piVar17[1];
        local_61c = (float)piVar11[0x85] * (float)local_740;
        fVar21 = *(float *)((int)param_1 + 0x70);
        iVar20 = *piVar11;
        iVar9 = *(int *)piVar11[2];
        local_6d0 = fVar21 * *(float *)(iVar9 + 0x144) - fVar21 * *(float *)(iVar20 + 0x350);
        local_72c = *(float *)(iVar9 + 0x11c);
        local_6c8 = *(float *)(iVar9 + 0x14c) * fVar21 - *(float *)(iVar20 + 0x358) * fVar21;
        fVar23 = *(float *)(iVar9 + 0x118);
        fVar24 = param_2[3];
        local_6cc = *(float *)(iVar9 + 0x148) * fVar21 - *(float *)(iVar20 + 0x354) * fVar21;
        local_70c = *(float *)(iVar9 + 0x120);
        local_728 = (uint *)param_2[1];
        fVar21 = *(float *)(iVar9 + 0x124);
        fVar25 = ((fVar23 * fVar24 + fVar21 * *param_2) - param_2[2] * local_72c) +
                 (float)local_728 * local_70c;
        fVar29 = ((float)local_728 * fVar21 + param_2[2] * fVar23 + local_72c * fVar24) -
                 local_70c * *param_2;
        fVar24 = (param_2[2] * fVar21 - (float)local_728 * fVar23) + local_70c * fVar24 +
                 local_72c * *param_2;
        local_688 = ((fVar21 * param_2[3] - fVar23 * *param_2) - (float)local_728 * local_72c) -
                    local_70c * param_2[2];
        local_658 = fVar25 * local_688;
        local_714 = local_688 * fVar24;
        local_704 = fVar24 * fVar29;
        local_688 = local_688 * fVar29;
        local_718 = -(fVar25 * fVar25);
        local_454 = ((fVar25 * fVar24 - local_688) * local_6d0 +
                     (-(fVar29 * fVar29) + local_718) * local_6c8 +
                    (local_704 + local_658) * local_6cc) * 2.0 + local_6c8;
        local_458 = ((fVar25 * fVar29 + local_714) * local_6d0 +
                     (-(fVar24 * fVar24) + local_718) * local_6cc +
                    (local_704 - local_658) * local_6c8) * 2.0 + local_6cc;
        fVar21 = ((-(fVar24 * fVar24) + -(fVar29 * fVar29)) * local_6d0 +
                  (fVar25 * fVar24 + local_688) * local_6c8 +
                 (fVar25 * fVar29 - local_714) * local_6cc) * 2.0 + local_6d0;
        local_45c = fVar21 + (float)piVar11[0x6f];
        fVar21 = ((float)piVar11[0x88] * local_454 + (float)piVar11[0x87] * local_458 +
                 fVar21 * (float)piVar11[0x86]) / ((float)piVar11[0x85] * local_71c);
        local_458 = (float)piVar11[0x70] + local_458;
        local_35c = fVar21;
        local_454 = (float)piVar11[0x71] + local_454;
        if (DAT_01550a3c <= piVar17[0x33]) {
          pfVar13 = local_550 + 1;
          iVar20 = 4;
          local_4d4 = local_45c;
          local_4d0 = local_458;
          local_4cc = local_454;
          do {
            pfVar13[-1] = 0.0;
            *pfVar13 = 0.0;
            pfVar13[1] = 0.0;
            pfVar13[2] = 0.0;
            pfVar13 = pfVar13 + 4;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
          pfVar13 = local_5c0 + 1;
          iVar20 = 4;
          do {
            pfVar13[-1] = 0.0;
            *pfVar13 = 0.0;
            pfVar13[1] = 0.0;
            pfVar13[2] = 0.0;
            pfVar13 = pfVar13 + 4;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
          piVar11 = (int *)piVar11[2];
          local_65c = local_61c;
          if (piVar11 != *(int **)(*piVar17 + 8)) {
            do {
              fVar23 = fVar21 * fVar21 * fVar21;
              fVar26 = fVar23 * fVar21;
              local_610 = fVar26 * fVar21;
              piVar11[0x95] = (int)fVar21;
              local_620 = (fVar23 * 10.0 - fVar26 * 15.0) + local_610 * 6.0;
              fVar29 = ((1.0 - fVar23 * 10.0) + fVar26 * 15.0) - local_610 * 6.0;
              fVar24 = ((fVar21 - fVar23 * 6.0) + fVar26 * 8.0) - local_610 * 3.0;
              fVar25 = (fVar26 * 7.0 - fVar23 * 4.0) - local_610 * 3.0;
              local_30c = local_620 * local_628;
              fVar28 = (((fVar21 * fVar21 - fVar23 * 3.0) + fVar26 * 3.0) - local_610) * 0.5;
              fVar21 = ((fVar23 - fVar26 * 2.0) + local_610) * 0.5;
              local_308 = local_620 * local_624;
              local_4d0 = (fVar29 * local_638 + local_620 * local_628) - local_4d0;
              local_4cc = (fVar29 * local_634 + local_620 * local_624) - local_4cc;
              local_4d4 = (fVar29 * local_63c + local_620 * local_62c) - local_4d4;
              local_550[0] = fVar24 * fVar24 + local_550[0];
              local_550[1] = fVar25 * fVar24 + local_550[4];
              local_550[2] = fVar28 * fVar24 + local_530;
              local_550[3] = fVar21 * fVar24 + local_520;
              local_3b4 = fVar24 * local_4d4;
              local_3b0 = local_4d0 * fVar24;
              local_5c0[0] = local_5c0[0] - fVar24 * local_4d4;
              local_5c0[1] = local_5c0[1] - local_4d0 * fVar24;
              local_5c0[2] = local_5c0[2] - local_4cc * fVar24;
              local_550[5] = fVar25 * fVar25 + local_550[5];
              local_3ac = local_4cc * fVar24;
              local_550[6] = fVar28 * fVar25 + local_52c;
              local_534 = fVar21 * fVar25 + local_51c;
              local_268 = local_4d0 * fVar25;
              local_5c0[4] = local_5c0[4] - fVar25 * local_4d4;
              local_5c0[5] = local_5c0[5] - local_4d0 * fVar25;
              local_5c0[6] = local_5c0[6] - local_4cc * fVar25;
              local_528 = fVar28 * fVar28 + local_528;
              local_524 = fVar21 * fVar28 + local_518;
              local_5c0[8] = local_5c0[8] - fVar28 * local_4d4;
              local_5c0[9] = local_5c0[9] - local_4d0 * fVar28;
              iVar20 = *piVar11;
              piVar12 = (int *)piVar11[2];
              local_598 = local_598 - local_4cc * fVar28;
              local_514 = fVar21 * fVar21 + local_514;
              local_590 = local_590 - fVar21 * local_4d4;
              local_58c = local_58c - local_4d0 * fVar21;
              local_588 = local_588 - local_4cc * fVar21;
              iVar9 = *piVar12;
              fVar21 = *(float *)((int)param_1 + 0x70);
              local_5cc = *(float *)(iVar9 + 0x144) * fVar21 - *(float *)(iVar20 + 0x350) * fVar21;
              local_710 = *(float *)(iVar9 + 0x120);
              local_708 = param_2[1];
              local_5c8 = *(float *)(iVar9 + 0x148) * fVar21 - *(float *)(iVar20 + 0x354) * fVar21;
              local_720 = *(float *)(iVar9 + 0x11c);
              fVar23 = *param_2;
              fVar25 = *(float *)(iVar9 + 0x14c) * fVar21 - *(float *)(iVar20 + 0x358) * fVar21;
              fVar21 = *(float *)(iVar9 + 0x124);
              fVar24 = *(float *)(iVar9 + 0x118);
              fVar29 = ((fVar21 * fVar23 + fVar24 * param_2[3]) - param_2[2] * local_720) +
                       local_708 * local_710;
              fVar26 = (local_708 * fVar21 + param_2[2] * fVar24 + local_720 * param_2[3]) -
                       local_710 * fVar23;
              local_554 = ((fVar21 * param_2[3] - fVar24 * *param_2) - local_708 * local_720) -
                          local_710 * param_2[2];
              fVar24 = (param_2[2] * fVar21 - local_708 * fVar24) + local_720 * fVar23 +
                       local_710 * param_2[3];
              local_558 = local_554 * fVar29;
              local_660 = local_554 * fVar24;
              local_640 = -(fVar29 * fVar29);
              local_554 = local_554 * fVar26;
              local_68c = fVar24 * fVar26;
              fVar23 = ((-(fVar24 * fVar24) + -(fVar26 * fVar26)) * local_5cc +
                        (fVar24 * fVar29 + local_554) * fVar25 +
                       (fVar26 * fVar29 - local_660) * local_5c8) * 2.0 + local_5cc;
              fVar21 = ((fVar26 * fVar29 + local_660) * local_5cc +
                        (-(fVar24 * fVar24) + local_640) * local_5c8 +
                       (local_68c - local_558) * fVar25) * 2.0 + local_5c8;
              fVar25 = ((fVar24 * fVar29 - local_554) * local_5cc +
                        (-(fVar26 * fVar26) + local_640) * fVar25 +
                       (local_68c + local_558) * local_5c8) * 2.0 + fVar25;
              local_4d4 = (float)piVar11[0x6f] + fVar23;
              local_4d0 = (float)piVar11[0x70] + fVar21;
              local_4cc = (float)piVar11[0x71] + fVar25;
              fVar24 = (float)piVar11[0x85] * (float)local_740 + local_65c;
              fVar21 = ((float)piVar11[0x88] * fVar25 + (float)piVar11[0x87] * fVar21 +
                       fVar23 * (float)piVar11[0x86]) / ((float)piVar11[0x85] * local_71c) +
                       local_65c;
              piVar11 = piVar12;
              local_65c = fVar24;
              local_550[4] = local_550[1];
              local_530 = local_550[2];
              local_52c = local_550[6];
              local_520 = local_550[3];
              local_51c = local_534;
              local_518 = local_524;
            } while (piVar12 != *(int **)(*piVar17 + 8));
          }
          local_49c[0] = local_5c0[0];
          local_48c = local_5c0[1];
          local_47c = local_5c0[2];
          local_46c = local_5c0[3];
          local_49c[1] = local_5c0[4];
          local_488 = local_5c0[5];
          local_478 = local_5c0[6];
          local_468 = local_5c0[7];
          local_49c[2] = local_5c0[8];
          local_484 = local_5c0[9];
          local_474 = local_598;
          local_464 = local_594;
          local_49c[3] = local_590;
          local_480 = local_58c;
          local_470 = local_588;
          local_460 = local_584;
          pfVar13 = local_49c;
          pfVar18 = local_5c0;
          for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar18 = *pfVar13;
            pfVar13 = pfVar13 + 1;
            pfVar18 = pfVar18 + 1;
          }
          FUN_009e6040(local_550,(int)local_5c0,3);
          local_73c = local_5c0[0];
          local_738 = local_5c0[4];
          local_734 = local_5c0[8];
          local_6f4 = local_5c0[2];
          local_6f0 = local_5c0[6];
          local_6ec = local_598;
          local_700 = local_5c0[1];
          local_6fc = local_5c0[5];
          local_6f8 = local_5c0[9];
          local_50c = local_5c0[3];
          local_508 = local_5c0[7];
          local_504 = local_594;
        }
        iVar20 = piVar17[1];
        if (*(int *)(iVar20 + 0x244) == 0) {
          local_2bc[0] = 0.0;
          local_2bc[1] = 0.0;
          local_2bc[2] = 0.0;
          pfVar13 = local_2bc;
        }
        else {
          iVar9 = *(int *)(*(int *)(iVar20 + 0x244) + 4);
          iVar15 = *piVar17;
          local_304 = *(float *)(iVar15 + 0x1bc) - *(float *)(iVar9 + 0x1bc);
          local_618 = *(float *)(iVar15 + 0x1c0) - *(float *)(iVar9 + 0x1c0);
          local_56c = *(float *)(iVar15 + 0x1c4) - *(float *)(iVar9 + 0x1c4);
          local_224 = local_304;
          fVar21 = SQRT(local_56c * local_56c + local_618 * local_618 + local_304 * local_304);
          local_2fc = local_56c;
          local_300 = local_618;
          if (fVar21 != 0.0) {
            fVar21 = 1.0 / fVar21;
            local_304 = fVar21 * local_304;
            local_300 = fVar21 * local_618;
            local_2fc = fVar21 * local_56c;
          }
          pfVar13 = &local_304;
        }
        *(float *)(iVar20 + 0x248) = *pfVar13;
        *(float *)(iVar20 + 0x24c) = pfVar13[1];
        *(float *)(iVar20 + 0x250) = pfVar13[2];
        if (piVar17[0x33] < DAT_01550a3c) {
          iVar20 = piVar17[1];
          if (*(int *)(iVar20 + 0x244) == 0) {
            iVar9 = *(int *)(iVar20 + 8);
            local_200 = *(float *)(iVar9 + 0x1bc) - *(float *)(iVar20 + 0x1bc);
            local_5f8 = *(float *)(iVar9 + 0x1c0) - *(float *)(iVar20 + 0x1c0);
            local_3b8 = *(float *)(iVar9 + 0x1c4) - *(float *)(iVar20 + 0x1c4);
            fVar21 = SQRT(local_3b8 * local_3b8 + local_5f8 * local_5f8 + local_200 * local_200);
            local_698 = local_200;
            local_694 = local_5f8;
            local_690 = local_3b8;
            if (fVar21 != 0.0) {
              fVar21 = 1.0 / fVar21;
              local_698 = local_200 * fVar21;
              local_694 = local_5f8 * fVar21;
              local_690 = local_3b8 * fVar21;
            }
          }
          else {
            local_698 = *(float *)(iVar20 + 0x248);
            local_694 = *(float *)(iVar20 + 0x24c);
            local_690 = *(float *)(iVar20 + 0x250);
          }
          FUN_009e99a0(&local_6a4,&local_698);
          piVar11 = (int *)FUN_0099c310(local_164,(float *)(piVar17[1] + 0x200),&local_698);
          piVar17[0x19] = *piVar11;
          piVar17[0x1a] = piVar11[1];
          piVar17[0x1b] = piVar11[2];
          piVar11 = (int *)FUN_0099c310(local_1d0,(float *)(piVar17[1] + 0x200),&local_6a4);
        }
        else {
          iVar20 = piVar17[1];
          fVar21 = *(float *)(iVar20 + 0x200);
          fVar23 = *(float *)(iVar20 + 0x20c);
          fVar24 = *(float *)(iVar20 + 0x204);
          local_684 = -(fVar21 * fVar23);
          fVar25 = *(float *)(iVar20 + 0x208);
          local_664 = -(fVar25 * fVar23);
          local_6d4 = (uint *)-(fVar21 * fVar21);
          local_644 = fVar25 * fVar21;
          local_678 = fVar25 * fVar24;
          local_5ec = -(fVar24 * fVar23);
          local_238 = ((-(fVar25 * fVar25) + (float)local_6d4) * local_738 +
                       (local_678 - local_684) * local_734 +
                      (fVar24 * fVar21 + local_664) * local_73c) * 2.0 + local_738;
          piVar17[0x13] =
               (int)(((local_644 + local_5ec) * local_734 +
                      (fVar24 * fVar21 - local_664) * local_738 +
                     (-(fVar25 * fVar25) + -(fVar24 * fVar24)) * local_73c) * 2.0 + local_73c);
          piVar17[0x14] = (int)local_238;
          piVar17[0x15] =
               (int)(((-(fVar24 * fVar24) + (float)local_6d4) * local_734 +
                      (local_678 + local_684) * local_738 + (local_644 - local_5ec) * local_73c) *
                     2.0 + local_734);
          iVar20 = piVar17[1];
          fVar21 = *(float *)(iVar20 + 0x20c);
          fVar23 = *(float *)(iVar20 + 0x200);
          fVar24 = *(float *)(iVar20 + 0x204);
          local_630 = -(fVar23 * fVar21);
          fVar25 = *(float *)(iVar20 + 0x208);
          local_64c = -(fVar25 * fVar21);
          local_648 = -(fVar23 * fVar23);
          local_614 = (uint *)(fVar25 * fVar23);
          local_5fc = -(fVar24 * fVar21);
          piVar17[0x16] =
               (int)(((-(fVar25 * fVar25) + -(fVar24 * fVar24)) * local_6f4 +
                      ((float)local_614 + local_5fc) * local_6ec +
                     (fVar24 * fVar23 - local_64c) * local_6f0) * 2.0 + local_6f4);
          piVar17[0x17] =
               (int)(((-(fVar25 * fVar25) + local_648) * local_6f0 +
                      (fVar25 * fVar24 - local_630) * local_6ec +
                     (fVar24 * fVar23 + local_64c) * local_6f4) * 2.0 + local_6f0);
          piVar17[0x18] =
               (int)(((fVar25 * fVar24 + local_630) * local_6f0 +
                      (-(fVar24 * fVar24) + local_648) * local_6ec +
                     ((float)local_614 - local_5fc) * local_6f4) * 2.0 + local_6ec);
          iVar20 = piVar17[1];
          fVar21 = *(float *)(iVar20 + 0x208);
          fVar23 = *(float *)(iVar20 + 0x204);
          local_698 = 1.0 / (SQRT(local_73c * local_73c +
                                  local_738 * local_738 + local_734 * local_734) + 1e-08);
          local_694 = local_738 * local_698;
          local_690 = local_734 * local_698;
          local_698 = local_698 * local_73c;
          local_20c = 1.0 - (fVar23 * fVar23 + fVar21 * fVar21) * 2.0;
          fVar24 = *(float *)(iVar20 + 0x200);
          local_5f4 = *(float *)(iVar20 + 0x20c);
          fVar23 = (local_5f4 * fVar21 + fVar23 * fVar24) * 2.0;
          fVar21 = (fVar21 * fVar24 - local_5f4 * *(float *)(iVar20 + 0x204)) * 2.0;
          fVar25 = fVar21 * local_694 - fVar23 * local_690;
          fVar24 = local_690 * local_20c - fVar21 * local_698;
          fVar21 = fVar23 * local_698 - local_694 * local_20c;
          local_5f0 = fVar21 * local_698 - local_690 * fVar25;
          local_600 = local_694 * fVar25 - fVar24 * local_698;
          local_1f4 = fVar24 * local_690 - fVar21 * local_694;
          local_69c = 1.0 / (SQRT(local_1f4 * local_1f4 +
                                  local_600 * local_600 + local_5f0 * local_5f0) + 1e-08);
          local_6a4 = local_1f4 * local_69c;
          local_6a0 = local_5f0 * local_69c;
          local_69c = local_600 * local_69c;
          piVar11 = (int *)FUN_0099c310(local_1a0,(float *)(iVar20 + 0x200),&local_698);
          piVar17[0x19] = *piVar11;
          piVar17[0x1a] = piVar11[1];
          piVar17[0x1b] = piVar11[2];
          piVar11 = (int *)FUN_0099c310(local_17c,(float *)(piVar17[1] + 0x200),&local_6a4);
        }
        piVar17[0x1c] = *piVar11;
        piVar17[0x1d] = piVar11[1];
        piVar17[0x1e] = piVar11[2];
        iVar20 = *piVar17;
        if (*(int **)(iVar20 + 0x240) == (int *)0x0) {
          local_31c[0] = 0.0;
          local_31c[1] = 0.0;
          local_31c[2] = 0.0;
          pfVar13 = local_31c;
        }
        else {
          iVar9 = **(int **)(iVar20 + 0x240);
          iVar15 = piVar17[1];
          local_324 = *(float *)(iVar9 + 0x1c0) - *(float *)(iVar15 + 0x1c0);
          local_320 = *(float *)(iVar9 + 0x1c4) - *(float *)(iVar15 + 0x1c4);
          local_328 = *(float *)(iVar9 + 0x1bc) - *(float *)(iVar15 + 0x1bc);
          local_3a8 = local_324;
          local_398 = local_320;
          local_248 = local_328;
          fVar21 = SQRT(local_328 * local_328 + local_320 * local_320 + local_324 * local_324);
          if (fVar21 != 0.0) {
            fVar21 = 1.0 / fVar21;
            local_328 = local_328 * fVar21;
            local_324 = local_324 * fVar21;
            local_320 = local_320 * fVar21;
          }
          pfVar13 = &local_328;
        }
        *(float *)(iVar20 + 0x248) = *pfVar13;
        *(float *)(iVar20 + 0x24c) = pfVar13[1];
        *(float *)(iVar20 + 0x250) = pfVar13[2];
        if (piVar17[0x33] < DAT_01550a3c) {
          iVar20 = *piVar17;
          if (*(int *)(iVar20 + 0x240) == 0) {
            iVar9 = *(int *)(iVar20 + 0xc);
            local_388 = *(float *)(iVar20 + 0x1c0) - *(float *)(iVar9 + 0x1c0);
            local_380 = *(float *)(iVar20 + 0x1c4) - *(float *)(iVar9 + 0x1c4);
            local_218 = *(float *)(iVar20 + 0x1bc) - *(float *)(iVar9 + 0x1bc);
            fVar21 = SQRT(local_218 * local_218 + local_380 * local_380 + local_388 * local_388);
            local_6b8 = local_218;
            local_6b4 = local_388;
            local_6b0 = local_380;
            if (fVar21 != 0.0) {
              fVar21 = 1.0 / fVar21;
              local_6b8 = local_218 * fVar21;
              local_6b4 = local_388 * fVar21;
              local_6b0 = local_380 * fVar21;
            }
          }
          else {
            local_6b8 = *(float *)(iVar20 + 0x248);
            local_6b4 = *(float *)(iVar20 + 0x24c);
            local_6b0 = *(float *)(iVar20 + 0x250);
          }
          FUN_009e99a0(&local_6e8,&local_6b8);
          piVar11 = (int *)FUN_0099c310(local_170,(float *)(*piVar17 + 0x200),&local_6b8);
          piVar17[0xd] = *piVar11;
          piVar17[0xe] = piVar11[1];
          piVar17[0xf] = piVar11[2];
          piVar11 = (int *)FUN_0099c310(local_1dc,(float *)(*piVar17 + 0x200),&local_6e8);
        }
        else {
          piVar11 = (int *)FUN_0099c310(local_188,(float *)(*piVar17 + 0x200),&local_700);
          piVar17[7] = *piVar11;
          piVar17[8] = piVar11[1];
          piVar17[9] = piVar11[2];
          piVar11 = (int *)FUN_0099c310(local_1b8,(float *)(*piVar17 + 0x200),&local_50c);
          piVar17[10] = *piVar11;
          piVar17[0xb] = piVar11[1];
          piVar17[0xc] = piVar11[2];
          local_6b0 = 1.0 / (SQRT(local_700 * local_700 + local_6fc * local_6fc +
                                  local_6f8 * local_6f8) + 1e-08);
          local_6b8 = local_6b0 * local_700;
          local_6b4 = local_6fc * local_6b0;
          local_6b0 = local_6f8 * local_6b0;
          FUN_009e99a0(&local_6e8,&local_6b8);
          piVar11 = (int *)FUN_0099c310(local_158,(float *)(*piVar17 + 0x200),&local_6b8);
          piVar17[0xd] = *piVar11;
          piVar17[0xe] = piVar11[1];
          piVar17[0xf] = piVar11[2];
          piVar11 = (int *)FUN_0099c310(local_1e8,(float *)(*piVar17 + 0x200),&local_6e8);
        }
        piVar17[0x10] = *piVar11;
        piVar17[0x11] = piVar11[1];
        piVar17[0x12] = piVar11[2];
        if (piVar17[0x33] < DAT_01550a3c) {
          local_360 = local_35c;
          local_654 = local_61c;
          local_4e0 = local_45c;
          local_4dc = local_458;
          local_4d8 = local_454;
          local_550[2] = local_6a0 * local_690 - local_69c * local_694;
          local_550[5] = local_69c * local_698 - local_690 * local_6a4;
          local_550[4] = local_694;
          local_530 = local_694 * local_6a4 - local_6a0 * local_698;
          local_550[0] = local_6a4;
          local_550[1] = local_698;
          local_550[3] = local_6a0;
          local_550[6] = local_69c;
          local_534 = local_690;
          FUN_009a4f10(&local_568,local_550);
          local_550[2] = local_6e4 * local_6b0 - local_6e0 * local_6b4;
          local_550[5] = local_6e0 * local_6b8 - local_6e8 * local_6b0;
          local_550[4] = local_6b4;
          local_530 = local_6e8 * local_6b4 - local_6e4 * local_6b8;
          local_550[0] = local_6e8;
          local_550[1] = local_6b8;
          local_550[3] = local_6e4;
          local_550[6] = local_6e0;
          local_534 = local_6b0;
          FUN_009a4f10(&local_57c,local_550);
          if (local_57c * local_568 + local_570 * local_55c + local_574 * local_560 +
              local_578 * local_564 < 0.0) {
            local_57c = -local_57c;
            local_578 = -local_578;
            local_574 = -local_574;
            local_570 = -local_570;
          }
          piVar11 = *(int **)(piVar17[1] + 8);
          fVar21 = local_360;
          if (piVar11 != *(int **)(*piVar17 + 8)) {
            do {
              fVar23 = 1.0 - fVar21;
              local_364 = fVar23 * local_634 + fVar21 * local_624;
              local_36c = fVar23 * local_63c + fVar21 * local_62c;
              local_368 = fVar23 * local_638 + fVar21 * local_628;
              piVar11[0x95] = (int)fVar21;
              local_28c = fVar23 * local_568 + local_57c * fVar21;
              local_288 = fVar23 * local_564 + local_578 * fVar21;
              local_284 = fVar23 * local_560 + local_574 * fVar21;
              local_280 = fVar23 * local_55c + local_570 * fVar21;
              FUN_0099cae0(&local_500,&local_28c,(float *)0x0);
              local_2ec = local_4e0 - local_36c;
              local_2e8 = local_4dc - local_368;
              *(undefined1 *)((int)piVar11 + 0x235) = 1;
              local_2e4 = local_4d8 - local_364;
              piVar11[0x99] = (int)local_36c;
              piVar11[0x9a] = (int)local_368;
              piVar11[0x9b] = (int)local_364;
              piVar12 = (int *)FUN_0099c310(local_1c4,&local_500,&local_2ec);
              piVar11[0x96] = *piVar12;
              piVar11[0x97] = piVar12[1];
              piVar11[0x98] = piVar12[2];
              fVar21 = (float)piVar11[0x83];
              fVar23 = (float)piVar11[0x81];
              fVar24 = (float)piVar11[0x82];
              local_730 = ((float)piVar11[0x80] * local_4fc - fVar21 * local_4f8) -
                          local_500 * fVar23;
              piVar11[0x9c] =
                   (int)((((float)piVar11[0x80] * local_4f4 - local_500 * fVar21) +
                         fVar23 * local_4f8) - fVar24 * local_4fc);
              piVar11[0x9d] =
                   (int)(((fVar23 * local_4f4 - fVar21 * local_4fc) -
                         (float)piVar11[0x80] * local_4f8) + local_500 * fVar24);
              piVar11[0x9e] = (int)(local_730 + fVar24 * local_4f4);
              piVar11[0x9f] =
                   (int)(local_500 * (float)piVar11[0x80] + fVar24 * local_4f8 + fVar23 * local_4fc
                        + fVar21 * local_4f4);
              fVar21 = *(float *)((int)param_1 + 0x70);
              iVar20 = *piVar11;
              iVar9 = *(int *)piVar11[2];
              local_2e0 = fVar21 * *(float *)(iVar9 + 0x144) - fVar21 * *(float *)(iVar20 + 0x350);
              local_6dc = *(float *)(iVar9 + 0x11c);
              local_2d8 = *(float *)(iVar9 + 0x14c) * fVar21 - *(float *)(iVar20 + 0x358) * fVar21;
              fVar23 = *(float *)(iVar9 + 0x124);
              local_2dc = *(float *)(iVar9 + 0x148) * fVar21 - *(float *)(iVar20 + 0x354) * fVar21;
              fVar21 = *(float *)(iVar9 + 0x118);
              fVar24 = param_2[3];
              fVar25 = param_2[1];
              fVar29 = *(float *)(iVar9 + 0x120);
              local_4ac = ((fVar21 * fVar24 + fVar23 * *param_2) - param_2[2] * local_6dc) +
                          fVar25 * fVar29;
              fVar26 = *param_2;
              local_4a8 = (param_2[2] * fVar21 + fVar25 * fVar23 + local_6dc * fVar24) -
                          fVar29 * fVar26;
              local_4a4 = (param_2[2] * fVar23 - fVar25 * fVar21) + fVar29 * fVar24 +
                          local_6dc * fVar26;
              local_4a0 = ((fVar24 * fVar23 - fVar21 * fVar26) - fVar25 * local_6dc) -
                          fVar29 * param_2[2];
              FUN_0099c1a0(&local_2c8,&local_4ac,&local_2e0);
              pfVar13 = (float *)(piVar11 + 0x85);
              local_4e0 = (float)piVar11[0x6f] + local_2c8;
              local_4dc = (float)piVar11[0x70] + local_2c4;
              fVar21 = ((float)piVar11[0x88] * local_2c0 + (float)piVar11[0x87] * local_2c4 +
                       (float)piVar11[0x86] * local_2c8) / (*pfVar13 * local_71c) + local_654;
              local_4d8 = (float)piVar11[0x71] + local_2c0;
              piVar11 = (int *)piVar11[2];
              local_654 = *pfVar13 * (float)local_740 + local_654;
            } while (piVar11 != *(int **)(*piVar17 + 8));
          }
        }
        else {
          if ((DAT_0166bff8 != 0) && (param_1 == DAT_0166c948)) {
            pcVar38 = "points = {\n";
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,pcVar38);
          }
          piVar11 = *(int **)(piVar17[1] + 8);
          if (piVar11 != *(int **)(*piVar17 + 8)) {
            do {
              local_428 = (float)piVar11[0x95];
              fVar23 = local_428 * local_428;
              fVar21 = fVar23 * local_428;
              fVar29 = fVar21 * local_428;
              local_724 = fVar29 * local_428;
              local_67c = fVar29 * 15.0;
              local_384 = (fVar21 * 10.0 - local_67c) + local_724 * 6.0;
              fVar24 = ((1.0 - fVar21 * 10.0) + local_67c) - local_724 * 6.0;
              local_42c = ((local_428 - fVar21 * 6.0) + fVar29 * 8.0) - local_724 * 3.0;
              local_444 = (fVar29 * 7.0 - fVar21 * 4.0) - local_724 * 3.0;
              local_3e4 = (((fVar23 - fVar21 * 3.0) + fVar29 * 3.0) - local_724) * 0.5;
              local_680 = ((fVar21 - fVar29 * 2.0) + local_724) * 0.5;
              local_37c = local_680 * local_50c;
              local_378 = local_680 * local_508;
              local_374 = local_680 * local_504;
              local_3ec = local_3e4 * local_6f4;
              local_3e8 = local_3e4 * local_6f0;
              local_3e4 = local_3e4 * local_6ec;
              local_3a4 = local_444 * local_700;
              local_3a0 = local_444 * local_6fc;
              local_39c = local_444 * local_6f8;
              local_404 = local_42c * local_73c;
              local_400 = local_42c * local_738;
              local_3fc = local_42c * local_734;
              local_2a0 = local_384 * local_628;
              local_29c = local_384 * local_624;
              local_60c = fVar24 * local_63c + local_384 * local_62c + local_404 + local_3a4 +
                          local_3ec + local_37c;
              local_608 = fVar24 * local_638 + local_2a0 + local_400 + local_3a0 + local_3e8 +
                          local_378;
              local_604 = fVar24 * local_634 + local_29c + local_3fc + local_39c + local_3e4 +
                          local_374;
              local_430 = (fVar23 * 30.0 - fVar21 * 60.0) + fVar29 * 30.0;
              fVar24 = (fVar21 * 60.0 - fVar23 * 30.0) - fVar29 * 30.0;
              fVar26 = ((1.0 - fVar23 * 18.0) + fVar21 * 32.0) - local_67c;
              fVar28 = (fVar21 * 28.0 - fVar23 * 12.0) - local_67c;
              fVar25 = (((local_428 * 2.0 - fVar23 * 9.0) + fVar21 * 12.0) - fVar29 * 5.0) * 0.5;
              fVar21 = ((fVar23 * 3.0 - fVar21 * 8.0) + fVar29 * 5.0) * 0.5;
              local_2d0 = fVar21 * local_508;
              local_2cc = fVar21 * local_504;
              local_294 = fVar25 * local_6f0;
              local_290 = fVar25 * local_6ec;
              local_2ac = fVar28 * local_6fc;
              local_2a8 = fVar28 * local_6f8;
              local_2f4 = fVar26 * local_738;
              local_330 = local_430 * local_628;
              local_2f0 = fVar26 * local_734;
              local_32c = local_430 * local_624;
              local_3e0 = fVar24 * local_638 + local_330 + local_2f4 + local_2ac + local_294 +
                          local_2d0;
              local_3d0 = fVar24 * local_634 + local_32c + local_2f0 + local_2a8 + local_290 +
                          local_2cc;
              local_230 = fVar24 * local_63c + local_430 * local_62c + fVar26 * local_73c +
                          fVar28 * local_700 + fVar25 * local_6f4 + fVar21 * local_50c;
              local_6bc = 1.0 / (SQRT(local_3d0 * local_3d0 +
                                      local_3e0 * local_3e0 + local_230 * local_230) + 1e-08);
              local_6c4 = local_230 * local_6bc;
              local_6c0 = local_3e0 * local_6bc;
              local_6bc = local_3d0 * local_6bc;
              FUN_009edb70(local_550,&local_698,&local_6c4,(float *)0x0,(float *)0x0);
              local_690 = local_6bc;
              local_5c0[0] = local_6a4 * local_550[0] + local_550[2] * local_69c +
                             local_550[1] * local_6a0;
              local_5c0[3] = local_550[3] * local_6a4 + local_550[5] * local_69c +
                             local_550[4] * local_6a0;
              local_69c = local_550[6] * local_6a4 + local_530 * local_69c + local_534 * local_6a0;
              local_5c0[2] = local_5c0[3] * local_6bc - local_69c * local_6c0;
              local_694 = local_6c0;
              local_5c0[5] = local_69c * local_6c4 - local_6bc * local_5c0[0];
              local_5c0[4] = local_6c0;
              local_5c0[8] = local_6c0 * local_5c0[0] - local_5c0[3] * local_6c4;
              local_698 = local_6c4;
              local_5c0[1] = local_6c4;
              local_5c0[7] = local_6bc;
              local_6a4 = local_5c0[0];
              local_6a0 = local_5c0[3];
              local_5c0[6] = local_69c;
              local_3cc = local_5c0[2];
              local_3c8 = local_5c0[5];
              local_3c4 = local_5c0[8];
              local_394 = local_5c0[0];
              local_390 = local_5c0[3];
              local_38c = local_69c;
              FUN_009a4f10(&local_4c8,local_5c0);
              iVar20 = *piVar11;
              local_3d4 = *(float *)((int)param_1 + 0x70);
              local_420 = *(float *)(iVar20 + 0x144) * local_3d4;
              local_41c = *(float *)(iVar20 + 0x148) * local_3d4;
              local_418 = *(float *)(iVar20 + 0x14c) * local_3d4;
              local_3dc = *(float *)(iVar20 + 0x10c) * local_3d4;
              local_3d8 = *(float *)(iVar20 + 0x110) * local_3d4;
              local_3d4 = *(float *)(iVar20 + 0x114) * local_3d4;
              pfVar13 = (float *)FUN_0099c1a0(local_1ac,(float *)(iVar20 + 0x118),&local_420);
              local_40c = (pfVar13[1] + local_3d8) - local_4b4;
              local_410 = (local_3dc + *pfVar13) - local_4b8;
              local_408 = (pfVar13[2] + local_3d4) - local_4b0;
              pfVar13 = (float *)FUN_0099c1a0(local_194,param_2,&local_410);
              local_450 = (float)local_6a8[0x6f] + *pfVar13;
              local_44c = pfVar13[1] + (float)local_6a8[0x70];
              local_448 = pfVar13[2] + (float)local_6a8[0x71];
              *(undefined1 *)((int)piVar11 + 0x235) = 1;
              piVar11[0x99] = (int)local_60c;
              piVar11[0x9a] = (int)local_608;
              fVar21 = local_450 - local_60c;
              fVar23 = local_44c - local_608;
              fVar24 = local_448 - local_604;
              piVar11[0x9b] = (int)local_604;
              piVar11[0x96] = (int)(fVar21 * local_394 + fVar24 * local_38c + fVar23 * local_390);
              piVar11[0x97] = (int)(fVar21 * local_6c4 + fVar24 * local_6bc + fVar23 * local_6c0);
              piVar11[0x98] = (int)(fVar21 * local_3cc + fVar24 * local_3c4 + fVar23 * local_3c8);
              fVar21 = (float)piVar11[0x83];
              fVar23 = (float)piVar11[0x80];
              piVar11[0x9c] =
                   (int)(((local_4bc * fVar23 - fVar21 * local_4c8) +
                         local_4c0 * (float)piVar11[0x81]) - local_4c4 * (float)piVar11[0x82]);
              piVar11[0x9d] =
                   (int)(((local_4bc * (float)piVar11[0x81] - local_4c4 * fVar21) -
                         local_4c0 * fVar23) + (float)piVar11[0x82] * local_4c8);
              piVar11[0x9e] =
                   (int)(((local_4c4 * fVar23 - local_4c0 * fVar21) -
                         (float)piVar11[0x81] * local_4c8) + local_4bc * (float)piVar11[0x82]);
              piVar11[0x9f] =
                   (int)(local_4c0 * (float)piVar11[0x82] + local_4c4 * (float)piVar11[0x81] +
                         local_4bc * (float)piVar11[0x83] + fVar23 * local_4c8);
              if ((DAT_0166bff8 != 0) && (param_1 == DAT_0166c948)) {
                puVar14 = &DAT_01436588;
                if (piVar11[2] == *(int *)(*piVar17 + 8)) {
                  puVar14 = &_Source_013ec47c;
                }
                dVar37 = (double)local_448;
                dVar35 = (double)local_44c;
                dVar34 = (double)local_450;
                dVar33 = (double)local_604;
                dVar32 = (double)local_608;
                dVar31 = (double)local_60c;
                dVar30 = (double)local_428;
                pcVar38 = "{%f, {%f,%f,%f}, {%f,%f,%f}}%s\n";
                pFVar10 = __iob_func();
                fprintf(pFVar10 + 2,pcVar38,dVar30,dVar31,dVar32,dVar33,SUB84(dVar34,0),
                        (int)((ulonglong)dVar34 >> 0x20),SUB84(dVar35,0),
                        (int)((ulonglong)dVar35 >> 0x20),SUB84(dVar37,0),
                        (int)((ulonglong)dVar37 >> 0x20),puVar14);
              }
              piVar11 = (int *)piVar11[2];
            } while (piVar11 != *(int **)(*piVar17 + 8));
          }
          if ((DAT_0166bff8 != 0) && (param_1 == DAT_0166c948)) {
            ppcVar36 = &_Format_0144864c;
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,(char *)ppcVar36);
            dVar37 = (double)local_634;
            dVar35 = (double)local_638;
            dVar34 = (double)local_63c;
            pcVar38 = "p0 = {%f,%f,%f};\n";
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,pcVar38,SUB84(dVar34,0),(int)((ulonglong)dVar34 >> 0x20),
                    SUB84(dVar35,0),(int)((ulonglong)dVar35 >> 0x20),SUB84(dVar37,0),
                    (int)((ulonglong)dVar37 >> 0x20));
            dVar37 = (double)local_624;
            dVar35 = (double)local_628;
            dVar34 = (double)local_62c;
            pcVar38 = "p1 = {%f,%f,%f};\n";
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,pcVar38,SUB84(dVar34,0),(int)((ulonglong)dVar34 >> 0x20),
                    SUB84(dVar35,0),(int)((ulonglong)dVar35 >> 0x20),SUB84(dVar37,0),
                    (int)((ulonglong)dVar37 >> 0x20));
            iVar20 = piVar17[1];
            iVar9 = *(int *)(iVar20 + 8);
            local_424 = *(float *)(iVar9 + 0x1c0) - *(float *)(iVar20 + 0x1c0);
            local_414 = *(float *)(iVar9 + 0x1c4) - *(float *)(iVar20 + 0x1c4);
            local_260 = *(float *)(iVar9 + 0x1bc) - *(float *)(iVar20 + 0x1bc);
            iVar20 = *piVar17;
            iVar9 = *(int *)(iVar20 + 0xc);
            fVar21 = 1.0 / (SQRT(local_260 * local_260 +
                                 local_414 * local_414 + local_424 * local_424) + 1e-08);
            local_254 = *(float *)(iVar20 + 0x1bc) - *(float *)(iVar9 + 0x1bc);
            local_438 = local_414 * fVar21 * local_71c;
            local_43c = local_424 * fVar21 * local_71c;
            local_370 = *(float *)(iVar20 + 0x1c4) - *(float *)(iVar9 + 0x1c4);
            local_3c0 = *(float *)(iVar20 + 0x1c0) - *(float *)(iVar9 + 0x1c0);
            local_440 = fVar21 * local_260 * local_71c;
            fVar21 = 1.0 / (SQRT(local_254 * local_254 +
                                 local_370 * local_370 + local_3c0 * local_3c0) + 1e-08);
            dVar37 = (double)local_438;
            dVar35 = (double)local_43c;
            dVar34 = (double)local_440;
            local_5d8 = fVar21 * local_254 * local_71c;
            local_5d4 = local_3c0 * fVar21 * local_71c;
            local_5d0 = local_370 * fVar21 * local_71c;
            pcVar38 = "n0 = {%f,%f,%f};\n";
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,pcVar38,SUB84(dVar34,0),(int)((ulonglong)dVar34 >> 0x20),
                    SUB84(dVar35,0),(int)((ulonglong)dVar35 >> 0x20),SUB84(dVar37,0),
                    (int)((ulonglong)dVar37 >> 0x20));
            dVar37 = (double)local_5d0;
            dVar35 = (double)local_5d4;
            dVar34 = (double)local_5d8;
            pcVar38 = "n1 = {%f,%f,%f};\n";
            pFVar10 = __iob_func();
            fprintf(pFVar10 + 2,pcVar38,SUB84(dVar34,0),(int)((ulonglong)dVar34 >> 0x20),
                    SUB84(dVar35,0),(int)((ulonglong)dVar35 >> 0x20),SUB84(dVar37,0),
                    (int)((ulonglong)dVar37 >> 0x20));
          }
          local_434 = local_6e8 * local_69c - local_6e0 * local_6a4;
          fVar19 = (float10)local_6e0 * (float10)local_6a0 - (float10)local_6e4 * (float10)local_69c
          ;
          local_3bc = local_6e4 * local_6a4 - local_6e8 * local_6a0;
          local_3f4 = local_434;
          local_3f0 = local_3bc;
          if ((float10)1e-06 <
              fVar19 * fVar19 +
              (float10)local_3bc * (float10)local_3bc + (float10)local_434 * (float10)local_434) {
            local_358[1] = 0.0;
            local_358[2] = 0.0;
            local_358[3] = 0.0;
            local_358[5] = 0.0;
            local_358[6] = 0.0;
            local_358[7] = 0.0;
            local_358[8] = 1.0;
            local_358[4] = 1.0;
            local_358[0] = 1.0;
            fVar19 = (float10)fpatan((float10)local_434 * (float10)local_6b4 +
                                     (float10)local_3bc * (float10)local_6b0 +
                                     fVar19 * (float10)local_6b8,
                                     (float10)local_6e4 * (float10)local_6a0 +
                                     (float10)local_6e8 * (float10)local_6a4 +
                                     (float10)local_6e0 * (float10)local_69c);
            FUN_009e5f50(local_358,(float)(fVar19 / (float10)piVar17[0x33]));
            iVar20 = 0;
            do {
              iVar9 = iVar20 + 4;
              *(undefined4 *)((int)local_5c0 + iVar20) = *(undefined4 *)((int)local_358 + iVar20);
              *(undefined4 *)((int)local_5c0 + iVar20 + 0xc) =
                   *(undefined4 *)((int)local_358 + iVar20 + 0xc);
              *(undefined4 *)((int)local_5c0 + iVar20 + 0x18) =
                   *(undefined4 *)((int)local_358 + iVar20 + 0x18);
              iVar20 = iVar9;
            } while (iVar9 < 0xc);
            FUN_009a4f10(&local_5e8,local_358);
            iVar20 = *(int *)(piVar17[1] + 8);
            local_4f0 = local_5e8;
            local_4ec = local_5e4;
            local_4e8 = local_5e0;
            local_4e4 = local_5dc;
            if (iVar20 != *(int *)(*piVar17 + 8)) {
              do {
                pfVar13 = (float *)FUN_0099c310(&local_674,&local_4f0,(float *)(iVar20 + 600));
                *(float *)(iVar20 + 600) = *pfVar13;
                *(float *)(iVar20 + 0x25c) = pfVar13[1];
                *(float *)(iVar20 + 0x260) = pfVar13[2];
                fVar21 = *(float *)(iVar20 + 0x270);
                local_278 = ((local_4e4 * *(float *)(iVar20 + 0x274) -
                             local_4ec * *(float *)(iVar20 + 0x27c)) - local_4e8 * fVar21) +
                            *(float *)(iVar20 + 0x278) * local_4f0;
                local_274 = ((local_4ec * fVar21 - local_4e8 * *(float *)(iVar20 + 0x27c)) -
                            *(float *)(iVar20 + 0x274) * local_4f0) +
                            local_4e4 * *(float *)(iVar20 + 0x278);
                fVar23 = *(float *)(iVar20 + 0x278);
                fVar24 = *(float *)(iVar20 + 0x274);
                *(float *)(iVar20 + 0x270) =
                     ((local_4e4 * fVar21 - *(float *)(iVar20 + 0x27c) * local_4f0) +
                     local_4e8 * *(float *)(iVar20 + 0x274)) -
                     local_4ec * *(float *)(iVar20 + 0x278);
                *(float *)(iVar20 + 0x274) = local_278;
                *(float *)(iVar20 + 0x278) = local_274;
                *(float *)(iVar20 + 0x27c) =
                     fVar21 * local_4f0 + local_4e8 * fVar23 + local_4ec * fVar24 +
                     local_4e4 * *(float *)(iVar20 + 0x27c);
                iVar20 = *(int *)(iVar20 + 8);
                fVar21 = ((local_5dc * local_4f0 + local_4e4 * local_5e8) - local_4e8 * local_5e4) +
                         local_5e0 * local_4ec;
                fVar24 = (local_4e8 * local_5e8 + local_5dc * local_4ec + local_4e4 * local_5e4) -
                         local_5e0 * local_4f0;
                fVar23 = local_4e8 * local_5e0;
                local_730 = (local_5dc * local_4e8 - local_4ec * local_5e8) + local_5e4 * local_4f0;
                local_4e8 = local_730 + local_4e4 * local_5e0;
                local_4e4 = ((local_4e4 * local_5dc - local_4f0 * local_5e8) - local_4ec * local_5e4
                            ) - fVar23;
                local_4f0 = fVar21;
                local_4ec = fVar24;
              } while (iVar20 != *(int *)(*piVar17 + 8));
            }
          }
        }
      }
      local_6ac = (float)((int)local_6ac + 0x10c);
      local_650 = (float)((int)local_650 + -1);
    } while (local_650 != 0.0);
  }
  return;
#endif

// FUN_009f9b40 @ 0x009f9b40 (SporeApp(V2).c:955973) [code_label, frame]
void FUN_009f9b40(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_009f9c11();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar1 = (*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700;
  local_10[2] = 0.0;
  local_10[1] = 0.0;
  local_10[0] = 0.0;
  *(undefined4 *)((int)param_1 + 0x1b4) = 0x3f800000;
  local_10[3] = 1.0;
  *(undefined4 *)((int)param_1 + 0x1b0) = DAT_01550a28;
  if (DAT_015509fc != 0) {
    piVar3 = (int *)((int)param_1 + 0x1b8);
    piVar4 = (int *)((int)param_1 + 0x1f8);
    for (uVar2 = iVar1 * 2 + 7U >> 3; 3 < uVar2; uVar2 = uVar2 - 4) {
      if (*piVar4 != *piVar3) goto LAB_009f9c11;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    if (((uVar2 == 0) ||
        (((char)*piVar3 == (char)*piVar4 &&
         ((uVar2 < 2 ||
          ((*(char *)((int)piVar3 + 1) == *(char *)((int)piVar4 + 1) &&
           ((uVar2 < 3 || (*(char *)((int)piVar3 + 2) == *(char *)((int)piVar4 + 2))))))))))) &&
       (*(char *)((int)param_1 + 0x10) != '\0')) {
      FUN_009eab60(ghidra_p2f((void *)(param_1)),local_10);
      goto LAB_009f9c3a;
    }
  }
LAB_009f9c11: ;
  IKCreatureToGoals(ghidra_p2f((void *)(param_1)),local_10);
  memcpy((void *)((int)param_1 + 0x1f8),(void *)((int)param_1 + 0x1b8),iVar1 * 2 + 7U >> 3);
LAB_009f9c3a: ;
  FUN_009f3390(ghidra_p2f((void *)(param_1)),local_10 + 2);
  FUN_009f3af0(param_1,(int)(local_10 + 2));
  *(int *)((int)param_1 + 0x1ac) = *(int *)((int)param_1 + 0x1ac) + 1;
  return;
}
#undef local_10

// FUN_009f9c60 @ 0x009f9c60 (SporeApp(V2).c:956021)
#undef _DAT_01551638
#define _DAT_01551638 (*(undefined4 *)GIMG(0x1551638))
float10 FUN_009f9c60(double param_1_)
{
  float param_1 = (float)param_1_;
  char *pcVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 1.0 / SQRT((*(float *)((int)param_1 + 0x140) * *(float *)((int)param_1 + 0x138) * 4.0) /
                     _DAT_01551638);
  fVar3 = DAT_0166c990;
  if (DAT_0166c990 < fVar2) {
    fVar3 = fVar2;
  }
  if (DAT_0155163c < fVar3) {
    fVar3 = DAT_0155163c;
  }
  pcVar1 = (char *)((int)param_1 + 0x371);
  param_1 = fVar3;
  if (*pcVar1 != '\0') {
    param_1 = DAT_01550b08 * fVar3;
  }
  return (float10)param_1;
}
#undef _DAT_01551638

// FUN_009f9ce0 @ 0x009f9ce0 (SporeApp(V2).c:956047)
undefined4 FUN_009f9ce0(int param_1)
{
  void *this;
  uint uVar1;
  
  if ((DAT_0166c01c != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x657965), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b0c != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x74756f6d), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b10 != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x65677263), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_01550b14 != 0) &&
     (uVar1 = FUN_009b30e0((void *)(param_1 + 0x150),0x676e6977), (char)uVar1 != '\0')) {
    return 0;
  }
  this = (void *)(param_1 + 0x150);
  uVar1 = FUN_009b30e0(this,0x6c637077);
  if (((char)uVar1 != '\0') || (uVar1 = FUN_009b30e0(this,0x6c63746d), (char)uVar1 != '\0')) {
    return 0;
  }
  if ((DAT_0166c020 != 0) &&
     ((uVar1 = FUN_009b3110((int)this), uVar1 == 0 && (*(int *)(param_1 + 0x208) == 0)))) {
    return 0;
  }
  return 1;
}

// FUN_009f9dc0 @ 0x009f9dc0 (SporeApp(V2).c:956083)
void FUN_009f9dc0(undefined4 param_1, int param_2)
{
  *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_2 + 400);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_2 + 0x194);
  *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_2 + 0x198);
  *(undefined4 *)(param_2 + 0x17c) = *(undefined4 *)(param_2 + 0x19c);
  *(undefined4 *)(param_2 + 0x180) = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(param_2 + 0x184) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_2 + 0x188) = *(undefined4 *)(param_2 + 0x1a8);
  return;
}

// FUN_009f9e20 @ 0x009f9e20 (SporeApp(V2).c:956098) [frame]
void FUN_009f9e20(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar9 = *param_2;
  iVar10 = param_2[2];
  fVar1 = *(float *)(iVar10 + 0x19c);
  fVar2 = *(float *)(iVar9 + 0x128);
  fVar3 = *(float *)(iVar9 + 0x134);
  fVar4 = *(float *)(iVar10 + 0x1a8);
  fVar5 = *(float *)(iVar9 + 0x130);
  fVar6 = *(float *)(iVar10 + 0x1a0);
  fVar12 = ((fVar2 * fVar4 + fVar1 * fVar3) - *(float *)(iVar9 + 300) * *(float *)(iVar10 + 0x1a4))
           + fVar5 * fVar6;
  fVar13 = (*(float *)(iVar10 + 0x1a4) * fVar2 + *(float *)(iVar9 + 300) * fVar4 + fVar6 * fVar3) -
           fVar5 * fVar1;
  fVar14 = (*(float *)(iVar10 + 0x1a4) * fVar3 - fVar6 * fVar2) + fVar5 * fVar4 +
           *(float *)(iVar9 + 300) * fVar1;
  fVar3 = (float)param_2[0x54];
  fVar7 = (float)param_2[0x53];
  fVar8 = (float)param_2[0x52];
  local_4 = ((fVar4 * *(float *)(iVar9 + 0x134) - fVar2 * fVar1) - fVar6 * *(float *)(iVar9 + 300))
            - fVar5 * *(float *)(iVar10 + 0x1a4);
  fVar1 = (float)param_2[0x55];
  param_2[0x67] = (int)(((fVar8 * local_4 + fVar1 * fVar12) - fVar7 * fVar14) + fVar3 * fVar13);
  param_2[0x68] = (int)((fVar7 * local_4 + fVar8 * fVar14 + fVar1 * fVar13) - fVar3 * fVar12);
  param_2[0x6a] = (int)(((fVar1 * local_4 - fVar8 * fVar12) - fVar7 * fVar13) - fVar3 * fVar14);
  param_2[0x69] = (int)((fVar1 * fVar14 - fVar8 * fVar13) + fVar3 * local_4 + fVar7 * fVar12);
  iVar9 = *param_2;
  local_18 = *(float *)(param_1 + 0x70);
  local_20 = *(float *)(iVar9 + 0x350) * local_18;
  local_1c = *(float *)(iVar9 + 0x354) * local_18;
  local_18 = *(float *)(iVar9 + 0x358) * local_18;
  pfVar11 = (float *)FUN_0099c1a0(local_10,(float *)(iVar10 + 0x19c),&local_20);
  fVar1 = *(float *)(iVar10 + 400);
  fVar2 = *pfVar11;
  fVar3 = *(float *)(iVar10 + 0x198);
  fVar4 = pfVar11[2];
  param_2[0x6d] = (int)(*(float *)(iVar10 + 0x194) + pfVar11[1]);
  param_2[0x6c] = (int)(fVar1 + fVar2);
  param_2[0x6e] = (int)(fVar3 + fVar4);
  iVar9 = *param_2;
  local_18 = *(float *)(param_1 + 0x70);
  local_20 = *(float *)(iVar9 + 0x344) * local_18;
  local_1c = *(float *)(iVar9 + 0x348) * local_18;
  local_18 = *(float *)(iVar9 + 0x34c) * local_18;
  pfVar11 = (float *)FUN_0099c1a0(local_10,(float *)(param_2 + 0x67),&local_20);
  fVar1 = pfVar11[1];
  fVar2 = pfVar11[2];
  param_2[100] = (int)((float)param_2[0x6c] - *pfVar11);
  param_2[0x65] = (int)((float)param_2[0x6d] - fVar1);
  param_2[0x66] = (int)((float)param_2[0x6e] - fVar2);
  *(undefined1 *)(param_2 + 0xe) = 1;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_4

// FUN_009fa170 @ 0x009fa170 (SporeApp(V2).c:956175)
void FUN_009fa170(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = DAT_01550b00;
  if (ABS(*(float *)(param_1 + 0x154)) - DAT_01550b00 < 1e-06) {
    fVar5 = *(float *)(param_1 + 0x148);
    fVar1 = *(float *)(param_1 + 0x150);
    fVar2 = *(float *)(param_1 + 0x14c);
    fVar3 = SQRT((1.0 - DAT_01550b00 * DAT_01550b00) /
                 (fVar2 * fVar2 + fVar1 * fVar1 + fVar5 * fVar5));
    *(float *)(param_1 + 0x148) = fVar5 * fVar3;
    *(float *)(param_1 + 0x14c) = fVar2 * fVar3;
    *(float *)(param_1 + 0x150) = fVar1 * fVar3;
    *(float *)(param_1 + 0x154) = fVar4;
    fVar4 = *(float *)(param_1 + 0x15c) * fVar2 + *(float *)(param_1 + 0x160) * fVar1 +
            *(float *)(param_1 + 0x158) * fVar5;
    if ((0.0 < fVar4) &&
       (fVar5 = *(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) +
                *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x15c) +
                *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x160), 1e-06 < fVar5)) {
      fVar4 = 1.0 - (fVar4 / SQRT(*(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) +
                                  *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x15c) +
                                  *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x160))) /
                    SQRT(fVar5);
      *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0x158) * fVar4;
      *(float *)(param_1 + 0x15c) = fVar4 * *(float *)(param_1 + 0x15c);
      *(float *)(param_1 + 0x160) = fVar4 * *(float *)(param_1 + 0x160);
      return;
    }
  }
  return;
}

// FUN_009fa310 @ 0x009fa310 (SporeApp(V2).c:956216) [frame]
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(undefined4 *)GIMG(0x1551678))
#define DAT_0155167c (*(undefined4 *)GIMG(0x155167c))
#define DAT_01551680 (*(undefined4 *)GIMG(0x1551680))
#define DAT_01551684 (*(undefined4 *)GIMG(0x1551684))
void FUN_009fa310(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = *param_2;
  if (*(char *)(iVar5 + 0x370) == '\0') {
    param_2[0x52] = DAT_01551678;
    param_2[0x53] = DAT_0155167c;
    param_2[0x54] = DAT_01551680;
    param_2[0x55] = DAT_01551684;
  }
  else {
    local_10 = *(float *)(param_1 + 0x70);
    local_c = *(float *)(iVar5 + 0x35c) * local_10;
    local_8 = *(float *)(iVar5 + 0x360) * local_10;
    local_4 = *(float *)(iVar5 + 0x364) * local_10;
    local_18 = *(float *)(iVar5 + 0x350) * local_10;
    iVar6 = param_2[2];
    local_14 = *(float *)(iVar5 + 0x354) * local_10;
    local_10 = *(float *)(iVar5 + 0x358) * local_10;
    pfVar7 = (float *)FUN_0099c1a0(&local_28,(float *)(iVar6 + 0x19c),&local_18);
    local_18 = *(float *)(iVar6 + 400) + *pfVar7;
    local_14 = *(float *)(iVar6 + 0x194) + pfVar7[1];
    local_10 = *(float *)(iVar6 + 0x198) + pfVar7[2];
    pfVar7 = (float *)FUN_0099c1a0(&local_28,(float *)(param_2 + 0x67),&local_c);
    fVar11 = *(float *)(iVar5 + 0x128);
    fVar1 = *(float *)(iVar6 + 0x19c);
    fVar10 = *(float *)(iVar5 + 0x134);
    fVar2 = *(float *)(iVar6 + 0x1a0);
    local_28 = local_18 - ((float)param_2[0x6c] - *pfVar7);
    local_24 = local_14 - ((float)param_2[0x6d] - pfVar7[1]);
    local_20 = local_10 - ((float)param_2[0x6e] - pfVar7[2]);
    fVar3 = *(float *)(iVar5 + 0x130);
    fVar4 = *(float *)(iVar6 + 0x1a8);
    fVar8 = ((fVar11 * fVar4 + fVar1 * fVar10) - *(float *)(iVar5 + 300) * *(float *)(iVar6 + 0x1a4)
            ) + fVar3 * fVar2;
    fVar9 = (*(float *)(iVar6 + 0x1a4) * fVar11 + *(float *)(iVar5 + 300) * fVar4 + fVar2 * fVar10)
            - fVar3 * fVar1;
    fVar10 = (*(float *)(iVar6 + 0x1a4) * fVar10 - fVar2 * fVar11) + fVar3 * fVar4 +
             *(float *)(iVar5 + 300) * fVar1;
    fVar11 = ((fVar4 * *(float *)(iVar5 + 0x134) - fVar11 * fVar1) - fVar2 * *(float *)(iVar5 + 300)
             ) - fVar3 * *(float *)(iVar6 + 0x1a4);
    local_18 = ((fVar10 * fVar8 + -(fVar11 * fVar9)) * local_20 +
                (fVar9 * fVar8 - -(fVar11 * fVar10)) * local_24 +
               (-(fVar10 * fVar10) + -(fVar9 * fVar9)) * local_28) * 2.0 + local_28;
    local_14 = ((fVar10 * fVar9 - -(fVar11 * fVar8)) * local_20 +
                (-(fVar10 * fVar10) + -(fVar8 * fVar8)) * local_24 +
               (fVar9 * fVar8 + -(fVar11 * fVar10)) * local_28) * 2.0 + local_24;
    local_10 = ((-(fVar9 * fVar9) + -(fVar8 * fVar8)) * local_20 +
                (fVar10 * fVar9 + -(fVar11 * fVar8)) * local_24 +
               (fVar10 * fVar8 - -(fVar11 * fVar9)) * local_28) * 2.0 + local_20;
    pfVar7 = FUN_009ac7a0(&local_28,&local_c,&local_18,(float *)0x0);
    param_2[0x52] = (int)*pfVar7;
    param_2[0x53] = (int)pfVar7[1];
    param_2[0x54] = (int)pfVar7[2];
    param_2[0x55] = (int)pfVar7[3];
    if (DAT_01550afc != 0) {
      FUN_009fa170((int)param_2);
    }
  }
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  param_2[0x58] = 0;
  param_2[0x59] = 0;
  param_2[0x5a] = 0;
  param_2[0x5b] = 0;
  FUN_009f9e20(param_1,param_2);
  FUN_009f9dc0(param_1,(int)param_2);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(int *)GIMG(0x1551678))
#define DAT_0155167c (*(int *)GIMG(0x155167c))
#define DAT_01551680 (*(int *)GIMG(0x1551680))
#define DAT_01551684 (*(int *)GIMG(0x1551684))

// FUN_009fa770 @ 0x009fa770 (SporeApp(V2).c:956309)
void FUN_009fa770(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  FUN_009fa310(param_1,param_2);
  iVar1 = *(int *)(*param_2 + 0x20c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(*param_2 + 0x204) * 700;
    do {
      FUN_009fa310(param_1,(int *)(*(int *)(param_1 + 0x2e4) + iVar2));
      iVar2 = iVar2 + 700;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_009fa7d0 @ 0x009fa7d0 (SporeApp(V2).c:956330)
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(undefined4 *)GIMG(0x1551678))
#define DAT_0155167c (*(undefined4 *)GIMG(0x155167c))
#define DAT_01551680 (*(undefined4 *)GIMG(0x1551680))
#define DAT_01551684 (*(undefined4 *)GIMG(0x1551684))
void FUN_009fa7d0(int param_1, int *param_2)
{
  param_2[0x52] = DAT_01551678;
  param_2[0x53] = DAT_0155167c;
  param_2[0x54] = DAT_01551680;
  param_2[0x55] = DAT_01551684;
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  param_2[0x58] = 0;
  param_2[0x59] = 0;
  param_2[0x5a] = 0;
  param_2[0x5b] = 0;
  FUN_009f9e20(param_1,param_2);
  FUN_009f9dc0(param_1,(int)param_2);
  return;
}
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(int *)GIMG(0x1551678))
#define DAT_0155167c (*(int *)GIMG(0x155167c))
#define DAT_01551680 (*(int *)GIMG(0x1551680))
#define DAT_01551684 (*(int *)GIMG(0x1551684))

// FUN_009fa870 @ 0x009fa870 (SporeApp(V2).c:956350)
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(undefined4 *)GIMG(0x1551678))
#define DAT_0155167c (*(undefined4 *)GIMG(0x155167c))
#define DAT_01551680 (*(undefined4 *)GIMG(0x1551680))
#define DAT_01551684 (*(undefined4 *)GIMG(0x1551684))
void FUN_009fa870(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_009fa7d0(param_1,param_2);
  iVar1 = *(int *)(*param_2 + 0x20c);
  if (iVar1 != 0) {
    iVar3 = *(int *)(*param_2 + 0x204) * 700;
    do {
      piVar2 = (int *)(*(int *)(param_1 + 0x2e4) + iVar3);
      piVar2[0x52] = DAT_01551678;
      piVar2[0x53] = DAT_0155167c;
      piVar2[0x54] = DAT_01551680;
      piVar2[0x55] = DAT_01551684;
      piVar2[0x56] = 0;
      piVar2[0x57] = 0;
      piVar2[0x58] = 0;
      piVar2[0x59] = 0;
      piVar2[0x5a] = 0;
      piVar2[0x5b] = 0;
      FUN_009f9e20(param_1,piVar2);
      piVar2[0x5c] = piVar2[100];
      iVar3 = iVar3 + 700;
      iVar1 = iVar1 + -1;
      piVar2[0x5d] = piVar2[0x65];
      piVar2[0x5e] = piVar2[0x66];
      piVar2[0x5f] = piVar2[0x67];
      piVar2[0x60] = piVar2[0x68];
      piVar2[0x61] = piVar2[0x69];
      piVar2[0x62] = piVar2[0x6a];
    } while (iVar1 != 0);
  }
  return;
}
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#define DAT_01551678 (*(int *)GIMG(0x1551678))
#define DAT_0155167c (*(int *)GIMG(0x155167c))
#define DAT_01551680 (*(int *)GIMG(0x1551680))
#define DAT_01551684 (*(int *)GIMG(0x1551684))

// FUN_009fa9a0 @ 0x009fa9a0 (SporeApp(V2).c:956390) [ci_lift, unknown_ret]
undefined4 FUN_009fa9a0_ghidra(float *param_1, int param_2, int param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = *(int *)(param_3 + 8);
  fVar1 = *(float *)(iVar2 + 0x17c);
  fVar5 = *(float *)(iVar2 + 0x184);
  fVar9 = *(float *)(param_2 + 0xd4);
  fVar11 = *(float *)(param_2 + 0xd0);
  fVar7 = -((fVar5 * *(float *)(iVar2 + 0x180) + *(float *)(iVar2 + 0x188) * fVar1) * 2.0);
  fVar6 = -(1.0 - (fVar5 * fVar5 + fVar1 * fVar1) * 2.0);
  fVar3 = -((*(float *)(iVar2 + 0x180) * fVar1 - fVar5 * *(float *)(iVar2 + 0x188)) * 2.0);
  fVar1 = *(float *)(param_2 + 200);
  fVar5 = *(float *)(param_2 + 0xcc);
  fVar8 = ((fVar11 * fVar1 + -(fVar5 * fVar9)) * fVar7 + (fVar5 * fVar1 - -(fVar11 * fVar9)) * fVar6
          + (-(fVar11 * fVar11) + -(fVar5 * fVar5)) * fVar3) * 2.0 + fVar3;
  fVar10 = *(float *)(iVar2 + 0x1a4);
  fVar4 = ((-(fVar5 * fVar5) + -(fVar1 * fVar1)) * fVar7 +
           (fVar11 * fVar5 + -(fVar1 * fVar9)) * fVar6 + (fVar11 * fVar1 - -(fVar5 * fVar9)) * fVar3
          ) * 2.0 + fVar7;
  fVar6 = ((fVar11 * fVar5 - -(fVar1 * fVar9)) * fVar7 +
           (-(fVar11 * fVar11) + -(fVar1 * fVar1)) * fVar6 +
          (fVar5 * fVar1 + -(fVar11 * fVar9)) * fVar3) * 2.0 + fVar6;
  fVar1 = *(float *)(iVar2 + 0x19c);
  fVar11 = -((*(float *)(iVar2 + 0x1a0) * *(float *)(iVar2 + 0x19c) -
             fVar10 * *(float *)(iVar2 + 0x1a8)) * 2.0);
  fVar9 = -((fVar10 * *(float *)(iVar2 + 0x1a0) + *(float *)(iVar2 + 0x1a8) * fVar1) * 2.0);
  fVar5 = -(1.0 - (fVar10 * fVar10 + fVar1 * fVar1) * 2.0);
  fVar10 = -(DAT_01550adc / (param_4 + 1e-08));
  fVar7 = (fVar9 * fVar6 - fVar5 * fVar4) * fVar10;
  fVar3 = (fVar4 * fVar11 - fVar9 * fVar8) * fVar10;
  fVar1 = *(float *)(param_3 + 0x1a0);
  fVar10 = (fVar5 * fVar8 - fVar6 * fVar11) * fVar10;
  fVar5 = *(float *)(param_3 + 0x1a8);
  fVar9 = *(float *)(param_3 + 0x19c);
  fVar11 = *(float *)(param_3 + 0x1a4);
  *param_1 = ((-(fVar11 * fVar11) + -(fVar1 * fVar1)) * fVar7 +
              (fVar11 * fVar9 + -(fVar1 * fVar5)) * fVar10 +
             (fVar1 * fVar9 - -(fVar11 * fVar5)) * fVar3) * 2.0 + fVar7;
  param_1[1] = ((-(fVar11 * fVar11) + -(fVar9 * fVar9)) * fVar3 +
                (fVar11 * fVar1 - -(fVar9 * fVar5)) * fVar10 +
               (fVar1 * fVar9 + -(fVar11 * fVar5)) * fVar7) * 2.0 + fVar3;
  param_1[2] = ((-(fVar1 * fVar1) + -(fVar9 * fVar9)) * fVar10 +
                (fVar11 * fVar1 + -(fVar9 * fVar5)) * fVar3 +
               (fVar11 * fVar9 - -(fVar1 * fVar5)) * fVar7) * 2.0 + fVar10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009fae30 @ 0x009fae30 (SporeApp(V2).c:956451) [ci_lift, frame, unknown_ret]
undefined4 FUN_009fae30_ghidra(float *param_1, int param_2, int *param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = param_3[2];
  fVar3 = 1.0 / (param_4 * param_4 + 1e-08);
  local_14 = *(float *)(param_2 + 0xa8) * DAT_01550ae4 +
             *(float *)(param_2 + 0xc0) * DAT_01550ae0 +
             (*(float *)(iVar1 + 0x194) - *(float *)(iVar1 + 0x174)) * DAT_01550ae8 * fVar3;
  local_10 = *(float *)(param_2 + 0xac) * DAT_01550ae4 +
             *(float *)(param_2 + 0xc4) * DAT_01550ae0 +
             (*(float *)(iVar1 + 0x198) - *(float *)(iVar1 + 0x178)) * DAT_01550ae8 * fVar3;
  local_18 = *(float *)(param_2 + 0xa4) * DAT_01550ae4 +
             *(float *)(param_2 + 0xbc) * DAT_01550ae0 +
             (*(float *)(iVar1 + 400) - *(float *)(iVar1 + 0x170)) * DAT_01550ae8 * fVar3;
  if (1e-06 < local_10 * local_10 + local_14 * local_14 + local_18 * local_18) {
    iVar1 = *param_3;
    fVar3 = *(float *)(iVar1 + 0x368);
    fVar4 = *(float *)(param_2 + 0x70);
    pfVar2 = (float *)FUN_0099c1a0(&local_c,(float *)(param_3 + 0x67),(float *)(iVar1 + 0x35c));
    fVar4 = 1.0 / (fVar3 * fVar4 * -1.0);
    fVar6 = pfVar2[1] * fVar4 * local_10;
    fVar5 = pfVar2[2] * fVar4 * local_14;
    fVar7 = local_14 * *pfVar2 * fVar4;
    fVar3 = *(float *)(iVar1 + 0x374);
    local_14 = fVar3 * (*pfVar2 * fVar4 * local_10 - pfVar2[2] * fVar4 * local_18);
    local_10 = fVar3 * (pfVar2[1] * fVar4 * local_18 - fVar7);
    local_18 = fVar3 * (fVar5 - fVar6);
    FUN_0099c310(&local_c,(float *)(param_3 + 0x67),&local_18);
    *param_1 = local_c;
    param_1[1] = local_8;
    param_1[2] = local_4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009fb090 @ 0x009fb090 (SporeApp(V2).c:956506) [ci_lift, frame, unknown_ret]
undefined4 FUN_009fb090_ghidra(float *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009b4ba0(&local_10,(float *)(param_3 + 0x148),(float *)0x0);
  if (1e-06 < local_4) {
    fVar1 = -((local_4 * 1.6 + 1.0) * local_4 * DAT_01550aec);
    *param_1 = fVar1 * local_10;
    param_1[1] = fVar1 * local_c;
    param_1[2] = fVar1 * local_8;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009fb130 @ 0x009fb130 (SporeApp(V2).c:956533) [ci_lift, regvars]
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#undef _DAT_0166c980
#define DAT_01551678 (*(undefined4 *)GIMG(0x1551678))
#define DAT_0155167c (*(undefined4 *)GIMG(0x155167c))
#define DAT_01551680 (*(undefined4 *)GIMG(0x1551680))
#define DAT_01551684 (*(undefined4 *)GIMG(0x1551684))
#define _DAT_0166c980 (*(undefined4 *)GIMG(0x166c980))
void FUN_009fb130_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int extraout_EDX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *(float *)(param_1 + 0x15c) = *(float *)(param_1 + 0x168) * param_2 + *(float *)(param_1 + 0x15c);
  fVar4 = *(float *)(param_1 + 0x160) + *(float *)(param_1 + 0x16c) * param_2;
  *(float *)(param_1 + 0x160) = fVar4;
  fVar8 = *(float *)(param_1 + 0x158) + *(float *)(param_1 + 0x164) * param_2;
  *(float *)(param_1 + 0x158) = fVar8;
  fVar4 = fVar8 * fVar8 + *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x15c) + fVar4 * fVar4;
  if (_DAT_0166c980 < fVar4) {
    fVar4 = DAT_01551648 / SQRT(fVar4);
    *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0x158) * fVar4;
    *(float *)(param_1 + 0x15c) = *(float *)(param_1 + 0x15c) * fVar4;
    *(float *)(param_1 + 0x160) = fVar4 * *(float *)(param_1 + 0x160);
  }
  fVar3 = param_2 * 0.5;
  fVar4 = *(float *)(param_1 + 0x150);
  fVar5 = *(float *)(param_1 + 0x158) * fVar3;
  fVar6 = *(float *)(param_1 + 0x15c) * fVar3;
  fVar7 = *(float *)(param_1 + 0x160) * fVar3;
  fVar3 = fVar3 * 0.0;
  fVar8 = *(float *)(param_1 + 0x148);
  fVar1 = *(float *)(param_1 + 0x154);
  fVar2 = *(float *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x148) =
       ((fVar8 * fVar3 + fVar1 * fVar5) - fVar2 * fVar7) + fVar4 * fVar6 +
       *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x14c) =
       *(float *)(param_1 + 0x14c) +
       ((fVar2 * fVar3 + fVar8 * fVar7 + fVar1 * fVar6) - fVar4 * fVar5);
  *(float *)(param_1 + 0x150) =
       *(float *)(param_1 + 0x150) + (fVar1 * fVar7 - fVar8 * fVar6) + fVar4 * fVar3 + fVar2 * fVar5
  ;
  *(float *)(param_1 + 0x154) =
       *(float *)(param_1 + 0x154) +
       (((fVar1 * fVar3 - fVar8 * fVar5) - fVar2 * fVar6) - fVar4 * fVar7);
  fVar4 = *(float *)(param_1 + 0x154);
  fVar8 = *(float *)(param_1 + 0x150);
  fVar1 = *(float *)(param_1 + 0x14c);
  fVar2 = *(float *)(param_1 + 0x148);
  fVar3 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar8 * fVar8 + fVar4 * fVar4);
  if (fVar3 != 0.0) {
    fVar3 = 1.0 / fVar3;
    *(float *)(param_1 + 0x148) = fVar2 * fVar3;
    *(float *)(param_1 + 0x14c) = fVar1 * fVar3;
    *(float *)(param_1 + 0x150) = fVar8 * fVar3;
    *(float *)(param_1 + 0x154) = fVar4 * fVar3;
  }
  if (DAT_01550afc != 0) {
    FUN_009fa170(param_1);
    param_1 = extraout_EDX;
  }
  if ((1.0 - ABS(*(float *)(param_1 + 0x154)) < 1e-06) &&
     (*(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x158) +
      *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x15c) +
      *(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x160) < 1e-06)) {
    *(undefined4 *)(param_1 + 0x148) = DAT_01551678;
    *(undefined4 *)(param_1 + 0x14c) = DAT_0155167c;
    *(undefined4 *)(param_1 + 0x150) = DAT_01551680;
    *(undefined4 *)(param_1 + 0x154) = DAT_01551684;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}
#undef DAT_01551678
#undef DAT_0155167c
#undef DAT_01551680
#undef DAT_01551684
#undef _DAT_0166c980
#define DAT_01551678 (*(int *)GIMG(0x1551678))
#define DAT_0155167c (*(int *)GIMG(0x155167c))
#define DAT_01551680 (*(int *)GIMG(0x1551680))
#define DAT_01551684 (*(int *)GIMG(0x1551684))

// FUN_009fb510 @ 0x009fb510 (SporeApp(V2).c:956612) [frame, regvars]
void FUN_009fb510(int param_1, int *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(char *)(*param_2 + 0x370) != '\0') && (param_2[2] != 0)) {
    fVar5 = (float10)param_3;
    if (DAT_01550ad8 != 0) {
      pfVar4 = (float *)FUN_009fa9a0(local_c,param_1,(int)param_2,param_3);
      param_2[0x59] = (int)(*pfVar4 + (float)param_2[0x59]);
      param_2[0x5a] = (int)(pfVar4[1] + (float)param_2[0x5a]);
      param_2[0x5b] = (int)(pfVar4[2] + (float)param_2[0x5b]);
      fVar5 = extraout_ST0;
    }
    pfVar4 = (float *)FUN_009fae30(local_c,param_1,param_2,(float)fVar5);
    param_2[0x59] = (int)((float)param_2[0x59] + *pfVar4);
    param_2[0x5a] = (int)(pfVar4[1] + (float)param_2[0x5a]);
    param_2[0x5b] = (int)(pfVar4[2] + (float)param_2[0x5b]);
    pfVar4 = (float *)FUN_009fb090(local_c,param_1,(int)param_2);
    param_2[0x59] = (int)((float)param_2[0x59] + *pfVar4);
    param_2[0x5a] = (int)(pfVar4[1] + (float)param_2[0x5a]);
    param_2[0x5b] = (int)(pfVar4[2] + (float)param_2[0x5b]);
    fVar6 = -DAT_01550af0;
    param_2[0x59] = (int)((float)param_2[0x59] + (float)param_2[0x56] * fVar6);
    param_2[0x5a] = (int)((float)param_2[0x5a] + (float)param_2[0x57] * fVar6);
    param_2[0x5b] = (int)((float)param_2[0x5b] + (float)param_2[0x58] * fVar6);
    FUN_009fb130((int)param_2,param_3);
    FUN_009f9e20(param_1,param_2);
    return;
  }
  fVar6 = (float)param_2[0x55];
  if (fVar6 < 0.0) {
    fVar6 = fVar6 - 1.0;
  }
  else {
    fVar6 = fVar6 + 1.0;
  }
  param_2[0x55] = (int)fVar6;
  fVar6 = (float)param_2[0x55];
  fVar1 = (float)param_2[0x54];
  fVar2 = (float)param_2[0x53];
  fVar3 = (float)param_2[0x52];
  fVar7 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6);
  if (fVar7 != 0.0) {
    fVar7 = 1.0 / fVar7;
    param_2[0x52] = (int)(fVar3 * fVar7);
    param_2[0x53] = (int)(fVar2 * fVar7);
    param_2[0x54] = (int)(fVar1 * fVar7);
    param_2[0x55] = (int)(fVar6 * fVar7);
  }
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  param_2[0x58] = 0;
  FUN_009f9e20(param_1,param_2);
  return;
}
#undef local_c

// FUN_009fb7c0 @ 0x009fb7c0 (SporeApp(V2).c:956679)
void FUN_009fb7c0(int param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  
  FUN_009fb510(param_1,param_2,param_3);
  iVar1 = *(int *)(*param_2 + 0x20c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(*param_2 + 0x204) * 700;
    do {
      FUN_009fb510(param_1,(int *)(*(int *)(param_1 + 0x2e4) + iVar2),param_3);
      iVar2 = iVar2 + 700;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_009fb830 @ 0x009fb830 (SporeApp(V2).c:956700)
void FUN_009fb830(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = param_1;
  param_1 = (*(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4)) / 700;
  if (param_1 != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 0x2e4) + 0x144 + iVar4);
      piVar5 = (int *)(*(int *)(iVar3 + 0x2e4) + iVar4);
      if (((0 < iVar1) && (iVar2 = piVar5[2], iVar2 != 0)) && (*(int *)(iVar2 + 0x144) == 0)) {
        if (iVar1 == 1) {
          FUN_009f9dc0(iVar3,iVar2);
          if (*(int *)(iVar3 + 0x1ac) < 2) {
            FUN_009fa870(iVar3,piVar5);
          }
          else {
            FUN_009fa770(iVar3,piVar5);
          }
          piVar5[0x51] = piVar5[0x51] + 1;
        }
        FUN_009fb7c0(iVar3,piVar5,param_2);
      }
      iVar4 = iVar4 + 700;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

// FUN_009fb8e0 @ 0x009fb8e0 (SporeApp(V2).c:956738)
undefined4 * FUN_009fb8e0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  puVar2 = (undefined4 *)(iVar3 * 0x5d9f7391);
  iVar3 = iVar3 / 700;
  iVar6 = 0;
  if (3 < iVar3) {
    iVar5 = (iVar3 - 4U >> 2) + 1;
    iVar6 = iVar5 * 4;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x2e4) + 0x428);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x2e4) + 400);
    do {
      puVar4[-0xb] = 0;
      puVar1[-0xb0] = 0;
      puVar1[-0xaf] = 0;
      puVar4[-8] = *puVar4;
      puVar2 = puVar1 + 700;
      iVar5 = iVar5 + -1;
      puVar1[-0xad] = puVar1[-0xa5];
      puVar1[-0xac] = puVar1[-0xa4];
      puVar4[-5] = puVar4[3];
      puVar1[-0xaa] = puVar1[-0xa2];
      puVar1[-0xa9] = puVar1[-0xa1];
      puVar1[-0xa8] = puVar1[-0xa0];
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = puVar1[9];
      puVar1[2] = puVar1[10];
      puVar1[3] = puVar1[0xb];
      puVar1[4] = puVar1[0xc];
      puVar1[5] = puVar1[0xd];
      puVar1[6] = puVar1[0xe];
      puVar1[7] = puVar1[0xf];
      puVar1[0xad] = 0;
      puVar1[0xae] = 0;
      puVar1[0xaf] = 0;
      puVar1[0xb0] = puVar1[0xb8];
      puVar1[0xb1] = puVar1[0xb9];
      puVar1[0xb2] = puVar1[0xba];
      puVar1[0xb3] = puVar1[0xbb];
      puVar1[0xb4] = puVar1[0xbc];
      puVar1[0xb5] = puVar1[0xbd];
      puVar1[0xb6] = puVar1[0xbe];
      puVar1[0x15c] = 0;
      puVar1[0x15d] = 0;
      puVar1[0x15e] = 0;
      puVar1[0x15f] = puVar1[0x167];
      puVar1[0x160] = puVar1[0x168];
      puVar1[0x161] = puVar1[0x169];
      puVar1[0x162] = puVar1[0x16a];
      puVar1[0x163] = puVar1[0x16b];
      puVar1[0x164] = puVar1[0x16c];
      puVar1[0x165] = puVar1[0x16d];
      puVar1 = puVar2;
      puVar4 = puVar4 + 700;
    } while (iVar5 != 0);
  }
  if (iVar6 < iVar3) {
    iVar3 = iVar3 - iVar6;
    puVar1 = (undefined4 *)(iVar6 * 700 + 0x16c + *(int *)(param_1 + 0x2e4));
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = puVar1[9];
      puVar2 = puVar1 + 0xaf;
      iVar3 = iVar3 + -1;
      puVar1[2] = puVar1[10];
      puVar1[3] = puVar1[0xb];
      puVar1[4] = puVar1[0xc];
      puVar1[5] = puVar1[0xd];
      puVar1[6] = puVar1[0xe];
      puVar1[7] = puVar1[0xf];
      puVar1 = puVar2;
    } while (iVar3 != 0);
  }
  return puVar2;
}

// FUN_009fbb80 @ 0x009fbb80 (SporeApp(V2).c:956828) [ci_lift]
void FUN_009fbb80_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  
  fVar2 = param_1;
  if ((param_1 != 0.0) && (*(char *)((int)param_1 + 0x1794) != '\0')) {
    fVar6 = *(float *)((int)param_1 + 0x1798) + param_2;
    pfVar1 = (float *)((int)param_1 + 0x1798);
    *pfVar1 = fVar6;
    pfVar3 = &DAT_0166c978;
    if (fVar6 <= DAT_0166c978) {
      pfVar3 = pfVar1;
    }
    fVar6 = *pfVar3;
    *pfVar1 = fVar6;
    if (DAT_0166c974 <= fVar6) {
      param_1 = DAT_0166c974;
      iVar4 = (int)(fVar6 / (DAT_0166c974 + 1e-08));
      fVar5 = (float10)ghidra_CIfmod();
      *pfVar1 = (float)fVar5;
    }
    else {
      iVar4 = 1;
      *pfVar1 = 0.0;
      param_1 = fVar6;
    }
    if (0 < iVar4) {
      do {
        FUN_009fb830((int)fVar2,param_1);
        FUN_009fb8e0((int)fVar2);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

// FUN_009fbc50 @ 0x009fbc50 (SporeApp(V2).c:956873) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_009fbc50_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    uVar2 = 0x3475373;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475373);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,unaff_ESI);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,uVar2);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,unaff_retaddr);
                    // WARNING: Could not recover jumptable at 0x009fbcc7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// MoveEffectAttractor @ 0x009fbcd0 (SporeApp(V2).c:956899) [vcall_this]
void MoveEffectAttractor(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x40))((void *)(param_1), 9,param_2,1);
  }
  return;
}

// ChangeEffectAttractorIntensity @ 0x009fbcf0 (SporeApp(V2).c:956910) [ci_lift, regvars, stackref, vcall_this]
void ChangeEffectAttractorIntensity_ghidra(int *param_1)
{
  undefined4 stack0x00000008;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x44))((void *)(param_1), 10,&stack0x00000008,1);
  }
  return;
}

// nSPCreatureAnim_StopEffect @ 0x009fbd10 (SporeApp(V2).c:956921) [vcall_this]
void nSPCreatureAnim_StopEffect(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_2 == '\0');
  }
  return;
}

// ChangeEffectColor @ 0x009fbd30 (SporeApp(V2).c:956932) [vcall_this]
void ChangeEffectColor(int *param_1, undefined4 param_2)
{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x40))((void *)(param_1), 5,param_2,1);
  }
  return;
}

// ChangeEffectScale @ 0x009fbd50 (SporeApp(V2).c:956943) [ci_lift, regvars, stackref, vcall_this]
void ChangeEffectScale_ghidra(int *param_1)
{
  undefined4 stack0x00000008;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x44))((void *)(param_1), 1,&stack0x00000008,1);
  }
  return;
}

// FUN_009fbd70 @ 0x009fbd70 (SporeApp(V2).c:956954) [ci_lift, regvars, vcall_this]
void FUN_009fbd70_ghidra(void)
{
  int *piVar1;
  char unaff_SI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536b);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a0,unaff_SI == '\0');
                    // WARNING: Could not recover jumptable at 0x009fbdbd. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_009fbdd0 @ 0x009fbdd0 (SporeApp(V2).c:956976) [vcall_this]
undefined4 FUN_009fbdd0(undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
    return uVar2;
  }
  return 0;
}

// thunk_FUN_009fbd70 @ 0x009fbdf0 (SporeApp(V2).c:956992) [ci_lift, regvars, vcall_this]
void thunk_FUN_009fbd70_ghidra(void)
{
  int *piVar1;
  char unaff_SI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536b);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a0,unaff_SI == '\0');
                    // WARNING: Could not recover jumptable at 0x009fbdbd. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_009fbe00 @ 0x009fbe00 (SporeApp(V2).c:957014) [vcall_this]
void FUN_009fbe00(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1);
  }
  return;
}

// FUN_009fbe20 @ 0x009fbe20 (SporeApp(V2).c:957028) [vcall_this]
float10 FUN_009fbe20(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = FUN_0067cb00();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067cb00();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1);
    return fVar3;
  }
  return (float10)0.0;
}

// FUN_009fbe50 @ 0x009fbe50 (SporeApp(V2).c:957046) [ci_lift]
void FUN_009fbe50_ghidra(void)
{
  FUN_009fbc50();
  return;
}

// FUN_009fbe80 @ 0x009fbe80 (SporeApp(V2).c:957055) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_009fbe80_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffff9c;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_1 != (int *)0x0) {
    local_34 = DAT_0166ca38;
    local_30 = DAT_0166ca3c;
    local_2c = DAT_0166ca40;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_0166cb6c);
    puVar2 = (undefined4 *)&stack0xffffff9c;
    (**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (param_1 != (int *)0x0) {
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      local_38 = *param_1;
      local_34 = param_1[1];
      local_30 = param_1[2];
    }
    if (param_2 != 0) {
      puVar3 = &local_28;
      for (iVar1 = 9; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar3 = puVar3 + 1;
      }
      uStack_3c = uStack_3c | 2;
      sStack_3a = sStack_3a + 1;
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), &uStack_3c);
  }
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_009fc050 @ 0x009fc050 (SporeApp(V2).c:957142)
void FUN_009fc050(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5)
{
  FUN_009fbfc0(param_1,0,param_2,param_3,param_4,param_5);
  return;
}

// FUN_009fc090 @ 0x009fc090 (SporeApp(V2).c:957152) [frame]
undefined4 FUN_009fc090(char *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  if (param_1 != (char *)0x0) {
    iVar1 = 0;
    iVar2 = (int)&local_4 - (int)param_1;
    do {
      if (*param_1 == '\0') {
        return local_4;
      }
      param_1[iVar2] = *param_1;
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
    } while (iVar1 < 4);
  }
  return local_4;
}
#undef local_4

// FUN_009fc0f0 @ 0x009fc0f0 (SporeApp(V2).c:957177) [frame]
#undef DAT_0166c074
#define DAT_0166c074 (*(int *)GIMG(0x166c074))
undefined4 FUN_009fc0f0(byte *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != (byte *)0x0) {
    param_1 = (byte *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
    pvVar1 = DAT_0166c074;
    sym_1_find_5c3d00(DAT_0166c074,&local_4,(uint *)&param_1);
    if (local_4 != (int)pvVar1 + 4) {
      return *(undefined4 *)(local_4 + 0x14);
    }
  }
  return 0;
}
#undef local_4
#undef DAT_0166c074
#define DAT_0166c074 (*(undefined * *)GIMG(0x166c074))

// FUN_009fc140 @ 0x009fc140 (SporeApp(V2).c:957196)
#undef DAT_0166c080
#define DAT_0166c080 (*(undefined * *)GIMG(0x166c080))
void FUN_009fc140(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *local_8;
  int local_4;
  
  local_8 = param_1 + 2;
  iVar8 = 0;
  puVar2 = local_8;
  do {
    iVar9 = iVar8;
    if (*puVar2 == 0) break;
    iVar8 = iVar8 + 1;
    puVar2 = puVar2 + 1;
    iVar9 = local_4;
  } while (iVar8 < 0x20);
  local_4 = 0;
  puVar5 = param_1 + 0x22;
  do {
    uVar4 = *local_8;
    if (uVar4 == 0) break;
    puVar6 = (undefined4 *)(DAT_0166c080 + 4);
    puVar7 = *(undefined4 **)(DAT_0166c080 + 0xc);
    puVar3 = puVar6;
    while (puVar1 = puVar7, puVar1 != (undefined4 *)0x0) {
      if ((uint)puVar1[4] < uVar4) {
        puVar7 = (undefined4 *)*puVar1;
      }
      else {
        puVar7 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
    }
    if ((puVar3 == puVar6) || (uVar4 < (uint)puVar3[4])) {
      puVar3 = puVar6;
    }
    if ((puVar3 != puVar6) && (uVar4 = 0, (int)(puVar3[6] - puVar3[5]) >> 2 != 0)) {
      puVar7 = param_1 + iVar9 + 2;
      do {
        *puVar7 = *(undefined4 *)(puVar3[5] + uVar4 * 4);
        *(undefined1 *)((int)(param_1 + 0x22) + iVar9) = *(undefined1 *)puVar5;
        uVar4 = uVar4 + 1;
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar4 < (uint)((int)(puVar3[6] - puVar3[5]) >> 2));
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 1;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  } while (local_4 < 0x20);
  FUN_009b3010(param_1);
  return;
}
#undef DAT_0166c080
#define DAT_0166c080 (*(int *)GIMG(0x166c080))

// FUN_009fc220 @ 0x009fc220 (SporeApp(V2).c:957261)
void FUN_009fc220(undefined4 *param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  int local_c;
  
  FUN_009fc140(param_1);
  piVar7 = param_1 + 2;
  pbVar1 = (byte *)(param_1 + 0x22);
  local_c = 0x20;
  pbVar8 = pbVar1;
  do {
    iVar3 = *piVar7;
    if (iVar3 != 0) {
      piVar6 = piVar7;
      for (pbVar2 = pbVar8 + (-0x87 - (int)param_1); (int)pbVar2 < 0x20; pbVar2 = pbVar2 + 1) {
        piVar6 = piVar6 + 1;
        if ((*piVar6 != 0) && (iVar3 == *piVar6)) {
          *piVar6 = 0;
          pbVar4 = pbVar2 + (int)pbVar1;
          if (pbVar2[(int)pbVar1] <= *pbVar8) {
            pbVar4 = pbVar8;
          }
          *pbVar8 = *pbVar4;
        }
      }
    }
    piVar7 = piVar7 + 1;
    pbVar8 = pbVar8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar3 = 0x1f;
  iVar5 = 0;
  piVar7 = param_1 + 2;
  do {
    if ((*piVar7 == 0) && (iVar5 < iVar3)) {
      piVar6 = param_1 + iVar3 + 2;
      do {
        if (*piVar6 != 0) {
          *piVar7 = param_1[iVar3 + 2];
          pbVar1[iVar5] = pbVar1[iVar3];
          param_1[iVar3 + 2] = 0;
          iVar3 = iVar3 + -1;
          break;
        }
        iVar3 = iVar3 + -1;
        piVar6 = piVar6 + -1;
      } while (iVar5 < iVar3);
    }
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
    if (iVar3 <= iVar5) {
      FUN_009b3010(param_1);
      return;
    }
  } while( true );
}

// FUN_009fc310 @ 0x009fc310 (SporeApp(V2).c:957328) [code_label, frame]
#undef DAT_0166c078
#define DAT_0166c078 (*(int *)GIMG(0x166c078))
undefined4 FUN_009fc310(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00800400();
  void *pvVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 *puVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar1 = DAT_0166c078;
  uVar2 = *param_1 & 0x100003;
  if (uVar2 == 0) {
    puVar3 = (uint *)param_1[1];
  }
  else {
    if (uVar2 != 1) {
      return DAT_0166c07c;
    }
    puVar3 = (uint *)0x746f6f72;
  }
  puVar4 = (undefined1 *)(*param_1 & 0x801c00);
  if (((puVar4 == (undefined1 *)0x1800) || (puVar4 == (undefined1 *)0x1c00)) ||
     (puVar4 == &LAB_00800400)) {
    puVar3 = (uint *)param_1[2];
  }
  if ((puVar3 != (uint *)0x0) &&
     (param_1 = puVar3, sym_1_find_5c3d00(DAT_0166c078,&local_4,(uint *)&param_1),
     local_4 != (int)pvVar1 + 4)) {
    return *(undefined4 *)(local_4 + 0x14);
  }
  return DAT_0166c07c;
}
#undef local_4
#undef DAT_0166c078
#define DAT_0166c078 (*(undefined * *)GIMG(0x166c078))

// FUN_009fc390 @ 0x009fc390 (SporeApp(V2).c:957363)
int FUN_009fc390(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009fc440 @ 0x009fc440 (SporeApp(V2).c:957384)
undefined4 * FUN_009fc440(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  return this;
}

// FUN_009fc4a0 @ 0x009fc4a0 (SporeApp(V2).c:957411) [ci_lift, unknown_ret]
undefined4 FUN_009fc4a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Anim/partscaps/untagged",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009fc530 @ 0x009fc530 (SporeApp(V2).c:957439) [ci_lift, unknown_ret]
undefined4 FUN_009fc530_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Anim/partscaps/untagged",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009fc5b0 @ 0x009fc5b0 (SporeApp(V2).c:957466)
void FUN_009fc5b0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar4;
  undefined1 *puVar5;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      iVar3 = param_2[1];
      _Src = (void *)*param_2;
      _Size = iVar3 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *piVar2 = (int)&_Src_01667bac;
        piVar2[1] = (int)&_Src_01667bac;
        piVar2[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        *piVar2 = iVar4;
        piVar2[1] = iVar4;
        piVar2[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*piVar2;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar3 - (int)_Src));
      piVar2[1] = (int)puVar5;
      *puVar5 = 0;
      piVar2[4] = param_2[4];
    }
    *param_1 = *param_1 + 0x14;
  }
  return;
}

// FUN_009fc680 @ 0x009fc680 (SporeApp(V2).c:957514)
void FUN_009fc680(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_3,(undefined1 *)param_3[1]);
    }
    param_1[4] = param_3[4];
  }
  return;
}

// FUN_009fc6c0 @ 0x009fc6c0 (SporeApp(V2).c:957528)
void FUN_009fc6c0(int param_1, int param_2, undefined4 *param_3)
{
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  size_t _Size;
  int *piVar4;
  undefined1 *puVar5;
  
  if (param_2 != 0) {
    piVar4 = (int *)(param_1 + 4);
    do {
      if (piVar4 != (int *)&DAT_00000004) {
        piVar4[-1] = 0;
        *piVar4 = 0;
        piVar4[1] = 0;
        iVar2 = param_3[1];
        _Src = (void *)*param_3;
        _Size = iVar2 - (int)_Src;
        uVar1 = _Size + 1;
        if (uVar1 < 2) {
          piVar4[-1] = (int)&_Src_01667bac;
          *piVar4 = (int)&_Src_01667bac;
          piVar4[1] = (int)&DAT_01667bad;
        }
        else {
          iVar3 = DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
          piVar4[-1] = iVar3;
          *piVar4 = iVar3;
          piVar4[1] = iVar3 + uVar1;
        }
        _Dst = (void *)piVar4[-1];
        memcpy(_Dst,_Src,_Size);
        puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
        *piVar4 = (int)puVar5;
        *puVar5 = 0;
        piVar4[3] = param_3[4];
      }
      param_2 = param_2 + -1;
      piVar4 = piVar4 + 5;
    } while (param_2 != 0);
  }
  return;
}

// FUN_009fc790 @ 0x009fc790 (SporeApp(V2).c:957578) [code_label]
undefined4 * FUN_009fc790(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009fc7e5();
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
      bVar4 = *param_2 < (uint)piVar2[4];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009fc7e5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009fc7e5: ;
  FUN_009fc4a0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009fc820 @ 0x009fc820 (SporeApp(V2).c:957621) [code_label]
undefined4 * FUN_009fc820(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009fc875();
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
      bVar4 = *param_2 < (uint)piVar2[4];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009fc875;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009fc875: ;
  FUN_009fc530(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009fc8b0 @ 0x009fc8b0 (SporeApp(V2).c:957664)
int * FUN_009fc8b0(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  size_t _Size;
  undefined1 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar3 = DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        *param_3 = iVar3;
        param_3[1] = iVar3;
        param_3[2] = iVar3 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar4 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar4;
      *puVar4 = 0;
      param_3[4] = param_1[4];
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009fc970 @ 0x009fc970 (SporeApp(V2).c:957713)
undefined4 * FUN_009fc970(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009fca70 @ 0x009fca70 (SporeApp(V2).c:957768)
undefined4 * FUN_009fca70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    this = param_3 + -5;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-4]);
    }
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_009fcac0 @ 0x009fcac0 (SporeApp(V2).c:957792) [frame]
void FUN_009fcac0(void **param_1, void **param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_009fc440(&local_14,param_1);
  if (param_2 != param_1) {
    FUN_00454cb0(param_1,*param_2,param_2[1]);
  }
  param_1[4] = param_2[4];
  if (&local_14 != param_2) {
    FUN_00454cb0(param_2,local_14,local_10);
  }
  param_2[4] = local_4;
  if ((1 < local_c - (int)local_14) && (local_14 != (void *)0x0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_009fcb30 @ 0x009fcb30
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary < (have 'int *' and 'float') @@ if (DAT_01550b84 < *(float *)(*(int *)((int)this + 0x30) + 0x1c)) { */
void FUN_009fcb30_ghidra(void *this, void *param_1)
{
  ghidra_unimplemented("FUN_009fcb30_ghidra");
}
#if 0
  byte *pbVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;
  int local_10 [4];
  
  if (DAT_01550b84 < *(float *)(*(int *)((int)this + 0x30) + 0x1c)) {
    puVar2 = (undefined4 *)FUN_00838320(param_1,1);
    pbVar1 = (byte *)*puVar2;
    uVar3 = FUN_009fc090((char *)pbVar1);
    this_00 = DAT_0166c074;
    param_1 = (void *)EA_Hash_FNV1_String8(pbVar1,0x811c9dc5,1);
    sym_1_find_5c3d00(this_00,&local_14,(uint *)&param_1);
    if (local_14 == (int)this_00 + 4) {
      EA_ArgScript_cError_cError(local_10,"deformSpec capability \"%s\" doesn\'t exist");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    *(undefined4 *)(*(int *)((int)this + 0x30) + 4) = uVar3;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/partscaps/deformdesc",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    *(undefined4 **)(*(int *)((int)this + 0x30) + 8) = puVar2;
  }
  param_1 = this;
                    // WARNING: Could not recover jumptable at 0x009fcc0e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)((int)this + 4) + 0x8c))();
  return;
#endif

// FUN_009fcc10 @ 0x009fcc10 (SporeApp(V2).c:957860) [frame]
void FUN_009fcc10(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Anim/partscaps/untagged",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009fcdb0 @ 0x009fcdb0 (SporeApp(V2).c:957935) [frame]
void FUN_009fcdb0(undefined1 **param_1, undefined1 **param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *_Src;
  undefined1 **ppuVar3;
  char cVar4;
  undefined *_Dst;
  size_t _Size;
  undefined1 **ppuVar5;
  undefined1 **ppuVar6;
  undefined1 **this;
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  ppuVar3 = param_1;
  if (param_1 != param_2) {
    while (ppuVar3 = ppuVar3 + 5, ppuVar3 != param_2) {
      puVar2 = ppuVar3[1];
      _Src = *ppuVar3;
      _Size = (int)puVar2 - (int)_Src;
      uVar1 = _Size + 1;
      local_14 = (undefined1 *)0x0;
      local_10 = (undefined *)0x0;
      local_c = (undefined *)0x0;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        local_c = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        local_c = _Dst + uVar1;
      }
      local_14 = _Dst;
      local_10 = _Dst;
      memcpy(_Dst,_Src,_Size);
      local_10 = puVar2 + ((int)_Dst - (int)_Src);
      *local_10 = 0;
      local_4 = ppuVar3[4];
      this = ppuVar3;
      if (ppuVar3 != param_1) {
        ppuVar6 = ppuVar3 + -1;
        do {
          ppuVar5 = this + -5;
          cVar4 = (*(code *)param_3)(&local_14,ppuVar5);
          if (cVar4 == '\0') break;
          if (ppuVar5 != this) {
            FUN_00454cb0(this,*ppuVar5,ppuVar6[-3]);
          }
          this[4] = *ppuVar6;
          this = this + -5;
          ppuVar6 = ppuVar6 + -5;
        } while (this != param_1);
      }
      if (&local_14 != this) {
        FUN_00454cb0(this,local_14,local_10);
      }
      this[4] = local_4;
      if ((1 < (int)local_c - (int)local_14) && (local_14 != (undefined *)0x0)) {
        FUN_00f47380((int)local_14);
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_009fcef0 @ 0x009fcef0 (SporeApp(V2).c:958006) [frame]
void FUN_009fcef0(int *param_1, int *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined **ppuVar2;
  void *_Src;
  char cVar3;
  int *piVar4;
  undefined *_Dst;
  size_t _Size;
  int iVar5;
  undefined **this;
  int *piVar6;
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined *, 0x4)
  
  if (param_1 != param_2) {
    piVar4 = param_1 + 1;
    do {
      _Src = (void *)piVar4[-1];
      this = (undefined **)(piVar4 + -1);
      iVar5 = *piVar4;
      _Size = iVar5 - (int)_Src;
      uVar1 = _Size + 1;
      local_14 = (undefined *)0x0;
      local_10 = (undefined *)0x0;
      local_c = (undefined *)0x0;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        local_c = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        local_c = _Dst + uVar1;
      }
      local_14 = _Dst;
      local_10 = _Dst;
      memcpy(_Dst,_Src,_Size);
      local_10 = _Dst + (iVar5 - (int)_Src);
      *local_10 = 0;
      local_4 = (undefined *)piVar4[3];
      cVar3 = (*(code *)param_3)(&local_14,piVar4 + -6);
      if (cVar3 != '\0') {
        piVar6 = piVar4 + -2;
        iVar5 = (int)(piVar4 + -6) - (int)this;
        do {
          ppuVar2 = (undefined **)(iVar5 + (int)this);
          if (ppuVar2 != this) {
            FUN_00454cb0(this,*ppuVar2,(undefined1 *)piVar6[-3]);
          }
          this[4] = (undefined *)*piVar6;
          this = this + -5;
          piVar6 = piVar6 + -5;
          cVar3 = (*(code *)param_3)(&local_14,iVar5 + (int)this);
        } while (cVar3 != '\0');
      }
      if (&local_14 != this) {
        FUN_00454cb0(this,local_14,local_10);
      }
      this[4] = local_4;
      if ((1 < (int)local_c - (int)local_14) && (local_14 != (undefined *)0x0)) {
        FUN_00f47380((int)local_14);
      }
      piVar6 = piVar4 + 4;
      piVar4 = piVar4 + 5;
    } while (piVar6 != param_2);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_009fd1a0 @ 0x009fd1a0 (SporeApp(V2).c:958148) [ci_lift, frame, regvars, stackref]
void FUN_009fd1a0_ghidra(undefined4 *param_1, int param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  undefined4 *this;
  void *in_stack_ffffffc8;
  int in_stack_ffffffcc;
  int in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  void *pvVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  this = (undefined4 *)(param_2 + -0x14);
  pvVar1 = (void *)0x9fd1b7;
  FUN_009fc440(local_14,this);
  if (param_1 != this) {
    pvVar1 = (void *)*param_1;
    in_stack_ffffffd4 = 0x9fd1cd;
    FUN_00454cb0(this,pvVar1,(undefined1 *)param_1[1]);
  }
  *(undefined4 *)(param_2 + -4) = param_1[4];
  FUN_009fc440(&stack0xffffffc8,local_14);
  FUN_009fd040((int)param_1,0,(param_2 - (int)param_1) / 0x14 + -1,0,in_stack_ffffffc8,
               in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,pvVar1,param_3);
  if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c

// FUN_009fd230 @ 0x009fd230 (SporeApp(V2).c:958180) [frame]
undefined4 * FUN_009fd230(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_009fc4a0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_009fc4a0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_009fc4a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009fc790(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009fd300 @ 0x009fd300 (SporeApp(V2).c:958211) [frame]
undefined4 * FUN_009fd300(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_009fc530(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_009fc530(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_009fc530(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009fc820(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009fd3d0 @ 0x009fd3d0 (SporeApp(V2).c:958242) [ci_lift, regvars]
int FUN_009fd3d0_ghidra(int param_1, int param_2, undefined *param_3)
{
  uint uVar1;
  void *_Src;
  int iVar2;
  size_t _Size;
  undefined *_Dst;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 in_stack_ffffffd8;
  undefined *puVar8;
  
  iVar4 = (param_2 - param_1) * 0x66666667;
  iVar2 = (param_2 - param_1) / 0x14;
  if (1 < iVar2) {
    iVar6 = (iVar2 + -2 >> 1) + 1;
    puVar5 = (undefined4 *)(param_1 + 0x10 + iVar6 * 0x14);
    do {
      iVar4 = puVar5[-8];
      _Src = (void *)puVar5[-9];
      _Size = iVar4 - (int)_Src;
      uVar1 = _Size + 1;
      iVar6 = iVar6 + -1;
      puVar8 = param_3;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        puVar3 = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        puVar3 = _Dst + uVar1;
      }
      puVar7 = _Dst;
      memcpy(_Dst,_Src,_Size);
      _Dst[iVar4 - (int)_Src] = 0;
      iVar4 = FUN_009fd040(param_1,iVar6,iVar2,iVar6,puVar7,(int)(_Dst + (iVar4 - (int)_Src)),
                           (int)puVar3,in_stack_ffffffd8,puVar5[-5],puVar8);
      puVar5 = puVar5 + -5;
    } while (iVar6 != 0);
  }
  return iVar4;
}

// FUN_009fd4d0 @ 0x009fd4d0 (SporeApp(V2).c:958291)
int FUN_009fd4d0(undefined4 *param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x14;
  iVar2 = iVar1;
  while (1 < iVar2) {
    FUN_009fd1a0(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x14;
    iVar1 = iVar3 * 0x66666667;
    param_2 = param_2 + -0x14;
    iVar2 = iVar3 / 0x14;
  }
  return iVar1;
}

// FUN_009fd530 @ 0x009fd530 (SporeApp(V2).c:958313) [frame]
void FUN_009fd530(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_009fcc10(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009fd620 @ 0x009fd620 (SporeApp(V2).c:958373)
void FUN_009fd620(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  uint uVar1;
  int iVar2;
  void *_Src;
  undefined4 uVar3;
  char cVar4;
  size_t sVar5;
  undefined *_Dst;
  undefined *_Dst_00;
  undefined *puVar6;
  undefined4 *this;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puStack_c;
  
  FUN_009fd3d0((int)param_1,(int)param_2,param_4);
  for (this = param_2; this < param_3; this = this + 5) {
    cVar4 = (*(code *)param_4)(this,param_1);
    if (cVar4 != '\0') {
      iVar2 = this[1];
      _Src = (void *)*this;
      sVar5 = iVar2 - (int)_Src;
      if (sVar5 + 1 < 2) {
        _Dst = &_Src_01667bac;
        puStack_c = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)DoAllocateBuckets_e68c90(sVar5 + 1,"Anim/partscaps/untagged",0);
        puStack_c = _Dst + sVar5 + 1;
      }
      puVar8 = _Dst;
      memcpy(_Dst,_Src,sVar5);
      sVar5 = iVar2 - (int)_Src;
      _Dst[sVar5] = 0;
      uVar3 = this[4];
      if (param_1 != this) {
        puVar8 = (undefined *)0x9fd6e9;
        FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
      }
      this[4] = param_1[4];
      uVar1 = sVar5 + 1;
      puVar9 = param_4;
      if (uVar1 < 2) {
        _Dst_00 = &_Src_01667bac;
        puVar6 = &DAT_01667bad;
      }
      else {
        _Dst_00 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Anim/partscaps/untagged",0);
        puVar6 = _Dst_00 + uVar1;
      }
      puVar7 = _Dst_00;
      memcpy(_Dst_00,_Dst,sVar5);
      _Dst_00[sVar5] = 0;
      FUN_009fd040((int)param_1,0,((int)param_2 - (int)param_1) / 0x14,0,puVar7,
                   (int)(_Dst_00 + sVar5),(int)puVar6,puVar8,uVar3,puVar9);
      if ((1 < (int)puStack_c - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
    }
  }
  FUN_009fd4d0(param_1,(int)param_2,param_4);
  return;
}

// FUN_009fd7f0 @ 0x009fd7f0 (SporeApp(V2).c:958443)
undefined4 * FUN_009fd7f0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_004aa350((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  _Size = param_1[2] - (int)param_1[1];
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_009fd950 @ 0x009fd950 (SporeApp(V2).c:958459) [frame]
int * FUN_009fd950(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_c[0] = *param_1;
  local_c[1] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c[2] = 0;
  FUN_009fd230(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_009fd9e0 @ 0x009fd9e0 (SporeApp(V2).c:958496) [frame]
int * FUN_009fd9e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_009fd300(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_009fda60 @ 0x009fda60 (SporeApp(V2).c:958532)
undefined4 * FUN_009fda60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_009fc970(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_0083fd70(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_009fdab0 @ 0x009fdab0 (SporeApp(V2).c:958547)
undefined4 * FUN_009fdab0(void *this, undefined4 *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  FUN_004aa350((undefined4 *)((int)this + 4),param_2[1] - *param_2 >> 2);
  _Size = param_2[1] - *param_2;
  pvVar1 = memcpy(*(void **)((int)this + 4),(void *)*param_2,_Size);
  *(void **)((int)this + 8) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_009fdb00 @ 0x009fdb00 (SporeApp(V2).c:958563) [frame]
void FUN_009fdb00(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  uVar5 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)DoAllocateBuckets_e68c90(param_2 * 0x14,"Anim/partscaps/untagged",0);
    }
    piVar4 = param_1;
    piVar2 = *(int **)this;
    param_1 = FUN_009fc8b0(piVar2,param_1,piVar6);
    FUN_009fc390(piVar2,piVar4,(int)piVar6);
    FUN_009fc6c0((int)param_1,uVar5,param_3);
    piVar2 = param_1 + uVar5 * 5;
    param_1 = *(int **)((int)this + 4);
    param_3 = FUN_009fc8b0(piVar4,*(int **)((int)this + 4),piVar2);
    FUN_009fc390(piVar4,param_1,(int)piVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(int **)this = piVar6;
    *(int **)((int)this + 4) = param_3;
    *(int **)((int)this + 8) = piVar6 + param_2 * 5;
  }
  else if (param_2 != 0) {
    FUN_009fc440(local_14,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (uVar5 < uVar7) {
      FUN_009fc5b0((int *)&param_3,puVar1 + uVar5 * -5,puVar1,(int)puVar1);
      piVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x14;
      FUN_009fca70(param_1,puVar1 + uVar5 * -5,puVar1);
      FUN_009fc680(piVar6,piVar6 + uVar5 * 5,local_14);
    }
    else {
      FUN_009fc6c0((int)puVar1,uVar5 - uVar7,local_14);
      piVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x14;
      FUN_009fc5b0((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x14;
      FUN_009fc680(piVar6,puVar1,local_14);
    }
    if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_c

// FUN_009fdd10 @ 0x009fdd10 (SporeApp(V2).c:958639) [code_label]
void FUN_009fdd10(void **param_1, void **param_2, int param_3, undefined *param_4)
{
  extern uint LAB_009fdda5();
  extern uint LAB_009fddc0();
  undefined1 *puVar1;
  void *pvVar2;
  void *_Src;
  void **ppvVar3;
  char cVar4;
  undefined *_Dst;
  undefined *puVar5;
  void **ppvVar6;
  int iVar7;
  size_t _Size;
  uint uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined *puVar11;
  
  iVar7 = (int)param_2 - (int)param_1;
  ppvVar3 = param_2;
  do {
    if ((iVar7 / 0x14 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_009fd620(param_1,ppvVar3,ppvVar3,param_4);
      }
      return;
    }
    ppvVar6 = param_1 + (((int)ppvVar3 - (int)param_1) / 0x28) * 5;
    param_2 = ppvVar3 + -5;
    cVar4 = (*(code *)param_4)(param_1,ppvVar6);
    if (cVar4 == '\0') {
      uVar10 = 0x9fdd9e;
      cVar4 = (*(code *)param_4)(param_1,param_2);
      if (cVar4 == '\0') {
        uVar10 = 0x9fddb1;
        cVar4 = (*(code *)param_4)(ppvVar6,param_2);
        if (cVar4 != '\0') goto LAB_009fddc0;
        goto LAB_009fddbc;
      }
LAB_009fdda5: ;
      param_2 = param_1;
    }
    else {
      uVar10 = 0x9fdd7f;
      cVar4 = (*(code *)param_4)(ppvVar6);
      if (cVar4 == '\0') {
        uVar10 = 0x9fdd8c;
        cVar4 = (*(code *)param_4)(param_1,param_2);
        if (cVar4 == '\0') goto LAB_009fdda5;
      }
      else {
LAB_009fddbc: ;
        param_2 = ppvVar6;
      }
    }
LAB_009fddc0: ;
    pvVar2 = param_2[1];
    _Src = *param_2;
    _Size = (int)pvVar2 - (int)_Src;
    uVar8 = _Size + 1;
    puVar11 = param_4;
    if (uVar8 < 2) {
      _Dst = &_Src_01667bac;
      puVar5 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Anim/partscaps/untagged",0);
      puVar5 = _Dst + uVar8;
    }
    puVar9 = _Dst;
    memcpy(_Dst,_Src,_Size);
    puVar1 = (undefined1 *)(((int)_Dst - (int)_Src) + (int)pvVar2);
    *puVar1 = 0;
    ppvVar6 = FUN_009fd5a0(param_1,ppvVar3,(int)puVar9,puVar1,(int)puVar5,uVar10,param_2[4],puVar11)
    ;
    param_3 = param_3 + -1;
    FUN_009fdd10(ppvVar6,ppvVar3,param_3,param_4);
    iVar7 = (int)ppvVar6 - (int)param_1;
    ppvVar3 = ppvVar6;
  } while( true );
}

// FUN_009fe010 @ 0x009fe010 (SporeApp(V2).c:958723)
void FUN_009fe010(undefined1 **param_1, undefined1 **param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0x14;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_009fdd10(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_009fcdb0(param_1,param_1 + 0x8c,param_3);
      FUN_009fcef0((int *)(param_1 + 0x8c),(int *)param_2,param_3);
      return;
    }
    FUN_009fcdb0(param_1,param_2,param_3);
  }
  return;
}

// FUN_009fe090 @ 0x009fe090 (SporeApp(V2).c:958749) [ci_lift, unknown_ret]
undefined4 FUN_009fe090_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Anim/partscaps/untagged",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_009fd7f0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009fe110 @ 0x009fe110 (SporeApp(V2).c:958775) [code_label]
undefined4 * FUN_009fe110(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009fe165();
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
      bVar4 = *param_2 < (uint)piVar2[4];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009fe165;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009fe165: ;
  FUN_009fe090(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009fe1a0 @ 0x009fe1a0 (SporeApp(V2).c:958818)
#undef DAT_0166c070
#undef DAT_0166c074
#undef DAT_0166c078
#undef DAT_0166c080
#define DAT_0166c070 (*(int * *)GIMG(0x166c070))
#define DAT_0166c074 (*(int *)GIMG(0x166c074))
#define DAT_0166c078 (*(int *)GIMG(0x166c078))
#define DAT_0166c080 (*(undefined * *)GIMG(0x166c080))
void FUN_009fe1a0(void)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)*DAT_0166c070;
  puVar4 = (undefined4 *)DAT_0166c070[1];
  piVar1 = DAT_0166c070 + 1;
  piVar6 = FUN_009fc970(puVar4,puVar4,puVar3);
  FUN_0083fd70(piVar6,(int *)*piVar1);
  iVar7 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x66666667) >> 0x20);
  *piVar1 = *piVar1 + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  iVar2 = DAT_0166c074;
  puVar3 = (undefined4 *)(DAT_0166c074 + 0xc);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(DAT_0166c074 + 0xc));
  iVar7 = iVar2 + 4;
  *(int *)(iVar2 + 8) = iVar7;
  *puVar3 = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(int *)iVar7 = iVar7;
  iVar2 = DAT_0166c080;
  puVar3 = (undefined4 *)(DAT_0166c080 + 0xc);
  FUN_005d9320(*(undefined4 **)(DAT_0166c080 + 0xc));
  iVar7 = iVar2 + 4;
  *puVar3 = 0;
  *(int *)iVar7 = iVar7;
  *(int *)(iVar2 + 8) = iVar7;
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  piVar1 = (int *)(DAT_0166c078 + 4);
  piVar6 = *(int **)(DAT_0166c078 + 8);
  iVar7 = DAT_0166c078;
  while (DAT_0166c078 = iVar7, piVar6 != piVar1) {
    piVar5 = (int *)piVar6[5];
    if (piVar5 != (int *)0x0) {
      iVar7 = *piVar5;
      if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
        FUN_00f47380(iVar7);
      }
      FUN_00f47380((int)piVar5);
    }
    piVar6 = eastl_RBTreeIncrement(piVar6);
    iVar7 = DAT_0166c078;
  }
  puVar3 = *(undefined4 **)(iVar7 + 0xc);
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar4 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar4;
  }
  iVar2 = iVar7 + 4;
  *(undefined1 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(int *)(iVar7 + 8) = iVar2;
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(int *)iVar2 = iVar2;
  return;
}
#undef DAT_0166c070
#undef DAT_0166c074
#undef DAT_0166c078
#undef DAT_0166c080
#define DAT_0166c070 (*(undefined4 * *)GIMG(0x166c070))
#define DAT_0166c074 (*(undefined * *)GIMG(0x166c074))
#define DAT_0166c078 (*(undefined * *)GIMG(0x166c078))
#define DAT_0166c080 (*(int *)GIMG(0x166c080))

// FUN_009fe2d0 @ 0x009fe2d0 (SporeApp(V2).c:958887) [frame]
void FUN_009fe2d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_14 = &_Src_01667bac;
    local_10 = &_Src_01667bac;
    local_c = &DAT_01667bad;
    FUN_009fdb00(this,piVar1,param_1 - ((int)piVar1 - iVar2) / 0x14,(int *)&local_14);
    return;
  }
  FUN_009fda60(this,(undefined4 *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_009fe350 @ 0x009fe350
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary < (have 'int *' and 'float') @@ if (DAT_01550b84 < *(float *)(*(int *)((int)this + 0xc) + 0x1c)) { */
void FUN_009fe350_ghidra(void *this, void *param_1)
{
  ghidra_unimplemented("FUN_009fe350_ghidra");
}
#if 0
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x1c) = (float)fVar2;
  if (DAT_01550b84 < *(float *)(*(int *)((int)this + 0xc) + 0x1c)) {
    FUN_009fe1a0();
  }
  return;
#endif

// FUN_009fe490 @ 0x009fe490 (SporeApp(V2).c:958928) [frame]
undefined4 * FUN_009fe490(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_009fe090(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_009fe090(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_009fe090(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_009fe110(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_009fe560 @ 0x009fe560 (SporeApp(V2).c:958959) [frame]
int * FUN_009fe560(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_18 = *param_1;
    FUN_004aa350(&local_14,0);
    local_10 = memcpy(local_14,(void *)0x0,0);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_009fe490(this,&param_1,(int *)puVar4,&local_18);
    puVar4 = param_1;
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_18
#undef local_14
#undef local_10

// FUN_009fe6c0 @ 0x009fe6c0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary < (have 'int *' and 'float') @@ if (DAT_01550b84 < local_234) { */
uint FUN_009fe6c0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_009fe6c0_ghidra");
  return (uint)0;
}
#if 0
  void *this;
  char *pcVar1;
  uint3 extraout_var;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  uint3 extraout_var_00;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  void *local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  void *local_23c;
  uint local_238;
  float local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214 [5];
  char local_200 [512];
  
  FUN_0093a780(param_1,&local_228,1,0);
  uVar8 = local_228;
  if (1 < local_228) {
    local_234 = 0.0;
    if (3 < local_228) {
      FUN_0093a780(param_1,(uint *)&local_234,1,0);
      uVar8 = (uint)extraout_var << 8;
    }
    if (DAT_01550b84 < local_234) {
      DAT_01550b84 = local_234;
      FUN_009fe1a0();
      FUN_0093a780(param_1,&local_22c,1,0);
      piVar4 = DAT_0166c070;
      uVar8 = 0;
      if (local_22c != 0) {
        do {
          FUN_009fe2d0(piVar4,(piVar4[1] - *piVar4) / 0x14 + 1);
          FUN_0093acd0(param_1,(int)local_200,0x200,0);
          pcVar1 = local_200;
          do {
            pcVar2 = pcVar1;
            pcVar1 = pcVar2 + 1;
          } while (*pcVar2 != '\0');
          FUN_00454cb0((void *)(piVar4[1] + -0x14),local_200,pcVar2);
          FUN_0093a780(param_1,&local_248,1,0);
          uVar8 = uVar8 + 1;
          *(uint *)(piVar4[1] + -4) = local_248;
        } while (uVar8 < local_22c);
      }
      FUN_0093a780(param_1,&local_224,1,0);
      uVar8 = 0;
      local_24c = DAT_0166c074;
      if (local_224 != 0) {
        do {
          FUN_0093a780(param_1,(uint *)&local_23c,1,0);
          FUN_0093a780(param_1,&local_248,1,0);
          FUN_0093a780(param_1,&local_240,1,0);
          uVar6 = local_240;
          uVar7 = local_248;
          puVar3 = (uint *)FUN_009fd950(local_24c,(uint *)&local_23c);
          *puVar3 = uVar7;
          uVar8 = uVar8 + 1;
          puVar3[1] = uVar6;
        } while (uVar8 < local_224);
      }
      FUN_0093a780(param_1,&local_230,1,0);
      uVar8 = 0;
      if (local_230 != 0) {
        do {
          FUN_0093a780(param_1,&local_248,1,0);
          FUN_0093a780(param_1,&local_244,1,0);
          piVar4 = FUN_009fe560(DAT_0166c080,&local_248);
          uVar7 = 0;
          if (local_244 != 0) {
            do {
              FUN_0093a780(param_1,(uint *)&local_24c,1,0);
              puVar9 = (undefined4 *)piVar4[1];
              if (puVar9 < (undefined4 *)piVar4[2]) {
                piVar4[1] = (int)(puVar9 + 1);
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = local_24c;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar9,&local_24c);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < local_244);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_230);
      }
      FUN_0093a780(param_1,&local_238,1,0);
      uVar8 = (uint)extraout_var_00 << 8;
      local_23c = DAT_0166c078;
      local_248 = 0;
      if (local_238 != 0) {
        do {
          this = local_23c;
          FUN_0093a780(param_1,&local_244,1,0);
          FUN_0093a780(param_1,(uint *)&local_24c,1,0);
          uVar8 = 0;
          piVar4 = FUN_009fd9e0(this,&local_244);
          if (*piVar4 == 0) {
            puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Anim/deformdesc",0);
            puVar9 = (undefined4 *)0x0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              puVar9 = puVar5;
            }
            piVar4 = FUN_009fd9e0(this,&local_244);
            *piVar4 = (int)puVar9;
          }
          else {
            piVar4 = FUN_009fd9e0(this,&local_244);
            uVar8 = ((int *)*piVar4)[1] - *(int *)*piVar4 >> 4;
          }
          uVar7 = uVar8 + (int)local_24c;
          piVar4 = FUN_009fd9e0(this,&local_244);
          piVar4 = (int *)*piVar4;
          puVar9 = (undefined4 *)piVar4[1];
          uVar6 = (int)puVar9 - *piVar4 >> 4;
          if (uVar6 < uVar7) {
            local_214[1] = 0;
            local_214[2] = 0;
            local_214[3] = 0;
            local_214[4] = 0;
            FUN_009fcc10(piVar4,puVar9,uVar7 - uVar6,local_214 + 1);
          }
          else {
            local_240 = uVar7 * 0x10 + *piVar4;
            piVar4[1] = piVar4[1] + ((int)((int)puVar9 - local_240) >> 4) * -0x10;
          }
          piVar4 = FUN_009fd9e0(local_23c,&local_244);
          piVar4 = (int *)*piVar4;
          local_240 = uVar8;
          if (uVar8 < uVar8 + (int)local_24c) {
            iVar10 = uVar8 << 4;
            do {
              FUN_0093a780(param_1,&local_220,1,0);
              *(uint *)(iVar10 + *piVar4) = local_220;
              FUN_0093a780(param_1,&local_218,1,0);
              *(uint *)(*piVar4 + 4 + iVar10) = local_218;
              if (local_228 < 3) {
                *(undefined4 *)(*piVar4 + 8 + iVar10) = 0x3f800000;
              }
              else {
                FUN_0093a780(param_1,local_214,1,0);
                *(uint *)(*piVar4 + 8 + iVar10) = local_214[0];
              }
              FUN_0093a780(param_1,&local_21c,1,0);
              *(uint *)(*piVar4 + 0xc + iVar10) = local_21c;
              local_240 = local_240 + 1;
              iVar10 = iVar10 + 0x10;
            } while (local_240 < uVar8 + (int)local_24c);
          }
          uVar8 = local_248 + 1;
          local_248 = uVar8;
        } while (uVar8 < local_238);
      }
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
  }
  return uVar8 & 0xffffff00;
#endif

// FUN_009feb30 @ 0x009feb30
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary < (have 'int *' and 'float') @@ if (DAT_01550b84 < fStack_44) { */
bool FUN_009feb30_ghidra(void)
{
  ghidra_unimplemented("FUN_009feb30_ghidra");
  return (bool)0;
}
#if 0
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  float fStack_44;
  int iStack_40;
  
  if (*DAT_0166c070 == DAT_0166c070[1]) {
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x38))();
    if (iVar3 != 0) {
      piVar2 = FUN_008408d0();
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      (**(code **)(*piVar2 + 8))();
      (**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar2 + 0x28))();
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/pricmd",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
        *puVar4 = &PTR_FUN_01448760;
      }
      (**(code **)(*piVar2 + 0x14))();
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/capcmd",0);
      if (puVar5 != (undefined4 *)0x0) {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar5);
        *puVar5 = &PTR_LAB_01448778;
      }
      puVar8 = PTR_DAT_01551770;
      (**(code **)(*piVar2 + 0x14))();
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/aggcmd",0);
      if (puVar5 != (undefined4 *)0x0) {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar5);
        *puVar5 = &PTR_LAB_01448790;
      }
      (**(code **)(*piVar2 + 0x14))(PTR_s_aggregate_0155176c);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/rmpcmd",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar5);
        *puVar5 = &PTR_LAB_014487a8;
      }
      (**(code **)(*piVar2 + 0x14))(PTR_s_remap_01551784,puVar5);
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/defspcblkcmd",0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_0083cdd0(puVar5);
        *puVar5 = &PTR_FUN_014487c0;
      }
      (**(code **)(*piVar2 + 0x14))(PTR_s_deformSpec_01551778,puVar5);
      for (; puVar4 != (undefined4 *)0x2; puVar4 = puVar4 + 3) {
        piVar6 = (int *)FUN_0067dcd0();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x58))(puVar4);
        piVar7 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar6 + 0x34))(puVar4,&stack0xffffff7c,1,6,1,0);
          if (cVar1 != '\0') {
            piVar6 = (int *)(**(code **)(*piVar7 + 0x18))();
            FUN_0093a780(piVar6,(uint *)&stack0xffffff80,1,0);
            if (puVar8 == (undefined *)0x70637470) {
              FUN_009fe6c0(piVar6);
            }
            else {
              (**(code **)(*piVar6 + 0x28))(0,0);
              (**(code **)(*piVar2 + 0x4c))(piVar6);
              if (DAT_01550b84 < fStack_44) {
                DAT_01550b84 = fStack_44;
              }
            }
            (**(code **)(*piVar7 + 0x24))();
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))();
          }
        }
      }
      FUN_009fe010((undefined1 **)*DAT_0166c070,(undefined1 **)DAT_0166c070[1],&LAB_009fc080);
      DAT_0166cbd0 = 1;
      (**(code **)(*piVar2 + 0xc))();
      (**(code **)(*piVar2 + 4))();
    }
    if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
      FUN_00f47380(iStack_40);
    }
    return iVar3 != 0;
  }
  return true;
#endif

// FUN_009fee90 @ 0x009fee90 (SporeApp(V2).c:959300)
void FUN_009fee90(int param_1)
{
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xbe4ccccd;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0xcc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x80) = 1;
  *(undefined1 *)(param_1 + 0x84) = 0;
  return;
}

// FUN_009fef20 @ 0x009fef20 (SporeApp(V2).c:959323)
void FUN_009fef20(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  return;
}

// FUN_009fef50 @ 0x009fef50 (SporeApp(V2).c:959334)
void FUN_009fef50(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x90) = param_1;
  return;
}

// packHandle @ 0x009fef70 (SporeApp(V2).c:959343)
int packHandle(int param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  return param_1 * 0x100 + 1 + (uint)param_2;
}

// FUN_009fef90 @ 0x009fef90 (SporeApp(V2).c:959351)
int FUN_009fef90(int param_1, int param_2)
{
  if (param_2 != 0) {
    return (((param_2 - param_1) + -8) / 0xf0 & 0xffU) + 1 + *(int *)(param_2 + 0xb4) * 0x100;
  }
  return 0;
}

// FUN_009fefd0 @ 0x009fefd0 (SporeApp(V2).c:959362)
int FUN_009fefd0(int param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4000);
  iVar3 = 0;
  if (uVar1 != 0xffffffff) {
    uVar2 = *(uint *)(param_1 + 0xf9c);
    if (uVar1 <= uVar2) {
      return (uVar2 - uVar1) + 1;
    }
    iVar3 = uVar2 + 0x11 + uVar1;
  }
  return iVar3;
}

// FUN_009ff020 @ 0x009ff020 (SporeApp(V2).c:959383)
undefined4 FUN_009ff020(int *param_1)
{
  if ((*param_1 == 0) && ((7 < (uint)param_1[0x1a] || (param_1[param_1[0x1a] * 3 + 2] == 0)))) {
    return 0;
  }
  return 1;
}

// FUN_009ff040 @ 0x009ff040 (SporeApp(V2).c:959394)
int FUN_009ff040(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *local_8;
  int local_4;
  
  local_8 = (uint *)(param_1 + 0xf0c);
  iVar2 = -1;
  iVar6 = 0;
  do {
    if (iVar2 != -1) {
      return iVar2;
    }
    if ((0x10 < *local_8) ||
       ((iVar3 = *local_8 * 0xf0, iVar1 = iVar3 + 8 + param_1, *(int *)(iVar3 + 8 + param_1) == 0 &&
        ((uVar4 = *(uint *)(iVar1 + 0x68), 7 < uVar4 || (*(int *)(iVar1 + 8 + uVar4 * 0xc) == 0)))))
       ) {
      local_4 = 0;
      while ((iVar2 == -1 && (*(int *)(param_1 + 4000) != -1))) {
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        if ((iVar2 != -1) || (*(int *)(param_1 + 4000) == -1)) break;
        uVar4 = *(uint *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4);
        iVar3 = uVar4 * 0xf0;
        iVar1 = iVar3 + 8 + param_1;
        if ((*(int *)(iVar3 + 8 + param_1) != 0) ||
           ((uVar5 = *(uint *)(iVar1 + 0x68), uVar5 < 8 && (*(int *)(iVar1 + 8 + uVar5 * 0xc) != 0))
           )) {
          *local_8 = uVar4;
          *(undefined4 *)(param_1 + 0xf4c + *(int *)(param_1 + 4000) * 4) = 0xffffffff;
          iVar2 = iVar6;
        }
        if (*(int *)(param_1 + 4000) == *(int *)(param_1 + 0xf9c)) {
          *(undefined4 *)(param_1 + 4000) = 0xffffffff;
          *(undefined4 *)(param_1 + 0xf9c) = 0xffffffff;
        }
        else {
          uVar4 = *(int *)(param_1 + 4000) + 1;
          if ((int)uVar4 < 0) {
            uVar5 = -uVar4 & 0x8000000f;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
            }
            uVar4 = 0;
            if (uVar5 != 0) {
              uVar4 = 0x10 - uVar5;
            }
          }
          else {
            uVar4 = uVar4 & 0x8000000f;
            if ((int)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
            }
          }
          *(uint *)(param_1 + 4000) = uVar4;
        }
        local_4 = local_4 + 4;
        if (0xf < local_4) break;
      }
    }
    local_8 = local_8 + 1;
    iVar6 = iVar6 + 1;
    if (0xf < iVar6) {
      if (iVar2 == -1) {
        iVar2 = *(int *)(param_1 + 0xfa4);
      }
      return iVar2;
    }
  } while( true );
}

// FUN_009ff380 @ 0x009ff380 (SporeApp(V2).c:959575)
int FUN_009ff380(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  iVar6 = *(int *)(param_1 + 0xfa4);
  iVar3 = iVar6;
  if (*(int *)(param_1 + 0xfa8) != -1) {
    puVar7 = (uint *)(param_1 + 0xf0c);
    iVar6 = 0x10;
    puVar4 = puVar7;
    do {
      if (*puVar4 == *(uint *)(param_1 + 0xfa8)) {
        *puVar4 = 0xffffffff;
      }
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar6 = 0;
    while ((*puVar7 < 0x11 &&
           ((iVar5 = *puVar7 * 0xf0, iVar1 = iVar5 + 8 + param_1, *(int *)(iVar5 + 8 + param_1) != 0
            || ((uVar2 = *(uint *)(iVar1 + 0x68), uVar2 < 8 &&
                (*(int *)(iVar1 + 8 + uVar2 * 0xc) != 0))))))) {
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
      if (0xf < iVar6) {
        return iVar3;
      }
    }
    puVar7 = (uint *)(*(int *)(param_1 + 0xfa8) * 0xf0 + 8 + param_1);
    if (*puVar7 != 0) {
      FUN_009a1ad0(*puVar7);
    }
    puVar7[0x31] = 0;
    puVar7[0x30] = 0;
    *(undefined4 *)(param_1 + 0xf0c + iVar6 * 4) = *(undefined4 *)(param_1 + 0xfa8);
  }
  return iVar6;
}
