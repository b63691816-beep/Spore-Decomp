/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eb14c0 @ 0x00eb14c0 (SporeApp(V2).c:1699567) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(undefined4 *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(undefined4 *)GIMG(0x15a93c0))
undefined4 FUN_00eb14c0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_EDI;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 **ppuVar10;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(undefined4 *, [5], 0x14)
  
  piVar3 = *(int **)((int)this + 0xc0);
  iVar5 = 0;
  if ((piVar3 == (int *)0x0) || (*(int **)((int)this + 0xc4) == (int *)0x0)) {
    *(undefined4 *)this = 1;
    *(undefined4 *)((int)this + 4) = 1;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 *)((int)this + 0xc) = 1;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0;
    *(undefined4 *)((int)this + 0x60) = 1;
    return 0;
  }
  if (((DAT_015a93b4 == param_1) && (DAT_015a93b8 == param_2)) && (DAT_015a93bc == param_3)) {
    FUN_004af210(piVar3,0x75b15a06,this);
    local_1c = (undefined4 *)((int)this + 4);
    FUN_004af210(*(int **)((int)this + 0xc0),0x8fe7e6ba,local_1c);
    local_18 = (undefined4 *)((int)this + 8);
    FUN_004af210(*(int **)((int)this + 0xc0),0xbafd17bb,local_18);
    FUN_004af210(*(int **)((int)this + 0xc0),0x6679061f,(undefined4 *)((int)this + 0xc));
    FUN_004af210(*(int **)((int)this + 0xc0),0xed9e0342,(undefined4 *)((int)this + 0x10));
    FUN_004af210(*(int **)((int)this + 0xc0),0x81279214,(undefined4 *)((int)this + 0x14));
    local_24 = 0;
    FUN_006a08b0(*(int **)((int)this + 0xc0),(int *)0x2aa962c3,(int)&local_24,(int)this + 0x18,
                 unaff_EDI);
    FUN_0040cf10(*(int **)((int)this + 0xc0),0x5f8dca10,(undefined4 *)((int)this + 0x1c));
    FUN_0040cf10(*(int **)((int)this + 0xc0),0xf01da328,(undefined4 *)((int)this + 0x20));
    FUN_004af210(*(int **)((int)this + 0xc0),0x7f7bb0f6,(undefined4 *)((int)this + 0x24));
    FUN_004af210(*(int **)((int)this + 0xc0),0x4400b86d,(undefined4 *)((int)this + 0x28));
    FUN_004af210(*(int **)((int)this + 0xc0),0x4a20e21d,(undefined4 *)((int)this + 0x2c));
    FUN_004af210(*(int **)((int)this + 0xc0),0x6fa7fdac,(undefined4 *)((int)this + 0x58));
    FUN_004af210(*(int **)((int)this + 0xc0),0xddd19567,(undefined4 *)((int)this + 0x5c));
    piVar3 = *(int **)((int)this + 0xc0);
    FUN_004af210(piVar3,0xd861c661,(undefined4 *)((int)this + 0x60));
    local_24 = 0;
    FUN_006a0840(*(int **)((int)this + 0xc0),(int *)0x24adc124,(int)&local_24,(int)this + 100,piVar3
                );
    iVar5 = (int)this + 0x68;
    uVar6 = 0;
    do {
      local_24 = 0;
      FUN_006a08b0(*(int **)((int)this + 0xc0),*(int **)((int)&DAT_01488504 + uVar6),(int)&local_24,
                   iVar5,unaff_EDI);
      uVar6 = uVar6 + 4;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 0x1c);
    iVar5 = (int)this + 0x84;
    uVar6 = 0;
    do {
      local_24 = 0;
      FUN_006a0840(*(int **)((int)this + 0xc0),*(int **)((int)&DAT_01488520 + uVar6),(int)&local_24,
                   iVar5,unaff_EDI);
      uVar6 = uVar6 + 4;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 0x1c);
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xa62de8c7,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa0) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xe801bd27,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa4) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xbbe3fda9,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xa8) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0xe87f3a32,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      puVar4 = local_20;
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        puVar4 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xac) = *puVar4;
    }
    if (((*(int **)((int)this + 0xc0) != (int *)0x0) &&
        (cVar1 = (**(code **)(**(int **)((int)this + 0xc0) + 0x24))((void *)(*(int *)((int)this + 0xc0)), 0x5263c6ee,&local_20),
        cVar1 != '\0')) && (*(short *)((int)local_20 + 0x12) == 10)) {
      if ((*(byte *)(local_20 + 4) & 0x30) != 0) {
        local_20 = (undefined4 *)*local_20;
      }
      *(undefined4 *)((int)this + 0xb0) = *local_20;
    }
    piVar3 = *(int **)((int)this + 0xc0);
    local_24 = 0;
    FUN_006a0ae0(piVar3,(int *)0xeea41e91,(int)&local_24,(int)this + 0xb8,unaff_EDI);
    piVar9 = *(int **)((int)this + 0xc0);
    local_24 = 0;
    FUN_006a0ae0(piVar9,(int *)0xe0abfd7c,(int)&local_24,(int)this + 0xbc,piVar3);
    piVar3 = (int *)((int)this + 0xb4);
    local_24 = 0;
    FUN_006a0ae0(*(int **)((int)this + 0xc0),(int *)0xaffacd19,(int)&local_24,piVar3,piVar9);
    local_14[0] = *(undefined4 **)this;
    local_14[2] = (undefined4 *)*local_18;
    local_14[1] = (undefined4 *)*local_1c;
    uVar6 = 0;
    do {
      puVar4 = local_14[uVar6];
      if (puVar4 != (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
        do {
          *(undefined4 *)(*piVar3 + 4 + (int)local_18) = 0x2f7d0004;
          *(undefined4 *)(*piVar3 + 8 + (int)local_18) = 0x5c01e47;
          local_18 = local_18 + 3;
          puVar4 = (undefined4 *)((int)puVar4 + -1);
        } while (puVar4 != (undefined4 *)0x0);
      }
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar6 < 3);
  }
  else {
    if (((DAT_015a93c0 != param_1) || (DAT_015a93c4 != param_2)) || (DAT_015a93c8 != param_3)) {
      return (uint)piVar3 & 0xffffff00;
    }
    local_14[0] = (undefined4 *)0x0;
    local_14[1] = (undefined4 *)0x0;
    local_14[2] = (undefined4 *)0x0;
    ppuVar10 = local_14;
    (**(code **)(**(int **)((int)this + 0xc4) + 0x44))((void *)(*(int *)((int)this + 0xc4)));
    local_1c = (undefined4 *)0x0;
    FUN_00eb1460((int *)((int)this + 0x30),(int)local_14[0] - (int)local_18 >> 2,&local_1c);
    local_1c = (undefined4 *)0x0;
    FUN_00eb1460((void *)((int)this + 0x44),(int)local_14[0] - (int)local_18 >> 2,&local_1c);
    local_1c = local_14[0];
    puVar4 = local_14[0];
    puVar8 = local_18;
    puVar7 = local_18;
    if (local_18 != local_14[0]) {
      do {
        puVar4 = (undefined4 *)
                 FUN_006a08b0(*(int **)((int)this + 0xc4),(int *)*puVar7,
                              *(int *)((int)this + 0x30) + iVar5,*(int *)((int)this + 0x44) + iVar5,
                              ppuVar10);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + 4;
        puVar8 = local_18;
      } while (puVar7 != local_1c);
    }
    local_18 = puVar4;
    if ((puVar8 != (undefined4 *)0x0) && (puVar8[-1] != 0)) {
      uVar2 = FUN_00f47380((int)puVar8);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)local_18 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(int *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(int *)GIMG(0x15a93c0))

// FUN_00eb19e0 @ 0x00eb19e0 (SporeApp(V2).c:1699753) [ci_lift, frame, vcall_this]
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(undefined4 *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(undefined4 *)GIMG(0x15a93c0))
undefined4 * FUN_00eb19e0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  local_4 = (int *)0x0;
  uStack_18 = 0xeb1a93;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    uStack_18 = 0xeb1aaa;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uStack_18 = 0;
  piStack_1c = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &DAT_015a93b4,&local_4,0,0);
  piVar2 = piStack_1c;
  piVar1 = (int *)param_1[0x30];
  if (piStack_1c != piVar1) {
    if (piStack_1c != (int *)0x0) {
      (**(code **)*piStack_1c)((void *)(piStack_1c));
    }
    param_1[0x30] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar3 = (int *)0x0;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &DAT_015a93c0,&piStack_1c,0,0,0,0);
  piVar1 = (int *)param_1[0x31];
  piVar2 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x31] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00eb14c0(param_1,DAT_015a93b4,DAT_015a93b8,DAT_015a93bc);
  FUN_00eb14c0(param_1,DAT_015a93c0,DAT_015a93c4,DAT_015a93c8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return param_1;
}
#undef piStack_1c
#undef uStack_18
#undef local_4
#undef DAT_015a93b4
#undef DAT_015a93c0
#define DAT_015a93b4 (*(int *)GIMG(0x15a93b4))
#define DAT_015a93c0 (*(int *)GIMG(0x15a93c0))
