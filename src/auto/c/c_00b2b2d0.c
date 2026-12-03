/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2b2d0 @ 0x00b2b2d0 (SporeApp(V2).c:1145167) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167ece0
#define DAT_0167ece0 (*(char *)GIMG(0x167ece0))
int FUN_00b2b2d0_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int unaff_retaddr;
  undefined4 uVar4;
  int iVar5;
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,0x2a8fb3f);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  if (((iVar3 != 0) && (unaff_retaddr != 0)) && (param_1 != 0)) {
    piVar2 = (int *)(iVar3 + 0x34);
    (**(code **)(*(int *)(iVar3 + 0x34) + 0x94))((void *)(iVar3 + 0x34), param_3);
    iVar5 = param_1 * 0x4d;
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), (undefined4 *)(iVar5 + 4));
    FUN_0046d660((float *)&stack0xffffffd4,(float *)(iVar5 + 0x14));
    FUN_00799320(afStack_1c,(float *)&stack0xffffffd4);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &stack0xffffffd4);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), *(undefined4 *)(iVar5 + 0x10));
    *(undefined4 *)(iVar3 + 0x130) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(iVar3 + 0x134) = *(undefined4 *)(iVar5 + 8);
    uVar4 = 0;
    *(undefined4 *)(iVar3 + 0x138) = *(undefined4 *)(iVar5 + 0xc);
    *(void **)(iVar3 + 0x13c) = pvStack_10;
    *(int *)(iVar3 + 0x140) = iStack_8;
    pvVar1 = pvStack_10;
    iVar5 = iStack_8;
    this = (void *)FUN_00b3d3c0();
    pvVar1 = (void *)FUN_00b74e90(this,pvVar1,uVar4,iVar5);
    if (pvVar1 == (void *)0x0) {
      FUN_00a887b0(pvStack_10,iStack_8,0);
    }
    else {
      FUN_00b73de0(pvVar1,'\x01');
      FUN_00b725e0(pvVar1,'\0');
    }
    *(uint *)(iVar3 + 0x84) = *(uint *)(iVar3 + 0x84) | 8;
    DAT_0167ece0 = 1;
  }
  return iVar3;
}
#undef afStack_1c
#undef pvStack_10
#undef iStack_8
#undef DAT_0167ece0
#define DAT_0167ece0 (*(undefined1 *)GIMG(0x167ece0))

// FUN_00b2b430 @ 0x00b2b430 (SporeApp(V2).c:1145221) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void * FUN_00b2b430_ghidra(undefined4 param_1, undefined4 param_2, int param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc8;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined1 *puVar8;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c84a9);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (pvVar1 != (void *)0x0) {
      piVar2 = (int *)((int)pvVar1 + 0x34);
      (**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x38))((void *)((int)pvVar1 + 0x34), &stack0x00000000);
      if (param_5 != 0) {
        FUN_00c3e210(pvVar1,*(undefined4 *)(param_5 + 0x10));
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), *(undefined4 *)(param_5 + 0x10));
      }
      FUN_00c3e8e0(pvVar1,(uint *)(param_3 + 0x504));
      FUN_00c3e1b0(pvVar1,param_4);
      if (param_5 == 0) {
        iVar6 = *piVar2;
        puVar8 = auStack_4;
        pfVar3 = afStack_18;
        pvVar4 = (void *)FUN_00b3d350();
        pfVar3 = (float *)FUN_00b7f190(pvVar4,pfVar3,puVar8);
        pcVar7 = *(code **)(iVar6 + 0x3c);
      }
      else {
        pfVar3 = FUN_00472b80(afStack_18,(float *)(param_5 + 0x14),0.0);
        fStack_28 = *pfVar3;
        pcVar7 = *(code **)(*piVar2 + 0x3c);
        fStack_24 = pfVar3[1];
        fStack_20 = pfVar3[2];
        fStack_1c = pfVar3[3];
        pfVar3 = &fStack_28;
      }
      (*pcVar7)(pfVar3);
      pvVar4 = (void *)FUN_00b3d420();
      piVar5 = (int *)FUN_00b90410(pvVar4,param_4);
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      (**(code **)(*piVar2 + 0x94))((void *)(piVar2), &stack0xffffffc8);
      iVar6 = FUN_00b3d300();
      FUN_00b22960(iVar6);
    }
    return pvVar1;
  }
  return (void *)0x0;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef auStack_4

// FUN_00b2b5b0 @ 0x00b2b5b0 (SporeApp(V2).c:1145285)
undefined4 FUN_00b2b5b0(void *this, uint *param_1)
{
  uint *puVar1;
  
  sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  puVar1 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    eastl_RBTreeIncrement((int *)param_1);
    RBTreeErase((int *)puVar1,(int *)((int)this + 4));
    FUN_00f47380((int)puVar1);
    return 1;
  }
  return 0;
}

// FUN_00b2b600 @ 0x00b2b600 (SporeApp(V2).c:1145304)
void FUN_00b2b600(void *this, undefined4 *param_1, uint *param_2)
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
        param_1[2] = puVar7;
        *param_1 = puVar6;
        param_1[3] = piVar5;
        return;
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
  return;
}

// HashTableDistance @ 0x00b2b6a0 (SporeApp(V2).c:1145354) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b2b6a0_ghidra(int param_1, int *param_2, int param_3)
{
  return (undefined4)eastl_distance(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b2b6d0 @ 0x00b2b6d0 (SporeApp(V2).c:1145363)
void FUN_00b2b6d0(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)((int)this + 0xc);
    do {
      if (((uint)puVar3[5] < param_2[1]) ||
         (((uint)puVar3[5] <= param_2[1] && ((uint)puVar3[4] <= *param_2)))) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[1];
        puVar4 = puVar3;
      }
      puVar3 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  puVar3 = (undefined4 *)FUN_00a057f0(this,(int *)&param_2,param_2);
  uVar1 = *puVar3;
  param_1[1] = puVar4;
  *param_1 = uVar1;
  return;
}

// FUN_00b2b720 @ 0x00b2b720 (SporeApp(V2).c:1145395) [vcall_this]
void FUN_00b2b720(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar3 = 1;
      goto LAB_00b2b756;
    }
  }
  iVar3 = 0;
LAB_00b2b756: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    piVar2[5] = param_3[1];
    puVar1 = (undefined4 *)param_3[2];
    piVar2[6] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// CopyConstructRange @ 0x00b2b7c0 (SporeApp(V2).c:1145430) [vcall_this]
undefined4 * CopyConstructRange(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      param_3[4] = 0;
      *param_3 = *param_1;
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      piVar1 = (int *)param_1[4];
      piVar2 = (int *)param_3[4];
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        param_3[4] = piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// AssignRange @ 0x00b2b830 (SporeApp(V2).c:1145465) [vcall_this]
undefined4 * AssignRange(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    piVar1 = (int *)param_1[4];
    piVar2 = (int *)param_3[4];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[4] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b2ba70 @ 0x00b2ba70 (SporeApp(V2).c:1145572) [vcall_this]
undefined4 * FUN_00b2ba70(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x18;
    puVar3 = param_3 + -6;
    *puVar3 = *(undefined4 *)(param_2 + -0x18);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00b2bae0 @ 0x00b2bae0 (SporeApp(V2).c:1145608) [vcall_this]
void FUN_00b2bae0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00b2b8a0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b2bb7e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00b2bb90 @ 0x00b2bb90 (SporeApp(V2).c:1145646) [vcall_this]
void FUN_00b2bb90(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00b2b090(param_1,'\0');
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  piVar1 = (int *)param_1[4];
  for (piVar2 = (int *)param_1[3]; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  return;
}

// FUN_00b2bbe0 @ 0x00b2bbe0 (SporeApp(V2).c:1145669) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00b2bbe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(int, [3], 0x8c)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define apiStack_40 GHIDRA_FARR(int *, [16], 0x40)
  
  local_90 = param_1;
  iVar4 = FUN_01021260();
  if ((iVar4 != 0) && (iVar5 = EA_ArgScript_cParser_LineLocationInfo(iVar4), iVar5 != 0)) {
    iVar4 = *(int *)(iVar4 + 0x13c);
    local_94 = iVar4;
    memset((void *)(param_1 + 0x44),0,0xfc);
    local_a0 = (int *)((*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc);
    local_8c[0] = 0;
    local_8c[1] = 0;
    local_8c[2] = 0;
    local_9c = 0;
    if (0 < (int)local_a0) {
      local_a4 = (uint *)0x0;
      do {
        iVar5 = 0;
        if (0x6b < (int)local_a4) break;
        puVar12 = (uint *)(*(int *)(iVar4 + 0xbc) + (int)local_a4);
        puVar13 = puVar12;
        pvVar6 = (void *)FUN_00b3d420();
        iVar4 = FUN_00b90410(pvVar6,puVar13);
        iVar7 = FUN_00b8f860(iVar4);
        if (iVar7 == 0x29c388a) {
          iVar5 = 1;
        }
        else if (iVar7 == 0x3a8be428) {
          iVar5 = 0;
        }
        else if (iVar7 == 0x6d60a1cc) {
          iVar5 = 2;
        }
        iVar7 = local_8c[iVar5];
        local_98 = local_8c + iVar5;
        if (iVar7 < 3) {
          iVar5 = iVar7 + iVar5 * 3;
          *(uint *)(param_1 + 0x44 + iVar5 * 0x1c) = *puVar12;
          iVar1 = param_1 + iVar5 * 0x1c;
          *(uint *)(iVar1 + 0x48) = puVar12[1];
          *(uint *)(iVar1 + 0x4c) = puVar12[2];
          *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar4 + 0x7c);
          *(undefined4 *)(param_1 + (iVar5 + 3) * 0x1c) = *(undefined4 *)(iVar4 + 0x80);
          *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar4 + 0x84);
          *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar4 + 0x88);
          *local_98 = iVar7 + 1;
        }
        local_a4 = (uint *)((int)local_a4 + 0xc);
        local_9c = local_9c + 1;
        iVar4 = local_94;
      } while (local_9c < (int)local_a0);
    }
    bVar3 = false;
    local_9c = 0;
    iVar4 = 0;
    local_a4 = (uint *)(param_1 + 0x44);
    do {
      local_98 = (int *)0x0;
      do {
        iVar5 = *(int *)(param_1 + 0x40);
        piVar11 = *(int **)(iVar4 + 0x10 + iVar5);
        local_94 = iVar4;
        local_80 = piVar11;
        if (piVar11 != (int *)0x0) {
          (**(code **)*piVar11)((void *)(piVar11));
        }
        uStack_48 = *(undefined4 *)(iVar4 + iVar5 + 0x48);
        if (*local_a4 == 0) {
          iVar5 = *(int *)(param_1 + 0x40);
          piVar8 = (int *)FUN_00f62b70(apiStack_40);
          FUN_00b2b150((void *)(iVar4 + 0x10 + iVar5),piVar8);
          if (apiStack_40[0] != (int *)0x0) {
            (**(code **)(*apiStack_40[0] + 4))();
          }
        }
        else {
          puVar13 = local_a4;
          pvVar6 = (void *)FUN_00b3d420();
          piVar8 = (int *)FUN_00b90410(pvVar6,puVar13);
          local_a0 = (int *)0x0;
          piVar9 = (int *)PropertyManager();
          piVar11 = local_a0;
          if (local_a0 != (int *)0x0) {
            local_a0 = (int *)0x0;
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
          iVar4 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
          uVar2 = *(uint *)(iVar4 + 8);
          iVar4 = *piVar9;
          puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
          (**(code **)(iVar4 + 0x2c))(*puVar10,uVar2 & 0xffff62ff | 0x6200,&local_a0);
          FUN_00f62ea0(*(void **)(local_90 + 0x40),local_9c + (int)local_98,local_a0);
          param_1 = local_90;
          piVar11 = local_80;
          iVar4 = local_94;
          if (local_a0 != (int *)0x0) {
            (**(code **)(*local_a0 + 4))((void *)(local_a0));
            param_1 = local_90;
            piVar11 = local_80;
            iVar4 = local_94;
          }
        }
        *(undefined4 *)(iVar4 + 0x48 + *(int *)(param_1 + 0x40)) = uStack_48;
        if (*(int **)(iVar4 + 0x10 + *(int *)(param_1 + 0x40)) != piVar11) {
          piVar8 = (int *)(iVar4 + 0x48 + *(int *)(param_1 + 0x40));
          *piVar8 = *piVar8 + 1;
          bVar3 = true;
        }
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 4))((void *)(piVar11));
        }
        local_a4 = local_a4 + 7;
        local_98 = (int *)((int)local_98 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)local_98 < 3);
      local_9c = local_9c + 3;
    } while (iVar4 < 0x181);
    if (*(int *)(param_1 + 0x40) != 0) {
      local_94 = iVar4;
      FUN_00b2a110(*(int *)(param_1 + 0x40));
      if (bVar3) {
        piVar11 = (int *)(*(int *)(param_1 + 0x40) + 600);
        *piVar11 = *piVar11 + 1;
      }
      iVar4 = FUN_00f48aa0();
      if (iVar4 != 0) {
        piVar11 = (int *)FUN_00f48aa0();
        (**(code **)(*piVar11 + 0x24))((void *)(piVar11), *(undefined4 *)(param_1 + 0x40));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef uStack_48
#undef apiStack_40

// FUN_00b2bf10 @ 0x00b2bf10 (SporeApp(V2).c:1145829)
void FUN_00b2bf10(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = FUN_01021260();
  if ((iVar1 != 0) && (param_1 == '\0')) {
    FUN_010210e0(iVar1);
  }
  FUN_00b2bbe0((int)this);
  return;
}

// FUN_00b2bf40 @ 0x00b2bf40 (SporeApp(V2).c:1145844) [ci_lift, vcall_unknown_this]
void FUN_00b2bf40_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  while (piVar1 != this) {
    piVar2 = piVar1 + 2;
    piVar1 = (int *)*piVar1;
    if (*piVar2 == *param_1) {
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      if ((int *)piVar2[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[2] + 4))();
      }
      FUN_00f47380((int)piVar2);
    }
  }
  return;
}

// FUN_00b2bf90 @ 0x00b2bf90 (SporeApp(V2).c:1145869)
undefined4 * FUN_00b2bf90(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar2 = puVar1;
      if (((uint)puVar2[5] < param_2[1]) ||
         (((uint)puVar2[5] <= param_2[1] && ((uint)puVar2[4] <= *param_2)))) {
        puVar1 = (undefined4 *)*puVar2;
      }
      else {
        puVar1 = (undefined4 *)puVar2[1];
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  FUN_00b2b720(this,param_1,puVar2,param_2,'\0');
  return param_1;
}

// FUN_00b2bfe0 @ 0x00b2bfe0 (SporeApp(V2).c:1145895) [vcall_this]
void FUN_00b2bfe0(void *this, int *param_1, uint param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  
  uVar3 = param_2;
  piVar2 = param_1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    pvVar4 = *(void **)this;
    iVar5 = *(int *)((int)this + 4) - (int)pvVar4 >> 2;
    uVar7 = iVar5 * 2;
    if (iVar5 == 0) {
      uVar7 = 1;
    }
    uVar6 = iVar5 + param_2;
    param_2 = uVar7;
    if (uVar7 <= uVar6) {
      param_2 = uVar6;
    }
    sVar8 = (int)param_1 - (int)pvVar4;
    pvVar4 = memcpy((void *)0x0,pvVar4,sVar8);
    piVar1 = (int *)((int)pvVar4 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,uVar3,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar4 = memcpy(piVar1 + uVar3,piVar2,sVar8);
    *(undefined4 *)this = 0;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar8 >> 2) * 4);
    *(uint *)((int)this + 8) = param_2 * 4;
  }
  else if (param_2 != 0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar2 = *(int **)((int)this + 4);
    uVar7 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    if (uVar3 < uVar7) {
      FUN_00829110((int *)&param_2,piVar2 + -uVar3,piVar2,(int)piVar2);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar2 + -uVar3),piVar2);
      FUN_00ea0350(piVar1,piVar1 + uVar3,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar2,uVar3 - uVar7,(int *)&param_3);
      piVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar2,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 4;
      FUN_00ea0350(piVar1,piVar2,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00b2c150 @ 0x00b2c150 (SporeApp(V2).c:1145963) [vcall_this]
void FUN_00b2c150(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      fVar4 = param_3;
      fVar5 = param_4;
      fVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00b2b8a0(param_1,iVar2,iVar1,iVar2,piVar3,fVar4,fVar5,fVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00b2c1c0 @ 0x00b2c1c0 (SporeApp(V2).c:1145993)
void FUN_00b2c1c0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00b2bae0(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00b2c230 @ 0x00b2c230 (SporeApp(V2).c:1146007) [ci_lift, unknown_ret]
undefined4 FUN_00b2c230_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = param_1 + 8;
  param_1[3] = param_1 + 8;
  param_1[5] = param_1 + 0x48;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b2c260 @ 0x00b2c260 (SporeApp(V2).c:1146023) [ci_lift, vcall_unknown_this]
void FUN_00b2c260_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b2c260((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[6] != (int *)0x0) {
      (**(code **)(*(int *)param_1[6] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00b2c2a0 @ 0x00b2c2a0 (SporeApp(V2).c:1146042) [vcall_this]
int FUN_00b2c2a0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_00b2a3b0(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * -0x38e38e39) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x24;
  return param_1;
}

// FUN_00b2c300 @ 0x00b2c300 (SporeApp(V2).c:1146061)
void FUN_00b2c300(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b2a460(puVar1,(int)(puVar1 + -9));
    }
    FUN_00b2a400((int)param_1,*(int *)((int)this + 4) + -0x24,*(int *)((int)this + 4));
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b2c3dc;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_00b2c3dc: ;
  puVar1 = *(undefined4 **)this;
  this_00 = (void *)FUN_00b2ad40((int)puVar1,(int)param_1,local_8);
  FUN_00affd00(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00b2a460(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = FUN_00b2ad40((int)param_1,(int)puVar1,(undefined4 *)((int)this_00 + 0x24));
  FUN_00affd00(param_1,puVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_00b2c470 @ 0x00b2c470 (SporeApp(V2).c:1146125) [vcall_this]
int * FUN_00b2c470(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  while( true ) {
    while( true ) {
      pfVar5 = (float *)(**(code **)(*(int *)(*param_1 + 0x34) + 0x2c))((void *)(*param_1 + 0x34));
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      pfVar5 = (float *)(**(code **)(param_3[0xd] + 0x2c))((void *)(param_3 + 0xd));
      if ((param_6 - pfVar5[2]) * (param_6 - pfVar5[2]) +
          (param_5 - pfVar5[1]) * (param_5 - pfVar5[1]) + (param_4 - *pfVar5) * (param_4 - *pfVar5)
          <= (param_6 - fVar3) * (param_6 - fVar3) + (param_4 - fVar1) * (param_4 - fVar1) +
             (param_5 - fVar2) * (param_5 - fVar2)) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar4 = param_2[-1];
      param_2 = param_2 + -1;
      pfVar5 = (float *)(**(code **)(param_3[0xd] + 0x2c))((void *)(param_3 + 0xd));
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
    } while ((param_6 - fVar3) * (param_6 - fVar3) + (param_5 - fVar2) * (param_5 - fVar2) +
             (param_4 - fVar1) * (param_4 - fVar1) <
             (param_6 - pfVar5[2]) * (param_6 - pfVar5[2]) +
             (param_5 - pfVar5[1]) * (param_5 - pfVar5[1]) +
             (param_4 - *pfVar5) * (param_4 - *pfVar5));
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00b2c640 @ 0x00b2c640 (SporeApp(V2).c:1146173) [vcall_this]
void FUN_00b2c640(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00b2c150((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar5 = param_2; piVar5 < param_3; piVar5 = piVar5 + 1) {
    iVar1 = *param_1;
    pfVar4 = (float *)(**(code **)(*(int *)(*piVar5 + 0x34) + 0x2c))((void *)(*piVar5 + 0x34));
    fVar7 = *pfVar4;
    fVar8 = pfVar4[1];
    fVar9 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
    if ((param_4 - fVar7) * (param_4 - fVar7) + (param_5 - fVar8) * (param_5 - fVar8) +
        (param_6 - fVar9) * (param_6 - fVar9) <
        (param_4 - *pfVar4) * (param_4 - *pfVar4) + (param_5 - pfVar4[1]) * (param_5 - pfVar4[1]) +
        (param_6 - pfVar4[2]) * (param_6 - pfVar4[2])) {
      piVar2 = (int *)*piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = (int *)*piVar5;
      piVar3 = (int *)*param_1;
      if (piVar3 != piVar6) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *piVar5 = (int)piVar3;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = piVar2;
      fVar7 = param_4;
      fVar8 = param_5;
      fVar9 = param_6;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      FUN_00b2b8a0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,fVar7,fVar8,fVar9);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  FUN_00b2c1c0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_00b2c830 @ 0x00b2c830 (SporeApp(V2).c:1146233) [frame, vcall_this, vcall_this_var]
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(undefined4 *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(int * *)GIMG(0x167e0a0))
void FUN_00b2c830(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  void *this_00;
  int iVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar5 = param_1;
  local_18 = param_1[0x44];
  local_14 = (int)local_18 >> 0x1f;
  FUN_00b2b6d0((void *)((int)this + 0x1c8),&local_10,&local_18);
  iVar4 = 0;
  while (local_10 != local_c) {
    local_10 = eastl_RBTreeIncrement(local_10);
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < DAT_01568cf0) {
    if ((param_2 != '\0') || (((*(byte *)(piVar5 + 0x8e) & 1) == 0 && (piVar5[0x42] == 0)))) {
      pcVar2 = *(code **)(piVar5[0xd] + 0x38);
      piVar1 = piVar5 + 0xd;
      *(undefined1 *)((int)piVar5 + 0xa5) = 1;
      *(undefined1 *)((int)piVar5 + 0xa9) = 0;
      (*pcVar2)((void *)(piVar5 + 0xd), &DAT_0167e0a0);
      iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
        puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
        (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
      }
      (**(code **)*piVar5)((void *)(piVar5));
      local_14 = piVar5[0x44];
      local_10 = (int *)((int)local_14 >> 0x1f);
      local_c = piVar5;
      (**(code **)*piVar5)((void *)(piVar5));
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      FUN_00b2bf90((void *)((int)this + 0x1c8),&param_1,&local_14);
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      return;
    }
  }
  else {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar5);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(int *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(float *)GIMG(0x167e0a0))

// FUN_00b2c980 @ 0x00b2c980 (SporeApp(V2).c:1146291) [vcall_this]
void FUN_00b2c980(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  
  if ((char)param_2 == '\0') {
    param_2 = param_1;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    FUN_00b2bf40((void *)((int)this + 0x170),(int *)&param_2);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return;
    }
  }
  else {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
    if ((piVar1 + 2 != (int *)0x0) && (piVar1[2] = (int)param_1, param_1 != (int *)0x0)) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *piVar1 = (int)this + 0x170;
    piVar1[1] = *(int *)((int)this + 0x174);
    **(int **)((int)this + 0x174) = (int)piVar1;
    *(int **)((int)this + 0x174) = piVar1;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  return;
}

// FUN_00b2ca30 @ 0x00b2ca30 (SporeApp(V2).c:1146328)
void FUN_00b2ca30(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    uVar3 = param_1 - ((int)piVar2 - iVar1 >> 2);
    param_1 = 0;
    FUN_00b2bfe0(this,piVar2,uVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00b2ca80 @ 0x00b2ca80 (SporeApp(V2).c:1146349) [ci_lift, vcall_unknown_this]
void FUN_00b2ca80_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if ((param_2 == *(int **)((int)this + 8)) && (piVar1 = (int *)((int)this + 4), param_3 == piVar1))
  {
    FUN_00b2c260(*(undefined4 **)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined1 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(int **)((int)this + 8) = piVar1;
    *piVar1 = (int)piVar1;
    *param_1 = (int)piVar1;
    return;
  }
  if (param_2 != param_3) {
    piVar1 = param_2;
    do {
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
      param_2 = eastl_RBTreeIncrement(piVar1);
      RBTreeErase(piVar1,(int *)((int)this + 4));
      if ((int *)piVar1[6] != (int *)0x0) {
        (**(code **)(*(int *)piVar1[6] + 4))();
      }
      FUN_00f47380((int)piVar1);
      piVar1 = param_2;
    } while (param_2 != param_3);
  }
  *param_1 = (int)param_2;
  return;
}

// FUN_00b2cb10 @ 0x00b2cb10 (SporeApp(V2).c:1146384) [ci_lift, vcall_this]
void FUN_00b2cb10_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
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
    piVar2 = FUN_00b2ac10(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_00b2c470(param_1,param_2,piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_00b2cb10(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00b2c640(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_00b2cc40 @ 0x00b2cc40 (SporeApp(V2).c:1146420) [ci_lift, vcall_unknown_this]
void FUN_00b2cc40_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0145fdf0;
  param_1[1] = &PTR_LAB_0145fda0;
  param_1[2] = &PTR_LAB_0145fd9c;
  FUN_00b2c260((undefined4 *)param_1[0x75]);
  FUN_00b2c260((undefined4 *)param_1[0x6e]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x67]);
  FUN_00b002a0(param_1 + 0x5f);
  FUN_0075f3f0(param_1 + 0x5c);
  ConstructFill((undefined4 *)param_1[0x57],(undefined4 *)param_1[0x58]);
  iVar1 = param_1[0x57];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x50];
  if (piVar2 != (int *)0x0) {
    param_1[0x50] = 0;
    FUN_00571db0(piVar2,param_1[0x51],param_1[0x52],param_1[0x53],param_1[0x54]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b2cd90 @ 0x00b2cd90 (SporeApp(V2).c:1146507) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01568d3c
#define DAT_01568d3c (*(uint *)GIMG(0x1568d3c))
void FUN_00b2cd90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa4;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_00b2c2a0((int *)(param_1 + 0x17c),*(int *)(param_1 + 0x17c),*(int *)(param_1 + 0x180));
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), DAT_01568d3c,&local_38);
  iVar3 = iStack_3c - iStack_40 >> 2;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      piVar2 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar2 + 0x2c))
                        ((void *)(piVar2), *(undefined4 *)(iStack_40 + iVar4 * 4),DAT_01568d3c,&stack0xffffffa4);
      if (cVar1 != '\0') {
        ppuStack_2c = &PTR_LAB_0145fd84;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  return;
}
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef DAT_01568d3c
#define DAT_01568d3c (*(undefined4 *)GIMG(0x1568d3c))

// FUN_00b2d0f0 @ 0x00b2d0f0 (SporeApp(V2).c:1146564)
void FUN_00b2d0f0(int param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  
  for (piVar2 = *(int **)(param_1 + 0x1d0); piVar2 != (int *)(param_1 + 0x1cc);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    piVar3 = (int *)piVar2[6];
    if (piVar3 != (int *)0x0) {
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar3);
    }
  }
  FUN_00b2c260(*(undefined4 **)(param_1 + 0x1d4));
  iVar1 = param_1 + 0x1cc;
  *(int *)(param_1 + 0x1d0) = iVar1;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined1 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(int *)iVar1 = iVar1;
  return;
}

// FUN_00b2d160 @ 0x00b2d160 (SporeApp(V2).c:1146592) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * FUN_00b2d160_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 + 6 < *(undefined4 **)((int)this + 4)) {
    AssignRange(param_1 + 6,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x18;
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = 0xffffffff;
  puVar1[2] = 0;
  puVar1[3] = 0;
  piVar2 = (int *)puVar1[4];
  if (piVar2 != (int *)0x0) {
    puVar1[4] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if ((int *)puVar1[4] != (int *)0x0) {
    (**(code **)(*(int *)puVar1[4] + 4))();
  }
  return param_1;
}

// FUN_00b2d250 @ 0x00b2d250 (SporeApp(V2).c:1146619)
void FUN_00b2d250(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      cAbilityRecord_cAbilityRecord(puVar1,puVar1 + -6);
    }
    FUN_00b2ba70((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    cAbilityRecord_operator_assign(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00b2d308;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00b2d308: ;
  puVar1 = *(undefined4 **)this;
  this_00 = CopyConstructRange(puVar1,param_1,local_8);
  FUN_00b2acd0(puVar1,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    cAbilityRecord_cAbilityRecord(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = CopyConstructRange(param_1,puVar1,this_00 + 6);
  FUN_00b2acd0(param_1,puVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00b2d3a0 @ 0x00b2d3a0 (SporeApp(V2).c:1146677)
void FUN_00b2d3a0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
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
    FUN_00b2cb10(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00b2a920(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_00b2aab0(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00b2a920(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00b2d480 @ 0x00b2d480 (SporeApp(V2).c:1146703)
undefined4 * FUN_00b2d480(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *param_1 = &PTR_FUN_0145fdf0;
  param_1[1] = &PTR_LAB_0145fda0;
  param_1[2] = &PTR_LAB_0145fd9c;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 5;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  puVar1 = param_1 + 0x5c;
  *puVar1 = puVar1;
  param_1[0x5d] = puVar1;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  puVar1 = param_1 + 0x65;
  *puVar1 = puVar1;
  param_1[0x66] = puVar1;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0;
  puVar1 = param_1 + 0x6c;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  *puVar1 = puVar1;
  param_1[0x6d] = puVar1;
  param_1[0x6e] = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  param_1[0x70] = 0;
  puVar1 = param_1 + 0x73;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  *puVar1 = puVar1;
  param_1[0x74] = puVar1;
  param_1[0x75] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x77] = 0;
  memset(param_1 + 0x11,0,0xfc);
  return param_1;
}

// FUN_00b2d640 @ 0x00b2d640 (SporeApp(V2).c:1146798)
undefined4 * FUN_00b2d640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b2cc40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b2d660 @ 0x00b2d660 (SporeApp(V2).c:1146810) [vcall_this]
void FUN_00b2d660(int param_1)
{
  int *piVar1;
  undefined4 *this;
  int *piVar2;
  
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_00f8fa10(this,0x80,0);
    *this = &PTR_FUN_0145fd58;
  }
  *(undefined4 **)(param_1 + 0x38) = this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00ff3810(piVar2,*(int *)(param_1 + 0x38),1.0,0.0);
    *piVar2 = (int)&PTR_FUN_0145fd28;
    piVar2[1] = (int)&PTR_LAB_0145fd24;
    piVar2[0xd] = 0x3f000000;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x3c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x88))((void *)(piVar2), 0x107ae878,0,*(undefined4 *)(param_1 + 0x3c));
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x380,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00f62d80(piVar2);
    *piVar2 = (int)&PTR_FUN_0145fd8c;
    piVar2[1] = (int)&PTR_LAB_0145fd88;
    memset(piVar2 + 0xb0,0,0xc0);
    piVar2[0x94] = (int)(piVar2 + 0xb0);
    piVar2[0x95] = 4;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x40) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00b2cd90(param_1);
  return;
}

// FUN_00b2d7c0 @ 0x00b2d7c0 (SporeApp(V2).c:1146876) [frame]
void FUN_00b2d7c0(void *this, uint param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  bVar5 = (param_1 & param_2) == 0xffffffff;
  if (bVar5) {
    piVar2 = *(int **)((int)this + 0x1b4);
    piVar4 = (int *)((int)this + 0x1b0);
    piVar3 = piVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_00b02430((void *)((int)this + 0x1ac),local_8,&param_1);
    piVar2 = (int *)*puVar1;
    piVar4 = (int *)puVar1[1];
    piVar3 = piVar2;
  }
  while (piVar2 != piVar4) {
    if ((int *)piVar2[6] != (int *)0x0) {
      FUN_00b2c830(this,(int *)piVar2[6],(char)param_3);
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  FUN_00b2ca80((void *)((int)this + 0x1ac),&param_3,piVar3,piVar4);
  if (bVar5) {
    FUN_00b2d0f0((int)this);
  }
  return;
}
#undef local_8

// FUN_00b2d870 @ 0x00b2d870 (SporeApp(V2).c:1146913) [vcall_this]
void FUN_00b2d870(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x15c);
  if (piVar2 != *(int **)((int)this + 0x160)) {
    do {
      if (piVar2[4] != 0) {
        pfVar1 = (float *)(**(code **)(*(int *)(piVar2[4] + 0x34) + 0x2c))((void *)(piVar2[4] + 0x34));
        if (param_2 < (*param_1 - *pfVar1) * (*param_1 - *pfVar1) +
                      (param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
                      (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2])) {
          piVar2 = piVar2 + 6;
        }
        else {
          FUN_00b2a6f0(piVar2);
          piVar2 = FUN_00b2d160((int *)((int)this + 0x15c),piVar2);
        }
      }
      piVar2 = piVar2 + 6;
    } while (piVar2 != *(int **)((int)this + 0x160));
  }
  return;
}

// FUN_00b2d910 @ 0x00b2d910 (SporeApp(V2).c:1146942) [vcall_this]
void FUN_00b2d910(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((int)this + 0x15c);
  if (piVar3 != *(int **)((int)this + 0x160)) {
    while (piVar3[4] != param_1) {
      piVar3 = piVar3 + 6;
      if (piVar3 == *(int **)((int)this + 0x160)) {
        return;
      }
    }
    pvVar1 = (void *)FUN_00b3d3c0();
    iVar2 = FUN_00b74e90(pvVar1,piVar3[2],piVar3[3],*piVar3);
    if (iVar2 != 0) {
      FUN_00b74ef0(iVar2);
    }
    piVar4 = (int *)piVar3[4];
    if (piVar4 != (int *)0x0) {
      pvVar1 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar1,piVar4);
      piVar4 = (int *)piVar3[4];
      if (piVar4 != (int *)0x0) {
        piVar3[4] = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_00b2d160((int *)((int)this + 0x15c),piVar3);
  }
  return;
}

// FUN_00b2d9a0 @ 0x00b2d9a0 (SporeApp(V2).c:1146980)
void FUN_00b2d9a0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = this_00 + 6;
    if (this_00 != (undefined4 *)0x0) {
      cAbilityRecord_cAbilityRecord(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00b2d250(this,this_00,param_1);
  }
  return;
}

// FUN_00b2da50 @ 0x00b2da50 (SporeApp(V2).c:1147001) [vcall_this]
void FUN_00b2da50(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = (int *)GetServer();
  iVar1 = param_1 + -4;
  *(int **)(param_1 + 0x13c) = piVar2;
  *(int *)(param_1 + 0x140) = iVar1;
  *(undefined4 **)(param_1 + 0x144) = &DAT_0145fe30;
  *(undefined4 *)(param_1 + 0x148) = 5;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_0145fe30 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x14);
  }
  FUN_00b2d660(iVar1);
  return;
}

// FUN_00b2dac0 @ 0x00b2dac0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ local_49c = DAT_0167e0a0; */
void FUN_00b2dac0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00b2dac0_ghidra");
}
#if 0
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  float *pfVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined2 *puVar12;
  void *pvVar13;
  undefined4 uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  int **ppiVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  float *pfVar23;
  uint *puVar24;
  float local_49c;
  float local_498;
  float local_494;
  undefined4 local_490;
  undefined4 *local_48c [2];
  int local_484;
  float afStack_480 [3];
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float afStack_468 [6];
  undefined1 auStack_450 [2];
  short sStack_44e;
  undefined4 uStack_440;
  int *piStack_418;
  int *piStack_414;
  int aiStack_400 [256];
  
  if ((*(uint *)(param_1 + 0x20) & 1) != 0) {
    local_490 = 0x40900000;
    local_484 = param_1;
    if (((DAT_015fd918 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(), cVar2 != '\0')) &&
       (*(short *)((int)local_48c[0] + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_48c[0]);
      local_490 = *puVar3;
    }
    local_49c = DAT_0167e0a0;
    local_498 = DAT_0167e0a4;
    local_494 = DAT_0167e0a8;
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      pfVar5 = FUN_00b2a790(afStack_480);
      local_49c = *pfVar5;
      local_490 = 0x41a80000;
      local_498 = pfVar5[1];
      local_494 = pfVar5[2];
    }
    else {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c01) {
        iVar10 = FUN_00b3d300();
        iVar10 = FUN_00b1fdb0(iVar10);
        if (iVar10 == 0) {
          piVar6 = (int *)FUN_0067dd10();
          piVar6 = (int *)(**(code **)(*piVar6 + 0x50))();
          pvVar7 = (void *)(**(code **)(*piVar6 + 0x1c))();
          if (pvVar7 != (void *)0x0) {
            FUN_007c3d30(pvVar7,&local_49c,afStack_480,(undefined4 *)0x0,(undefined4 *)0x0);
          }
        }
        else {
          iVar10 = FUN_00b3d300();
          iVar10 = FUN_00b1fdb0(iVar10);
          pfVar23 = (float *)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x2c))();
          pfVar5 = afStack_480;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar5 = (float *)FUN_00b815a0(pvVar7,pfVar5,pfVar23);
          local_49c = *pfVar5;
          local_498 = pfVar5[1];
          local_494 = pfVar5[2];
        }
      }
      else {
        piVar6 = (int *)FUN_0067dd10();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))();
        pvVar7 = (void *)(**(code **)(*piVar6 + 0x1c))();
        if (pvVar7 != (void *)0x0) {
          FUN_007c3d30(pvVar7,&fStack_474,afStack_480,(undefined4 *)0x0,(undefined4 *)0x0);
          pfVar5 = FUN_00436ce0(afStack_468,afStack_480);
          local_49c = fStack_474 + *pfVar5 * 24.0;
          local_498 = fStack_470 + pfVar5[1] * 24.0;
          local_494 = fStack_46c + pfVar5[2] * 24.0;
          local_490 = 0x41700000;
        }
      }
    }
    if (((local_49c != DAT_0167e0a0) || (local_498 != DAT_0167e0a4)) || (local_494 != DAT_0167e0a8))
    {
      if (DAT_015fd918 != (int *)0x0) {
        FUN_00410370(DAT_015fd918,0x28bd2fd,(undefined4 *)(param_1 + 0x154));
      }
      pfVar23 = (float *)0x0;
      piStack_418 = aiStack_400;
      uVar17 = CONCAT44(1,local_490);
      uVar19 = 7;
      ppiVar18 = &piStack_418;
      pfVar5 = &local_49c;
      piStack_414 = piStack_418;
      pvVar7 = (void *)FUN_00b3d3c0();
      FUN_00b79c30(pvVar7,pfVar5,ppiVar18,uVar19,(float)uVar17,(char)((ulonglong)uVar17 >> 0x20),
                   pfVar23);
      piVar6 = piStack_414;
      local_48c[0] = (undefined4 *)((int)piStack_414 - (int)piStack_418 >> 2);
      ppuVar8 = (undefined4 **)(param_1 + 0x154);
      if ((int)local_48c[0] <= *(int *)(param_1 + 0x154)) {
        ppuVar8 = local_48c;
      }
      piVar15 = piStack_418 + (int)*ppuVar8;
      memcpy(piVar15,piStack_414,0);
      piVar15 = piStack_414 + -((int)piVar6 - (int)piVar15 >> 2);
      piVar11 = *(int **)(param_1 + 0x15c);
      piVar6 = (int *)(param_1 + 0x15c);
      piStack_414 = piVar15;
      if (piVar11 != *(int **)(param_1 + 0x160)) {
        do {
          piVar9 = *(int **)(param_1 + 0x170);
          piVar1 = (int *)(param_1 + 0x170);
          bVar16 = piVar9 == piVar1;
          if (!bVar16) {
            do {
              if (piVar9[2] == piVar11[4]) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != piVar1);
            bVar16 = piVar9 == piVar1;
          }
          if ((bVar16) || (piVar11[4] == 0)) {
            iVar10 = *piVar11;
            iVar21 = piVar11[3];
            iVar20 = piVar11[2];
            pvVar7 = (void *)FUN_00b3d3c0();
            iVar10 = FUN_00b74e90(pvVar7,iVar20,iVar21,iVar10);
            for (piVar15 = piStack_418; piVar15 != piStack_414; piVar15 = piVar15 + 1) {
              if (*piVar15 == iVar10) {
                if (piVar15 != piStack_414) {
                  piVar1 = piVar15 + 1;
                  if (piVar1 < piStack_414) {
                    memcpy(piVar15,piVar1,(int)piStack_414 - (int)piVar1);
                  }
                  piVar15 = piStack_414 + -1;
                  piStack_414 = piVar15;
                  goto LAB_00b2de95;
                }
                break;
              }
            }
            FUN_00b2a6f0(piVar11);
            piVar11 = FUN_00b2d160(piVar6,piVar11);
            piVar15 = piStack_414;
          }
          else {
LAB_00b2de95:
            piVar11 = piVar11 + 6;
          }
        } while (piVar11 != *(int **)(param_1 + 0x160));
      }
      uVar19 = 0;
      if ((int)piVar15 - (int)piStack_418 >> 2 != 0) {
        do {
          if (*(int *)(local_484 + 0x154) <= (*(int *)(param_1 + 0x160) - *piVar6) / 0x18) break;
          pvVar7 = (void *)piStack_418[uVar19];
          if ((pvVar7 != (void *)0x0) && (*(int *)((int)pvVar7 + 0x88) < 3)) {
            puVar12 = (undefined2 *)FUN_00b73e70((int)pvVar7);
            FUN_0040ce80(auStack_450,puVar12);
            if ((*(byte *)((int)pvVar7 + 0x34) & 4) != 0) {
              sStack_44e = sStack_44e + 1;
              uStack_440 = 0x3f800000;
            }
            puVar24 = (uint *)((int)pvVar7 + 0x7c);
            pvVar13 = (void *)FUN_00401090();
            pvVar13 = FUN_004df440(pvVar13,puVar24);
            piVar15 = piStack_414;
            if ((pvVar13 != (void *)0x0) &&
               (puVar3 = FUN_00b2b430(*(undefined4 *)((int)pvVar7 + 0x38),
                                      *(undefined4 *)((int)pvVar7 + 0x3c),
                                      *(int *)((int)pvVar7 + 0x40),(uint *)&DAT_00000008,
                                      (int)pvVar13), piVar15 = piStack_414,
               puVar3 != (undefined4 *)0x0)) {
              uVar22 = *(undefined4 *)((int)pvVar7 + 0x50);
              uVar14 = FUN_00b72320((int)pvVar7);
              FUN_00b3d3c0();
              uVar17 = FUN_00b72410(uVar14,uVar22);
              SgEntry_SgEntry(afStack_468,*(undefined4 *)((int)pvVar7 + 0x5c),(int)uVar17,
                           (int)((ulonglong)uVar17 >> 0x20),puVar3);
              FUN_00b2d9a0(piVar6,afStack_468);
              FUN_00b73de0(pvVar7,'\x01');
              SP_Obstacle_SetNonEffectAlphas(pvVar7,*(float *)((int)pvVar7 + 0x68),(int)afStack_468);
              FUN_00b2a650(afStack_468);
              piVar15 = piStack_414;
            }
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (uint)((int)piVar15 - (int)piStack_418 >> 2));
      }
      if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
        FUN_00f47380((int)piStack_418);
      }
    }
  }
  return;
#endif

// FUN_00b2e830 @ 0x00b2e830 (SporeApp(V2).c:1147608) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b2e830_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = *(int **)(param_1 + 0x15c);
  if (piVar6 != *(int **)(param_1 + 0x160)) {
    do {
      pvVar3 = (void *)FUN_00b3d3c0();
      iVar4 = FUN_00b74e90(pvVar3,piVar6[2],piVar6[3],*piVar6);
      if (iVar4 != 0) {
        FUN_00b74ef0(iVar4);
      }
      piVar7 = (int *)piVar6[4];
      if (piVar7 != (int *)0x0) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar7);
        piVar7 = (int *)piVar6[4];
        if (piVar7 != (int *)0x0) {
          piVar6[4] = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar6 = piVar6 + 6;
    } while (piVar6 != *(int **)(param_1 + 0x160));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x15c);
  puVar2 = *(undefined4 **)(param_1 + 0x160);
  puVar5 = AssignRange(puVar2,puVar2,puVar1);
  ConstructFill(puVar5,*(undefined4 **)(param_1 + 0x160));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  puVar1 = (undefined4 *)(param_1 + 0x170);
  for (puVar2 = *(undefined4 **)(param_1 + 0x170); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2)
  {
    piVar6 = (int *)puVar2[2];
    pvVar3 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar3,piVar6);
  }
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar5;
  }
  *(undefined4 **)(param_1 + 0x174) = puVar1;
  *puVar1 = puVar1;
  return;
}

// FUN_00b2e940 @ 0x00b2e940 (SporeApp(V2).c:1147669) [ci_lift, frame, vcall_this]
void FUN_00b2e940_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x4e0);
  float param_1 = (float)param_1_;
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  void *this_00;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined4 **ppuVar10;
  undefined4 uVar11;
  char cVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
#define uStack_4e0 GHIDRA_FVAR(uint, 0x4e0)
#define pfStack_4d4 GHIDRA_FVAR(float *, 0x4d4)
#define uStack_4d0 GHIDRA_FVAR(undefined8, 0x4d0)
#define uStack_4c8 GHIDRA_FVAR(undefined8, 0x4c8)
#define iStack_4c0 GHIDRA_FVAR(int, 0x4c0)
#define local_4b8 GHIDRA_FVAR(undefined4 *, 0x4b8)
#define local_4b4 GHIDRA_FVAR(undefined4 *, 0x4b4)
#define local_4b0 GHIDRA_FVAR(int **, 0x4b0)
#define local_4a4 GHIDRA_FVAR(undefined4, 0x4a4)
#define local_4a0 GHIDRA_FARR(undefined4, [32], 0x4a0)
#define local_420 GHIDRA_FVAR(int *, 0x420)
#define piStack_41c GHIDRA_FVAR(int *, 0x41c)
#define puStack_418 GHIDRA_FVAR(undefined1 *, 0x418)
#define uStack_40c GHIDRA_FVAR(undefined4, 0x40c)
#define aiStack_408 GHIDRA_FARR(int, [256], 0x408)
#define auStack_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  if ((*(uint *)((int)this + 0x20) >> 2 & 1) != 0) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    fVar9 = *(float *)((int)this + 0x24) - param_1;
    uVar7 = 0;
    *(float *)((int)this + 0x24) = fVar9;
    if ((iVar4 != 0) && (fVar9 <= 0.0)) {
      local_4b8 = local_4a0;
      piVar14 = (int *)0x0;
      local_4b0 = &local_420;
      cVar12 = '\x01';
      ppuVar10 = &local_4b8;
      *(undefined4 *)((int)this + 0x24) = 0x40400000;
      fVar9 = 50.0;
      local_4a4 = 0;
      local_4b4 = local_4b8;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
      pvVar6 = (void *)FUN_00b3d440();
      FUN_00b09340(pvVar6,pfVar5,fVar9,(int *)ppuVar10,cVar12,piVar14);
      if (local_4b8 == local_4b4) {
        pfStack_4d4 = (float *)0x0;
      }
      else {
        pfStack_4d4 = (float *)*local_4b8;
      }
      uVar8 = 0;
      if (pfStack_4d4 != (float *)0x0) {
        uStack_4e0 = (uint)(longlong)ROUND(*pfStack_4d4);
        lVar1 = (longlong)ROUND(pfStack_4d4[1]);
        GHIDRA_PART(uint, uStack_4c8, 0) = (uint)lVar1;
        GHIDRA_PART(uint, uStack_4c8, 4) = (int *)((ulonglong)lVar1 >> 0x20);
        lVar2 = (longlong)ROUND(pfStack_4d4[2]);
        GHIDRA_PART(uint, uStack_4d0, 0) = (uint)lVar2;
        uVar7 = (uint)uStack_4c8 << 0x10 | (uint)uStack_4d0;
        GHIDRA_PART(uint, uStack_4d0, 4) = (uint)((ulonglong)lVar2 >> 0x20);
        uVar8 = (uStack_4e0 >> 0x10 | (uint)GHIDRA_PART(uint, uStack_4c8, 4)) << 0x10 |
                (uStack_4e0 << 0x10 | (uint)uStack_4c8) >> 0x10 | GHIDRA_PART(uint, uStack_4d0, 4);
        uStack_4d0 = lVar2;
        uStack_4c8 = lVar1;
      }
      if ((uVar7 != *(uint *)((int)this + 0x28)) || (uVar8 != *(uint *)((int)this + 0x2c))) {
        FUN_00b2d7c0(this,*(uint *)((int)this + 0x28),*(uint *)((int)this + 0x2c),0);
        *(uint *)((int)this + 0x28) = uVar7;
        *(uint *)((int)this + 0x2c) = uVar8;
        if (uVar7 != 0 || uVar8 != 0) {
          pvVar6 = (void *)FUN_00b3d3c0();
          local_420 = aiStack_408;
          puStack_418 = auStack_8;
          uStack_40c = 0;
          piStack_41c = local_420;
          FUN_00b79c30(pvVar6,pfStack_4d4,&local_420,1,pfStack_4d4[3],'\0',(float *)0x0);
          if ((int)piStack_41c - (int)local_420 >> 2 != 0) {
            uVar13 = *(uint *)(*local_420 + 0x50);
            uVar15 = 0;
            uVar11 = 0x3a8be428;
            this_00 = (void *)FUN_00b3d440();
            iVar4 = FUN_00b03320(this_00,uVar11,uVar13,uVar15);
            if (iVar4 != 0) {
              pvVar6 = (void *)FUN_00ad2800((int)pvVar6);
              uStack_4d0 = FUN_00b72410(*(undefined4 *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x4c))
              ;
              FUN_00b2b600(pvVar6,(undefined4 *)&uStack_4c8,(uint *)&uStack_4d0);
              iVar4 = HashTableDistance((uint)uStack_4c8,GHIDRA_PART(uint, uStack_4c8, 4),iStack_4c0);
              if (0 < iVar4) {
                iVar3 = *(int *)((uint)uStack_4c8 + 8);
                FUN_00b2e010(this,3,1,uVar7,uVar8,*(int *)(iVar3 + 0x58),iVar4,
                             *(float *)(iVar3 + 0x44));
                FUN_00b2e010(this,1,2,uVar7,uVar8,*(int *)(iVar3 + 0x58),iVar4,
                             *(float *)(iVar3 + 0x44));
              }
            }
          }
          FUN_007a41a0((int *)&local_420);
        }
      }
      if ((local_4b8 != (undefined4 *)0x0) && (local_4b8[-1] != 0)) {
        FUN_00f47380((int)local_4b8);
      }
    }
  }
  return;
}
#undef uStack_4e0
#undef pfStack_4d4
#undef uStack_4d0
#undef uStack_4c8
#undef iStack_4c0
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_4a4
#undef local_4a0
#undef local_420
#undef piStack_41c
#undef puStack_418
#undef uStack_40c
#undef aiStack_408
#undef auStack_8

// FUN_00b2ec80 @ 0x00b2ec80 (SporeApp(V2).c:1147790) [ci_lift, reloc_const, unknown_ret, vcall_this]
undefined4 FUN_00b2ec80_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)((int)this + 0x34) = 1;
  FUN_00bc3170(((int)GIMG(0x167e690)));
  FUN_00bc30f0(((int)GIMG(0x167e690)));
  *(undefined4 *)((int)this + 0x30) = 0;
  piVar1 = (int *)FUN_00f48aa0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x40));
  }
  FUN_00b2e830((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 != 0) && (param_1 == '\0')) {
    FUN_010210e0(iVar2);
  }
  FUN_00b2bbe0((int)this);
  if (param_1 != '\0') {
    piVar1 = (int *)FUN_00f48aa0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      (**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b2ed10 @ 0x00b2ed10 (SporeApp(V2).c:1147822) [ci_lift, vcall_this]
void FUN_00b2ed10_ghidra(void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00f921d0(*(void **)((int)param_1 + 0x38),0x80);
  FUN_00b2e830((int)param_1);
  for (piVar3 = *(int **)((int)param_1 + 0x198); piVar3 != (int *)((int)param_1 + 0x194);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    puVar1 = (undefined4 *)piVar3[5];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b2bb90(puVar1);
      FUN_00f47380((int)puVar1);
    }
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x19c);
  while (puVar1 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar1);
    puVar2 = (undefined4 *)puVar1[1];
    FUN_00f47380((int)puVar1);
    puVar1 = puVar2;
  }
  iVar4 = (int)param_1 + 0x194;
  *(int *)iVar4 = iVar4;
  *(int *)((int)param_1 + 0x198) = iVar4;
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  *(undefined1 *)((int)param_1 + 0x1a0) = 0;
  *(undefined4 *)((int)param_1 + 0x1a4) = 0;
  FUN_00b2d7c0(param_1,0xffffffff,0xffffffff,1);
  *(undefined1 *)((int)param_1 + 0x34) = 0;
  iVar4 = FUN_00f48aa0();
  if (iVar4 != 0) {
    piVar3 = (int *)FUN_00f48aa0();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  }
  return;
}

// FUN_00b2ede0 @ 0x00b2ede0 (SporeApp(V2).c:1147865) [ci_lift, frame, partial_var]
#undef DAT_01568d3c
#define DAT_01568d3c (*(uint *)GIMG(0x1568d3c))
undefined1 FUN_00b2ede0_ghidra(void *this, word *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x38);
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(ulonglong, 0x30)
#define local_28 GHIDRA_FVAR(undefined8, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  if (param_1 < (word *)0x1a0219f) {
    if (param_1 != (word *)0x1a0219e) {
      if (param_1 != (word *)0xf62def) {
        if (param_1 != &WORD_0182c582) {
          return 0;
        }
        DAT_0167e09c = 3;
        return 0;
      }
      if ((param_2[4] != DAT_01568d3c) && (param_2[4] != 0x314f28a)) {
        return 0;
      }
      FUN_00b2cd90((int)this);
      return 0;
    }
    if (param_2[2] == 1) {
      FUN_00b2e830((int)this);
      return 1;
    }
  }
  else {
    if (param_1 != (word *)0x31018b9) {
      if (param_1 != (word *)0x32f76e7) {
        return 0;
      }
      return 1;
    }
    if ((*(uint *)((int)this + 0x20) >> 1 & 1) == 0) {
      return 0;
    }
    uVar2 = param_2[2];
    uVar3 = param_2[4];
    if (uVar2 == 0) {
      local_30 = CONCAT44(GHIDRA_PART(uint, local_30, 4),uVar3);
      sym_1_find_5c3d00((void *)((int)this + 400),(int *)&local_34,(uint *)&local_30);
      if (local_34 != (void *)((int)this + 0x194)) {
        FUN_00b2b090(*(void **)((int)local_34 + 0x14),'\x01');
      }
    }
    else {
      uVar10 = *param_2;
      iVar8 = *(int *)((int)this + 0x180) - *(int *)((int)this + 0x17c);
      iVar7 = iVar8 >> 0x1f;
      if (iVar8 / 0x24 + iVar7 != iVar7) {
        puVar9 = (uint *)(*(int *)((int)this + 0x17c) + 8);
        uVar11 = 0;
        while ((puVar9[-1] != param_2[6] && (*puVar9 != param_2[6]))) {
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + 9;
          if ((uint)((*(int *)((int)this + 0x180) - *(int *)((int)this + 0x17c)) / 0x24) <= uVar11)
          {
            return 1;
          }
        }
        if (((*(uint *)(*(int *)((int)this + 0x17c) + 0x20 + uVar11 * 0x24) >> 1 & 1) != 0) &&
           (uVar11 != 0xffffffff)) {
          local_14 = *(undefined4 *)(*(int *)((int)this + 0x17c) + uVar11 * 0x24 + 4);
          local_10 = &DAT_00b1b104;
          local_c = DAT_01568d3c;
          if (uVar10 != 0) {
            local_30 = (ulonglong)ROUND(*(float *)(uVar2 + 4));
            lVar1 = (longlong)ROUND(*(float *)(uVar2 + 8));
            GHIDRA_PART(uint, local_28, 0) = (uint)lVar1;
            GHIDRA_PART(uint, local_28, 4) = (uint)((ulonglong)lVar1 >> 0x20);
            uStack_1c = (uint)((ulonglong)(longlong)ROUND(*(float *)(uVar2 + 0xc)) >> 0x20);
            uStack_1c = ((uint)local_30 >> 0x10 | GHIDRA_PART(uint, local_28, 4)) << 0x10 |
                        ((uint)local_30 << 0x10 | (uint)local_28) >> 0x10 | uStack_1c;
            local_20 = (uint)(longlong)ROUND(*(float *)(uVar2 + 0xc));
            uVar11 = (uint)local_28 << 0x10 | local_20;
            local_34 = (void *)((int)this + 400);
            local_28 = lVar1;
            FindObject_b2af80((undefined4 *)&local_30,(int)local_34,uVar11,uStack_1c);
            if ((uint)local_30 == (int)this + 0x194) {
              puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Simulator/cRockDistributeData",0);
              if (puVar5 == (undefined4 *)0x0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_00b2c230(puVar5);
              }
              *(uint *)(iVar7 + 8) = uVar10;
              FUN_00b2ca30((void *)(iVar7 + 0xc),uVar10);
              *(uint *)(iVar7 + 0x120) = uVar11;
              *(uint *)(iVar7 + 0x124) = uStack_1c;
            }
            else {
              iVar7 = *(int *)((uint)local_30 + 0x14);
              FUN_00b2b5b0(local_34,(uint *)((uint)local_30 + 0x10));
            }
            uVar10 = 0;
            bVar4 = false;
            if (*(int *)(iVar7 + 8) != 0) {
              do {
                if ((*(int *)(*(int *)(iVar7 + 0xc) + uVar10 * 4) == 0) &&
                   (piVar6 = (int *)FUN_00b2b2d0(uVar3,uVar2,uVar10), piVar6 != (int *)0x0)) {
                  bVar4 = true;
                  FUN_00b5f950((void *)(*(int *)(iVar7 + 0xc) + uVar10 * 4),piVar6);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(iVar7 + 8));
            }
            local_30 = local_30 & 0xffffffffffffff00;
            local_20 = CONCAT44(iVar7,uVar3);
            FUN_00ba8420(local_34,(undefined4 *)&local_28,&local_20);
            if (bVar4) {
              iVar7 = FUN_00b3d300();
              FUN_00b22960(iVar7);
              return 1;
            }
          }
        }
      }
    }
  }
  return 1;
}
#undef local_34
#undef local_30
#undef local_28
#undef local_20
#undef uStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01568d3c
#define DAT_01568d3c (*(undefined4 *)GIMG(0x1568d3c))

// FUN_00b2f140 @ 0x00b2f140 (SporeApp(V2).c:1148007) [vcall_this]
void FUN_00b2f140(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = FUN_00b3d3c0();
  iVar5 = FUN_00ad2800(iVar4);
  piVar1 = *(int **)(iVar5 + 4);
  iVar4 = *piVar1;
  piVar6 = piVar1;
  if (iVar4 == 0) {
    piVar6 = piVar1 + 1;
    iVar4 = piVar1[1];
    while (iVar4 == 0) {
      piVar6 = piVar6 + 1;
      iVar4 = *piVar6;
    }
    iVar4 = *piVar6;
  }
  if (iVar4 != piVar1[*(int *)(iVar5 + 8)]) {
    do {
      iVar2 = *(int *)(iVar4 + 8);
      puVar3 = *(undefined4 **)(iVar2 + 0x78);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)(*(int *)*puVar3 + 0x16c))((void *)(*puVar3), puVar3,0);
        puVar3 = *(undefined4 **)(iVar2 + 0x78);
        if (puVar3 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar2 + 0x78) = 0;
          if ((int)puVar3[0x10] < 2) {
            (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
          }
          else {
            puVar3[0x10] = puVar3[0x10] + -1;
          }
        }
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      while (iVar4 == 0) {
        piVar1 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        iVar4 = *piVar1;
      }
    } while (iVar4 != *(int *)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 4));
  }
  FUN_00b2e830(param_1);
  return;
}

// FUN_00b2f210 @ 0x00b2f210 (SporeApp(V2).c:1148062) [vcall_this]
void FUN_00b2f210(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)param_1 + 0x140);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x140) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)((int)param_1 + 0x144),*(int *)((int)param_1 + 0x148),
                 *(uint *)((int)param_1 + 0x14c),*(undefined4 *)((int)param_1 + 0x150));
  }
  FUN_00b2e830((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x198);
  if (piVar2 != (int *)((int)param_1 + 0x194)) {
    do {
      puVar1 = (undefined4 *)piVar2[5];
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00b2bb90(puVar1);
        FUN_00f47380((int)puVar1);
      }
      piVar2 = eastl_RBTreeIncrement(piVar2);
    } while (piVar2 != (int *)((int)param_1 + 0x194));
  }
  piVar2 = *(int **)((int)param_1 + 0x19c);
  while (piVar2 != (int *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar2);
    piVar4 = (int *)piVar2[1];
    FUN_00f47380((int)piVar2);
    piVar2 = piVar4;
  }
  iVar3 = (int)param_1 + 0x194;
  *(int *)iVar3 = iVar3;
  *(int *)((int)param_1 + 0x198) = iVar3;
  *(int **)((int)param_1 + 0x19c) = piVar4;
  *(undefined1 *)((int)param_1 + 0x1a0) = 0;
  *(int **)((int)param_1 + 0x1a4) = piVar4;
  FUN_00b2c2a0((int *)((int)param_1 + 0x17c),*(int *)((int)param_1 + 0x17c),
               *(int *)((int)param_1 + 0x180));
  FUN_00b2d7c0(param_1,0xffffffff,0xffffffff,1);
  piVar2 = *(int **)((int)param_1 + 0x40);
  if (piVar2 != piVar4) {
    *(int **)((int)param_1 + 0x40) = piVar4;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar3 = FUN_01021260();
  if (iVar3 != 0) {
    FUN_00b2ed10(param_1);
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x88))((void *)(piVar2), 0x107ae878,piVar4,piVar4);
  piVar2 = *(int **)((int)param_1 + 0x3c);
  if (piVar2 != piVar4) {
    *(int **)((int)param_1 + 0x3c) = piVar4;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(int **)((int)param_1 + 0x38) = piVar4;
  return;
}

// FUN_00b2f350 @ 0x00b2f350 (SporeApp(V2).c:1148130) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(undefined4 *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(int * *)GIMG(0x167e0a0))
undefined4 FUN_00b2f350_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00b1e500();
  extern uint LAB_00b2d1d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  byte bVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  char cVar11;
  undefined4 *unaff_EBX;
  int iVar12;
  undefined *puVar13;
  undefined4 *unaff_EDI;
  int iVar14;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  cVar11 = '\0';
  local_14 = this;
  if (param_1 == &DAT_01654c06) {
    param_1 = (undefined *)FUN_00b5b820();
  }
  cVar2 = '\x01';
  puVar13 = param_1;
  pvVar3 = (void *)FUN_00b3d320();
  piVar4 = (int *)FUN_00b1daf0(pvVar3,puVar13,cVar2);
  local_18 = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x25f0761,&puStack_10);
    if ((cVar2 != '\0') && (*(short *)((int)local_18 + 0x12) == 1)) {
      pcVar5 = (char *)FUN_0041e920(local_18);
      cVar11 = *pcVar5;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x32a54b9,&local_18);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      FUN_0041e920(unaff_EBX);
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x3dad600,&stack0xffffffe0);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 1)) {
      FUN_0041e920(unaff_EDI);
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x6e212ea9,&stack0xffffffd8);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_10);
      DAT_01568cf0 = *puVar6;
    }
  }
  bVar1 = *(byte *)((int)this + 0x20);
  if (cVar11 == '\0') {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) | 1;
  }
  if (((bVar1 & 1) != 0) && (cVar11 == '\0')) {
    FUN_00b2f140((int)this);
  }
  if ((*(byte *)((int)this + 0x20) & 1) != 0) {
    iVar7 = FUN_01021260();
    iVar7 = *(int *)(iVar7 + 0x13c);
    iVar14 = (*(int *)(iVar7 + 0xc0) - *(int *)(iVar7 + 0xbc)) / 0xc;
    if (0 < iVar14) {
      iVar12 = 0;
      do {
        piVar4 = (int *)FUN_00b33f40();
        puVar8 = (uint *)(*(int *)(iVar7 + 0xbc) + iVar12);
        pvVar3 = (void *)FUN_00b3d420();
        piVar9 = (int *)FUN_00b90410(pvVar3,puVar8);
        if (piVar9 != (int *)0x0) {
          puVar8 = (uint *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
          pvVar3 = (void *)FUN_00401090();
          pvVar3 = FUN_004df440(pvVar3,puVar8);
          if ((pvVar3 != (void *)0x0) && (*(int *)((int)pvVar3 + 0x504) != 0)) {
            uStack_c = *(undefined4 *)((int)pvVar3 + 0x504);
            uStack_8 = *(undefined4 *)((int)pvVar3 + 0x508);
            uStack_4 = *(undefined4 *)((int)pvVar3 + 0x50c);
            uVar10 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), &uStack_c,2,&DAT_0167e0a0,&DAT_01568d04,1);
            (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), uVar10);
          }
        }
        iVar12 = iVar12 + 0xc;
        iVar14 = iVar14 + -1;
        this = local_14;
        piVar4 = local_18;
      } while (iVar14 != 0);
    }
  }
  if ((param_1 != &DAT_00dbdba1) && ((*(uint *)((int)this + 0x20) >> 1 & 1) != 0)) {
    pvVar3 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d1d0,&LAB_00b1e500,0x2a8fb3f);
    puVar13 = (undefined *)(*(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2);
    param_1 = (undefined *)0x0;
    if (puVar13 != (undefined *)0x0) {
      do {
        piVar4 = *(int **)(*(int *)(pcVar5 + 4) + (int)param_1 * 4);
        if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[0x4f], iVar7 != 0)) {
          iVar14 = piVar4[0x50];
          uVar10 = 0;
          pvVar3 = (void *)FUN_00b3d3c0();
          pvVar3 = (void *)FUN_00b74e90(pvVar3,iVar7,uVar10,iVar14);
          if ((pvVar3 != (void *)0x0) &&
             (FUN_00b73de0(pvVar3,'\0'), *(int *)((int)pvVar3 + 100) == 0)) {
            FUN_00b725e0(pvVar3,'\x01');
          }
          pvVar3 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar3,piVar4);
        }
        param_1 = param_1 + 1;
        this = local_14;
        piVar4 = local_18;
      } while (param_1 < puVar13);
    }
  }
  *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffd;
  if ((*(uint *)((int)this + 0x20) >> 2 & 1) != 0) {
    FUN_00b2d7c0(this,0xffffffff,0xffffffff,1);
  }
  *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffb;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef puStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_01568cf0
#undef DAT_0167e0a0
#define DAT_01568cf0 (*(int *)GIMG(0x1568cf0))
#define DAT_0167e0a0 (*(float *)GIMG(0x167e0a0))

// FUN_00b2f680 @ 0x00b2f680 (SporeApp(V2).c:1148266) [ci_lift]
void FUN_00b2f680_ghidra(void *this, undefined *param_1)
{
  if (*(undefined **)((int)this + 0x158) != param_1) {
    switch((int)(param_1)) {
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c10: ;
      FUN_00b2ec80(this,*(undefined **)((int)this + 0x158) == &DAT_01654c08);
      FUN_00b2f350(this,param_1);
      *(undefined **)((int)this + 0x158) = param_1;
      *(undefined **)((int)this + 0x158) = param_1;
      return;
    case 0x1654c05: ;
      FUN_00b2f350(this,param_1);
    }
    *(undefined **)((int)this + 0x158) = param_1;
  }
  return;
}

// FUN_00b2f710 @ 0x00b2f710 (SporeApp(V2).c:1148290) [ci_lift]
void FUN_00b2f710_ghidra(void *param_1)
{
  if (*(int *)((int)param_1 + 0x158) != -1) {
    FUN_00b2ed10(param_1);
    FUN_00b2f140((int)param_1);
    FUN_00b2f350(param_1,(undefined *)0xffffffff);
    *(undefined4 *)((int)param_1 + 0x158) = 0xffffffff;
  }
  return;
}

// FUN_00b2f740 @ 0x00b2f740 (SporeApp(V2).c:1148304) [regvars, vcall_this]
uint FUN_00b2f740(void)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined3 extraout_var;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd40b0();
    iVar3 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
    bVar1 = FUN_00d09660(*(int *)(iVar3 + 0x5c));
    return CONCAT31(extraout_var,bVar1);
  }
  if (puVar2 != &DAT_01654c04) {
    if (puVar2 + -0x1654c05 != (undefined *)0x0) {
      return (uint)(puVar2 + -0x1654c05) & 0xffffff00;
    }
    iVar3 = FUN_01002bd0();
    if (iVar3 != 0) {
      iVar3 = FUN_01002bd0();
      if (*(int *)(iVar3 + 0x20) != 0) {
        iVar3 = FUN_01002bd0();
        bVar1 = FUN_00d09660(*(int *)(iVar3 + 0x20));
        if (bVar1) {
          return 1;
        }
      }
    }
    return 0;
  }
  iVar3 = FUN_00cf74c0();
  uVar4 = FUN_00cf94b0(iVar3);
  return uVar4;
}

// FUN_00b2f7b0 @ 0x00b2f7b0 (SporeApp(V2).c:1148345) [vcall_this]
void FUN_00b2f7b0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067ddc0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0);
                    // WARNING: Could not recover jumptable at 0x00b2f7cf. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00b2f7e0 @ 0x00b2f7e0 (SporeApp(V2).c:1148363) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_00b2f7e0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_0067ddc0();
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)this = param_1;
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), DAT_0167ea54);
    piVar2 = FUN_00b3d520();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), piVar2,3);
    piVar2 = (int *)SP_ModelManager();
    iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x3fbae24);
    if (iVar3 != 0) {
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), iVar3,0);
    }
    iVar3 = *piVar1;
    uVar5 = 0x20007;
    uVar4 = FUN_0067de00();
    (**(code **)(iVar3 + 0x1c))(uVar4,uVar5);
    (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *(undefined4 *)this);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 1);
  }
  return;
}
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_00b2f870 @ 0x00b2f870 (SporeApp(V2).c:1148395) [frame, vcall_this]
void FUN_00b2f870(void *this, float *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float *pfVar5;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_40 GHIDRA_FARR(ushort, [2], 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [60], 0x3c)
  
  piVar1 = (int *)FUN_0067ddc0();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
    if (iVar2 == *(int *)this) {
      fStack_50 = *param_1;
      fStack_48 = 1.0 / SQRT(fStack_50 * fStack_50 + param_1[1] * param_1[1] +
                             param_1[2] * param_1[2] + 1e-08);
      fStack_50 = fStack_50 * fStack_48;
      fStack_4c = param_1[1] * fStack_48;
      fStack_48 = param_1[2] * fStack_48;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,&fStack_50);
      piVar3 = (int *)FUN_0067dd10();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
      pvVar4 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (pvVar4 != (void *)0x0) {
        FUN_00409930(auStack_40);
        FUN_007c40f0(pvVar4,auStack_40);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), auStack_3c);
      }
      iVar2 = FUN_00b3d350();
      pfVar5 = &fStack_4c;
      pvVar4 = (void *)(**(code **)(**(int **)(iVar2 + 0x24) + 0x10))((void *)(*(int *)(iVar2 + 0x24)));
      FUN_00fb8db0(pvVar4,pfVar5);
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), &fStack_4c);
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  return;
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef auStack_40
#undef auStack_3c

// FUN_00b2fa00 @ 0x00b2fa00 (SporeApp(V2).c:1148441)
void * FUN_00b2fa00(void *this, undefined **param_1)
{
  void *pvVar1;
  
  pvVar1 = this;
  if ((param_1 != &PTR_LAB_014a4edc) &&
     (pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),(undefined *)param_1),
     pvVar1 == (void *)0x0)) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
    return pvVar1;
  }
  return pvVar1;
}

// FUN_00b2fa60 @ 0x00b2fa60 (SporeApp(V2).c:1148458)
int FUN_00b2fa60(int param_1)
{
  return param_1 + 0xd4;
}

// SetMaxTimePerRenderJob @ 0x00b2fba0 (SporeApp(V2).c:1148466)
void SetMaxTimePerRenderJob(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x154) = param_1;
  return;
}

// FUN_00b2fbe0 @ 0x00b2fbe0 (SporeApp(V2).c:1148475) [vcall_this]
#undef DAT_0167e898
#define DAT_0167e898 (*(int *)GIMG(0x167e898))
void FUN_00b2fbe0(void)
{
  int *piVar1;
  void *this;
  undefined *puVar2;
  
  if (DAT_0167e898 != (int *)0x0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), DAT_0167e898,0x1a0219e,0xffffd8f1);
    piVar1 = DAT_0167e898;
    if (DAT_0167e898 != (int *)0x0) {
      DAT_0167e898 = (int *)0x0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (DAT_0167e7a4 != (int *)0x0) {
    puVar2 = &DAT_018c40bc;
    this = (void *)FUN_00b3d300();
    FUN_00b22650(this,(int)puVar2);
    piVar1 = DAT_0167e7a4;
    if (DAT_0167e7a4 != (int *)0x0) {
      DAT_0167e7a4 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00b2fc56. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_0167e898
#define DAT_0167e898 (*(int * *)GIMG(0x167e898))

// FUN_00b2fc60 @ 0x00b2fc60 (SporeApp(V2).c:1148509) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0167e898
#define DAT_0167e898 (*(int *)GIMG(0x167e898))
void FUN_00b2fc60_ghidra(int *param_1)
{
  int *piVar1;
  
  *param_1 = (int)&PTR_FUN_0145ffe8;
  param_1[1] = (int)&PTR_LAB_0145ffd4;
  param_1[0xd] = (int)&PTR_LAB_0145ff10;
  piVar1 = DAT_0167e7a4;
  if ((DAT_0167e7a4 == param_1) && (DAT_0167e7a4 != (int *)0x0)) {
    DAT_0167e7a4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (DAT_0167e898 != 0) {
    piVar1 = (int *)SP_MessageServer();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), DAT_0167e898,0x1a0219e,0xffffd8f1);
    }
  }
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 0xc0))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}
#undef DAT_0167e898
#define DAT_0167e898 (*(int * *)GIMG(0x167e898))

// FUN_00b2fd50 @ 0x00b2fd50 (SporeApp(V2).c:1148538) [vcall_this]
void FUN_00b2fd50(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x168);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00b30240 @ 0x00b30240 (SporeApp(V2).c:1148559)
undefined4 * FUN_00b30240(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0145ffe8;
  param_1[1] = &PTR_LAB_0145ffd4;
  param_1[0xd] = &PTR_LAB_0145ff10;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x52] = 0x3f800000;
  param_1[0x53] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x54) = 1;
  *(undefined1 *)((int)param_1 + 0x15a) = 1;
  param_1[0x5a] = 0;
  return param_1;
}

// FUN_00b30340 @ 0x00b30340 (SporeApp(V2).c:1148599)
int * FUN_00b30340(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b2fc60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b30360 @ 0x00b30360 (SporeApp(V2).c:1148611) [vcall_this]
void FUN_00b30360(int *param_1)
{
  if ((char)param_1[0x54] != '\0') {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
  }
  param_1[0x4b] = 0;
  param_1[0x48] = 0;
  param_1[0x45] = 0;
  param_1[0x4c] = 0;
  param_1[0x49] = 0;
  param_1[0x46] = 0;
  param_1[0x4d] = 0;
  param_1[0x4a] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}

// FUN_00b303e0 @ 0x00b303e0 (SporeApp(V2).c:1148634) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b303e0_ghidra(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  if (param_1[0x59] != 0) {
    fVar1 = (float)param_1[0x52];
    pfVar8 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    fVar2 = *pfVar8;
    fVar3 = pfVar8[1];
    fVar4 = pfVar8[2];
    puVar11 = *(undefined4 **)param_1[0x59];
    if (puVar11 != (undefined4 *)((int *)param_1[0x59])[1]) {
      do {
        cVar7 = (**(code **)(*(int *)*puVar11 + 0x50))((void *)(*puVar11));
        if ((cVar7 == '\0') &&
           (pfVar8 = (float *)(**(code **)(*(int *)*puVar11 + 0x2c))((void *)(*puVar11)),
           (pfVar8[2] - fVar4) * (pfVar8[2] - fVar4) + (pfVar8[1] - fVar3) * (pfVar8[1] - fVar3) +
           (*pfVar8 - fVar2) * (*pfVar8 - fVar2) < (fVar1 + 0.2) * (fVar1 + 0.2))) {
          (**(code **)(*(int *)*puVar11 + 0x54))((void *)(*puVar11), 1);
          piVar5 = (int *)*puVar11;
          piVar9 = (int *)FUN_00b3d240();
          iVar6 = *piVar9;
          uVar10 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), &DAT_0167e89c);
          (**(code **)(iVar6 + 0x60))(0x903427bf,uVar10);
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 != *(undefined4 **)(param_1[0x59] + 4));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00b30547. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x70))((void *)(param_1));
  return;
}

// FUN_00b30550 @ 0x00b30550 (SporeApp(V2).c:1148684) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_0167e774
#undef _DAT_0167e768
#undef _DAT_0167e76c
#undef _DAT_0167e770
#undef _DAT_0167e7b4
#undef _DAT_0167e7b8
#undef _DAT_0167e7bc
#define DAT_0167e774 (*(undefined4 *)GIMG(0x167e774))
#define _DAT_0167e768 (*(undefined4 *)GIMG(0x167e768))
#define _DAT_0167e76c (*(undefined4 *)GIMG(0x167e76c))
#define _DAT_0167e770 (*(undefined4 *)GIMG(0x167e770))
#define _DAT_0167e7b4 (*(undefined4 *)GIMG(0x167e7b4))
#define _DAT_0167e7b8 (*(undefined4 *)GIMG(0x167e7b8))
#define _DAT_0167e7bc (*(undefined4 *)GIMG(0x167e7bc))
void FUN_00b30550_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd0;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *this;
  uint uVar5;
  float10 fVar6;
  ulonglong uVar7;
  LONG LStack_40;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  local_34 = 1.6440475e-38;
  piVar4 = (int *)FUN_00b3d240();
  local_3c = DAT_0167e774;
  local_38 = (float)DAT_0167e778;
  local_34 = (float)DAT_0167e77c;
  LStack_40 = 0;
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4), local_c);
  if (0.0 < fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_20 * fStack_20) {
    local_38 = (float)(**(code **)(*param_1 + 0x70))((void *)(param_1));
    local_34 = (float)(int)local_38;
    fVar1 = fStack_20 - _DAT_0167e7b4;
    _DAT_0167e7b4 = fStack_20;
    fVar2 = fStack_1c - _DAT_0167e7b8;
    _DAT_0167e7b8 = fStack_1c;
    fVar3 = fStack_18 - _DAT_0167e7bc;
    _DAT_0167e7bc = fStack_18;
    _DAT_0167e770 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) + _DAT_0167e770;
    uVar7 = FUN_00bc3190(((int)GIMG(0x167e7c0)));
    uVar5 = (uint)(uVar7 >> 0x20);
    uStack_24 = uVar5 & 0x80000000;
    uStack_28 = 0;
    fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                    (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
    FUN_008d2f30(&LStack_40,&local_3c);
    LStack_40 = LStack_40 - _DAT_0167e76c;
    local_3c = local_3c - _DAT_0167e768;
    local_38 = (float)(LStack_40 * LStack_40) + (float)(local_3c * local_3c);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"num_selected_creatures",local_34);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"total_cursor_travel_distance",_DAT_0167e770);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"total_selection_time",fVar1);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"cursor_distance_from_start",SQRT(local_38));
    FUN_007f20d0(&DAT_0167e7e0,"tune_selection_cursor");
    this = (void *)FUN_00b3d280();
    if (this != (void *)0x0) {
      FUN_00b0f240(this,&uStack_28,&uStack_2c,(undefined4 *)&stack0xffffffd0);
      FUN_007f25c0(&DAT_0167e7e0,(byte *)"camera_zoom_distance",fVar1);
      fVar6 = FUN_007f2590(&DAT_0167e7e0,(byte *)"cursor_radius");
      local_38 = (float)fVar6;
      if (fVar6 < (float10)1) {
        local_38 = 1.0;
      }
      fVar6 = FUN_007f2590(&DAT_0167e7e0,(byte *)"alpha");
      local_34 = (float)fVar6;
      (**(code **)(*param_1 + 0xac))((void *)(param_1), local_38);
      (**(code **)(*param_1 + 0xb0))((void *)(param_1), local_38);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_c
#undef DAT_0167e774
#undef _DAT_0167e768
#undef _DAT_0167e76c
#undef _DAT_0167e770
#undef _DAT_0167e7b4
#undef _DAT_0167e7b8
#undef _DAT_0167e7bc
#define DAT_0167e774 (*(int *)GIMG(0x167e774))

// FUN_00b307e0 @ 0x00b307e0 (SporeApp(V2).c:1148759) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00b307e0_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00b30870();
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  bool bVar11;
  
  piVar10 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  bVar4 = false;
  do {
    if (piVar10 == piVar1) {
      (**(code **)(*(int *)this + 0x74))((void *)(this));
      if (bVar4) {
        piVar10 = (int *)SP_MessageServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x52f1544,0,0);
      }
      return;
    }
    piVar8 = (int *)(*(int **)((int)this + 0x164))[1];
    piVar6 = (int *)**(int **)((int)this + 0x164);
    piVar2 = (int *)*piVar10;
    if (piVar6 != piVar8) {
      do {
        if ((int *)*piVar6 == piVar2) break;
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar8);
      if (piVar6 != piVar8) {
        if (param_2 == '\0') {
          if (bVar4) {
LAB_00b30870: ;
            bVar4 = true;
          }
          else {
            cVar5 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
            bVar4 = false;
            if (cVar5 == '\0') goto LAB_00b30870;
          }
          pcVar7 = *(code **)(*piVar2 + 0x54);
          bVar11 = true;
        }
        else {
          iVar3 = *piVar2;
          bVar4 = true;
          cVar5 = (**(code **)(iVar3 + 0x50))();
          bVar11 = cVar5 == '\0';
          pcVar7 = *(code **)(iVar3 + 0x54);
        }
        (*pcVar7)(bVar11);
        piVar8 = (int *)FUN_00b3d240();
        iVar3 = *piVar8;
        uVar9 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &DAT_0167e89c);
        (**(code **)(iVar3 + 0x60))(0x903427bf,uVar9);
      }
    }
    piVar10 = piVar10 + 1;
  } while( true );
}

// FUN_00b308f0 @ 0x00b308f0 (SporeApp(V2).c:1148828) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0167e774
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167e774 (*(undefined4 *)GIMG(0x167e774))
undefined4 FUN_00b308f0_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x118);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  uint3 uVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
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
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x424be05);
  if (bVar2) {
    GetMainWindowArea(auStack_48);
    fVar8 = FUN_006a2710((int)DAT_015fd918,1.9365387e-36);
    local_114 = (float)fVar8;
    local_110 = 0.1;
    pfVar3 = &local_114;
    if (fVar8 <= (float10)0.1) {
      pfVar3 = &local_110;
    }
    local_114 = *pfVar3;
    pfVar3 = (float *)(**(code **)((int)*param_1 + 0x68))();
    fStack_f0 = pfVar3[4];
    fStack_ec = pfVar3[5];
    fStack_dc = (pfVar3[3] + *pfVar3) * 0.5;
    fStack_10c = pfVar3[3] - fStack_dc;
    fStack_cc = (fStack_f0 + pfVar3[1]) * 0.5;
    fStack_108 = fStack_f0 - fStack_cc;
    fStack_b0 = (fStack_ec + pfVar3[2]) * 0.5;
    fStack_104 = fStack_ec - fStack_b0;
    fStack_100 = fStack_10c * local_114;
    fStack_fc = fStack_108 * local_114;
    fStack_e8 = (*pfVar3 - fStack_dc) * local_114 + fStack_dc;
    fStack_dc = fStack_100 + fStack_dc;
    fStack_e4 = (pfVar3[1] - fStack_cc) * local_114 + fStack_cc;
    fStack_e0 = (pfVar3[2] - fStack_b0) * local_114 + fStack_b0;
    fStack_cc = fStack_fc + fStack_cc;
    fStack_b0 = fStack_104 * local_114 + fStack_b0;
    uStack_34 = DAT_0167e774;
    uStack_30 = DAT_0167e778;
    auStack_38[0] = 0;
    uStack_2c = DAT_0167e77c;
    auStack_38[1] = 0;
    uStack_28 = 0x3f800000;
    fStack_d8 = fStack_e4;
    fStack_d4 = fStack_e0;
    fStack_d0 = fStack_e8;
    fStack_c8 = fStack_e0;
    fStack_c4 = fStack_dc;
    fStack_c0 = fStack_cc;
    fStack_bc = fStack_e0;
    fStack_b8 = fStack_e8;
    fStack_b4 = fStack_e4;
    fStack_ac = fStack_dc;
    fStack_a8 = fStack_e4;
    fStack_a4 = fStack_b0;
    fStack_a0 = fStack_e8;
    fStack_9c = fStack_cc;
    fStack_98 = fStack_b0;
    fStack_94 = fStack_dc;
    fStack_90 = fStack_cc;
    fStack_8c = fStack_b0;
    FUN_0041cb40(auStack_24,&DAT_0167e874);
    FUN_00c897e0(param_1,auStack_38);
    FUN_006b9440(auStack_38,&fStack_88);
    piVar4 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    iVar7 = 0;
    pfVar3 = &fStack_e4;
    while( true ) {
      fVar9 = pfVar3[1];
      fVar11 = pfVar3[-1];
      fVar1 = *pfVar3;
      fVar10 = fVar11 * fStack_88 + fVar9 * fStack_68 + fVar1 * fStack_78 + fStack_58;
      fVar12 = fVar11 * fStack_84 + fVar9 * fStack_64 + fVar1 * fStack_74 + fStack_54;
      pfVar3[1] = fVar11 * fStack_80 + fVar9 * fStack_60 + fVar1 * fStack_70 + fStack_50;
      pfVar3[-1] = fVar10;
      *pfVar3 = fVar12;
      uVar5 = ProjectPoint(this,&fStack_100,pfVar3 + -1);
      fVar11 = (fStack_100 + 1.0) * fStack_40 * 0.5;
      fVar9 = (1.0 - fStack_fc) * fStack_3c * 0.5;
      uVar6 = (uint3)((uint)uVar5 >> 8);
      if ((((param_2 <= fVar11) && (fVar11 <= param_4)) && (param_3 <= fVar9)) && (fVar9 <= param_5)
         ) break;
      iVar7 = iVar7 + 1;
      pfVar3 = pfVar3 + 3;
      if (7 < iVar7) {
        return (uint)uVar6 << 8;
      }
    }
    return CONCAT31(uVar6,1);
  }
  FUN_00b7c8e0(param_1,&local_110);
  if (((param_2 <= local_110) && (local_110 <= param_4)) &&
     ((param_3 <= local_114 && (local_114 <= param_5)))) {
    return 1;
  }
  return 0;
}
#undef local_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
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
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_015fd918
#undef DAT_0167e774
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167e774 (*(int *)GIMG(0x167e774))

// FUN_00b30d70 @ 0x00b30d70 (SporeApp(V2).c:1149113) [vcall_this]
#undef DAT_0167e898
#define DAT_0167e898 (*(int *)GIMG(0x167e898))
int * FUN_00b30d70(void)
{
  int *piVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  
  if (DAT_0167e898 == (int *)0x0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator/cCursorMessageHandler",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_FUN_013ef094;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_LAB_014600fc;
      piVar2[1] = (int)&PTR_LAB_014600f8;
    }
    piVar1 = DAT_0167e898;
    if (piVar2 != DAT_0167e898) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      DAT_0167e898 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_0167e898,0x1a0219e);
  }
  if (DAT_0167e7a4 == (int *)0x0) {
    puVar3 = &DAT_018c40bc;
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,puVar3);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), &PTR_LAB_014a4edc);
    }
    piVar1 = DAT_0167e7a4;
    if (piVar2 != DAT_0167e7a4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      DAT_0167e7a4 = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*DAT_0167e7a4 + 0xcc))((void *)(DAT_0167e7a4), 0);
  }
  return DAT_0167e7a4;
}
#undef DAT_0167e898
#define DAT_0167e898 (*(int * *)GIMG(0x167e898))

// FUN_00b30e80 @ 0x00b30e80 (SporeApp(V2).c:1149172) [vcall_this]
void FUN_00b30e80(void *this, int param_1_, int *param_2)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(char *)((int)this + 0x150) != '\0') {
    (**(code **)(*(int *)this + 0x7c))((void *)(this), 0,1);
    return;
  }
  if (param_1 != '\0') {
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  (**(code **)(*(int *)this + 0x78))((void *)(this));
  piVar1 = *(int **)((int)this + 0x164);
  if ((piVar1 != (int *)0x0) && (uVar2 = 0, piVar1[1] - *piVar1 >> 2 != 0)) {
    piVar3 = (int *)*piVar1;
    do {
      if (param_2 == (int *)*piVar3) {
        (**(code **)(*param_2 + 0x54))((void *)(param_2), 1);
        return;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(piVar1[1] - *piVar1 >> 2));
  }
  return;
}

// FUN_00b30f10 @ 0x00b30f10 (SporeApp(V2).c:1149205) [vcall_this]
void FUN_00b30f10(void *this, void *param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = *(int **)((int)this + 0x164);
  if (piVar6 != (int *)0x0) {
    FUN_00d01790(param_1,piVar6[1] - *piVar6 >> 2);
    piVar1 = (int *)(*(undefined4 **)((int)this + 0x164))[1];
    for (piVar6 = (int *)**(undefined4 **)((int)this + 0x164); piVar6 != piVar1; piVar6 = piVar6 + 1
        ) {
      cVar4 = (**(code **)(*(int *)*piVar6 + 0x50))((void *)(*piVar6));
      if ((cVar4 != '\0') && (iVar5 = (**(code **)(*(int *)*piVar6 + 0xb8))((void *)(*piVar6), param_2), iVar5 != 0)) {
        piVar2 = *(int **)((int)param_1 + 4);
        if (piVar2 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)*piVar6;
            *piVar2 = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
            }
          }
        }
        else {
          FUN_00bab900(param_1,piVar2,piVar6);
        }
      }
    }
  }
  return;
}

// FUN_00b30fb0 @ 0x00b30fb0 (SporeApp(V2).c:1149245) [vcall_this]
void FUN_00b30fb0(void *this, void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  
  piVar5 = *(int **)((int)this + 0x164);
  if (piVar5 != (int *)0x0) {
    FUN_00d01790(param_1,piVar5[1] - *piVar5 >> 2);
    piVar1 = (int *)(*(undefined4 **)((int)this + 0x164))[1];
    for (piVar5 = (int *)**(undefined4 **)((int)this + 0x164); piVar5 != piVar1; piVar5 = piVar5 + 1
        ) {
      cVar4 = (**(code **)(*(int *)*piVar5 + 0x50))((void *)(*piVar5));
      if (cVar4 != '\0') {
        piVar2 = *(int **)((int)param_1 + 4);
        if (piVar2 < *(int **)((int)param_1 + 8)) {
          *(int **)((int)param_1 + 4) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)*piVar5;
            *piVar2 = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
            }
          }
        }
        else {
          FUN_00bab900(param_1,piVar2,piVar5);
        }
      }
    }
  }
  return;
}

// FUN_00b31030 @ 0x00b31030 (SporeApp(V2).c:1149284) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00b31030_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa8;
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  int **ppiVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 unaff_EDI;
  char unaff_retaddr;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char cVar13;
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [6], 0x1c)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if ((param_1[0x59] != 0) && ((char)param_1[0x58] != '\0')) {
    uStack_54 = (uint)(uint3)uStack_54;
    local_30 = param_1;
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x88))((void *)(param_1));
    uStack_2c = *puVar3;
    fStack_28 = (float)puVar3[1];
    fStack_24 = (float)puVar3[2];
    piVar4 = (int *)FUN_0067cab0();
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &piStack_4c,&fStack_48);
    piVar4 = (int *)FUN_0067dd10();
    puVar12 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    pfVar7 = &fStack_28;
    pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    FUN_007c3d30(pvVar5,pfVar7,puVar3,puVar11,puVar12);
    pfVar7 = (float *)&stack0xffffffa8;
    if (fStack_34 <= (float)uStack_54) {
      pfVar7 = &fStack_34;
    }
    fStack_40 = *pfVar7;
    pfVar7 = (float *)&stack0xffffffa8;
    if ((float)uStack_54 <= fStack_34) {
      pfVar7 = &fStack_34;
    }
    fStack_48 = *pfVar7;
    ppiVar6 = (int **)&stack0xffffffa8;
    if (ghidra_p2f((void *)(local_30)) <= (float)iStack_50) {
      ppiVar6 = &local_30;
    }
    piStack_44 = *ppiVar6;
    ppiVar6 = (int **)&stack0xffffffa8;
    if ((float)iStack_50 <= ghidra_p2f((void *)(local_30))) {
      ppiVar6 = &local_30;
    }
    piStack_4c = *ppiVar6;
    aiStack_1c[0] = 0;
    aiStack_1c[1] = 0;
    aiStack_1c[2] = 0;
    piVar4 = *(int **)param_1[0x59];
    piVar10 = (int *)((int *)param_1[0x59])[1];
    piStack_3c = piVar10;
    if (piVar4 != piVar10) {
      do {
        cVar13 = '\0';
        pfVar7 = (float *)(**(code **)(*(int *)*piVar4 + 0x2c))((void *)(*piVar4));
        if (((fStack_20 - pfVar7[2]) * (fStack_20 - pfVar7[2]) +
             (fStack_24 - pfVar7[1]) * (fStack_24 - pfVar7[1]) +
             (fStack_28 - *pfVar7) * (fStack_28 - *pfVar7) < 700000.0) &&
           (uVar8 = FUN_00b308f0((float *)*piVar4,fStack_40,ghidra_p2f((void *)(piStack_44)),fStack_48,
                                 ghidra_p2f((void *)(piStack_4c))), (char)uVar8 != '\0')) {
          if (cStack_4 == '\0') {
            if (unaff_retaddr != '\0') {
              cVar13 = '\x01';
            }
          }
          else {
            FUN_00afc470(aiStack_1c,piVar4);
            piVar10 = (int *)*piVar4;
            unaff_EDI = 0x1000000;
            piVar9 = (int *)FUN_00b3d240();
            iVar1 = *piVar9;
            uVar8 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), &DAT_0167e89c);
            (**(code **)(iVar1 + 0x60))(0x903427bf,uVar8);
            piVar10 = piStack_3c;
            param_1 = piStack_38;
          }
        }
        if (((int *)*piVar4 != (int *)0x0) &&
           (pvVar5 = (void *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), &PTR_LAB_013f94d4),
           pvVar5 != (void *)0x0)) {
          if ((cVar13 != '\0') && (cVar2 = FUN_00bfc5d0((int)pvVar5), cVar2 == '\0')) {
            piVar9 = (int *)EA_Audio_GetSystemAT();
            if (piVar9 == (int *)0x0) {
              uVar8 = 0;
            }
            else {
              uVar8 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
            }
            FUN_00435ed0(0x6a153fbf,uVar8);
          }
          FUN_00bfc5e0(pvVar5,cVar13);
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar10);
      if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
        if (param_1[0x55] == 0) {
          (**(code **)(*param_1 + 100))((void *)(param_1));
        }
        (**(code **)(*param_1 + 0x80))((void *)(param_1), aiStack_1c,param_1[0x55] == 2);
        (**(code **)(*param_1 + 0x74))((void *)(param_1));
      }
    }
    uVar8 = (**(code **)(*param_1 + 0x70))((void *)(param_1));
    FUN_00ad92d0(aiStack_1c);
    return uVar8;
  }
  return 0;
}
#undef uStack_54
#undef iStack_50
#undef piStack_4c
#undef fStack_48
#undef piStack_44
#undef fStack_40
#undef piStack_3c
#undef piStack_38
#undef fStack_34
#undef local_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef aiStack_1c
#undef cStack_4

// FUN_00b31330 @ 0x00b31330 (SporeApp(V2).c:1149421)
int FUN_00b31330(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_007f1fe0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0050d4e0((void *)((int)this + 0x2c),(uint *)(param_1 + 0x2c));
  FUN_007f19e0((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  FUN_007f1ac0((void *)((int)this + 0x80),(int *)(param_1 + 0x80));
  return (int)this;
}

// FUN_00b316c0 @ 0x00b316c0 (SporeApp(V2).c:1149440)
undefined8 FUN_00b316c0(int param_1)
{
  return *(undefined8 *)(param_1 + 0x38);
}

// FUN_00b316d0 @ 0x00b316d0 (SporeApp(V2).c:1149448)
void FUN_00b316d0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  *(undefined4 *)((int)this + 0x28) = param_4;
  return;
}

// FUN_00b31730 @ 0x00b31730 (SporeApp(V2).c:1149475)
float10 FUN_00b31730(int param_1)
{
  return (float10)*(float *)(param_1 + 0x40);
}

// FUN_00b31780 @ 0x00b31780 (SporeApp(V2).c:1149483) [vcall_this]
int * FUN_00b31780(int *param_1, uint *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 1,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 2,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 3,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 4,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 5,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 6,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 7,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 8,1,0);
  return param_1;
}

// FUN_00b318d0 @ 0x00b318d0 (SporeApp(V2).c:1149520) [vcall_this]
int * FUN_00b318d0(int *param_1, uint *param_2)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar2 = param_2;
  param_1 = (int *)*param_2;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[1];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[2];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[3];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[4];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[5];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[6];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[7];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  param_1 = (int *)puVar2[8];
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_1,1,0);
  return piVar1;
}

// FUN_00b31a90 @ 0x00b31a90 (SporeApp(V2).c:1149572)
#undef _DAT_0167e91c
#define _DAT_0167e91c (*(undefined4 *)GIMG(0x167e91c))
void FUN_00b31a90(int param_1)
{
  longlong lVar1;
  uint local_10;
  int iStack_c;
  
  lVar1 = FUN_0093a3a0(&DAT_0167e908);
  lVar1 = (longlong)ROUND((float)lVar1 * _DAT_0167e91c * *(float *)(param_1 + 0x40));
  local_10 = (uint)lVar1;
  iStack_c = (int)((ulonglong)lVar1 >> 0x20);
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) + local_10;
  *(uint *)(param_1 + 0x3c) =
       *(int *)(param_1 + 0x34) + iStack_c + (uint)CARRY4(*(uint *)(param_1 + 0x30),local_10);
  return;
}
#undef _DAT_0167e91c

// FUN_00b31ae0 @ 0x00b31ae0
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_a30 = (LARGE_INTEGER)(longlong)ROUND(local_a24); */
void FUN_00b31ae0_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_00b31ae0_ghidra");
}
#if 0
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  LARGE_INTEGER local_a30;
  float local_a24;
  undefined1 local_a20 [2588];
  
  lVar4 = FUN_0093a3a0(&DAT_0167e908);
  local_a24 = (float)lVar4 * _DAT_0167e91c * *(float *)((int)this + 0x40);
  local_a30 = (LARGE_INTEGER)(longlong)ROUND(local_a24);
  puVar1 = (uint *)((int)this + 0x30);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + local_a30.s.LowPart;
  *(int *)((int)this + 0x34) =
       *(int *)((int)this + 0x34) + local_a30.s.HighPart + (uint)CARRY4(uVar2,local_a30.s.LowPart);
  if (DAT_0167e908 == 0 && _DAT_0167e90c == 0) {
    DAT_0167e908 = 0;
    _DAT_0167e90c = 0;
  }
  else if (DAT_0167e918 == 1) {
    uVar3 = rdtsc();
    _DAT_0167e90c = (int)((ulonglong)uVar3 >> 0x20);
    DAT_0167e908 = (DWORD)uVar3;
  }
  else {
    QueryPerformanceCounter(&local_a30);
    DAT_0167e908 = local_a30.s.LowPart;
    _DAT_0167e90c = local_a30.s.HighPart;
  }
  _DAT_0167e914 = 0;
  _DAT_0167e910 = 0;
  FUN_00692f90(local_a20,this,0x1569130,0x1a80d26);
  FUN_00692900(local_a20,param_1);
  return;
#endif

// FUN_00b31bc0 @ 0x00b31bc0 (SporeApp(V2).c:1149637) [ci_lift, vcall_this]
#undef _DAT_0167e90c
#define _DAT_0167e90c (*(undefined4 *)GIMG(0x167e90c))
void FUN_00b31bc0_ghidra(void)
{
  undefined8 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  LARGE_INTEGER LStack_14;
  
  LStack_14.s.HighPart = 0;
  LStack_14.s.LowPart = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Debug",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    LStack_14.s.HighPart = 0xb31be8;
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01460298;
  }
  LStack_14.s.HighPart = 0xb31bf7;
  piVar3 = (int *)FUN_0067de20();
  LStack_14.s.HighPart = 0;
  GHIDRA_PART(uint, LStack_14, 0) = puVar2;
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), "settime");
  FUN_0093a1a0(&DAT_0167e908,4);
  if (DAT_0167e908 == (undefined4 *)0x0 && _DAT_0167e90c == 0) {
    if (DAT_0167e918 == 1) {
      uVar1 = rdtsc();
      _DAT_0167e90c = (int)((ulonglong)uVar1 >> 0x20);
      DAT_0167e908 = (undefined4 *)(int)uVar1;
      return;
    }
    QueryPerformanceCounter(&LStack_14);
    _DAT_0167e90c = LStack_14.s.HighPart;
    DAT_0167e908 = (undefined4 *)LStack_14.s.LowPart;
  }
  return;
}
#undef _DAT_0167e90c

// FUN_00b31c60 @ 0x00b31c60 (SporeApp(V2).c:1149678) [ci_lift, frame]
int FUN_00b31c60_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  uint *puVar2;
  int iVar3;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  local_14[0] = 100;
  if ((*(byte *)((int)this + 0x48) & 1) != 0) {
    return 0;
  }
  puVar2 = &param_1;
  if (99 < param_1) {
    puVar2 = local_14;
  }
  fVar1 = (float)(int)*puVar2;
  if ((int)*puVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar1 = fVar1 * *(float *)((int)this + 0x40);
  iVar3 = (int)ROUND(fVar1);
  if ((float)iVar3 < fVar1) {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
#undef local_14

// FUN_00b31cc0 @ 0x00b31cc0 (SporeApp(V2).c:1149708) [frame, vcall_this]
void FUN_00b31cc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  float10 fVar7;
  float fVar8;
  ushort *puVar9;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [8], 0x5c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define uStack_40 GHIDRA_FVAR(undefined2, 0x40)
#define uStack_3e GHIDRA_FVAR(undefined2, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [11], 0x2c)
  
  pvVar6 = param_1;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  FUN_00bc30b0();
  if (0 < (int)param_1) {
    puVar9 = (ushort *)*puVar1;
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), local_5c);
    fStack_50 = pfVar2[1] * 0.00069444446 + *pfVar2 * 0.041666668;
    if (fStack_50 <= 0.0) {
      fStack_50 = 0.0;
    }
    if (1.0 <= fStack_50) {
      fStack_50 = 1.0;
    }
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if (iVar3 == 0) {
      uStack_3c = DAT_0167e8b0;
      uStack_38 = DAT_0167e8b4;
      uStack_40 = 0;
      fStack_34 = DAT_0167e8b8;
      uStack_3e = 0;
      fStack_30 = 1.0;
      FUN_0041cb40(afStack_2c,&DAT_0167e8e0);
      piVar4 = (int *)FUN_0067dd10();
      pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), &uStack_40);
      FUN_007c40f0(pvVar5,puVar9);
      fStack_54 = fStack_34;
      fStack_50 = fStack_30;
    }
    else {
      pfVar2 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
      fStack_54 = *pfVar2;
      fStack_50 = pfVar2[1];
      afStack_2c[0] = pfVar2[2];
    }
    fStack_4c = afStack_2c[0];
    iVar3 = FUN_01021260();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_00bc30b0();
    pfVar2 = &fStack_54;
    fVar8 = fStack_48 * *(float *)(iVar3 + 0x24);
    pvVar5 = (void *)FUN_00bc30b0();
    FUN_00bc2f00(pvVar5,fVar8,pfVar2);
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(pvVar6,"speed",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    fStack_60 = (float)fVar7;
    pfVar2 = &fStack_60;
    if (fVar7 <= (float10)1.5258789e-05) {
      pfVar2 = (float *)&DAT_01460294;
    }
    fVar8 = *pfVar2;
    pvVar6 = (void *)FUN_00bc30b0();
    FUN_00bc28c0(pvVar6,fVar8);
  }
  return;
}
#undef fStack_60
#undef local_5c
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef uStack_40
#undef uStack_3e
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c

// FUN_00b31ea0 @ 0x00b31ea0 (SporeApp(V2).c:1149797)
undefined4 * FUN_00b31ea0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b960(param_1);
  param_1[0x10] = 0x3f800000;
  *param_1 = &PTR_FUN_01460388;
  param_1[1] = &PTR_LAB_01460384;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  puVar1 = param_1 + 0x14;
  param_1[0x15] = puVar1;
  *puVar1 = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[9] = 0x40800000;
  param_1[10] = 0x41000000;
  return param_1;
}

// FUN_00b31fa0 @ 0x00b31fa0 (SporeApp(V2).c:1149835) [frame, vcall_this]
#undef _DAT_0167e90c
#define _DAT_0167e90c (*(undefined4 *)GIMG(0x167e90c))
void FUN_00b31fa0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined8 uVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  uVar1 = *(uint *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar3 = *(int **)(param_1 + 0x68);
  do {
    if (piVar3 == *(int **)(param_1 + 0x6c)) {
LAB_00b31fd4: ;
      bVar4 = *(byte *)(param_1 + 0x48) & 1;
      if (bVar4 != ((byte)uVar1 & 1)) {
        if (bVar4 == 0) {
          if (DAT_0167e908 == 0 && _DAT_0167e90c == 0) {
            if (DAT_0167e918 == 1) {
              uVar2 = rdtsc();
              _DAT_0167e90c = (int)((ulonglong)uVar2 >> 0x20);
              DAT_0167e908 = (DWORD)uVar2;
            }
            else {
              QueryPerformanceCounter(&local_8);
              DAT_0167e908 = local_8.s.LowPart;
              _DAT_0167e90c = local_8.s.HighPart;
            }
          }
        }
        else {
          FUN_0093a2e0(&DAT_0167e908);
        }
        piVar3 = (int *)GetServer();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x3867294,bVar4 != 0,0);
        }
      }
      uVar5 = *(uint *)(param_1 + 0x48) >> 2;
      if ((((byte)uVar5 & 1) != ((byte)(uVar1 >> 2) & 1)) &&
         (piVar3 = (int *)GetServer(), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x546bbb8,(uVar5 & 1) != 0,0);
      }
      uVar5 = *(uint *)(param_1 + 0x48) >> 1;
      if (((byte)uVar5 & 1) != ((byte)(uVar1 >> 1) & 1)) {
        if ((uVar5 & 1) != 0) {
          piVar3 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00b320b9. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          return;
        }
        piVar3 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00b320ca. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
        return;
      }
      return;
    }
    if (0 < *piVar3) {
      *(int *)(param_1 + 0x48) = piVar3[1];
      goto LAB_00b31fd4;
    }
    piVar3 = piVar3 + 2;
  } while( true );
}
#undef local_8
#undef _DAT_0167e90c

// FUN_00b320d0 @ 0x00b320d0 (SporeApp(V2).c:1149907) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00b320d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x4c),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x50) {
    return *(undefined4 *)(*(int *)(param_1 + 0x68) + *(int *)(*piVar1 + 0x14) * 8);
  }
  return 0;
}
#undef local_4

// FUN_00b32110 @ 0x00b32110 (SporeApp(V2).c:1149923)
void FUN_00b32110(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x6c);
  for (puVar2 = *(undefined4 **)(param_1 + 0x68); puVar2 != puVar1; puVar2 = puVar2 + 2) {
    *puVar2 = 0;
  }
  FUN_00b31fa0(param_1);
  return;
}

// FUN_00b32140 @ 0x00b32140 (SporeApp(V2).c:1149939)
undefined4 * FUN_00b32140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01460388;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01460384;
  iVar1 = *(int *)((int)this + 0x68);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x58));
  FUN_00b5b9a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b32190 @ 0x00b32190 (SporeApp(V2).c:1149960) [frame]
void FUN_00b32190(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x4c),local_8,&param_1);
  if (*piVar5 == (int)this + 0x50) {
    puVar1 = *(undefined4 **)((int)this + 0x6c);
    iVar2 = *(int *)((int)this + 0x6c);
    iVar3 = *(int *)((int)this + 0x68);
    if (puVar1 < *(undefined4 **)((int)this + 0x70)) {
      *(undefined4 **)((int)this + 0x6c) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 0;
      }
    }
    else {
      local_8[1] = 0;
      FUN_00b534c0((int *)((int)this + 0x68),puVar1,local_8);
    }
    iVar4 = *(int *)((int)this + 0x6c);
    *(undefined4 *)(iVar4 + -8) = 0;
    *(undefined4 *)(iVar4 + -4) = param_2;
    piVar5 = FUN_00643a40((void *)((int)this + 0x4c),&param_1);
    *piVar5 = iVar2 - iVar3 >> 3;
  }
  return;
}
#undef local_8

// FUN_00b32220 @ 0x00b32220 (SporeApp(V2).c:1149996) [ci_lift, regvars, stackref]
undefined4 FUN_00b32220_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = FUN_00643a40((void *)(param_1 + 0x4c),(uint *)&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = *piVar3;
  piVar3 = (int *)(iVar1 + iVar2 * 8);
  *piVar3 = *piVar3 + 1;
  FUN_00b31fa0(param_1);
  return *(undefined4 *)(iVar1 + iVar2 * 8);
}

// FUN_00b32250 @ 0x00b32250 (SporeApp(V2).c:1150014) [ci_lift, regvars, stackref]
undefined4 FUN_00b32250_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = FUN_00643a40((void *)(param_1 + 0x4c),(uint *)&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = *piVar3;
  piVar3 = (int *)(iVar1 + iVar2 * 8);
  *piVar3 = *piVar3 + -1;
  FUN_00b31fa0(param_1);
  return *(undefined4 *)(iVar1 + iVar2 * 8);
}

// FUN_00b32280 @ 0x00b32280 (SporeApp(V2).c:1150032) [ci_lift, regvars, stackref]
bool FUN_00b32280_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = FUN_00643a40((void *)(param_1 + 0x4c),(uint *)&stack0x00000004);
  puVar1 = (uint *)(*(int *)(param_1 + 0x68) + *piVar3 * 8);
  uVar2 = *puVar1;
  if ((uVar2 == 0) || (uVar2 == 1)) {
    *puVar1 = (uint)(uVar2 == 0);
    FUN_00b31fa0(param_1);
  }
  return *puVar1 != 0;
}

// FUN_00b322c0 @ 0x00b322c0
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_10 = (LARGE_INTEGER)(longlong)ROUND(local_14); */
void FUN_00b322c0_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("FUN_00b322c0_ghidra");
}
#if 0
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  longlong lVar6;
  uint uStack_18;
  float local_14;
  LARGE_INTEGER local_10;
  
  uVar2 = *(uint *)((int)this + 0x48);
  if ((uVar2 & 1) != 0) {
    local_14 = 4.4955915e-36;
    piVar5 = FUN_00643a40((void *)((int)this + 0x4c),(uint *)&local_14);
    puVar1 = (uint *)(*(int *)((int)this + 0x68) + *piVar5 * 8);
    uVar3 = *puVar1;
    if ((uVar3 == 0) || (uVar3 == 1)) {
      *puVar1 = (uint)(uVar3 == 0);
      FUN_00b31fa0((int)this);
    }
  }
  lVar6 = FUN_0093a3a0(&DAT_0167e908);
  local_14 = (float)lVar6 * _DAT_0167e91c * *(float *)((int)this + 0x40);
  local_10 = (LARGE_INTEGER)(longlong)ROUND(local_14);
  puVar1 = (uint *)((int)this + 0x30);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + local_10.s.LowPart;
  *(int *)((int)this + 0x34) =
       *(int *)((int)this + 0x34) + local_10.s.HighPart + (uint)CARRY4(uVar3,local_10.s.LowPart);
  if (DAT_0167e918 == 1) {
    uVar4 = rdtsc();
    _DAT_0167e90c = (LONG)((ulonglong)uVar4 >> 0x20);
    DAT_0167e908 = (DWORD)uVar4;
  }
  else {
    QueryPerformanceCounter(&local_10);
    _DAT_0167e90c = local_10.s.HighPart;
    DAT_0167e908 = local_10.s.LowPart;
  }
  _DAT_0167e910 = 0;
  _DAT_0167e914 = 0;
  *(undefined4 *)((int)this + 0x40) = param_1;
  piVar5 = (int *)FUN_0067dd00();
  (**(code **)(*piVar5 + 0x38))(param_1);
  if ((uVar2 & 1) != 0) {
    uStack_18 = 0x4bf38a8;
    piVar5 = FUN_00643a40((void *)((int)this + 0x4c),&uStack_18);
    puVar1 = (uint *)(*(int *)((int)this + 0x68) + *piVar5 * 8);
    uVar2 = *puVar1;
    if ((uVar2 == 0) || (uVar2 == 1)) {
      *puVar1 = (uint)(uVar2 == 0);
      FUN_00b31fa0((int)this);
    }
  }
  return;
#endif

// FUN_00b323f0 @ 0x00b323f0 (SporeApp(V2).c:1150115)
void FUN_00b323f0(void *param_1)
{
  FUN_00b32190(param_1,0x4bf38a8,7);
  FUN_00b32190(param_1,0x4bf38a7,3);
  FUN_00b32190(param_1,0x4bf38a4,3);
  FUN_00b32190(param_1,0x4bf38a9,3);
  return;
}

// FUN_00b32450 @ 0x00b32450 (SporeApp(V2).c:1150127) [ci_lift, unknown_ret]
undefined4 FUN_00b32450_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x44) = param_1;
  FUN_00b322c0(this,*(undefined4 *)((int)this + param_1 * 4 + 0x1c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b32470 @ 0x00b32470 (SporeApp(V2).c:1150137)
undefined4 * FUN_00b32470(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  *param_1 = &PTR_FUN_01460458;
  param_1[2] = 0;
  return param_1;
}

// FUN_00b32490 @ 0x00b32490 (SporeApp(V2).c:1150148) [ci_lift, vcall_unknown_this]
void FUN_00b32490_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01460458;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  FUN_005725a0(param_1);
  return;
}

// FUN_00b324b0 @ 0x00b324b0 (SporeApp(V2).c:1150161) [vcall_this]
undefined4 * FUN_00b324b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01460458;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cGameTokenTranslator_TranslateToken @ 0x00b324f0 (SporeApp(V2).c:1150177) [code_label, frame, vcall_this]
undefined1 SP_cGameTokenTranslator_TranslateToken(void *this, wchar_t *param_1, void *param_2)
{
  GHIDRA_FRAME(0x240);
  extern uint LAB_00b32599();
  extern uint LAB_00b32651();
  extern uint LAB_00b327e1();
  extern uint LAB_00b32837();
  wchar_t wVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  wchar_t *pwVar7;
  int *piVar8;
  ulong uVar9;
  short *psVar10;
  int iVar11;
  undefined4 *puVar12;
  code *pcVar13;
  bool bVar14;
#define local_239 GHIDRA_FVAR(undefined1, 0x239)
#define asStack_238 GHIDRA_FARR(short, [2], 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define iStack_22c GHIDRA_FVAR(int, 0x22c)
#define local_228 GHIDRA_FVAR(void *, 0x228)
#define local_224 GHIDRA_FVAR(ulong, 0x224)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define local_21c GHIDRA_FVAR(short *, 0x21c)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_210 GHIDRA_FVAR(undefined *, 0x210)
#define local_20c GHIDRA_FVAR(undefined *, 0x20c)
#define local_208 GHIDRA_FVAR(undefined2 *, 0x208)
#define awStack_200 GHIDRA_FARR(wchar_t, [256], 0x200)
  
  pcVar13 = ((code *)wcsncmp);
  local_239 = 0;
  local_228 = this;
  iVar4 = wcsncmp(param_1,(wchar_t *)&_Str2_014604bc,2);
  if (iVar4 != 0) {
    iVar4 = wcsncmp(param_1,L"prop_file:1",10);
    if (iVar4 == 0) {
      pwVar7 = wcschr(param_1 + 10,L'!');
      this = local_228;
      pcVar13 = ((code *)wcsncmp);
      if (pwVar7 != (wchar_t *)0x0) {
        local_224 = wcstoul(param_1 + 10,(wchar_t **)0x0,0x10);
        local_234 = (float)wcstoul(pwVar7 + 1,(wchar_t **)0x0,0x10);
        piVar8 = (int *)PropertyManager();
        piVar5 = *(int **)((int)local_228 + 8);
        puVar12 = (undefined4 *)((int)local_228 + 8);
        if (piVar5 != (int *)0x0) {
          *puVar12 = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        local_239 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), local_234,local_224,puVar12);
        this = local_228;
        pcVar13 = ((code *)wcsncmp);
      }
    }
    if (*(int *)((int)this + 8) == 0) goto LAB_00b327e1;
    iVar4 = (*pcVar13)(param_1,L"tuning_float:",0xd);
    if (iVar4 == 0) {
      uVar9 = wcstoul(param_1 + 0xd,(wchar_t **)0x0,0x10);
      uVar6 = FUN_0040cf10(*(int **)((int)this + 8),uVar9,&local_234);
      if ((char)uVar6 == '\0') goto LAB_00b327e1;
      FUN_00881ea0((double)local_234,awStack_200,0x100,0);
    }
    else {
      iVar4 = (*pcVar13)(param_1,L"tuning_int:",0xb);
      if (iVar4 != 0) goto LAB_00b327e1;
      uVar9 = wcstoul(param_1 + 0xb,(wchar_t **)0x0,0x10);
      uVar6 = FUN_00410370(*(int **)((int)this + 8),uVar9,&local_234);
      if ((char)uVar6 == '\0') goto LAB_00b327e1;
      FUN_00881ae0((int)local_234,(int)local_234 >> 0x1f,awStack_200,0x100);
    }
    FUN_005c3d90(param_2,awStack_200);
    local_239 = 1;
LAB_00b327e1: ;
    local_234 = 1.0469384e-38;
    asStack_238[1] = 0;
    uStack_230 = (uint)GHIDRA_PART(ushort, uStack_230, 2) << 0x10;
    asStack_238[0] = 10;
    pwVar7 = (wchar_t *)&local_234;
    do {
      wVar1 = *param_1;
      bVar14 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_00b32837: ;
        iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
        goto LAB_00b3283c;
      }
      if (wVar1 == L'\0') break;
      wVar1 = param_1[1];
      bVar14 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_00b32837;
      param_1 = param_1 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_00b3283c: ;
    if (iVar4 != 0) {
      return local_239;
    }
    psVar10 = asStack_238;
    do {
      psVar10 = psVar10 + 1;
    } while (*psVar10 != 0);
    FUN_00423650(param_2,asStack_238,asStack_238 + ((int)psVar10 - (int)asStack_238 >> 1));
    return 1;
  }
  local_220 = 0;
  local_21c = (short *)0x0;
  local_218 = 0;
  FUN_00579a90(&local_220,param_1);
  iVar2 = local_220;
  iVar4 = 1;
  iVar11 = 0;
  while (iVar11 < 3) {
    if (iVar4 + 1U < (uint)((int)local_21c - local_220 >> 1)) {
      for (psVar10 = (short *)(local_220 + (iVar4 + 1U) * 2); psVar10 != local_21c;
          psVar10 = psVar10 + 1) {
        if (*psVar10 == 0x5e) {
          if (psVar10 != local_21c) {
            iVar4 = (int)psVar10 - local_220 >> 1;
            if (iVar4 == -1) goto LAB_00b32599;
            (&local_234)[iVar11] = iVar4;
            *(undefined2 *)(local_220 + iVar4 * 2) = 0;
            iVar11 = iVar11 + 1;
            goto LAB_00b32591;
          }
          break;
        }
      }
    }
    iVar4 = -1;
LAB_00b32591: ;
    if (iVar4 == -1) break;
  }
LAB_00b32599: ;
  if (iVar11 != 3) {
    if ((2 < (int)(local_218 - local_220 & 0xfffffffeU)) && (local_220 != 0)) {
      FUN_00f47380(local_220);
    }
    return 0;
  }
  local_210 = &_Src_01667bac;
  local_20c = &_Src_01667bac;
  iVar4 = local_220 + 2 + (int)local_234 * 2;
  local_208 = &DAT_01667bae;
  cVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this), iVar4,&local_210);
  if (cVar3 == '\0') {
    piVar5 = (int *)FUN_0067de50();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    cVar3 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), iVar4,&local_210);
    if (cVar3 == '\0') goto LAB_00b32651;
  }
  uVar6 = IsTracing(&local_210,(int *)L"1");
  if ((char)uVar6 == '\0') {
    psVar10 = (short *)(iVar2 + 2 + iStack_22c * 2);
  }
  else {
    psVar10 = (short *)(iVar2 + 2 + uStack_230 * 2);
  }
  FUN_005c3d90(param_2,psVar10);
  local_239 = 1;
LAB_00b32651: ;
  if ((2 < (int)((int)local_208 - (int)local_210 & 0xfffffffeU)) && (local_210 != (undefined *)0x0))
  {
    FUN_00f47380((int)local_210);
  }
  if ((2 < (int)(local_218 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return local_239;
}
#undef local_239
#undef asStack_238
#undef local_234
#undef uStack_230
#undef iStack_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef local_20c
#undef local_208
#undef awStack_200

// FUN_00b32890 @ 0x00b32890 (SporeApp(V2).c:1150353) [ci_lift, regvars]
undefined * FUN_00b32890_ghidra(void)
{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0x1654c00: ;
    return &DAT_01654c01;
  case 0x1654c01: ;
    return &DAT_01654c02;
  case 0x1654c02: ;
    return &DAT_01654c04;
  default: ;
    return (undefined *)0xffffffff;
  case 0x1654c04: ;
    return &DAT_01654c05;
  }
}

// FUN_00b328e0 @ 0x00b328e0 (SporeApp(V2).c:1150374)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b328e0(int param_1)
{
  bool bVar1;
  void *pvVar2;
  char cVar3;
  byte local_4;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x66439bf9);
  if (bVar1) {
    switch(param_1) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
      local_4 = 1;
      break;
    default: ;
      local_4 = 0;
    }
    FUN_006a17e0(DAT_015fd918,0xc3f9e250,local_4);
  }
  pvVar2 = (void *)FUN_00b3d490();
  FUN_00ae7df0(pvVar2,param_1);
  cVar3 = '\0';
  pvVar2 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar2,cVar3);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b32970 @ 0x00b32970 (SporeApp(V2).c:1150405) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b32970_ghidra(undefined *param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  void *this;
  undefined4 uVar3;
  char cVar4;
  
  piVar1 = (int *)FUN_0067dd60();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  iVar2 = FUN_00b3d3e0();
  if (iVar2 != 0) {
    cVar4 = '\x01';
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8da0(this,cVar4);
    if (param_1 != &DAT_00dbdba1) {
      iVar2 = FUN_00b3d3e0();
      SP_cSPUIEventLog_RemoveAllEvents(iVar2);
    }
  }
  switch(param_2) {
  case 0x1654c01: ;
    uVar3 = 0x26b05664;
    break;
  case 0x1654c02: ;
    uVar3 = 0x24947c07;
    break;
  case 0x1654c03: ;
    goto switchD_00b329ba_default;
  case 0x1654c04: ;
    uVar3 = 0x2ab05c28;
    break;
  case 0x1654c05: ;
    uVar3 = 0x2887b6de;
    break;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x6579712,uVar3,0);
switchD_00b329ba_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b32a10 @ 0x00b32a10 (SporeApp(V2).c:1150452)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00b32a10(undefined *param_1, undefined *param_2)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x66439bf9);
  if (bVar1) {
    FUN_006a17e0(DAT_015fd918,0xc3f9e250,0);
  }
  iVar2 = FUN_00b3d360();
  FUN_00b7dec0(iVar2);
  iVar2 = FUN_00b3d370();
  FUN_00ac7080(iVar2);
  piVar3 = (int *)FUN_00bc8000();
  thunk_FUN_00bc8200(piVar3);
  iVar2 = FUN_00b3d490();
  FUN_00ae7de0(iVar2);
  if ((((param_1 != &DAT_00dbdba1) && (param_2 != &DAT_00dbdba1)) && (param_1 != &DAT_01654c10)) &&
     (param_2 != &DAT_01654c10)) {
    iVar2 = FUN_00b3d4a0();
    FUN_00aeb700(iVar2);
    return;
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b32aa0 @ 0x00b32aa0 (SporeApp(V2).c:1150482) [vcall_this]
void FUN_00b32aa0(void)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  iVar1 = FUN_00b3d290();
  FUN_00ac4f50(iVar1);
  FUN_00b3d290();
  FUN_00ac1500();
  piVar2 = (int *)FUN_00b3d260();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  iVar1 = FUN_00b3d4a0();
  FUN_00aeb700(iVar1);
  pvVar3 = (void *)FUN_00b3d3b0();
  FUN_00b2f710(pvVar3);
  pvVar3 = (void *)FUN_00b3d3c0();
  thunk_FUN_00b781d0(pvVar3);
  iVar1 = FUN_00b3d400();
  FUN_00e18340(iVar1);
  iVar1 = FUN_00b3d3e0();
  if (iVar1 != 0) {
    iVar1 = FUN_00b3d3e0();
    SP_cSPUIEventLog_RemoveAllEvents(iVar1);
    return;
  }
  return;
}

// FUN_00b32b20 @ 0x00b32b20 (SporeApp(V2).c:1150516) [ci_lift, vcall_this]
void FUN_00b32b20_ghidra(void)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int ******ppppppiVar4;
  char cVar5;
  undefined1 uVar6;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -4;
  }
  *(undefined1 *)(iVar2 + 0x28d) = 0;
  FUN_00ba51f0();
  FUN_00e3c760();
  iVar2 = FUN_00b3d430();
  FUN_00bbfe80(iVar2);
  pvVar3 = (void *)FUN_00b3d480();
  FUN_00acd210(pvVar3);
  pvVar3 = (void *)FUN_00b3d480();
  FUN_00ad0bd0(pvVar3);
  piVar1 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar1 + 100))((void *)(piVar1));
  iVar2 = FUN_00b3d420();
  FUN_00b8ff60(iVar2);
  piVar1 = (int *)FUN_00b3d240();
  FUN_00b33dd0(piVar1);
  iVar2 = FUN_00b3d3e0();
  SP_cSPUIEventLog_RemoveAllEvents(iVar2);
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b26600(pvVar3);
  piVar1 = (int *)FUN_00b3d310();
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  iVar2 = FUN_00b3d4c0();
  FUN_00ba3310(iVar2);
  cVar5 = '\x01';
  pvVar3 = (void *)FUN_00b3d440();
  FUN_00b0c190(pvVar3,cVar5);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b8d2f0(pvVar3);
  FUN_01022460();
  FUN_01021960(-1);
  FUN_010219b0((int *)0x0,(int *)0x0);
  iVar2 = FUN_00b3d2a0();
  FUN_00ba70b0(iVar2);
  piVar1 = (int *)FUN_00bc8000();
  FUN_00bc8040(piVar1);
  iVar2 = FUN_00af13b0();
  FUN_00af0f30(iVar2);
  iVar2 = FUN_00b3d2a0();
  FUN_00bad810(iVar2);
  ppppppiVar4 = (int ******)FUN_00b3d2a0();
  FUN_00bb8b20(ppppppiVar4);
  pvVar3 = (void *)FUN_00b3d2a0();
  FUN_00bb7620(pvVar3);
  FUN_00bcb700();
  uVar6 = 0;
  pvVar3 = (void *)FUN_00b3d340();
  SP_cGamePersistenceManager_AsInterface(pvVar3,uVar6);
  return;
}

// FUN_00b32c60 @ 0x00b32c60 (SporeApp(V2).c:1150586) [vcall_this]
void FUN_00b32c60(undefined *param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  if (param_1 == &DAT_01654c10) {
    FUN_00e4bc70();
  }
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  iVar1 = FUN_00b3d290();
  FUN_00ac4f50(iVar1);
  FUN_00b3d290();
  FUN_00ac1500();
  piVar2 = (int *)FUN_00b3d260();
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  iVar1 = FUN_00b3d4a0();
  FUN_00aeb700(iVar1);
  pvVar3 = (void *)FUN_00b3d3b0();
  FUN_00b2f710(pvVar3);
  pvVar3 = (void *)FUN_00b3d3c0();
  thunk_FUN_00b781d0(pvVar3);
  iVar1 = FUN_00b3d400();
  FUN_00e18340(iVar1);
  return;
}

// FUN_00b32ce0 @ 0x00b32ce0 (SporeApp(V2).c:1150617) [vcall_this]
void FUN_00b32ce0(void)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  
  FUN_00ba51f0();
  FUN_00e3c760();
  iVar1 = FUN_00b3d430();
  FUN_00bbfe80(iVar1);
  pvVar2 = (void *)FUN_00b3d480();
  FUN_00acd210(pvVar2);
  pvVar2 = (void *)FUN_00b3d480();
  FUN_00ad0bd0(pvVar2);
  piVar3 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar3 + 100))((void *)(piVar3));
  iVar1 = FUN_00b3d420();
  FUN_00b8ff60(iVar1);
  piVar3 = (int *)FUN_00b3d240();
  FUN_00b33dd0(piVar3);
  iVar1 = FUN_00b3d3e0();
  SP_cSPUIEventLog_RemoveAllEvents(iVar1);
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b26600(pvVar2);
  piVar3 = (int *)FUN_00b3d310();
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  iVar1 = FUN_00b3d4c0();
  FUN_00ba3310(iVar1);
  cVar4 = '\x01';
  pvVar2 = (void *)FUN_00b3d440();
  FUN_00b0c190(pvVar2,cVar4);
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b8d2f0(pvVar2);
  FUN_01022460();
  FUN_01021960(-1);
  FUN_010219b0((int *)0x0,(int *)0x0);
  iVar1 = FUN_00b3d2a0();
  FUN_00ba70b0(iVar1);
  piVar3 = (int *)FUN_00bc8000();
  FUN_00bc8040(piVar3);
  iVar1 = FUN_00af13b0();
  FUN_00af0f30(iVar1);
  FUN_00bcb700();
  return;
}

// FUN_00b32dd0 @ 0x00b32dd0 (SporeApp(V2).c:1150667) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 * *)GIMG(0x15e4ef0))
void FUN_00b32dd0_ghidra(undefined *param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  FUN_00bcb6c0();
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d2a0();
  FUN_00ba8160(pvVar1,puVar4);
  FUN_01022580();
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb680(pvVar1,puVar4);
  if (param_1 != &DAT_01654c10) {
    puVar4 = param_1;
    pvVar1 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar1,(int)puVar4);
  }
  iVar2 = FUN_00b3d400();
  FUN_00e15a10(iVar2);
  if (param_1 != &DAT_01654c00) {
    puVar4 = param_1;
    pvVar1 = (void *)FUN_00b3d240();
    FUN_00b33d40(pvVar1,puVar4);
  }
  piVar3 = (int *)FUN_00b3d310();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), param_1);
  pvVar1 = (void *)FUN_00b3d420();
  FUN_00b90480(pvVar1);
  (**(code **)(*DAT_015e4ef0 + 0x50))((void *)(DAT_015e4ef0));
  piVar3 = (int *)FUN_00bc8000();
  FUN_00bc8200(piVar3);
  iVar2 = FUN_00af13b0();
  FUN_00af1020(iVar2);
  return;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00b32e80 @ 0x00b32e80 (SporeApp(V2).c:1150709) [vcall_this]
void FUN_00b32e80(undefined *param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined1 uVar4;
  undefined *puVar5;
  
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  piVar2 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
  FUN_00b3d290();
  FUN_00ac1500();
  if (param_1 != &DAT_01654c00) {
    puVar5 = param_1;
    pvVar3 = (void *)FUN_00b3d240();
    FUN_00b33d40(pvVar3,puVar5);
  }
  puVar5 = param_1;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7f390(pvVar3,(int)puVar5);
  puVar5 = param_1;
  pvVar3 = (void *)FUN_00b3d430();
  FUN_00bc20e0(pvVar3,puVar5);
  puVar5 = param_1;
  pvVar3 = (void *)FUN_00b3d3b0();
  FUN_00b2f680(pvVar3,puVar5);
  puVar5 = param_1;
  pvVar3 = (void *)FUN_00b3d440();
  FUN_00b0c520(pvVar3,puVar5);
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d340();
  SP_cGamePersistenceManager_AsInterface(pvVar3,uVar4);
  switch((int)(param_1)) {
  default: ;
    return;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
    pvVar3 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar3);
    return;
  case 0x1654c05: ;
    iVar1 = FUN_00fd9c60();
    *(undefined1 *)(iVar1 + 0x88) = 0;
    pvVar3 = (void *)FUN_00fd9c60();
    FUN_00fe0570(pvVar3);
    pvVar3 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar3);
    return;
  }
}

// FUN_00b32f60 @ 0x00b32f60 (SporeApp(V2).c:1150766) [vcall_this]
void FUN_00b32f60(undefined4 param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  FUN_01022580();
  switch(param_1) {
  case 0x1654c00: ;
    puVar4 = &DAT_01654c01;
    break;
  case 0x1654c01: ;
    puVar4 = &DAT_01654c02;
    break;
  case 0x1654c02: ;
    puVar4 = &DAT_01654c04;
    break;
  default: ;
    puVar4 = (undefined *)0xffffffff;
    break;
  case 0x1654c04: ;
    puVar4 = &DAT_01654c05;
  }
  puVar5 = puVar4;
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb680(pvVar1,puVar5);
  puVar5 = puVar4;
  pvVar1 = (void *)FUN_00b3d480();
  FUN_00ad2560(pvVar1,(int)puVar5);
  puVar5 = puVar4;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33d40(pvVar1,puVar5);
  pvVar1 = (void *)FUN_00b3d420();
  FUN_00b90480(pvVar1);
  piVar2 = (int *)FUN_00b3d310();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), puVar4);
  pvVar1 = (void *)FUN_00b3d2a0();
  FUN_00ba8160(pvVar1,puVar4);
  iVar3 = FUN_00b3d400();
  FUN_00e180d0(iVar3);
  iVar3 = FUN_00b3d2b0();
  piVar2 = (int *)FUN_00ac79d0(iVar3);
  FUN_00b3d2b0();
  FUN_00ac7a40(piVar2);
  return;
}

// FUN_00b33030 @ 0x00b33030 (SporeApp(V2).c:1150818) [vcall_this]
void FUN_00b33030(undefined *param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d350();
  FUN_00b7f390(pvVar1,(int)puVar4);
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d430();
  FUN_00bc20e0(pvVar1,puVar4);
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d3b0();
  FUN_00b2f680(pvVar1,puVar4);
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d440();
  FUN_00b0c520(pvVar1,puVar4);
  if (0x1654c01 < (int)param_1) {
    piVar2 = (int *)FUN_00b3d2b0();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
  }
  switch((int)(param_1)) {
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
    pvVar1 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar1);
    return;
  default: ;
    return;
  case 0x1654c05: ;
    pvVar1 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar1);
    iVar3 = FUN_00fd9c60();
    *(undefined1 *)(iVar3 + 0x88) = 1;
    pvVar1 = (void *)FUN_00fd9c60();
    FUN_00fe0160(pvVar1);
    return;
  }
}

// FUN_00b330e0 @ 0x00b330e0 (SporeApp(V2).c:1150864) [ci_lift, vcall_this]
void FUN_00b330e0_ghidra(undefined *param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  FUN_00bcb6c0();
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aeb680(pvVar1,puVar4);
  puVar4 = param_1;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33d40(pvVar1,puVar4);
  pvVar1 = (void *)FUN_00b3d420();
  FUN_00b90480(pvVar1);
  piVar2 = (int *)FUN_00b3d310();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
  iVar3 = FUN_00b3d400();
  FUN_00e15a10(iVar3);
  return;
}

// FUN_00b33130 @ 0x00b33130 (SporeApp(V2).c:1150890) [vcall_this]
void FUN_00b33130(undefined *param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined *puVar6;
  
  iVar1 = FUN_00b3d3e0();
  SP_cSPUIEventLog_RemoveAllEvents(iVar1);
  if (param_1 != &DAT_01654c05) {
    FUN_01022580();
  }
  FUN_00b3d290();
  FUN_00ac1500();
  puVar6 = param_1;
  pvVar2 = (void *)FUN_00b3d440();
  FUN_00b0c520(pvVar2,puVar6);
  puVar6 = param_1;
  pvVar2 = (void *)FUN_00b3d430();
  FUN_00bc20e0(pvVar2,puVar6);
  puVar6 = param_1;
  pvVar2 = (void *)FUN_00b3d3b0();
  FUN_00b2f680(pvVar2,puVar6);
  puVar6 = param_1;
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b7f390(pvVar2,(int)puVar6);
  switch((int)(param_1)) {
  case 0x1654c01: ;
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar2,(int)param_1);
    iVar1 = FUN_00b3d310();
    FUN_00b3d7a0(iVar1);
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar2);
    iVar1 = FUN_00d37cb0();
    iVar3 = FUN_00d38840();
    if ((iVar1 == 0) && (iVar3 != 0)) {
      FUN_00d392f0(iVar3);
    }
    break;
  case 0x1654c02: ;
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar2,(int)param_1);
    iVar1 = FUN_00b3d310();
    FUN_00b3d7a0(iVar1);
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar2);
    iVar1 = FUN_00cd3440();
    iVar3 = FUN_00cd40b0();
    if ((iVar1 == 0) && (iVar3 != 0)) {
      FUN_00cd56e0(iVar3);
    }
    break;
  case 0x1654c04: ;
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00acd210(pvVar2);
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar2,(int)param_1);
    iVar1 = FUN_00b3d310();
    FUN_00b3d7a0(iVar1);
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar2);
    iVar1 = FUN_00d004b0();
    iVar3 = FUN_00cf74c0();
    if ((iVar1 == 0) && (iVar3 != 0)) {
      FUN_00cf8fd0(iVar3);
    }
    break;
  case 0x1654c05: ;
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00acd210(pvVar2);
    pvVar2 = (void *)FUN_00b3d480();
    FUN_00ad2560(pvVar2,(int)param_1);
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      iVar1 = FUN_00fd9c60();
      FUN_00fdc710(iVar1);
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_00fd9c60();
      FUN_00fe19a0(iVar1);
    }
    else if (iVar1 == 2) {
      iVar1 = FUN_00fd9c60();
      FUN_00fdbee0(iVar1);
    }
    break;
  case 0x1654c10: ;
    iVar1 = FUN_00b3d310();
    FUN_00b3d7a0(iVar1);
    pvVar2 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar2);
  }
  piVar4 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
  uVar5 = 0;
  pvVar2 = (void *)FUN_00b3d340();
  SP_cGamePersistenceManager_AsInterface(pvVar2,uVar5);
  return;
}

// FUN_00b33350 @ 0x00b33350 (SporeApp(V2).c:1150996) [ci_lift, vcall_this]
void FUN_00b33350_ghidra(undefined *param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  
  FUN_00ba51f0();
  FUN_00e3c760();
  iVar1 = FUN_00b3d290();
  FUN_00ac4f50(iVar1);
  piVar2 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  iVar1 = FUN_00b3d4a0();
  FUN_00aeb700(iVar1);
  piVar2 = (int *)FUN_00b3d240();
  FUN_00b33d00(piVar2);
  iVar1 = FUN_00b3d3e0();
  SP_cSPUIEventLog_RemoveAllEvents(iVar1);
  iVar1 = FUN_00b3d310();
  FUN_00b4b7b0(iVar1);
  FUN_00b3d410();
  sys_gui();
  iVar1 = FUN_00b3d400();
  FUN_00e18340(iVar1);
  switch((int)(param_1)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    iVar1 = FUN_00b3d420();
    FUN_00b8ff60(iVar1);
    pvVar3 = (void *)FUN_00b3d3b0();
    FUN_00b2f710(pvVar3);
    pvVar3 = (void *)FUN_00b3d3c0();
    thunk_FUN_00b781d0(pvVar3);
    iVar1 = FUN_00b3d430();
    FUN_00bbfe80(iVar1);
    pvVar3 = (void *)FUN_00b3d350();
    FUN_00b8d2f0(pvVar3);
  }
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b26320(pvVar3);
  switch((int)(param_1)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    cVar4 = '\x01';
    pvVar3 = (void *)FUN_00b3d440();
    FUN_00b0c190(pvVar3,cVar4);
  }
  FUN_01022460();
  if ((0x1654c00 < (int)param_1) && (((int)param_1 < 0x1654c03 || (param_1 == &DAT_01654c04)))) {
    FUN_01021960(-1);
    FUN_010219b0((int *)0x0,(int *)0x0);
  }
  piVar2 = (int *)FUN_00b3d2a0();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)FUN_00bc8000();
  FUN_00bc8200(piVar2);
  iVar1 = FUN_00af13b0();
  FUN_00af1020(iVar1);
  return;
}

// FUN_00b334e0 @ 0x00b334e0 (SporeApp(V2).c:1151069) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 * *)GIMG(0x15e4ef0))
void FUN_00b334e0_ghidra(void)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  FUN_00bcb6c0();
  puVar4 = &DAT_01654c10;
  pvVar1 = (void *)FUN_00b3d240();
  FUN_00b33d40(pvVar1,puVar4);
  piVar2 = (int *)FUN_00b3d310();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &DAT_01654c10);
  pvVar1 = (void *)FUN_00b3d420();
  FUN_00b90480(pvVar1);
  (**(code **)(*DAT_015e4ef0 + 0x50))((void *)(DAT_015e4ef0));
  piVar2 = (int *)FUN_00bc8000();
  FUN_00bc8200(piVar2);
  iVar3 = FUN_00af13b0();
  FUN_00af1020(iVar3);
  return;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00b33540 @ 0x00b33540 (SporeApp(V2).c:1151095) [vcall_this]
void FUN_00b33540(void)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined1 uVar4;
  undefined *puVar5;
  
  iVar1 = FUN_00b3d360();
  FUN_00b7dec0(iVar1);
  piVar2 = (int *)FUN_00b3d2b0();
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2));
  FUN_00b3d290();
  FUN_00ac1500();
  puVar5 = &DAT_01654c10;
  pvVar3 = (void *)FUN_00b3d240();
  FUN_00b33d40(pvVar3,puVar5);
  puVar5 = &DAT_01654c10;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7f390(pvVar3,(int)puVar5);
  puVar5 = &DAT_01654c10;
  pvVar3 = (void *)FUN_00b3d430();
  FUN_00bc20e0(pvVar3,puVar5);
  puVar5 = &DAT_01654c10;
  pvVar3 = (void *)FUN_00b3d3b0();
  FUN_00b2f680(pvVar3,puVar5);
  puVar5 = &DAT_01654c10;
  pvVar3 = (void *)FUN_00b3d440();
  FUN_00b0c520(pvVar3,puVar5);
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d340();
  SP_cGamePersistenceManager_AsInterface(pvVar3,uVar4);
  return;
}

// FUN_00b335d0 @ 0x00b335d0 (SporeApp(V2).c:1151135) [code_label, regvars]
void FUN_00b335d0(undefined *param_1, undefined *param_2)
{
  extern uint LAB_00b33627();
  extern uint LAB_00b33634();
  extern uint LAB_00b33641();
  extern uint LAB_00b33669();
  extern uint LAB_00b3370c();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined *puVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *puVar12;
  char extraout_CL;
  char cVar13;
  char extraout_DL;
  char cVar14;
  
  switch((int)(param_1)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    cVar14 = '\x01';
    break;
  default: ;
    cVar14 = '\0';
  }
  switch((int)(param_2)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    cVar13 = '\x01';
    if (param_1 != &DAT_00dbdba1) goto LAB_00b33627;
    bVar7 = true;
LAB_00b33634: ;
    bVar8 = true;
    if (param_2 != (undefined *)0x2ccd1d2) goto LAB_00b33641;
    break;
  default: ;
    cVar13 = '\0';
LAB_00b33627: ;
    bVar7 = false;
    if (param_1 == &DAT_00dbdba1) goto LAB_00b33634;
LAB_00b33641: ;
    bVar8 = false;
  }
  if ((cVar14 == '\0') || (cVar13 == '\0')) {
LAB_00b33669: ;
    bVar3 = false;
  }
  else {
    puVar9 = FUN_00b32890();
    bVar3 = true;
    cVar13 = extraout_CL;
    cVar14 = extraout_DL;
    if (param_2 != puVar9) goto LAB_00b33669;
  }
  if ((((param_1 == (undefined *)0x2ccd1d2) || (param_1 == (undefined *)0xffffffff)) &&
      (cVar13 != '\0')) || ((param_1 == &DAT_01654c11 && (param_2 == &DAT_01654c00)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((cVar14 == '\0') || (bVar5 = true, param_2 != (undefined *)0x2ccd1d2)) {
    bVar5 = false;
  }
  if ((cVar14 == '\0') || (bVar6 = true, param_2 != (undefined *)0xffffffff)) {
    bVar6 = false;
  }
  if ((param_1 == &DAT_01654c05) && (param_2 == &DAT_01654c10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if ((param_1 == &DAT_01654c10) && (bVar2 = true, param_2 == &DAT_01654c05)) goto LAB_00b3370c;
  }
  bVar2 = false;
LAB_00b3370c: ;
  FUN_00b32970(param_1,param_2);
  iVar10 = FUN_00b3d3e0();
  if (iVar10 != 0) {
    iVar10 = FUN_00b3d3e0();
    SP_cSPUIEventLog_RemoveAllEvents(iVar10);
  }
  iVar10 = FUN_00b3d4f0();
  FUN_00e30680(iVar10);
  iVar10 = FUN_00b3d300();
  FUN_00b225b0(iVar10);
  iVar10 = FUN_00b3d300();
  FUN_00b225b0(iVar10);
  if ((param_1 != &DAT_00dbdba1) && (param_2 != &DAT_00dbdba1)) {
    iVar10 = FUN_00b3d4b0();
    FUN_00d00440(iVar10);
  }
  if (param_2 == &DAT_01654c08) {
    pvVar11 = (void *)FUN_00b3d340();
    FUN_00b28990(pvVar11);
  }
  if (param_1 == (undefined *)0xffffffff) {
    puVar12 = (undefined4 *)FUN_00b3d470();
    FUN_01035900(puVar12);
    FUN_00bca6f0();
  }
  if (bVar7) {
    pvVar11 = (void *)FUN_00b3d400();
    FUN_00e15b70(pvVar11);
  }
  if (bVar8) {
    iVar10 = FUN_00b3d320();
    RefHolder_Reset(iVar10);
  }
  if (bVar1) {
    FUN_00b33540();
  }
  if (bVar2) {
    iVar10 = FUN_00b3d310();
    FUN_00b5a390(iVar10);
    pvVar11 = (void *)FUN_00fd9c60();
    FUN_00fdf8e0(pvVar11);
  }
  if (param_1 == &DAT_01654c08) {
    FUN_00b33130(param_2);
  }
  if (bVar3) {
    FUN_00b33030(param_2);
  }
  if (bVar4) {
    FUN_00b32e80(param_2);
  }
  if (bVar5) {
    FUN_00b32b20();
  }
  if (bVar6) {
    FUN_00b32ce0();
  }
  if (param_2 == &DAT_01654c08) {
    puVar9 = param_2;
    pvVar11 = (void *)FUN_00b3d430();
    FUN_00bc20e0(pvVar11,puVar9);
    pvVar11 = (void *)FUN_00b3d3b0();
    FUN_00b2f680(pvVar11,param_2);
  }
  FUN_006b2350();
  iVar10 = FUN_00b3d320();
  if (*(char *)(iVar10 + 0x29) != '\0') {
    FUN_006ad800(1);
  }
  iVar10 = FUN_00b3d320();
  *(undefined1 *)(iVar10 + 0x29) = 0;
  iVar10 = FUN_00b3d330();
  FUN_00801400(iVar10);
  FUN_00b3d330();
  pfnAPC_010829f0();
  return;
}

// FUN_00b338f0 @ 0x00b338f0 (SporeApp(V2).c:1151302) [ci_lift, vcall_unknown_this]
void FUN_00b338f0_ghidra(void)
{
  int iVar1;
  void *pvVar2;
  int ******ppppppiVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  pvVar2 = (void *)FUN_00b3d340();
  FUN_00b28c20(pvVar2);
  ppppppiVar3 = (int ******)FUN_00b3d2a0();
  FUN_00bb8b20(ppppppiVar3);
  iVar4 = FUN_00b3d2a0();
  iVar7 = *(int *)(iVar4 + 0xf4) - *(int *)(iVar4 + 0xf0) >> 2;
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      iVar6 = *(int *)(*(int *)(iVar4 + 0xf0) + iVar8 * 4);
      piVar5 = (int *)FUN_0067cb40();
      iVar1 = *piVar5;
      iVar6 = FUN_00bb9b80(iVar6);
      (**(code **)(iVar1 + 0x60))(iVar6);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}

// FUN_00b33970 @ 0x00b33970 (SporeApp(V2).c:1151336) [ci_lift, code_label, global_type_by_use, regvars, vcall_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 * *)GIMG(0x15e4ef0))
void FUN_00b33970_ghidra(undefined *param_1, undefined *param_2)
{
  extern uint LAB_00b339e7();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  void *pvVar7;
  int *piVar8;
  char extraout_CL;
  char cVar9;
  char extraout_DL;
  int iVar10;
  char local_7;
  char local_6;
  char local_5;
  char local_4;
  char local_3;
  
  local_7 = '\x01';
  switch((int)(param_1)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    bVar1 = true;
    break;
  default: ;
    bVar1 = false;
  }
  switch((int)(param_2)) {
  case 0x1654c00: ;
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    cVar9 = '\x01';
    break;
  default: ;
    cVar9 = '\0';
  }
  if ((!bVar1) || (bVar4 = true, param_2 != &DAT_00dbdba1)) {
    bVar4 = false;
  }
  if ((cVar9 == '\0') || (param_1 != &DAT_00dbdba1)) {
    bVar5 = false;
    if ((param_1 != (undefined *)0x2ccd1d2) || (param_2 != &DAT_00dbdba1)) goto LAB_00b339e7;
    bVar2 = true;
  }
  else {
    bVar5 = true;
LAB_00b339e7: ;
    bVar2 = false;
    if ((param_1 == &DAT_00dbdba1) && (bVar3 = true, param_2 == (undefined *)0x2ccd1d2))
    goto LAB_00b33a05;
  }
  bVar3 = false;
LAB_00b33a05: ;
  if (((!bVar1) || (cVar9 == '\0')) ||
     (puVar6 = FUN_00b32890(), cVar9 = extraout_CL, local_7 = extraout_DL, local_6 = extraout_DL,
     param_2 != puVar6)) {
    local_6 = '\0';
  }
  local_5 = local_7;
  if ((((param_1 != (undefined *)0x2ccd1d2) && (param_1 != (undefined *)0xffffffff)) ||
      (cVar9 == '\0')) && ((param_1 != &DAT_01654c11 || (param_2 != &DAT_01654c00)))) {
    local_5 = '\0';
  }
  if ((!bVar1) || (local_4 = local_7, param_2 != (undefined *)0x2ccd1d2)) {
    local_4 = '\0';
  }
  if ((!bVar1) || (local_3 = local_7, param_2 != (undefined *)0xffffffff)) {
    local_3 = '\0';
  }
  if ((param_1 != &DAT_01654c05) || (param_2 != &DAT_01654c10)) {
    local_7 = '\0';
  }
  FUN_00b32a10(param_1,param_2);
  FUN_00b328e0((int)param_2);
  iVar10 = 0;
  pvVar7 = (void *)FUN_00b3d410();
  FUN_00e44200(pvVar7,iVar10);
  puVar6 = param_2;
  pvVar7 = (void *)FUN_00b3d3c0();
  FUN_00b72640(pvVar7,puVar6);
  FUN_00b3d250();
  FUN_00b18dd0();
  if (param_1 == (undefined *)0xffffffff) {
    FUN_00b338f0();
  }
  if (bVar4) {
    if (param_1 != &DAT_01654c00) {
      piVar8 = (int *)FUN_00b3d240();
      (**(code **)(*piVar8 + 0x18))((void *)(piVar8));
    }
    pvVar7 = (void *)FUN_00b3d400();
    FUN_00e15b60(pvVar7);
  }
  if ((bVar5) && (param_2 != &DAT_01654c00)) {
    piVar8 = (int *)FUN_00b3d240();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
  }
  if (bVar2) {
    (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
  }
  if (bVar3) {
    (**(code **)(*DAT_015e4ef0 + 0x54))((void *)(DAT_015e4ef0));
  }
  if (local_7 != '\0') {
    FUN_00b334e0();
  }
  if (param_2 == &DAT_01654c08) {
    FUN_00b33350(param_1);
  }
  if (param_1 == &DAT_01654c08) {
    FUN_00b330e0(param_2);
  }
  if (local_6 != '\0') {
    FUN_00b32f60(param_1);
  }
  if (local_5 != '\0') {
    FUN_00b32dd0(param_2);
  }
  if (local_4 != '\0') {
    FUN_00b32aa0();
  }
  if (local_3 != '\0') {
    FUN_00b32c60(param_1);
  }
  return;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// FUN_00b33c30 @ 0x00b33c30 (SporeApp(V2).c:1151475)
#undef PTR_u___F__p_01569488
#define PTR_u___F__p_01569488 (*(undefined4 *)GIMG(0x1569488))
void FUN_00b33c30(double param_1, wchar_t *param_2, uint param_3)
{
  FUN_008822e0(param_1,param_2,param_3,(int)PTR_u___F__p_01569488,(int *)&DAT_0146055c);
  return;
}
#undef PTR_u___F__p_01569488

// FUN_00b33c80 @ 0x00b33c80 (SporeApp(V2).c:1151484)
undefined4 * FUN_00b33c80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e8eaa0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b33ce0 @ 0x00b33ce0 (SporeApp(V2).c:1151496)
void FUN_00b33ce0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xfc) = param_1;
  return;
}

// FUN_00b33cf0 @ 0x00b33cf0 (SporeApp(V2).c:1151505)
void FUN_00b33cf0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x100) = param_1;
  return;
}

// FUN_00b33d00 @ 0x00b33d00 (SporeApp(V2).c:1151514) [vcall_this_var]
void FUN_00b33d00(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((undefined *)param_1[0x21] != &DAT_01654c00) {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x14);
    param_1[0x21] = (int)&DAT_01654c08;
                    // WARNING: Could not recover jumptable at 0x00b33d1b. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
    return;
  }
  return;
}

// FUN_00b33d20 @ 0x00b33d20 (SporeApp(V2).c:1151532) [vcall_this_var]
void FUN_00b33d20(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x18);
  param_1[0x21] = (int)&DAT_01654c00;
                    // WARNING: Could not recover jumptable at 0x00b33d2f. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
  return;
}

// FUN_00b33d40 @ 0x00b33d40 (SporeApp(V2).c:1151547) [vcall_this]
void FUN_00b33d40(void *this, undefined *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x88);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x88) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int)param_1 < 0x1654c11) {
    if (param_1 != &DAT_01654c10) {
      switch((int)(param_1)) {
      case 0x1654c01: ;
      case 0x1654c02: ;
      case 0x1654c04: ;
      case 0x1654c05: ;
      case 0x1654c06: ;
        break;
      default: ;
        goto switchD_00b33d7f_caseD_1654c03;
      }
    }
  }
  else if (param_1 != (undefined *)0x2ccd1d2) {
switchD_00b33d7f_caseD_1654c03: ;
    (**(code **)(*(int *)this + 0x18))((void *)(this));
    *(undefined **)((int)this + 0x84) = param_1;
    return;
  }
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  *(undefined **)((int)this + 0x84) = param_1;
  return;
}

// FUN_00b33dd0 @ 0x00b33dd0 (SporeApp(V2).c:1151584) [vcall_this]
void FUN_00b33dd0(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    param_1[0x22] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_1[0x21] != -1) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    param_1[0x21] = -1;
  }
  return;
}

// FUN_00b33e10 @ 0x00b33e10 (SporeApp(V2).c:1151603)
undefined1 FUN_00b33e10(void *this, int param_1)
{
  if (param_1 == 0x2399be55) {
    return *(undefined1 *)((int)this + 0x10e);
  }
  if ((param_1 != 0x24682294) && (param_1 != 0x476a98c7)) {
    return 0;
  }
  return *(undefined1 *)((int)this + 0x10f);
}

// FUN_00b33e40 @ 0x00b33e40 (SporeApp(V2).c:1151617) [vcall_this]
undefined4 FUN_00b33e40(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    return uVar1;
  }
  return 0;
}

// FUN_00b33e60 @ 0x00b33e60 (SporeApp(V2).c:1151631) [code_label, vcall_this]
undefined4 FUN_00b33e60(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), &LAB_0137e8e0);
    return uVar1;
  }
  return 0;
}

// FUN_00b33e80 @ 0x00b33e80 (SporeApp(V2).c:1151645) [vcall_this]
undefined4 FUN_00b33e80(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x2e71a5a);
    return uVar1;
  }
  return 0;
}

// FUN_00b33ea0 @ 0x00b33ea0 (SporeApp(V2).c:1151659)
void FUN_00b33ea0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar1 = param_3 + -1 >> 1;
    fVar2 = FUN_00c887c0(*(int *)(param_1 + iVar1 * 4));
    fVar3 = FUN_00c887c0(param_4);
    if (fVar3 <= (float10)(float)fVar2) break;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_3 = iVar1;
  } while (param_2 < iVar1);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00b33f10 @ 0x00b33f10 (SporeApp(V2).c:1151684)
undefined4 * FUN_00b33f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146058c;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b33f40 @ 0x00b33f40 (SporeApp(V2).c:1151697)
undefined4 FUN_00b33f40(void)
{
  return DAT_0167ea58;
}

// FUN_00b34380 @ 0x00b34380 (SporeApp(V2).c:1151705) [frame, vcall_this]
void FUN_00b34380(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define afStack_2c GHIDRA_FARR(float, [2], 0x2c)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar1 = FUN_00b3d310();
  iVar1 = *(int *)(iVar1 + 0x2c);
  piVar2 = (int *)(**(code **)(*param_1 + 0x44))((void *)(param_1));
  piVar8 = (int *)(piVar2[1] - *piVar2 >> 2);
  param_1 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    do {
      if (((((*(int *)(*piVar2 + (int)param_1 * 4) != 0) &&
            (iVar4 = *(int *)(*piVar2 + (int)param_1 * 4), *(char *)(iVar4 + 100) != '\0')) &&
           (iVar5 = *(int *)(iVar4 + 0x180), iVar5 != 0)) &&
          ((*(int *)(iVar5 + 100) != 0 && (*(int **)(iVar5 + 100) != (int *)0x0)))) &&
         ((piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 100) + 0xc))((void *)(*(int *)(iVar5 + 100)), 0x1186577),
          piVar3 != (int *)0x0 && (*(char *)((int)piVar3 + 0x75) != '\0')))) {
        if (iVar1 == 0) {
          if (0.0 < param_2) {
            fVar9 = FUN_004885d0((float *)(iVar4 + 0x20));
            if ((float10)1.5258789e-05 < fVar9) {
              *(undefined1 *)((int)piVar3 + 0x77) = 0;
              this = (void *)FUN_00b33e40(piVar3);
              if (this != (void *)0x0) {
                fVar10 = 1.0 / param_2;
                fStack_3c = *(float *)(iVar4 + 0x28) * fVar10;
                fStack_44 = -(*(float *)(iVar4 + 0x20) * fVar10);
                fStack_40 = -(*(float *)(iVar4 + 0x24) * fVar10);
                pfVar6 = (float *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
                puVar7 = (undefined4 *)FUN_0059aed0(afStack_2c,&fStack_44,pfVar6);
                uStack_38 = *puVar7;
                uStack_34 = puVar7[1];
                uStack_30 = puVar7[2];
                FUN_00c446d0(this,&uStack_38,'\x01');
                *(undefined4 *)((int)this + 0x1f0) = 3;
              }
            }
          }
        }
        else if (iVar1 == 1) {
          (**(code **)(*piVar3 + 0x38))((void *)(piVar3), iVar4 + 4);
          uStack_24 = *(uint *)(iVar4 + 0x10);
          uStack_20 = *(uint *)(iVar4 + 0x14);
          uStack_1c = *(uint *)(iVar4 + 0x18);
          uStack_18 = *(uint *)(iVar4 + 0x1c);
          iVar4 = FUN_00b33e60(piVar3);
          iVar5 = FUN_00ae66f0(piVar3);
          if ((iVar5 != 0) || ((iVar4 != 0 && (*(int *)(iVar4 + 0xd04) != 0)))) {
            uStack_14 = uStack_20;
            uStack_10 = uStack_24 ^ 0x80000000;
            uStack_c = uStack_18;
            uStack_8 = uStack_1c ^ 0x80000000;
            uStack_24 = uStack_20;
            uStack_1c = uStack_18;
            uStack_20 = uStack_10;
            uStack_18 = uStack_8;
          }
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &uStack_24);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < piVar8);
  }
  return;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef afStack_2c
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00b34610 @ 0x00b34610 (SporeApp(V2).c:1151799) [ci_lift, frame, vcall_this]
float * FUN_00b34610_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float *pfVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  float **ppfVar5;
  float *pfVar6;
  float10 fVar7;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_007c3d30(pvVar3,&fStack_24,afStack_18,(undefined4 *)0x0,(undefined4 *)0x0);
  pvVar3 = (void *)FUN_00b3d350();
  pfVar1 = param_1;
  FUN_00b82470(pvVar3,param_1,&fStack_24,afStack_18,0);
  if ((((param_2 == 1.4013e-45) && (*pfVar1 == DAT_0167e9a4)) && (pfVar1[1] == DAT_0167e9a8)) &&
     (pfVar1[2] == DAT_0167e9ac)) {
    param_1 = (float *)ghidra_f2p((SQRT(fStack_1c * fStack_1c + fStack_24 * fStack_24 + fStack_20 * fStack_20)
                       * 0.99));
    iVar4 = FUN_00b3d350();
    fVar7 = FUN_00b7e4d0(iVar4);
    ppfVar5 = &param_1;
    param_2 = (float)(fVar7 * (float10)0.8);
    if (fVar7 * (float10)0.8 <= (float10)ghidra_p2f((void *)(param_1))) {
      ppfVar5 = (float **)&param_2;
    }
    pfVar6 = (float *)FUN_00699800(afStack_c,&DAT_0167e9a4,ghidra_p2f((void *)(*ppfVar5)),&fStack_24,afStack_18);
    *pfVar1 = *pfVar6;
    pfVar1[1] = pfVar6[1];
    pfVar1[2] = pfVar6[2];
    if (((*pfVar1 != DAT_0167e9a4) || (pfVar1[1] != DAT_0167e9a8)) || (pfVar1[2] != DAT_0167e9ac)) {
      pfVar6 = FUN_00b82970(pvVar3,afStack_c,pfVar1,'\0');
      *pfVar1 = *pfVar6;
      pfVar1[1] = pfVar6[1];
      pfVar1[2] = pfVar6[2];
    }
  }
  return pfVar1;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00b34790 @ 0x00b34790 (SporeApp(V2).c:1151849) [ci_lift, frame, vcall_this]
void FUN_00b34790_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  cVar1 = FUN_007c4900(pvVar3,&fStack_24,afStack_18);
  if (cVar1 != '\0') {
    fStack_24 = param_3 + fStack_24;
    fStack_20 = fStack_20 + param_4;
    fStack_1c = fStack_1c + param_5;
    pvVar3 = (void *)FUN_00b3d350();
    FUN_00b82060(pvVar3,&fStack_30,&fStack_24,afStack_18);
    if ((((param_2 == 1.4013e-45) && (fStack_30 == DAT_0167e9a4)) && (fStack_2c == DAT_0167e9a8)) &&
       (fStack_28 == DAT_0167e9ac)) {
      param_2 = SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c) * 0.99;
      iVar4 = FUN_00b3d350();
      fVar6 = FUN_00b7e4d0(iVar4);
      fStack_34 = (float)(fVar6 * (float10)0.8);
      pfVar5 = &param_2;
      if (fVar6 * (float10)0.8 <= (float10)param_2) {
        pfVar5 = &fStack_34;
      }
      pfVar5 = (float *)FUN_00699800(afStack_c,&DAT_0167e9a4,*pfVar5,&fStack_24,afStack_18);
      fStack_30 = *pfVar5;
      fStack_2c = pfVar5[1];
      fStack_28 = pfVar5[2];
      if (((fStack_30 != DAT_0167e9a4) || (fStack_2c != DAT_0167e9a8)) ||
         (fStack_28 != DAT_0167e9ac)) {
        pfVar5 = FUN_00b82970(pvVar3,afStack_c,&fStack_30,'\0');
        fStack_30 = *pfVar5;
        fStack_2c = pfVar5[1];
        fStack_28 = pfVar5[2];
      }
    }
    *param_1 = fStack_30;
    param_1[1] = fStack_2c;
    param_1[2] = fStack_28;
    return;
  }
  *param_1 = DAT_0167e9a4;
  param_1[1] = DAT_0167e9a8;
  param_1[2] = DAT_0167e9ac;
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00b349b0 @ 0x00b349b0 (SporeApp(V2).c:1151913) [ci_lift, frame, vcall_this]
void FUN_00b349b0_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  char cVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_0067dd10();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    pvVar4 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    cVar1 = FUN_007c4900(pvVar4,&fStack_24,&fStack_18);
    if (cVar1 != '\0') {
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b82060(pvVar4,&fStack_30,&fStack_24,&fStack_18);
      if ((((param_2 == 1.4013e-45) && (fStack_30 == DAT_0167e9a4)) && (fStack_2c == DAT_0167e9a8))
         && (fStack_28 == DAT_0167e9ac)) {
        param_2 = SQRT(fStack_24 * fStack_24 + fStack_1c * fStack_1c + fStack_20 * fStack_20) * 0.99
        ;
        iVar2 = FUN_00b3d350();
        fVar7 = FUN_00b7e4d0(iVar2);
        fStack_34 = (float)(fVar7 * (float10)0.8);
        pfVar5 = &param_2;
        if (fVar7 * (float10)0.8 <= (float10)param_2) {
          pfVar5 = &fStack_34;
        }
        pfVar5 = (float *)FUN_00699800(afStack_c,&DAT_0167e9a4,*pfVar5,&fStack_24,&fStack_18);
        fStack_30 = *pfVar5;
        fStack_2c = pfVar5[1];
        fStack_28 = pfVar5[2];
        uVar6 = FUN_0041dd30(&fStack_30,&DAT_0167e9a4);
        if ((char)uVar6 != '\0') {
          pfVar5 = FUN_00b82970(pvVar4,afStack_c,&fStack_30,'\0');
          fStack_30 = *pfVar5;
          fStack_2c = pfVar5[1];
          fStack_28 = pfVar5[2];
        }
      }
      pfVar5 = &param_2;
      fVar7 = FUN_00b7e390((int)pvVar4);
      uVar6 = FUN_005a9c40(&fStack_24,&fStack_18,&DAT_0167e9a4,(float)fVar7,pfVar5);
      if ((char)uVar6 != '\0') {
        if ((((fStack_30 == DAT_0167e9a4) && (fStack_2c == DAT_0167e9a8)) &&
            (fStack_28 == DAT_0167e9ac)) ||
           (param_2 * param_2 <
            (fStack_28 - fStack_1c) * (fStack_28 - fStack_1c) +
            (fStack_2c - fStack_20) * (fStack_2c - fStack_20) +
            (fStack_30 - fStack_24) * (fStack_30 - fStack_24))) {
          fStack_30 = fStack_18 * param_2 + fStack_24;
          fStack_2c = fStack_14 * param_2 + fStack_20;
          fStack_28 = fStack_10 * param_2 + fStack_1c;
        }
      }
      *param_1 = fStack_30;
      param_1[1] = fStack_2c;
      param_1[2] = fStack_28;
      return;
    }
  }
  *param_1 = DAT_0167e9a4;
  param_1[1] = DAT_0167e9a8;
  param_1[2] = DAT_0167e9ac;
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00b34f90 @ 0x00b34f90 (SporeApp(V2).c:1151996)
undefined4 * FUN_00b34f90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e88a30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b34fb0 @ 0x00b34fb0 (SporeApp(V2).c:1152008)
undefined4 * FUN_00b34fb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e8c030(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b34fd0 @ 0x00b34fd0 (SporeApp(V2).c:1152020)
undefined4 * FUN_00b34fd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b35300 @ 0x00b35300 (SporeApp(V2).c:1152032) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0167ea58
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea58 (*(int * *)GIMG(0x167ea58))
void FUN_00b35300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b35756();
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_ESI;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
  
  piVar3 = FUN_00b3d520();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    FUN_006a2660(DAT_015fd918,0x1d1176d);
    (**(code **)(*piVar3 + 0x124))((void *)(piVar3));
    piVar4 = (int *)SP_Renderer();
    iVar5 = *piVar4;
    (**(code **)(*piVar3 + 0x13c))((void *)(piVar3));
    (**(code **)(iVar5 + 0x4c))();
    piVar4 = (int *)SP_Renderer();
    iVar5 = *piVar4;
    (**(code **)(*piVar3 + 0x13c))((void *)(piVar3));
    uStack_44 = 0xb35389;
    (**(code **)(iVar5 + 0x4c))();
    uStack_44 = 0xb3538e;
    piVar4 = (int *)SP_Renderer();
    iVar5 = *piVar4;
    uStack_44 = 2;
    uStack_48 = 0x14;
    uStack_4c = 0xb353a6;
    uStack_4c = (**(code **)(*piVar3 + 0x13c))((void *)(piVar3));
    puStack_50 = (undefined4 *)0xb353ad;
    (**(code **)(iVar5 + 0x4c))();
    puStack_50 = (undefined4 *)0xb353b2;
    piVar4 = (int *)SP_Renderer();
    puStack_50 = (undefined4 *)&DAT_00000007;
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), param_1,0x1a);
    (**(code **)(*piVar3 + 0x134))((void *)(piVar3), 1);
    piVar4 = (int *)SP_ModelManager();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), piVar3);
    iVar5 = FUN_00b3d320();
    piVar6 = (int *)FUN_00b1de80(iVar5);
    piVar4 = DAT_015fd918;
    if (DAT_015fd918[0xc] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006237a0(DAT_015fd918[0xc]);
    }
    iVar1 = piVar4[0xd];
    *(int *)(param_1 + 0x104) = iVar1 + iVar5;
    if (piVar6 != (int *)0x0) {
      if (piVar6[0xc] == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_006237a0(piVar6[0xc]);
      }
      *(int *)(param_1 + 0x104) = piVar6[0xd] + iVar1 + iVar5 + iVar7;
    }
    uStack_4c = 0;
    iVar5 = FUN_01021080();
    if (iVar5 == 0) {
      if (((DAT_015fd918 != (int *)0x0) &&
          (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x26b7d69,&puStack_50), cVar2 != '\0')) &&
         (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
        puVar8 = FUN_0041ea70(puStack_50);
        uStack_4c = *puVar8;
      }
      if (((piVar6 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x26b7d69,&puStack_50), cVar2 != '\0')) &&
         (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
        puVar8 = FUN_0041ea70(puStack_50);
        uStack_4c = *puVar8;
      }
    }
    (**(code **)(*piVar3 + 0x154))((void *)(piVar3), uStack_4c);
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_006a2660(DAT_015fd918,0x1d1176d);
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x124))((void *)(*(int *)(param_1 + 0xe4)));
    piVar4 = *(int **)(param_1 + 0xe4);
    piVar6 = (int *)SP_Renderer();
    iVar5 = *piVar6;
    (**(code **)(*piVar4 + 0x13c))((void *)(piVar4));
    (**(code **)(iVar5 + 0x4c))();
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x134))((void *)(*(int *)(param_1 + 0xe4)));
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    piVar4 = (int *)SP_Renderer();
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x134))((void *)(*(int *)(param_1 + 0xe8)));
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    piVar6 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    piVar6 = (int *)FUN_0067ddd0();
    iVar5 = (**(code **)(*piVar6 + 0xa0))((void *)(piVar6));
    *(undefined4 *)(iVar5 + 0xd8) = DAT_0167e9f8;
    *(undefined4 *)(iVar5 + 0xdc) = DAT_0167e9fc;
    *(undefined4 *)(iVar5 + 0xe0) = DAT_0167ea00;
    *(undefined4 *)(iVar5 + 0xe4) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0xe8) = DAT_0167e9f8;
    *(undefined4 *)(iVar5 + 0xec) = DAT_0167e9fc;
    *(undefined4 *)(iVar5 + 0xf0) = DAT_0167ea00;
  }
  piVar6 = (int *)FUN_0067ddd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6));
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  }
  iVar5 = FUN_00b3d350();
  if ((iVar5 != 0) && (piVar11 = *(int **)(iVar5 + 0x24), piVar11 != (int *)0x0)) {
    iVar5 = *piVar11;
    uVar9 = SP_Renderer();
    cVar2 = (char)uVar9;
    (**(code **)(iVar5 + 0x8c))();
    pvVar10 = (void *)(**(code **)(*piVar11 + 0x14))((void *)(piVar11));
    FUN_00fc3f00(pvVar10,cVar2);
  }
  piVar11 = (int *)FUN_0067de00();
  (**(code **)(*piVar11 + 0x88))((void *)(piVar11));
  piVar11 = piVar6;
  if (DAT_0167ea58 == (int *)0x0) {
    piVar11 = (int *)FUN_0067cb20();
    piVar12 = (int *)(**(code **)(*piVar11 + 0x20))((void *)(piVar11));
    piVar11 = DAT_0167ea58;
    if (piVar12 != DAT_0167ea58) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)((void *)(piVar12));
      }
      piVar4 = piVar6;
      DAT_0167ea58 = piVar12;
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))((void *)(piVar11));
      }
    }
    piVar11 = FUN_00b3d520();
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
      (**(code **)(*DAT_0167ea58 + 0x1c))((void *)(DAT_0167ea58));
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
    piVar11 = unaff_ESI;
    if (DAT_0167ea58 == (int *)0x0) goto LAB_00b35756;
  }
  piVar12 = (int *)SP_Renderer();
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
  piVar12 = (int *)SP_Renderer();
  uStack_44 = 0xb35756;
  (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
LAB_00b35756: ;
  if (*(int *)(param_1 + 0x108) == 0) {
    piVar4 = (int *)FUN_0067cb20();
    piVar11 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    piVar4 = *(int **)(param_1 + 0x108);
    if (piVar11 != piVar4) {
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      *(int **)(param_1 + 0x108) = piVar11;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar4 = piVar6;
    piVar11 = unaff_ESI;
    if (*(int *)(param_1 + 0xe8) != 0) {
      (**(code **)(**(int **)(param_1 + 0x108) + 0x1c))((void *)(*(int *)(param_1 + 0x108)));
    }
  }
  if (*(int *)(param_1 + 0xec) == 0) {
    uStack_44 = 0xb357e6;
    iVar5 = DoAllocateBuckets_e68c90(0x174,"Simulator",0);
    if (iVar5 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = (void *)FUN_007c3f70(iVar5);
    }
    *(void **)(param_1 + 0xec) = pvVar10;
    SP_cViewer_Init(pvVar10,'\0');
    FUN_007c3ce0(*(void **)(param_1 + 0xec),0xf,0);
  }
  iVar5 = FUN_00b3d470();
  FUN_010363a0(iVar5);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (piVar3 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b3584f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return;
}
#undef puStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef DAT_015fd918
#undef DAT_0167ea58
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea58 (*(undefined4 *)GIMG(0x167ea58))

// FUN_00b35860 @ 0x00b35860 (SporeApp(V2).c:1152251) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167ea58
#define DAT_0167ea58 (*(int *)GIMG(0x167ea58))
void FUN_00b35860_ghidra(int param_1)
{
  extern uint LAB_00eb9968();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  int unaff_ESI;
  uint uVar7;
  uint uVar8;
  char cVar9;
  
  iVar1 = FUN_00b3d470();
  FUN_010364b0(iVar1);
  piVar2 = FUN_00b3d520();
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xc);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xd);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x14);
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x1a);
    (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
    piVar3 = (int *)SP_ModelManager();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0);
  }
  if (DAT_0167ea58 != 0) {
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xe);
  }
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x134))((void *)(*(int *)(param_1 + 0xe4)), 0);
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xf);
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x134))((void *)(*(int *)(param_1 + 0xe8)), 0);
  }
  piVar3 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x54))((void *)(piVar3), &LAB_00eb9968);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 2);
    piVar4 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), 0);
    piVar4 = (int *)FUN_0067ddd0();
    iVar1 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
    uVar7 = DAT_0167ea60 ^ 0x80000000;
    uVar8 = DAT_0167ea64 ^ 0x80000000;
    *(uint *)(iVar1 + 0xd8) = DAT_0167ea5c ^ 0x80000000;
    *(uint *)(iVar1 + 0xdc) = uVar7;
    *(uint *)(iVar1 + 0xe0) = uVar8;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4), 0x23541242);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 2);
  }
  piVar5 = (int *)FUN_0067de00();
  (**(code **)(*piVar5 + 0x88))((void *)(piVar5), 0);
  iVar1 = FUN_00b3d350();
  if ((iVar1 != 0) && (piVar5 = *(int **)(iVar1 + 0x24), param_1 = unaff_ESI, piVar5 != (int *)0x0))
  {
    iVar1 = *piVar5;
    uVar6 = SP_Renderer();
    cVar9 = (char)uVar6;
    (**(code **)(iVar1 + 0x90))();
    this = (void *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0);
    param_1 = unaff_ESI;
    FUN_00fc3f00(this,cVar9);
    unaff_ESI = param_1;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0xec));
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(unaff_ESI + 0xec) = 0;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b35ae7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef DAT_0167ea58
#define DAT_0167ea58 (*(undefined4 *)GIMG(0x167ea58))

// FUN_00b35af0 @ 0x00b35af0 (SporeApp(V2).c:1152358) [vcall_this]
void FUN_00b35af0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((param_1 == *(int **)((int)this + 0x88)) &&
     (piVar1 = *(int **)((int)this + 0x88), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x88) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*param_1 + 0x38))((void *)(param_1));
  puVar2 = (undefined4 *)param_1[5];
  if (puVar2 != (undefined4 *)0x0) {
    param_1[5] = 0;
    piVar1 = (int *)puVar2[2];
    iVar3 = puVar2[1];
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    puVar2[1] = 0;
    puVar2[2] = 0;
                    // WARNING: Could not recover jumptable at 0x00b35b4b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*puVar2)((void *)(puVar2));
    return;
  }
  return;
}

// FUN_00b35b80 @ 0x00b35b80 (SporeApp(V2).c:1152390)
void FUN_00b35b80(int *param_1, int param_2)
{
  void *this;
  int *piVar1;
  
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b25f40(this,param_2);
  if (piVar1 != (int *)0x0) {
    *param_1 = piVar1[0x31];
    param_1[1] = piVar1[0x32];
    param_1[2] = piVar1[0x33];
    return;
  }
  *param_1 = DAT_01569494;
  param_1[1] = DAT_01569498;
  param_1[2] = DAT_0156949c;
  return;
}
