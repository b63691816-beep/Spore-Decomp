/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWin_Window_AsInterface @ 0x0095f960 (SporeApp(V2).c:866433)
int EA_UTFWin_Window_AsInterface(void *this, int param_1)
{
  if (param_1 != -0x11c0ae92) {
    if (param_1 == -0x113a7c7e) {
      return (int)this;
    }
    if (param_1 != -0x11117de8) {
      return 0;
    }
  }
  if (this == (void *)0x0) {
    return 0;
  }
  return (int)this + 4;
}

// EA_UTFWin_Renderable2D_AddRef @ 0x0095f990 (SporeApp(V2).c:866452)
int EA_UTFWin_Renderable2D_AddRef(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x28);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_0095f9a0 @ 0x0095f9a0 (SporeApp(V2).c:866468) [vcall_this]
int FUN_0095f9a0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 10;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    }
  }
  return iVar2 + -1;
}

// FUN_0095fba0 @ 0x0095fba0 (SporeApp(V2).c:866568) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0095fba0_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x0095fbab. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x34) + 0x88))((void *)(*(int *)(param_1 + 0x34)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095fe40 @ 0x0095fe40 (SporeApp(V2).c:866730) [vcall_this]
void FUN_0095fe40(void *this, float *param_1)
{
  if ((((*(float *)((int)this + 0x94) != *param_1) || (*(float *)((int)this + 0x98) != param_1[1]))
      || (*(float *)((int)this + 0x9c) != param_1[2])) ||
     (*(float *)((int)this + 0xa0) != param_1[3])) {
    *(float *)((int)this + 0x94) = *param_1;
    *(float *)((int)this + 0x98) = param_1[1];
    *(float *)((int)this + 0x9c) = param_1[2];
    *(float *)((int)this + 0xa0) = param_1[3];
    (**(code **)(*(int *)this + 0x94))((void *)(this));
  }
  return;
}

// FUN_00960310 @ 0x00960310 (SporeApp(V2).c:866923) [frame, regvars, vcall_this]
undefined4 FUN_00960310(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 in_EAX;
  int *piVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(uint *)((int)this + 0x1dc) & 0xff000000) != 0) {
    piVar1 = (int *)FUN_0095bc10(param_1,0);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)((int)this + 0x1dc));
    in_EAX = (**(code **)(*piVar1 + 0x38))
                       ((void *)(piVar1), 0,0,*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88),
                        *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c));
  }
  if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
    local_20 = *(undefined4 *)((int)this + 0xac);
    uStack_18 = *(undefined4 *)((int)this + 0x1dc);
    local_14 = *(undefined4 *)((int)this + 0x1d8);
    local_10 = 0;
    local_c = 0;
    local_8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
    fStack_4 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
    uStack_1c = 0;
    in_EAX = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))((void *)(*(int *)((int)this + 0x1e0)), param_1,&local_10,&local_20);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef fStack_4

// FUN_00960520 @ 0x00960520 (SporeApp(V2).c:867011) [vcall_this]
void FUN_00960520(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01440af8;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00960650 @ 0x00960650 (SporeApp(V2).c:867090) [frame, vcall_this, vcall_this_arr]
undefined4 FUN_00960650(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *******pppppppiVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int ******ppppppiVar6;
  int ******ppppppiVar7;
  int iVar8;
  uint uVar9;
  int *******pppppppiVar10;
  int *piVar11;
  int iVar12;
  int *******pppppppiVar13;
#define local_10 GHIDRA_FVAR(int *******, 0x10)
#define local_c GHIDRA_FVAR(int *******, 0xc)
  
  iVar3 = *(int *)(param_1 + 4);
  puVar1 = (undefined4 *)(iVar3 + 0x3c);
  local_c = (int *******)&local_10;
  local_10 = (int *******)&local_10;
  puVar4 = *(undefined4 **)(iVar3 + 0x40);
  while (puVar4 != puVar1) {
    if (*(int *)(iVar3 + 0x40) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(iVar3 + 0x40) + -8;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x40);
    *(undefined4 **)puVar4[1] = puVar1;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(*(int *)(iVar3 + 0x40) + 4);
    if (puVar4 != puVar1) {
      puVar4[1] = 0;
      *puVar4 = 0;
    }
    if (*(void **)(iVar12 + 0x34) != (void *)0x0) {
      FUN_00959e00(*(void **)(iVar12 + 0x34),iVar12);
    }
    pppppppiVar10 = (int *******)(iVar12 + 8);
    *pppppppiVar10 = (int ******)local_10;
    *(int *********)(iVar12 + 0xc) = &local_10;
    local_10 = pppppppiVar10;
    (*pppppppiVar10)[1] = (int *****)pppppppiVar10;
    *(undefined4 *)(iVar12 + 0x38) = 0;
    puVar4 = *(undefined4 **)(iVar3 + 0x40);
  }
  iVar12 = *(int *)(param_2 + 8);
  piVar11 = (int *)(*(int *)(param_2 + 4) + -4 + iVar12 * 4);
joined_r0x009606ef: ;
  do {
    do {
      if (iVar12 == 0) {
        if ((int ********)local_c != &local_10) {
          do {
            pppppppiVar10 = local_c;
            if (local_c == (int *******)0x0) {
              pppppppiVar13 = (int *******)0x0;
            }
            else {
              pppppppiVar13 = local_c + -2;
            }
            pppppppiVar2 = local_c + 1;
            *local_c[1] = (int *****)&local_10;
            local_c = (int *******)local_c[1];
            if ((int ********)pppppppiVar10 != &local_10) {
              *pppppppiVar2 = (int ******)0x0;
              *pppppppiVar10 = (int ******)0x0;
            }
            uVar9 = (*(code *)pppppppiVar13[1][10])();
            if ((uVar9 & 0x200) == 0) {
              (*(code *)(*pppppppiVar13)[7])((void *)(pppppppiVar13));
              (*(code *)(*pppppppiVar13)[1])((void *)(pppppppiVar13));
            }
            else {
              (**(code **)(*(int *)(iVar3 + 4) + 0xd8))((void *)(iVar3 + 4), pppppppiVar13 + 1);
            }
          } while ((int ********)local_c != &local_10);
        }
        pppppppiVar10 = local_10;
        if ((int ********)local_10 != &local_10) {
          do {
            local_10 = (int *******)*pppppppiVar10;
            pppppppiVar10[1] = (int ******)0x0;
            *pppppppiVar10 = (int ******)0x0;
            pppppppiVar10 = local_10;
          } while ((int ********)local_10 != &local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
      piVar5 = (int *)*piVar11;
      piVar11 = piVar11 + -1;
      iVar12 = iVar12 + -1;
    } while ((piVar5 == (int *)0x0) ||
            (iVar8 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xeeee8218), iVar8 == 0));
    if ((int ********)local_10 != &local_10) {
      pppppppiVar10 = local_10;
      do {
        if (pppppppiVar10 == (int *******)(iVar8 + 4)) {
          if ((int ********)pppppppiVar10 != &local_10) {
            ppppppiVar6 = pppppppiVar10[1];
            ppppppiVar7 = *pppppppiVar10;
            *ppppppiVar6 = (int *****)ppppppiVar7;
            ppppppiVar7[1] = (int *****)ppppppiVar6;
            *pppppppiVar10 = (int ******)0x0;
            pppppppiVar10[1] = (int ******)0x0;
            (**(code **)(*(int *)(iVar3 + 4) + 0xd8))((void *)(iVar3 + 4), iVar8);
            (**(code **)(*(int *)(iVar8 + -4) + 4))((void *)(iVar8 + -4));
            goto joined_r0x009606ef;
          }
          break;
        }
        pppppppiVar10 = (int *******)*pppppppiVar10;
      } while ((int ********)pppppppiVar10 != &local_10);
    }
    (**(code **)(*(int *)(iVar3 + 4) + 0xd8))((void *)(iVar3 + 4), iVar8);
  } while( true );
}
#undef local_10
#undef local_c

// FUN_009608c0 @ 0x009608c0 (SporeApp(V2).c:867213) [frame, vcall_this]
void FUN_009608c0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20 = *param_1;
  local_1c = param_1[1];
  local_18 = param_1[2];
  local_14 = param_1[3];
  if (*(int *)((int)this + 0x34) != 0) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x34) + 4) + 0x38))((void *)(*(int *)((int)this + 0x34) + 4));
    uStack_10 = *puVar3;
    iVar2 = *(int *)((int)this + 0x60);
    uStack_c = puVar3[1];
    uStack_8 = puVar3[2];
    uStack_4 = puVar3[3];
    for (iVar1 = (int)this + 0x60; iVar1 != iVar2; iVar1 = *(int *)(iVar1 + 4)) {
      piVar4 = *(int **)(*(int *)(iVar1 + 4) + 8);
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xcf3df10b), piVar4 != (int *)0x0)) {
        (**(code **)*piVar4)((void *)(piVar4));
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_10,&local_20);
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  (**(code **)(*(int *)this + 0x60))((void *)(this), &local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_009609b0 @ 0x009609b0 (SporeApp(V2).c:867256) [vcall_this]
void FUN_009609b0(int param_1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *this;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  this = *(void **)(param_1 + 0x30);
  if (this != (void *)0x0) {
    fVar2 = *(float *)(param_1 + 0x84);
    fVar3 = *(float *)(param_1 + 0x88);
    fVar4 = *(float *)(param_1 + 0x8c);
    fVar5 = *(float *)(param_1 + 0x90);
    iVar1 = param_1 + -4;
    FUN_00959fe0(this,iVar1);
    FUN_009588c0(this,iVar1);
    InvalidateWindowCachedRenderState(this,iVar1);
    if ((fVar4 - fVar2 != *(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x84)) ||
       (fVar5 - fVar3 != *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88))) {
      FUN_00958820(this,iVar1);
      for (puVar6 = *(undefined4 **)(param_1 + 0x38); puVar6 != (undefined4 *)(param_1 + 0x38);
          puVar6 = (undefined4 *)*puVar6) {
        if (puVar6 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = puVar6 + -2;
        }
        if (((puVar7[0xb] & 0x800) != 0) || ((*(byte *)((int)puVar7 + 0x31) & 2) != 0)) {
          (**(code **)(puVar7[1] + 0x94))((void *)(puVar7 + 1));
        }
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xa0);
  return;
}

// FUN_00961150 @ 0x00961150 (SporeApp(V2).c:867606) [frame]
uint FUN_00961150(void *this, double param_1_, undefined4 param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = (int)this + -4;
  if (*(void **)((int)this + 0x30) != (void *)0x0) {
    iVar2 = 0;
    do {
      if ((*(byte *)(iVar1 + 0x30) & 0x20) != 0) {
        iVar2 = iVar1;
      }
      iVar1 = *(int *)(iVar1 + 0x38);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      FUN_0095af00(*(void **)((int)this + 0x30),iVar2);
    }
  }
  local_24 = param_1;
  local_20 = param_2;
  local_1c = 0;
  FUN_0095eeb0((void *)((int)this + 0x18c),&local_c,&local_24);
  local_24 = 0.0;
  local_20 = 0;
  local_1c = 0xbf800000;
  FUN_0095efb0((void *)((int)this + 0x18c),&local_18,&local_24);
  if ((local_10 <= 1.1920929e-07) && (-1.1920929e-07 <= local_10)) {
    *param_3 = 0.0;
    param_3[1] = 0.0;
    return (uint)param_3 & 0xffffff00;
  }
  *param_3 = local_c - local_18 * (local_4 / local_10);
  param_3[1] = local_8 - local_14 * (local_4 / local_10);
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009614a0 @ 0x009614a0 (SporeApp(V2).c:867712) [frame, vcall_this]
void FUN_009614a0(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  pfVar2 = (float *)(param_1 + 0xc4);
  pfVar4 = (float *)(param_1 + 0x108);
  for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_0095f620((float *)(param_1 + 0x108));
  local_20 = 0;
  if (*(int **)(param_1 + 0x1e0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1e0) + 0x1c))((void *)(*(int *)(param_1 + 0x1e0)), 0x19c46fb,&local_20);
  }
  this = *(void **)(param_1 + 0x34);
  *(byte *)(param_1 + 0x31) =
       *(byte *)(param_1 + 0x31) ^ ((local_20 != 0) * '\b' ^ *(byte *)(param_1 + 0x31)) & 8;
  if (this == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xa4);
    return;
  }
  if ((*(byte *)(param_1 + 0x2c) & 1) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x14))((void *)(param_1 + 4));
    if (iVar1 != 0) {
      FUN_00961450(param_1);
      goto LAB_00961535;
    }
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
LAB_00961535: ;
  piVar3 = (int *)(param_1 + 4);
  InvalidateWindowCachedRenderState(this,param_1);
  FUN_009588c0(this,param_1);
  InvalidateDisplayListOrdering((int)this);
  (**(code **)(*piVar3 + 0x94))((void *)(piVar3));
  uStack_14 = 0xe;
  uStack_10 = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))((void *)(*(int *)(param_1 + 0x34)), piVar3,piVar3,auStack_1c,0);
  return;
}
#undef local_20
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// FUN_00961760 @ 0x00961760 (SporeApp(V2).c:867844) [frame, vcall_this]
void FUN_00961760(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  void *pvVar1;
  uint uVar2;
  uint uVar3;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  uVar2 = *(uint *)((int)this + 0x28);
  uVar3 = ~param_1 & uVar2;
  if (param_2 != '\0') {
    uVar3 = uVar3 | param_1;
  }
  if (uVar3 == uVar2) {
    return;
  }
  *(uint *)((int)this + 0x28) = uVar3;
  if (param_1 < 9) {
    if (param_1 == 8) {
      if (((*(byte *)((int)this + 0x2d) & 1) == 0) && (*(void **)((int)this + 0x30) != (void *)0x0))
      {
        FUN_009592a0(*(void **)((int)this + 0x30),(int)this + -4);
      }
      goto LAB_0096180e;
    }
    if (param_1 == 1) {
      if ((*(byte *)((int)this + 0x2c) & 4) == 0) {
        pvVar1 = (void *)((int)this + -4);
        FUN_00960b40((int)pvVar1);
        if (param_2 == '\0') {
          FUN_0095fc50(pvVar1);
        }
        FUN_00961450((int)pvVar1);
        if (*(int *)((int)this + 0x30) != 0) {
          InvalidateDisplayListOrdering(*(int *)((int)this + 0x30));
        }
      }
      goto LAB_0096180e;
    }
    if (param_1 != 2) goto LAB_0096180e;
    if (param_2 == '\0') {
      FUN_0095fc50((void *)((int)this + -4));
    }
  }
  else if (param_1 != 0x400) goto LAB_0096180e;
  FUN_00960ae0((int)this + -4);
  FUN_00961450((int)this + -4);
LAB_0096180e: ;
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    local_14 = 0xe;
    local_10 = 1;
    local_c = uVar2;
    local_8 = uVar3;
    (**(code **)(**(int **)((int)this + 0x30) + 0x10))
              ((void *)(*(int *)((int)this + 0x30)), -(uint)(this != &DAT_00000004) & (uint)this,
               -(uint)(this != &DAT_00000004) & (uint)this,local_1c,0);
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00961e80 @ 0x00961e80 (SporeApp(V2).c:868254) [vcall_this]
undefined4 FUN_00961e80(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00961a50(param_1);
  if (*(int *)(param_1 + 0x40) != param_1 + 0x3c) {
    do {
      iVar3 = *(int *)(param_1 + 0x40);
      if ((iVar3 == 0) || (iVar3 == 8)) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + -4;
      }
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xe0))((void *)(param_1 + 4), iVar3);
    } while (*(int *)(param_1 + 0x40) != param_1 + 0x3c);
  }
  piVar1 = *(int **)(param_1 + 0x1e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1e8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e8) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1e4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e4) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_009625f0 @ 0x009625f0 (SporeApp(V2).c:868639) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_009625f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define aiStack_120 GHIDRA_FARR(int, [2], 0x120)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_100 GHIDRA_FARR(int, [64], 0x100)
  
  piVar5 = local_100;
  piVar2 = *(int **)((int)this + 4);
  piVar8 = (int *)*piVar2;
  piVar6 = piVar2;
  if (piVar8 == (int *)0x0) {
    piVar6 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar6 = piVar6 + 1;
      iVar3 = *piVar6;
    }
    piVar8 = (int *)*piVar6;
  }
  local_118 = piVar5;
  local_114 = piVar5;
  if (piVar8 != (int *)piVar2[*(int *)((int)this + 8)]) {
    do {
      piVar7 = piVar6;
      for (piVar2 = (int *)piVar8[4]; piVar2 == (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar2 = piVar7 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar1 = piVar8 + 2;
      if (((*piVar8 == param_1) || (param_1 == *piVar1)) || (param_1 == piVar8[3])) {
        if (piVar5 < &stack0x00000000) {
          local_114 = piVar5 + 1;
          if (piVar5 != (int *)0x0) {
            puVar4 = (undefined4 *)*piVar1;
            *piVar5 = (int)puVar4;
            if (puVar4 != (undefined4 *)0x0) {
              (**(code **)*puVar4)((void *)(puVar4));
            }
          }
        }
        else {
          FUN_00962210(&local_118,piVar5,piVar1);
        }
        if (local_114 < &stack0x00000000) {
          piVar5 = local_114 + 1;
          if (local_114 != (int *)0x0) {
            puVar4 = (undefined4 *)piVar8[3];
            *local_114 = (int)puVar4;
            if (puVar4 != (undefined4 *)0x0) {
              local_114 = piVar5;
              (**(code **)*puVar4)((void *)(puVar4));
              piVar5 = local_114;
            }
          }
        }
        else {
          FUN_00962210(&local_118,local_114,piVar8 + 3);
          piVar5 = local_114;
        }
        local_114 = piVar5;
        FUN_00962180(this,aiStack_120,(int)piVar8,piVar6);
        piVar5 = local_114;
      }
      piVar6 = piVar7;
      piVar8 = piVar2;
    } while (piVar2 != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4));
  }
  FUN_00e25bd0(&local_118,local_118,piVar5);
  FUN_008e2b20((int *)&local_118);
  return;
}
#undef aiStack_120
#undef local_118
#undef local_114
#undef local_100

// FUN_00962740 @ 0x00962740 (SporeApp(V2).c:868723) [ci_lift, vcall_unknown_this]
void FUN_00962740_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01440b34;
  param_1[1] = &PTR_FUN_014431e8;
  FUN_00961e80((int)param_1);
  FUN_00961d60(param_1[0x7c],param_1[0x7d]);
  param_1[0x7e] = 0;
  if (1 < (uint)param_1[0x7d]) {
    FUN_00f47380(param_1[0x7c]);
  }
  if ((int *)param_1[0x7a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7a] + 4))();
  }
  if ((int *)param_1[0x79] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x79] + 4))();
  }
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))();
  }
  iVar1 = param_1[0x2c];
  if ((2 < (int)(param_1[0x2e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar3 = (undefined4 *)param_1[0x19];
  while (puVar3 != param_1 + 0x19) {
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(*(int *)param_1[0x1b] + 0xc))(puVar3,0x10);
    puVar3 = puVar2;
  }
  sym_1TraceHelper(param_1 + 0x11);
  FUN_00620230(param_1 + 0xf);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_009628f0 @ 0x009628f0 (SporeApp(V2).c:868766) [ci_lift, vcall_unknown_this]
void FUN_009628f0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  FUN_009625f0(&DAT_0166b190,param_1);
  if (param_1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(param_1 + -4);
  }
  if (*(void **)((int)this + 0x30) != (void *)0x0) {
    FUN_00959e00(*(void **)((int)this + 0x30),(int)piVar4);
  }
  piVar1 = (int *)piVar4[3];
  iVar2 = piVar4[2];
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  piVar4[2] = 0;
  piVar4[3] = 0;
  pcVar3 = *(code **)(*piVar4 + 4);
  piVar4[0xe] = 0;
  (*pcVar3)();
  return;
}

// FUN_00962a10 @ 0x00962a10 (SporeApp(V2).c:868831)
undefined4 * FUN_00962a10(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_01440b34;
  param_1[1] = &PTR_FUN_014431e8;
  LOCK();
  param_1[10] = 0;
  UNLOCK();
  *(byte *)((int)param_1 + 0x31) = *(byte *)((int)param_1 + 0x31) & 0xf0;
  puVar4 = param_1 + 0xf;
  param_1[0xb] = 3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  uVar7 = 0x10;
  uVar6 = 0x10;
  param_1[0x10] = puVar4;
  *puVar4 = puVar4;
  uVar1 = FUN_009512c0();
  FUN_00925f30(param_1 + 0x11,uVar1,uVar6,uVar7);
  param_1[0x1c] = 0;
  param_1[0x1b] = param_1 + 0x11;
  puVar4 = param_1 + 0x19;
  *puVar4 = puVar4;
  param_1[0x1a] = puVar4;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = &DAT_01667bae;
  param_1[0x2c] = &_Src_01667bac;
  param_1[0x2d] = &_Src_01667bac;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x76] = 0xffffffff;
  param_1[0x30] = 1;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7f] = 0x3f800000;
  param_1[0x80] = 0x40000000;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  puVar4 = param_1 + 0x31;
  param_1[0x7d] = 1;
  param_1[0x7c] = &DAT_0154df28;
  SetIdentity(puVar4);
  puVar3 = puVar4;
  puVar5 = param_1 + 0x42;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = puVar4;
  puVar5 = param_1 + 0x53;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar3 = param_1 + 100;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

// EA_UTFWin_Window_ResetChildWindowCache @ 0x00962be0 (SporeApp(V2).c:868943)
void EA_UTFWin_Window_ResetChildWindowCache(void)
{
  Reset_04b930((undefined4 *)&DAT_0166b190);
  return;
}
