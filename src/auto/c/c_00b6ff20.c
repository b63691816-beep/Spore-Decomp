/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b6ff20 @ 0x00b6ff20 (SporeApp(V2).c:1186867) [frame, vcall_this]
int FUN_00b6ff20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 4;
  }
  local_14 = *param_1;
  local_10 = (int *)0x0;
  FUN_00b6f940(this,local_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return local_c[0] + 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b70070 @ 0x00b70070 (SporeApp(V2).c:1186889) [vcall_this]
void FUN_00b70070(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  FUN_00e25bd0((void *)(param_1 + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  FUN_00961d60(*(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00b6fdf0(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  piVar1 = *(int **)(param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = 0x14066ce5;
  this = (void *)FUN_00b3d300();
  FUN_00b227c0(this,uVar2);
  return;
}

// FUN_00b700f0 @ 0x00b700f0 (SporeApp(V2).c:1186916) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b700f0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x28),local_8,&param_1);
  if (((*piVar2 != *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) &&
      (piVar2 = *(int **)(*piVar2 + 4), piVar2 != (int *)0x0)) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xd4066db3), piVar2 != (int *)0x0)) {
    piVar1 = *(int **)((int)this + 0x18);
    for (piVar3 = *(int **)((int)this + 0x14); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 == piVar2) {
        if (piVar3 != piVar1) {
          piVar3 = FUN_00b6f4f0(piVar3 + 1,piVar1,piVar3,(int *)&stack0x00000000);
        }
        break;
      }
    }
    FUN_00e25bd0((void *)((int)this + 0x14),piVar3,piVar1);
    FUN_00b6faa0((void *)((int)this + 0x28),(uint *)(piVar2 + 0x1e));
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  }
  return;
}
#undef local_8

// FUN_00b70290 @ 0x00b70290 (SporeApp(V2).c:1186949) [frame, vcall_this]
void FUN_00b70290(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  this = param_2;
  FUN_00b6fdf0(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar2 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_34 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_34,1,0);
  uStack_30 = 0;
  if (local_34 != 0) {
    do {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      param_1 = (int *)0x0;
      FUN_00ae2ed0(piVar2,&uStack_28);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x7406a570,&param_1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uStack_c = uStack_24;
      uStack_10 = uStack_28;
      uStack_8 = uStack_20;
      piStack_4 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      uStack_2c = uStack_2c & 0xffffff00;
      FUN_00b6fe40(this,aiStack_1c,&uStack_10);
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
      }
      iVar3 = aiStack_1c[0];
      piVar4 = param_1;
      if ((cStack_14 == '\0') && (piVar1 = *(int **)(aiStack_1c[0] + 0xc), param_1 != piVar1)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 0xc) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_30 = uStack_30 + 1;
      this = param_2;
    } while (uStack_30 < local_34);
  }
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef aiStack_1c
#undef cStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00b70410 @ 0x00b70410 (SporeApp(V2).c:1187030) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00b70410_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b7052f();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00b7052f: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00b7052f;
      }
      iVar6 = *(int *)(iVar6 + 0x10);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00b705a0 @ 0x00b705a0 (SporeApp(V2).c:1187123) [ci_lift, vcall_unknown_this]
void FUN_00b705a0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01464e10;
  param_1[2] = &PTR_LAB_01464dec;
  param_1[4] = &PTR_LAB_01464ddc;
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  FUN_00b6fdf0(param_1[0x13],param_1[0x14]);
  param_1[0x15] = 0;
  if (1 < (uint)param_1[0x14]) {
    FUN_00f47380(param_1[0x13]);
  }
  FUN_00961d60(param_1[0xb],param_1[0xc]);
  param_1[0xd] = 0;
  if (1 < (uint)param_1[0xc]) {
    FUN_00f47380(param_1[0xb]);
  }
  FUN_00ae6970(param_1 + 5);
  param_1[4] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00b706a0 @ 0x00b706a0 (SporeApp(V2).c:1187154) [ci_lift, code_label, frame, vcall_this]
int * FUN_00b706a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b7074a();
  int *piVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = param_1;
  local_c = param_1;
  piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x28),local_8,(uint *)&local_c);
  if ((*piVar2 != *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) &&
     (*(int *)(*piVar2 + 4) != 0)) {
    return (int *)0x0;
  }
  uVar4 = 0x34066dba;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar4);
  FUN_00c2fd20(piVar2,piVar1);
  local_c = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar1 + 1;
    piVar3 = piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00b7074a;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x14),piVar1,(int *)&local_c);
    piVar3 = local_c;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00b7074a: ;
  piVar3 = (int *)FUN_00b6ff20((void *)((int)this + 0x28),(uint *)&param_1);
  piVar1 = (int *)*piVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  return piVar2;
}
#undef local_c
#undef local_8

// FUN_00b707a0 @ 0x00b707a0 (SporeApp(V2).c:1187215) [ci_lift, frame, regvars, vcall_this]
uint FUN_00b707a0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar1 = (uint *)sym_1_find_082850((void *)((int)this + 0x28),local_8,&param_1);
  uVar3 = *puVar1;
  if ((uVar3 != *(uint *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4)) &&
     (piVar2 = *(int **)(uVar3 + 4), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x78))((void *)(piVar2));
    uVar4 = 0xd4066db3;
    this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (this_00 != (void *)0x0) {
      piVar2 = (int *)FUN_00c2f430(this_00,uVar4,unaff_EDI,unaff_ESI);
      if (piVar2 != (int *)0x0) {
        FUN_00b706a0(this,piVar2);
      }
    }
    uVar3 = (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  }
  return uVar3 & 0xffffff00;
}
#undef local_8

// FUN_00b70820 @ 0x00b70820 (SporeApp(V2).c:1187247)
undefined4 * FUN_00b70820(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  param_1[4] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01464e10;
  param_1[2] = &PTR_LAB_01464dec;
  param_1[4] = &PTR_LAB_01464ddc;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xc] = 1;
  param_1[0xb] = &DAT_0154df28;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return param_1;
}

// FUN_00b708b0 @ 0x00b708b0 (SporeApp(V2).c:1187278)
undefined4 * FUN_00b708b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b705a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b708d0 @ 0x00b708d0 (SporeApp(V2).c:1187290) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016879f8
#define DAT_016879f8 (*(int * *)GIMG(0x16879f8))
void FUN_00b708d0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x198);
  undefined4 stack0xfffffff8;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
#define puStack_198 GHIDRA_FVAR(undefined4 *, 0x198)
#define ppuStack_194 GHIDRA_FVAR(undefined4 **, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined4 *, 0x190)
#define ppuStack_18c GHIDRA_FVAR(undefined4 **, 0x18c)
#define puStack_188 GHIDRA_FVAR(undefined4 *, 0x188)
#define ppuStack_184 GHIDRA_FVAR(undefined4 **, 0x184)
#define puStack_180 GHIDRA_FVAR(undefined4 *, 0x180)
#define ppuStack_17c GHIDRA_FVAR(undefined4 **, 0x17c)
#define puStack_178 GHIDRA_FVAR(undefined4 *, 0x178)
#define ppuStack_174 GHIDRA_FVAR(undefined4 **, 0x174)
#define puStack_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define ppuStack_16c GHIDRA_FVAR(undefined4 **, 0x16c)
#define puStack_168 GHIDRA_FVAR(undefined4 *, 0x168)
#define ppuStack_164 GHIDRA_FVAR(undefined4 **, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define ppuStack_15c GHIDRA_FVAR(undefined4 **, 0x15c)
#define puStack_158 GHIDRA_FVAR(undefined4 *, 0x158)
#define ppuStack_154 GHIDRA_FVAR(undefined4 **, 0x154)
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define ppuStack_14c GHIDRA_FVAR(undefined4 **, 0x14c)
#define puStack_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define ppuStack_144 GHIDRA_FVAR(undefined4 **, 0x144)
#define puStack_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define ppuStack_13c GHIDRA_FVAR(undefined4 **, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define ppuStack_134 GHIDRA_FVAR(undefined4 **, 0x134)
#define puStack_130 GHIDRA_FVAR(undefined4 *, 0x130)
#define ppuStack_12c GHIDRA_FVAR(undefined4 **, 0x12c)
#define puStack_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define ppuStack_124 GHIDRA_FVAR(undefined4 **, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define ppuStack_11c GHIDRA_FVAR(undefined4 **, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define ppuStack_114 GHIDRA_FVAR(undefined4 **, 0x114)
#define puStack_110 GHIDRA_FVAR(undefined4 *, 0x110)
#define ppuStack_10c GHIDRA_FVAR(undefined4 **, 0x10c)
#define puStack_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define ppuStack_104 GHIDRA_FVAR(undefined4 **, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define ppuStack_fc GHIDRA_FVAR(undefined4 **, 0xfc)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define ppuStack_f4 GHIDRA_FVAR(undefined4 **, 0xf4)
#define puStack_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define ppuStack_ec GHIDRA_FVAR(undefined4 **, 0xec)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define ppuStack_e4 GHIDRA_FVAR(undefined4 **, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define ppuStack_dc GHIDRA_FVAR(undefined4 **, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define ppuStack_d4 GHIDRA_FVAR(undefined4 **, 0xd4)
#define puStack_d0 GHIDRA_FVAR(undefined4 *, 0xd0)
#define ppuStack_cc GHIDRA_FVAR(undefined4 **, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define ppuStack_c4 GHIDRA_FVAR(undefined4 **, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define ppuStack_bc GHIDRA_FVAR(undefined4 **, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define ppuStack_b4 GHIDRA_FVAR(undefined4 **, 0xb4)
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define ppuStack_ac GHIDRA_FVAR(undefined4 **, 0xac)
#define puStack_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define ppuStack_a4 GHIDRA_FVAR(undefined4 **, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define ppuStack_9c GHIDRA_FVAR(undefined4 **, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define ppuStack_94 GHIDRA_FVAR(undefined4 **, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define ppuStack_8c GHIDRA_FVAR(undefined4 **, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined4 **, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined4 **, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define ppuStack_74 GHIDRA_FVAR(undefined4 **, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define ppuStack_6c GHIDRA_FVAR(undefined4 **, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define ppuStack_64 GHIDRA_FVAR(undefined4 **, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define ppuStack_5c GHIDRA_FVAR(undefined4 **, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define ppuStack_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define ppuStack_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define ppuStack_3c GHIDRA_FVAR(undefined4 **, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  iVar7 = 1;
  puStack_10 = (undefined4 *)0xb708df;
  iVar3 = FUN_00b3d300();
  if (iVar3 != 0) {
    puStack_10 = (undefined4 *)0xb708e8;
    iVar3 = FUN_00b3d300();
    puStack_10 = (undefined4 *)0xb708ef;
    iVar3 = FUN_00f67d90(iVar3);
    if (iVar3 != 0) {
      puStack_10 = (undefined4 *)0xb708fa;
      iVar7 = FUN_00c75420(iVar3);
    }
  }
  puStack_10 = (undefined4 *)0xb70901;
  piVar4 = (int *)PropertyManager();
  piVar1 = DAT_016879f8;
  if (DAT_016879f8 != (int *)0x0) {
    DAT_016879f8 = (int *)0x0;
    puStack_10 = (undefined4 *)0xb7091e;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puStack_18 = *(undefined4 **)(&DAT_01464efc + iVar7 * 4);
  puStack_10 = &DAT_016879f8;
  uStack_14 = param_1;
  puStack_1c = (undefined1 *)0xb70939;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if ((cVar2 != '\0') && (DAT_016879f8 != (int *)0x0)) {
    puStack_1c = &stack0xfffffff8;
    puStack_20 = (undefined4 *)&DAT_015a2e6a;
    ppuStack_24 = (undefined4 **)0xb70960;
    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xb70978;
      puVar5 = FUN_0041ea70(puStack_10);
      *(undefined4 *)((int)this + 4) = *puVar5;
    }
    if (DAT_016879f8 != (int *)0x0) {
      ppuStack_24 = &puStack_10;
      puStack_28 = (undefined4 *)&DAT_015a2e78;
      ppuStack_2c = (undefined4 **)0xb7099c;
      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
      if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
        ppuStack_2c = (undefined4 **)0xb709af;
        puVar5 = FUN_0041ea70(puStack_18);
        *(undefined4 *)this = *puVar5;
      }
      if (DAT_016879f8 != (int *)0x0) {
        ppuStack_2c = &puStack_18;
        puStack_30 = (undefined4 *)&DAT_015a2e80;
        ppuStack_34 = (undefined4 **)0xb709d2;
        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
        if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
          ppuStack_34 = (undefined4 **)0xb709e5;
          puVar5 = FUN_0041ea70(puStack_20);
          *(undefined4 *)((int)this + 8) = *puVar5;
        }
        if (DAT_016879f8 != (int *)0x0) {
          ppuStack_34 = &puStack_20;
          puStack_38 = (undefined4 *)&DAT_015a2e81;
          ppuStack_3c = (undefined4 **)0xb70a09;
          cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
          if ((cVar2 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
            ppuStack_3c = (undefined4 **)0xb70a1c;
            puVar5 = FUN_0041ea70(puStack_28);
            *(undefined4 *)((int)this + 0xc) = *puVar5;
          }
          if (DAT_016879f8 != (int *)0x0) {
            ppuStack_3c = &puStack_28;
            puStack_40 = (undefined4 *)&DAT_015a2e82;
            ppuStack_44 = (undefined4 **)0xb70a40;
            cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
            if ((cVar2 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
              ppuStack_44 = (undefined4 **)0xb70a53;
              puVar5 = FUN_0041ea70(puStack_30);
              *(undefined4 *)((int)this + 0x10) = *puVar5;
            }
            if (DAT_016879f8 != (int *)0x0) {
              ppuStack_44 = &puStack_30;
              puStack_48 = (undefined4 *)&DAT_015a2e83;
              ppuStack_4c = (undefined4 **)0xb70a77;
              cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
              if ((cVar2 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
                ppuStack_4c = (undefined4 **)0xb70a8a;
                puVar5 = FUN_0041ea70(puStack_38);
                *(undefined4 *)((int)this + 0x14) = *puVar5;
              }
              if (DAT_016879f8 != (int *)0x0) {
                ppuStack_4c = &puStack_38;
                puStack_50 = (undefined4 *)0x46dc07f;
                ppuStack_54 = (undefined4 **)0xb70aae;
                cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                if ((cVar2 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
                  ppuStack_54 = (undefined4 **)0xb70ac1;
                  puVar5 = FUN_0041ea70(puStack_40);
                  *(undefined4 *)((int)this + 0x18) = *puVar5;
                }
                if (DAT_016879f8 != (int *)0x0) {
                  ppuStack_54 = &puStack_40;
                  puStack_58 = (undefined4 *)0x46dc080;
                  ppuStack_5c = (undefined4 **)0xb70ae5;
                  cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                  if ((cVar2 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
                    ppuStack_5c = (undefined4 **)0xb70af8;
                    puVar5 = FUN_0041ea70(puStack_48);
                    *(undefined4 *)((int)this + 0x1c) = *puVar5;
                  }
                  if (DAT_016879f8 != (int *)0x0) {
                    ppuStack_5c = &puStack_48;
                    puStack_60 = (undefined4 *)0x46dc081;
                    ppuStack_64 = (undefined4 **)0xb70b1c;
                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                    if ((cVar2 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
                      ppuStack_64 = (undefined4 **)0xb70b2f;
                      puVar5 = FUN_0041ea70(puStack_50);
                      *(undefined4 *)((int)this + 0x20) = *puVar5;
                    }
                    if (DAT_016879f8 != (int *)0x0) {
                      ppuStack_64 = &puStack_50;
                      puStack_68 = (undefined4 *)0x46dc082;
                      ppuStack_6c = (undefined4 **)0xb70b53;
                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                      if ((cVar2 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
                        ppuStack_6c = (undefined4 **)0xb70b66;
                        puVar5 = FUN_0041ea70(puStack_58);
                        *(undefined4 *)((int)this + 0x24) = *puVar5;
                      }
                      if (DAT_016879f8 != (int *)0x0) {
                        ppuStack_6c = &puStack_58;
                        puStack_70 = (undefined4 *)0x46dc088;
                        ppuStack_74 = (undefined4 **)0xb70b8a;
                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                        if ((cVar2 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
                          ppuStack_74 = (undefined4 **)0xb70b9d;
                          puVar5 = FUN_0041ea70(puStack_60);
                          *(undefined4 *)((int)this + 0x28) = *puVar5;
                        }
                        if (DAT_016879f8 != (int *)0x0) {
                          ppuStack_74 = &puStack_60;
                          puStack_78 = (undefined4 *)0x46dbf25;
                          ppuStack_7c = (undefined4 **)0xb70bc1;
                          cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                          if ((cVar2 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 0xd)) {
                            ppuStack_7c = (undefined4 **)0xb70bd4;
                            puVar5 = FUN_0041ea70(puStack_68);
                            *(undefined4 *)((int)this + 0x34) = *puVar5;
                          }
                          if (DAT_016879f8 != (int *)0x0) {
                            ppuStack_7c = &puStack_68;
                            puStack_80 = (undefined4 *)0x46dbf26;
                            ppuStack_84 = (undefined4 **)0xb70bf8;
                            cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                            if ((cVar2 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 0xd)) {
                              ppuStack_84 = (undefined4 **)0xb70c0b;
                              puVar5 = FUN_0041ea70(puStack_70);
                              *(undefined4 *)((int)this + 0x38) = *puVar5;
                            }
                            if (DAT_016879f8 != (int *)0x0) {
                              ppuStack_84 = &puStack_70;
                              puStack_88 = (undefined4 *)0x46dbf27;
                              ppuStack_8c = (undefined4 **)0xb70c2f;
                              cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                              if ((cVar2 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
                                ppuStack_8c = (undefined4 **)0xb70c42;
                                puVar5 = FUN_0041ea70(puStack_78);
                                *(undefined4 *)((int)this + 0x3c) = *puVar5;
                              }
                              if (DAT_016879f8 != (int *)0x0) {
                                ppuStack_8c = &puStack_78;
                                puStack_90 = (undefined4 *)&DAT_015a2ea2;
                                ppuStack_94 = (undefined4 **)0xb70c66;
                                cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                if ((cVar2 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd))
                                {
                                  ppuStack_94 = (undefined4 **)0xb70c79;
                                  puVar5 = FUN_0041ea70(puStack_80);
                                  *(undefined4 *)((int)this + 0x2c) = *puVar5;
                                }
                                if (DAT_016879f8 != (int *)0x0) {
                                  ppuStack_94 = &puStack_80;
                                  puStack_98 = (undefined4 *)0x46dc280;
                                  ppuStack_9c = (undefined4 **)0xb70c9d;
                                  cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                  if ((cVar2 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)
                                     ) {
                                    ppuStack_9c = (undefined4 **)0xb70cb0;
                                    puVar5 = FUN_0041ea70(puStack_88);
                                    *(undefined4 *)((int)this + 0x30) = *puVar5;
                                  }
                                  if (DAT_016879f8 != (int *)0x0) {
                                    ppuStack_9c = &puStack_88;
                                    puStack_a0 = (undefined4 *)0x7105cce0;
                                    ppuStack_a4 = (undefined4 **)0xb70cd4;
                                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                    if ((cVar2 != '\0') &&
                                       (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
                                      ppuStack_a4 = (undefined4 **)0xb70ce7;
                                      puVar5 = FUN_0041ea70(puStack_90);
                                      *(undefined4 *)((int)this + 0x40) = *puVar5;
                                    }
                                    if (DAT_016879f8 != (int *)0x0) {
                                      ppuStack_a4 = &puStack_90;
                                      puStack_a8 = (undefined4 *)0xb1cb9c62;
                                      ppuStack_ac = (undefined4 **)0xb70d0b;
                                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                      if ((cVar2 != '\0') &&
                                         (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
                                        ppuStack_ac = (undefined4 **)0xb70d1e;
                                        puVar5 = FUN_0041ea70(puStack_98);
                                        *(undefined4 *)((int)this + 0x44) = *puVar5;
                                      }
                                      if (DAT_016879f8 != (int *)0x0) {
                                        ppuStack_ac = &puStack_98;
                                        puStack_b0 = (undefined4 *)0x71dbb4ba;
                                        ppuStack_b4 = (undefined4 **)0xb70d42;
                                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                        if ((cVar2 != '\0') &&
                                           (*(short *)((int)puStack_a0 + 0x12) == 0xd)) {
                                          ppuStack_b4 = (undefined4 **)0xb70d55;
                                          puVar5 = FUN_0041ea70(puStack_a0);
                                          *(undefined4 *)((int)this + 0x48) = *puVar5;
                                        }
                                        if (DAT_016879f8 != (int *)0x0) {
                                          ppuStack_b4 = &puStack_a0;
                                          puStack_b8 = (undefined4 *)0x46dd2d0;
                                          ppuStack_bc = (undefined4 **)0xb70d79;
                                          cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                          if ((cVar2 != '\0') &&
                                             (*(short *)((int)puStack_a8 + 0x12) == 0xd)) {
                                            ppuStack_bc = (undefined4 **)0xb70d8c;
                                            puVar5 = FUN_0041ea70(puStack_a8);
                                            *(undefined4 *)((int)this + 0x54) = *puVar5;
                                          }
                                          if (DAT_016879f8 != (int *)0x0) {
                                            ppuStack_bc = &puStack_a8;
                                            puStack_c0 = (undefined4 *)0x46dd2d1;
                                            ppuStack_c4 = (undefined4 **)0xb70db0;
                                            cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                            if ((cVar2 != '\0') &&
                                               (*(short *)((int)puStack_b0 + 0x12) == 0xd)) {
                                              ppuStack_c4 = (undefined4 **)0xb70dc3;
                                              puVar5 = FUN_0041ea70(puStack_b0);
                                              *(undefined4 *)((int)this + 0x58) = *puVar5;
                                            }
                                            if (DAT_016879f8 != (int *)0x0) {
                                              ppuStack_c4 = &puStack_b0;
                                              puStack_c8 = (undefined4 *)0x46dd2d2;
                                              ppuStack_cc = (undefined4 **)0xb70de7;
                                              cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                              if ((cVar2 != '\0') &&
                                                 (*(short *)((int)puStack_b8 + 0x12) == 0xd)) {
                                                ppuStack_cc = (undefined4 **)0xb70dfa;
                                                puVar5 = FUN_0041ea70(puStack_b8);
                                                *(undefined4 *)((int)this + 0x4c) = *puVar5;
                                              }
                                              if (DAT_016879f8 != (int *)0x0) {
                                                ppuStack_cc = &puStack_b8;
                                                puStack_d0 = (undefined4 *)0x46dd2d3;
                                                ppuStack_d4 = (undefined4 **)0xb70e1e;
                                                cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                if ((cVar2 != '\0') &&
                                                   (*(short *)((int)puStack_c0 + 0x12) == 0xd)) {
                                                  ppuStack_d4 = (undefined4 **)0xb70e31;
                                                  puVar5 = FUN_0041ea70(puStack_c0);
                                                  *(undefined4 *)((int)this + 0x50) = *puVar5;
                                                }
                                                if (DAT_016879f8 != (int *)0x0) {
                                                  ppuStack_d4 = &puStack_c0;
                                                  puStack_d8 = (undefined4 *)0x7063d568;
                                                  ppuStack_dc = (undefined4 **)0xb70e55;
                                                  cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                  if ((cVar2 != '\0') &&
                                                     (*(short *)((int)puStack_c8 + 0x12) == 0xd)) {
                                                    ppuStack_dc = (undefined4 **)0xb70e68;
                                                    puVar5 = FUN_0041ea70(puStack_c8);
                                                    *(undefined4 *)((int)this + 0x5c) = *puVar5;
                                                  }
                                                  if (DAT_016879f8 != (int *)0x0) {
                                                    ppuStack_dc = &puStack_c8;
                                                    puStack_e0 = (undefined4 *)0x70627ff6;
                                                    ppuStack_e4 = (undefined4 **)0xb70e8c;
                                                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                    if ((cVar2 != '\0') &&
                                                       (*(short *)((int)puStack_d0 + 0x12) == 0xd))
                                                    {
                                                      ppuStack_e4 = (undefined4 **)0xb70e9f;
                                                      puVar5 = FUN_0041ea70(puStack_d0);
                                                      *(undefined4 *)((int)this + 100) = *puVar5;
                                                    }
                                                    if (DAT_016879f8 != (int *)0x0) {
                                                      ppuStack_e4 = &puStack_d0;
                                                      puStack_e8 = (undefined4 *)0x90627ffa;
                                                      ppuStack_ec = (undefined4 **)0xb70ec3;
                                                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                      if ((cVar2 != '\0') &&
                                                         (*(short *)((int)puStack_d8 + 0x12) == 10))
                                                      {
                                                        ppuStack_ec = (undefined4 **)0xb70edb;
                                                        puVar5 = FUN_0041ea00(puStack_d8);
                                                        *(undefined4 *)((int)this + 0x68) = *puVar5;
                                                      }
                                                      if (DAT_016879f8 != (int *)0x0) {
                                                        ppuStack_ec = &puStack_d8;
                                                        puStack_f0 = (undefined4 *)0xd0627ffd;
                                                        ppuStack_f4 = (undefined4 **)0xb70eff;
                                                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                          ((void *)(DAT_016879f8));
                                                        if ((cVar2 != '\0') &&
                                                           (*(short *)((int)puStack_e0 + 0x12) ==
                                                            0xd)) {
                                                          ppuStack_f4 = (undefined4 **)0xb70f12;
                                                          puVar5 = FUN_0041ea70(puStack_e0);
                                                          *(undefined4 *)((int)this + 0x6c) =
                                                               *puVar5;
                                                        }
                                                        if (DAT_016879f8 != (int *)0x0) {
                                                          ppuStack_f4 = &puStack_e0;
                                                          puStack_f8 = (undefined4 *)0xd0628000;
                                                          ppuStack_fc = (undefined4 **)0xb70f36;
                                                          cVar2 = (**(code **)(*DAT_016879f8 + 0x24)
                                                                  )((void *)(DAT_016879f8));
                                                          if ((cVar2 != '\0') &&
                                                             (*(short *)((int)puStack_e8 + 0x12) ==
                                                              10)) {
                                                            ppuStack_fc = (undefined4 **)0xb70f49;
                                                            puVar5 = FUN_0041ea00(puStack_e8);
                                                            *(undefined4 *)((int)this + 0x70) =
                                                                 *puVar5;
                                                          }
                                                          if (DAT_016879f8 != (int *)0x0) {
                                                            ppuStack_fc = &puStack_e8;
                                                            puStack_100 = (undefined4 *)0x307b704e;
                                                            ppuStack_104 = (undefined4 **)0xb70f6d;
                                                            cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                0x24))((void *)(DAT_016879f8));
                                                            if ((cVar2 != '\0') &&
                                                               (*(short *)((int)puStack_f0 + 0x12)
                                                                == 0xd)) {
                                                              ppuStack_104 = (undefined4 **)0xb70f80
                                                              ;
                                                              puVar5 = FUN_0041ea70(puStack_f0);
                                                              *(undefined4 *)((int)this + 0x74) =
                                                                   *puVar5;
                                                            }
                                                            if (DAT_016879f8 != (int *)0x0) {
                                                              ppuStack_104 = &puStack_f0;
                                                              puStack_108 = (undefined4 *)0x907b7054
                                                              ;
                                                              ppuStack_10c = (undefined4 **)0xb70fa4
                                                              ;
                                                              cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                  0x24))((void *)(DAT_016879f8));
                                                              if ((cVar2 != '\0') &&
                                                                 (*(short *)((int)puStack_f8 + 0x12)
                                                                  == 10)) {
                                                                ppuStack_10c = (undefined4 **)
                                                                               0xb70fb7;
                                                                puVar5 = FUN_0041ea00(puStack_f8);
                                                                *(undefined4 *)((int)this + 0x78) =
                                                                     *puVar5;
                                                              }
                                                              if (DAT_016879f8 != (int *)0x0) {
                                                                ppuStack_10c = &puStack_f8;
                                                                puStack_110 = (undefined4 *)
                                                                              0x307b705a;
                                                                ppuStack_114 = (undefined4 **)
                                                                               0xb70fdb;
                                                                cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                    0x24))((void *)(DAT_016879f8));
                                                                if ((cVar2 != '\0') &&
                                                                   (*(short *)((int)puStack_100 +
                                                                              0x12) == 0xd)) {
                                                                  ppuStack_114 = (undefined4 **)
                                                                                 0xb70fee;
                                                                  puVar5 = FUN_0041ea70(puStack_100)
                                                                  ;
                                                                  *(undefined4 *)((int)this + 0x7c)
                                                                       = *puVar5;
                                                                }
                                                                if (DAT_016879f8 != (int *)0x0) {
                                                                  ppuStack_114 = &puStack_100;
                                                                  puStack_118 = (undefined4 *)
                                                                                0x907b705e;
                                                                  ppuStack_11c = (undefined4 **)
                                                                                 0xb71012;
                                                                  cVar2 = (**(code **)(*DAT_016879f8
                                                                                      + 0x24))((void *)(DAT_016879f8));
                                                                  if ((cVar2 != '\0') &&
                                                                     (*(short *)((int)puStack_108 +
                                                                                0x12) == 10)) {
                                                                    ppuStack_11c = (undefined4 **)
                                                                                   0xb71025;
                                                                    puVar5 = FUN_0041ea00(
                                                  puStack_108);
                                                  *(undefined4 *)((int)this + 0x80) = *puVar5;
                                                  }
                                                  if (DAT_016879f8 != (int *)0x0) {
                                                    ppuStack_11c = &puStack_108;
                                                    puStack_120 = (undefined4 *)0x30628002;
                                                    ppuStack_124 = (undefined4 **)0xb7104c;
                                                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                    if ((cVar2 != '\0') &&
                                                       (*(short *)((int)puStack_110 + 0x12) == 0xd))
                                                    {
                                                      ppuStack_124 = (undefined4 **)0xb7105f;
                                                      puVar5 = FUN_0041ea70(puStack_110);
                                                      *(undefined4 *)((int)this + 0x84) = *puVar5;
                                                    }
                                                    if (DAT_016879f8 != (int *)0x0) {
                                                      ppuStack_124 = &puStack_110;
                                                      puStack_128 = (undefined4 *)0xd0628004;
                                                      ppuStack_12c = (undefined4 **)0xb71086;
                                                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                      if ((cVar2 != '\0') &&
                                                         (*(short *)((int)puStack_118 + 0x12) == 10)
                                                         ) {
                                                        ppuStack_12c = (undefined4 **)0xb71099;
                                                        puVar5 = FUN_0041ea00(puStack_118);
                                                        *(undefined4 *)((int)this + 0x88) = *puVar5;
                                                      }
                                                      if (DAT_016879f8 != (int *)0x0) {
                                                        ppuStack_12c = &puStack_118;
                                                        puStack_130 = (undefined4 *)0x3063d320;
                                                        ppuStack_134 = (undefined4 **)0xb710c0;
                                                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                          ((void *)(DAT_016879f8));
                                                        if ((cVar2 != '\0') &&
                                                           (*(short *)((int)puStack_120 + 0x12) ==
                                                            0xd)) {
                                                          ppuStack_134 = (undefined4 **)0xb710d3;
                                                          puVar5 = FUN_0041ea70(puStack_120);
                                                          *(undefined4 *)((int)this + 0x8c) =
                                                               *puVar5;
                                                        }
                                                        if (DAT_016879f8 != (int *)0x0) {
                                                          ppuStack_134 = &puStack_120;
                                                          puStack_138 = (undefined4 *)0xd063d3fb;
                                                          ppuStack_13c = (undefined4 **)0xb710fa;
                                                          cVar2 = (**(code **)(*DAT_016879f8 + 0x24)
                                                                  )((void *)(DAT_016879f8));
                                                          if ((cVar2 != '\0') &&
                                                             (*(short *)((int)puStack_128 + 0x12) ==
                                                              0xd)) {
                                                            ppuStack_13c = (undefined4 **)0xb7110d;
                                                            puVar5 = FUN_0041ea70(puStack_128);
                                                            *(undefined4 *)((int)this + 0x90) =
                                                                 *puVar5;
                                                          }
                                                          if (DAT_016879f8 != (int *)0x0) {
                                                            ppuStack_13c = &puStack_128;
                                                            puStack_140 = (undefined4 *)0xf063d415;
                                                            ppuStack_144 = (undefined4 **)0xb71134;
                                                            cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                0x24))((void *)(DAT_016879f8));
                                                            if ((cVar2 != '\0') &&
                                                               (*(short *)((int)puStack_130 + 0x12)
                                                                == 0xd)) {
                                                              ppuStack_144 = (undefined4 **)0xb71147
                                                              ;
                                                              puVar5 = FUN_0041ea70(puStack_130);
                                                              *(undefined4 *)((int)this + 0x94) =
                                                                   *puVar5;
                                                            }
                                                            if (DAT_016879f8 != (int *)0x0) {
                                                              ppuStack_144 = &puStack_130;
                                                              puStack_148 = (undefined4 *)0xb063d44d
                                                              ;
                                                              ppuStack_14c = (undefined4 **)0xb7116e
                                                              ;
                                                              cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                  0x24))((void *)(DAT_016879f8));
                                                              if ((cVar2 != '\0') &&
                                                                 (*(short *)((int)puStack_138 + 0x12
                                                                            ) == 0xd)) {
                                                                ppuStack_14c = (undefined4 **)
                                                                               0xb71181;
                                                                puVar5 = FUN_0041ea70(puStack_138);
                                                                *(undefined4 *)((int)this + 0x98) =
                                                                     *puVar5;
                                                              }
                                                              if (DAT_016879f8 != (int *)0x0) {
                                                                ppuStack_14c = &puStack_138;
                                                                puStack_150 = (undefined4 *)
                                                                              0xb063d417;
                                                                ppuStack_154 = (undefined4 **)
                                                                               0xb711a8;
                                                                cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                    0x24))((void *)(DAT_016879f8));
                                                                if ((cVar2 != '\0') &&
                                                                   (*(short *)((int)puStack_140 +
                                                                              0x12) == 0xd)) {
                                                                  ppuStack_154 = (undefined4 **)
                                                                                 0xb711bb;
                                                                  puVar5 = FUN_0041ea70(puStack_140)
                                                                  ;
                                                                  *(undefined4 *)((int)this + 0x9c)
                                                                       = *puVar5;
                                                                }
                                                                if (DAT_016879f8 != (int *)0x0) {
                                                                  ppuStack_154 = &puStack_140;
                                                                  puStack_158 = (undefined4 *)
                                                                                0xf063d418;
                                                                  ppuStack_15c = (undefined4 **)
                                                                                 0xb711e2;
                                                                  cVar2 = (**(code **)(*DAT_016879f8
                                                                                      + 0x24))((void *)(DAT_016879f8));
                                                                  if ((cVar2 != '\0') &&
                                                                     (*(short *)((int)puStack_148 +
                                                                                0x12) == 0xd)) {
                                                                    ppuStack_15c = (undefined4 **)
                                                                                   0xb711f5;
                                                                    puVar5 = FUN_0041ea70(
                                                  puStack_148);
                                                  *(undefined4 *)((int)this + 0xa0) = *puVar5;
                                                  }
                                                  if (DAT_016879f8 != (int *)0x0) {
                                                    ppuStack_15c = &puStack_148;
                                                    puStack_160 = (undefined4 *)0xd063d44c;
                                                    ppuStack_164 = (undefined4 **)0xb7121c;
                                                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                    if ((cVar2 != '\0') &&
                                                       (*(short *)((int)puStack_150 + 0x12) == 0xd))
                                                    {
                                                      ppuStack_164 = (undefined4 **)0xb7122f;
                                                      puVar5 = FUN_0041ea70(puStack_150);
                                                      *(undefined4 *)((int)this + 0xa4) = *puVar5;
                                                    }
                                                    if (DAT_016879f8 != (int *)0x0) {
                                                      ppuStack_164 = &puStack_150;
                                                      puStack_168 = (undefined4 *)0xb063d44d;
                                                      ppuStack_16c = (undefined4 **)0xb71256;
                                                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))((void *)(DAT_016879f8));
                                                      if ((cVar2 != '\0') &&
                                                         (*(short *)((int)puStack_158 + 0x12) == 0xd
                                                         )) {
                                                        ppuStack_16c = (undefined4 **)0xb71269;
                                                        puVar5 = FUN_0041ea70(puStack_158);
                                                        *(undefined4 *)((int)this + 0xa8) = *puVar5;
                                                      }
                                                      if (DAT_016879f8 != (int *)0x0) {
                                                        ppuStack_16c = &puStack_158;
                                                        puStack_170 = (undefined4 *)0xf063d44e;
                                                        ppuStack_174 = (undefined4 **)0xb71290;
                                                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                          ((void *)(DAT_016879f8));
                                                        if ((cVar2 != '\0') &&
                                                           (*(short *)((int)puStack_160 + 0x12) ==
                                                            0xd)) {
                                                          ppuStack_174 = (undefined4 **)0xb712a3;
                                                          puVar5 = FUN_0041ea70(puStack_160);
                                                          *(undefined4 *)((int)this + 0xac) =
                                                               *puVar5;
                                                        }
                                                        if (DAT_016879f8 != (int *)0x0) {
                                                          ppuStack_174 = &puStack_160;
                                                          puStack_178 = (undefined4 *)0x7063d44f;
                                                          ppuStack_17c = (undefined4 **)0xb712ca;
                                                          cVar2 = (**(code **)(*DAT_016879f8 + 0x24)
                                                                  )((void *)(DAT_016879f8));
                                                          if ((cVar2 != '\0') &&
                                                             (*(short *)((int)puStack_168 + 0x12) ==
                                                              0xd)) {
                                                            ppuStack_17c = (undefined4 **)0xb712dd;
                                                            puVar5 = FUN_0041ea70(puStack_168);
                                                            *(undefined4 *)((int)this + 0xb0) =
                                                                 *puVar5;
                                                          }
                                                          if (DAT_016879f8 != (int *)0x0) {
                                                            ppuStack_17c = &puStack_168;
                                                            puStack_180 = (undefined4 *)0x3063d451;
                                                            ppuStack_184 = (undefined4 **)0xb71304;
                                                            cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                0x24))((void *)(DAT_016879f8));
                                                            if ((cVar2 != '\0') &&
                                                               (*(short *)((int)puStack_170 + 0x12)
                                                                == 0xd)) {
                                                              ppuStack_184 = (undefined4 **)0xb71317
                                                              ;
                                                              puVar5 = FUN_0041ea70(puStack_170);
                                                              *(undefined4 *)((int)this + 0xb4) =
                                                                   *puVar5;
                                                            }
                                                            if (DAT_016879f8 != (int *)0x0) {
                                                              ppuStack_184 = &puStack_170;
                                                              puStack_188 = (undefined4 *)0x7063d452
                                                              ;
                                                              ppuStack_18c = (undefined4 **)0xb7133e
                                                              ;
                                                              cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                  0x24))((void *)(DAT_016879f8));
                                                              if ((cVar2 != '\0') &&
                                                                 (*(short *)((int)puStack_178 + 0x12
                                                                            ) == 0xd)) {
                                                                ppuStack_18c = (undefined4 **)
                                                                               0xb71351;
                                                                puVar5 = FUN_0041ea70(puStack_178);
                                                                *(undefined4 *)((int)this + 0xb8) =
                                                                     *puVar5;
                                                              }
                                                              if (DAT_016879f8 != (int *)0x0) {
                                                                ppuStack_18c = &puStack_178;
                                                                puStack_190 = (undefined4 *)
                                                                              0x1063d453;
                                                                ppuStack_194 = (undefined4 **)
                                                                               0xb71378;
                                                                cVar2 = (**(code **)(*DAT_016879f8 +
                                                                                    0x24))((void *)(DAT_016879f8));
                                                                if ((cVar2 != '\0') &&
                                                                   (*(short *)((int)puStack_180 +
                                                                              0x12) == 0xd)) {
                                                                  ppuStack_194 = (undefined4 **)
                                                                                 0xb7138b;
                                                                  puVar5 = FUN_0041ea70(puStack_180)
                                                                  ;
                                                                  *(undefined4 *)((int)this + 0xbc)
                                                                       = *puVar5;
                                                                }
                                                                if (DAT_016879f8 != (int *)0x0) {
                                                                  ppuStack_194 = &puStack_180;
                                                                  puStack_198 = (undefined4 *)
                                                                                0x1063d480;
                                                                  cVar2 = (**(code **)(*DAT_016879f8
                                                                                      + 0x24))((void *)(DAT_016879f8));
                                                                  if ((cVar2 != '\0') &&
                                                                     (*(short *)((int)puStack_188 +
                                                                                0x12) == 0xd)) {
                                                                    puVar5 = FUN_0041ea70(
                                                  puStack_188);
                                                  *(undefined4 *)((int)this + 0xc0) = *puVar5;
                                                  }
                                                  if (DAT_016879f8 != (int *)0x0) {
                                                    puVar5 = (undefined4 *)0x1063d481;
                                                    cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                      ((void *)(DAT_016879f8), 0x1063d481,&puStack_188);
                                                    if ((cVar2 != '\0') &&
                                                       (*(short *)((int)puStack_190 + 0x12) == 0xd))
                                                    {
                                                      puVar6 = FUN_0041ea70(puStack_190);
                                                      *(undefined4 *)((int)this + 0xc4) = *puVar6;
                                                    }
                                                    if (DAT_016879f8 != (int *)0x0) {
                                                      cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                        ((void *)(DAT_016879f8), 0xd063d482,&puStack_190);
                                                      if ((cVar2 != '\0') &&
                                                         (*(short *)((int)puStack_198 + 0x12) == 0xd
                                                         )) {
                                                        puVar6 = FUN_0041ea70(puStack_198);
                                                        *(undefined4 *)((int)this + 200) = *puVar6;
                                                      }
                                                      if (DAT_016879f8 != (int *)0x0) {
                                                        cVar2 = (**(code **)(*DAT_016879f8 + 0x24))
                                                                          ((void *)(DAT_016879f8), 0x9064f465,&puStack_198);
                                                        if ((cVar2 != '\0') &&
                                                           (*(short *)((int)puVar5 + 0x12) == 0xd))
                                                        {
                                                          puVar5 = FUN_0041ea70(puVar5);
                                                          *(undefined4 *)((int)this + 0x60) =
                                                               *puVar5;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef puStack_198
#undef ppuStack_194
#undef puStack_190
#undef ppuStack_18c
#undef puStack_188
#undef ppuStack_184
#undef puStack_180
#undef ppuStack_17c
#undef puStack_178
#undef ppuStack_174
#undef puStack_170
#undef ppuStack_16c
#undef puStack_168
#undef ppuStack_164
#undef puStack_160
#undef ppuStack_15c
#undef puStack_158
#undef ppuStack_154
#undef puStack_150
#undef ppuStack_14c
#undef puStack_148
#undef ppuStack_144
#undef puStack_140
#undef ppuStack_13c
#undef puStack_138
#undef ppuStack_134
#undef puStack_130
#undef ppuStack_12c
#undef puStack_128
#undef ppuStack_124
#undef puStack_120
#undef ppuStack_11c
#undef puStack_118
#undef ppuStack_114
#undef puStack_110
#undef ppuStack_10c
#undef puStack_108
#undef ppuStack_104
#undef puStack_100
#undef ppuStack_fc
#undef puStack_f8
#undef ppuStack_f4
#undef puStack_f0
#undef ppuStack_ec
#undef puStack_e8
#undef ppuStack_e4
#undef puStack_e0
#undef ppuStack_dc
#undef puStack_d8
#undef ppuStack_d4
#undef puStack_d0
#undef ppuStack_cc
#undef puStack_c8
#undef ppuStack_c4
#undef puStack_c0
#undef ppuStack_bc
#undef puStack_b8
#undef ppuStack_b4
#undef puStack_b0
#undef ppuStack_ac
#undef puStack_a8
#undef ppuStack_a4
#undef puStack_a0
#undef ppuStack_9c
#undef puStack_98
#undef ppuStack_94
#undef puStack_90
#undef ppuStack_8c
#undef puStack_88
#undef ppuStack_84
#undef puStack_80
#undef ppuStack_7c
#undef puStack_78
#undef ppuStack_74
#undef puStack_70
#undef ppuStack_6c
#undef puStack_68
#undef ppuStack_64
#undef puStack_60
#undef ppuStack_5c
#undef puStack_58
#undef ppuStack_54
#undef puStack_50
#undef ppuStack_4c
#undef puStack_48
#undef ppuStack_44
#undef puStack_40
#undef ppuStack_3c
#undef puStack_38
#undef ppuStack_34
#undef puStack_30
#undef ppuStack_2c
#undef puStack_28
#undef ppuStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef puStack_10
#undef DAT_016879f8
#define DAT_016879f8 (*(undefined4 *)GIMG(0x16879f8))

// FUN_00b71480 @ 0x00b71480 (SporeApp(V2).c:1188114)
void FUN_00b71480(void *this, int param_1)
{
  if (param_1 == 0) {
    param_1 = -0x8e05cef;
  }
  FUN_00b708d0(this,param_1);
  return;
}

// FUN_00b71510 @ 0x00b71510 (SporeApp(V2).c:1188126) [frame, vcall_this]
bool FUN_00b71510(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar2 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x1c),(int *)&local_4,(uint *)&param_1);
  iVar1 = *piVar3;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  }
  return iVar1 != (int)this + 0x20;
}
#undef local_4

// FUN_00b715c0 @ 0x00b715c0 (SporeApp(V2).c:1188149) [vcall_this]
int FUN_00b715c0(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((int *)(iVar3 + 0x10) != (int *)0x0) {
    piVar1 = (int *)*param_1;
    *(int *)(iVar3 + 0x10) = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    puVar2 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar3 + 0x14) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  return iVar3;
}

// FUN_00b71620 @ 0x00b71620 (SporeApp(V2).c:1188174)
void FUN_00b71620(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_00b715c0((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00b71680 @ 0x00b71680 (SporeApp(V2).c:1188197) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b71680_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar4 = 0;
    if ((int *)piVar3[4] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[4] + 0xb8))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar4 = 0;
    if ((int *)piVar3[5] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[5] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00b7172c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00b71730 @ 0x00b71730 (SporeApp(V2).c:1188233) [ci_lift, vcall_unknown_this]
void FUN_00b71730_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 4))();
  }
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 0xc0))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00b71790 @ 0x00b71790 (SporeApp(V2).c:1188254) [ci_lift, vcall_unknown_this]
void FUN_00b71790_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b71790((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc0))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00b717f0 @ 0x00b717f0 (SporeApp(V2).c:1188276) [ci_lift, unknown_ret]
undefined4 FUN_00b717f0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00b715c0((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00b715c0((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b71900 @ 0x00b71900 (SporeApp(V2).c:1188338) [ci_lift, frame]
undefined4 * FUN_00b71900_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00b719c4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00b715c0((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00b719c4: ;
      FUN_00b717f0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00b71620(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00b715c0((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00b71af0 @ 0x00b71af0 (SporeApp(V2).c:1188382) [frame, vcall_this]
void FUN_00b71af0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  int *piVar2;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = this;
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x1186577);
  }
  param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x1c),(int *)&piStack_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = piStack_4;
  if (piStack_4 != (int *)((int)this + 0x20)) {
    piVar2 = (int *)piStack_4[5];
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    FUN_00b71730((void *)((int)this + 0x1c),&param_1,piVar1);
  }
  return;
}
#undef piStack_4

// FUN_00b71b90 @ 0x00b71b90 (SporeApp(V2).c:1188424) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b71b90_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  int *unaff_ESI;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  FUN_00b71790(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_28 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_28,1,0);
  uStack_24 = 0;
  if (local_28 != 0) {
    do {
      piStack_2c = (int *)0x0;
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1186577,&piStack_2c,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        unaff_ESI = (int *)0x0;
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x6ef0ec9,&stack0xffffffc4,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piStack_18 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        (**(code **)(*piStack_2c + 0xbc))((void *)(piStack_2c));
      }
      uStack_14 = 0;
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_00b717f0(param_2,&iStack_10,(uint *)&piStack_18);
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0xc0))((void *)(piStack_18));
      }
      if (cStack_c == '\0') {
        piVar2 = *(int **)(iStack_10 + 0x14);
        uStack_1c = 0;
        if (piVar2 != (int *)0x0) {
          uStack_1c = 0;
          *(undefined4 *)(iStack_10 + 0x14) = 0;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
      }
      if (piStack_2c != (int *)0x0) {
        (**(code **)(*piStack_2c + 0xc0))((void *)(piStack_2c));
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_28);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef piStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00b71dc0 @ 0x00b71dc0 (SporeApp(V2).c:1188496)
undefined4 * FUN_00b71dc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  *param_1 = &PTR_FUN_01464f10;
  param_1[1] = &PTR_LAB_01464f0c;
  puVar1 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = puVar1;
  *puVar1 = puVar1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  return param_1;
}

// FUN_00b71e00 @ 0x00b71e00 (SporeApp(V2).c:1188518)
undefined4 * FUN_00b71e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01464f10;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01464f0c;
  FUN_00b71790(*(undefined4 **)((int)this + 0x28));
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b71e40 @ 0x00b71e40 (SporeApp(V2).c:1188533) [ci_lift, frame, vcall_this]
int * FUN_00b71e40_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_00b71900(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_00b71ee0 @ 0x00b71ee0 (SporeApp(V2).c:1188578) [code_label]
char * FUN_00b71ee0(int param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00b71d40();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  void *this;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  ulonglong uVar8;
  ulonglong local_48;
  
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar4 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar4);
  local_48 = uVar8 & 0x7fffffffffffffff;
  dVar3 = (double)local_48;
  local_48 = (ulonglong)((uint)(uVar8 >> 0x20) & 0x80000000) << 0x20;
  this = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b71d40,&LAB_00b1e500,0x6ef0f11);
  piVar1 = *(int **)(pcVar5 + 8);
  pcVar6 = pcVar5 + 4;
  for (piVar7 = *(int **)(pcVar5 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    pcVar6 = (char *)FUN_00c696a0(*piVar7,fVar2 * 0.001,
                                  (-(double)(longlong)local_48 + dVar3) * 0.0010000000474974513);
  }
  return pcVar6;
}

// FUN_00b71fb0 @ 0x00b71fb0 (SporeApp(V2).c:1188614) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00b71fb0_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  undefined4 uVar5;
  
  uVar5 = 0x6ef0f11;
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,uVar5);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x6ef0ec9);
  }
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
  }
  FUN_00c69760(piVar2,piVar3);
  iVar1 = piVar2[0xd];
  uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  (**(code **)(iVar1 + 0x38))(uVar5);
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  piVar4 = FUN_00b71e40((void *)(unaff_EBX + 0x1c),(uint *)&stack0x00000000);
  piVar3 = (int *)*piVar4;
  if (piVar2 != piVar3) {
    (**(code **)*piVar2)((void *)(piVar2));
    *piVar4 = (int)piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(*param_1 + 0xc0))((void *)(param_1));
  return piVar2;
}

// FUN_00b72080 @ 0x00b72080 (SporeApp(V2).c:1188660)
void FUN_00b72080(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  
  uVar1 = DoAllocateBuckets_e68c90(param_1 * param_2,"Simulator/cObjectPool",0);
  *(int *)((int)this + 0x18) = param_2;
  *(int *)((int)this + 0x14) = param_1;
  *(undefined4 *)this = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 8) = DAT_0156b380 << 8;
  DAT_0156b380 = DAT_0156b380 + 1;
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  return;
}

// FUN_00b720e0 @ 0x00b720e0 (SporeApp(V2).c:1188679)
void FUN_00b720e0(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != 0xbaad)) {
    FUN_00f47380(iVar1);
    *param_1 = 0xbaad;
  }
  return;
}

// FUN_00b72110 @ 0x00b72110 (SporeApp(V2).c:1188694)
void FUN_00b72110(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}

// FUN_00b72120 @ 0x00b72120 (SporeApp(V2).c:1188705)
void FUN_00b72120(uint *param_1, int *param_2)
{
  uint uVar1;
  
  if (*param_1 != 0xffffffff) {
    if ((int)*param_1 < param_2[4]) {
      do {
        uVar1 = *param_1;
        if ((*(uint *)(param_2[5] * uVar1 + *param_2) & 0xffff) == uVar1) {
          return;
        }
        *param_1 = uVar1 + 1;
      } while ((int)(uVar1 + 1) < param_2[4]);
    }
    *param_1 = 0xffffffff;
  }
  return;
}

// FUN_00b72160 @ 0x00b72160 (SporeApp(V2).c:1188727)
uint FUN_00b72160(int *param_1)
{
  uint uVar1;
  uint uVar2;
  size_t _Size;
  uint *_Dst;
  
  uVar1 = param_1[3];
  if (uVar1 == param_1[4]) {
    if (uVar1 == param_1[6]) {
      return 0;
    }
    _Size = param_1[5];
    _Dst = (uint *)(_Size * uVar1 + *param_1);
    param_1[4] = param_1[4] + 1;
    uVar2 = uVar1;
  }
  else {
    _Size = param_1[5];
    uVar2 = param_1[1];
    _Dst = (uint *)(_Size * uVar2 + *param_1);
    param_1[1] = *_Dst;
  }
  param_1[2] = param_1[2] + 1;
  param_1[3] = uVar1 + 1;
  uVar2 = param_1[2] << 0x10 | uVar2;
  memset(_Dst,0,_Size);
  *_Dst = uVar2;
  return uVar2;
}

// FUN_00b721d0 @ 0x00b721d0 (SporeApp(V2).c:1188761)
uint FUN_00b721d0(void *this, uint param_1)
{
  uint *puVar1;
  
  if ((param_1 != 0) && ((int)(param_1 & 0xffff) <= *(int *)((int)this + 0x10))) {
    puVar1 = (uint *)(*(int *)((int)this + 0x14) * (param_1 & 0xffff) + *(int *)this);
    return (uint)puVar1 & (*puVar1 != param_1) - 1;
  }
  return 0;
}

// FUN_00b72210 @ 0x00b72210 (SporeApp(V2).c:1188775)
int FUN_00b72210(void *this, uint param_1)
{
  return (param_1 & 0xffff) * *(int *)((int)this + 0x14) + *(int *)this;
}

// FUN_00b72230 @ 0x00b72230 (SporeApp(V2).c:1188783) [ci_lift, regvars]
int FUN_00b72230_ghidra(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *extraout_ECX;
  int *extraout_EDX;
  
  FUN_00b72120(param_1,this);
  iVar1 = *extraout_ECX;
  if (iVar1 == -1) {
    return 0;
  }
  iVar2 = extraout_EDX[5];
  iVar3 = *extraout_EDX;
  *extraout_ECX = iVar1 + 1;
  return iVar2 * iVar1 + iVar3;
}

// FUN_00b72260 @ 0x00b72260 (SporeApp(V2).c:1188805) [ci_lift, unknown_ret]
undefined4 FUN_00b72260_ghidra(void *this, uint param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x14) * (param_1 & 0xffff) + *(int *)this) =
       *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *(uint *)((int)this + 4) = param_1 & 0xffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b72320 @ 0x00b72320 (SporeApp(V2).c:1188817)
undefined4 FUN_00b72320(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 == 0) {
    return 0x3a8be428;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0;
    }
    return 0x6d60a1cc;
  }
  return 0x29c388a;
}

// FUN_00b72370 @ 0x00b72370 (SporeApp(V2).c:1188837) [vcall_this]
void FUN_00b72370(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)GetServer();
  iVar1 = param_1 + -4;
  *(int **)(param_1 + 0x20) = piVar2;
  *(int *)(param_1 + 0x24) = iVar1;
  *(undefined4 **)(param_1 + 0x28) = &DAT_01464ffc;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_01464ffc + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x20);
  }
  return;
}

// FUN_00b72410 @ 0x00b72410 (SporeApp(V2).c:1188863)
undefined8 FUN_00b72410(undefined4 param_1, undefined4 param_2)
{
  return CONCAT44(param_1,param_2);
}

// FUN_00b72430 @ 0x00b72430 (SporeApp(V2).c:1188871)
int FUN_00b72430(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  char cVar2;
  
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_1 = iVar1 + 0xc, param_1 != param_2) {
      cVar2 = (*(code *)param_3)(iVar1,param_1);
      if (cVar2 != '\0') {
        return iVar1;
      }
    }
  }
  return param_2;
}

// FUN_00b72480 @ 0x00b72480 (SporeApp(V2).c:1188890) [ci_lift, frame, vcall_this]
int * FUN_00b72480_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 5) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00b72520 @ 0x00b72520 (SporeApp(V2).c:1188927) [ci_lift]
void FUN_00b72520_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  FUN_004099b0(this);
  FUN_005a2d90(this,param_2);
  FUN_006b9050(this,param_3);
  return;
}

// FUN_00b725e0 @ 0x00b725e0 (SporeApp(V2).c:1188938)
void FUN_00b725e0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *this_00;
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d3c0();
  this_00 = *(void **)(iVar1 + 0x55a4);
  if (this_00 != (void *)0x0) {
    if (param_1 == '\0') {
      if (-1 < (int)*(uint *)((int)this + 100)) {
        if (*(int *)((int)this_00 + 0x24) != *(int *)((int)this_00 + 0x28)) {
          FUN_00702da0(this_00,*(uint *)((int)this + 100));
        }
        *(undefined4 *)((int)this + 100) = 0xffffffff;
      }
    }
    else if ((*(int *)((int)this + 100) < 0) &&
            (*(int *)((int)this_00 + 0x24) != *(int *)((int)this_00 + 0x28))) {
      piVar2 = FUN_00703d50(this_00,*(float *)((int)this + 0x48),(float *)((int)this + 0x38),this);
      *(int **)((int)this + 100) = piVar2;
      return;
    }
  }
  return;
}

// FUN_00b72640 @ 0x00b72640 (SporeApp(V2).c:1188968) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b72640_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  void *this_00;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 **ppuVar5;
  undefined ***pppuVar6;
  undefined4 uVar7;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define ppuStack_14 GHIDRA_FVAR(undefined **, 0x14)
  undefined *puVar8;
  
  cVar1 = '\x01';
  ppuStack_14 = (undefined **)0xb72650;
  puVar8 = param_1;
  this_00 = (void *)FUN_00b3d320();
  ppuStack_14 = (undefined **)0xb72657;
  piVar2 = (int *)FUN_00b1daf0(this_00,puVar8,cVar1);
  if (piVar2 != (int *)0x0) {
    ppuStack_14 = (undefined **)0xb7266b;
    (**(code **)*piVar2)((void *)(piVar2));
    *(undefined4 *)((int)this + 0x5480) = DAT_0156b390;
    *(undefined4 *)((int)this + 0x5484) = DAT_0156b394;
    *(undefined4 *)((int)this + 0x5488) = DAT_0156b398;
    *(undefined4 *)((int)this + 0x548c) = DAT_016880d4;
    *(undefined4 *)((int)this + 0x5490) = DAT_016880d8;
    *(undefined4 *)((int)this + 0x5494) = DAT_016880dc;
    *(undefined4 *)((int)this + 0x5498) = DAT_0156b39c;
    *(undefined4 *)((int)this + 0x549c) = DAT_0156b3a0;
    *(undefined4 *)((int)this + 0x54a0) = DAT_0156b3a4;
    ppuStack_14 = &param_1;
    *(undefined4 *)((int)this + 0x54a4) = DAT_0156b3a8;
    uStack_18 = 0x4d04a47;
    puStack_1c = (undefined4 *)0xb72714;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0xb7272c;
      puVar3 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)((int)this + 0x5480) = *puVar3;
    }
    puStack_1c = (undefined4 *)&stack0xfffffffc;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x5484) = *puVar3;
    }
    puVar3 = (undefined4 *)&stack0xfffffff4;
    uVar7 = 0x27b6d2a;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    if ((cVar1 != '\0') && (*(short *)((int)ppuStack_14 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppuStack_14);
      *(undefined4 *)((int)this + 0x5488) = *puVar4;
    }
    FUN_006a1110(piVar2,0x27b6d44,(int)this + 0x548c,uVar7,puVar3);
    pppuVar6 = &ppuStack_14;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x55c1350);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)((int)this + 0x5498) = *puVar4;
    }
    ppuVar5 = &puStack_1c;
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x55c1357);
    if ((cVar1 != '\0') && (*(short *)((int)puVar3 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puVar3);
      *(undefined4 *)((int)this + 0x549c) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x56bf073,&stack0xffffffdc);
    if ((cVar1 != '\0') && (*(short *)((int)pppuVar6 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(pppuVar6);
      *(undefined4 *)((int)this + 0x54a0) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x5b59e03,&stack0xffffffd4);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar5 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(ppuVar5);
      *(undefined4 *)((int)this + 0x54a4) = *puVar3;
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef puStack_1c
#undef uStack_18
#undef ppuStack_14

// FUN_00b72870 @ 0x00b72870 (SporeApp(V2).c:1189057)
void FUN_00b72870(int param_1)
{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
  return;
}

// FUN_00b72880 @ 0x00b72880 (SporeApp(V2).c:1189066)
void FUN_00b72880(int param_1)
{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
  return;
}

// FUN_00b72d80 @ 0x00b72d80 (SporeApp(V2).c:1189216)
void FUN_00b72d80(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  *param_1 = iVar1;
  iVar1 = *(int *)(iVar1 + 0x10);
  param_1[1] = *(int *)((int)this + 4);
  *(int *)this = iVar1;
  while (iVar1 == 0) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    iVar1 = **(int **)((int)this + 4);
    *(int *)this = iVar1;
  }
  return;
}

// FUN_00b72dc0 @ 0x00b72dc0 (SporeApp(V2).c:1189236)
undefined4 * FUN_00b72dc0(int param_1, undefined4 *param_2, undefined *param_3)
{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00b72430(param_1,(int)param_2,param_3);
  puVar1 = puVar3;
  if (puVar3 == param_2) {
    return param_2;
  }
  while (puVar3 = puVar3 + 3, puVar3 != param_2) {
    cVar2 = (*(code *)param_3)(puVar1,puVar3);
    if (cVar2 == '\0') {
      puVar1[3] = *puVar3;
      puVar1[4] = puVar3[1];
      puVar1[5] = puVar3[2];
      puVar1 = puVar1 + 3;
    }
  }
  return puVar1 + 3;
}

// FUN_00b72e50 @ 0x00b72e50 (SporeApp(V2).c:1189262)
void FUN_00b72e50(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x31c];
        puVar1[0x31c] = *(uint *)((int)_Dst + uVar2 * 4);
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

// FUN_00b72f10 @ 0x00b72f10 (SporeApp(V2).c:1189299)
int * FUN_00b72f10(int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    do {
      if (((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) {
        return param_1;
      }
      param_1 = (int *)param_1[0x31c];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}

// FUN_00b72f50 @ 0x00b72f50 (SporeApp(V2).c:1189315)
void FUN_00b72f50(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x31a];
        puVar1[0x31a] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// FUN_00b73010 @ 0x00b73010 (SporeApp(V2).c:1189352) [ci_lift, unknown_ret]
undefined4 FUN_00b73010_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b73070 @ 0x00b73070 (SporeApp(V2).c:1189372) [ci_lift, unknown_ret]
undefined4 FUN_00b73070_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b730c0 @ 0x00b730c0 (SporeApp(V2).c:1189397)
void FUN_00b730c0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + uVar2 * 4);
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

// FUN_00b73170 @ 0x00b73170 (SporeApp(V2).c:1189434) [vcall_this]
int * FUN_00b73170(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x5;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 5;
  } while ((int)uVar3 < 5);
  return piVar1;
}

// FUN_00b73200 @ 0x00b73200 (SporeApp(V2).c:1189471) [frame]
void FUN_00b73200(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 3, puVar3 != param_2) {
      local_c = *puVar3;
      local_8 = puVar3[1];
      local_4 = puVar3[2];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -3;
        cVar4 = (*(code *)param_3)(&local_c,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-2];
        puVar2[2] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_c;
      puVar2[1] = local_8;
      puVar2[2] = local_4;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b732a0 @ 0x00b732a0 (SporeApp(V2).c:1189508) [frame]
void FUN_00b732a0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar4 = param_1 + -3;
    do {
      local_c = puVar4[3];
      local_8 = puVar4[4];
      local_4 = puVar4[5];
      cVar2 = (*(code *)param_3)(&local_c,puVar4);
      puVar3 = puVar4 + 3;
      puVar5 = puVar4;
      while (cVar2 != '\0') {
        *puVar3 = *puVar5;
        puVar3[1] = puVar5[1];
        puVar1 = puVar5 + 2;
        puVar5 = puVar5 + -3;
        puVar3[2] = *puVar1;
        puVar3 = puVar3 + -3;
        cVar2 = (*(code *)param_3)(&local_c,puVar5);
      }
      *puVar3 = local_c;
      puVar5 = puVar4 + 6;
      puVar3[1] = local_8;
      puVar3[2] = local_4;
      puVar4 = puVar4 + 3;
    } while (puVar5 != param_2);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b73350 @ 0x00b73350 (SporeApp(V2).c:1189550)
void FUN_00b73350(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      iVar1 = *piVar3;
      piVar4 = piVar3;
      if (piVar3 != param_1) {
        fVar5 = param_3 - *(float *)(iVar1 + 0x38);
        fVar10 = param_4 - *(float *)(iVar1 + 0x3c);
        fVar7 = param_5 - *(float *)(iVar1 + 0x40);
        do {
          iVar2 = piVar4[-1];
          fVar9 = param_5 - *(float *)(iVar2 + 0x40);
          fVar8 = param_4 - *(float *)(iVar2 + 0x3c);
          fVar6 = param_3 - *(float *)(iVar2 + 0x38);
          if (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 <=
              fVar10 * fVar10 + fVar5 * fVar5 + fVar7 * fVar7) break;
          *piVar4 = iVar2;
          piVar4 = piVar4 + -1;
        } while (piVar4 != param_1);
      }
      *piVar4 = iVar1;
    }
  }
  return;
}

// FUN_00b73420 @ 0x00b73420 (SporeApp(V2).c:1189592)
void FUN_00b73420(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    fVar5 = param_3 - *(float *)(iVar1 + 0x38);
    fVar10 = param_4 - *(float *)(iVar1 + 0x3c);
    fVar7 = param_5 - *(float *)(iVar1 + 0x40);
    piVar3 = param_1;
    piVar4 = param_1;
    while( true ) {
      piVar4 = piVar4 + -1;
      iVar2 = *piVar4;
      fVar9 = param_5 - *(float *)(iVar2 + 0x40);
      fVar8 = param_4 - *(float *)(iVar2 + 0x3c);
      fVar6 = param_3 - *(float *)(iVar2 + 0x38);
      if (fVar9 * fVar9 + fVar8 * fVar8 + fVar6 * fVar6 <=
          fVar10 * fVar10 + fVar5 * fVar5 + fVar7 * fVar7) break;
      *piVar3 = iVar2;
      piVar3 = piVar3 + -1;
    }
    *piVar3 = iVar1;
  }
  return;
}

// FUN_00b734e0 @ 0x00b734e0 (SporeApp(V2).c:1189631)
int * FUN_00b734e0(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  fVar7 = param_5 - *(float *)(iVar2 + 0x3c);
  fVar8 = param_6 - *(float *)(iVar2 + 0x40);
  fVar4 = param_5 - *(float *)(iVar1 + 0x3c);
  fVar5 = param_6 - *(float *)(iVar1 + 0x40);
  fVar3 = param_4 - *(float *)(iVar1 + 0x38);
  fVar6 = param_4 - *(float *)(iVar2 + 0x38);
  if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <= fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3
     ) {
    fVar3 = param_4 - *(float *)(iVar1 + 0x38);
    fVar4 = param_5 - *(float *)(iVar1 + 0x3c);
    fVar5 = param_6 - *(float *)(iVar1 + 0x40);
    iVar1 = *param_3;
    fVar7 = param_5 - *(float *)(iVar1 + 0x3c);
    fVar6 = param_4 - *(float *)(iVar1 + 0x38);
    fVar8 = param_6 - *(float *)(iVar1 + 0x40);
    if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <
        fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) {
      return param_1;
    }
    fVar8 = param_6 - *(float *)(iVar2 + 0x40);
    fVar5 = param_6 - *(float *)(iVar1 + 0x40);
    fVar7 = param_5 - *(float *)(iVar2 + 0x3c);
    fVar4 = param_5 - *(float *)(iVar1 + 0x3c);
    fVar6 = param_4 - *(float *)(iVar2 + 0x38);
    fVar3 = param_4 - *(float *)(iVar1 + 0x38);
    if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <
        fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) {
      return param_3;
    }
  }
  else {
    fVar3 = param_4 - *(float *)(iVar2 + 0x38);
    fVar4 = param_5 - *(float *)(iVar2 + 0x3c);
    fVar5 = param_6 - *(float *)(iVar2 + 0x40);
    iVar2 = *param_3;
    fVar7 = param_5 - *(float *)(iVar2 + 0x3c);
    fVar6 = param_4 - *(float *)(iVar2 + 0x38);
    fVar8 = param_6 - *(float *)(iVar2 + 0x40);
    if (fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7 <=
        fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4) {
      fVar6 = param_4 - *(float *)(iVar1 + 0x38);
      fVar3 = param_4 - *(float *)(iVar2 + 0x38);
      fVar8 = param_6 - *(float *)(iVar1 + 0x40);
      fVar5 = param_6 - *(float *)(iVar2 + 0x40);
      fVar7 = param_5 - *(float *)(iVar1 + 0x3c);
      fVar4 = param_5 - *(float *)(iVar2 + 0x3c);
      if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <=
          fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00b73780 @ 0x00b73780 (SporeApp(V2).c:1189704) [ci_lift, unknown_ret]
undefined4 FUN_00b73780_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b73890 @ 0x00b73890 (SporeApp(V2).c:1189765)
void FUN_00b73890(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_2 + 3);
      }
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00b738e0 @ 0x00b738e0 (SporeApp(V2).c:1189788)
void FUN_00b738e0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = *param_3;
        puVar1[-1] = param_3[1];
        *puVar1 = param_3[2];
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_3 + 3);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 4;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00b739f0 @ 0x00b739f0 (SporeApp(V2).c:1189849) [ci_lift, unknown_ret]
undefined4 FUN_00b739f0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b73a30 @ 0x00b73a30 (SporeApp(V2).c:1189866)
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
undefined4 * FUN_00b73a30(undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_01465030;
  param_1[1] = &PTR_LAB_0146501c;
  param_1[0xd] = 0;
  param_1[0xe] = DAT_01687ad4;
  param_1[0xf] = DAT_01687ad8;
  param_1[0x10] = DAT_01687adc;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = DAT_01687af0;
  param_1[0x20] = DAT_01687af4;
  uVar1 = DAT_01687af8;
  param_1[0x22] = 0;
  param_1[0x21] = uVar1;
  return param_1;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))

// FUN_00b73b30 @ 0x00b73b30 (SporeApp(V2).c:1189902) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b73b30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01465030;
  param_1[1] = &PTR_LAB_0146501c;
  puVar1 = (undefined4 *)param_1[0x1e];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = (undefined4 *)param_1[0x1c];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 0x38))();
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00b73bc0 @ 0x00b73bc0 (SporeApp(V2).c:1189936) [vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
void FUN_00b73bc0(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00b18550(param_1,(int *)0x0);
  *(int *)((int)param_1 + 0x60) = DAT_0156b3b0;
  DAT_0156b3b0 = DAT_0156b3b0 + 1;
  *(undefined4 *)((int)param_1 + 0x38) = DAT_01687ad4;
  *(undefined4 *)((int)param_1 + 0x3c) = DAT_01687ad8;
  uVar3 = DAT_01687adc;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = uVar3;
  *(undefined4 *)((int)param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  puVar1 = *(undefined4 **)((int)param_1 + 0x70);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x78);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x78) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  *(undefined4 *)((int)param_1 + 0x7c) = DAT_01687af0;
  *(undefined4 *)((int)param_1 + 0x80) = DAT_01687af4;
  *(undefined4 *)((int)param_1 + 0x84) = DAT_01687af8;
  *(undefined4 *)((int)param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x58) = 0;
  piVar2 = *(int **)((int)param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  }
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0xffffffff;
  return;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))

// FUN_00b73cd0 @ 0x00b73cd0 (SporeApp(V2).c:1189994) [vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
void FUN_00b73cd0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x38) = DAT_01687ad4;
  *(undefined4 *)(param_1 + 0x3c) = DAT_01687ad8;
  uVar3 = DAT_01687adc;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x70);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x78);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x7c) = DAT_01687af0;
  *(undefined4 *)(param_1 + 0x80) = DAT_01687af4;
  *(undefined4 *)(param_1 + 0x84) = DAT_01687af8;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  return;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))

// FUN_00b73de0 @ 0x00b73de0 (SporeApp(V2).c:1190055) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00b73de0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == '\0') {
    *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0x34) = *(uint *)((int)this + 0x34) | 1;
  }
  if (*(void **)((int)this + 0x54) != (void *)0x0) {
    if (param_1 == '\0') {
      uVar2 = 0x3f800000;
    }
    else {
      uVar2 = 0;
    }
    FUN_00a887b0(*(void **)((int)this + 0x54),*(int *)((int)this + 0x5c),uVar2);
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = *(int *)((int)this + 0x70);
  if (iVar1 != 0) {
    if (param_1 != '\0') {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
      (**(code **)(*(int *)**(undefined4 **)((int)this + 0x70) + 0x16c))
                (*(undefined4 **)((int)this + 0x70),0);
      return GHIDRA_UNKNOWN_RET;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x70) + 0x16c))
              (*(undefined4 **)((int)this + 0x70),1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b73e70 @ 0x00b73e70 (SporeApp(V2).c:1190096) [code_label]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef _DAT_01688114
#undef _DAT_01688116
#undef _DAT_01688118
#undef _DAT_0168811c
#undef _DAT_01688120
#undef _DAT_01688124
#undef _DAT_0168814c
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define _DAT_01688114 (*(undefined4 *)GIMG(0x1688114))
#define _DAT_01688116 (*(undefined4 *)GIMG(0x1688116))
#define _DAT_01688118 (*(undefined4 *)GIMG(0x1688118))
#define _DAT_0168811c (*(undefined4 *)GIMG(0x168811c))
#define _DAT_01688120 (*(undefined4 *)GIMG(0x1688120))
#define _DAT_01688124 (*(undefined4 *)GIMG(0x1688124))
#define _DAT_0168814c (*(undefined4 *)GIMG(0x168814c))
undefined * FUN_00b73e70(int param_1)
{
  extern uint LAB_00b73e8c();
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (-1 < iVar1) {
    if (iVar1 < 4) {
      if (*(int *)(param_1 + 0x58) != 0) {
        return (undefined *)(*(int *)(param_1 + 0x5c) * 0x4c + *(int *)(param_1 + 0x58));
      }
    }
    else if (iVar1 != 4) goto LAB_00b73e8c;
    if (*(int *)(param_1 + 0x70) != 0) {
      return (undefined *)(*(int *)(param_1 + 0x70) + 8);
    }
  }
LAB_00b73e8c: ;
  if ((_DAT_0168814c & 1) == 0) {
    _DAT_0168814c = _DAT_0168814c | 1;
    _DAT_01688118 = DAT_01687ad4;
    _DAT_0168811c = DAT_01687ad8;
    _DAT_01688116 = 0;
    _DAT_01688120 = DAT_01687adc;
    _DAT_01688114 = 0;
    _DAT_01688124 = 0x3f800000;
    FUN_0041cb40(&DAT_01688128,&DAT_016880f0);
  }
  return &DAT_01688114;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef _DAT_01688114
#undef _DAT_01688116
#undef _DAT_01688118
#undef _DAT_0168811c
#undef _DAT_01688120
#undef _DAT_01688124
#undef _DAT_0168814c
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// SP_Obstacle_SetNonEffectAlphas @ 0x00b73f30 (SporeApp(V2).c:1190129) [ci_lift, unknown_ret]
undefined4 FUN_00b73f30_ghidra(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  float *pfVar8;
  uint *puVar9;
  
  *(float *)((int)this + 0x68) = param_1;
  if (param_2 == 0) {
    if ((*(int *)((int)this + 0x78) != 0) && (DAT_01687ad0 == '\0')) {
      *(float *)(*(int *)((int)this + 0x78) + 0x58) = param_1;
      puVar9 = (uint *)(*(int *)((int)this + 0x78) + 4);
      *puVar9 = *puVar9 | 2;
    }
  }
  else {
    pvVar1 = *(void **)(param_2 + 0x10);
    if (pvVar1 != (void *)0x0) {
      if (DAT_01687ad0 == '\0') {
        FUN_00c3e240(pvVar1,param_1);
      }
      else if (param_1 == 1.0) {
        param_1 = 1.0;
        FUN_00c3e240(pvVar1,0x3f800000);
      }
      else {
        param_1 = 0.0;
        FUN_00c3e240(pvVar1,0);
      }
    }
  }
  if (((*(byte *)((int)this + 0x34) & 1) == 0) && (*(void **)((int)this + 0x54) != (void *)0x0)) {
    FUN_00a887b0(*(void **)((int)this + 0x54),*(int *)((int)this + 0x5c),0x3f800000);
  }
  if ((*(int *)((int)this + 0x88) != 3) && (*(int *)((int)this + 0x88) != 4)) {
    puVar9 = (uint *)((int)this + 0x7c);
    pvVar1 = (void *)FUN_00b3d420();
    iVar2 = FUN_00b90410(pvVar1,puVar9);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00b8f860(iVar2);
    }
    uVar5 = *(uint *)((int)this + 0x5c);
    uVar6 = *(uint *)((int)this + 0x50);
    pvVar1 = (void *)FUN_00b3d440();
    iVar2 = FUN_00b03320(pvVar1,uVar3,uVar6,uVar5);
    if (iVar2 != 0) {
      puVar9 = (uint *)(iVar2 + 0x1c8);
      pfVar8 = &param_1;
      iVar4 = FUN_00b3d440();
      sym_1_find_5c3d00((void *)(iVar4 + 0x8080),(int *)pfVar8,puVar9);
      iVar4 = FUN_00b3d440();
      if (param_1 != (float)(iVar4 + 0x8084)) {
        uVar5 = *(uint *)(iVar2 + 0x54);
        uVar6 = *(uint *)(iVar2 + 0x4c);
        param_2 = (int)param_1 + 0x18;
        iVar4 = *(int *)(iVar2 + 0x50);
        pvVar1 = (void *)FUN_00b3d440();
        iVar4 = FUN_00b04c20(pvVar1,uVar6,iVar4,uVar5);
        uVar6 = 0;
        uVar5 = FUN_00b058f0(iVar2);
        if (param_2 != 0) {
          for (; (iVar4 != 0 && (uVar6 < uVar5)); uVar6 = uVar6 + 1) {
            if ((*(int *)(param_2 + 0x14) != 0) &&
               (lVar7 = __allshl((byte)uVar6,0),
               ((uint)lVar7 & *(uint *)(iVar4 + 0x48)) != 0 ||
               ((uint)((ulonglong)lVar7 >> 0x20) & *(uint *)(iVar4 + 0x4c)) != 0)) {
              if (DAT_01687ad0 == '\0') {
                param_1 = *(float *)((int)this + 0x68);
              }
              else {
                param_1 = 1.0;
                if (*(float *)((int)this + 0x68) != 1.0) {
                  param_1 = 0.0;
                }
              }
              FUN_00a887b0(*(void **)(param_2 + 0x14),*(int *)(*(int *)(iVar2 + 0x19c) + uVar6 * 4),
                           param_1);
            }
          }
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b74130 @ 0x00b74130 (SporeApp(V2).c:1190226) [frame, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
void FUN_00b74130(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = FUN_00f48aa0();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00f48aa0();
    iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00f48aa0();
      iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      fStack_c = *(float *)(iVar3 + 0x38) * *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x34) +
                 50.0;
      fStack_14 = DAT_01687ad8 - fStack_c;
      fStack_10 = DAT_01687adc - fStack_c;
      fStack_8 = DAT_01687ad8 + fStack_c;
      fStack_4 = DAT_01687adc + fStack_c;
      fStack_18 = DAT_01687ad4 - fStack_c;
      fStack_c = DAT_01687ad4 + fStack_c;
      afStack_38[2] = fStack_4 - fStack_10;
      afStack_38[0] = fStack_c - fStack_18;
      afStack_38[1] = fStack_8 - fStack_14;
      pfVar5 = afStack_38 + 1;
      if (fStack_8 - fStack_14 <= fStack_c - fStack_18) {
        pfVar5 = afStack_38;
      }
      if (*pfVar5 <= afStack_38[2] && afStack_38[2] != *pfVar5) {
        pfVar5 = afStack_38 + 2;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x55a4);
      fVar1 = *pfVar5;
      if (puVar2[9] != puVar2[10]) {
        FUN_00704060(puVar2);
      }
      if (fStack_18 <= fStack_c) {
        afStack_38[0] = fVar1 * 2.0;
        fStack_28 = afStack_38[0] * 9.999999;
        afStack_38[0] = afStack_38[0] * 0.01;
        iVar3 = (int)ROUND(afStack_38[0]);
        if ((float)iVar3 < afStack_38[0]) {
          iVar3 = iVar3 + 1;
        }
        iVar7 = 0;
        for (; iVar3 != 0; iVar3 = iVar3 >> 1) {
          iVar7 = iVar7 + 1;
        }
        iVar3 = (int)ROUND(fStack_28);
        if ((float)iVar3 < fStack_28) {
          iVar3 = iVar3 + 1;
        }
        iVar8 = 0;
        for (; iVar3 != 0; iVar3 = iVar3 >> 1) {
          iVar8 = iVar8 + 1;
        }
        fVar9 = 0.0;
        if (0 < iVar7 + -1) {
          fVar9 = (float)(iVar7 + -1);
        }
        fVar6 = 9.80909e-45;
        if (iVar8 + -1 < 7) {
          fVar6 = (float)(iVar8 + -1);
        }
        if ((int)fVar6 < (int)fVar9) {
          fVar6 = fVar9;
        }
        FUN_00704260(*(void **)(param_1 + 0x55a4),&fStack_18,fVar1,fVar9,fVar6);
      }
    }
  }
  return;
}
#undef afStack_38
#undef fStack_28
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// FUN_00b74370 @ 0x00b74370 (SporeApp(V2).c:1190317) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00b74370_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x40f4) - *(int *)(param_1 + 0x40f0) >> 2 == 0) {
    uVar3 = 0x3ed8573;
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,uVar3);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)*piVar2)((void *)(piVar2));
  }
  else {
    piVar1 = *(int **)(*(int *)(param_1 + 0x40f4) + -4);
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar2 = piVar1;
    }
    *(int *)(param_1 + 0x40f4) = *(int *)(param_1 + 0x40f4) + -4;
    if ((int *)**(int **)(param_1 + 0x40f4) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)(param_1 + 0x40f4) + 4))();
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return piVar2;
}

// FUN_00b74400 @ 0x00b74400 (SporeApp(V2).c:1190354) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_00b74400_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  piVar2 = FUN_00b3d520();
  uVar9 = 0;
  uVar8 = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  iVar3 = *(int *)(param_1 + 0x74);
  if ((iVar3 == 0) || (iVar3 == 0x2ebcd6a6)) {
    iVar3 = *(int *)(param_1 + 0x6c);
  }
  if (piVar2 != (int *)0x0) {
    uVar8 = uVar9;
    if ((((iVar3 != 0) && (iVar3 != 0x2ebcd6a6)) && (*(int *)(param_1 + 0x58) != 0)) &&
       (((*(int *)(param_1 + 0x88) != 3 && (*(int *)(param_1 + 0x88) != 4)) &&
        (*(int *)(param_1 + 0x78) == 0)))) {
      uVar7 = DAT_0156b470;
      if (DAT_01687ad0 == '\0') {
        uVar7 = DAT_0156b424;
      }
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), iVar3,uVar7,0);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_1 + 0x68);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 2;
        *(undefined4 *)(iVar3 + 0x44) = 0;
        *(undefined4 *)(iVar3 + 0x48) = 0;
        piVar4 = (int *)SP_ModelManager();
        uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x420b420,0);
        if (uVar5 < 0x40) {
          puVar1 = (uint *)(iVar3 + 0x44 + (uVar5 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
        }
        puVar6 = FUN_00b73e70(param_1);
        FUN_00571d40((void *)(iVar3 + 8),(undefined4 *)(puVar6 + 4));
        FUN_00571d20((void *)(iVar3 + 8),(undefined4 *)(puVar6 + 0x14));
        uVar8 = 1;
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(puVar6 + 0x10);
        *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
        if ((*(byte *)(param_1 + 0x34) & 4) != 0) {
          *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
          *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        }
        FUN_00478db0((void *)(param_1 + 0x78),iVar3);
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
        if (*(void **)(param_1 + 0x54) == (void *)0x0) {
          if (*(int *)(param_1 + 0x70) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0x70) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
            (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x70) + 0x16c))
                      (*(undefined4 **)(param_1 + 0x70),0);
          }
        }
        else {
          FUN_00a887b0(*(void **)(param_1 + 0x54),*(int *)(param_1 + 0x5c),0);
        }
      }
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return uVar8;
}

// FUN_00b74590 @ 0x00b74590 (SporeApp(V2).c:1190430) [vcall_this]
void FUN_00b74590(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x78);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    puVar1 = *(undefined4 **)(param_1 + 0x78);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  return;
}

// FUN_00b745f0 @ 0x00b745f0 (SporeApp(V2).c:1190453) [ci_lift, regvars]
void * FUN_00b745f0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x1800,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x1800;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00c765a0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b746a0 @ 0x00b746a0 (SporeApp(V2).c:1190488) [ci_lift, unknown_ret]
undefined4 FUN_00b746a0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  
  piVar1 = (int *)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  puVar6 = (uint *)*piVar1;
  if (puVar6 != (uint *)0x0) {
    do {
      if ((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) {
        for (puVar7 = (uint *)puVar6[4];
            ((puVar7 != (uint *)0x0 && (*param_2 == *puVar7)) && (param_2[1] == puVar7[1]));
            puVar7 = (uint *)puVar7[4]) {
        }
        piVar5 = piVar1;
        if (puVar7 == (uint *)0x0) {
          piVar5 = piVar1 + 1;
          iVar4 = piVar1[1];
          while (iVar4 == 0) {
            piVar5 = piVar5 + 1;
            iVar4 = *piVar5;
          }
          puVar7 = (uint *)*piVar5;
        }
        param_1[1] = piVar1;
        *param_1 = puVar6;
        param_1[2] = puVar7;
        param_1[3] = piVar5;
        return GHIDRA_UNKNOWN_RET;
      }
      puVar6 = (uint *)puVar6[4];
    } while (puVar6 != (uint *)0x0);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  uVar3 = *puVar2;
  *param_1 = uVar3;
  param_1[1] = puVar2;
  param_1[2] = uVar3;
  param_1[3] = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b74740 @ 0x00b74740 (SporeApp(V2).c:1190538)
void FUN_00b74740(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  
  uVar2 = param_2[2];
  uVar7 = (*param_2 ^ uVar2) % *(uint *)((int)this + 8);
  piVar1 = (int *)(*(int *)((int)this + 4) + uVar7 * 4);
  piVar5 = FUN_00b72f10(*(int **)(*(int *)((int)this + 4) + uVar7 * 4),(int *)param_2);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (uint *)piVar5[0x31c];
        (((puVar6 != (uint *)0x0 && (*param_2 == *puVar6)) && (param_2[1] == puVar6[1])) &&
        (uVar2 == puVar6[2])); puVar6 = (uint *)puVar6[0x31c]) {
    }
    piVar8 = piVar1;
    if (puVar6 == (uint *)0x0) {
      piVar8 = piVar1 + 1;
      iVar3 = piVar1[1];
      while (iVar3 == 0) {
        piVar8 = piVar8 + 1;
        iVar3 = *piVar8;
      }
      puVar6 = (uint *)*piVar8;
    }
    *param_1 = piVar5;
    param_1[1] = piVar1;
    param_1[2] = puVar6;
    param_1[3] = piVar8;
    return;
  }
  uVar4 = *(undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  iVar3 = *(int *)((int)this + 4) + *(int *)((int)this + 8) * 4;
  *param_1 = uVar4;
  param_1[1] = iVar3;
  param_1[2] = uVar4;
  param_1[3] = iVar3;
  return;
}

// FUN_00b74800 @ 0x00b74800 (SporeApp(V2).c:1190586) [code_label]
void FUN_00b74800(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b7483c();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x31a]) {
    if (*param_2 == *local_8) goto LAB_00b7483c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00b7483c: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00b74860 @ 0x00b74860 (SporeApp(V2).c:1190611)
void FUN_00b74860(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[6]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00b748b1;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00b748b1: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_00b748e0 @ 0x00b748e0 (SporeApp(V2).c:1190637) [frame]
void FUN_00b748e0(void *this, int *param_1, uint *param_2)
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
      iVar6 = FUN_00b73010(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar3 ^ uVar2) % local_4;
        FUN_00b730c0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar6 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00b749c0 @ 0x00b749c0 (SporeApp(V2).c:1190685)
void FUN_00b749c0(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  while ((param_1 != param_2 &&
         (0.01 <= (*param_1 - param_3) * (*param_1 - param_3) +
                  (param_1[1] - param_4) * (param_1[1] - param_4) +
                  (param_1[2] - param_5) * (param_1[2] - param_5)))) {
    param_1 = param_1 + 6;
  }
  return;
}

// FUN_00b74a60 @ 0x00b74a60 (SporeApp(V2).c:1190699) [vcall_this]
void FUN_00b74a60(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  
  uVar5 = param_2;
  uVar1 = *(uint *)(param_2 + 0xc);
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093aa70(piVar6,&param_2,1,0);
  piVar2 = *(int **)(uVar5 + 4);
  puVar7 = (uint *)*piVar2;
  piVar6 = piVar2;
  if (puVar7 == (uint *)0x0) {
    piVar6 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6;
    }
    puVar7 = (uint *)*piVar6;
  }
  puVar4 = (uint *)piVar2[*(int *)(uVar5 + 8)];
  while (puVar7 != puVar4) {
    FUN_00ae2e40(param_1,puVar7);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00ae2e40(param_1,puVar7 + 3);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    for (puVar7 = (uint *)puVar7[6]; puVar7 == (uint *)0x0; puVar7 = (uint *)*puVar7) {
      puVar7 = (uint *)(piVar6 + 1);
      piVar6 = piVar6 + 1;
    }
  }
                    // WARNING: Could not recover jumptable at 0x00b74b0d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00b74b10 @ 0x00b74b10 (SporeApp(V2).c:1190747)
undefined4 FUN_00b74b10(undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 0x18);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00b74b60 @ 0x00b74b60 (SporeApp(V2).c:1190780) [vcall_this]
undefined4 * FUN_00b74b60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00b74bc0 @ 0x00b74bc0 (SporeApp(V2).c:1190808) [vcall_this]
undefined4 * FUN_00b74bc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// uninitialized_fill_impl_4f4c20 @ 0x00b74c20 (SporeApp(V2).c:1190835)
void uninitialized_fill_impl_4f4c20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
    }
  }
  return;
}

// FUN_00b74c50 @ 0x00b74c50 (SporeApp(V2).c:1190850)
int FUN_00b74c50(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(param_1 + 8 + iVar3 * 0xc);
    do {
      iVar3 = iVar3 + -1;
      iVar2 = FUN_00b737d0(param_1,iVar3,iVar1,iVar3,puVar4[-5],puVar4[-4],puVar4[-3],param_3);
      puVar4 = puVar4 + -3;
    } while (iVar3 != 0);
  }
  return iVar2;
}

// FUN_00b74cc0 @ 0x00b74cc0 (SporeApp(V2).c:1190874)
void FUN_00b74cc0(undefined4 *param_1, int param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = (param_2 - (int)param_1) / 0xc;
  if (1 < iVar4) {
    puVar5 = (undefined4 *)(param_2 + -0xc);
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      FUN_00b737d0((int)param_1,0,iVar4 + -1,0,uVar1,uVar2,uVar3,param_3);
      puVar5 = puVar5 + -3;
      iVar4 = ((0xc - (int)param_1) + (int)puVar5) / 0xc;
    } while (1 < iVar4);
  }
  return;
}

// FUN_00b74e70 @ 0x00b74e70 (SporeApp(V2).c:1190947)
undefined4 * FUN_00b74e70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b73b30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b74e90 @ 0x00b74e90 (SporeApp(V2).c:1190959) [frame]
int FUN_00b74e90(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b746a0((void *)((int)this + 0x38),&local_10,&param_1);
  while( true ) {
    if (local_10 == local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(local_10 + 8) + 0x5c) == param_3) break;
    local_10 = *(int *)(local_10 + 0x10);
    while (local_10 == 0) {
      piVar1 = (int *)(local_c + 4);
      local_c = local_c + 4;
      local_10 = *piVar1;
    }
  }
  return *(int *)(local_10 + 8);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b74ef0 @ 0x00b74ef0 (SporeApp(V2).c:1190985) [ci_lift, vcall_unknown_this]
void FUN_00b74ef0_ghidra(int param_1)
{
  uint *puVar1;
  
  FUN_00b74590(param_1);
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
  if (*(void **)(param_1 + 0x54) != (void *)0x0) {
    FUN_00a887b0(*(void **)(param_1 + 0x54),*(int *)(param_1 + 0x5c),0x3f800000);
    return;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x70) + 4);
    *puVar1 = *puVar1 | 1;
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x70) + 0x16c))
              (*(undefined4 **)(param_1 + 0x70),1);
  }
  return;
}

// FUN_00b74f40 @ 0x00b74f40 (SporeApp(V2).c:1191007) [frame]
int FUN_00b74f40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00b74860((void *)((int)this + 0x56c0),local_8,param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x56c4) + *(int *)((int)this + 0x56c8) * 4)) {
    return local_8[0] + 0xc;
  }
  return 0;
}
#undef local_8

// FUN_00b74f80 @ 0x00b74f80 (SporeApp(V2).c:1191021) [ci_lift, code_label, vcall_unknown_this]
void FUN_00b74f80_ghidra(void *this, void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00b75085();
  extern uint LAB_00b7512a();
  extern uint LAB_00b75186();
  uint *puVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  iVar7 = *(int *)((int)param_1 + 0x88);
  if (iVar7 == 0) {
    uVar4 = 0x3a8be428;
  }
  else if (iVar7 == 1) {
    uVar4 = 0x29c388a;
  }
  else if (iVar7 == 2) {
    uVar4 = 0x6d60a1cc;
  }
  else {
    uVar4 = 0;
  }
  iVar7 = *(int *)((int)param_1 + 0x5c);
  uVar6 = *(undefined4 *)((int)param_1 + 0x50);
  this_00 = (void *)FUN_00b3d3b0();
  piVar5 = FUN_00b2a690(this_00,uVar4,uVar6,iVar7);
  if (*(int *)((int)param_1 + 0x78) == 0) {
LAB_00b75085: ;
    if (param_2 == 1.0) goto LAB_00b7512a;
    if ((DAT_01687ad0 != '\0') || (piVar5 == (int *)0x0)) {
      if ((*(int *)((int)param_1 + 0x88) == 4) || (*(int *)((int)param_1 + 0x88) == 3)) {
        *(uint *)((int)param_1 + 0x34) = *(uint *)((int)param_1 + 0x34) | 1;
        if (*(void **)((int)param_1 + 0x54) == (void *)0x0) {
          if (*(int *)((int)param_1 + 0x70) != 0) {
            puVar1 = (uint *)(*(int *)((int)param_1 + 0x70) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
            uVar4 = 0;
LAB_00b7510b: ;
            (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x70) + 0x16c))
                      (*(undefined4 **)((int)param_1 + 0x70),uVar4);
          }
        }
        else {
          FUN_00a887b0(*(void **)((int)param_1 + 0x54),*(int *)((int)param_1 + 0x5c),0);
        }
      }
      else {
        cVar3 = FUN_00b74400((int)param_1);
        if (cVar3 == '\0') {
          *(uint *)((int)param_1 + 0x34) = *(uint *)((int)param_1 + 0x34) & 0xfffffffe;
          if (*(void **)((int)param_1 + 0x54) == (void *)0x0) {
            if (*(int *)((int)param_1 + 0x70) != 0) {
              puVar1 = (uint *)(*(int *)((int)param_1 + 0x70) + 4);
              *puVar1 = *puVar1 | 1;
              uVar4 = 1;
              goto LAB_00b7510b;
            }
          }
          else {
            FUN_00a887b0(*(void **)((int)param_1 + 0x54),*(int *)((int)param_1 + 0x5c),0x3f800000);
          }
        }
      }
      fVar2 = *(float *)((int)param_1 + 0x68);
      goto LAB_00b7511e;
    }
  }
  else {
    if ((*(float *)((int)param_1 + 0x68) == 1.0) ||
       ((DAT_01687ad0 == '\0' && (piVar5 != (int *)0x0)))) {
      FUN_00b74590((int)param_1);
      fVar2 = *(float *)((int)param_1 + 0x68);
      if (piVar5 == (int *)0x0) {
        *(uint *)((int)param_1 + 0x34) = *(uint *)((int)param_1 + 0x34) & 0xfffffffe;
        if (*(void **)((int)param_1 + 0x54) == (void *)0x0) {
          if (*(int *)((int)param_1 + 0x70) != 0) {
            puVar1 = (uint *)(*(int *)((int)param_1 + 0x70) + 4);
            *puVar1 = *puVar1 | 1;
            (**(code **)(*(int *)**(undefined4 **)((int)param_1 + 0x70) + 0x16c))
                      (*(undefined4 **)((int)param_1 + 0x70),1);
          }
        }
        else {
          FUN_00a887b0(*(void **)((int)param_1 + 0x54),*(int *)((int)param_1 + 0x5c),0x3f800000);
        }
      }
LAB_00b7511e: ;
      SP_Obstacle_SetNonEffectAlphas(param_1,fVar2,(int)piVar5);
    }
    else if (*(int *)((int)param_1 + 0x78) == 0) goto LAB_00b75085;
LAB_00b7512a: ;
    if (DAT_01687ad0 != '\0') goto LAB_00b75186;
  }
  param_2 = (param_2 - *(float *)((int)param_1 + 0x68)) * *(float *)((int)this + 0x5488) +
            *(float *)((int)param_1 + 0x68);
  if (ABS(param_2 - 1.0) < 0.01) {
    param_2 = 1.0;
  }
LAB_00b75186: ;
  if (*(float *)((int)param_1 + 0x68) != param_2) {
    SP_Obstacle_SetNonEffectAlphas(param_1,param_2,(int)piVar5);
  }
  return;
}

// FUN_00b75240 @ 0x00b75240 (SporeApp(V2).c:1191166) [frame]
undefined4 * FUN_00b75240(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00c76610(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar5 = FUN_00b74b60(this,param_2);
  iVar1 = (uVar2 % uVar3) * 4;
  puVar4 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar4 != (uint *)0x0) {
    puVar6 = puVar4;
    do {
      if ((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) {
        puVar5[4] = puVar6[4];
        puVar6[4] = (uint)puVar5;
        goto LAB_00b752c4;
      }
      puVar6 = (uint *)puVar6[4];
    } while (puVar6 != (uint *)0x0);
  }
  puVar5[4] = puVar4;
  *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
LAB_00b752c4: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = puVar5;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_00b752f0 @ 0x00b752f0 (SporeApp(V2).c:1191210) [frame]
void FUN_00b752f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00b74bc0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00b5d220(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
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
#undef local_4

// FUN_00b753b0 @ 0x00b753b0 (SporeApp(V2).c:1191256) [frame, vcall_this]
void FUN_00b753b0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  void *this;
  int *piVar1;
  void *pvVar2;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define cStack_1c GHIDRA_FVAR(char, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  FUN_00b73070(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  param_2 = (void *)0x0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_2,1,0);
  pvVar2 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      FUN_00ae2ed0(param_1,&uStack_30);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00ae2ed0(param_1,&uStack_3c);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_18 = uStack_30;
      uStack_14 = uStack_2c;
      uStack_c = uStack_3c;
      uStack_10 = uStack_28;
      uStack_8 = uStack_38;
      uStack_4 = uStack_34;
      FUN_00b748e0(this,aiStack_24,&uStack_18);
      if (cStack_1c == '\0') {
        *(uint *)(aiStack_24[0] + 0xc) = uStack_3c;
        *(undefined4 *)(aiStack_24[0] + 0x10) = uStack_38;
        *(undefined4 *)(aiStack_24[0] + 0x14) = uStack_34;
      }
      pvVar2 = (void *)((int)pvVar2 + 1);
    } while (pvVar2 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00b754ce. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef aiStack_24
#undef cStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00b754d0 @ 0x00b754d0 (SporeApp(V2).c:1191320)
void FUN_00b754d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  
  FUN_00b74c50((int)param_1,(int)param_2,param_4);
  for (puVar5 = param_2; puVar5 < param_3; puVar5 = puVar5 + 3) {
    cVar4 = (*(code *)param_4)(puVar5,param_1);
    if (cVar4 != '\0') {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      FUN_00b737d0((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3,param_4);
    }
  }
  FUN_00b74cc0(param_1,(int)param_2,param_4);
  return;
}

// FUN_00b75620 @ 0x00b75620 (SporeApp(V2).c:1191391) [ci_lift, unknown_ret]
undefined4 FUN_00b75620_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  while( true ) {
    while( true ) {
      iVar1 = *param_1;
      fVar4 = param_5 - *(float *)(iVar1 + 0x3c);
      fVar7 = param_5 - *(float *)(param_3 + 0x3c);
      fVar3 = param_4 - *(float *)(iVar1 + 0x38);
      fVar5 = param_6 - *(float *)(iVar1 + 0x40);
      fVar6 = param_4 - *(float *)(param_3 + 0x38);
      fVar8 = param_6 - *(float *)(param_3 + 0x40);
      if (fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 <=
          fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3) break;
      param_1 = param_1 + 1;
    }
    fVar4 = param_5 - *(float *)(param_3 + 0x3c);
    fVar3 = param_4 - *(float *)(param_3 + 0x38);
    fVar5 = param_6 - *(float *)(param_3 + 0x40);
    do {
      iVar2 = param_2[-1];
      param_2 = param_2 + -1;
      fVar8 = param_6 - *(float *)(iVar2 + 0x40);
      fVar7 = param_5 - *(float *)(iVar2 + 0x3c);
      fVar6 = param_4 - *(float *)(iVar2 + 0x38);
    } while (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
             fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    if (param_2 <= param_1) break;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b75750 @ 0x00b75750 (SporeApp(V2).c:1191438)
void FUN_00b75750(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00b74d60(param_1,iVar1,iVar2,iVar1,*(int *)(param_1 + iVar1 * 4),param_3,param_4,param_5);
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00b757b0 @ 0x00b757b0 (SporeApp(V2).c:1191457)
void FUN_00b757b0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00b74d60((int)param_1,0,iVar2 + -1,0,iVar1,param_3,param_4,param_5);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00b75820 @ 0x00b75820 (SporeApp(V2).c:1191480)
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
undefined2 * FUN_00b75820(undefined2 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = DAT_01687ad4;
  *(undefined4 *)(param_1 + 4) = DAT_01687ad8;
  *(undefined4 *)(param_1 + 6) = DAT_01687adc;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,&DAT_016880f0);
  *(undefined2 **)(param_1 + 0x26) = param_1 + 0x32;
  *(undefined2 **)(param_1 + 0x28) = param_1 + 0x32;
  *(undefined2 **)(param_1 + 0x2a) = param_1 + 0x632;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return param_1;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// FUN_00b75890 @ 0x00b75890 (SporeApp(V2).c:1191499) [frame]
int FUN_00b75890(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b74860(this,local_24,param_1);
  if (local_24[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_c = 0;
    local_8 = 0;
    local_14 = param_1[1];
    local_10 = param_1[2];
    local_4 = 0;
    FUN_00b748e0(this,local_24,&local_18);
  }
  return local_24[0] + 0xc;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b75910 @ 0x00b75910 (SporeApp(V2).c:1191525) [ci_lift, vcall_unknown_this]
int * FUN_00b75910_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[4];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[4];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[4]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[4]) {
      puVar2 = puVar3;
    }
    puVar2[4] = puVar3[4];
  }
  if ((int *)param_2[2] != (int *)0x0) {
    (**(code **)(*(int *)param_2[2] + 4))();
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b759b0 @ 0x00b759b0 (SporeApp(V2).c:1191569) [ci_lift, vcall_unknown_this]
void FUN_00b759b0_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[4];
        if ((int *)puVar2[2] != (int *)0x0) {
          (**(code **)(*(int *)puVar2[2] + 4))();
        }
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b75a30 @ 0x00b75a30 (SporeApp(V2).c:1191605)
void FUN_00b75a30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(puVar2 + -2);
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00b75b04;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"Simulator",0);
LAB_00b75b04: ;
  puVar3 = (undefined4 *)FUN_00b73780(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(param_2 + 4);
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00b73780(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_00b75b80 @ 0x00b75b80 (SporeApp(V2).c:1191672)
void FUN_00b75b80(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x58);
        iVar2 = *(int *)(iVar3 + 0xc70);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00b75bf0 @ 0x00b75bf0 (SporeApp(V2).c:1191702)
void FUN_00b75bf0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0x50);
        iVar2 = *(int *)(iVar3 + 0xc68);
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00b75c60 @ 0x00b75c60 (SporeApp(V2).c:1191732)
int FUN_00b75c60(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = ((int)param_2 - (int)param_1) * 0x2aaaaaab;
  iVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < iVar2) {
    iVar5 = iVar2 / 2;
    puVar1 = param_1 + iVar5 * 3;
    if (iVar5 < 2) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    else {
      puVar3 = param_1 + (iVar5 / 2) * 3;
      FUN_00b75c60(param_1,puVar3,param_3,param_4);
      FUN_00b75c60(puVar3,puVar1,param_3 + (iVar5 / 2) * 3,param_4);
      FUN_00b75570(param_1,puVar3,puVar3,puVar1,param_3,param_4);
    }
    if (iVar2 - iVar5 < 2) {
      puVar3 = param_3 + iVar5 * 3;
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
    }
    else {
      iVar4 = (iVar5 + iVar2) / 2;
      puVar3 = param_1 + iVar4 * 3;
      FUN_00b75c60(puVar1,puVar3,param_3 + iVar5 * 3,param_4);
      FUN_00b75c60(puVar3,param_2,param_3 + iVar4 * 3,param_4);
      FUN_00b75570(puVar1,puVar3,puVar3,param_2,param_3 + iVar5 * 3,param_4);
    }
    iVar5 = FUN_00b75570(param_3,param_3 + iVar5 * 3,param_3 + iVar5 * 3,param_3 + iVar2 * 3,param_1
                         ,param_4);
  }
  return iVar5;
}

// FUN_00b75dc0 @ 0x00b75dc0 (SporeApp(V2).c:1191779) [frame]
void FUN_00b75dc0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar3 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar3 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Simulator",0);
    }
    iVar7 = FUN_00b739f0(*(undefined4 **)this,param_1,puVar4);
    FUN_00b738e0(iVar7,uVar2,param_3);
    uVar5 = FUN_00b739f0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x10 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_4 = *(undefined1 *)(param_3 + 3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar7 - (int)param_1 >> 4;
    local_c = param_3[1];
    local_8 = param_3[2];
    if (uVar3 <= param_2) {
      iVar7 = param_2 - uVar3;
      FUN_00b738e0((int)puVar4,iVar7,&local_10);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_00b73890(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
      FUN_00898580(puVar1,puVar4,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_00b73890(&param_3,puVar4 + iVar7,puVar4,puVar4);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar4 + iVar7),puVar4);
    FUN_00898580(puVar1,puVar1 + uVar2 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b75f70 @ 0x00b75f70 (SporeApp(V2).c:1191855) [ci_lift, regvars, stackref]
undefined4 * FUN_00b75f70_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 stack0x0000000c;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  code *in_stack_00000018;
  
  while( true ) {
    while (cVar4 = (*in_stack_00000018)(param_1,&stack0x0000000c), cVar4 != '\0') {
      param_1 = param_1 + 3;
    }
    param_2 = param_2 + -3;
    cVar4 = (*in_stack_00000018)(&stack0x0000000c,param_2);
    while (cVar4 != '\0') {
      param_2 = param_2 + -3;
      cVar4 = (*in_stack_00000018)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_1 = param_1 + 3;
  }
  return param_1;
}

// FUN_00b76020 @ 0x00b76020 (SporeApp(V2).c:1191891)
void FUN_00b76020(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b75750((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar3 = param_2; piVar3 < param_3; piVar3 = piVar3 + 1) {
    iVar1 = *piVar3;
    iVar2 = *param_1;
    fVar6 = param_6 - *(float *)(iVar1 + 0x40);
    fVar9 = param_6 - *(float *)(iVar2 + 0x40);
    fVar4 = param_4 - *(float *)(iVar1 + 0x38);
    fVar5 = param_5 - *(float *)(iVar1 + 0x3c);
    fVar8 = param_5 - *(float *)(iVar2 + 0x3c);
    fVar7 = param_4 - *(float *)(iVar2 + 0x38);
    if (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 <
        fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
      *piVar3 = iVar2;
      FUN_00b74d60((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1,param_4,param_5,param_6);
    }
  }
  FUN_00b757b0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_00b76160 @ 0x00b76160 (SporeApp(V2).c:1191929) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b76160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint *puVar9;
  float10 fVar10;
#define uStack_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [2], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined2, 0x34)
#define uStack_32 GHIDRA_FVAR(undefined2, 0x32)
#define aiStack_30 GHIDRA_FARR(int, [2], 0x30)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [16], 0x1c)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
  
  uVar8 = *(int *)(param_1 + 0x55ac) - *(int *)(param_1 + 0x55a8) >> 2;
  local_48 = 0;
  local_44 = uVar8;
  if (uVar8 != 0) {
    do {
      iVar1 = *(int *)(local_48 * 4 + *(int *)(param_1 + 0x55a8));
      if (((((iVar1 != 0) && (*(int **)(iVar1 + 0x90) != (int *)0x0)) &&
           ((*(uint *)(iVar1 + 4) >> 0xf & 1) != 0)) &&
          ((cVar2 = (**(code **)(**(int **)(iVar1 + 0x90) + 0x24))((void *)(*(int *)(iVar1 + 0x90)), 0x4ce873a,&local_40),
           cVar2 != '\0' && (*(short *)((int)local_40 + 0x12) == 10)))) &&
         (piVar3 = FUN_0041ea00(local_40), *piVar3 == 0x153f84a3)) {
        iVar6 = *(int *)(iVar1 + 0x90);
        uStack_28 = *(uint *)(iVar6 + 8);
        puVar9 = (uint *)(iVar6 + 8);
        uStack_24 = *(uint *)(iVar6 + 0xc);
        uStack_20 = *(uint *)(iVar6 + 0x10);
        FUN_00b74860((void *)(param_1 + 0x56c0),aiStack_30,puVar9);
        if (aiStack_30[0] == *(int *)(*(int *)(param_1 + 0x56c4) + *(int *)(param_1 + 0x56c8) * 4))
        {
          fVar10 = FUN_009360d0((int *)&DAT_01601760);
          if (fVar10 <= (float10)0.5) {
            FUN_0102c7f0(&uStack_28,'\0');
          }
          else {
            iVar4 = FUN_00b3d2a0();
            iVar4 = FUN_00ba93b0(iVar4);
            puVar5 = FUN_00c326b0(iVar4);
            uStack_28 = *puVar5;
            uStack_24 = puVar5[1];
            uStack_20 = puVar5[2];
          }
          puVar5 = (uint *)FUN_00b75890((void *)(param_1 + 0x56c0),puVar9);
          *puVar5 = uStack_28;
          puVar5[1] = uStack_24;
          puVar5[2] = uStack_20;
        }
        else {
          uStack_28 = *(uint *)(aiStack_30[0] + 0xc);
          uStack_24 = *(uint *)(aiStack_30[0] + 0x10);
          uStack_20 = *(uint *)(aiStack_30[0] + 0x14);
        }
        if (((uStack_28 != *puVar9) || (uStack_24 != *(uint *)(iVar6 + 0xc))) ||
           (uVar8 = local_44, uStack_20 != *(uint *)(iVar6 + 0x10))) {
          piVar3 = (int *)FUN_00401010();
          uStack_32 = 4;
          uStack_34 = 0;
          aiStack_3c[1] = 0x2ea8fb98;
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), &uStack_28,aiStack_3c + 1);
          piVar3 = FUN_00b3d520();
          iVar6 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), aiStack_30[0],uStack_28,4);
          aiStack_3c[0] = iVar6;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x40) = *(int *)(iVar6 + 0x40) + 1;
            *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
            uStack_49 = 0;
            FUN_00407190(*(int **)(iVar1 + 0x90),0x3eb2e21,&uStack_49);
            FUN_00537dc0((void *)(iVar6 + 8),(ushort *)(iVar1 + 8));
            FUN_00b72520((void *)(iVar6 + 8),0,-0.34906584,0.0);
            FUN_00478db0((void *)(*(int *)(param_1 + 0x55a8) + local_48 * 4),iVar6);
            iVar1 = **(int **)(iVar6 + 0x90);
            pvVar7 = FUN_005dd750(auStack_1c,&uStack_49);
            (**(code **)(iVar1 + 0x14))(0x3eb2e21,pvVar7);
            if ((bStack_c & 4) != 0) {
              FUN_0093db80(auStack_1c,'\0');
            }
          }
          FUN_005765e0(aiStack_3c);
          uVar8 = local_44;
        }
      }
      local_48 = local_48 + 1;
    } while (local_48 < uVar8);
  }
  return;
}
#undef uStack_49
#undef local_48
#undef local_44
#undef local_40
#undef aiStack_3c
#undef uStack_34
#undef uStack_32
#undef aiStack_30
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef auStack_1c
#undef bStack_c

// FUN_00b76400 @ 0x00b76400 (SporeApp(V2).c:1192034) [frame]
int FUN_00b76400(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_00c15fd0(this,(int *)(local_14 + 2),local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00b76460 @ 0x00b76460 (SporeApp(V2).c:1192051) [frame, vcall_this]
int FUN_00b76460(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 4;
  }
  local_14 = *param_1;
  local_10 = (int *)0x0;
  FUN_00b752f0(this,local_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return local_c[0] + 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b764e0 @ 0x00b764e0 (SporeApp(V2).c:1192073) [frame]
void FUN_00b764e0(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  while (param_2 != param_4) {
    piVar1 = FUN_00b75910(this,local_8,param_2,param_3);
    param_3 = (int *)piVar1[1];
    param_2 = (undefined4 *)*piVar1;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}
#undef local_8

// FUN_00b76530 @ 0x00b76530 (SporeApp(V2).c:1192092)
void FUN_00b76530(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 4);
      puVar1[5] = param_1[5];
      return;
    }
  }
  else {
    FUN_00b75a30(this,puVar1,param_1);
  }
  return;
}

// FUN_00b76580 @ 0x00b76580 (SporeApp(V2).c:1192118)
int * FUN_00b76580(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0xc70);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0xc70);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0xc70); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0xc70)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0xc70) = *(undefined4 *)(iVar2 + 0xc70);
  }
  iVar1 = *(int *)(param_2 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b76620 @ 0x00b76620 (SporeApp(V2).c:1192153)
int FUN_00b76620(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 0x31a;
    } while (puVar2[0x31a] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[0x31a];
      uVar3 = puVar2[0x14];
      if ((uVar3 != 0) && (*(int *)(uVar3 - 4) != 0)) {
        FUN_00f47380(uVar3);
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00b766b0 @ 0x00b766b0 (SporeApp(V2).c:1192187)
int * FUN_00b766b0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0xc68);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0xc68);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0xc68); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0xc68)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0xc68) = *(undefined4 *)(iVar2 + 0xc68);
  }
  iVar1 = *(int *)(param_2 + 0x50);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b76750 @ 0x00b76750 (SporeApp(V2).c:1192222) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00b76750_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b76874();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00b76874: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_00ae5530(param_1,(LPCWSTR)0x0,iVar6 + 0xc,((int)GIMG(0x145ba38)));
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_00b76874;
      }
      iVar6 = *(int *)(iVar6 + 0x18);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00b768d0 @ 0x00b768d0 (SporeApp(V2).c:1192315) [frame]
void FUN_00b768d0(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < iVar1) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Simulator",0);
    uninitialized_fill_impl_4f4c20(puVar2,puVar2 + iVar1 * 3,local_c);
    FUN_00b75c60(param_1,param_2,puVar2,param_4);
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef local_c

// FUN_00b76950 @ 0x00b76950 (SporeApp(V2).c:1192335) [ci_lift]
void FUN_00b76950_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1;
  while ((0x1c < iVar3 / 0xc && (0 < param_3))) {
    puVar2 = param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3;
    cVar1 = (*(code *)param_4)(param_1,puVar2);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -3);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar2,param_2 + -3);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar2,param_2 + -3);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -3);
      }
    }
    puVar2 = FUN_00b75f70(param_1,param_2);
    param_3 = param_3 + -1;
    FUN_00b76950(puVar2,param_2,param_3,param_4);
    iVar3 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00b754d0(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00b76a60 @ 0x00b76a60 (SporeApp(V2).c:1192372)
void FUN_00b76a60(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    fVar3 = param_4;
    fVar4 = param_5;
    fVar5 = param_6;
    piVar2 = FUN_00b734e0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4,param_5,param_6);
    piVar2 = (int *)FUN_00b75620(param_1,param_2,*piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_00b76a60(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00b76020(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_00b76b80 @ 0x00b76b80 (SporeApp(V2).c:1192404) [frame]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_016880e0 (*(undefined4 *)GIMG(0x16880e0))
void FUN_00b76b80(float *param_1, float *param_2, void *param_3, void *param_4)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  void *this;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = param_2[2] - param_1[2];
  local_18 = *param_2 - *param_1;
  local_14 = param_2[1] - param_1[1];
  pfVar7 = &local_c;
  pfVar6 = &local_18;
  local_4 = 1.0 / SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10 + 1e-08);
  local_c = local_4 * local_18;
  local_8 = local_4 * local_14;
  local_4 = local_10 * local_4;
  this = (void *)FUN_00b3d350();
  FUN_00b82060(this,pfVar6,param_1,pfVar7);
  if (((local_18 != DAT_01687ad4) || (local_14 != DAT_01687ad8)) || (local_10 != DAT_01687adc)) {
    FUN_004ff6d0(param_4,&local_18);
    puVar1 = *(undefined4 **)((int)param_3 + 4);
    if (puVar1 < *(undefined4 **)((int)param_3 + 8)) {
      *(undefined4 **)((int)param_3 + 4) = puVar1 + 3;
    }
    else {
      FUN_004b5ad0(param_3,puVar1,&local_c);
    }
    iVar2 = *(int *)((int)param_3 + 4);
    fVar3 = local_14 * DAT_016880e4 + local_10 * DAT_016880e8 + DAT_016880e0 * local_18;
    fVar5 = fVar3 * DAT_016880e4;
    fVar4 = fVar3 * DAT_016880e8;
    *(float *)(iVar2 + -0xc) = local_18 - fVar3 * DAT_016880e0;
    *(float *)(iVar2 + -8) = local_14 - fVar5;
    *(float *)(iVar2 + -4) = local_10 - fVar4;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_016880e0 (*(float *)GIMG(0x16880e0))

// FUN_00b76e00 @ 0x00b76e00 (SporeApp(V2).c:1192492) [ci_lift, frame, vcall_this]
void FUN_00b76e00_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar4 = *(int **)((int)this + 0x49e4);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar5 = (undefined4 *)*piVar4;
  }
  if (puVar5 != *(undefined4 **)(*(int *)((int)this + 0x49e4) + *(int *)((int)this + 0x49e8) * 4)) {
    do {
      piVar2 = (int *)*puVar5;
      FUN_00b74f80(this,piVar2,(float)puVar5[1]);
      local_4 = (undefined4 *)piVar2[9];
      local_4 = (undefined4 *)FUN_00b76460(param_1,(uint *)&local_4);
      piVar3 = (int *)*local_4;
      if (piVar2 != piVar3) {
        (**(code **)*piVar2)((void *)(piVar2));
        *local_4 = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      puVar5 = (undefined4 *)puVar5[2];
      while (puVar5 == (undefined4 *)0x0) {
        piVar2 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar5 = (undefined4 *)*piVar2;
      }
    } while (puVar5 != *(undefined4 **)
                        (*(int *)((int)this + 0x49e4) + *(int *)((int)this + 0x49e8) * 4));
  }
  FUN_00a1b6c0((void *)((int)this + 0x49e0),*(int *)((int)this + 0x49e4),
               *(uint *)((int)this + 0x49e8));
  *(undefined4 *)((int)this + 0x49ec) = 0;
  return;
}
#undef local_4

// FUN_00b76ef0 @ 0x00b76ef0 (SporeApp(V2).c:1192544) [ci_lift, regvars, stackref]
void FUN_00b76ef0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00b76620((void *)(param_1 + 0x54e8),(uint *)&stack0x00000004);
  return;
}

// FUN_00b76f10 @ 0x00b76f10 (SporeApp(V2).c:1192553) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
undefined1 FUN_00b76f10_ghidra(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00b771af();
  int *this;
  int *this_00;
  bool bVar1;
  void *pvVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  float fVar14;
  uint *puVar15;
#define local_90 GHIDRA_FVAR(float *, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [2], 0x20)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_6c = param_1[2];
  this = (int *)param_1[4];
  local_30 = (int *)param_1[8];
  uVar5 = param_1[6];
  local_64 = *param_1;
  if (((param_2 == 0x25630b7) || (param_2 == 0x477c00d)) || (param_2 == 0x2e9977e)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_48 = DAT_01687af0;
  local_44 = DAT_01687af4;
  local_40 = DAT_01687af8;
  local_88 = 0;
  if (uVar5 == 0) {
    return 0;
  }
  if (uVar5 == 0x2ebcd6a6) {
    return 0;
  }
  local_34 = uVar5;
  if (bVar1) {
    pvVar2 = (void *)FUN_00b3d3b0();
    puVar3 = (uint *)FUN_00b2b1e0(pvVar2,(int)param_1);
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    puVar15 = puVar3;
    pvVar2 = (void *)FUN_00b3d420();
    iVar4 = FUN_00b90410(pvVar2,puVar15);
    if (iVar4 == 0) {
      return 0;
    }
    local_44 = puVar3[1];
    local_48 = (int *)*puVar3;
    local_40 = (int *)puVar3[2];
    uVar5 = FUN_00b8f860(iVar4);
    piVar11 = local_30;
    local_4c = *(float *)(iVar4 + 0x94);
    local_38 = *(int *)(iVar4 + 0x8c);
    local_54 = *(float *)(iVar4 + 0x98);
    local_50 = *(float *)(iVar4 + 0x9c);
    local_60 = local_30;
    local_5c = uVar5;
    iVar4 = FUN_00b8f860(iVar4);
    if (iVar4 == 0x29c388a) {
      local_88 = 1;
    }
    else if (iVar4 == 0x3a8be428) {
      local_88 = 0;
    }
    else if (iVar4 == 0x6d60a1cc) {
      local_88 = 2;
    }
  }
  else {
    if (param_2 != 0x31018b9) {
      return 0;
    }
    iVar6 = FUN_00b3d3b0();
    iVar4 = *(int *)(iVar6 + 0x17c);
    iVar10 = *(int *)(iVar6 + 0x180) - iVar4;
    iVar6 = iVar10 >> 0x1f;
    iVar10 = iVar10 / 0x24 + iVar6;
    uVar12 = 0;
    if (iVar10 == iVar6) {
      return 0;
    }
    while ((*(uint *)(iVar4 + 4) != uVar5 && (*(uint *)(iVar4 + 8) != uVar5))) {
      uVar12 = uVar12 + 1;
      iVar4 = iVar4 + 0x24;
      if ((uint)(iVar10 - iVar6) <= uVar12) {
        return 0;
      }
    }
    if ((*(uint *)(iVar4 + 0x20) & 1) == 0) {
      return 0;
    }
    local_4c = *(float *)(iVar4 + 0x10);
    uVar5 = (int)this >> 0x1f;
    local_54 = *(float *)(iVar4 + 0x14);
    local_38 = *(int *)(iVar4 + 0x1c);
    local_50 = *(float *)(iVar4 + 0x18);
    local_88 = 3;
    piVar11 = this;
    local_60 = this;
    local_5c = uVar5;
  }
  pvVar2 = local_8c;
  if (piVar11 == (int *)0x0 && uVar5 == 0) {
    return 0;
  }
  local_84 = (undefined4 *)0x0;
  local_80 = (int *)0x0;
  local_7c = (undefined4 *)0x0;
  local_78 = 0;
  bVar1 = true;
  uVar7 = FUN_00b751b0(local_8c,(int *)&local_84,piVar11,uVar5,local_64,0);
  if ((char)uVar7 == '\0') {
    if (param_2 == 0x2e9977e) {
      uVar7 = FUN_00b751b0(pvVar2,(int *)&local_84,piVar11,uVar5,local_64,1);
      bVar1 = false;
      if ((char)uVar7 != '\0') goto LAB_00b771af;
    }
    local_70 = (int *)0x0;
    if (param_2 == 0x31018b9) {
      iVar4 = FUN_00b3d3b0();
      local_74 = this;
      sym_1_find_5c3d00((void *)(iVar4 + 400),(int *)&local_90,(uint *)&local_74);
      if (local_90 != (float *)(iVar4 + 0x194)) {
        local_70 = (int *)ghidra_f2p(local_90[5]);
      }
    }
    local_24 = (void *)FUN_00b3d350();
    local_68 = 0;
    if (local_64 != 0) {
      local_2c = (void *)((int)local_8c + 0x38);
      local_90 = (float *)(local_6c + 0xc);
      piVar11 = (int *)0x0;
      do {
        local_84 = (undefined4 *)ghidra_f2p(local_90[-2]);
        local_80 = (int *)ghidra_f2p(local_90[-1]);
        local_7c = (undefined4 *)ghidra_f2p(*local_90);
        local_74 = (int *)ghidra_f2p(local_90[1]);
        if (param_2 == 0x2e9977e) {
          local_74 = (int *)0x3f800000;
        }
        piVar8 = FUN_00b74370((int)local_8c);
        if (piVar8 != piVar11) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        (**(code **)(*piVar8 + 0x54))((void *)(piVar8));
        piVar8[0xe] = (int)local_84;
        piVar8[0xf] = (int)local_80;
        piVar8[0x11] = (int)(ghidra_p2f((void *)(local_74)) * local_4c);
        piVar8[0x13] = (int)(ghidra_p2f((void *)(local_74)) * local_50);
        piVar8[0x10] = (int)local_7c;
        piVar8[0x12] = (int)(ghidra_p2f((void *)(local_74)) * local_54);
        piVar8[0x1a] = 0x3f800000;
        piVar8[0x1b] = local_34;
        piVar9 = (int *)piVar8[0x1c];
        if (piVar9 != piVar11) {
          piVar8[0x1c] = (int)piVar11;
          if (piVar9[0x10] < 2) {
            piStack_58 = piVar11;
            (**(code **)(*(int *)*piVar9 + 0x170))((void *)(*piVar9), piVar9,(uint)piVar9[1] >> 0x1f);
            piVar11 = piStack_58;
          }
          else {
            piVar9[0x10] = piVar9[0x10] + -1;
          }
        }
        piVar8[0x1d] = local_38;
        piVar9 = (int *)piVar8[0x1e];
        if (piVar9 != piVar11) {
          piVar8[0x1e] = (int)piVar11;
          if (piVar9[0x10] < 2) {
            piStack_58 = piVar11;
            (**(code **)(*(int *)*piVar9 + 0x170))((void *)(*piVar9), piVar9,(uint)piVar9[1] >> 0x1f);
            piVar11 = piStack_58;
          }
          else {
            piVar9[0x10] = piVar9[0x10] + -1;
          }
        }
        piVar8[0x1f] = (int)local_48;
        piVar8[0x20] = local_44;
        piVar8[0x21] = (int)local_40;
        piVar8[0x16] = local_6c;
        piVar8[0x17] = local_68;
        piVar8[0x14] = (int)local_30;
        piVar9 = (int *)piVar8[0x15];
        if (this != piVar9) {
          if (this != piVar11) {
            (**(code **)(*this + 0x34))((void *)(this));
          }
          piVar8[0x15] = (int)this;
          if (piVar9 != piVar11) {
            (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          }
        }
        piVar8[0x22] = local_88;
        if (param_2 == 0x2e9977e) {
          piVar8[0xd] = piVar8[0xd] | 4;
        }
        else {
          piVar8[0xd] = piVar8[0xd] & 0xfffffffb;
        }
        if (*(int *)(*(int *)((int)local_8c + 0x55a4) + 0x24) ==
            *(int *)(*(int *)((int)local_8c + 0x55a4) + 0x28)) {
          FUN_00b74130((int)local_8c);
        }
        iVar4 = FUN_00b3d3c0();
        piVar9 = *(int **)(iVar4 + 0x55a4);
        if (((piVar9 != piVar11) && (piVar8[0x19] < (int)piVar11)) && (piVar9[9] != piVar9[10])) {
          piVar9 = FUN_00703d50(piVar9,(float)piVar8[0x12],(float *)(piVar8 + 0xe),piVar8);
          piVar8[0x19] = (int)piVar9;
        }
        piVar9 = local_70;
        if ((local_70 != piVar11) && (*(int **)(local_70[3] + local_68 * 4) != piVar11)) {
          piVar8[0xd] = piVar8[0xd] | 1;
          if ((int *)piVar8[0x15] == piVar11) {
            if ((int *)piVar8[0x1c] != piVar11) {
              puVar3 = (uint *)((int *)piVar8[0x1c] + 1);
              *puVar3 = *puVar3 & 0xfffffffe;
              (**(code **)(**(int **)piVar8[0x1c] + 0x16c))((undefined4 *)piVar8[0x1c],piVar11);
            }
          }
          else {
            FUN_00a887b0((int *)piVar8[0x15],piVar8[0x17],0);
          }
          iVar4 = FUN_00b3d3c0();
          this_00 = *(int **)(iVar4 + 0x55a4);
          if ((this_00 != piVar11) && ((int)piVar11 <= piVar8[0x19])) {
            if (this_00[9] != this_00[10]) {
              FUN_00702da0(this_00,piVar8[0x19]);
            }
            piVar8[0x19] = -1;
          }
        }
        if (((local_88 == 3) && (piVar9 == piVar11)) &&
           (bVar1 = FUN_006a25a0(DAT_015fd918,0x4233e37), bVar1)) {
          FUN_00b83c40(local_24,(float *)&local_84,
                       SQRT(ghidra_p2f((void *)(local_80)) * ghidra_p2f((void *)(local_80)) +
                            ghidra_p2f((void *)(local_7c)) * ghidra_p2f((void *)(local_7c)) + ghidra_p2f((void *)(local_84)) * ghidra_p2f((void *)(local_84))) *
                       0.00390625 + (float)piVar8[0x11],0x10000000,(undefined *)piVar11);
        }
        piStack_18 = local_60;
        uStack_14 = local_5c;
        piStack_10 = piVar8;
        (**(code **)*piVar8)((void *)(piVar8));
        auStack_20[0] = auStack_20[0] & 0xffffff00;
        FUN_00b75240(local_2c,auStack_8,(uint *)&piStack_18);
        if (piStack_10 != piVar11) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        local_90 = local_90 + 0x13;
        local_68 = local_68 + 1;
      } while (local_68 < local_64);
    }
  }
  else {
LAB_00b771af: ;
    local_28 = local_80;
    if (local_84 != local_7c) {
      piVar11 = (int *)(local_6c + 0xc);
      puVar13 = local_84;
      do {
        piVar8 = (int *)puVar13[2];
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        if ((*(byte *)(piVar8 + 0xd) & 1) == 0) {
          local_90 = (float *)0x3f800000;
        }
        else {
          local_90 = (float *)0x0;
        }
        FUN_00a887b0(this,piVar8[0x17],local_90);
        if (bVar1) {
          piVar9 = (int *)piVar8[0x15];
          if (this != piVar9) {
            if (this != (int *)0x0) {
              (**(code **)(*this + 0x34))((void *)(this));
            }
            piVar8[0x15] = (int)this;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
            }
          }
          piVar8[0x16] = local_6c;
          if (param_2 == 0x2e9977e) {
            piVar8[0xd] = piVar8[0xd] | 4;
          }
          else {
            piVar8[0xd] = piVar8[0xd] & 0xfffffffb;
          }
          fVar14 = (float)piVar11[1];
          if (param_2 == 0x2e9977e) {
            fVar14 = 1.0;
          }
          piVar8[0xe] = piVar11[-2];
          piVar8[0xf] = piVar11[-1];
          local_48 = local_60;
          piVar8[0x10] = *piVar11;
          piVar8[0x11] = (int)(fVar14 * local_4c);
          piVar8[0x12] = (int)(fVar14 * local_54);
          piVar8[0x13] = (int)(fVar14 * local_50);
          local_44 = local_5c;
          local_40 = piVar8;
          (**(code **)*piVar8)((void *)(piVar8));
          local_70 = (int *)((uint)local_70 & 0xffffff00);
          FUN_00b75240((void *)((int)local_8c + 0x38),auStack_20,(uint *)&local_48);
          if (local_40 != (int *)0x0) {
            (**(code **)(*local_40 + 4))((void *)(local_40));
          }
        }
        piVar11 = piVar11 + 0x13;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
        puVar13 = (undefined4 *)puVar13[4];
        while (puVar13 == (undefined4 *)0x0) {
          piVar8 = local_28 + 1;
          local_28 = local_28 + 1;
          puVar13 = (undefined4 *)*piVar8;
        }
      } while (puVar13 != local_7c);
    }
    if (bVar1) {
      FUN_00b764e0((void *)((int)local_8c + 0x2094),&local_60,local_84,local_80,local_7c);
      return 1;
    }
  }
  return 1;
}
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
#undef piStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef auStack_20
#undef piStack_18
#undef uStack_14
#undef piStack_10
#undef auStack_8
#undef DAT_015fd918
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))

// FUN_00b77780 @ 0x00b77780 (SporeApp(V2).c:1192925) [ci_lift, frame]
void * FUN_00b77780_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x13c,0x300,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x43c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x13c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00c14400(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b77850 @ 0x00b77850 (SporeApp(V2).c:1192959) [frame]
void FUN_00b77850(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_00b75dc0(this,puVar1,param_1 - uVar3,local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10

// FUN_00b778b0 @ 0x00b778b0 (SporeApp(V2).c:1192981)
undefined2 * FUN_00b778b0(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x24);
  *(int *)((int)this + 0x4c) = (int)this + 100;
  *(int *)((int)this + 0x50) = (int)this + 100;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(int *)((int)this + 0x54) = (int)this + 0xc64;
  FUN_00473500((int *)((int)this + 0x4c),(uint *)(param_1 + 0x26));
  return this;
}

// FUN_00b77940 @ 0x00b77940 (SporeApp(V2).c:1193006)
void FUN_00b77940(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = 0;
    iVar1 = ((int)param_2 - (int)param_1) / 0xc;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_00b76950(param_1,param_2,iVar3 * 2 + -2,param_3);
    if (0x1c < iVar1) {
      FUN_00b73200(param_1,param_1 + 0x54,param_3);
      FUN_00b732a0(param_1 + 0x54,param_2,param_3);
      return;
    }
    FUN_00b73200(param_1,param_2,param_3);
  }
  return;
}

// FUN_00b779c0 @ 0x00b779c0 (SporeApp(V2).c:1193032)
void FUN_00b779c0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00b76a60(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00b73350(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_00b73420(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00b73350(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00b77aa0 @ 0x00b77aa0 (SporeApp(V2).c:1193058) [vcall_this]
void FUN_00b77aa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x5508);
  piVar1 = *(int **)(param_1 + 0x550c);
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = (int *)puVar3[0x19];
      if (piVar1 != (int *)0x0) {
        puVar3[0x19] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar3[1] = puVar3[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
    }
    if (piVar2 + 1 < *(int **)(param_1 + 0x550c)) {
      FUN_005f4e10(piVar2 + 1,*(int **)(param_1 + 0x550c),piVar2);
    }
    *(int *)(param_1 + 0x550c) = *(int *)(param_1 + 0x550c) + -4;
    puVar3 = (undefined4 *)**(int **)(param_1 + 0x550c);
    if (puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[0x10] < 2) {
        (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
      }
      else {
        puVar3[0x10] = puVar3[0x10] + -1;
      }
    }
    piVar1 = *(int **)(param_1 + 0x550c);
  }
  return;
}

// FUN_00b77b60 @ 0x00b77b60 (SporeApp(V2).c:1193098) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b77b60_ghidra(void *this, void *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *this_00;
  int *piVar7;
  uint uVar8;
  int *piVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  uVar8 = param_2;
  local_1c = *(int **)((int)param_1 + 4);
  local_18 = (undefined4 *)local_1c[*(int *)((int)param_1 + 8)];
  local_14 = local_1c + *(int *)((int)param_1 + 8);
  puVar6 = (undefined4 *)*local_1c;
  if (puVar6 == (undefined4 *)0x0) {
    local_1c = local_1c + 1;
    iVar4 = *local_1c;
    while (iVar4 == 0) {
      local_1c = local_1c + 1;
      iVar4 = *local_1c;
    }
    puVar6 = (undefined4 *)*local_1c;
  }
  if (param_2 != 0 || param_3 != 0) {
    local_20 = puVar6;
    piVar3 = (int *)FUN_00b746a0(param_1,local_10,&param_2);
    puVar6 = (undefined4 *)*piVar3;
    local_1c = (int *)piVar3[1];
    local_18 = (undefined4 *)piVar3[2];
    local_14 = (int *)piVar3[3];
  }
  local_20 = puVar6;
  if (puVar6 != local_18) {
    this_00 = (int *)((int)this + 0x40f0);
    piVar3 = local_1c;
    local_24 = this_00;
    do {
      piVar7 = (int *)puVar6[2];
      local_2c = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      iVar4 = FUN_00b3d3c0();
      pvVar5 = *(void **)(iVar4 + 0x55a4);
      if ((pvVar5 != (void *)0x0) && (-1 < piVar7[0x19])) {
        if (*(int *)((int)pvVar5 + 0x24) != *(int *)((int)pvVar5 + 0x28)) {
          FUN_00702da0(pvVar5,piVar7[0x19]);
        }
        piVar7[0x19] = -1;
      }
      puVar2 = (undefined4 *)piVar7[0x1e];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
        puVar2 = (undefined4 *)piVar7[0x1e];
        if (puVar2 != (undefined4 *)0x0) {
          piVar7[0x1e] = 0;
          if ((int)puVar2[0x10] < 2) {
            uStack_28 = CONCAT31(GHIDRA_PART(uint3, uStack_28, 1),(byte)((uint)puVar2[1] >> 0x1f));
            (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,uStack_28);
            this_00 = local_24;
          }
          else {
            puVar2[0x10] = puVar2[0x10] + -1;
          }
        }
      }
      piVar7[0xd] = piVar7[0xd] & 0xfffffffe;
      if ((void *)piVar7[0x15] == (void *)0x0) {
        if (piVar7[0x1c] != 0) {
          puVar1 = (uint *)(piVar7[0x1c] + 4);
          *puVar1 = *puVar1 | 1;
          (**(code **)(**(int **)piVar7[0x1c] + 0x16c))((undefined4 *)piVar7[0x1c],1);
        }
      }
      else {
        FUN_00a887b0((void *)piVar7[0x15],piVar7[0x17],0x3f800000);
      }
      if ((uint)(this_00[1] - *this_00 >> 2) < DAT_0156b3ac) {
        (**(code **)(*piVar7 + 0x44))((void *)(piVar7));
        piVar9 = (int *)this_00[1];
        if (piVar9 < (int *)this_00[2]) {
          this_00[1] = (int)(piVar9 + 1);
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
          }
        }
        else {
          FUN_00aea5d0(this_00,piVar9,(int *)&local_2c);
          piVar7 = local_2c;
        }
      }
      else {
        piVar9 = piVar7;
        pvVar5 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar5,piVar9);
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      puVar6 = (undefined4 *)puVar6[4];
      while (puVar6 == (undefined4 *)0x0) {
        piVar7 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        puVar6 = (undefined4 *)*piVar7;
      }
      uVar8 = param_2;
    } while (puVar6 != local_18);
  }
  if (uVar8 != 0 || param_3 != 0) {
    FUN_00b764e0(param_1,&param_2,local_20,local_1c,local_18);
    return;
  }
  FUN_00b759b0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  return;
}
#undef local_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00b77db0 @ 0x00b77db0 (SporeApp(V2).c:1193231) [frame, vcall_this]
undefined1 FUN_00b77db0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FARR(void *, [2], 0x34)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar10 = *(uint *)(param_1 + 0x10);
  local_2c = *(void **)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x18);
  uVar12 = *(uint *)(param_1 + 0x20);
  local_35 = 0;
  if (((param_2 == 0x25630b7) || (param_2 == 0x477c00d)) || (param_2 == 0x2e9977e)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (iVar6 == 0) {
    return 0;
  }
  if (iVar6 == 0x2ebcd6a6) {
    return 0;
  }
  if (bVar3) {
    pvVar4 = (void *)FUN_00b3d3b0();
    puVar5 = (uint *)FUN_00b2b1e0(pvVar4,param_1);
    if (puVar5 == (uint *)0x0) {
      return 0;
    }
    pvVar4 = (void *)FUN_00b3d420();
    iVar6 = FUN_00b90410(pvVar4,puVar5);
    if (iVar6 == 0) {
      return 0;
    }
    local_24 = FUN_00b8f860(iVar6);
    uVar10 = uVar12;
  }
  else {
    if (param_2 != 0x31018b9) {
      return 0;
    }
    iVar7 = FUN_00b3d3b0();
    iVar9 = *(int *)(iVar7 + 0x17c);
    iVar8 = *(int *)(iVar7 + 0x180) - iVar9;
    iVar7 = iVar8 >> 0x1f;
    iVar8 = iVar8 / 0x24 + iVar7;
    uVar12 = 0;
    if (iVar8 == iVar7) {
      return 0;
    }
    while ((*(int *)(iVar9 + 4) != iVar6 && (*(int *)(iVar9 + 8) != iVar6))) {
      uVar12 = uVar12 + 1;
      iVar9 = iVar9 + 0x24;
      if ((uint)(iVar8 - iVar7) <= uVar12) {
        return 0;
      }
    }
    if ((*(uint *)(iVar9 + 0x20) & 1) == 0) {
      return 0;
    }
    local_24 = (int)uVar10 >> 0x1f;
  }
  if (uVar10 != 0 || local_24 != 0) {
    local_35 = 1;
    local_28 = uVar10;
    if (((uint)local_2c & 1) == 0) {
      pvVar4 = (void *)((int)local_34[0] + 0x38);
      local_2c = pvVar4;
      FUN_00b746a0(pvVar4,&local_20,&local_28);
      if (local_20 != local_18) {
        piVar11 = local_1c;
        puVar13 = local_20;
        do {
          piVar1 = (int *)puVar13[2];
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          piVar2 = (int *)piVar1[0x15];
          if (piVar2 != (int *)0x0) {
            piVar1[0x15] = 0;
            (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          }
          piVar1[0x16] = 0;
          iStack_c = local_24;
          uStack_10 = uVar10;
          piStack_8 = piVar1;
          (**(code **)*piVar1)((void *)(piVar1));
          FUN_00b75240((void *)((int)local_34[0] + 0x2094),local_34,&uStack_10);
          if (piStack_8 != (int *)0x0) {
            (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
          }
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
          puVar13 = (undefined4 *)puVar13[4];
          while (puVar13 == (undefined4 *)0x0) {
            piVar1 = piVar11 + 1;
            piVar11 = piVar11 + 1;
            puVar13 = (undefined4 *)*piVar1;
          }
          pvVar4 = local_2c;
        } while (puVar13 != local_18);
      }
      FUN_00b764e0(pvVar4,&local_28,local_20,local_1c,local_18);
      return 1;
    }
    FUN_00b77b60(local_34[0],(void *)((int)local_34[0] + 0x38),uVar10,local_24);
  }
  return local_35;
}
#undef local_35
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_10
#undef iStack_c
#undef piStack_8

// FUN_00b78020 @ 0x00b78020 (SporeApp(V2).c:1193364)
undefined4 * FUN_00b78020(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc74,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    FUN_00b778b0(puVar1 + 3,(undefined2 *)(param_1 + 3));
  }
  puVar1[0x31c] = 0;
  return puVar1;
}

// FUN_00b78080 @ 0x00b78080 (SporeApp(V2).c:1193382)
undefined4 * FUN_00b78080(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc6c,"Simulator",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_00b778b0(puVar1 + 1,(undefined2 *)(param_1 + 1));
  }
  puVar1[0x31a] = 0;
  return puVar1;
}

// FUN_00b780d0 @ 0x00b780d0 (SporeApp(V2).c:1193398) [code_label]
int FUN_00b780d0(int *param_1, int *param_2)
{
  extern uint LAB_00b72290();
  extern uint LAB_00b72560();
  extern uint LAB_00b72580();
  extern uint LAB_00b725a0();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  
  uVar6 = (param_1[1] - *param_1) / 0xc;
  if (0 < (int)uVar6) {
    FUN_00b77940((undefined4 *)*param_1,(undefined4 *)param_1[1],&LAB_00b72290);
    puVar4 = FUN_00b72dc0(*param_1,(undefined4 *)param_1[1],&LAB_00b725a0);
    FUN_0050f740(param_1,puVar4,(undefined4 *)param_1[1]);
    puVar4 = (undefined4 *)param_1[1];
    puVar1 = (undefined4 *)*param_1;
    puVar7 = &LAB_00b72560;
    puVar5 = FUN_00921240();
    FUN_00b768d0(puVar1,puVar4,puVar5,puVar7);
    puVar2 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)*param_1;
    puVar7 = &LAB_00b72580;
    puVar5 = FUN_00921240();
    FUN_00b768d0(puVar3,puVar2,puVar5,puVar7);
    FUN_00473810(param_2,((int)puVar4 - (int)puVar1) / 0xc + 1);
    uVar6 = FUN_00699a10((float *)*param_1,(param_1[1] - *param_1) / 0xc,(float *)*param_2);
  }
  FUN_00473810(param_2,uVar6);
  return (param_2[1] - *param_2) / 0xc;
}

// FUN_00b781d0 @ 0x00b781d0 (SporeApp(V2).c:1193433) [ci_lift, vcall_unknown_this]
void FUN_00b781d0_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int iVar5;
  int *piVar6;
  
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x38),0,0);
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x2094),0,0);
  FUN_00b759b0((void *)((int)param_1 + 0x38),*(int *)((int)param_1 + 0x3c),
               *(uint *)((int)param_1 + 0x40));
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  FUN_00b759b0((void *)((int)param_1 + 0x2094),*(int *)((int)param_1 + 0x2098),
               *(uint *)((int)param_1 + 0x209c));
  *(undefined4 *)((int)param_1 + 0x20a0) = 0;
  FUN_00b75b80(*(int *)((int)param_1 + 0x54ac),*(uint *)((int)param_1 + 0x54b0));
  *(undefined4 *)((int)param_1 + 0x54b4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54cc),*(uint *)((int)param_1 + 0x54d0));
  *(undefined4 *)((int)param_1 + 0x54d4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54ec),*(uint *)((int)param_1 + 0x54f0));
  *(undefined4 *)((int)param_1 + 0x54f4) = 0;
  piVar1 = *(int **)((int)param_1 + 0x55a8);
  piVar6 = *(int **)((int)param_1 + 0x55ac);
  piVar4 = FUN_005f4e10(piVar6,piVar6,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)param_1 + 0x55ac));
  *(int *)((int)param_1 + 0x55ac) =
       *(int *)((int)param_1 + 0x55ac) + ((int)piVar6 - (int)piVar1 >> 2) * -4;
  FUN_00b73070(*(int *)((int)param_1 + 0x56c4),*(uint *)((int)param_1 + 0x56c8));
  *(undefined4 *)((int)param_1 + 0x56cc) = 0;
  puVar2 = *(undefined4 **)((int)param_1 + 0x4908);
  puVar3 = *(undefined4 **)((int)param_1 + 0x490c);
  FUN_00720250(puVar3,puVar3,puVar2);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x490c) =
       *(int *)((int)param_1 + 0x490c) + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 0x18;
  FUN_00a1b6c0((void *)((int)param_1 + 0x49e0),*(int *)((int)param_1 + 0x49e4),
               *(uint *)((int)param_1 + 0x49e8));
  *(undefined4 *)((int)param_1 + 0x49ec) = 0;
  FUN_00a24480((void *)((int)param_1 + 0x4f30),*(int *)((int)param_1 + 0x4f34),
               *(uint *)((int)param_1 + 0x4f38));
  *(undefined4 *)((int)param_1 + 0x4f3c) = 0;
  FUN_00704060(*(undefined4 **)((int)param_1 + 0x55a4));
  piVar1 = *(int **)((int)param_1 + 0x40f0);
  if (piVar1 != *(int **)((int)param_1 + 0x40f4)) {
    do {
      piVar6 = (int *)*piVar1;
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar6);
      if (piVar1 + 1 < *(int **)((int)param_1 + 0x40f4)) {
        FUN_006782c0(piVar1 + 1,*(int **)((int)param_1 + 0x40f4),piVar1);
      }
      *(int *)((int)param_1 + 0x40f4) = *(int *)((int)param_1 + 0x40f4) + -4;
      if ((int *)**(int **)((int)param_1 + 0x40f4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)param_1 + 0x40f4) + 4))();
      }
    } while (piVar1 != *(int **)((int)param_1 + 0x40f4));
  }
  return;
}

// FUN_00b783b0 @ 0x00b783b0 (SporeApp(V2).c:1193499) [ci_lift, code_label, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined1 FUN_00b783b0_ghidra(void *this, word *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b78500();
  extern uint LAB_00b78630();
  extern uint LAB_00b78651();
  extern uint LAB_00b78668();
  extern uint LAB_00b7866c();
  extern uint LAB_00b78695();
  extern uint LAB_00b786a9();
  extern uint LAB_00b786d2();
  extern uint LAB_00b786e1();
  float fVar1;
  uint uVar2;
  word *pwVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  void *this_00;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pwVar3 = param_1;
  if (param_1 < (word *)0x31018ba) {
    if (param_1 != (word *)0x31018b9) {
      if (param_1 < (word *)0x25630b8) {
        if (param_1 != (word *)0x25630b7) {
          if (param_1 == (word *)0xf62def) {
            fVar10 = param_2[4];
            fVar1 = param_2[6];
            iVar5 = FUN_00b3d320();
            if (iVar5 != 0) {
              uVar6 = FUN_00b5b800();
              switch(uVar6) {
              case 0x1654c01: ;
              case 0x1654c02: ;
              case 0x1654c04: ;
              case 0x1654c05: ;
              case 0x1654c06: ;
              case 0x1654c08: ;
                iVar5 = FUN_00b3d320();
                iVar5 = FUN_00b1de80(iVar5);
                if (((iVar5 != 0) && (*(float *)(iVar5 + 8) == fVar1)) &&
                   (*(float *)(iVar5 + 0x10) == fVar10)) {
                  puVar7 = (undefined *)FUN_00b5b800();
                  FUN_00b72640(this,puVar7);
                  return 0;
                }
              }
            }
          }
          else if (param_1 == &WORD_0182c582) {
            FUN_00b746a0((void *)((int)this + 0x38),&local_18,(uint *)&DAT_01464fd8);
            local_8 = local_18;
            local_4 = local_14;
            if (local_18 != local_10) {
              do {
                iVar5 = *(int *)((int)local_8 + 8);
                if ((iVar5 != 0) && (iVar8 = *(int *)(iVar5 + 0x70), iVar8 != 0)) {
                  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar8 + 0xc);
                  *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(iVar8 + 0x10);
                  *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar8 + 0x14);
                }
                FUN_00b72d80(&local_8,(int *)&local_18);
              } while (local_8 != local_10);
              return 0;
            }
          }
          return 0;
        }
      }
      else if (param_1 != (word *)0x2e9977e) {
        return 0;
      }
    }
LAB_00b78500: ;
    if (((*(uint *)((int)this + 0x20) & 1) != 0) &&
       ((param_1 != (word *)0x2e9977e || ((*(uint *)((int)this + 0x20) >> 1 & 1) != 0)))) {
      if (param_2[2] != 0.0) {
        FUN_00b76f10((uint *)param_2,(int)param_1);
        return 1;
      }
      FUN_00b77db0((int)param_2,(int)param_1);
    }
    return 1;
  }
  if (param_1 != (word *)0x32f76e7) {
    if (param_1 == (word *)0x477c00d) goto LAB_00b78500;
    if (param_1 != (word *)0x4d80d9e) {
      return 0;
    }
  }
  local_8 = param_2[2];
  if (local_8 == 0.0) {
    return 0;
  }
  fVar10 = param_2[6];
  local_18 = *param_2;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x4233e37);
  if (!bVar4) {
    return 0;
  }
  param_2 = (float *)0x0;
  local_24 = 0.0;
  param_1 = (word *)0x0;
  iVar8 = FUN_00b3d3b0();
  iVar5 = *(int *)(iVar8 + 0x17c);
  uVar2 = (*(int *)(iVar8 + 0x180) - iVar5) / 0x24;
  uVar12 = 0;
  if (3 < (int)uVar2) {
    iVar8 = (uVar2 - 4 >> 2) + 1;
    pfVar11 = (float *)(iVar5 + 0xc);
    pfVar9 = (float *)(iVar5 + 0x30);
    uVar12 = iVar8 * 4;
    do {
      if (pwVar3 == (word *)0x32f76e7) {
        if (pfVar11[-1] == fVar10) {
LAB_00b78630: ;
          param_2 = (float *)ghidra_f2p(pfVar11[1]);
          local_24 = pfVar11[2];
          param_1 = (word *)ghidra_f2p(pfVar11[3]);
LAB_00b78651: ;
          if (pwVar3 != (word *)0x32f76e7) {
            if (pwVar3 == (word *)0x4d80d9e) goto LAB_00b78668;
            goto LAB_00b7868d;
          }
        }
        if (pfVar9[-1] == fVar10) goto LAB_00b7866c;
LAB_00b78695: ;
        if (pfVar9[8] != fVar10) {
LAB_00b786d2: ;
          fVar1 = pfVar9[0x11];
          goto joined_r0x00b786e4;
        }
LAB_00b786a9: ;
        param_2 = (float *)ghidra_f2p(pfVar9[10]);
        local_24 = pfVar9[0xb];
        param_1 = (word *)ghidra_f2p(pfVar9[0xc]);
LAB_00b786ca: ;
        if (pwVar3 == (word *)0x32f76e7) goto LAB_00b786d2;
        if (pwVar3 == (word *)0x4d80d9e) goto LAB_00b786e1;
      }
      else {
        if (pwVar3 != (word *)0x4d80d9e) goto LAB_00b78651;
        if (*pfVar11 == fVar10) goto LAB_00b78630;
LAB_00b78668: ;
        if (*pfVar9 == fVar10) {
LAB_00b7866c: ;
          param_2 = (float *)ghidra_f2p(pfVar9[1]);
          local_24 = pfVar9[2];
          param_1 = (word *)ghidra_f2p(pfVar9[3]);
LAB_00b7868d: ;
          if (pwVar3 == (word *)0x32f76e7) goto LAB_00b78695;
          if (pwVar3 != (word *)0x4d80d9e) {
            goto LAB_00b786ca;
          }
        }
        if (pfVar9[9] == fVar10) goto LAB_00b786a9;
LAB_00b786e1: ;
        fVar1 = pfVar9[0x12];
joined_r0x00b786e4: ;
        if (fVar1 == fVar10) {
          param_2 = (float *)ghidra_f2p(pfVar9[0x13]);
          local_24 = pfVar9[0x14];
          param_1 = (word *)ghidra_f2p(pfVar9[0x15]);
        }
      }
      pfVar11 = pfVar11 + 0x24;
      pfVar9 = pfVar9 + 0x24;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (uVar12 < uVar2) {
    pfVar11 = (float *)(iVar5 + 0xc + uVar12 * 0x24);
    iVar5 = uVar2 - uVar12;
    do {
      if (pwVar3 == (word *)0x32f76e7) {
        fVar1 = pfVar11[-1];
joined_r0x00b78749: ;
        if (fVar1 == fVar10) {
          param_2 = (float *)ghidra_f2p(pfVar11[1]);
          local_24 = pfVar11[2];
          param_1 = (word *)ghidra_f2p(pfVar11[3]);
        }
      }
      else if (pwVar3 == (word *)0x4d80d9e) {
        fVar1 = *pfVar11;
        goto joined_r0x00b78749;
      }
      pfVar11 = pfVar11 + 9;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  this_00 = (void *)FUN_00b3d350();
  if (ghidra_p2f((void *)(param_2)) <= 0.0) {
    return 0;
  }
  if (local_18 == 0.0) {
    return 0;
  }
  pfVar11 = (float *)((int)local_8 + 0xc);
  fVar10 = local_18;
  do {
    local_18 = pfVar11[-2];
    local_14 = pfVar11[-1];
    local_10 = *pfVar11;
    local_8 = pfVar11[1];
    FUN_00b83c40(this_00,&local_18,
                 local_8 * ghidra_p2f((void *)(param_2)) +
                 SQRT(local_10 * local_10 + local_14 * local_14 + local_18 * local_18) * 0.00390625,
                 0x10000000,(undefined *)0x0);
    fVar13 = FUN_00c9eb60();
    if (fVar13 <= (float10)ghidra_p2f((void *)(param_1))) {
      FUN_00b83c40(this_00,&local_18,local_8 * local_24,0x20000000,(undefined *)0x0);
    }
    pfVar11 = pfVar11 + 0x13;
    fVar10 = (float)((int)fVar10 + -1);
  } while (fVar10 != 0.0);
  return 0;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b78860 @ 0x00b78860 (SporeApp(V2).c:1193724) [ci_lift, unknown_ret]
undefined4 FUN_00b78860_ghidra(int param_1)
{
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffb;
  *(undefined4 *)(param_1 + 0x55a0) = 0;
  FUN_00b77aa0(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b78880 @ 0x00b78880 (SporeApp(V2).c:1193737) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_016880e0 (*(undefined4 *)GIMG(0x16880e0))
bool FUN_00b78880_ghidra(int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x14d0);
  extern uint LAB_00b78d4c();
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined4 unaff_EDI;
  int iVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  undefined4 *puVar22;
  char in_stack_00000010;
  float *pfVar23;
  float *pfVar24;
#define local_14d0 GHIDRA_FVAR(float, 0x14d0)
#define local_14cc GHIDRA_FVAR(undefined4 *, 0x14cc)
#define fStack_14c8 GHIDRA_FVAR(float, 0x14c8)
#define fStack_14c4 GHIDRA_FVAR(float, 0x14c4)
#define fStack_14c0 GHIDRA_FVAR(float, 0x14c0)
#define uStack_14bc GHIDRA_FVAR(uint, 0x14bc)
#define uStack_14b5 GHIDRA_FVAR(undefined1, 0x14b5)
#define local_14b4 GHIDRA_FVAR(uint, 0x14b4)
#define fStack_14b0 GHIDRA_FVAR(float, 0x14b0)
#define iStack_14ac GHIDRA_FVAR(int, 0x14ac)
#define local_14a8 GHIDRA_FVAR(undefined2 *, 0x14a8)
#define local_14a4 GHIDRA_FVAR(int, 0x14a4)
#define uStack_14a0 GHIDRA_FVAR(uint, 0x14a0)
#define fStack_149c GHIDRA_FVAR(float, 0x149c)
#define fStack_1498 GHIDRA_FVAR(float, 0x1498)
#define fStack_1494 GHIDRA_FVAR(float, 0x1494)
#define fStack_148c GHIDRA_FVAR(float, 0x148c)
#define fStack_1488 GHIDRA_FVAR(float, 0x1488)
#define fStack_1484 GHIDRA_FVAR(float, 0x1484)
#define fStack_1480 GHIDRA_FVAR(float, 0x1480)
#define fStack_147c GHIDRA_FVAR(float, 0x147c)
#define fStack_1478 GHIDRA_FVAR(float, 0x1478)
#define fStack_1474 GHIDRA_FVAR(float, 0x1474)
#define fStack_1470 GHIDRA_FVAR(float, 0x1470)
#define fStack_146c GHIDRA_FVAR(float, 0x146c)
#define local_1468 GHIDRA_FARR(ushort, [28], 0x1468)
#define local_1430 GHIDRA_FVAR(undefined1 *, 0x1430)
#define local_142c GHIDRA_FVAR(undefined1 *, 0x142c)
#define local_1428 GHIDRA_FVAR(undefined1 **, 0x1428)
#define local_141c GHIDRA_FVAR(undefined4, 0x141c)
#define local_1418 GHIDRA_FARR(undefined1, [3072], 0x1418)
#define local_818 GHIDRA_FVAR(undefined1 *, 0x818)
#define puStack_814 GHIDRA_FVAR(undefined1 *, 0x814)
#define auStack_800 GHIDRA_FARR(undefined1, [2044], 0x800)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb7888a;
  if (!(((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == (int *)0x0))) {
    puVar1 = (undefined2 *)(param_2 + 8);
    local_14a8 = puVar1;
    FUN_0040ce80(local_1468,puVar1);
    FUN_005aa530(puVar1);
    iVar9 = param_1[0xe];
    *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + 1;
    *(int *)(param_2 + 0x18) = iVar9;
    local_1430 = local_1418;
    local_1428 = &local_818;
    local_141c = 0;
    local_14b4 = 0;
    local_142c = local_1430;
    uVar6 = FUN_006a0920(*(int **)(param_2 + 0x90),(int *)0x637d439,(int)&local_14b4,&local_14a4,
                         unaff_EDI);
    if (((char)uVar6 == '\0') || ((int)local_14b4 < 3)) {
      local_14d0 = 0.0;
      (**(code **)(*param_3 + 0xdc))((void *)(param_3), param_2,&local_14d0);
      if (local_14d0 != 0.0) {
        if (in_stack_00000010 == '\0') {
  LAB_00b78d4c: ;
          FUN_00473810(&local_1430,*(uint *)((int)local_14d0 + 8));
          iVar9 = *(int *)((int)local_14d0 + 8);
          fVar21 = 0.0;
          fVar18 = fVar21;
          if (3 < iVar9) {
            iVar13 = (iVar9 - 4U >> 2) + 1;
            fVar18 = (float)(iVar13 * 4);
            do {
              iVar12 = *(int *)((int)local_14d0 + 0x10);
              fVar17 = *(float *)(iVar12 + 8 + (int)fVar21);
              fVar20 = *(float *)(iVar12 + 4 + (int)fVar21);
              pfVar7 = (float *)(local_1430 + (int)fVar21);
              fVar15 = *(float *)(iVar12 + (int)fVar21) * DAT_016880e0 + fVar17 * DAT_016880e8 +
                       fVar20 * DAT_016880e4;
              *pfVar7 = *(float *)(iVar12 + (int)fVar21) - fVar15 * DAT_016880e0;
              pfVar7[1] = fVar20 - fVar15 * DAT_016880e4;
              pfVar7[2] = fVar17 - fVar15 * DAT_016880e8;
              iVar12 = *(int *)((int)local_14d0 + 0x10);
              fVar17 = *(float *)(iVar12 + 0x14 + (int)fVar21);
              fVar20 = *(float *)(iVar12 + 0xc + (int)fVar21);
              fVar15 = *(float *)(iVar12 + 0x10 + (int)fVar21);
              fVar16 = fVar20 * DAT_016880e0 + fVar17 * DAT_016880e8 + fVar15 * DAT_016880e4;
              pfVar7 = (float *)(local_1430 + (int)fVar21 + 0xc);
              *pfVar7 = fVar20 - fVar16 * DAT_016880e0;
              pfVar7[1] = fVar15 - fVar16 * DAT_016880e4;
              pfVar7[2] = fVar17 - fVar16 * DAT_016880e8;
              iVar3 = *(int *)((int)local_14d0 + 0x10);
              iVar12 = (int)fVar21 + 0x24;
              iVar4 = (int)fVar21 + 0x18;
              fVar17 = *(float *)(iVar3 + 4 + iVar4);
              fVar20 = *(float *)(iVar3 + 8 + iVar4);
              pfVar7 = (float *)(local_1430 + iVar4);
              fVar15 = *(float *)(iVar3 + iVar4) * DAT_016880e0 + fVar20 * DAT_016880e8 +
                       fVar17 * DAT_016880e4;
              *pfVar7 = *(float *)(iVar3 + iVar4) - fVar15 * DAT_016880e0;
              pfVar7[1] = fVar17 - fVar15 * DAT_016880e4;
              pfVar7[2] = fVar20 - fVar15 * DAT_016880e8;
              iVar4 = *(int *)((int)local_14d0 + 0x10);
              fStack_14c0 = *(float *)(iVar4 + 8 + iVar12);
              fStack_14c4 = *(float *)(iVar4 + 4 + iVar12);
              fVar17 = *(float *)(iVar4 + iVar12) * DAT_016880e0 + fStack_14c0 * DAT_016880e8 +
                       fStack_14c4 * DAT_016880e4;
              pfVar7 = (float *)(local_1430 + iVar12);
              fStack_14c8 = *(float *)(iVar4 + iVar12) - fVar17 * DAT_016880e0;
              *pfVar7 = fStack_14c8;
              fStack_14c4 = fStack_14c4 - fVar17 * DAT_016880e4;
              fStack_14c0 = fStack_14c0 - fVar17 * DAT_016880e8;
              pfVar7[1] = fStack_14c4;
              fVar21 = (float)((int)fVar21 + 0x30);
              iVar13 = iVar13 + -1;
              pfVar7[2] = fStack_14c0;
              fStack_14b0 = fVar18;
            } while (iVar13 != 0);
          }
          if ((int)fVar18 < iVar9) {
            iVar13 = (int)fVar18 * 0xc;
            iVar9 = iVar9 - (int)fVar18;
            do {
              iVar12 = *(int *)((int)local_14d0 + 0x10);
              fStack_14c4 = *(float *)(iVar12 + 4 + iVar13);
              fStack_14c0 = *(float *)(iVar12 + 8 + iVar13);
              fVar18 = fStack_14c0 * DAT_016880e8 + fStack_14c4 * DAT_016880e4 +
                       *(float *)(iVar12 + iVar13) * DAT_016880e0;
              pfVar7 = (float *)(local_1430 + iVar13);
              fStack_14c8 = *(float *)(iVar12 + iVar13) - fVar18 * DAT_016880e0;
              *pfVar7 = fStack_14c8;
              fStack_14c4 = fStack_14c4 - fVar18 * DAT_016880e4;
              fStack_14c0 = fStack_14c0 - fVar18 * DAT_016880e8;
              pfVar7[1] = fStack_14c4;
              iVar13 = iVar13 + 0xc;
              iVar9 = iVar9 + -1;
              pfVar7[2] = fStack_14c0;
            } while (iVar9 != 0);
          }
        }
        else {
          iStack_14ac = FUN_00b3d350();
          FUN_0040ce80(&uStack_14a0,local_1468);
          local_818 = auStack_800;
          puStack_814 = local_818;
          FUN_00b77850(&local_818,*(uint *)((int)local_14d0 + 8));
          if (0 < (int)*(undefined4 **)((int)local_14d0 + 8)) {
            uStack_14bc = uStack_14a0 & 2;
            iVar13 = 0;
            iVar9 = 0;
            local_14cc = *(undefined4 **)((int)local_14d0 + 8);
            do {
              pfVar10 = (float *)(*(int *)((int)local_14d0 + 0x10) + iVar13);
              pfVar7 = (float *)(local_818 + iVar9);
              *pfVar7 = *pfVar10;
              pfVar7[1] = pfVar10[1];
              pfVar7[2] = pfVar10[2];
              if ((short)uStack_14bc != 0) {
                fVar18 = pfVar7[1];
                fVar21 = *pfVar7;
                fVar17 = pfVar7[2];
                *pfVar7 = fStack_148c * fVar21 + fStack_1480 * fVar18 + fStack_1474 * fVar17;
                pfVar7[1] = fStack_1488 * fVar21 + fStack_147c * fVar18 + fStack_1470 * fVar17;
                pfVar7[2] = fStack_1484 * fVar21 + fStack_1478 * fVar18 + fStack_146c * fVar17;
              }
              *pfVar7 = fStack_149c + *pfVar7;
              pfVar7[1] = fStack_1498 + pfVar7[1];
              pfVar7[2] = fStack_1494 + pfVar7[2];
              fVar14 = FUN_00b7ef70(iStack_14ac,pfVar7);
              fStack_14b0 = (float)fVar14;
              iVar9 = iVar9 + 0x10;
              iVar13 = iVar13 + 0xc;
              local_14cc = (undefined4 *)((int)local_14cc + -1);
              *(bool *)(pfVar7 + 3) =
                   fStack_14b0 * fStack_14b0 <
                   *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2];
            } while (local_14cc != (undefined4 *)0x0);
          }
          if (0 < (int)*(uint *)((int)local_14d0 + 0xc)) {
            local_14cc = (undefined4 *)0x0;
            uStack_14bc = *(uint *)((int)local_14d0 + 0xc);
            do {
              iVar9 = *(int *)((int)local_14d0 + 0x14);
              iVar13 = *(int *)(iVar9 + (int)local_14cc) * 0x10;
              pfVar7 = (float *)(local_818 + iVar13);
              pfVar10 = (float *)(local_818 + *(int *)(iVar9 + 4 + (int)local_14cc) * 0x10);
              pfVar11 = (float *)(local_818 + *(int *)(iVar9 + 8 + (int)local_14cc) * 0x10);
              if (local_818[iVar13 + 0xc] != *(char *)(pfVar10 + 3)) {
                pfVar23 = pfVar10;
                pfVar24 = pfVar7;
                if ((local_818[iVar13 + 0xc] == '\x01') && (*(char *)(pfVar10 + 3) == '\0')) {
                  pfVar23 = pfVar7;
                  pfVar24 = pfVar10;
                }
                FUN_00b76b80(pfVar23,pfVar24,&local_1430,local_1468);
              }
              if (*(char *)(pfVar10 + 3) != *(char *)(pfVar11 + 3)) {
                pfVar23 = pfVar11;
                if ((*(char *)(pfVar10 + 3) == '\x01') && (*(char *)(pfVar11 + 3) == '\0')) {
                  pfVar23 = pfVar10;
                  pfVar10 = pfVar11;
                }
                FUN_00b76b80(pfVar23,pfVar10,&local_1430,local_1468);
              }
              if (*(char *)(pfVar7 + 3) != *(char *)(pfVar11 + 3)) {
                pfVar10 = pfVar11;
                if ((*(char *)(pfVar7 + 3) == '\x01') && (*(char *)(pfVar11 + 3) == '\0')) {
                  pfVar10 = pfVar7;
                  pfVar7 = pfVar11;
                }
                FUN_00b76b80(pfVar10,pfVar7,&local_1430,local_1468);
              }
              local_14cc = local_14cc + 4;
              uStack_14bc = uStack_14bc - 1;
            } while (uStack_14bc != 0);
          }
          if (((int)local_142c - (int)local_1430) / 0xc == 0) {
            in_stack_00000010 = '\0';
          }
          if ((local_818 != (undefined1 *)0x0) && (*(int *)(local_818 + -4) != 0)) {
            FUN_00f47380((int)local_818);
          }
          if (in_stack_00000010 == '\0') goto LAB_00b78d4c;
        }
        if (local_14d0 != 0.0) {
          (**(code **)(*param_3 + 0xe0))((void *)(param_3), &local_14d0);
        }
      }
    }
    else {
      local_14d0 = (float)param_1[0xe];
      local_14cc = (undefined4 *)0x0;
      cVar5 = (**(code **)(**(int **)(param_2 + 0x90) + 0x24))((void *)(*(int *)(param_2 + 0x90)), 0xfba611,&local_14cc);
      if (cVar5 != '\0') {
        pfVar7 = (float *)FUN_0041ea70(local_14cc);
        local_14d0 = local_14d0 * *pfVar7;
      }
      FUN_00473810(&local_1430,local_14b4);
      iVar9 = 0;
      if (0 < (int)local_14b4) {
        iVar13 = 0;
        do {
          iVar12 = iVar9 * 8;
          pfVar7 = (float *)(local_1430 + iVar13);
          *pfVar7 = *(float *)(local_14a4 + iVar9 * 8) * local_14d0;
          iVar9 = iVar9 + 1;
          pfVar7[1] = *(float *)(local_14a4 + iVar12 + 4) * local_14d0;
          pfVar7[2] = 0.0;
          iVar13 = iVar13 + 0xc;
        } while (iVar9 < (int)local_14b4);
      }
    }
    piVar2 = param_1 + 0x13;
    FUN_00b780d0((int *)&local_1430,piVar2);
    uStack_14b5 = 2 < (uint)((param_1[0x14] - *piVar2) / 0xc);
    if ((bool)uStack_14b5) {
      param_1[0x10] = DAT_01687ad4;
      param_1[0x11] = DAT_01687ad8;
      param_1[0x12] = DAT_01687adc;
      iVar9 = (param_1[0x14] - *piVar2) / 0xc;
      uVar8 = 0;
      if (3 < iVar9) {
        iVar13 = 0;
        iVar12 = (iVar9 - 4U >> 2) + 1;
        uVar8 = iVar12 * 4;
        do {
          iVar4 = *piVar2;
          fVar17 = *(float *)(iVar4 + 4 + iVar13) + (float)param_1[0x11];
          fVar20 = *(float *)(iVar4 + 8 + iVar13) + (float)param_1[0x12];
          param_1[0x10] = (int)((float)param_1[0x10] + *(float *)(iVar4 + iVar13));
          param_1[0x11] = (int)fVar17;
          param_1[0x12] = (int)fVar20;
          iVar4 = *piVar2;
          fVar17 = *(float *)(iVar4 + 0x10 + iVar13) + fVar17;
          fVar20 = *(float *)(iVar4 + 0x14 + iVar13) + fVar20;
          param_1[0x10] = (int)((float)param_1[0x10] + *(float *)(iVar4 + 0xc + iVar13));
          param_1[0x11] = (int)fVar17;
          param_1[0x12] = (int)fVar20;
          iVar4 = iVar13 + 0x24;
          pfVar7 = (float *)(*piVar2 + -0xc + iVar4);
          fVar17 = *(float *)(*piVar2 + -8 + iVar4) + fVar17;
          fVar20 = pfVar7[2] + fVar20;
          param_1[0x10] = (int)((float)param_1[0x10] + *pfVar7);
          param_1[0x11] = (int)fVar17;
          param_1[0x12] = (int)fVar20;
          fVar18 = *(float *)(*piVar2 + 4 + iVar4);
          pfVar7 = (float *)(*piVar2 + iVar4);
          fVar21 = pfVar7[2];
          iVar13 = iVar13 + 0x30;
          iVar12 = iVar12 + -1;
          param_1[0x10] = (int)((float)param_1[0x10] + *pfVar7);
          param_1[0x11] = (int)(fVar18 + fVar17);
          param_1[0x12] = (int)(fVar21 + fVar20);
          uStack_14bc = uVar8;
        } while (iVar12 != 0);
      }
      if ((int)uVar8 < iVar9) {
        iVar13 = uVar8 * 0xc;
        iVar12 = iVar9 - uVar8;
        do {
          iVar4 = *piVar2;
          fVar18 = *(float *)(iVar4 + 4 + iVar13);
          fVar21 = *(float *)(iVar4 + 8 + iVar13);
          pfVar7 = (float *)(iVar4 + iVar13);
          iVar13 = iVar13 + 0xc;
          iVar12 = iVar12 + -1;
          param_1[0x10] = (int)((float)param_1[0x10] + *pfVar7);
          param_1[0x11] = (int)(fVar18 + (float)param_1[0x11]);
          param_1[0x12] = (int)(fVar21 + (float)param_1[0x12]);
        } while (iVar12 != 0);
      }
      fVar18 = 1.0 / (float)iVar9;
      param_1[0x10] = (int)((float)param_1[0x10] * fVar18);
      fVar21 = fVar18 * (float)param_1[0x11];
      param_1[0x12] = (int)(fVar18 * (float)param_1[0x12]);
      puVar19 = (undefined4 *)0x0;
      iVar13 = 0;
      param_1[0x11] = (int)fVar21;
      local_14cc = (undefined4 *)0x0;
      if (3 < iVar9) {
        fVar18 = (float)param_1[0x10];
        fVar17 = (float)param_1[0x12];
        pfVar7 = (float *)(*piVar2 + 8);
        pfVar10 = (float *)(*piVar2 + 0x14);
        iVar12 = (iVar9 - 4U >> 2) + 1;
        iVar13 = iVar12 * 4;
        do {
          puVar22 = (undefined4 *)ghidra_f2p(
                    ((*pfVar7 - fVar17) * (*pfVar7 - fVar17) +
                     (pfVar7[-1] - fVar21) * (pfVar7[-1] - fVar21) +
                    (pfVar7[-2] - fVar18) * (pfVar7[-2] - fVar18)));
          if (ghidra_p2f((void *)(puVar19)) < ghidra_p2f((void *)(puVar22))) {
            puVar19 = puVar22;
          }
          puVar22 = (undefined4 *)ghidra_f2p(
                    ((*pfVar10 - fVar17) * (*pfVar10 - fVar17) +
                     (pfVar10[-1] - fVar21) * (pfVar10[-1] - fVar21) +
                    (pfVar7[1] - fVar18) * (pfVar7[1] - fVar18)));
          if (ghidra_p2f((void *)(puVar19)) < ghidra_p2f((void *)(puVar22))) {
            puVar19 = puVar22;
          }
          puVar22 = (undefined4 *)ghidra_f2p(
                    ((pfVar10[3] - fVar17) * (pfVar10[3] - fVar17) +
                     (pfVar10[2] - fVar21) * (pfVar10[2] - fVar21) +
                    (pfVar7[4] - fVar18) * (pfVar7[4] - fVar18)));
          if (ghidra_p2f((void *)(puVar19)) < ghidra_p2f((void *)(puVar22))) {
            puVar19 = puVar22;
          }
          puVar22 = (undefined4 *)ghidra_f2p(
                    ((pfVar10[6] - fVar17) * (pfVar10[6] - fVar17) +
                     (pfVar10[5] - fVar21) * (pfVar10[5] - fVar21) +
                    (pfVar7[7] - fVar18) * (pfVar7[7] - fVar18)));
          if (ghidra_p2f((void *)(puVar19)) < ghidra_p2f((void *)(puVar22))) {
            puVar19 = puVar22;
          }
          pfVar7 = pfVar7 + 0xc;
          pfVar10 = pfVar10 + 0xc;
          iVar12 = iVar12 + -1;
          local_14cc = puVar19;
        } while (iVar12 != 0);
      }
      if (iVar13 < iVar9) {
        pfVar7 = (float *)(*piVar2 + iVar13 * 0xc);
        iVar9 = iVar9 - iVar13;
        do {
          puVar19 = (undefined4 *)ghidra_f2p(
                    ((pfVar7[2] - (float)param_1[0x12]) * (pfVar7[2] - (float)param_1[0x12]) +
                     (pfVar7[1] - (float)param_1[0x11]) * (pfVar7[1] - (float)param_1[0x11]) +
                    (*pfVar7 - (float)param_1[0x10]) * (*pfVar7 - (float)param_1[0x10])));
          if (ghidra_p2f((void *)(local_14cc)) < ghidra_p2f((void *)(puVar19))) {
            local_14cc = puVar19;
          }
          pfVar7 = pfVar7 + 3;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      param_1[0xf] = (int)SQRT(ghidra_p2f((void *)(local_14cc)));
    }
    FUN_00537dc0(local_14a8,local_1468);
    if ((local_1430 != (undefined1 *)0x0) && (*(int *)(local_1430 + -4) != 0)) {
      FUN_00f47380((int)local_1430);
    }
  }
  return (undefined1 *)0xffffeb2f < &local_14d0;
}
#undef local_14d0
#undef local_14cc
#undef fStack_14c8
#undef fStack_14c4
#undef fStack_14c0
#undef uStack_14bc
#undef uStack_14b5
#undef local_14b4
#undef fStack_14b0
#undef iStack_14ac
#undef local_14a8
#undef local_14a4
#undef uStack_14a0
#undef fStack_149c
#undef fStack_1498
#undef fStack_1494
#undef fStack_148c
#undef fStack_1488
#undef fStack_1484
#undef fStack_1480
#undef fStack_147c
#undef fStack_1478
#undef fStack_1474
#undef fStack_1470
#undef fStack_146c
#undef local_1468
#undef local_1430
#undef local_142c
#undef local_1428
#undef local_141c
#undef local_1418
#undef local_818
#undef puStack_814
#undef auStack_800
#undef uStack_4
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_016880e0 (*(float *)GIMG(0x16880e0))

// FUN_00b794e0 @ 0x00b794e0 (SporeApp(V2).c:1194147) [ci_lift, frame]
void * FUN_00b794e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0x1800,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x1c3c;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b745f0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00c76610(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b795c0 @ 0x00b795c0 (SporeApp(V2).c:1194181) [frame]
void FUN_00b795c0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00b72e50(this,local_4);
  }
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar7 = FUN_00b78020(param_2);
  iVar6 = ((uVar1 ^ uVar2) % uVar3) * 4;
  piVar4 = *(int **)(iVar6 + *(int *)((int)this + 4));
  piVar8 = FUN_00b72f10(piVar4,(int *)param_2);
  if (piVar8 == (int *)0x0) {
    puVar7[0x31c] = piVar4;
    *(undefined4 **)(iVar6 + *(int *)((int)this + 4)) = puVar7;
  }
  else {
    puVar7[0x31c] = piVar8[0x31c];
    piVar8[0x31c] = (int)puVar7;
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  iVar5 = *(int *)((int)this + 4);
  *param_1 = puVar7;
  param_1[1] = iVar5 + iVar6;
  return;
}
#undef local_8
#undef local_4

// FUN_00b79680 @ 0x00b79680 (SporeApp(V2).c:1194224) [frame]
void FUN_00b79680(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00b78080(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00b72f50(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x31a] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x31a];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00b79740 @ 0x00b79740 (SporeApp(V2).c:1194270) [ci_lift]
undefined4 * FUN_00b79740_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  param_1[1] = &PTR_LAB_014650e0;
  *param_1 = &PTR_FUN_014650c4;
  param_1[2] = &PTR_LAB_014650c0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00b794e0(param_1 + 0xe);
  FUN_00b794e0(param_1 + 0x825);
  param_1[0x103c] = param_1 + 0x1042;
  param_1[0x103d] = param_1 + 0x1042;
  param_1[0x103e] = param_1 + 0x1242;
  param_1[0x1041] = 0;
  param_1[0x1242] = param_1 + 0x1248;
  param_1[0x1243] = param_1 + 0x1248;
  param_1[0x1247] = 0;
  param_1[0x1244] = param_1 + 0x1278;
  FUN_00b77780(param_1 + 0x1278);
  FUN_00b77780(param_1 + 0x13cc);
  param_1[0x1520] = DAT_0156b390;
  param_1[0x1521] = DAT_0156b394;
  param_1[0x1522] = DAT_0156b398;
  param_1[0x1523] = DAT_016880d4;
  param_1[0x1524] = DAT_016880d8;
  param_1[0x1525] = DAT_016880dc;
  param_1[0x1526] = DAT_0156b39c;
  param_1[0x1527] = DAT_0156b3a0;
  param_1[0x1528] = DAT_0156b3a4;
  param_1[0x1529] = DAT_0156b3a8;
  param_1[0x152e] = 0x3f800000;
  param_1[0x152f] = 0x40000000;
  param_1[0x152c] = 1;
  param_1[0x152b] = &DAT_0154df28;
  param_1[0x152d] = 0;
  param_1[0x1530] = 0;
  param_1[0x1536] = 0x3f800000;
  param_1[0x1537] = 0x40000000;
  param_1[0x1534] = 1;
  param_1[0x1533] = &DAT_0154df28;
  param_1[0x1535] = 0;
  param_1[0x1538] = 0;
  param_1[0x153e] = 0x3f800000;
  param_1[0x153f] = 0x40000000;
  param_1[0x153c] = 1;
  param_1[0x153b] = &DAT_0154df28;
  param_1[0x153d] = 0;
  param_1[0x1540] = 0;
  param_1[0x1547] = 0;
  param_1[0x1542] = param_1 + 0x1548;
  param_1[0x1543] = param_1 + 0x1548;
  param_1[0x1544] = param_1 + 0x1568;
  param_1[0x1568] = 0;
  param_1[0x156f] = 0;
  param_1[0x156a] = param_1 + 0x1570;
  param_1[0x156b] = param_1 + 0x1570;
  param_1[0x156c] = param_1 + 0x15b0;
  param_1[0x15b4] = 0x3f800000;
  param_1[0x15b5] = 0x40000000;
  param_1[0x15b2] = 1;
  param_1[0x15b1] = &DAT_0154df28;
  param_1[0x15b3] = 0;
  param_1[0x15b6] = 0;
  param_1[8] = param_1[8] | 1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Simulator/cObstacleManager",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00703ce0(puVar1);
    param_1[0x1569] = uVar2;
    return param_1;
  }
  param_1[0x1569] = 0;
  return param_1;
}

// thunk_FUN_00b781d0 @ 0x? (SporeApp(V2).c:1194355) [vcall_unknown_this]
void thunk_FUN_00b781d0(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int iVar5;
  int *piVar6;
  
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x38),0,0);
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x2094),0,0);
  FUN_00b759b0((void *)((int)param_1 + 0x38),*(int *)((int)param_1 + 0x3c),
               *(uint *)((int)param_1 + 0x40));
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  FUN_00b759b0((void *)((int)param_1 + 0x2094),*(int *)((int)param_1 + 0x2098),
               *(uint *)((int)param_1 + 0x209c));
  *(undefined4 *)((int)param_1 + 0x20a0) = 0;
  FUN_00b75b80(*(int *)((int)param_1 + 0x54ac),*(uint *)((int)param_1 + 0x54b0));
  *(undefined4 *)((int)param_1 + 0x54b4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54cc),*(uint *)((int)param_1 + 0x54d0));
  *(undefined4 *)((int)param_1 + 0x54d4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54ec),*(uint *)((int)param_1 + 0x54f0));
  *(undefined4 *)((int)param_1 + 0x54f4) = 0;
  piVar1 = *(int **)((int)param_1 + 0x55a8);
  piVar6 = *(int **)((int)param_1 + 0x55ac);
  piVar4 = FUN_005f4e10(piVar6,piVar6,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)param_1 + 0x55ac));
  *(int *)((int)param_1 + 0x55ac) =
       *(int *)((int)param_1 + 0x55ac) + ((int)piVar6 - (int)piVar1 >> 2) * -4;
  FUN_00b73070(*(int *)((int)param_1 + 0x56c4),*(uint *)((int)param_1 + 0x56c8));
  *(undefined4 *)((int)param_1 + 0x56cc) = 0;
  puVar2 = *(undefined4 **)((int)param_1 + 0x4908);
  puVar3 = *(undefined4 **)((int)param_1 + 0x490c);
  FUN_00720250(puVar3,puVar3,puVar2);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x490c) =
       *(int *)((int)param_1 + 0x490c) + ((iVar5 >> 2) - (iVar5 >> 0x1f)) * 0x18;
  FUN_00a1b6c0((void *)((int)param_1 + 0x49e0),*(int *)((int)param_1 + 0x49e4),
               *(uint *)((int)param_1 + 0x49e8));
  *(undefined4 *)((int)param_1 + 0x49ec) = 0;
  FUN_00a24480((void *)((int)param_1 + 0x4f30),*(int *)((int)param_1 + 0x4f34),
               *(uint *)((int)param_1 + 0x4f38));
  *(undefined4 *)((int)param_1 + 0x4f3c) = 0;
  FUN_00704060(*(undefined4 **)((int)param_1 + 0x55a4));
  piVar1 = *(int **)((int)param_1 + 0x40f0);
  if (piVar1 != *(int **)((int)param_1 + 0x40f4)) {
    do {
      piVar6 = (int *)*piVar1;
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar6);
      if (piVar1 + 1 < *(int **)((int)param_1 + 0x40f4)) {
        FUN_006782c0(piVar1 + 1,*(int **)((int)param_1 + 0x40f4),piVar1);
      }
      *(int *)((int)param_1 + 0x40f4) = *(int *)((int)param_1 + 0x40f4) + -4;
      if ((int *)**(int **)((int)param_1 + 0x40f4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)param_1 + 0x40f4) + 4))();
      }
    } while (piVar1 != *(int **)((int)param_1 + 0x40f4));
  }
  return;
}

// FUN_00b79a60 @ 0x00b79a60 (SporeApp(V2).c:1194421)
void FUN_00b79a60(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 *(uint *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  FUN_00b781d0((void *)(param_1 + -4));
  return;
}

// FUN_00b79aa0 @ 0x00b79aa0 (SporeApp(V2).c:1194438) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b79aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x38),0,0);
  FUN_00b77b60(param_1,(void *)((int)param_1 + 0x2094),0,0);
  FUN_00b759b0((void *)((int)param_1 + 0x38),*(int *)((int)param_1 + 0x3c),
               *(uint *)((int)param_1 + 0x40));
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  FUN_00b759b0((void *)((int)param_1 + 0x2094),*(int *)((int)param_1 + 0x2098),
               *(uint *)((int)param_1 + 0x209c));
  *(undefined4 *)((int)param_1 + 0x20a0) = 0;
  FUN_00b75b80(*(int *)((int)param_1 + 0x54ac),*(uint *)((int)param_1 + 0x54b0));
  *(undefined4 *)((int)param_1 + 0x54b4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54cc),*(uint *)((int)param_1 + 0x54d0));
  *(undefined4 *)((int)param_1 + 0x54d4) = 0;
  FUN_00b75bf0(*(int *)((int)param_1 + 0x54ec),*(uint *)((int)param_1 + 0x54f0));
  *(undefined4 *)((int)param_1 + 0x54f4) = 0;
  FUN_00b74130((int)param_1);
  iVar2 = FUN_00b3d350();
  uVar3 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xb0))((void *)(*(int *)(iVar2 + 0x24)), local_4);
  FUN_00473270((undefined4 *)((int)param_1 + 0x55a8),uVar3);
  FUN_005f4e10(piStack_8,piStack_8 + uVar3,*(int **)((int)param_1 + 0x55a8));
  FUN_00b76160((int)param_1);
  uVar3 = *(int *)((int)param_1 + 0x40f4) - *(int *)((int)param_1 + 0x40f0) >> 2;
  if (uVar3 < DAT_0156b3ac) {
    do {
      uVar5 = 0x3ed8573;
      this = (void *)FUN_00b3d300();
      piVar4 = FUN_00b20c60(this,uVar5);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
      piVar1 = *(int **)((int)param_1 + 0x40f4);
      if (piVar1 < *(int **)((int)param_1 + 0x40f8)) {
        *(int **)((int)param_1 + 0x40f4) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0((int *)((int)param_1 + 0x40f0),piVar1,(int *)&stack0xfffffff4);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_0156b3ac);
  }
  (**(code **)(*(int *)((int)param_1 + 4) + 0x38))((void *)((int)param_1 + 4), 0,0);
  return;
}
#undef piStack_8
#undef local_4
