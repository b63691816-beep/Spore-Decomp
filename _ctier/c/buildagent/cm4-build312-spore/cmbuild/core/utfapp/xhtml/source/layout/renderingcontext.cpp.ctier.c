/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008ee810 @ 0x008ee810 (SporeApp(V2).c:783871)
undefined4 * FUN_008ee810(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = *param_2;
  *(undefined4 *)((int)this + 0x538) = param_2[1];
  *(undefined4 *)((int)this + 0x53c) = param_2[2];
  *(undefined4 *)((int)this + 0x540) = param_2[3];
  *(undefined4 *)((int)this + 0x544) = *param_3;
  *(undefined4 *)((int)this + 0x548) = param_3[1];
  *(undefined4 *)((int)this + 0x54c) = param_3[2];
  *(undefined4 *)((int)this + 0x550) = param_3[3];
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0xffffffff;
  return this;
}

// FUN_008ee8c0 @ 0x008ee8c0 (SporeApp(V2).c:783899)
undefined4 * FUN_008ee8c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = param_1[0x14d];
  *(undefined4 *)((int)this + 0x538) = param_1[0x14e];
  *(undefined4 *)((int)this + 0x53c) = param_1[0x14f];
  *(undefined4 *)((int)this + 0x540) = param_1[0x150];
  *(undefined4 *)((int)this + 0x544) = param_1[0x151];
  *(undefined4 *)((int)this + 0x548) = param_1[0x152];
  *(undefined4 *)((int)this + 0x54c) = param_1[0x153];
  *(undefined4 *)((int)this + 0x550) = param_1[0x154];
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0xffffffff;
  return this;
}

// FUN_008eea30 @ 0x008eea30 (SporeApp(V2).c:783961) [frame]
void FUN_008eea30(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x534);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x53c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0x56c);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (local_4 < *pfVar2 || local_4 == *pfVar2) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008eec80 @ 0x008eec80 (SporeApp(V2).c:784063) [frame, vcall_this]
void FUN_008eec80(void *this, double param_1_, double param_2_, double param_3_, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_5 != 0) {
    local_10 = *(float *)((int)this + 0x534) + param_1;
    local_c = *(float *)((int)this + 0x538) + param_2;
    local_20 = 0;
    local_1c = 0;
    local_8 = local_10 + param_3;
    local_4 = local_c + param_4;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    (**(code **)(**(int **)this + 0x58))((void *)(*(int *)this), &local_10,param_5,&local_20);
  }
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

// FUN_008eed80 @ 0x008eed80 (SporeApp(V2).c:784120)
void FUN_008eed80(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x534) = *param_1;
  *(undefined4 *)((int)this + 0x538) = param_1[1];
  *(undefined4 *)((int)this + 0x53c) = param_1[2];
  *(undefined4 *)((int)this + 0x540) = param_1[3];
  FUN_008eea30((int)this);
  return;
}

// FUN_008eedb0 @ 0x008eedb0 (SporeApp(V2).c:784133)
void FUN_008eedb0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x534);
  fVar2 = *(float *)((int)this + 0x538);
  *(float *)((int)this + 0x534) = param_1 + fVar1;
  *(float *)((int)this + 0x538) = param_2 + fVar2;
  *(float *)((int)this + 0x53c) = param_3 + fVar1;
  *(float *)((int)this + 0x540) = param_4 + fVar2;
  FUN_008eea30((int)this);
  return;
}

// FUN_008eee30 @ 0x008eee30 (SporeApp(V2).c:784151)
void FUN_008eee30(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x56c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*piVar2 == 0) {
    *piVar2 = param_1;
  }
  else {
    *(int *)(*(int *)((int)this + 0x570) + 0x5c) = param_1;
  }
  *(int *)((int)this + 0x570) = param_1;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  FUN_008eea30((int)this);
  return;
}

// FUN_008eeee0 @ 0x008eeee0 (SporeApp(V2).c:784202) [ci_lift, frame, vcall_this]
void FUN_008eeee0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x160);
  int iVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  char cVar4;
  int ****ppppiVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  float *pfVar9;
  int ****ppppiVar10;
  double dVar11;
  double dVar12;
#define local_160 GHIDRA_FVAR(int ***, 0x160)
#define local_15c GHIDRA_FVAR(int **, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define pfStack_14c GHIDRA_FVAR(float *, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define local_13c GHIDRA_FARR(int, [2], 0x13c)
#define local_134 GHIDRA_FVAR(undefined1 *, 0x134)
#define local_130 GHIDRA_FVAR(undefined1 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define auStack_128 GHIDRA_FARR(undefined1, [8], 0x128)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(undefined1, [4], 0x110)
#define local_10c GHIDRA_FVAR(int ***, 0x10c)
#define local_108 GHIDRA_FVAR(int ***, 0x108)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FARR(undefined4, [2], 0xf8)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FARR(undefined1, [128], 0xe4)
#define local_64 GHIDRA_FARR(undefined1, [96], 0x64)
  
  ppppiVar10 = (int ****)
               ((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 1) +
               *(int *)((int)this + 0x568));
  local_140 = this;
  local_158 = *(float *)((int)this + 0x55c) + *(float *)((int)this + 0x538);
  local_160 = (int ***)ppppiVar10;
  local_150 = (int *)((int)this + 0x574);
  iVar1 = *(int *)((int)this + 0x574);
  while (iVar1 != 0) {
    local_144 = *local_150;
    puVar8 = (uint *)((int)this + 0x568);
    if (*puVar8 <= *(uint *)(local_144 + 0x54)) {
      puVar8 = (uint *)(local_144 + 0x54);
    }
    pppiVar2 = (int ***)*puVar8;
    ppppiVar5 = (int ****)(local_144 + 0x58);
    if (ppppiVar10 < *(int *****)(local_144 + 0x58)) {
      ppppiVar5 = &local_160;
    }
    pppiVar3 = *ppppiVar5;
    if (pppiVar2 < pppiVar3) {
      local_13c[0] = 0;
      eastl_fixed_pool_base_init(local_13c,(int)local_e4,0x80,0x20,4);
      local_134 = local_e4;
      local_130 = local_64;
      local_12c = 0x20;
      local_10c = (int ***)0x0;
      local_108 = (int ***)0x0;
      local_104 = (undefined4 *)0x0;
      local_100 = 0;
      local_fc = 0;
      local_15c = (int **)local_13c[0];
      local_f8[0] = 0;
      eastl_fixed_pool_base_init(local_f8,local_13c[0],0x80,0x20,4);
      local_f0 = (int)local_15c;
      local_ec = (int)local_15c + 0x80;
      local_10c = (int ***)&local_10c;
      local_e8 = 0x20;
      local_104 = (undefined4 *)0x0;
      local_100 = local_100 & 0xffffff00;
      local_fc = 0;
      local_108 = local_10c;
      FUN_0089c110(param_1,(int)pppiVar2 - *(int *)((int)this + 0x568),
                   (int)pppiVar3 - *(int *)((int)this + 0x568),local_110);
      dVar11 = ceil((double)*(float *)((int)param_1 + 0xa0));
      dVar12 = floor((double)*(float *)((int)param_1 + 0xa4));
      local_15c = (int **)ghidra_f2p(((float)dVar11 - (float)dVar12));
      if (*(int *)(local_144 + 0x44) == 0) {
        if (((*(uint *)(local_144 + 0x3c) & 0xff000000) != 0) &&
           ((**(code **)(**(int **)this + 4))((void *)(*(int *)this)), (int ****)local_108 != &local_10c)) {
          fStack_148 = ghidra_p2f((void *)(local_15c)) + local_158;
          ppppiVar10 = (int ****)local_108;
          do {
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), ppppiVar10[4],local_158,ppppiVar10[6]);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
      }
      else {
        (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        if ((int ****)local_108 != &local_10c) {
          fStack_148 = ghidra_p2f((void *)(local_15c)) + local_158;
          ppppiVar10 = (int ****)local_108;
          do {
            fStack_120 = ghidra_p2f((void *)(ppppiVar10[4])) - *(float *)((int)this + 0x534);
            fStack_11c = local_158 - *(float *)((int)this + 0x538);
            fStack_118 = ghidra_p2f((void *)(ppppiVar10[6])) - *(float *)((int)this + 0x534);
            fStack_114 = fStack_148 - *(float *)((int)this + 0x538);
            FUN_008e6710(*(void **)(local_144 + 0x44),this,(int)this + 0x544,&fStack_120);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
      }
      FUN_00d3b370(local_110,local_104);
      ppppiVar10 = (int ****)local_160;
    }
    if (ppppiVar10 < *(int *****)(local_144 + 0x58)) {
      local_150 = (int *)(local_144 + 0x50);
    }
    else {
      *local_150 = *(int *)(local_144 + 0x50);
    }
    iVar1 = *local_150;
  }
  if ((*(uint *)((int)this + 0x560) < *(uint *)((int)this + 0x564)) &&
     (pfVar9 = (float *)((int)this + 0x568),
     *(uint *)((int)this + 0x568) < *(uint *)((int)this + 0x564))) {
    if ((uint)*pfVar9 <= (uint)*(float *)((int)this + 0x560)) {
      pfVar9 = (float *)((int)this + 0x560);
    }
    ppppiVar5 = (int ****)((int)this + 0x564);
    local_15c = (int **)ghidra_f2p(*pfVar9);
    if (ppppiVar10 < *ppppiVar5) {
      ppppiVar5 = &local_160;
    }
    pppiVar2 = *ppppiVar5;
    if ((int ***)ghidra_f2p(*pfVar9) < pppiVar2) {
      FUN_008eee90(local_110);
      FUN_0089c110(param_1,(int)local_15c - *(int *)((int)this + 0x568),
                   (int)pppiVar2 - *(int *)((int)this + 0x568),local_110);
      (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      ceil((double)*(float *)((int)param_1 + 0xa0));
      floor((double)*(float *)((int)param_1 + 0xa4));
      local_160 = local_108;
      if ((int ****)local_108 != &local_10c) {
        do {
          (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), local_160[4],local_158,local_160[6]);
          local_160 = (int ***)eastl_RBTreeIncrement((int *)local_160);
        } while ((int ****)local_160 != &local_10c);
      }
      FUN_00d3b370(local_110,local_104);
    }
  }
  FUN_00897600(auStack_128,param_1);
  uVar6 = FUN_008980d0(auStack_128,(uint *)&fStack_154,(uint *)&pfStack_14c);
  cVar4 = (char)uVar6;
  while (cVar4 != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + (int)fStack_154 * 0xc);
    if (iVar1 != 0) {
      (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      (**(code **)(**(int **)this + 0x30))
                ((void *)(*(int *)this), *(int *)((int)param_1 + 0x2c) + (int)local_158 * 2,
                 (int)local_158 * 0x20 + *(int *)((int)param_1 + 0x54),
                 (int)local_150 - (int)local_158);
      uVar6 = *(uint *)(iVar1 + 0x238);
      while (uVar6 != 0) {
        local_13c[0] = 0;
        eastl_fixed_pool_base_init(local_13c,(int)local_e4,0x80,0x20,4);
        iVar1 = local_13c[0];
        local_130 = local_64;
        local_134 = local_e4;
        local_12c = 0x20;
        local_10c = (int ***)0x0;
        local_108 = (int ***)0x0;
        local_104 = (undefined4 *)0x0;
        local_100 = 0;
        local_fc = 0;
        local_f8[0] = 0;
        eastl_fixed_pool_base_init(local_f8,local_13c[0],0x80,0x20,4);
        local_10c = (int ***)&local_10c;
        uVar7 = -uVar6 & uVar6;
        uVar6 = uVar6 & ~uVar7;
        local_f0 = iVar1;
        local_ec = iVar1 + 0x80;
        local_e8 = 0x20;
        local_104 = (undefined4 *)0x0;
        local_100 = local_100 & 0xffffff00;
        local_fc = 0;
        local_108 = local_10c;
        FUN_0089c2d0(param_1,uVar7,fStack_154,pfStack_14c,local_110);
        ppppiVar10 = (int ****)local_108;
        if ((int ****)local_108 != &local_10c) {
          do {
            ceil((double)ghidra_p2f((void *)(ppppiVar10[7])));
            dVar11 = ceil((double)ghidra_p2f((void *)(ppppiVar10[5])));
            (**(code **)(*(int *)*local_140 + 0x38))((void *)(*local_140), ppppiVar10[4],(float)dVar11,ppppiVar10[6]);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
        FUN_00d3b370(local_110,local_104);
        this = local_140;
      }
    }
    uVar6 = FUN_008980d0(auStack_128,(uint *)&fStack_154,(uint *)&pfStack_14c);
    cVar4 = (char)uVar6;
  }
  return;
}
#undef local_160
#undef local_15c
#undef local_158
#undef fStack_154
#undef local_150
#undef pfStack_14c
#undef fStack_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_134
#undef local_130
#undef local_12c
#undef auStack_128
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_64
