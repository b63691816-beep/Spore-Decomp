/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d9eb70 @ 0x00d9eb70 (SporeApp(V2).c:1534529)
int FUN_00d9eb70(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (((param_1 & 0xbfffffff) < (uint)((*(int *)((int)this + 4) - iVar1) / 0x210)) &&
     (iVar2 = (param_1 & 0xbfffffff) * 0x210, -1 < *(int *)(iVar2 + iVar1))) {
    return iVar2 + iVar1 + 4;
  }
  return 0;
}

// FUN_00d9ebc0 @ 0x00d9ebc0 (SporeApp(V2).c:1534545) [vcall_this]
void FUN_00d9ebc0(void *this, int param_1)
{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 * 0x210 + *(int *)this);
  (**(code **)puVar2[1])((void *)(puVar2 + 1), 0);
  *puVar2 = *puVar2 & 0xc0000000 | *(uint *)((int)this + 0x18) & 0x3fffffff | 0x80000000;
  *(int *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x14) == param_1) {
    iVar1 = FUN_00d9d840(this,param_1);
    *(int *)((int)this + 0x14) = iVar1;
  }
  return;
}

// FUN_00d9ec20 @ 0x00d9ec20 (SporeApp(V2).c:1534564) [frame]
void FUN_00d9ec20(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != param_2) && (puVar2 = param_1 + 8, puVar2 != param_2)) {
    puVar4 = param_1 + 0xb;
    do {
      local_20[1] = puVar4[-2];
      local_20[2] = puVar4[-1];
      local_20[3] = *puVar4;
      local_10 = puVar4[1];
      local_c = puVar4[2];
      local_8 = puVar4[3];
      local_20[0] = *puVar2;
      local_4 = puVar4[4];
      puVar8 = puVar2;
      while (puVar8 != param_1) {
        puVar6 = puVar8 + -8;
        cVar1 = (*(code *)param_3)(local_20,puVar6);
        if (cVar1 == '\0') break;
        puVar5 = puVar6;
        puVar7 = puVar8;
        for (iVar3 = 8; puVar8 = puVar6, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      puVar2 = puVar2 + 8;
      puVar4 = puVar4 + 8;
      puVar6 = local_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    } while (puVar2 != param_2);
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d9ed10 @ 0x00d9ed10 (SporeApp(V2).c:1534620) [frame]
void FUN_00d9ed10(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar4 = param_1 + 3;
    do {
      local_20[1] = puVar4[-2];
      local_20[0] = puVar4[-3];
      local_20[2] = puVar4[-1];
      local_20[3] = *puVar4;
      local_10 = puVar4[1];
      local_c = puVar4[2];
      local_8 = puVar4[3];
      local_4 = puVar4[4];
      cVar2 = (*(code *)param_3)(local_20,puVar4 + -0xb);
      puVar7 = puVar4 + -3;
      puVar1 = puVar4 + -0xb;
      while (cVar2 != '\0') {
        puVar5 = puVar1;
        puVar6 = puVar7;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        cVar2 = (*(code *)param_3)(local_20,puVar1 + -8);
        puVar7 = puVar7 + -8;
        puVar1 = puVar1 + -8;
      }
      puVar1 = puVar4 + 5;
      puVar5 = local_20;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar4 + 8;
    } while (puVar1 != param_2);
  }
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d9edf0 @ 0x00d9edf0 (SporeApp(V2).c:1534677) [ci_lift]
void FUN_00d9edf0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 - param_1 >> 5;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      FUN_00d9d9a0(param_1,iVar2,iVar1,iVar2);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00d9ee70 @ 0x00d9ee70 (SporeApp(V2).c:1534696) [ci_lift]
void FUN_00d9ee70_ghidra(undefined4 *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = param_2 - (int)param_1 >> 5;
  if (1 < iVar2) {
    iVar3 = param_2 + -0x14;
    do {
      puVar4 = param_1;
      puVar5 = (undefined4 *)(iVar3 + -0xc);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_00d9d9a0((int)param_1,0,iVar2 + -1,0);
      iVar3 = iVar3 + -0x20;
      iVar2 = (0x14 - (int)param_1) + iVar3 >> 5;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00d9ef40 @ 0x00d9ef40 (SporeApp(V2).c:1534726)
void FUN_00d9ef40(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar1 = (iVar2 + -2 >> 1) + 1;
    do {
      iVar1 = iVar1 + -1;
      FUN_00d9da80(param_1,iVar1,iVar2,iVar1,*(int *)(param_1 + iVar1 * 4),param_3,param_4,param_5);
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00d9efa0 @ 0x00d9efa0 (SporeApp(V2).c:1534746)
void FUN_00d9efa0(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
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
      FUN_00d9da80((int)param_1,0,iVar2 + -1,0,iVar1,param_3,param_4,param_5);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00d9f010 @ 0x00d9f010 (SporeApp(V2).c:1534770) [ci_lift, vcall_unknown_this]
void FUN_00d9f010_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x79];
  if ((iVar1 != 0) && (iVar1 != param_1[0x7d])) {
    FUN_00f47380(iVar1);
  }
  FUN_00afbad0((int)(param_1 + 0x5e));
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 4))();
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 4))();
  }
  FUN_008e2b20(param_1 + 0x23);
  FUN_00ae6970(param_1 + 0x1e);
  FUN_00ae6970(param_1 + 0x19);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00d9f530 @ 0x00d9f530 (SporeApp(V2).c:1534825)
#undef DAT_015935a8
#define DAT_015935a8 (*(int *)GIMG(0x15935a8))
int * FUN_00d9f530(uint param_1)
{
  int *piVar1;
  
  if (((param_1 & 0xbfffffff) < (uint)((DAT_015935ac - DAT_015935a8) / 0x210)) &&
     (piVar1 = (int *)((param_1 & 0xbfffffff) * 0x210 + DAT_015935a8), -1 < *piVar1)) {
    return piVar1 + 1;
  }
  return (int *)0x0;
}
#undef DAT_015935a8
#define DAT_015935a8 (*(undefined4 *)GIMG(0x15935a8))

// FUN_00d9f580 @ 0x00d9f580 (SporeApp(V2).c:1534839) [ci_lift]
void FUN_00d9f580_ghidra(undefined4 *param_1, uint param_2, uint param_3, undefined *param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  FUN_00d9edf0((int)param_1,param_2);
  if (param_2 < param_3) {
    param_3 = ((param_3 - param_2) - 1 >> 5) + 1;
    iVar3 = param_2 + 0xc;
    do {
      cVar1 = (*(code *)param_4)((undefined4 *)(iVar3 + -0xc),param_1);
      if (cVar1 != '\0') {
        puVar4 = param_1;
        puVar5 = (undefined4 *)(iVar3 + -0xc);
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        FUN_00d9d9a0((int)param_1,0,(int)(param_2 - (int)param_1) >> 5,0);
      }
      iVar3 = iVar3 + 0x20;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  FUN_00d9ee70(param_1,param_2);
  return;
}

// FUN_00d9f660 @ 0x00d9f660 (SporeApp(V2).c:1534874) [ci_lift, regvars, stackref]
int * FUN_00d9f660_ghidra(int *param_1, int *param_2, int param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  while( true ) {
    while( true ) {
      if (param_3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_3 + 0xc0);
      }
      if (*param_1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_1 + 0xc0);
      }
      bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar4 = param_2 + -1;
      param_2 = param_2 + -1;
      if (*piVar4 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*piVar4 + 0xc0);
      }
      if (param_3 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_3 + 0xc0);
      }
      bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    } while (bVar2);
    if (param_2 <= param_1) break;
    iVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = iVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00d9f840 @ 0x00d9f840 (SporeApp(V2).c:1535000) [ci_lift, regvars, vcall_this]
void FUN_00d9f840_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int in_stack_00000018;
  
  iVar2 = *(int *)(param_1[0x2d3] + 0x600);
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x1a4);
    if (*(char *)(in_stack_00000018 + 8) != '\0') {
      FUN_00e31a10(*(void **)(iVar2 + 0x1dc),0);
      if ((*(byte *)(iVar2 + 0x1fc) & 0x10) != 0) {
        piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
        if (piVar3 != (int *)0x0) {
          piVar4 = FUN_00d539d0();
          FUN_00d54330(piVar4,piVar3);
        }
      }
      piVar3 = FUN_00d99470(*(int **)(iVar2 + 0x1a8));
      if ((piVar3 != (int *)0x0) && ((*(uint *)(*(int *)(iVar2 + 0x1a8) + 0xb58) >> 9 & 1) != 0)) {
        piVar3 = (int *)FUN_00c0ee70(*(int *)(iVar2 + 0x1a8));
        if (piVar3 == param_1) {
          (**(code **)(**(int **)(iVar2 + 0x1a8) + 0x84))((void *)(*(int *)(iVar2 + 0x1a8)), 0,0,0);
        }
      }
    }
    uVar5 = 0;
    do {
      piVar3 = (int *)(*(int *)(iVar2 + 0x200) + uVar5);
      if (((int *)*piVar3 == param_1) && (piVar4 = (int *)*piVar3, piVar4 != (int *)0x0)) {
        *piVar3 = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0xc);
    if (*(int *)(iVar2 + 0x10) == 1) {
      if (piVar1 != (int *)0x0) {
        FUN_008e2b20((int *)(iVar2 + 0x200));
        if (*(int **)(iVar2 + 0x1a8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x1a8) + 4))((void *)(*(int *)(iVar2 + 0x1a8)));
        }
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      *piVar1 = 0;
    }
    FUN_00bcb430(param_1[0x2d3]);
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000000,0);
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000,0);
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  return;
}

// FUN_00d9f990 @ 0x00d9f990 (SporeApp(V2).c:1535061) [frame]
void FUN_00d9f990(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0xc) < param_2) {
    iVar6 = (iVar6 - (int)*(undefined4 **)this) / 0xc;
    uVar7 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    if (uVar7 <= iVar6 + param_2) {
      uVar7 = iVar6 + param_2;
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,(undefined4 *)0x0);
    FUN_006a4100(puVar4,uVar3,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar3 * 3);
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(uint *)((int)this + 8) = uVar7 * 0xc;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar4 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar7 = (iVar6 - (int)param_1) / 0xc;
    if (param_2 < uVar7) {
      iVar6 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_004797a0(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00abced0((int)param_1,(int)(puVar4 + iVar1),puVar4);
      FUN_00a177f0(puVar2,puVar2 + uVar3 * 3,&local_c);
      return;
    }
    iVar6 = param_2 - uVar7;
    FUN_006a4100(puVar4,iVar6,&local_c);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0xc;
    FUN_004797a0(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0xc;
    FUN_00a177f0(puVar2,puVar4,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d9fb20 @ 0x00d9fb20 (SporeApp(V2).c:1535123) [frame]
void FUN_00d9fb20(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 5) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 5;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Simulator",0);
    }
    iVar7 = FUN_00d9db30(*(undefined4 **)this,param_1,puVar3);
    FUN_00d9d940(iVar7,uVar2,param_3);
    uVar4 = FUN_00d9db30(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x20 + iVar7));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    local_1c = param_3[1];
    local_20 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_18 = param_3[2];
    local_14 = param_3[3];
    local_10 = param_3[4];
    local_c = param_3[5];
    local_8 = param_3[6];
    uVar5 = iVar7 - (int)param_1 >> 5;
    local_4 = param_3[7];
    if (uVar5 <= param_2) {
      iVar7 = param_2 - uVar5;
      FUN_00d9d940((int)puVar3,iVar7,&local_20);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x20;
      FUN_00d9d8d0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x20;
      FUN_00898520(puVar1,puVar3,&local_20);
      return;
    }
    iVar6 = param_2 * 0x20;
    iVar7 = param_2 * -8;
    FUN_00d9d8d0(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    FUN_00898f90(param_1,puVar3 + iVar7,puVar3);
    FUN_00898520(puVar1,puVar1 + uVar2 * 8,&local_20);
    return;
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

// FUN_00d9fe20 @ 0x00d9fe20 (SporeApp(V2).c:1535234) [ci_lift, frame, regvars, stackref]
undefined4 * FUN_00d9fe20_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x0000000c;
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_0000002c;
#define auStack_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  while( true ) {
    while (pcVar1 = in_stack_0000002c, cVar2 = (*in_stack_0000002c)(param_1,&stack0x0000000c),
          cVar2 != '\0') {
      param_1 = param_1 + 8;
    }
    param_2 = param_2 + -8;
    cVar2 = (*pcVar1)(&stack0x0000000c,param_2);
    while (cVar2 != '\0') {
      param_2 = param_2 + -8;
      cVar2 = (*pcVar1)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    auStack_20[0] = *param_1;
    auStack_20[1] = param_1[1];
    auStack_20[2] = param_1[2];
    auStack_20[3] = param_1[3];
    uStack_10 = param_1[4];
    uStack_c = param_1[5];
    uStack_8 = param_1[6];
    uStack_4 = param_1[7];
    puVar4 = param_2;
    puVar5 = param_1;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_20;
    puVar5 = param_2;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}
#undef auStack_20
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d9ff00 @ 0x00d9ff00 (SporeApp(V2).c:1535290) [vcall_this]
void FUN_00d9ff00(int param_1)
{
  float *pfVar1;
  int *piVar2;
  void *this;
  int iVar3;
  char cVar4;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (pfVar1 = (float *)(param_1 + 0x5c), 0.0 < *(float *)(param_1 + 0x5c))) {
    if (*pfVar1 <= DAT_0158137c && DAT_0158137c != *pfVar1) {
      pfVar1 = &DAT_0158137c;
    }
    *(float *)(*(int *)(param_1 + 0xc) + 0x2cc) = *pfVar1;
  }
  FUN_00e25bd0((void *)(param_1 + 0x8c),*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xe4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0x1c0ea007);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0x3f800000);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3cdd1a9);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0x203e9874);
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x34753aa,0);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x41638ca,0xffffd8f1);
  if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
    FUN_00e31160(*(void **)(param_1 + 0xe8),0);
  }
  cVar4 = '\x01';
  iVar3 = -0x17f816f4;
  this = (void *)FUN_0067cac0();
  FUN_0067c8c0(this,iVar3,cVar4);
  return;
}

// FUN_00da0070 @ 0x00da0070 (SporeApp(V2).c:1535350) [vcall_this]
void FUN_00da0070(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  
  piVar6 = param_1;
  piVar1 = *(int **)((int)this + 0x68);
  iVar2 = *(int *)(param_1[0x2d3] + 0x600);
  piVar4 = *(int **)((int)this + 100);
  do {
    if (piVar4 == piVar1) {
LAB_00da00b5: ;
      FUN_00e25bd0((int *)((int)this + 100),piVar4,piVar1);
      iVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x4f176642);
      if ((iVar5 != 0) && (bVar3 = FUN_00c232d0(iVar5), bVar3)) {
        FUN_00bc9b60(iVar2);
      }
      if (*(int *)((int)this + 100) == *(int *)((int)this + 0x68)) {
        FUN_00bc9b60(iVar2);
      }
      piVar6[0x2d6] = piVar6[0x2d6] & 0xffffffdf;
      piVar6 = piVar6 + 0x30;
      this_00 = (void *)FUN_00b3d310();
      FUN_00b453a0(this_00,piVar6);
      return;
    }
    if ((int *)*piVar4 == param_1) {
      if (piVar4 != piVar1) {
        piVar4 = FUN_00b6f4f0(piVar4 + 1,piVar1,piVar4,(int *)&param_1);
      }
      goto LAB_00da00b5;
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

// FUN_00da0120 @ 0x00da0120 (SporeApp(V2).c:1535394)
void FUN_00da0120(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *this_00;
  
  iVar4 = param_1;
  iVar2 = *(int *)(*(int *)(param_1 + 0xb4c) + 0x600);
  piVar5 = *(int **)((int)this + 0x78);
  piVar3 = *(int **)((int)this + 0x7c);
  do {
    if (piVar5 == piVar3) {
LAB_00da0165: ;
      FUN_00e25bd0((int *)((int)this + 0x78),piVar5,piVar3);
      if (*(int *)((int)this + 0x78) == *(int *)((int)this + 0x7c)) {
        FUN_00bc9b60(iVar2);
      }
      puVar1 = (uint *)(iVar4 + 0xb58);
      *puVar1 = *puVar1 | 0x20;
      piVar5 = (int *)(iVar4 + 0xc0);
      this_00 = (void *)FUN_00b3d310();
      FUN_00b453a0(this_00,piVar5);
      return;
    }
    if (*piVar5 == param_1) {
      if (piVar5 != piVar3) {
        piVar5 = FUN_00b6f4f0(piVar5 + 1,piVar3,piVar5,&param_1);
      }
      goto LAB_00da0165;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00da01a0 @ 0x00da01a0 (SporeApp(V2).c:1535436) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_0158131c
#define _DAT_0158131c (*(undefined4 *)GIMG(0x158131c))
void FUN_00da01a0_ghidra(void *param_1)
{
  extern uint LAB_00da026e();
  extern uint LAB_00da056d();
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  void *pvVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint unaff_EBP;
  int unaff_ESI;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar10 = *(int **)((int)param_1 + 0x68);
  piVar14 = *(int **)((int)param_1 + 100);
  local_8 = 0;
  *(undefined1 *)((int)param_1 + 0x58) = 1;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  local_c = 0;
  local_10 = 0;
  uVar15 = local_c;
  for (; piVar14 != piVar10; piVar14 = piVar14 + 1) {
    local_c = uVar15;
    if (((int *)*piVar14 != (int *)0x0) &&
       (pvVar7 = (void *)(**(code **)(*(int *)*piVar14 + 0xc))((void *)(*piVar14), 0x4f176642), pvVar7 != (void *)0x0))
    {
      iVar11 = *(int *)(*(int *)((int)pvVar7 + 0xb4c) + 0x1dc) * 0xac +
               *(int *)((int)pvVar7 + 0xb4c) + 0x160;
      iVar8 = FUN_00c22dc0((int)pvVar7);
      if (*(char *)(iVar11 + 0x10) != '\0') {
        *(undefined1 *)(iVar11 + 0x10) = 0;
        if (iVar8 == 4) {
          uVar9 = FUN_00c12310(pvVar7,(int *)0x5508f836);
          local_8 = local_8 + 1;
        }
        else if (iVar8 == 5) {
          uVar9 = FUN_00c12310(pvVar7,(int *)0x7508f905);
          local_10 = local_10 + 1;
        }
        else {
          if (iVar8 != 6) goto LAB_00da026e;
          uVar9 = FUN_00c12310(pvVar7,(int *)0xb508f8da);
          local_c = uVar15 + 1;
        }
        *(undefined4 *)(iVar11 + 4) = uVar9;
      }
LAB_00da026e: ;
      if (0.0 < *(float *)((int)param_1 + 0x54)) {
        *(undefined1 *)(iVar11 + 0x10) = 0;
        *(undefined4 *)((int)param_1 + 0x54) = 0;
      }
    }
    uVar15 = local_c;
  }
  piVar10 = (int *)EA_Audio_GetSystemAT();
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x3cdd1a9);
    (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a7,0x3415c241);
    fVar1 = (float)unaff_ESI;
    if (unaff_ESI < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x34753aa,fVar1);
    (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
  }
  piVar10 = (int *)EA_Audio_GetSystemAT();
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x3cdd1a9);
    (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a7,0xe3f56950);
    fVar1 = (float)(int)unaff_EBP;
    if ((int)unaff_EBP < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x34753aa,fVar1);
    (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
    uVar15 = unaff_EBP;
    local_10 = unaff_EBP;
  }
  piVar10 = (int *)EA_Audio_GetSystemAT();
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x3cdd1a9);
    (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a7,0x29e31a31);
    fVar1 = (float)(int)local_8;
    if ((int)local_8 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x34753aa,fVar1);
    (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
    local_10 = local_8;
  }
  iVar11 = *(int *)((int)param_1 + 0x1dc);
  local_c = 0;
  if (iVar11 == 0) {
    local_c = local_10;
    uVar2 = local_c;
  }
  else {
    uVar2 = uVar15;
    if ((iVar11 != 1) && (uVar2 = local_c, iVar11 == 2)) {
      uVar2 = local_8;
    }
  }
  local_c = uVar2;
  uVar2 = *(uint *)((int)param_1 + 0x1e0);
  iVar11 = local_8 + local_10 + uVar15;
  if (local_c < uVar2) {
    if (local_c == 0) {
      if (iVar11 != 0) {
        fVar1 = (float)iVar11;
        if (iVar11 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        FUN_00d9ccc0(param_1,fVar1 * _DAT_0158131c,1.0);
      }
      goto LAB_00da04c2;
    }
    fVar1 = (float)(int)local_c;
    if ((int)local_c < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar6 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar1 = (fVar1 / fVar6) * *(float *)((int)param_1 + 0x3c);
  }
  else {
    fVar1 = *(float *)((int)param_1 + 0x3c);
  }
  FUN_00d9ccc0(param_1,fVar1,1.0);
  piVar10 = (int *)EA_Audio_GetSystemAT();
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), 0x3cdd1a9);
    (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 0x34753a7,0x52fb8f90);
    (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x34753aa,0x3f800000);
    (**(code **)(*piVar10 + 0x58))((void *)(piVar10));
  }
LAB_00da04c2: ;
  puVar3 = *(undefined4 **)((int)param_1 + 0x7c);
  puVar16 = *(undefined4 **)((int)param_1 + 0x78);
  do {
    if (puVar16 == puVar3) {
      piVar10 = *(int **)((int)param_1 + 0x8c);
      piVar14 = *(int **)((int)param_1 + 0x90);
      piVar13 = FUN_006782c0(piVar14,piVar14,piVar10);
      piVar5 = *(int **)((int)param_1 + 0x90);
      for (; piVar13 < piVar5; piVar13 = piVar13 + 1) {
        if ((int *)*piVar13 != (int *)0x0) {
          (**(code **)(*(int *)*piVar13 + 4))((void *)(*piVar13));
        }
      }
      *(int *)((int)param_1 + 0x90) =
           *(int *)((int)param_1 + 0x90) + ((int)piVar14 - (int)piVar10 >> 2) * -4;
      return;
    }
    pvVar7 = (void *)*puVar16;
    iVar11 = *(int *)(*(int *)((int)pvVar7 + 0xb4c) + 0x1dc) * 0xac +
             *(int *)((int)pvVar7 + 0xb4c) + 0x160;
    puVar4 = *(undefined4 **)((int)param_1 + 0x90);
    puVar12 = *(undefined4 **)((int)param_1 + 0x8c);
    if (puVar12 == puVar4) {
LAB_00da056d: ;
      piVar10 = (int *)0x750923cf;
    }
    else {
      do {
        if ((void *)*puVar12 == pvVar7) break;
        puVar12 = puVar12 + 1;
      } while (puVar12 != puVar4);
      if (puVar12 == puVar4) goto LAB_00da056d;
      FUN_00c17350(pvVar7,0x950a2438,0);
      if (local_c < *(uint *)((int)param_1 + 0x1e0)) {
        if (local_c == 0) {
          *(undefined4 *)(iVar11 + 4) = 1;
          piVar10 = (int *)0x95092408;
        }
        else {
          *(undefined4 *)(iVar11 + 4) = 2;
          piVar10 = (int *)0xd50923db;
        }
      }
      else {
        *(undefined4 *)(iVar11 + 4) = 3;
        piVar10 = (int *)0xf50923e7;
      }
    }
    uVar9 = FUN_00c12310(pvVar7,piVar10);
    puVar16 = puVar16 + 1;
    *(undefined4 *)(iVar11 + 8) = uVar9;
  } while( true );
}
#undef _DAT_0158131c

// LogReporterVector_resize @ 0x00da1010 (SporeApp(V2).c:1535642)
void LogReporterVector_resize(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00cbc200(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00da1060 @ 0x00da1060 (SporeApp(V2).c:1535663) [ci_lift]
void FUN_00da1060_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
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
    FUN_00d9fd00(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00d9b770(param_1,param_1 + 0x1c);
      FUN_00d78e20(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00d9b770(param_1,param_2);
  }
  return;
}

// quick_sort_impl @ 0x00da1140 (SporeApp(V2).c:1535690) [ci_lift]
void FUN_00da1140_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = (int)param_2 - (int)param_1;
  while ((0x380 < (int)(uVar2 & 0xffffffe0) && (0 < param_3))) {
    puVar3 = param_1 + (((int)param_2 - (int)param_1 >> 5) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1) * 8;
    cVar1 = (*(code *)param_4)(param_1,puVar3);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)param_4)(param_1,param_2 + -8);
      if (cVar1 == '\0') {
        (*(code *)param_4)(puVar3,param_2 + -8);
      }
    }
    else {
      cVar1 = (*(code *)param_4)(puVar3,param_2 + -8);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_1,param_2 + -8);
      }
    }
    puVar3 = FUN_00d9fe20(param_1,param_2);
    param_3 = param_3 + -1;
    quick_sort_impl(puVar3,param_2,param_3,param_4);
    uVar2 = (int)puVar3 - (int)param_1;
    param_2 = puVar3;
  }
  if (param_3 == 0) {
    FUN_00d9f580(param_1,(uint)param_2,(uint)param_2,param_4);
  }
  return;
}

// FUN_00da1250 @ 0x00da1250 (SporeApp(V2).c:1535728)
void FUN_00da1250(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar2) {
    FUN_00951740(&param_2,param_1,param_2,(undefined4 *)0x0);
    *(undefined4 *)this = 0;
    *(uint *)((int)this + 4) = uVar2 * 0xc;
    *(uint *)((int)this + 8) = uVar2 * 0xc;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
  if (uVar2 <= uVar3) {
    uVar4 = FUN_00b84c80(param_1,param_2,puVar1);
    *(undefined4 *)((int)this + 4) = uVar4;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar1);
  FUN_00951740(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00da1330 @ 0x00da1330 (SporeApp(V2).c:1535761) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#undef _DAT_01593470
#define DAT_0169f32c (*(undefined4 *)GIMG(0x169f32c))
#define DAT_0169f330 (*(undefined4 *)GIMG(0x169f330))
#define DAT_0169f334 (*(undefined4 *)GIMG(0x169f334))
#define _DAT_01593470 (*(undefined4 *)GIMG(0x1593470))
void FUN_00da1330_ghidra(void *this, int *param_1, int *param_2, int *param_3, double param_4_)
{
  GHIDRA_FRAME(0x28);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  int **ppiVar9;
  float *pfVar10;
  int *piVar11;
  void *pvVar12;
  int iVar13;
  int *unaff_EBP;
  float10 fVar14;
  float fVar15;
  float fVar16;
  int *unaff_retaddr;
  int *piVar17;
  uint uVar18;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = param_1;
  piVar11 = *(int **)((int)this + 8);
  if (param_1 != piVar11) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = piVar4;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  piVar11 = param_2;
  param_1 = *(int **)((int)this + 0xc);
  if (param_2 != param_1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0xc) = piVar11;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  piVar11 = param_3;
  param_1 = *(int **)((int)this + 0xe4);
  if (param_3 != param_1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0xe4) = piVar11;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  puVar6 = (undefined4 *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
  *(undefined4 *)((int)this + 0x10) = *puVar6;
  *(undefined4 *)((int)this + 0x14) = puVar6[1];
  *(undefined4 *)((int)this + 0x18) = puVar6[2];
  iVar7 = FUN_00c00650((int)piVar4);
  pfVar8 = (float *)(**(code **)(*(int *)(iVar7 + 0xc0) + 0x2c))((void *)(iVar7 + 0xc0));
  fStack_28 = *(float *)((int)this + 0x10) - *pfVar8;
  fStack_20 = *(float *)((int)this + 0x18) - pfVar8[2];
  fStack_24 = *(float *)((int)this + 0x14) - pfVar8[1];
  pfVar8 = (float *)((int)this + 0x1c);
  param_1 = (int *)ghidra_f2p((1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_28 * fStack_28
                               + 1e-08)));
  fStack_28 = ghidra_p2f((void *)(param_1)) * fStack_28;
  fStack_24 = fStack_24 * ghidra_p2f((void *)(param_1));
  *pfVar8 = fStack_28;
  fStack_20 = fStack_20 * ghidra_p2f((void *)(param_1));
  *(float *)((int)this + 0x20) = fStack_24;
  *(float *)((int)this + 0x24) = fStack_20;
  fVar14 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)((int)param_4 + 0xb20));
  param_1 = (int *)ghidra_f2p((float)fVar14);
  fVar14 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,param_3[0x2c8]);
  param_3 = (int *)ghidra_f2p((float)fVar14);
  ppiVar9 = &param_1;
  if ((float10)ghidra_p2f((void *)(param_1)) <= fVar14) {
    ppiVar9 = &param_3;
  }
  param_1 = *ppiVar9;
  puVar6 = *(undefined4 **)((int)this + 0xf4);
  *puVar6 = DAT_0169f32c;
  puVar6[1] = DAT_0169f330;
  puVar6[2] = DAT_0169f334;
  fVar1 = *pfVar8;
  fVar16 = *(float *)((int)this + 0x24);
  iVar7 = *(int *)((int)this + 0xf4);
  param_3 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_1)) * 2.0 + 15.0));
  fVar15 = ghidra_p2f((void *)(param_1)) * 2.0 + 22.0;
  fVar2 = *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 0x18);
  *(float *)(iVar7 + 0x10) =
       *(float *)((int)this + 0x14) - *(float *)((int)this + 0x20) * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0xc) = fVar2 - fVar1 * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0x14) = fVar3 - fVar16 * ghidra_p2f((void *)(param_3));
  fVar1 = *(float *)((int)this + 0x20);
  fVar16 = *(float *)((int)this + 0x24);
  iVar7 = *(int *)((int)this + 0xf4);
  fVar2 = *(float *)((int)this + 0x14);
  fVar3 = *(float *)((int)this + 0x18);
  *(float *)(iVar7 + 0x30) = *(float *)((int)this + 0x10) - *pfVar8 * fVar15;
  *(float *)(iVar7 + 0x38) = fVar3 - fVar16 * fVar15;
  *(float *)(iVar7 + 0x34) = fVar2 - fVar1 * fVar15;
  fVar1 = *(float *)((int)this + 0x10);
  fVar16 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
                      *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) + 1e-08);
  fVar14 = (float10)fsin((float10)_DAT_01593470 * (float10)0.5);
  param_4 = (float)fVar14;
  fStack_10 = param_4 * fVar1 * fVar16;
  fStack_c = *(float *)((int)this + 0x14) * fVar16 * param_4;
  fVar14 = (float10)fcos((float10)_DAT_01593470 * (float10)0.5);
  fStack_8 = *(float *)((int)this + 0x18) * fVar16 * param_4;
  fStack_4 = (float)fVar14;
  pfVar10 = (float *)FUN_0059aed0(&fStack_28,pfVar8,&fStack_10);
  fVar1 = *pfVar10;
  fVar16 = pfVar10[2];
  iVar7 = *(int *)((int)this + 0xf4);
  fVar2 = *(float *)((int)this + 0x10);
  fVar3 = *(float *)((int)this + 0x18);
  *(float *)(iVar7 + 0x1c) = *(float *)((int)this + 0x14) - pfVar10[1] * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0x20) = fVar3 - fVar16 * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0x18) = fVar2 - fVar1 * ghidra_p2f((void *)(param_3));
  fVar1 = *(float *)((int)this + 0x10);
  fVar16 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
                      *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) + 1e-08);
  fVar14 = (float10)fsin(-(float10)_DAT_01593470 * (float10)0.5);
  param_4 = (float)fVar14;
  fVar14 = (float10)fcos(-(float10)_DAT_01593470 * (float10)0.5);
  fStack_10 = param_4 * fVar1 * fVar16;
  fStack_c = *(float *)((int)this + 0x14) * fVar16 * param_4;
  fStack_8 = *(float *)((int)this + 0x18) * fVar16 * param_4;
  fStack_4 = (float)fVar14;
  pfVar10 = (float *)FUN_0059aed0(&fStack_28,pfVar8,&fStack_10);
  fVar1 = *pfVar10;
  fVar16 = pfVar10[2];
  fVar2 = *(float *)((int)this + 0x10);
  iVar7 = *(int *)((int)this + 0xf4);
  fVar3 = *(float *)((int)this + 0x18);
  *(float *)(iVar7 + 0x28) = *(float *)((int)this + 0x14) - pfVar10[1] * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0x24) = fVar2 - fVar1 * ghidra_p2f((void *)(param_3));
  *(float *)(iVar7 + 0x2c) = fVar3 - fVar16 * ghidra_p2f((void *)(param_3));
  iVar7 = *(int *)((int)this + 0xf4);
  *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)((int)this + 0x18);
  **(undefined4 **)((int)this + 0x150) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x150) + 4) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x150) + 8) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x150) + 0xc) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x150) + 0x10) = 0;
  fStack_1c = *(float *)((int)this + 0x10) - *pfVar8 * ghidra_p2f((void *)(param_3)) * 0.5;
  fStack_18 = *(float *)((int)this + 0x14) - *(float *)((int)this + 0x20) * ghidra_p2f((void *)(param_3)) * 0.5;
  pvVar12 = (void *)((int)this + 0x178);
  fStack_14 = *(float *)((int)this + 0x18) - *(float *)((int)this + 0x24) * ghidra_p2f((void *)(param_3)) * 0.5;
  FUN_00af9cf0(pvVar12,&fStack_1c,0x42340000,pfVar8,0);
  FUN_00afef10(pvVar12,0,ghidra_p2f((void *)(param_1)) * 1.5);
  FUN_00d9aa20(pvVar12);
  piVar11 = (int *)SP_MessageServer();
  (**(code **)(*piVar11 + 0x24))((void *)(piVar11), this,0x41638ca);
  pvVar12 = (void *)FUN_00b3d2c0();
  piVar17 = (int *)0x0;
  piVar11 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
  pfVar8 = (float *)(**(code **)(*unaff_retaddr + 0x4c))((void *)(unaff_retaddr));
  fVar14 = FUN_00d00a10(pvVar12,pfVar8,piVar11,piVar17);
  iVar7 = FUN_00d00780(pvVar12,(float)fVar14);
  if (iVar7 == 2) {
    *(undefined4 *)((int)this + 0xec) = 1;
  }
  else if (iVar7 == 3) {
    *(undefined4 *)((int)this + 0xec) = 2;
  }
  else {
    *(undefined4 *)((int)this + 0xec) = 0;
  }
  if (*(int *)((int)this + 0xec) != 0) {
    piVar11 = (int *)FUN_00cd40b0();
    iVar13 = (**(code **)(*piVar11 + 0x6c))((void *)(piVar11));
    piVar11 = *(int **)(iVar13 + 0x50);
    piVar4 = *(int **)((int)this + 0xe8);
    if (piVar11 != piVar4) {
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
      }
      *(int **)((int)this + 0xe8) = piVar11;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_00e31550(*(int *)((int)this + 0xe8));
    iVar13 = (**(code **)(*unaff_EBP + 0x68))((void *)(unaff_EBP));
    fVar1 = *(float *)((int)this + 0x10);
    fVar16 = *(float *)(iVar13 + 0x14) - *(float *)(iVar13 + 8);
    param_1 = (int *)ghidra_f2p((1.0 / SQRT(fVar1 * fVar1 +
                                 *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
                                 *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) + 1e-08
                                )));
    *(float *)((int)this + 0x28) = ghidra_p2f((void *)(param_1)) * fVar1 * fVar16 + *(float *)((int)this + 0x10);
    *(float *)((int)this + 0x2c) =
         *(float *)((int)this + 0x14) + ghidra_p2f((void *)(param_1)) * *(float *)((int)this + 0x14) * fVar16;
    *(float *)((int)this + 0x30) =
         *(float *)((int)this + 0x18) + ghidra_p2f((void *)(param_1)) * *(float *)((int)this + 0x18) * fVar16;
    FUN_00e311b0(*(void **)((int)this + 0xe8),iVar7);
  }
  uVar18 = 6;
  pvVar12 = (void *)FUN_00cd40b0();
  bVar5 = FUN_00cd6ef0(pvVar12,uVar18);
  if (bVar5) {
    puVar6 = *(undefined4 **)((int)this + 0x1e8);
    param_1 = (int *)&DAT_00000007;
    if (puVar6 < *(undefined4 **)((int)this + 0x1ec)) {
      *(undefined4 **)((int)this + 0x1e8) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 7;
      }
    }
    else {
      FUN_00cd0550((void *)((int)this + 0x1e4),puVar6,&param_1);
    }
  }
  uVar18 = 4;
  pvVar12 = (void *)FUN_00cd40b0();
  bVar5 = FUN_00cd6ef0(pvVar12,uVar18);
  if (bVar5) {
    puVar6 = *(undefined4 **)((int)this + 0x1e8);
    param_1 = (int *)0x5;
    if (puVar6 < *(undefined4 **)((int)this + 0x1ec)) {
      *(undefined4 **)((int)this + 0x1e8) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 5;
      }
    }
    else {
      FUN_00cd0550((void *)((int)this + 0x1e4),puVar6,&param_1);
    }
  }
  uVar18 = 5;
  pvVar12 = (void *)FUN_00cd40b0();
  bVar5 = FUN_00cd6ef0(pvVar12,uVar18);
  if (bVar5) {
    puVar6 = *(undefined4 **)((int)this + 0x1e8);
    param_1 = (int *)0x6;
    if (puVar6 < *(undefined4 **)((int)this + 0x1ec)) {
      *(undefined4 **)((int)this + 0x1e8) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 6;
      }
    }
    else {
      FUN_00cd0550((void *)((int)this + 0x1e4),puVar6,&param_1);
    }
  }
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x2cc);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x2cc) = 0;
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#undef _DAT_01593470
#define DAT_0169f32c (*(float *)GIMG(0x169f32c))
#define DAT_0169f330 (*(float *)GIMG(0x169f330))
#define DAT_0169f334 (*(float *)GIMG(0x169f334))

// FUN_00da1b00 @ 0x00da1b00 (SporeApp(V2).c:1536033) [code_label, vcall_this]
void FUN_00da1b00(void *this, int *param_1)
{
  extern uint LAB_00da1b6e();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    param_1 = piVar3;
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = *(int **)((int)this + 0x68);
  if (piVar1 < *(int **)((int)this + 0x6c)) {
    *(int **)((int)this + 0x68) = piVar1 + 1;
    piVar2 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00da1b6e;
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 100),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00da1b6e: ;
  piVar3[0x2d6] = piVar3[0x2d6] | 0x20;
  piVar3 = piVar3 + 0x30;
  this_00 = (void *)FUN_00b3d310();
  FUN_00b45410(this_00,piVar3);
  return;
}

// FUN_00da1b90 @ 0x00da1b90 (SporeApp(V2).c:1536074) [code_label, vcall_this]
void FUN_00da1b90(void *this, int *param_1)
{
  extern uint LAB_00da1bef();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x7c);
  if (piVar1 < *(int **)((int)this + 0x80)) {
    *(int **)((int)this + 0x7c) = piVar1 + 1;
    piVar2 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00da1bef;
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x78),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00da1bef: ;
  piVar3[0x2d6] = piVar3[0x2d6] | 0x20;
  piVar3 = piVar3 + 0x30;
  this_00 = (void *)FUN_00b3d310();
  FUN_00b45410(this_00,piVar3);
  return;
}

// FUN_00da1d40 @ 0x00da1d40 (SporeApp(V2).c:1536113) [frame]
void FUN_00da1d40(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00d9f990(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_00da1db0 @ 0x00da1db0 (SporeApp(V2).c:1536132) [frame]
void FUN_00da1db0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)((int)puVar2 - iVar1 >> 5) < param_1) {
    FUN_00d9fb20(this,puVar2,param_1 - ((int)puVar2 - iVar1 >> 5),local_20);
    return;
  }
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)(param_1 * 0x20 + iVar1),puVar2);
  return;
}
#undef local_20

// FUN_00da1e00 @ 0x00da1e00 (SporeApp(V2).c:1536151)
void FUN_00da1e00(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 5;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    quick_sort_impl(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00d9ec20(param_1,param_1 + 0xe0,param_3);
      FUN_00d9ed10(param_1 + 0xe0,param_2,param_3);
      return;
    }
    FUN_00d9ec20(param_1,param_2,param_3);
  }
  return;
}

// FUN_00da1e70 @ 0x00da1e70 (SporeApp(V2).c:1536177)
void FUN_00da1e70(void *this, void *param_1, int param_2)
{
  void *_Src;
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  size_t _Size;
  
  pvVar1 = *(void **)this;
  _Size = param_2 - (int)param_1;
  uVar3 = (int)_Size >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar1 >> 2) < uVar3) {
    memcpy((void *)0x0,param_1,_Size);
    *(undefined4 *)this = 0;
    *(uint *)((int)this + 8) = uVar3 * 4;
    *(uint *)((int)this + 4) = uVar3 * 4;
    return;
  }
  uVar2 = *(int *)((int)this + 4) - (int)pvVar1 >> 2;
  if (uVar3 <= uVar2) {
    pvVar1 = memcpy(pvVar1,param_1,_Size);
    *(void **)((int)this + 4) = (void *)((int)pvVar1 + uVar3 * 4);
    return;
  }
  _Src = (void *)((int)param_1 + uVar2 * 4);
  memcpy(pvVar1,param_1,(int)_Src - (int)param_1);
  pvVar1 = memcpy(*(void **)((int)this + 4),_Src,param_2 - (int)_Src);
  *(void **)((int)this + 4) = (void *)((int)pvVar1 + (param_2 - (int)_Src >> 2) * 4);
  return;
}

// FUN_00da1f10 @ 0x00da1f10 (SporeApp(V2).c:1536211)
void FUN_00da1f10(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = FUN_00b968b0(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// FUN_00da3b30 @ 0x00da3b30 (SporeApp(V2).c:1537143)
void FUN_00da3b30(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00c33da0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00da5010 @ 0x00da5010 (SporeApp(V2).c:1537726)
undefined4 * FUN_00da5010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d9f010(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00da5030 @ 0x00da5030 (SporeApp(V2).c:1537738) [vcall_this]
int FUN_00da5030(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 8);
  piVar3 = *(int **)((int)this + 8);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 8) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = *(int **)(param_1 + 0xc);
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)((int)this + 0x50) = *(undefined1 *)(param_1 + 0x50);
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)(param_1 + 0x51);
  *(undefined1 *)((int)this + 0x52) = *(undefined1 *)(param_1 + 0x52);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined1 *)((int)this + 0x58) = *(undefined1 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  FUN_01011cc0((void *)((int)this + 100),(int *)(param_1 + 100));
  FUN_01011cc0((void *)((int)this + 0x78),(int *)(param_1 + 0x78));
  puVar1 = (undefined4 *)((int)this + 0x8c);
  if (puVar1 != (undefined4 *)(param_1 + 0x8c)) {
    FUN_00e25bd0(puVar1,(int *)*puVar1,*(int **)((int)this + 0x90));
    FUN_00bdf600(puVar1,*(int **)(param_1 + 0x8c),*(int **)(param_1 + 0x90));
  }
  piVar2 = *(int **)(param_1 + 0xe4);
  piVar3 = *(int **)((int)this + 0xe4);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xe4) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = *(int **)(param_1 + 0xe8);
  piVar3 = *(int **)((int)this + 0xe8);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xe8) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  puVar1 = (undefined4 *)((int)this + 0xf4);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  if (puVar1 != (undefined4 *)(param_1 + 0xf4)) {
    FUN_009e0480(puVar1,(undefined4 *)*puVar1,*(undefined4 **)((int)this + 0xf8));
    FUN_00da1250(puVar1,*(undefined4 **)(param_1 + 0xf4),*(undefined4 **)(param_1 + 0xf8));
  }
  puVar1 = (undefined4 *)((int)this + 0x150);
  if (puVar1 != (undefined4 *)(param_1 + 0x150)) {
    pvVar4 = *(void **)((int)this + 0x154);
    pvVar5 = (void *)*puVar1;
    memcpy(pvVar5,pvVar4,0);
    *(int *)((int)this + 0x154) =
         *(int *)((int)this + 0x154) + ((int)pvVar4 - (int)pvVar5 >> 2) * -4;
    FUN_00da1e70(puVar1,*(void **)(param_1 + 0x150),*(int *)(param_1 + 0x154));
  }
  FUN_00d5d4b0((void *)((int)this + 0x178),(undefined4 *)(param_1 + 0x178));
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  puVar1 = (undefined4 *)((int)this + 0x1e4);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  if (puVar1 != (undefined4 *)(param_1 + 0x1e4)) {
    pvVar4 = *(void **)((int)this + 0x1e8);
    pvVar5 = (void *)*puVar1;
    memcpy(pvVar5,pvVar4,0);
    *(int *)((int)this + 0x1e8) =
         *(int *)((int)this + 0x1e8) + ((int)pvVar4 - (int)pvVar5 >> 2) * -4;
    FUN_00da1f10(puVar1,*(void **)(param_1 + 0x1e4),*(int *)(param_1 + 0x1e8));
  }
  return (int)this;
}

// FUN_00da52e0 @ 0x00da52e0 (SporeApp(V2).c:1537855) [vcall_this]
undefined4 * FUN_00da52e0(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1;
  *(undefined ***)this = &PTR_FUN_0147c1d8;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  puVar2 = *(undefined4 **)(param_1 + 8);
  *(undefined4 **)((int)this + 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puVar2 = *(undefined4 **)(iVar3 + 0xc);
  *(undefined4 **)((int)this + 0xc) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(iVar3 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined1 *)((int)this + 0x50) = *(undefined1 *)(iVar3 + 0x50);
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)(iVar3 + 0x51);
  *(undefined1 *)((int)this + 0x52) = *(undefined1 *)(iVar3 + 0x52);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(iVar3 + 0x54);
  *(undefined1 *)((int)this + 0x58) = *(undefined1 *)(iVar3 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar3 + 0x60);
  FUN_00b93c60((int *)((int)this + 100),*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar3 + 100),*(int **)(iVar3 + 0x68),*(int *)((int)this + 100));
  *(int *)((int)this + 0x68) = param_1;
  FUN_00b93c60((int *)((int)this + 0x78),*(int *)(iVar3 + 0x7c) - *(int *)(iVar3 + 0x78) >> 2);
  FUN_00829110(&param_1,*(int **)(iVar3 + 0x78),*(int **)(iVar3 + 0x7c),*(int *)((int)this + 0x78));
  *(int *)((int)this + 0x7c) = param_1;
  iVar1 = (int)this + 0xa4;
  *(int *)((int)this + 0x9c) = iVar1;
  *(int *)((int)this + 0x90) = iVar1;
  *(int *)((int)this + 0x8c) = iVar1;
  *(int *)((int)this + 0x94) = (int)this + 0xe4;
  FUN_00bdf600((int *)((int)this + 0x8c),*(int **)(iVar3 + 0x8c),*(int **)(iVar3 + 0x90));
  puVar2 = *(undefined4 **)(iVar3 + 0xe4);
  *(undefined4 **)((int)this + 0xe4) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puVar2 = *(undefined4 **)(iVar3 + 0xe8);
  *(undefined4 **)((int)this + 0xe8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(iVar3 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(iVar3 + 0xf0);
  *(int *)((int)this + 0xf8) = (int)this + 0x108;
  *(int *)((int)this + 0xf4) = (int)this + 0x108;
  *(int *)((int)this + 0xfc) = (int)this + 0x150;
  FUN_00da1250((int *)((int)this + 0xf4),*(undefined4 **)(iVar3 + 0xf4),
               *(undefined4 **)(iVar3 + 0xf8));
  *(int *)((int)this + 0x154) = (int)this + 0x164;
  *(int *)((int)this + 0x150) = (int)this + 0x164;
  *(int *)((int)this + 0x158) = (int)this + 0x178;
  FUN_00da1e70((int *)((int)this + 0x150),*(void **)(iVar3 + 0x150),*(int *)(iVar3 + 0x154));
  FUN_00c278e0((void *)((int)this + 0x178),(undefined4 *)(iVar3 + 0x178));
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(iVar3 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(iVar3 + 0x1e0);
  iVar1 = (int)this + 0x1fc;
  *(int *)((int)this + 500) = iVar1;
  *(int *)((int)this + 0x1e8) = iVar1;
  *(int *)((int)this + 0x1e4) = iVar1;
  *(int *)((int)this + 0x1ec) = (int)this + 0x20c;
  FUN_00da1f10((int *)((int)this + 0x1e4),*(void **)(iVar3 + 0x1e4),*(int *)(iVar3 + 0x1e8));
  return this;
}

// FUN_00da5550 @ 0x00da5550 (SporeApp(V2).c:1537945) [vcall_this]
int * FUN_00da5550(void *this, int *param_1)
{
  void *this_00;
  
  if ((*param_1 < 0) && (-1 < *(int *)this)) {
    (*(code *)**(undefined4 **)((int)this + 4))((void *)((int)this + 4), 0);
    *(int *)this = *param_1;
    return this;
  }
  if (-1 < *param_1) {
    this_00 = (void *)((int)this + 4);
    if (*(int *)this < 0) {
      if (this_00 != (void *)0x0) {
        FUN_00da52e0(this_00,(int)(param_1 + 1));
        *(int *)this = *param_1;
        return this;
      }
    }
    else {
      FUN_00da5030(this_00,(int)(param_1 + 1));
    }
  }
  *(int *)this = *param_1;
  return this;
}

// FUN_00da55c0 @ 0x00da55c0 (SporeApp(V2).c:1537974)
int * FUN_00da55c0(int *param_1, int *param_2, int *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
       (param_3 != (int *)0xfffffffc)) {
      FUN_00da52e0(param_3 + 1,(int)(param_1 + 1));
    }
    param_1 = param_1 + 0x84;
    param_3 = param_3 + 0x84;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00da5620 @ 0x00da5620 (SporeApp(V2).c:1537993)
void * FUN_00da5620(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x84;
    param_3 = (void *)((int)param_3 + -0x210);
    FUN_00da5550(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00da5660 @ 0x00da5660 (SporeApp(V2).c:1538009)
void FUN_00da5660(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x210) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x210,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00da55c0(piVar1,piVar2,piVar4);
    FUN_00d9b7f0(piVar1,piVar2,(int)piVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x210) * 0x84;
    *(int **)((int)this + 8) = piVar4 + param_1 * 0x84;
  }
  return;
}

// FUN_00da5720 @ 0x00da5720 (SporeApp(V2).c:1538041)
void FUN_00da5720(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x84;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-0x84], -1 < piVar1[-0x84])) &&
       (piVar1 + 1 != (int *)0x0)) {
      FUN_00da52e0(piVar1 + 1,(int)(piVar1 + -0x83));
    }
    FUN_00da5620(param_1,(int *)((int)*(void **)((int)this + 4) + -0x210),*(void **)((int)this + 4))
    ;
    FUN_00da5550(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x210;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x210;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00da57fe;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x210,"Simulator",0);
LAB_00da57fe: ;
  piVar1 = *(int **)this;
  piVar2 = FUN_00da55c0(piVar1,param_1,local_8);
  FUN_00d9b7f0(piVar1,param_1,(int)local_8);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      FUN_00da52e0(piVar2 + 1,(int)(param_2 + 1));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00da55c0(param_1,piVar1,piVar2 + 0x84);
  FUN_00d9b7f0(param_1,piVar1,(int)(piVar2 + 0x84));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x84;
  return;
}

// FUN_00da58a0 @ 0x00da58a0 (SporeApp(V2).c:1538101) [frame]
void FUN_00da58a0(void *param_1)
{
  GHIDRA_FRAME(0x210);
  int *piVar1;
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0x84;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -0x80000000;
      return;
    }
  }
  else {
    local_210 = -0x80000000;
    FUN_00da5720(param_1,piVar1,&local_210);
    if (-1 < local_210) {
      (*(code *)*local_20c)(0);
    }
  }
  return;
}
#undef local_210
#undef local_20c

// FUN_00da5900 @ 0x00da5900 (SporeApp(V2).c:1538128) [frame]
uint FUN_00da5900(void *this, int param_1)
{
  GHIDRA_FRAME(0x210);
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
#define local_20c GHIDRA_FARR(undefined4, [131], 0x20c)
  
  uVar4 = *(uint *)((int)this + 0x18);
  if (uVar4 == 0x3fffffff) {
    FUN_00da52e0(local_20c,param_1);
    uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x210;
    FUN_00da58a0(this);
    if (uVar4 != 0) {
      puVar3 = (uint *)(uVar4 * 0x210 + -0x210 + *(int *)this);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar2 = uVar4 * 0x210;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) | 0x40000000;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00da52e0(pvVar1,(int)local_20c);
    }
    FUN_00d9f010(local_20c);
  }
  else {
    iVar2 = uVar4 * 0x210;
    puVar3 = (uint *)(*(int *)this + iVar2);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar2) & 0x3fffffff;
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00da52e0(pvVar1,param_1);
    }
  }
  if (uVar4 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar4;
  }
  return uVar4;
}
#undef local_20c

// FUN_00da5a00 @ 0x00da5a00 (SporeApp(V2).c:1538173) [frame]
uint FUN_00da5a00(void *param_1)
{
  GHIDRA_FRAME(0x210);
  undefined4 *puVar1;
  uint uVar2;
#define local_20c GHIDRA_FARR(undefined4, [131], 0x20c)
  
  puVar1 = FUN_00da4f00(local_20c);
  uVar2 = FUN_00da5900(param_1,(int)puVar1);
  FUN_00d9f010(local_20c);
  return uVar2 | 0x40000000;
}
#undef local_20c

// FUN_00da5d60 @ 0x00da5d60 (SporeApp(V2).c:1538293) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0169f394
#define _DAT_0169f394 (*(undefined4 *)GIMG(0x169f394))
undefined4 FUN_00da5d60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int *piVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int in_stack_00000018;
  float in_stack_00000020;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fVar8 = (float10)_DAT_0169f394 * (float10)in_stack_00000020 * (float10)0.5;
  pfVar7 = (float *)(in_stack_00000018 + 4);
  fVar9 = (float10)fsin(fVar8);
  fStack_18 = (float)fVar9;
  fVar8 = (float10)fcos(fVar8);
  fStack_20 = fStack_18 * DAT_0169f3a4;
  fStack_1c = fStack_18 * DAT_0169f3a8;
  fStack_18 = fStack_18 * DAT_0169f3ac;
  fStack_14 = (float)fVar8;
  pfVar4 = (float *)FUN_0059aed0(&fStack_10,pfVar7,&fStack_20);
  *pfVar7 = *pfVar4;
  *(float *)(in_stack_00000018 + 8) = pfVar4[1];
  iVar6 = *piVar3;
  *(float *)(in_stack_00000018 + 0xc) = pfVar4[2];
  pfVar4 = (float *)(**(code **)(iVar6 + 0x30))();
  pfVar4 = (float *)FUN_0059aed0(&fStack_10,pfVar7,pfVar4);
  fVar10 = *pfVar4;
  fVar2 = pfVar4[1];
  fStack_30 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_20 = fVar10 + *pfVar4;
  fStack_18 = pfVar4[2] + fStack_30;
  fStack_1c = pfVar4[1] + fVar2;
  piVar1 = param_1 + 0xd;
  fStack_10 = fStack_20;
  fStack_c = fStack_1c;
  fStack_8 = fStack_18;
  pfVar4 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  fStack_2c = fStack_20 - *pfVar4;
  fStack_28 = fStack_1c - pfVar4[1];
  fStack_30 = fStack_18 - pfVar4[2];
  iVar6 = *piVar1;
  pfVar4 = &fStack_10;
  fStack_24 = 1.0 / SQRT(fStack_28 * fStack_28 + fStack_30 * fStack_30 + fStack_2c * fStack_2c);
  fStack_28 = fStack_28 * fStack_24;
  fVar10 = DAT_015935c8 * in_stack_00000020;
  fStack_2c = fStack_24 * fStack_2c;
  fStack_24 = fStack_30 * fStack_24;
  pfVar7 = (float *)(**(code **)(iVar6 + 0x2c))();
  uVar5 = FUN_00b0fd00(&fStack_20,pfVar7,pfVar4,fVar10);
  pfVar4 = (float *)(**(code **)(iVar6 + 0x38))(uVar5);
  if (1.5258789e-05 < SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30)) {
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if (1.5258789e-05 < SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2])) {
      iVar6 = FUN_01021080();
      if (iVar6 == 0) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fStack_24 = *pfVar4;
        fStack_1c = 1.0 / SQRT(fStack_24 * fStack_24 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]
                              );
        fStack_24 = fStack_24 * fStack_1c;
        fStack_20 = fStack_1c * pfVar4[1];
        fStack_1c = fStack_1c * pfVar4[2];
      }
      FUN_0069b600(&fStack_14,&fStack_30,(float *)&stack0xffffffc4);
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_14);
    }
  }
  return CONCAT31((int3)((uint)pfVar4 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef _DAT_0169f394

// FUN_00da6090 @ 0x00da6090 (SporeApp(V2).c:1538391)
undefined8 FUN_00da6090(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 8;
  case 1: ;
    return 0x10;
  case 2: ;
    return 0x20;
  case 3: ;
    return 0x40;
  case 4: ;
    return 0x80;
  case 5: ;
    return 0x100;
  case 6: ;
    return 0x200;
  case 7: ;
    return 0x400;
  case 8: ;
    return 0x800;
  case 9: ;
    return 0x2000;
  case 10: ;
    return 0x8000;
  case 0xb: ;
    return 0x20000;
  case 0xc: ;
    return 0x40000;
  case 0xd: ;
    return 0x80000;
  case 0xe: ;
    return 0x100000;
  case 0xf: ;
    return 0x200000;
  default: ;
    return 0;
  case 0x14: ;
    return 0x8000000;
  case 0x15: ;
    return 0x1000;
  case 0x16: ;
    return 0x10000000;
  case 0x18: ;
    return 0x1000000;
  case 0x19: ;
    return 0x10000000000000;
  case 0x1a: ;
    return 0x10000;
  case 0x1b: ;
    return 0x4000000;
  case 0x1c: ;
    return 0x800000000000000;
  }
}

// FUN_00da61e0 @ 0x00da61e0 (SporeApp(V2).c:1538450) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00da61e0_ghidra(int param_1, int param_2)
{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = (int *)FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
  if ((piVar1 != (int *)0x0) && (*piVar1 == param_2)) {
    FUN_00bcaf40(*(int *)(param_1 + 0xb4c));
    return (undefined4)FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x1d3fbffa,0x8124080);
  }
  uVar2 = FUN_00da6090(param_2);
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),(uint)uVar2,(uint)((ulonglong)uVar2 >> 0x20))
  ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00da6240 @ 0x00da6240 (SporeApp(V2).c:1538470)
uint FUN_00da6240(void *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),param_2,param_3);
  uVar1 = FUN_00c26450(param_1);
  return uVar1 & 0xffffff00;
}

// FUN_00da6270 @ 0x00da6270 (SporeApp(V2).c:1538482)
uint FUN_00da6270(void *param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if ((piVar1 == (int *)0x0) || (*piVar1 != param_2)) {
    uVar3 = FUN_00da6090(param_2);
  }
  else {
    FUN_00bcaf40(*(int *)((int)param_1 + 0xb4c));
    uVar3 = 0x81240801d3fbffa;
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),(uint)uVar3,
               (uint)((ulonglong)uVar3 >> 0x20));
  uVar2 = FUN_00c26450(param_1);
  return uVar2 & 0xffffff00;
}

// FUN_00da63e0 @ 0x00da63e0 (SporeApp(V2).c:1538542)
void FUN_00da63e0(int param_1, int param_2)
{
  FUN_00da62d0(param_1,param_2,0,0x80);
  FUN_00da62d0(param_1,param_2,0x400,0);
  FUN_00da62d0(param_1,param_2,0,0x2000);
  FUN_00da62d0(param_1,param_2,0,0x20000);
  FUN_00da62d0(param_1,param_2,0,0x4000);
  FUN_00da62d0(param_1,param_2,0x800,0);
  FUN_00da62d0(param_1,param_2,0x200000,0);
  FUN_00da62d0(param_1,param_2,0,0x1000000);
  return;
}

// FUN_00da69e0 @ 0x00da69e0 (SporeApp(V2).c:1538585) [code_label, vcall_this]
float10 FUN_00da69e0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 & 2) != 0) {
    FUN_00c22f50(param_1);
    puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x20000);
    if (puVar1 != (uint *)0x0) {
      piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0xce9f6639);
      if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x135) != '\0')) {
        iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        if (iVar3 != 0x18eb45e) {
          puVar1 = FUN_00bc96a0((void *)(piVar2[0x2d3] + 8),0x200000,0);
          if (puVar1 == (uint *)0x0) return (float10)0;
        }
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00da6b10 @ 0x00da6b10 (SporeApp(V2).c:1538613) [vcall_this]
undefined4 FUN_00da6b10(int *param_1, int *param_2)
{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *this;
  uint3 uVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  uVar3 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if (uVar2 == uVar3) {
    return uVar3 & 0xffffff00;
  }
  uVar4 = FUN_00bca0c0((void *)param_2[0x2d2],0,2,0,0);
  if (uVar4 == 0xffffffff) {
    uVar4 = FUN_00bca0c0((void *)param_2[0x2d2],1,2,0,0);
    if ((uVar4 == 0xffffffff) && (*(int *)(param_2[0x2d3] + 0x1d8) != -0x2a65c4a0))
    goto LAB_00da6b7a;
  }
  bVar1 = true;
LAB_00da6b7a: ;
  uVar6 = 1;
  this = (void *)FUN_00b3d2c0();
  uVar2 = FUN_00d00a70(this,uVar2,uVar3,uVar6);
  uVar5 = (uint3)(uVar2 >> 8);
  if ((!bVar1) && (uVar2 < 2)) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}

// FUN_00da73e0 @ 0x00da73e0 (SporeApp(V2).c:1538686)
undefined4 FUN_00da73e0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c42e20((int *)(param_1 + 0xc0));
  if (((char)uVar1 != '\0') || (uVar1 = 1, (*(byte *)(param_1 + 0x330) & 1) != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_00da75e0 @ 0x00da75e0 (SporeApp(V2).c:1538700)
undefined4 FUN_00da75e0(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_00bc9b50(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = SP_FIGHT_memory_block_GetPrimaryAgent(param_1);
    if ((param_2 != 0) && (uVar1 != 0)) {
      iVar2 = FUN_00c22f50(param_2);
      iVar3 = FUN_00c22f50(uVar1);
      uVar4 = FUN_00c0ee60(param_2);
      uVar1 = FUN_00c0ee60(uVar1);
      if ((iVar3 == iVar2) && (uVar4 == uVar1)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00da81f0 @ 0x00da81f0 (SporeApp(V2).c:1538791)
undefined4 FUN_00da81f0(int param_1)
{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80);
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4c) + 0x1d8);
  bVar3 = false;
  if (iVar1 == 0x462854e) {
    bVar3 = 3 < *(uint *)(*(int *)(*(int *)(param_1 + 0xb4c) + 0x1dc) * 0xac + 0x160 +
                         *(int *)(param_1 + 0xb4c));
  }
  if ((((puVar2 == (uint *)0x0) && (!bVar3)) && (iVar1 != 0x5218bb3)) && (iVar1 != 0x562c0fb)) {
    return 1;
  }
  return 0;
}

// FUN_00da8260 @ 0x00da8260 (SporeApp(V2).c:1538813) [vcall_this]
undefined4 FUN_00da8260(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x116d858);
    return uVar1;
  }
  return 0;
}

// EA_AutoRefCount_9bb560 @ 0x00da8280 (SporeApp(V2).c:1538827) [vcall_this]
undefined4 EA_AutoRefCount_9bb560(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x14))((void *)(*param_1), 0x4f396a66);
    return uVar1;
  }
  return 0;
}

// FUN_00da82a0 @ 0x00da82a0 (SporeApp(V2).c:1538841) [vcall_this]
int FUN_00da82a0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (-1 < *param_1) {
      (**(code **)param_1[1])((void *)(param_1 + 1), 0);
    }
    param_1 = param_1 + 0x94;
    param_3 = param_3 + 0x250;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00da82f0 @ 0x00da82f0 (SporeApp(V2).c:1538859) [vcall_this]
float10 FUN_00da82f0(int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
  for (piVar3 = (int *)*piVar1; piVar3 != (int *)piVar1[1]; piVar3 = piVar3 + 1) {
    iVar4 = iVar4 + (uint)(*(int *)(*(int *)(*piVar3 + 0xb4c) + 0x1d8) == param_2);
  }
  iVar2 = piVar1[1] - *piVar1 >> 2;
  fVar5 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar5 = fVar5 + (float10)4.2949673e+09;
  }
  return (float10)iVar4 / fVar5;
}

// FUN_00da8370 @ 0x00da8370 (SporeApp(V2).c:1538883)
undefined4 FUN_00da8370(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (param_1 != 0) {
    piVar1 = (int *)FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
    if ((piVar1 != (int *)0x0) && (*piVar1 == param_2)) {
      piVar1 = FUN_00b5f950(piVar1 + 10,param_3);
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00da83b0 @ 0x00da83b0 (SporeApp(V2).c:1538901) [vcall_this]
float10 FUN_00da83b0(int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  int local_4;
  
  local_4 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
  piVar4 = (int *)*piVar2;
  piVar1 = (int *)piVar2[1];
  if (piVar4 != piVar1) {
    local_4 = 0;
    do {
      iVar3 = (**(code **)(*(int *)(*piVar4 + 0x58) + 0x2c))((void *)(*piVar4 + 0x58));
      piVar4 = piVar4 + 1;
      local_4 = local_4 + (uint)(iVar3 == param_2);
    } while (piVar4 != piVar1);
  }
  iVar3 = piVar2[1] - *piVar2 >> 2;
  fVar5 = (float10)iVar3;
  if (iVar3 < 0) {
    fVar5 = fVar5 + (float10)4.2949673e+09;
  }
  return (float10)local_4 / fVar5;
}

// FUN_00da8c40 @ 0x00da8c40 (SporeApp(V2).c:1539009) [vcall_this]
float10 FUN_00da8c40(int *param_1)
{
  bool bVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint uVar10;
  int *piVar11;
  float fVar12;
  float fStack_14;
  int *piStack_10;
  
  pfVar3 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  fStack_14 = 3.4028235e+38;
  piStack_10 = (int *)0x0;
  piVar5 = (int *)FUN_00c420d0((int)(param_1 + 0x30));
  piVar11 = (int *)*piVar5;
  piVar5 = (int *)piVar5[1];
  if (piVar11 != piVar5) {
    do {
      if (((int *)*piVar11 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*(int *)*piVar11 + 0xb8))((void *)(*piVar11), 0x17f243b), piVar6 != (int *)0x0))
      {
        iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        piVar6 = BuildingTarget((int *)(~-(uint)(iVar7 != 0x18eb45e) & (uint)piVar6));
        if (((piVar6 != (int *)0x0) &&
            (((bVar1 = FUN_00c0b770((int)piVar6), bVar1 &&
              (uVar8 = FUN_00c0c0e0((int)piVar6), (char)uVar8 == '\0')) &&
             (iVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6)), iVar7 != iVar4)))) &&
           (uVar8 = FUN_00c04710((int)piVar6), (char)uVar8 == '\0')) {
          pfVar9 = (float *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
          fVar12 = (*pfVar3 - *pfVar9) * (*pfVar3 - *pfVar9) +
                   (pfVar3[1] - pfVar9[1]) * (pfVar3[1] - pfVar9[1]) +
                   (pfVar3[2] - pfVar9[2]) * (pfVar3[2] - pfVar9[2]);
          if (fVar12 < fStack_14) {
            uVar10 = FUN_00c0d560(param_1,(int)piVar6,1.0,SQRT(fVar12));
            if (((char)uVar10 != '\0') ||
               (cVar2 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar6,0x3f800000,SQRT(fVar12)),
               cVar2 != '\0')) {
              fStack_14 = fVar12;
              piStack_10 = piVar6;
            }
          }
        }
      }
      piVar11 = piVar11 + 1;
    } while (piVar11 != piVar5);
    if (piStack_10 != (int *)0x0) {
      FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x8000,0,0x7f7fffff,piStack_10);
    }
  }
  return (float10)0;
}

// FUN_00da8e20 @ 0x00da8e20 (SporeApp(V2).c:1539072) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00da8e20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  float *pfVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00c22f50(param_1);
  piVar2 = (int *)FUN_00c97020(iVar1);
  pfVar3 = (float *)*piVar2;
  if (pfVar3 != (float *)piVar2[1]) {
    pfVar4 = &local_c;
    this = (void *)FUN_00b3d350();
    FUN_00b815a0(this,pfVar4,pfVar3);
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    if ((pfVar3[2] - fStack_4) * (pfVar3[2] - fStack_4) +
        (pfVar3[1] - fStack_8) * (pfVar3[1] - fStack_8) + (*pfVar3 - local_c) * (*pfVar3 - local_c)
        < 900.0) {
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120));
      local_c = *pfVar3;
      fStack_8 = pfVar3[1];
      fStack_4 = pfVar3[2];
    }
    if (in_stack_00000014 != (undefined4 *)0x0) {
      FUN_00d997e0(in_stack_00000014);
    }
    in_stack_00000014[3] = local_c;
    in_stack_00000014[4] = fStack_8;
    in_stack_00000014[5] = fStack_4;
    in_stack_00000014[6] = 2;
    *in_stack_00000018 = 1;
    return (float10)1;
  }
  return (float10)0;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00da8f20 @ 0x00da8f20 (SporeApp(V2).c:1539119) [ci_lift, regvars, vcall_this]
#undef _DAT_01581220
#define _DAT_01581220 (*(undefined4 *)GIMG(0x1581220))
float10 FUN_00da8f20_ghidra(int param_1)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  iVar1 = FUN_00c22f50(param_1);
  iVar1 = FUN_00c8fd30(iVar1);
  if (iVar1 != 0) {
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
    if (DAT_01581224 * DAT_01581224 <
        (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
        (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
        (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1])) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      in_stack_00000014[2] = iVar1;
      in_stack_00000014[6] = (int)ROUND(_DAT_01581220);
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef _DAT_01581220

// FUN_00da9220 @ 0x00da9220 (SporeApp(V2).c:1539153) [vcall_this]
#undef _DAT_0169f3b4
#define _DAT_0169f3b4 (*(undefined4 *)GIMG(0x169f3b4))
undefined4 FUN_00da9220(int param_1, undefined4 *param_2, undefined1 *param_3, uint param_4, uint param_5)
{
  uint *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_4,param_5);
  uVar4 = 0;
  if (puVar1 != (uint *)0x0) {
    if ((_DAT_0169f3b4 & 1) == 0) {
      _DAT_0169f3b4 = _DAT_0169f3b4 | 1;
      DAT_0169f3b0 = 400.0;
    }
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
    if ((*pfVar2 - (float)puVar1[5]) * (*pfVar2 - (float)puVar1[5]) +
        (pfVar2[1] - (float)puVar1[6]) * (pfVar2[1] - (float)puVar1[6]) +
        (pfVar2[2] - (float)puVar1[7]) * (pfVar2[2] - (float)puVar1[7]) < DAT_0169f3b0) {
      if (param_2 != (undefined4 *)0x0) {
        FUN_00d997e0(param_2);
      }
      *param_3 = 1;
      param_2[6] = puVar1[3];
      param_2[7] = puVar1[4];
      param_2[3] = puVar1[5];
      param_2[4] = puVar1[6];
      param_2[5] = puVar1[7];
      uVar3 = FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_4,param_5);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),param_4,param_5);
  }
  return uVar4 & 0xffffff00;
}
#undef _DAT_0169f3b4

// SP_TRIBE_SCHEDULED_FORAGE_Decide @ 0x00da9800 (SporeApp(V2).c:1539344) [vcall_this]
float10 SP_TRIBE_SCHEDULED_FORAGE_Decide(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  
  fVar11 = FUN_00c0b9c0(param_1);
  if ((float10)1.5258789e-05 <= fVar11) {
    fVar11 = FUN_00bfc490((int *)(param_1 + 0x5a8));
    if (fVar11 * (float10)100.0 < (float10)DAT_01687a14) {
      iVar7 = FUN_00c22f50(param_1);
      pfVar8 = (float *)(**(code **)(*(int *)(iVar7 + 0x120) + 0x2c))((void *)(iVar7 + 0x120));
      pfVar9 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      fVar1 = *pfVar9;
      fVar2 = *pfVar8;
      fVar3 = pfVar9[1];
      fVar4 = pfVar8[1];
      fVar5 = pfVar9[2];
      fVar6 = pfVar8[2];
      piVar10 = (int *)FUN_00c22f50(param_1);
      fVar11 = (float10)(**(code **)(*piVar10 + 0x60))((void *)(piVar10));
      if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2) +
          (fVar3 - fVar4) * (fVar3 - fVar4) < (float)fVar11 * (float)fVar11) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00da9ca0 @ 0x00da9ca0 (SporeApp(V2).c:1539385) [code_label, vcall_this]
float10 FUN_00da9ca0(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint *puVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  
  if (*(int *)(param_1[0x2d3] + 0x1d8) == 0x5218bb3) {
    return (float10)0;
  }
  puVar8 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x80);
  piVar9 = FUN_00d999d0((int)puVar8);
  if ((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0xb5e) == '\0')) {
    pfVar10 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
    pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[1];
    fVar5 = pfVar11[2];
    fVar6 = pfVar10[2];
    fVar13 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
    fVar14 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    fVar13 = (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                           (fVar1 - fVar2) * (fVar1 - fVar2)) - (fVar14 + (float10)(float)fVar13);
    uVar12 = FUN_00c0d560(param_1,(int)piVar9,1.0,(float)fVar13);
    if ((char)uVar12 == '\0') {
      cVar7 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar9,0x3f800000,(float)fVar13);
      if (cVar7 == '\0') return (float10)0;
    }
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00daa070 @ 0x00daa070 (SporeApp(V2).c:1539493) [vcall_this]
float10 FUN_00daa070(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  
  if ((param_4 & 2) != 0) {
    piVar7 = (int *)FUN_00c22f50((int)param_1);
    iVar8 = (**(code **)(*piVar7 + 0xac))((void *)(piVar7));
    pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
    pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fVar1 = *pfVar10;
    fVar2 = *pfVar9;
    fVar3 = pfVar10[1];
    fVar4 = pfVar9[1];
    fVar5 = pfVar10[2];
    fVar6 = pfVar9[2];
    fVar11 = (float10)(**(code **)(*(int *)(iVar8 + 0x34) + 0x70))((void *)(iVar8 + 0x34));
    fVar12 = (float10)(**(code **)(param_1[0x30] + 0x70))((void *)(param_1 + 0x30));
    if ((float)((float10)(float)fVar11 - fVar12) * (float)((float10)(float)fVar11 - fVar12) <
        (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
        (fVar1 - fVar2) * (fVar1 - fVar2)) {
      FUN_00c238b0(param_1);
    }
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) & 0xffffff7f;
  }
  return (float10)0;
}

// FUN_00daa170 @ 0x00daa170 (SporeApp(V2).c:1539534) [ci_lift, code_label, regvars, vcall_this]
float10 FUN_00daa170_ghidra(int *param_1)
{
  extern uint LAB_00daa278();
  extern uint LAB_00daa2e3();
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  void *this;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar4 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x400000,0);
  if (puVar4 != (uint *)0x0) {
    piVar5 = FUN_00d999d0((int)puVar4);
    if (piVar5 == (int *)0x0) goto LAB_00daa2e3;
    iVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    if (iVar6 == -1) goto LAB_00daa2e3;
    fVar1 = (float)puVar4[3];
    fVar2 = (float)puVar4[4];
    fVar3 = (float)puVar4[5];
    pfVar7 = (float *)(**(code **)(piVar5[0x30] + 0x2c))((void *)(piVar5 + 0x30));
    fVar12 = fVar3 - pfVar7[2];
    fVar11 = fVar2 - pfVar7[1];
    fVar10 = fVar1 - *pfVar7;
    if (1.0 < fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10) goto LAB_00daa2e3;
    this = (void *)FUN_00b3d2c0();
    iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (iVar8 == iVar6) {
LAB_00daa278: ;
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[3] = fVar1;
      in_stack_00000014[1] = piVar5 + 0x16a;
      in_stack_00000014[4] = fVar2;
      in_stack_00000014[5] = fVar3;
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x400000,0);
      return (float10)1;
    }
    iVar9 = FUN_00d00a70(this,iVar8,iVar6,1);
    if (2 < iVar9) goto LAB_00daa278;
    iVar6 = FUN_00d00a70(this,iVar6,iVar8,1);
    if (2 < iVar6) goto LAB_00daa278;
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x400000,0);
LAB_00daa2e3: ;
  return (float10)0;
}

// FUN_00daa2f0 @ 0x00daa2f0 (SporeApp(V2).c:1539594) [ci_lift, regvars, vcall_this]
float10 FUN_00daa2f0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined **ppuVar8;
  int iVar9;
  void *this;
  float *pfVar10;
  float *pfVar11;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  ppuVar8 = FUN_010407c0();
  if (*(char *)(ppuVar8 + 0x13) == '\0') {
    return (float10)0;
  }
  iVar9 = FUN_00ffbe50();
  if (iVar9 != 0) {
    iVar9 = FUN_00ffbe50();
    this = (void *)FUN_00a1ad60(iVar9);
    if (this != (void *)0x0) {
      bVar7 = FUN_00c38990(this,1);
      if (!bVar7) {
        pfVar10 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
        pfVar11 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar11;
        fVar2 = *pfVar10;
        fVar3 = pfVar11[1];
        fVar4 = pfVar10[1];
        fVar5 = pfVar11[2];
        fVar6 = pfVar10[2];
        ppuVar8 = FUN_010407c0();
        if ((fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
            (fVar1 - fVar2) * (fVar1 - fVar2) < ghidra_p2f((void *)(ppuVar8[0x11])) * ghidra_p2f((void *)(ppuVar8[0x11]))) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = (int)this + 0x508;
          ppuVar8 = FUN_010407c0();
          in_stack_00000014[6] = (int)ghidra_p2f((void *)(ppuVar8[0x11]));
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00daa530 @ 0x00daa530 (SporeApp(V2).c:1539696) [ci_lift, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00daa530_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar5 = (undefined4 *)
           FUN_00d99420(*(int *)(param_1 + 0xb4c) + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar5,in_stack_00000014);
  fVar4 = (float)(int)in_stack_00000014[6];
  if ((int)in_stack_00000014[6] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xb033b403);
  }
  pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  if ((pfVar7[2] - fVar3) * (pfVar7[2] - fVar3) + (pfVar7[1] - fVar2) * (pfVar7[1] - fVar2) +
      (*pfVar7 - fVar1) * (*pfVar7 - fVar1) < fVar4 * fVar4) {
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00daa740 @ 0x00daa740 (SporeApp(V2).c:1539741) [vcall_this]
float10 FUN_00daa740(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  float *pfVar11;
  float10 fVar12;
  
  puVar9 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  piVar10 = FUN_00d999d0((int)puVar9);
  piVar10 = FUN_00d994c0(piVar10);
  if ((((piVar10 != (int *)0x0) && (piVar10 != param_1)) &&
      (((iVar8 = *(int *)(param_1[0x2d3] + 0x1d8), iVar8 != 0x461300f && (iVar8 != 0x4623e0c)) ||
       ((*(int *)(piVar10[0x2d3] + 0x1d8) != 0x461300f &&
        (*(int *)(piVar10[0x2d3] + 0x1d8) != 0x4623e0c)))))) &&
     ((iVar8 != 0x4611758 || (*(int *)(piVar10[0x2d3] + 0x1d8) != 0x4611758)))) {
    fVar1 = (float)puVar9[3];
    fVar7 = (float)puVar9[6];
    fVar2 = (float)puVar9[4];
    fVar3 = (float)puVar9[5];
    pfVar11 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fVar4 = *pfVar11;
    fVar5 = pfVar11[1];
    fVar6 = pfVar11[2];
    fVar12 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    if ((fVar3 - fVar6) * (fVar3 - fVar6) + (fVar2 - fVar5) * (fVar2 - fVar5) +
        (fVar1 - fVar4) * (fVar1 - fVar4) <
        (float)(fVar12 + (float10)fVar7) * (float)(fVar12 + (float10)fVar7)) {
      return (float10)1;
    }
  }
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x2000000,0);
  return (float10)0;
}

// FUN_00daa8c0 @ 0x00daa8c0 (SporeApp(V2).c:1539786) [ci_lift, code_label, regvars]
float10 FUN_00daa8c0_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  uint uVar10;
  char cVar11;
  
  iVar5 = FUN_00c22f50(param_1);
  iVar6 = FUN_00b3d4d0();
  if (*(int *)(iVar6 + 0x2c) == 1) {
    return (float10)0;
  }
  puVar7 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x40);
  uVar1 = puVar7[5];
  uVar2 = puVar7[3];
  uVar3 = puVar7[4];
  if (uVar1 == 0x7dcc4e7e) {
    bVar4 = FUN_00c0b770(param_1);
    if ((bVar4) && (*(int *)(iVar5 + 0x26c) == -1)) return (float10)0;
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x40);
  iVar5 = *(int *)(iVar5 + 0x26c);
  if (iVar5 != -1) {
    pvVar8 = (void *)FUN_00b3d4e0();
    iVar5 = FUN_00bc3db0(pvVar8,iVar5);
    if (iVar5 == 0) return (float10)0;
  }
  cVar11 = '\0';
  uVar10 = uVar1;
  pvVar8 = (void *)FUN_00b3d4e0();
  piVar9 = FUN_00bc7610(pvVar8,uVar10,cVar11);
  if (uVar2 <= (uint)((piVar9[1] - *piVar9) / 0x7b4)) {
    if (in_stack_00000014 != (undefined4 *)0x0) {
      FUN_00d997e0(in_stack_00000014);
    }
    in_stack_00000014[7] = uVar1;
    in_stack_00000014[6] = uVar3 << 0x10 | uVar2 & 0xffff;
    *in_stack_00000018 = 1;
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00daa9b0 @ 0x00daa9b0 (SporeApp(V2).c:1539842) [ci_lift, regvars, vcall_this]
float10 FUN_00daa9b0_ghidra(int param_1)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80000);
  uVar1 = puVar2[2];
  piVar3 = FUN_00d99a10((int)puVar2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x80000);
  if (piVar3 != (int *)0x0) {
    if (in_stack_00000014 != (undefined4 *)0x0) {
      FUN_00d997e0(in_stack_00000014);
    }
    *in_stack_00000018 = 1;
    in_stack_00000014[6] = 0x2cc62c6;
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (piVar4 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      if (iVar5 == 0x18eb45e) {
        uVar6 = FUN_00c0c0e0((int)piVar4);
        if ((char)uVar6 != '\0') {
          in_stack_00000014[6] = 0x65e6623;
        }
      }
    }
    in_stack_00000014[7] = 3;
    in_stack_00000014[8] = 0x33;
    piVar4 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
    puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    in_stack_00000014[3] = *puVar7;
    in_stack_00000014[4] = puVar7[1];
    in_stack_00000014[5] = puVar7[2];
    piVar4 = (int *)FUN_00c22f50(param_1);
    piVar8 = (int *)(**(code **)(*piVar4 + 0x90))((void *)(piVar4));
    piVar4 = (int *)*piVar8;
    if (piVar4 != (int *)piVar8[1]) {
      do {
        iVar5 = *piVar4;
        if (iVar5 != param_1) {
          pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
          if (((*pfVar9 - (float)in_stack_00000014[3]) * (*pfVar9 - (float)in_stack_00000014[3]) +
               (pfVar9[1] - (float)in_stack_00000014[4]) * (pfVar9[1] - (float)in_stack_00000014[4])
               + (pfVar9[2] - (float)in_stack_00000014[5]) *
                 (pfVar9[2] - (float)in_stack_00000014[5]) < 400.0) &&
             ((*(uint *)(*(int *)(iVar5 + 0xb4c) + 0x1cc) & 0x80000) == 0)) {
            piVar10 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
            FUN_00bc97f0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0,0x80000,uVar1,piVar10);
          }
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)piVar8[1]);
    }
    (**(code **)(*piVar3 + 100))((void *)(piVar3));
    return (float10)1;
  }
  return (float10)0;
}

// FUN_00daab90 @ 0x00daab90 (SporeApp(V2).c:1539916) [vcall_this]
float10 FUN_00daab90(int *param_1)
{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00bca2c0(param_1[0x2d3]);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x16)) {
    sVar1 = *(short *)((int)piVar2 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)piVar2 + 0x49) & 0x30) == 0) {
        puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)((int)piVar2 + 0x39));
      }
      else {
        puVar3 = *(undefined4 **)((int)piVar2 + 0x39);
      }
    }
    else {
      puVar3 = &DAT_015d1164;
    }
    iVar4 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), *puVar3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == 0x37)) {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00daad10 @ 0x00daad10 (SporeApp(V2).c:1539948) [vcall_this]
undefined4 FUN_00daad10(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x20);
  piVar5 = *(int **)(param_1 + 0x1c);
  local_8 = 3.4028235e+38;
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    piVar2 = (int *)*piVar5;
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    fVar8 = *(float *)(param_1 + 0x198) - pfVar4[1];
    fVar7 = *(float *)(param_1 + 0x194) - *pfVar4;
    fVar6 = *(float *)(param_1 + 0x19c) - pfVar4[2];
    fVar6 = fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7;
    if ((fVar6 < local_8) &&
       (piVar3 = *(int **)(param_1 + 0x18c), local_8 = fVar6, piVar2 != piVar3)) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
      *(int **)(param_1 + 0x18c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
      }
    }
  }
  return *(undefined4 *)(param_1 + 0x18c);
}

// FUN_00dabbe0 @ 0x00dabbe0 (SporeApp(V2).c:1540205)
uint FUN_00dabbe0(int param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00bc9b50(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = *param_2;
    if ((((uVar1 != 0) && (*(uint *)(param_1 + 0x1d0) != 0)) &&
        (uVar1 == *(uint *)(param_1 + 0x1d0))) &&
       (((param_2[1] == 0 || (*(uint *)(param_1 + 0x1d4) == 0)) ||
        (param_2[1] == *(uint *)(param_1 + 0x1d4))))) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00dabc30 @ 0x00dabc30 (SporeApp(V2).c:1540225) [frame, vcall_this]
uint FUN_00dabc30(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  void *this;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x80);
  if (puVar1 != (uint *)0x0) {
    return (uint)puVar1 & 0xffffff00;
  }
  local_14 = FUN_00c22f50((int)param_1);
  puVar2 = &local_14;
  pcVar6 = FUN_00dabbe0;
  iVar4 = 0x567cb99;
  local_10 = param_1;
  this = (void *)FUN_00bc9b00();
  puVar2 = FUN_00bca620(this,iVar4,pcVar6,puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    uVar8 = 0x40000000;
    pfVar5 = &local_c;
    uVar7 = 0x3f800000;
    local_c = -(float)puVar2[0x6c];
    local_8 = puVar2[0x6d] ^ 0x80000000;
    local_4 = puVar2[0x6e] ^ 0x80000000;
    pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    FUN_00c1c5c0(param_1,2,pfVar3,pfVar5,uVar7,uVar8);
  }
  return (uint)(puVar2 != (undefined4 *)0x0);
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00dabdf0 @ 0x00dabdf0
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ piVar7 = (int *)cStack00000018[3]; */
uint FUN_00dabdf0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00dabdf0_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *this;
  float *pfVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar9;
  float *extraout_EAX;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  char cStack00000018;
  int *piVar13;
  undefined4 uVar14;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float afStack_c [3];
  
  pvVar4 = (void *)FUN_00b3d2b0();
  piVar1 = _cStack00000018;
  piVar7 = (int *)_cStack00000018[3];
  if (((piVar7 == (int *)0x0) || (cVar2 = (**(code **)(*piVar7 + 0x2c))(), cVar2 != '\0')) ||
     (uVar5 = FUN_00ac7ef0(pvVar4,(int)param_1,(int)piVar7), (char)uVar5 == '\0')) {
    iVar6 = FUN_00c22f50((int)param_1);
    piVar7 = (int *)FUN_00cee330(iVar6 + 0x20c);
    if (piVar7 == (int *)0x0) goto LAB_00dac548;
    piVar13 = (int *)piVar1[3];
    if (piVar7 != piVar13) {
      (**(code **)*piVar7)();
      piVar1[3] = (int)piVar7;
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))();
      }
    }
  }
  uVar5 = FUN_00ac7ef0(pvVar4,(int)param_1,(int)piVar7);
  if ((char)uVar5 != '\0') {
    pfVar10 = (float *)piVar1[2];
    switch(pfVar10) {
    case (float *)0x0:
      fVar12 = FUN_00cee380((int)(param_1 + 0xd));
      if (fVar12 <= (float10)0) {
        FUN_00c25480(param_1,0,(int *)&DAT_00000001);
        uVar5 = (**(code **)(param_1[0x30] + 0xec))();
        piVar1[2] = 4;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = FUN_00c14750(param_1,'\0');
      piVar1[2] = 3;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    case (float *)0x1:
      bVar3 = FUN_00c25480(param_1,0,(int *)0x0);
      pfVar10 = (float *)CONCAT31(extraout_var,bVar3);
      if ((bVar3) && (pfVar10 = (float *)FUN_00c42e20(param_1 + 0x30), (char)pfVar10 != '\0')) {
        FUN_00c22820((int)param_1);
        iVar6 = FUN_00c14940(param_1,(int *)0x2796b31,piVar7 + 0xd);
        piVar1[2] = 2;
        return CONCAT31((int3)((uint)iVar6 >> 8),1);
      }
      break;
    case (float *)0x2:
      pfVar10 = (float *)FUN_00c14ef0(param_1,-0x405af4a6,(undefined4 *)&stack0x00000018,-1,0);
      if ((char)pfVar10 != '\0') {
        piVar13 = (int *)0xffffffff;
        iVar6 = FUN_00c22c40(piVar7[0x4b]);
        uVar5 = FUN_00c24f40(param_1,iVar6,piVar13);
        piVar1[2] = 3;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      break;
    case (float *)0x3:
      bVar3 = thunk_FUN_00c0e170(param_1,0);
      pfVar10 = (float *)CONCAT31(extraout_var_00,bVar3);
      if (bVar3) {
        FUN_00c22820((int)param_1);
        FUN_00c12190(param_1,(int *)0x2796b38);
        piVar13 = (int *)0xffffffff;
        iVar6 = FUN_00c22c40(piVar7[0x4b]);
        uVar5 = FUN_00c24f40(param_1,iVar6,piVar13);
        piVar1[2] = 6;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      break;
    case (float *)0x4:
      pvVar4 = (void *)FUN_00c22f50((int)param_1);
      FUN_00c979e0(pvVar4,&fStack_3c,1.82169e-44);
      piVar7 = param_1 + 0x30;
      piVar13 = (int *)FUN_00c41ec0((int)piVar7);
      if ((piVar13[0x17] == 0) ||
         (pfVar10 = (float *)FUN_00c423c0(piVar13),
         DAT_01572070 <
         (*pfVar10 - fStack_3c) * (*pfVar10 - fStack_3c) +
         (pfVar10[2] - fStack_34) * (pfVar10[2] - fStack_34) +
         (pfVar10[1] - fStack_38) * (pfVar10[1] - fStack_38))) {
        fVar12 = (float10)(**(code **)(*piVar7 + 0x74))();
        FUN_00c1c1d0(param_1,2,&fStack_3c,(float)(fVar12 * (float10)3.0),
                     (float)((float10)4.0 * fVar12));
      }
      FUN_00c25480(param_1,0,(int *)0x0);
      pfVar10 = (float *)FUN_00c42e20(piVar7);
      if ((char)pfVar10 != '\0') {
        piVar7 = (int *)(*(int *)(param_1[0x2d3] + 0x600) + 0x1a4);
        *piVar7 = *piVar7 + 1;
        iVar6 = FUN_00c97ca0(pvVar4,(int *)0xd,param_1);
        *piVar1 = iVar6;
        FUN_00c97b10(pvVar4,&fStack_30,1.82169e-44,(int)param_1);
        pfVar10 = (float *)(**(code **)(*(int *)(*(int *)((int)pvVar4 + 0x260) + 0x34) + 0x2c))();
        fStack_24 = *pfVar10 - fStack_30;
        fStack_20 = pfVar10[1] - fStack_2c;
        fStack_1c = pfVar10[2] - fStack_28;
        FUN_00449c20(afStack_c,&fStack_24);
        uVar5 = FUN_00c1c5c0(param_1,2,&fStack_30,afStack_c,DAT_01572070,DAT_0157206c);
        piVar1[2] = 5;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      break;
    case (float *)0x5:
      FUN_00c25480(param_1,0,(int *)0x0);
      pvVar4 = (void *)FUN_00c22f50((int)param_1);
      _cStack00000018 = (int *)((uint)_cStack00000018 & 0xffffff00);
      iVar6 = FUN_00c97c40(pvVar4,0xd,(int)param_1);
      if (iVar6 == *piVar1) {
        cVar2 = cStack00000018;
      }
      else {
        *piVar1 = iVar6;
        cVar2 = '\x01';
      }
      pfVar10 = *(float **)(param_1[0x2d3] + 0x600);
      if (*piVar1 == 0) {
        if (cVar2 != '\0') {
LAB_00dac1e1:
          FUN_00c97b10(pvVar4,&fStack_30,1.82169e-44,(int)param_1);
          iVar6 = FUN_00c22f50((int)param_1);
          pfVar10 = (float *)(**(code **)(*(int *)(*(int *)(iVar6 + 0x260) + 0x34) + 0x2c))();
          fStack_24 = *pfVar10 - fStack_30;
          fStack_20 = pfVar10[1] - fStack_2c;
          fStack_1c = pfVar10[2] - fStack_28;
          FUN_00449c20(afStack_c,&fStack_24);
          uVar5 = FUN_00c1c5c0(param_1,2,&fStack_30,afStack_c,DAT_01572070,DAT_0157206c);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        if (((uint)pfVar10[4] >> 1 <= (uint)pfVar10[0x69]) &&
           (pfVar10 = (float *)FUN_00c42e20(param_1 + 0x30), (char)pfVar10 != '\0')) {
          piVar7 = piVar1 + 4;
          uVar11 = 0xd;
          piVar13 = param_1;
          this = (void *)FUN_00c22f50((int)param_1);
          pfVar10 = FUN_00c986d0(this,uVar11,piVar7,piVar13);
          if (-1 < piVar1[4]) {
            *piVar1 = -1;
            FUN_00c97d40(pvVar4,0xd);
            iVar6 = FUN_00c22f50((int)param_1);
            pfVar8 = (float *)(**(code **)(*(int *)(*(int *)(iVar6 + 0x260) + 0x34) + 0x2c))();
            fStack_24 = *pfVar10 - *pfVar8;
            fStack_20 = pfVar10[1] - pfVar8[1];
            fStack_1c = pfVar10[2] - pfVar8[2];
            FUN_00449c20(&fStack_30,&fStack_24);
            fStack_18 = -fStack_30;
            fStack_14 = -fStack_2c;
            fStack_10 = -fStack_28;
            uVar5 = FUN_00c1c5c0(param_1,2,pfVar10,&fStack_18,DAT_01572070,DAT_0157206c);
            piVar1[2] = 1;
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          break;
        }
      }
      else if (cVar2 != '\0') goto LAB_00dac1e1;
      if ((*piVar1 == 0) && ((*(byte *)(param_1 + 0xcc) & 1) != 0)) {
        *piVar1 = -1;
        uVar5 = FUN_00c97d40(pvVar4,0xd);
        piVar1[2] = 0;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      break;
    case (float *)0x6:
      bVar3 = thunk_FUN_00c0e170(param_1,0);
      if (bVar3) {
        FUN_00ac7d10(DAT_01581298,0,piVar7);
        FUN_00bfd1a0(param_1 + 0x16a,DAT_015812a0 * DAT_01581298);
        fVar12 = FUN_00c0b9c0((int)param_1);
        FUN_00c0b9d0(param_1,(float)((float10)_DAT_0158129c * (float10)DAT_01581298 + fVar12));
        piVar1[2] = (uint)(-1 < piVar1[4]);
        FUN_00c24f40(param_1,0,(int *)0xffffffff);
      }
      if ((char)piVar1[1] == '\0') {
        fVar12 = FUN_00c0b9c0((int)param_1);
        pfVar10 = extraout_EAX;
        if ((float10)DAT_01687a00 <= fVar12) {
          bVar3 = FUN_00c0b770((int)param_1);
          if (!bVar3) {
            piVar7 = param_1;
            pvVar4 = (void *)FUN_00cc8b10();
            FUN_00cc5170(pvVar4,piVar7);
          }
          iVar6 = FUN_00c22f50((int)param_1);
          uVar14 = 0x41200000;
          uVar5 = 0x40f00000;
          puVar9 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x2c))();
          uVar5 = FUN_00c1c1d0(param_1,2,puVar9,uVar5,uVar14);
          piVar1[2] = 7;
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      else {
        bVar3 = FUN_00c0b770((int)param_1);
        if (bVar3) {
          FUN_00c0b9d0(param_1,DAT_01687a00);
        }
        piVar13 = (int *)&DAT_00000001;
        piVar7 = param_1;
        pvVar4 = (void *)FUN_00af13b0();
        pfVar10 = (float *)FUN_00af0bd0(pvVar4,(int)piVar7,piVar13);
        if ((char)pfVar10 == '\0') {
          bVar3 = FUN_00c0b770((int)param_1);
          if (!bVar3) {
            piVar7 = param_1;
            pvVar4 = (void *)FUN_00cc8b10();
            FUN_00cc5170(pvVar4,piVar7);
          }
          iVar6 = FUN_00c22f50((int)param_1);
          uVar14 = 0x41200000;
          uVar5 = 0x40f00000;
          puVar9 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0x120) + 0x2c))();
          uVar5 = FUN_00c1c1d0(param_1,2,puVar9,uVar5,uVar14);
          piVar1[2] = 7;
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      break;
    case (float *)0x7:
      pfVar10 = (float *)FUN_00c42e20(param_1 + 0x30);
      if (((char)pfVar10 != '\0') || ((*(byte *)(param_1 + 0xcc) & 1) != 0)) goto LAB_00dac548;
    }
    return CONCAT31((int3)((uint)pfVar10 >> 8),1);
  }
LAB_00dac548:
  uVar11 = FUN_00da6270(param_1,0);
  return uVar11;
#endif

// FUN_00dac580 @ 0x00dac580 (SporeApp(V2).c:1540533) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00dac580_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x120), piVar2 == *(int **)(param_1 + 4))) &&
     (piVar2 != (int *)0x0)) {
    *(undefined4 *)(iVar1 + 0x120) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00dac5be. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dac630 @ 0x00dac630 (SporeApp(V2).c:1540558) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00dac630_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  float in_stack_00000014;
  undefined1 *in_stack_00000018;
  float fVar9;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *in_stack_00000018 = 0;
  *(undefined4 *)(in_stack_00000018 + 4) = 0xffffffff;
  FUN_00c14750(param_1,'\0');
  piVar4 = (int *)FUN_00c22f50((int)param_1);
  iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
  piVar1 = (int *)(iVar5 + 0x34);
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  pfVar6 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
  fVar9 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_1c = *pfVar6 + fVar9 * in_stack_00000014;
  fStack_18 = pfVar6[1] + fVar2 * in_stack_00000014;
  fStack_14 = pfVar6[2] + fVar3 * in_stack_00000014;
  fVar8 = (float10)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
  fVar9 = (float)fVar8;
  fVar8 = (float10)(**(code **)(*piVar4 + 0x60))((void *)(piVar4));
  uVar7 = FUN_00c1c1d0(param_1,2,&fStack_1c,(float)fVar8,fVar9);
  *(undefined4 *)(in_stack_00000018 + 8) = 0;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c

// FUN_00dac730 @ 0x00dac730 (SporeApp(V2).c:1540602) [ci_lift, regvars, vcall_this]
void FUN_00dac730_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char *in_stack_00000018;
  uint uVar4;
  
  FUN_00c0ba10(param_1);
  *(uint *)(param_1 + 0xb58) = *(uint *)(param_1 + 0xb58) & 0xfffff7ff;
  *(undefined4 *)(*(int *)(param_1 + 0xb54) + 0x80) = 0x3f800000;
  if (*in_stack_00000018 != '\0') {
    iVar1 = FUN_00c22f50(param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_00c22f50(param_1);
      iVar1 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_00c22f50(param_1);
        iVar1 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
        *(int *)(iVar1 + 0x21c) = *(int *)(iVar1 + 0x21c) + -1;
      }
    }
  }
  if (*(int *)(in_stack_00000018 + 4) != -1) {
    uVar4 = 0xc;
    pvVar3 = (void *)FUN_00c22f50(param_1);
    FUN_00c97d40(pvVar3,uVar4);
  }
  *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xffffff7f;
  piVar2 = (int *)(param_1 + 0xc0);
  pvVar3 = (void *)FUN_00b3d310();
  FUN_00b453a0(pvVar3,piVar2);
  return;
}

// FUN_00dac7e0 @ 0x00dac7e0 (SporeApp(V2).c:1540640) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
uint FUN_00dac7e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00dac969();
  undefined4 stack0x00000018;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int **ppiVar7;
  int **ppiVar8;
  void *pvVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  int *in_stack_00000018;
  int *piVar16;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar11 = in_stack_00000018;
  piVar3 = param_1;
  iVar12 = in_stack_00000018[2];
  switch(iVar12) {
  case 0: ;
    iVar12 = FUN_00c42e20(param_1 + 0x30);
    if ((char)iVar12 != '\0') {
      in_stack_00000018[2] = 1;
    }
    break;
  case 1: ;
    pvVar9 = (void *)FUN_00c22f50((int)param_1);
    FUN_00c979e0(pvVar9,&local_c,1.68156e-44);
    piVar11 = piVar3 + 0x30;
    piVar16 = (int *)FUN_00c41ec0((int)piVar11);
    if ((piVar16[0x17] == 0) ||
       (pfVar5 = (float *)FUN_00c423c0(piVar16),
       DAT_01572070 <
       (*pfVar5 - local_c) * (*pfVar5 - local_c) + (pfVar5[2] - local_4) * (pfVar5[2] - local_4) +
       (pfVar5[1] - local_8) * (pfVar5[1] - local_8))) {
      fVar15 = (float10)(**(code **)(*piVar11 + 0x74))((void *)(piVar11));
      FUN_00c1c1d0(piVar3,2,&local_c,(float)(fVar15 * (float10)4.0),(float)((float10)6.0 * fVar15));
    }
    iVar12 = FUN_00c42e20(piVar11);
    if ((char)iVar12 != '\0') {
      iVar12 = FUN_00c97ca0(pvVar9,(int *)&DAT_0000000c,piVar3);
      in_stack_00000018[1] = iVar12;
      in_stack_00000018[2] = 2;
      return CONCAT31((int3)((uint)iVar12 >> 8),1);
    }
    break;
  case 2: ;
    pvVar9 = (void *)FUN_00c22f50((int)param_1);
    iVar12 = FUN_00c97c40(pvVar9,0xc,(int)piVar3);
    bVar14 = iVar12 != in_stack_00000018[1];
    if (bVar14) {
      in_stack_00000018[1] = iVar12;
    }
    if (in_stack_00000018[1] == 0) {
      if (bVar14) {
LAB_00dac969: ;
        fVar15 = (float10)(**(code **)(piVar3[0x30] + 0x74))((void *)(piVar3 + 0x30));
        param_1 = (int *)ghidra_f2p((float)fVar15);
        FUN_00c97b10(pvVar9,&local_c,1.68156e-44,(int)piVar3);
        uVar10 = FUN_00c1c1d0(piVar3,2,&local_c,ghidra_p2f((void *)(param_1)) + DAT_01572070,
                              ghidra_p2f((void *)(param_1)) + ghidra_p2f((void *)(param_1)));
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
      iVar12 = FUN_00c42e20(piVar3 + 0x30);
      if (((char)iVar12 != '\0') || ((*(byte *)(piVar3 + 0xcc) & 1) != 0)) {
        in_stack_00000018[1] = -1;
        uVar10 = FUN_00c97d40(pvVar9,0xc);
        in_stack_00000018[2] = 3;
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
    else if (bVar14) goto LAB_00dac969;
    break;
  case 3: ;
    piVar16 = param_1 + 0x30;
    iVar12 = FUN_00c42e20(piVar16);
    if ((char)iVar12 != '\0') {
      piVar4 = (int *)(-(uint)(piVar3 != (int *)0x0) & (uint)piVar16);
      pvVar9 = (void *)FUN_00b3d310();
      FUN_00b45410(pvVar9,piVar4);
      piVar3[0x44] = piVar3[0x44] | 0x80;
      piVar4 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      puVar2 = (undefined4 *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
      FUN_00c1c1d0(piVar3,2,puVar2,DAT_01572070,DAT_0157206c);
      in_stack_00000018[2] = 4;
      piVar4 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      pfVar5 = (float *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
      pfVar6 = (float *)(**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
      in_stack_00000018[3] =
           (int)SQRT((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                     (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                     (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5));
      piVar3 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
      fVar15 = (float10)(**(code **)(*(int *)(iVar12 + 0x34) + 0x74))((void *)(iVar12 + 0x34));
      fVar15 = ((float10)(float)in_stack_00000018[3] - fVar15) + (float10)1;
      in_stack_00000018 = (int *)0x3f800000;
      ppiVar7 = &param_1;
      param_1 = (int *)ghidra_f2p((float)fVar15);
      if (fVar15 <= (float10)1) {
        ppiVar7 = &stack0x00000018;
      }
      piVar11[4] = (int)(1.0 / ghidra_p2f((void *)(*ppiVar7)));
      return CONCAT31((int3)((uint)ppiVar7 >> 8),1);
    }
    break;
  case 4: ;
    piVar16 = param_1 + 0x30;
    uVar10 = FUN_00c42e20(piVar16);
    if ((char)uVar10 != '\0') {
      in_stack_00000018[2] = 5;
      (**(code **)(*piVar16 + 0xec))((void *)(piVar16));
      piVar4 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      *(int *)(iVar12 + 0x21c) = *(int *)(iVar12 + 0x21c) + 1;
      *(undefined1 *)in_stack_00000018 = 1;
      in_stack_00000018[2] = 5;
    }
    piVar4 = (int *)FUN_00c22f50((int)piVar3);
    iVar12 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
    pfVar5 = (float *)(**(code **)(*(int *)(iVar12 + 0x34) + 0x2c))((void *)(iVar12 + 0x34));
    pfVar6 = (float *)(**(code **)(*piVar16 + 0x2c))((void *)(piVar16));
    in_stack_00000018 = (int *)0x3f800000;
    ppiVar7 = &param_1;
    param_1 = (int *)ghidra_f2p((((float)piVar11[3] -
                      SQRT((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                           (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                           (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5))) * (float)piVar11[4]));
    if (1.0 <= ghidra_p2f((void *)(param_1))) {
      ppiVar7 = &stack0x00000018;
    }
    param_1 = (int *)ghidra_f2p((1.0 - ghidra_p2f((void *)(*ppiVar7))));
    in_stack_00000018 = (int *)0x3f800000;
    ppiVar8 = &param_1;
    if (1.0 <= 1.0 - ghidra_p2f((void *)(*ppiVar7))) {
      ppiVar8 = &stack0x00000018;
    }
    piVar3[0x2d6] = piVar3[0x2d6] | 0x800;
    *(int **)(piVar3[0x2d5] + 0x80) = *ppiVar8;
    return CONCAT31((int3)((uint)ppiVar8 >> 8),1);
  case 5: ;
    piVar16 = (int *)0x2;
    piVar11 = param_1;
    pvVar9 = (void *)FUN_00af13b0();
    cVar1 = FUN_00af0bd0(pvVar9,(int)piVar11,piVar16);
    param_1 = (int *)ghidra_f2p((float)(cVar1 == '\0'));
    uVar10 = FUN_00c22f50((int)piVar3);
    iVar12 = (uint)CONCAT21((short)((uint)uVar10 >> 0x10),
                            (ghidra_p2f((void *)(param_1)) == 0.0) << 6 | NAN(ghidra_p2f((void *)(param_1))) << 2 | 2U |
                            ghidra_p2f((void *)(param_1)) < 0.0) << 8;
    if (ghidra_p2f((void *)(param_1)) != 0.0) {
      *(undefined1 *)in_stack_00000018 = 0;
      piVar11 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar11 + 0xac))((void *)(piVar11));
      *(int *)(iVar12 + 0x21c) = *(int *)(iVar12 + 0x21c) + -1;
      fVar15 = (float10)(**(code **)(piVar3[0x30] + 0x74))((void *)(piVar3 + 0x30));
      param_1 = (int *)ghidra_f2p((float)fVar15);
      piVar11 = (int *)FUN_00c22f50((int)piVar3);
      iVar12 = (**(code **)(*piVar11 + 0xac))((void *)(piVar11), &local_c);
      FUN_00c8ef20(iVar12);
      uVar10 = FUN_00c1c1d0(piVar3,2,&local_c,ghidra_p2f((void *)(param_1)) + ghidra_p2f((void *)(param_1)),
                            ghidra_p2f((void *)(param_1)) + ghidra_p2f((void *)(param_1)));
      in_stack_00000018[2] = 6;
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
    break;
  case 6: ;
    iVar12 = FUN_00c42e20(param_1 + 0x30);
    if ((char)iVar12 != '\0') {
      uVar13 = FUN_00da6270(piVar3,6);
      return uVar13;
    }
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00dadbc0 @ 0x00dadbc0 (SporeApp(V2).c:1541291) [frame, vcall_this]
undefined4 FUN_00dadbc0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x2000);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d999d0((int)puVar1);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      pfVar4 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
      fStack_c = *pfVar4 - *pfVar3;
      fStack_8 = pfVar4[1] - pfVar3[1];
      fVar5 = pfVar4[2] - pfVar3[2];
      pfVar3 = &fStack_c;
      fStack_4 = 1.0 / SQRT(fVar5 * fVar5 + fStack_8 * fStack_8 + fStack_c * fStack_c + 1e-08);
      uVar7 = 0x40000000;
      fStack_c = fStack_4 * fStack_c;
      uVar6 = 0x3f800000;
      fStack_8 = fStack_4 * fStack_8;
      fStack_4 = fStack_4 * fVar5;
      pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      uVar6 = FUN_00c1c5c0(param_1,2,pfVar4,pfVar3,uVar6,uVar7);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return 0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dae0b0 @ 0x00dae0b0 (SporeApp(V2).c:1541331) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dae0b0_ghidra(void *param_1)
{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int *in_stack_00000018;
  float in_stack_00000020;
  
  piVar2 = (int *)FUN_00c0ee70((int)param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if ((cVar1 == '\0') && (*(char *)((int)piVar2 + 0x135) != '\0')) {
      pfVar3 = (float *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
      fVar10 = *pfVar3 - (float)in_stack_00000018[2];
      if (fVar10 * fVar10 +
          (pfVar3[1] - (float)in_stack_00000018[3]) * (pfVar3[1] - (float)in_stack_00000018[3]) +
          (pfVar3[2] - (float)in_stack_00000018[4]) * (pfVar3[2] - (float)in_stack_00000018[4]) <=
          1.0) {
        iVar4 = *in_stack_00000018;
        if (iVar4 == 0) {
          FUN_00c0d0c0(param_1,6,'\x01');
          fVar7 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x70))((void *)((int)param_1 + 0xc0));
          fVar8 = (float10)FUN_00572a10(1.0,2.5);
          fVar9 = (float10)(**(code **)(piVar2[0x30] + 0x70))((void *)(piVar2 + 0x30));
          fVar10 = (float)(fVar9 + (float10)(float)(fVar8 * (float10)(float)fVar7));
          fVar7 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
          iVar4 = FUN_00c1c1d0(param_1,2,in_stack_00000018 + 2,fVar10,
                               (float)(fVar7 + (float10)fVar10));
          *in_stack_00000018 = 1;
        }
        else if (iVar4 == 1) {
          iVar4 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
          if (((char)iVar4 != '\0') &&
             (fVar10 = (float)in_stack_00000018[1],
             in_stack_00000018[1] = (int)(fVar10 - in_stack_00000020),
             fVar10 - in_stack_00000020 < 0.0)) {
            iVar4 = FUN_00c14940(param_1,(int *)0x2c3900c,piVar2 + 0x30);
            in_stack_00000018[5] = iVar4;
            *in_stack_00000018 = 2;
            return CONCAT31((int3)((uint)iVar4 >> 8),1);
          }
        }
        else {
          iVar4 = iVar4 + -2;
          if (iVar4 == 0) {
            iVar4 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[5]);
            if ((char)iVar4 != '\0') {
              *in_stack_00000018 = 1;
              uVar5 = FUN_00572a10(1.0,2.0);
              in_stack_00000018[1] = (int)(float)extraout_ST0;
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
          }
        }
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
  }
  puVar6 = FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x20,0x7f7fffff,(int *)0x0);
  return (uint)puVar6 & 0xffffff00;
}

// FUN_00dae730 @ 0x00dae730 (SporeApp(V2).c:1541481) [ci_lift, unknown_ret]
undefined4 FUN_00dae730_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)(param_1 + 0x14);
  if (puVar1 != *(uint **)(param_1 + 0x18)) {
    do {
      uVar2 = *puVar1;
      this = (void *)FUN_00b3d440();
      FUN_00b033b0(this,uVar2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(uint **)(param_1 + 0x18));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cSocialBand_RewardPlayer @ 0x00dae760 (SporeApp(V2).c:1541502) [vcall_this]
float10 SP_cSocialBand_RewardPlayer(int *param_1)
{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  bVar1 = FUN_00c232d0((int)param_1);
  if (bVar1) {
    cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_00bca2c0(param_1[0x2d3]);
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0x16)) {
        puVar4 = FUN_005727b0((undefined4 *)((int)piVar3 + 0x39));
        iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), *puVar4);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 8) == 0x34)) {
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00daed20 @ 0x00daed20 (SporeApp(V2).c:1541530)
int FUN_00daed20(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 * 0x250 + *(int *)this);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[0x94];
    puVar2 = puVar2 + 0x94;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00daed70 @ 0x00daed70 (SporeApp(V2).c:1541551) [vcall_this]
undefined4 FUN_00daed70(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x61494be);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x61494bd);
    return uVar2;
  }
  return 0;
}

// FUN_00daed90 @ 0x00daed90 (SporeApp(V2).c:1541567)
undefined4 * FUN_00daed90(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x10) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00daee00 @ 0x00daee00 (SporeApp(V2).c:1541591)
void FUN_00daee00(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00daed90(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00daeea0 @ 0x00daeea0 (SporeApp(V2).c:1541634) [vcall_this]
void FUN_00daeea0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x94) {
    if (-1 < *param_1) {
      (**(code **)param_1[1])((void *)(param_1 + 1), 0);
    }
  }
  return;
}

// FUN_00dafc80 @ 0x00dafc80 (SporeApp(V2).c:1542013) [ci_lift, regvars, vcall_this]
undefined4 FUN_00dafc80_ghidra(int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
  }
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x40,0);
  *in_stack_00000018 = 2;
  piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x116d858);
  piVar3 = (int *)in_stack_00000018[1];
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    in_stack_00000018[1] = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  in_stack_00000018[6] = 0xffffffff;
  if (in_stack_0000001c != 0) {
    if (*(int **)(in_stack_0000001c + 8) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 8) + 0xc))((void *)(*(int *)(in_stack_0000001c + 8)), 0x116d858);
    }
    piVar2 = (int *)in_stack_00000018[1];
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      in_stack_00000018[1] = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  FUN_00c9d010(in_stack_00000018[1]);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
  in_stack_00000018[2] = *puVar4;
  in_stack_00000018[3] = puVar4[1];
  in_stack_00000018[4] = puVar4[2];
  *(undefined1 *)(in_stack_00000018 + 5) = 0;
  if (in_stack_00000018[1] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = in_stack_00000018[1] + 0x120;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar5,1,0);
  uVar6 = FUN_00c14750(param_1,'\x01');
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// FUN_00db0cb0 @ 0x00db0cb0 (SporeApp(V2).c:1542646) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00db0cb0_ghidra(int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int *in_stack_00000018;
  uint uVar3;
  int iVar4;
  
  FUN_00c14750(param_1,'\0');
  FUN_00c25f80(param_1);
  iVar4 = in_stack_00000018[4];
  uVar3 = 0xd;
  pvVar2 = (void *)FUN_00c22f50((int)param_1);
  FUN_00c98750(pvVar2,uVar3,iVar4);
  if (*in_stack_00000018 != -1) {
    uVar3 = 0xd;
    pvVar2 = (void *)FUN_00c22f50((int)param_1);
    FUN_00c97d40(pvVar2,uVar3);
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  piVar1 = (int *)(*(int *)(param_1[0x2d3] + 0x600) + 0x1a4);
  *piVar1 = *piVar1 + -1;
  FUN_00bcb430(param_1[0x2d3]);
  if ((int *)in_stack_00000018[3] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00db0d31. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[3] + 4))();
    return;
  }
  return;
}

// FUN_00db0e30 @ 0x00db0e30 (SporeApp(V2).c:1542681) [code_label, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
bool FUN_00db0e30(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00db0e5f();
  extern uint LAB_00db1020();
  int *this_00;
  float *pfVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = *(int *)((int)this + 0x14);
  this_00 = (int *)((int)this + 0x14);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0x128) == 0)) {
LAB_00db0e5f: ;
    iVar10 = *this_00;
    if (((iVar10 != 0) && (piVar4 = *(int **)(iVar10 + 0x120), piVar4 == *(int **)((int)this + 4)))
       && (piVar4 != (int *)0x0)) {
      *(undefined4 *)(iVar10 + 0x120) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = (int *)*this_00;
    if (piVar4 != (int *)0x0) {
      *this_00 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  else {
    iVar9 = *(int *)((int)this + 4);
    pvVar2 = (void *)FUN_00b3d2b0();
    uVar3 = FUN_00ac7ef0(pvVar2,iVar9,iVar10);
    if ((char)uVar3 == '\0') goto LAB_00db0e5f;
  }
  fVar6 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 4) + 0x34) + 0x3c))((void *)(*(int *)((int)this + 4) + 0x34));
  if (((param_1 != '\0') && (iVar10 = *this_00, iVar10 != 0)) &&
     ((*(int *)(iVar10 + 0x120) != 0 &&
      ((*(int *)(iVar10 + 0x120) != *(int *)((int)this + 4) &&
       (*(float *)(iVar10 + 0x134) <= (float)fVar6)))))) {
    FUN_00dac580((int)this);
  }
  iVar10 = *this_00;
  if (iVar10 == 0) {
    pfVar1 = (float *)((int)this + 0x24);
    if (((*(float *)((int)this + 0x24) == DAT_0169f3b8) &&
        (*(float *)((int)this + 0x28) == DAT_0169f3bc)) &&
       (*(float *)((int)this + 0x2c) == DAT_0169f3c0)) goto LAB_00db1020;
    pvVar2 = *(void **)((int)this + 0xc);
    if (pvVar2 == (void *)0x0) {
LAB_00db0fcf: ;
      FUN_00dac580((int)this);
      return *this_00 != 0;
    }
    if (param_1 == '\0') {
      piVar4 = (int *)FUN_00cee4a0(pvVar2,pfVar1);
    }
    else {
      piVar4 = (int *)FUN_00cee540(pvVar2,pfVar1,(float)fVar6);
    }
    FUN_00b5f950(this_00,piVar4);
    fVar6 = FUN_004e1c70(DAT_0158128c,0x88eae712,35.0);
    if (*this_00 != 0) {
      pfVar5 = (float *)(**(code **)(*(int *)(*this_00 + 0x34) + 0x2c))((void *)(*this_00 + 0x34));
      fVar8 = pfVar5[2] - *(float *)((int)this + 0x2c);
      fVar7 = pfVar5[1] - *(float *)((int)this + 0x28);
      if ((float)fVar6 * (float)fVar6 <
          fVar8 * fVar8 + fVar7 * fVar7 + (*pfVar5 - *pfVar1) * (*pfVar5 - *pfVar1))
      goto LAB_00db0fcf;
    }
    iVar10 = *this_00;
    if (((iVar10 == 0) || (param_1 == '\0')) || (*(int *)(iVar10 + 0x120) != 0)) goto LAB_00db1020;
    piVar4 = *(int **)((int)this + 4);
  }
  else {
    if ((param_1 == '\0') || (*(int *)(iVar10 + 0x120) != 0)) goto LAB_00db1020;
    piVar4 = *(int **)((int)this + 4);
  }
  FUN_00b5f950((void *)(iVar10 + 0x120),piVar4);
LAB_00db1020: ;
  return *this_00 != 0;
}
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db1030 @ 0x00db1030 (SporeApp(V2).c:1542768) [regvars, vcall_this]
uint FUN_00db1030(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  if (param_1[0xc] != -1) {
    FUN_00c98750((void *)param_1[6],0xd,param_1[0xc]);
    param_1[0xc] = 0xffffffff;
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      param_1[6] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = param_1[5];
  if (((iVar2 != 0) && (piVar1 = *(int **)(iVar2 + 0x120), piVar1 == (int *)param_1[1])) &&
     (piVar1 != (int *)0x0)) {
    *(undefined4 *)(iVar2 + 0x120) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  bVar3 = FUN_00db0e30(param_1,'\x01');
  if (bVar3) {
    *param_1 = 1;
    return CONCAT31(extraout_var,1);
  }
  uVar4 = FUN_00da6270((void *)param_1[1],0xe);
  return uVar4;
}

// FUN_00db1d20 @ 0x00db1d20 (SporeApp(V2).c:1543133) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
undefined4 FUN_00db1d20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 uVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *in_stack_00000018 = 0;
  in_stack_00000018[2] = 0xffffffff;
  in_stack_00000018[3] = *(undefined4 *)(in_stack_0000001c + 0x18);
  in_stack_00000018[1] = 0;
  local_60 = DAT_0169f3b8;
  local_5c = DAT_0169f3bc;
  local_58 = DAT_0169f3c0;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00c26c80(param_1);
  this = (void *)FUN_00c22f50((int)param_1);
  piVar2 = FUN_00c8f6e0(this,in_stack_00000018[3]);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
  in_stack_00000018[4] = *puVar3;
  in_stack_00000018[5] = puVar3[1];
  uVar1 = puVar3[2];
  in_stack_00000018[6] = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db2060 @ 0x00db2060 (SporeApp(V2).c:1543268) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
undefined4 FUN_00db2060_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  uint uVar1;
  uint *puVar2;
  int unaff_EBX;
  undefined4 *in_stack_00000018;
  int *piVar3;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x10000);
  if (puVar2 != (uint *)0x0) {
    uVar1 = puVar2[3];
    *(bool *)(in_stack_00000018 + 2) = uVar1 == 1;
    piVar3 = (int *)puVar2[5];
    *in_stack_00000018 = piVar3;
    in_stack_00000018[1] = puVar2[6];
    if (uVar1 == 1) {
      FUN_00c12310(param_1,piVar3);
      piVar3 = (int *)in_stack_00000018[1];
    }
    else {
      piVar3 = (int *)0x2481e14;
    }
    FUN_00c12190(param_1,piVar3);
    local_60 = DAT_0169f3b8;
    local_5c = DAT_0169f3bc;
    local_58 = DAT_0169f3c0;
    local_14 = 0x40000000;
    local_54 = 0x3f800000;
    local_10 = 0x3f666666;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_50 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_c = 0x7f7fffff;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
    if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
      unaff_EBX = FUN_00f47380(unaff_EBX);
    }
    return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  }
  return 0;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db21b0 @ 0x00db21b0 (SporeApp(V2).c:1543339) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00db21b0_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *in_stack_00000018;
  int in_stack_0000001c;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    in_stack_00000018[3] = 0;
  }
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x1000000,0);
  *in_stack_00000018 = 1;
  piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0x116d858);
  piVar5 = (int *)in_stack_00000018[2];
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    in_stack_00000018[2] = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0xee02c7);
  piVar5 = (int *)in_stack_00000018[1];
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    in_stack_00000018[1] = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)GetInterfaceFromStimulus((int)puVar3,0x4f396a66);
  if (in_stack_0000001c != 0) {
    if (*(int **)(in_stack_0000001c + 8) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 8) + 0xc))((void *)(*(int *)(in_stack_0000001c + 8)), 0x116d858);
    }
    piVar1 = (int *)in_stack_00000018[2];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[2] = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(in_stack_0000001c + 8) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(in_stack_0000001c + 8) + 0xc))((void *)(*(int *)(in_stack_0000001c + 8)), 0xee02c7);
    }
    piVar1 = (int *)in_stack_00000018[1];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[1] = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (((in_stack_00000018[2] == 0) && (in_stack_00000018[1] == 0)) && (piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xac))((void *)(piVar5));
    piVar5 = FUN_00b5f950(in_stack_00000018 + 1,piVar5);
  }
  if (in_stack_00000018[2] == 0) {
    *(undefined1 *)(in_stack_00000018 + 7) = 0;
    if ((int *)in_stack_00000018[1] == (int *)0x0) {
      return (uint)piVar5 & 0xffffff00;
    }
    piVar4 = (int *)(**(code **)(*(int *)in_stack_00000018[1] + 0x58))();
    piVar5 = (int *)in_stack_00000018[3];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[3] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (in_stack_00000018[1] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = in_stack_00000018[1] + 0x120;
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar6,1,3);
    iVar6 = in_stack_00000018[1];
  }
  else {
    piVar4 = (int *)FUN_00c9d9e0(in_stack_00000018[2]);
    piVar5 = (int *)in_stack_00000018[3];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      in_stack_00000018[3] = piVar4;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    *(undefined1 *)(in_stack_00000018 + 7) = 1;
    if (in_stack_00000018[2] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = in_stack_00000018[2] + 0x120;
    }
    (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar6,1,3);
    iVar6 = in_stack_00000018[2];
  }
  puVar7 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
  in_stack_00000018[4] = *puVar7;
  in_stack_00000018[5] = puVar7[1];
  uVar2 = puVar7[2];
  in_stack_00000018[6] = uVar2;
  in_stack_00000018[8] = 0xffffffff;
  in_stack_00000018[9] = 0;
  *(undefined1 *)((int)in_stack_00000018 + 0x1d) = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00db2c00 @ 0x00db2c00 (SporeApp(V2).c:1543525) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00db2c00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  void *this;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_84 = *(undefined4 **)(param_1 + 0x14);
  if (local_84 != *(undefined4 **)(param_1 + 0x18)) {
    do {
      this = (void *)*local_84;
      iVar4 = *(int *)((int)this + 0x58);
      uVar5 = DAT_0159d564;
      if (((iVar4 != 0x29c388a) && (uVar5 = DAT_0159d568, iVar4 != 0x3a8be428)) &&
         (uVar5 = 0, iVar4 == 0x6d60a1cc)) {
        uVar5 = DAT_0159d56c;
      }
      local_88 = (int *)0x0;
      piVar3 = (int *)FUN_0067ddd0();
      piVar1 = local_88;
      if (local_88 != (int *)0x0) {
        local_88 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,0,&local_88);
      if (cVar2 != '\0') {
        fStack_44 = (float)DAT_0169f438;
        fStack_40 = (float)DAT_0169f43c;
        fStack_3c = (float)DAT_0169f440;
        uStack_38 = 0x3f800000;
        uStack_74 = DAT_0169f414;
        uStack_70 = DAT_0169f418;
        uStack_6c = DAT_0169f41c;
        uStack_68 = DAT_0169f420;
        uStack_64 = DAT_0169f424;
        sStack_46 = 0;
        uStack_60 = DAT_0169f428;
        auStack_34[0] = DAT_0169f414;
        uStack_48 = 0;
        uStack_58 = DAT_0169f42c;
        auStack_34[2] = DAT_0169f41c;
        auStack_34[3] = DAT_0169f420;
        uStack_54 = DAT_0169f430;
        auStack_34[1] = DAT_0169f418;
        uStack_20 = DAT_0169f428;
        uStack_50 = DAT_0169f434;
        uStack_1c = DAT_0169f42c;
        uStack_24 = DAT_0169f424;
        uStack_14 = DAT_0169f434;
        uStack_18 = DAT_0169f430;
        FUN_00b02b90(this,&fStack_80,0);
        fStack_7c = *(float *)((int)this + 0x14) - fStack_7c;
        fStack_10 = *(float *)((int)this + 0x10);
        fStack_78 = *(float *)((int)this + 0x18) - fStack_78;
        fStack_c = fStack_10 - fStack_80;
        fStack_5c = SQRT(fStack_c * fStack_c + fStack_78 * fStack_78 + fStack_7c * fStack_7c);
        fStack_4c = 1.0 / SQRT(fStack_10 * fStack_10 +
                               *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14) +
                               *(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) + 1e-08);
        fStack_80 = fStack_10 + fStack_10 * fStack_4c * fStack_5c;
        fStack_7c = *(float *)((int)this + 0x14) +
                    *(float *)((int)this + 0x14) * fStack_4c * fStack_5c;
        fStack_78 = *(float *)((int)this + 0x18) +
                    *(float *)((int)this + 0x18) * fStack_4c * fStack_5c;
        puVar6 = (undefined4 *)((int)this + 0x20);
        puVar7 = auStack_34;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        sStack_46 = sStack_46 + 2;
        uStack_48 = uStack_48 | 6;
        fStack_44 = fStack_80;
        fStack_40 = fStack_7c;
        fStack_3c = fStack_78;
        (**(code **)(*local_88 + 0x18))((void *)(local_88), &uStack_48);
        (**(code **)(*unaff_EBX + 8))((void *)(unaff_EBX), 0);
      }
      if (local_88 != (int *)0x0) {
        (**(code **)(*local_88 + 4))((void *)(local_88));
      }
      local_84 = local_84 + 1;
    } while (local_84 != *(undefined4 **)(param_1 + 0x18));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef fStack_4c
#undef uStack_48
#undef sStack_46
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef auStack_34
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef fStack_c

// FUN_00db2f10 @ 0x00db2f10 (SporeApp(V2).c:1543651) [ci_lift, regvars, vcall_this]
uint FUN_00db2f10_ghidra(int *param_1)
{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
  }
  piVar3 = (int *)FUN_00bca2c0(param_1[0x2d3]);
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0x16)) {
    sVar1 = *(short *)((int)piVar3 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)piVar3 + 0x49) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)((int)piVar3 + 0x39));
      }
      else {
        puVar4 = *(undefined4 **)((int)piVar3 + 0x39);
      }
    }
    else {
      puVar4 = &DAT_015d1164;
    }
    uVar2 = *puVar4;
    *in_stack_00000018 = uVar2;
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    iVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar2);
    return (uint)(iVar5 != 0);
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00db3c40 @ 0x00db3c40 (SporeApp(V2).c:1543977)
int FUN_00db3c40(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (((param_1 & 0xbfffffff) < (uint)((*(int *)((int)this + 4) - iVar1) / 0x250)) &&
     (iVar2 = (param_1 & 0xbfffffff) * 0x250, -1 < *(int *)(iVar2 + iVar1))) {
    return iVar2 + iVar1 + 4;
  }
  return 0;
}

// FUN_00db3c90 @ 0x00db3c90 (SporeApp(V2).c:1543993) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00db3c90_ghidra(void *this, int param_1)
{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(param_1 * 0x250 + *(int *)this);
  (**(code **)puVar2[1])((void *)(puVar2 + 1), 0);
  *puVar2 = *puVar2 & 0xc0000000 | *(uint *)((int)this + 0x18) & 0x3fffffff | 0x80000000;
  *(int *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x14) == param_1) {
    iVar1 = FUN_00daed20(this,param_1);
    *(int *)((int)this + 0x14) = iVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00db3cf0 @ 0x00db3cf0 (SporeApp(V2).c:1544012) [ci_lift, regvars]
void * FUN_00db3cf0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xa0,0x14,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xa0;
  *(undefined4 *)((int)this + 0x2c) = 0x14;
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
  puVar2 = FUN_00daed90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00db3da0 @ 0x00db3da0 (SporeApp(V2).c:1544047)
int * FUN_00db3da0(void *this, int *param_1, undefined4 *param_2, int *param_3)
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

// FUN_00db3e30 @ 0x00db3e30 (SporeApp(V2).c:1544088) [ci_lift, unknown_ret]
undefined4 FUN_00db3e30_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00db4050 @ 0x00db4050 (SporeApp(V2).c:1544112) [ci_lift, regvars, vcall_this]
uint FUN_00db4050_ghidra(int *param_1)
{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
    in_stack_00000018[5] = 0;
    in_stack_00000018[6] = 0;
    in_stack_00000018[7] = 0;
  }
  piVar3 = (int *)FUN_00bca2c0(param_1[0x2d3]);
  if ((piVar3 != (int *)0x0) && (*piVar3 == 0x16)) {
    sVar1 = *(short *)((int)piVar3 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)piVar3 + 0x49) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)((int)piVar3 + 0x39));
      }
      else {
        puVar4 = *(undefined4 **)((int)piVar3 + 0x39);
      }
    }
    else {
      puVar4 = &DAT_015d1164;
    }
    uVar2 = *puVar4;
    *in_stack_00000018 = uVar2;
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    *(undefined1 *)(in_stack_00000018 + 4) = 0;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar2);
    FUN_00572680(in_stack_00000018 + 3,puVar4);
    return (uint)(in_stack_00000018[3] != 0);
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00db40f0 @ 0x00db40f0 (SporeApp(V2).c:1544155) [ci_lift, regvars, vcall_this]
void FUN_00db40f0_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  int in_stack_00000018;
  
  if (in_stack_00000018 != 0) {
    iVar1 = *(int *)(in_stack_00000018 + 0x14);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    puVar2 = *(undefined4 **)(in_stack_00000018 + 0xc);
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return;
}

// FUN_00db4140 @ 0x00db4140 (SporeApp(V2).c:1544179) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00db4140_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d9a9c0();
  extern uint LAB_00db3c10();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *in_stack_00000018;
  int iVar12;
  uint uVar13;
  undefined *puVar14;
  int iVar15;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = param_1;
  puVar14 = (undefined *)0x0;
  iVar12 = 0x74eab7f8;
  piVar6 = param_1;
  pvVar5 = (void *)FUN_00bc9b00();
  piVar6 = FUN_00bca620(pvVar5,iVar12,puVar14,piVar6);
  bVar3 = FUN_00c232d0((int)param_1);
  if ((bVar3) && (cVar4 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30)), cVar4 != '\0')) {
    iVar15 = 0x18eb4b7;
    uVar13 = 0x20;
    iVar12 = 0x74eab7f8;
    pvVar5 = (void *)FUN_00bc9b00();
    piVar6 = FUN_00bcb0b0(pvVar5,iVar12,uVar13,iVar15);
    if (piVar6 + 0x69 != (int *)0x0) {
      piVar6[0x6a] = 0;
    }
    piVar6[0x69] = 0;
    *(undefined1 *)(piVar6 + 0x6b) = 0;
    piVar6[0x89] = (int)&LAB_00db3c10;
    piVar7 = (int *)FUN_00bca2c0(param_1[0x2d3]);
    if ((piVar7 != (int *)0x0) && (*piVar7 == 0x16)) {
      puVar8 = FUN_005727b0((undefined4 *)((int)piVar7 + 0x39));
      uVar13 = *puVar8;
      iVar12 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar13);
      if ((iVar12 != 0) && (*(int *)(iVar12 + 8) == 0x38)) {
        FUN_00c196a0(param_1,uVar13,'\x01');
        FUN_00da61e0((int)param_1,0x16);
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        uStack_c = 0;
        piVar7 = (int *)FUN_00b3d240();
        iVar15 = *piVar7;
        uVar9 = (**(code **)(param_1[0x30] + 0x2c))
                          ((void *)(param_1 + 0x30), *(undefined4 *)(iVar12 + 0xa8),&piStack_14,0,&LAB_00d9a9c0,0);
        (**(code **)(iVar15 + 0x48))(uVar9);
        piVar2 = piStack_10;
        for (piVar7 = piStack_14; piVar7 != piVar2; piVar7 = piVar7 + 1) {
          if (((((int *)*piVar7 != (int *)0x0) &&
               (piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x4f176642),
               piVar10 != (int *)0x0)) && (piVar11 = FUN_00d994c0(piVar10), piVar11 != (int *)0x0))
             && ((piVar10 != param_1 &&
                 (puVar8 = FUN_00bc97f0((void *)(piVar10[0x2d3] + 8),0,0x10000000,0x40a00000,param_1
                                       ), puVar8 != (uint *)0x0)))) {
            puVar8[3] = 1;
          }
        }
        FUN_00ad92d0((int *)&piStack_14);
      }
    }
  }
  else {
    puVar8 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x10000000);
    if (puVar8 != (uint *)0x0) {
      piVar7 = FUN_00d999d0((int)puVar8);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = piVar7 + 0x16a;
      }
      (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar7,1,0);
    }
  }
  param_1 = piVar6;
  FUN_00bcb480((void *)piVar1[0x2d3],param_1,(int)piVar1,0,0);
  (**(code **)(piVar1[0x30] + 0xec))((void *)(piVar1 + 0x30));
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00db4370 @ 0x00db4370 (SporeApp(V2).c:1544275) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00db4370_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00db46df();
  undefined4 stack0x00000018;
  char cVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  void *this;
  int iVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  uint *in_stack_00000014;
  uint *in_stack_00000018;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar2 = in_stack_00000018;
  uVar11 = in_stack_00000018[1];
  switch(uVar11) {
  case 0: ;
    (**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
    FUN_00c196a0(param_1,*in_stack_00000018,'\x01');
    FUN_00da61e0((int)param_1,0x16);
    uVar11 = FUN_00c12310(param_1,(int *)0x6006753);
    in_stack_00000018[2] = uVar11;
    in_stack_00000018[1] = 1;
    break;
  case 1: ;
    uVar5 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
    bVar12 = (char)uVar5 == '\0';
    if (bVar12) {
      in_stack_00000018 = (uint *)0xffffffff;
      uVar11 = FUN_00c14ef0(param_1,0x7d7502fc,&stack0x00000018,0,puVar2[2]);
      if ((char)uVar11 != '\0') {
        FUN_00c24f40(param_1,0x16,(int *)in_stack_00000018);
        puVar2[4] = (uint)in_stack_00000018;
      }
      in_stack_00000018 = (uint *)0xffffffff;
      uVar11 = FUN_00c14ef0(param_1,0xe95450e,&stack0x00000018,0,puVar2[2]);
      if ((char)uVar11 != '\0') {
        FUN_00c24f40(param_1,0,(int *)in_stack_00000018);
        puVar2[3] = puVar2[3] + 1;
        puVar2[4] = 0xffffffff;
      }
    }
    uVar11 = puVar2[3];
    if (3 < (int)uVar11) {
      uVar5 = FUN_00c26c80(param_1);
      puVar2[1] = 2;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (!bVar12) {
      puVar2[1] = ((int)uVar11 < 1) + 2;
      return CONCAT31((int3)(uVar11 >> 8),1);
    }
    break;
  case 2: ;
    puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x10000000);
    if (((puVar2 != (uint *)0x0) && (puVar2[3] == 2)) ||
       (uVar11 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]), (char)uVar11 != '\0')) {
      iVar3 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), *in_stack_00000018);
      iStack_18 = 0;
      iStack_14 = 0;
      uStack_10 = 0;
      puVar2 = in_stack_00000018;
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_00b3d240();
        iVar10 = *piVar4;
        uVar5 = (**(code **)(param_1[0x30] + 0x2c))
                          ((void *)(param_1 + 0x30), *(float *)(iVar3 + 0xf4) + *(float *)(iVar3 + 0xa8),&iStack_18,0,0,0);
        cVar1 = (**(code **)(iVar10 + 0x48))(uVar5);
        if (cVar1 != '\0') {
          uVar11 = iStack_14 - iStack_18 >> 2;
          uVar19 = 0;
          if (uVar11 != 0) {
            do {
              piVar4 = *(int **)(iStack_18 + uVar19 * 4);
              if (((piVar4 != (int *)0x0) &&
                  (piVar6 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), &PTR_LAB_013f94d4),
                  piVar6 != (int *)0x0)) &&
                 ((piVar6 != param_1 + 0x16a &&
                  ((cVar1 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4)), cVar1 == '\0' &&
                   (fVar13 = FUN_00bfc490(piVar6), (float10)0 < fVar13)))))) {
                uVar5 = *(undefined4 *)(iVar3 + 0x3c);
                pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
                pfVar8 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
                fStack_30 = *pfVar8 - *pfVar7;
                fStack_2c = pfVar8[1] - pfVar7[1];
                fStack_28 = pfVar8[2] - pfVar7[2];
                iVar10 = *piVar6;
                piVar6 = param_1 + 0x16a;
                pfVar7 = FUN_00449c20(afStack_24,&fStack_30);
                uVar9 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 1,pfVar7,piVar6);
                (**(code **)(iVar10 + 0x18))(uVar5,uVar9);
                this = (void *)FUN_00b4d960(piVar4);
                puVar2 = in_stack_00000014;
                if (this == (void *)0x0) {
                  this = (void *)FUN_00c75aa0(piVar4);
                  if (this == (void *)0x0) goto LAB_00db46df;
                  uVar18 = 0x10;
                  uVar17 = 0x10000;
                  uVar16 = 0;
                  uVar15 = 0x10000;
                  uVar14 = 0;
                }
                else {
                  uVar18 = 0x4000000;
                  uVar17 = 0;
                  uVar16 = 0x1000;
                  uVar15 = 0;
                  uVar14 = 0x1000;
                }
                iVar10 = FUN_00c0bf10(this,uVar14,uVar15,uVar16,uVar17,0x40a00000,0,uVar18,1,0,
                                      (int *)0x0,'\0');
                if (iVar10 != 0) {
                  *(undefined4 *)(iVar10 + 0x14) = 0x60affe5;
                  *(undefined4 *)(iVar10 + 0x18) = 0x60affe6;
                }
              }
LAB_00db46df: ;
              uVar19 = uVar19 + 1;
            } while (uVar19 < uVar11);
          }
        }
      }
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x10000000);
      puVar2[1] = 3;
      uVar5 = FUN_00ad92d0(&iStack_18);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 3: ;
    uVar11 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
    if ((char)uVar11 != '\0') {
      FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x20,0x7f7fffff,(int *)0x0);
      uVar11 = FUN_00da6270(param_1,0x16);
      return uVar11;
    }
  }
  return CONCAT31((int3)(uVar11 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef iStack_18
#undef iStack_14
#undef uStack_10

// FUN_00db4780 @ 0x00db4780 (SporeApp(V2).c:1544436) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00db4780_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00db47b9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (*param_2 == *local_8) goto LAB_00db47b9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00db47b9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00db47e0 @ 0x00db47e0 (SporeApp(V2).c:1544461) [frame]
void FUN_00db47e0(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_00db3e30(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00daee00(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00db48a0 @ 0x00db48a0 (SporeApp(V2).c:1544508)
int FUN_00db48a0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00bdaa40(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00db4a20 @ 0x00db4a20 (SporeApp(V2).c:1544525)
#undef DAT_0159d548
#define DAT_0159d548 (*(int *)GIMG(0x159d548))
undefined4 FUN_00db4a20(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1a4);
  if (uVar1 != 0) {
    iVar2 = FUN_00db3c40(&DAT_0159d548,uVar1);
    FUN_00ac5330(iVar2);
    param_1 = FUN_00db3c90(&DAT_0159d548,uVar1 & 0xbfffffff);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef DAT_0159d548
#define DAT_0159d548 (*(undefined4 *)GIMG(0x159d548))
