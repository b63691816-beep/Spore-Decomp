/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c0ba0 @ 0x005c0ba0 (SporeApp(V2).c:217775) [ci_lift, vcall_this]
void FUN_005c0ba0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uStack00000008;
  int *piVar1;
  float *pfVar2;
  
  uStack00000008 = 0x2f7d0004;
  if (param_1 == 0.0) {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = (float *)((int)this + 0x94);
  }
  else {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = &param_1;
  }
  FUN_00807bb0(piVar1,pfVar2,0xffffffff);
  if (*(int **)((int)this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,1);
  }
  return;
}

// FUN_005c0cd0 @ 0x005c0cd0 (SporeApp(V2).c:217817) [code_label]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c0cd0(int param_1)
{
  extern uint LAB_00ad0e52();
  int iVar1;
  
  iVar1 = (-(uint)(*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) & 0xc1372a43) + 0x55cace93;
  if (param_1 != 0) {
    FUN_0064bc50(iVar1,param_1 + 0x78,&LAB_00ad0e52);
    return;
  }
  FUN_0064bc50(iVar1,0,&LAB_00ad0e52);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c0f40 @ 0x005c0f40 (SporeApp(V2).c:217908) [frame]
undefined4 * FUN_005c0f40(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
#define local_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  FUN_005ee820(this);
  *(undefined ***)((int)this + 0x78) = &PTR_purecall_0140b5a0;
  *(undefined ***)this = &PTR_FUN_013f7de0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7dc0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7db0;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_013f7da0;
  *(undefined ***)((int)this + 0x78) = &PTR_FUN_013f7d9c;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined1 *)((int)this + 0x80) = 0;
  *(undefined1 *)((int)this + 0x81) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  FUN_005ee7b0(local_78,param_1);
  FUN_005c0e40(local_78);
  return this;
}
#undef local_78

// FUN_005c1130 @ 0x005c1130 (SporeApp(V2).c:217998) [vcall_this]
void FUN_005c1130(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x80) = 0;
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xd4),*(int *)(param_1 + 0xd8),
                 *(uint *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  if ((*(int *)(param_1 + 0xa0) != 0) && (piVar1 = *(int **)(param_1 + 0xa0), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x108))((void *)(*(int *)(param_1 + 0xc0)), param_1 + 0xc);
  }
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))((void *)(*(int *)(param_1 + 0xbc)), param_1 + 0xc);
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))((void *)(*(int *)(param_1 + 0xbc)), *(int *)(param_1 + 0xac));
    }
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x108))((void *)(*(int *)(param_1 + 0xb8)), *(undefined4 *)(param_1 + 0xac));
  }
  if (*(void **)(param_1 + 0x7c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x7c),'\x01');
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_005c6710(*(int *)(param_1 + 0xa8));
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if ((*(int *)(param_1 + 0xac) != 0) && (piVar1 = *(int **)(param_1 + 0xac), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005eef80(param_1);
  return;
}

// FUN_005c1340 @ 0x005c1340 (SporeApp(V2).c:218111) [frame, vcall_this]
void FUN_005c1340(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_38[0] = param_1[2];
  local_28 = param_1[1];
  local_30 = *param_1;
  local_20 = *(undefined4 *)((int)this + -0x4c);
  local_18 = *(undefined4 *)((int)this + 0x38);
  local_8 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x57a4bc9,local_38,0);
  if (*param_1 != 0) {
    (**(code **)(*(int *)((int)this + -0x78) + 0x14))((void *)((int)this + -0x78));
  }
  return;
}
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_8

// FUN_005c13b0 @ 0x005c13b0 (SporeApp(V2).c:218138) [frame, vcall_this]
void FUN_005c13b0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = *(undefined4 *)(param_1 + 8);
  local_20 = 0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_1c = 0xb2e18705;
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (piVar1 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc))((void *)(*(int *)(param_1 + 0xa8) + 8), 0xee3f516e),
     piVar2 = local_8, piVar1 != local_8)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    local_8 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_1c,&local_28,0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return;
}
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

// FUN_005c14f0 @ 0x005c14f0 (SporeApp(V2).c:218188) [ci_lift, frame, vcall_this]
void FUN_005c14f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_10 = 0x5090434;
  uStack_48 = 0x5c152f;
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  iStack_30 = param_1[0xb];
  iStack_28 = param_1[0x2c];
  uStack_48 = 0x5c154c;
  piVar2 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef uStack_38
#undef iStack_30
#undef iStack_28
#undef local_10
#undef local_8

// FUN_005c1960 @ 0x005c1960 (SporeApp(V2).c:218356) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005c1960_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint *this_00;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 uVar9;
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  if (param_2 != (int *)0x0) {
    if (param_4 != 0) {
      *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_4 + 0x2c);
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar4 = *(int **)((int)this + 0x7c);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x7c) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    local_20[1] = 0x510a95b;
    local_20[2] = 0x40464100;
    local_20[0] = 0x6d7fbf32;
    cSPUILayout_Init(*(void **)((int)this + 0x7c),local_20,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 0x7c),param_2,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x4a1cb70,'\x01');
    *(int **)((int)this + 0xb8) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x4a1cb6d,'\x01');
    *(int **)((int)this + 0xc0) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5ca82b7,'\x01');
    *(int **)((int)this + 0xbc) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cab74a,'\x01');
    *(int **)((int)this + 0xb4) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cb24da,'\x01');
    *(int **)((int)this + 0xc4) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cb2c81,'\x01');
    *(int **)((int)this + 200) = piVar3;
    FUN_005ee880(this,param_1,*(int **)((int)this + 0xb8));
    iVar1 = (int)this + 0x20;
    piVar3 = (int *)SP_MessageServer();
    uVar6 = 0;
    *(int **)((int)this + 0xd0) = piVar3;
    *(int *)((int)this + 0xd4) = iVar1;
    *(undefined4 **)((int)this + 0xd8) = &DAT_013f7e40;
    *(undefined4 *)((int)this + 0xdc) = 2;
    *(undefined4 *)((int)this + 0xe0) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_013f7e40 + uVar6));
        uVar6 = uVar6 + 4;
      } while (uVar6 < 8);
    }
    piVar4 = (int *)PropertyManager();
    piVar3 = *(int **)((int)this + 0xa4);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa4) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar4 + 0x2c))
              ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
               (undefined4 *)((int)this + 0xa4));
    FUN_005c1570(this,(float *)&stack0xffffffc8);
    FUN_006b5060(local_20);
    FUN_006b54b0(local_20,0xc0152a6d,0x5af4a04);
    piVar3 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar3);
    if (this_00 == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      uVar9 = 0;
      psVar8 = (short *)&DAT_013f7c8c;
      uVar7 = 0;
      puVar2 = (undefined4 *)&stack0xffffffc8;
      psVar5 = (short *)SP_cString_c_str((int)local_20);
      piVar3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar5,puVar2,uVar7,psVar8,uVar9);
    }
    piVar4 = *(int **)((int)this + 0xac);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0xac) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    (**(code **)(**(int **)((int)this + 0xb8) + 0x104))((void *)(*(int *)((int)this + 0xb8)), *(undefined4 *)((int)this + 0xac));
    (**(code **)(**(int **)((int)this + 0xbc) + 0x104))((void *)(*(int *)((int)this + 0xbc)), *(undefined4 *)((int)this + 0xac));
    (**(code **)(**(int **)((int)this + 0xbc) + 0x104))((void *)(*(int *)((int)this + 0xbc)), (int)this + 0xc);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x104))((void *)(*(int *)((int)this + 0xc0)), (int)this + 0xc);
    *(undefined1 *)((int)this + 0x80) = 1;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005c66a0(puVar2);
    }
    piVar4 = *(int **)((int)this + 0xa8);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xa8) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    FUN_005c6810(*(void **)((int)this + 0xa8),puStack_14,0,0);
    *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0xa8);
    SP_cString_cString((int *)&stack0xffffffd0);
  }
  return;
}
#undef local_20
#undef puStack_14
