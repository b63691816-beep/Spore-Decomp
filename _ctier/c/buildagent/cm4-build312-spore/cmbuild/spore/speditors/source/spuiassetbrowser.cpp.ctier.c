/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00644b90 @ 0x00644b90 (SporeApp(V2).c:306493) [ci_lift, regvars, stackref, vcall_this]
void FUN_00644b90_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 stack0x00000008;
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  if (*(int **)((int)this + 100) != (int *)0x0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1);
    if (piVar3 != (int *)0x0) {
      if ((cVar1 == '\0') || (param_1 == '\0')) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar4);
    }
  }
  if (*(int **)((int)this + 0x90) != (int *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,uVar4);
  }
  if (*(void **)((int)this + 0x21c) != (void *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    FUN_0065b2a0(*(void **)((int)this + 0x21c),cVar2);
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xd4231540,&stack0x00000008,0);
    }
  }
  return;
}

// FUN_00644df0 @ 0x00644df0 (SporeApp(V2).c:306662)
undefined4 FUN_00644df0(int param_1)
{
  if (((*(char *)(param_1 + 0x1c) != '\0') && (*(int *)(param_1 + 0x158) == 0)) &&
     (*(int *)(param_1 + 0x230) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00645010 @ 0x00645010 (SporeApp(V2).c:306771) [ci_lift, reloc_const, vcall_this]
#undef _DAT_015f9768
#undef _DAT_015f976c
#undef _DAT_015f9770
#undef _DAT_015f9774
#undef _DAT_015f9778
#undef _DAT_015f977c
#undef _DAT_015f9780
#undef _DAT_015f9784
#undef _DAT_015f9788
#undef _DAT_015f978c
#undef _DAT_015f9790
#undef _DAT_015f9794
#undef _DAT_015f9798
#undef _DAT_015f979c
#undef _DAT_015f97a0
#undef _DAT_015f97a4
#undef _DAT_015f97a8
#undef _DAT_015f97ac
#undef _DAT_015f97b0
#undef _DAT_015f97b4
#undef _DAT_015f97b8
#undef _DAT_015f97bc
#undef _DAT_015f97c0
#undef _DAT_015f97c4
#undef _DAT_015f97c8
#define _DAT_015f9768 (*(undefined4 *)GIMG(0x15f9768))
#define _DAT_015f976c (*(undefined4 *)GIMG(0x15f976c))
#define _DAT_015f9770 (*(undefined4 *)GIMG(0x15f9770))
#define _DAT_015f9774 (*(undefined4 *)GIMG(0x15f9774))
#define _DAT_015f9778 (*(undefined4 *)GIMG(0x15f9778))
#define _DAT_015f977c (*(undefined4 *)GIMG(0x15f977c))
#define _DAT_015f9780 (*(undefined4 *)GIMG(0x15f9780))
#define _DAT_015f9784 (*(undefined4 *)GIMG(0x15f9784))
#define _DAT_015f9788 (*(undefined4 *)GIMG(0x15f9788))
#define _DAT_015f978c (*(undefined4 *)GIMG(0x15f978c))
#define _DAT_015f9790 (*(undefined4 *)GIMG(0x15f9790))
#define _DAT_015f9794 (*(undefined4 *)GIMG(0x15f9794))
#define _DAT_015f9798 (*(undefined4 *)GIMG(0x15f9798))
#define _DAT_015f979c (*(undefined4 *)GIMG(0x15f979c))
#define _DAT_015f97a0 (*(undefined4 *)GIMG(0x15f97a0))
#define _DAT_015f97a4 (*(undefined4 *)GIMG(0x15f97a4))
#define _DAT_015f97a8 (*(undefined4 *)GIMG(0x15f97a8))
#define _DAT_015f97ac (*(undefined4 *)GIMG(0x15f97ac))
#define _DAT_015f97b0 (*(undefined4 *)GIMG(0x15f97b0))
#define _DAT_015f97b4 (*(undefined4 *)GIMG(0x15f97b4))
#define _DAT_015f97b8 (*(undefined4 *)GIMG(0x15f97b8))
#define _DAT_015f97bc (*(undefined4 *)GIMG(0x15f97bc))
#define _DAT_015f97c0 (*(undefined4 *)GIMG(0x15f97c0))
#define _DAT_015f97c4 (*(undefined4 *)GIMG(0x15f97c4))
#define _DAT_015f97c8 (*(undefined4 *)GIMG(0x15f97c8))
void FUN_00645010_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  if ((_DAT_015f97c8 & 1) == 0) {
    _DAT_015f97c8 = _DAT_015f97c8 | 1;
    _DAT_015f9768 = 0x7c6511a1;
    _DAT_015f976c = 0x510a95b;
    _DAT_015f9770 = 0x851d4139;
    _DAT_015f9774 = 0xab75403;
    _DAT_015f9778 = 0x510a95b;
    _DAT_015f977c = 0x851d4139;
    _DAT_015f9780 = 0x84f7a71d;
    _DAT_015f9784 = 0x510a95b;
    _DAT_015f9788 = 0x851d4139;
    _DAT_015f978c = 0xdecdb609;
    _DAT_015f9790 = 0x510a95b;
    _DAT_015f9794 = 0x851d4139;
    _DAT_015f9798 = 0xc1966e00;
    _DAT_015f979c = 0x510a95b;
    _DAT_015f97a0 = 0x851d4139;
    _DAT_015f97a4 = 0x5a71fb79;
    _DAT_015f97a8 = 0x510a95b;
    _DAT_015f97ac = 0x851d4139;
    _DAT_015f97b0 = 0xd525562b;
    _DAT_015f97b4 = 0x510a95b;
    _DAT_015f97b8 = 0x851d4139;
    _DAT_015f97bc = 0x993618cc;
    _DAT_015f97c0 = 0x510a95b;
    _DAT_015f97c4 = 0x851d4139;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007b07e0(this,0xffffffff);
  }
  piVar1 = *(int **)(param_1 + 0x218);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x218) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)&DAT_015f9768;
  do {
    FUN_007b1e90(piVar2);
    piVar2 = piVar2 + 3;
  } while ((int)piVar2 < ((int)GIMG(0x15f97c8)));
  return;
}
#undef _DAT_015f9768
#undef _DAT_015f976c
#undef _DAT_015f9770
#undef _DAT_015f9774
#undef _DAT_015f9778
#undef _DAT_015f977c
#undef _DAT_015f9780
#undef _DAT_015f9784
#undef _DAT_015f9788
#undef _DAT_015f978c
#undef _DAT_015f9790
#undef _DAT_015f9794
#undef _DAT_015f9798
#undef _DAT_015f979c
#undef _DAT_015f97a0
#undef _DAT_015f97a4
#undef _DAT_015f97a8
#undef _DAT_015f97ac
#undef _DAT_015f97b0
#undef _DAT_015f97b4
#undef _DAT_015f97b8
#undef _DAT_015f97bc
#undef _DAT_015f97c0
#undef _DAT_015f97c4
#undef _DAT_015f97c8

// FUN_006455b0 @ 0x006455b0 (SporeApp(V2).c:307111) [ci_lift, regvars, stackref, vcall_this]
void FUN_006455b0_ghidra(void *this, short *param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int unaff_ESI;
  undefined4 in_stack_ffffffec;
  
  if (*(int *)((int)this + 0xb0) != 0) {
    FUN_006b5060((undefined4 *)&stack0xffffffec);
    if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
      FUN_006a1360(*(int **)((int)this + 0x194),0x344ec74e,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      param_1 = (short *)SP_cString_c_str((int)&stack0xffffffec);
    }
    (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)), param_1);
    FUN_00644eb0((int)this);
    SP_cString_cString((int *)&stack0xffffffe8);
  }
  return;
}

// FUN_00645620 @ 0x00645620 (SporeApp(V2).c:307133) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00645620_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
#define aiStack_40 GHIDRA_FARR(int, [5], 0x40)
#define auStack_2c GHIDRA_FARR(undefined1, [36], 0x2c)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar9 = *(int **)((int)this + 0x194);
  piVar1 = (int *)((int)this + 0x194);
  iVar13 = *param_1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  piVar6 = (int *)PropertyManager();
  piVar9 = (int *)*piVar1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  uVar18 = 0x9a74416b;
  iVar17 = iVar13;
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar13,0x9a74416b,piVar1);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar2 = *(int *)((int)this + 0x198);
    *(int *)((int)this + 0x198) = iVar13;
    *(bool *)((int)this + 0x27) = iVar13 != iVar2;
    (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x943d7ed1,&stack0xffffffb0);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55d0bfe,&stack0xffffffac), cVar3 != '\0'))
       && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_ESI);
      *(undefined1 *)((int)this + 0x24) = *(undefined1 *)puVar7;
    }
    cVar3 = '\0';
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xb4581c25,&stack0xffffffb0), cVar4 != '\0'))
       && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
      pcVar8 = (char *)FUN_0041e920(unaff_EBP);
      cVar3 = *pcVar8;
    }
    if (*(char *)((int)this + 0x236) != cVar3) {
      if (*(int *)((int)this + 0xbc) != 0) {
        FUN_006543a0(*(int *)((int)this + 0xbc));
        FUN_0064e670(*(void **)((int)this + 0xbc),cVar3);
      }
      *(char *)((int)this + 0x236) = cVar3;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55d0c01,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBP);
      *(undefined1 *)((int)this + 0x25) = *(undefined1 *)puVar7;
    }
    puVar7 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBP >> 8),*(undefined1 *)((int)this + 0x25));
    if ((*(void **)((int)this + 0x58) != (void *)0x0) &&
       (piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x58),-0xe,'\x01'), piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,puVar7);
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x563ec02,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puVar7);
      *(undefined1 *)puStack_4 = *(undefined1 *)puVar10;
    }
    *(undefined4 *)((int)this + 0x1c0) = 0;
    piVar9 = (int *)*piVar1;
    uVar15 = 0x5653d86;
    FUN_006a12a0(piVar9,0x5653d86,(undefined4 *)((int)this + 0x1c0),iVar17,uVar18);
    *(undefined4 *)((int)this + 0x1dc) = 0;
    FUN_006a12a0((int *)*piVar1,0x144d309a,(undefined4 *)((int)this + 0x1dc),piVar9,uVar15);
    *(undefined1 *)((int)this + 0x1ec) = 0;
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x968adeb5,&puStack_4), cVar3 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x1ec) = *(undefined1 *)puVar10;
    }
    piVar9 = (int *)*piVar1;
    uVar16 = 0xde08ba58;
    *(undefined4 *)((int)this + 0x1cc) = 0;
    FUN_006a12a0(piVar9,0xde08ba58,(undefined4 *)((int)this + 0x1cc),iVar17,uVar18);
    *(undefined4 *)((int)this + 0x1d0) = 0;
    *(undefined4 *)((int)this + 0x1d4) = 0;
    piVar6 = (int *)*piVar1;
    uVar15 = 0xc6524042;
    *(undefined4 *)((int)this + 0x1d8) = 0;
    FUN_006a1250(piVar6,0xc6524042,(undefined4 *)((int)this + 0x1d0),piVar9,uVar16);
    *(undefined4 *)((int)this + 0x238) = 0;
    FUN_006a12a0((int *)*piVar1,0xe3475119,(undefined4 *)((int)this + 0x238),piVar6,uVar15);
    *(undefined1 *)((int)this + 0x23d) = 0;
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x86c7ff4f,&puStack_4), cVar3 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x23d) = *(undefined1 *)puVar10;
    }
    *(undefined4 *)((int)this + 0x240) = 0;
    piVar9 = (int *)*piVar1;
    uVar16 = 0x1b814928;
    *(undefined4 *)((int)this + 0x244) = 0;
    *(undefined4 *)((int)this + 0x248) = 0;
    FUN_006a1250(piVar9,0x1b814928,(undefined4 *)((int)this + 0x240),iVar17,uVar18);
    piVar6 = (int *)*piVar1;
    uVar15 = 0x144d3099;
    *(undefined4 *)((int)this + 0x1e4) = 0;
    FUN_006a12a0(piVar6,0x144d3099,(undefined4 *)((int)this + 0x1e4),piVar9,uVar16);
    *(undefined4 *)((int)this + 0x1e8) = 0;
    FUN_006a12a0((int *)*piVar1,0x943d7ed0,(undefined4 *)((int)this + 0x1e8),piVar6,uVar15);
    puStack_4 = (undefined4 *)((uint)puStack_4 & 0xffffff00);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x943d7ed2,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puVar7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),*(undefined1 *)puVar10);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_0064f2d0(*(void **)((int)this + 0xbc),puStack_4);
    }
    puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),1);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x588c721,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar7 = FUN_0041e920(puVar7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),*(undefined1 *)puVar7);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_0064f2f0(*(void **)((int)this + 0xbc),puStack_4);
    }
    puVar7 = (undefined4 *)FUN_0066a5e0(auStack_2c,1,0);
    puVar10 = (undefined4 *)((int)this + 0x1f0);
    for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar13 = 0;
    do {
      piVar9 = (int *)FUN_0066a800(iVar13);
      if (piVar9 == (int *)0x0) {
        *(undefined1 *)(iVar13 + 0x1f0 + (int)this) = 0;
      }
      else {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
        if ((((int *)*piVar1 != (int *)0x0) &&
            (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), (&DAT_01400480)[iVar13],&puStack_4),
            cVar3 != '\0')) && (*(short *)((int)puStack_4 + 0x12) == 1)) {
          puVar7 = puStack_4;
          if ((*(byte *)(puStack_4 + 4) & 0x30) != 0) {
            puVar7 = (undefined4 *)*puStack_4;
          }
          *(undefined1 *)(iVar13 + 0x1f0 + (int)this) = *(undefined1 *)puVar7;
        }
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0x18);
    uVar11 = FUN_006a1250((int *)*piVar1,0xb39914fa,&stack0xffffffb4,iVar17,uVar18);
    if ((char)uVar11 != '\0') {
      *(undefined4 *)((int)this + 0x208) = 0;
      *(undefined1 *)((int)this + 0x20c) = 0;
    }
    FUN_006b5060(aiStack_40);
    FUN_006a1360((int *)*piVar1,0x344ec74e,aiStack_40,iVar17,uVar18);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_40);
    FUN_006455b0(this,psVar12);
    iVar13 = *(int *)((int)this + 0x1e0);
    piVar9 = (int *)((int)this + 0x1e0);
    FUN_006a12a0((int *)*piVar1,0x574d7f3,piVar9,iVar17,uVar18);
    bVar14 = iVar13 != *piVar9;
    *(bool *)((int)this + 0x26) = bVar14;
    if (bVar14) {
      FUN_006628d0(*(int *)((int)this + 0xc0));
      FUN_00663860(*(void **)((int)this + 0xc0),*(int **)((int)this + 0x68),*piVar9,
                   (uint)*(byte *)((int)this + 0x29),*(int **)((int)this + 0x6c));
    }
    FUN_006a12a0((int *)*piVar1,0x5db9092,(int)this + 0x19c,iVar17,uVar18);
    SP_cString_cString(aiStack_40);
  }
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iStack_8 + 4);
  piVar1 = *(int **)(iStack_8 + 0xc);
  piVar9 = *(int **)((int)this + 0x1bc);
  if (piVar1 != piVar9) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1bc) = piVar1;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  *(undefined1 *)((int)this + 0x1c4) = *(undefined1 *)(iStack_8 + 0x10);
  *(undefined1 *)((int)this + 0x1c5) = *(undefined1 *)(iStack_8 + 0x11);
  *(undefined1 *)((int)this + 0x1c6) = *(undefined1 *)(iStack_8 + 0x12);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    *(undefined1 *)((int)this + 0x1c4) = 0;
  }
  *(undefined1 *)((int)this + 0x1c7) = *(undefined1 *)(iStack_8 + 0x14);
  if (*(int *)((int)this + 0xbc) != 0) {
    if ((*(char *)((int)this + 0x1c4) == '\0') && (*(char *)((int)this + 0x1c5) == '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1b9) = uVar5;
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1ba) = *(undefined1 *)((int)this + 0x1c6);
  }
  *(undefined1 *)((int)this + 0x1f) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  return;
}
#undef aiStack_40
#undef auStack_2c
#undef iStack_8
#undef puStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00645e20 @ 0x00645e20 (SporeApp(V2).c:307504) [ci_lift, unknown_ret, vcall_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_00645e20_ghidra(int param_1)
{
  int iVar1;
  void *this;
  short *psVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x24d) = 0;
  this = DAT_015ee298;
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if (*(uint *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(param_1 + 0xd0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(~-(uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0x14 != 1) &
                        *(uint *)(iVar1 + 0x10));
      }
      psVar2 = (short *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      FUN_005cd130(this,psVar2);
    }
  }
  FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_0152584c);
  *(undefined4 *)(param_1 + 0x230) = 2;
  *(undefined1 *)(param_1 + 0x24e) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_006470b0 @ 0x006470b0 (SporeApp(V2).c:308444) [frame, vcall_this]
void FUN_006470b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0xd0,&DAT_013f6b3c,0);
  if (pvVar2 == (void *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = (int *)FUN_0066cbd0(pvVar2,1);
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
      piVar4 = local_8 + 3;
      goto LAB_00647101;
    }
  }
  piVar4 = (int *)0x0;
LAB_00647101: ;
  pvVar2 = (void *)(param_1 + 0x138);
  local_4 = 0xdfad9f51;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x9ea3031a;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x372e2c04;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xccc35c46;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x65672ade;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x99e92f05;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x4e3f7777;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbdd15f3d;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x47c10953;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x72c49181;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x7d433fad;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xf670aa43;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x9ad7d4aa;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbc1041e6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xc0b74287;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x8f963dcb;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x2a5147a9;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x1f2a25b6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xc15695da;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x441cd3e6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x1a4e0708;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x449c040f;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x2090a11b;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x98e03c0d;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbcd73e89;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xb8669ec9;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x37148141;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xffffffff;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006478b4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*local_8 + 4))((void *)(local_8));
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006478c0 @ 0x006478c0 (SporeApp(V2).c:308978) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_006478c0_ghidra(void *this, undefined4 param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0xa8);
  char param_3 = (char)param_3_;
  extern uint LAB_00647d1c();
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *this_00;
  float10 fVar9;
  undefined **ppuVar10;
  int iVar11;
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define afStack_90 GHIDRA_FARR(float, [2], 0x90)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar2 = FUN_00401030();
  if (iVar2 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    iVar2 = FUN_00401030();
    this_00 = *(void **)(iVar2 + 0x14);
  }
  if (*(int *)((int)this + 0x9c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (this_00 != (void *)0x0) {
    FUN_007f6210(this_00,*(int *)((int)this + 0x9c),-1);
    FUN_007f6210(this_00,*(int *)((int)this + 0x84),-1);
  }
  if ((char)param_1 == '\0') {
    if ((this_00 == (void *)0x0) || (param_3 != '\0')) {
      if (*(int **)((int)this + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,0);
      }
    }
    else {
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 0;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetScale(local_80,piVar4,0x3a83126f,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 2;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      piVar4 = *(int **)((int)this + 0x84);
      iVar11 = 2;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      *(undefined4 *)((int)this + 0x3c) = 0x3dcccccd;
    }
    if (*(int **)((int)this + 0x158) == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(**(int **)((int)this + 0x158) + 0xc))((void *)(*(int *)((int)this + 0x158)));
    piVar4 = *(int **)((int)this + 0x158);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x158) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = (int *)SP_MessageServer();
                    // WARNING: Could not recover jumptable at 0x00647f2d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,param_1);
  }
  if (this_00 != (void *)0x0) {
    if (param_2 != (float *)0x0) {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
      fStack_94 = param_2[3];
      fStack_9c = param_2[1];
      fStack_98 = param_2[2];
      fStack_a0 = *param_2;
      piStack_a8 = (int *)ghidra_f2p((pfVar3[3] - pfVar3[1]));
      afStack_90[0] = (fStack_94 - fStack_9c) / ghidra_p2f((void *)(piStack_a8));
      fStack_a4 = pfVar3[2] - *pfVar3;
      fStack_88 = (fStack_98 - fStack_a0) / fStack_a4;
      FUN_00808190(*(int **)((int)this + 0x9c),(int)fStack_88,(int)afStack_90[0]);
      iVar2 = (**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
      if (iVar2 == 0) {
        fStack_88 = (fStack_98 + fStack_a0) * 0.5;
        fStack_84 = (fStack_94 + fStack_9c) * 0.5;
        pfVar3 = &fStack_88;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
        pfVar3 = (float *)(**(code **)(*piVar4 + 0xc4))
                                    ((void *)(piVar4), afStack_90,(fStack_98 + fStack_a0) * 0.5,
                                     (fStack_94 + fStack_9c) * 0.5);
      }
      fStack_a4 = *pfVar3 - fStack_a4 * 0.5;
      piStack_a8 = (int *)ghidra_f2p((pfVar3[1] - ghidra_p2f((void *)(piStack_a8)) * 0.5));
      (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)), fStack_a4,piStack_a8);
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 1;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3e99999a;
      fVar9 = FUN_00805080();
      puVar5 = FUN_007f80d0(local_80,*(int **)((int)this + 0x9c),0,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar4,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
    }
    (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)), 0,0);
    piVar4 = *(int **)((int)this + 0x9c);
    iVar11 = 2;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e99999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0xff,(float)fVar9,ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    piVar4 = *(int **)((int)this + 0x9c);
    iVar11 = 0;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e99999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetScale(local_80,piVar4,0x3f800000,(float)fVar9,ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    FUN_00804fc0(*(int **)((int)this + 0x84),0.0);
    piVar4 = *(int **)((int)this + 0x84);
    iVar11 = 2;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e19999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0xff,(float)(fVar9 + (float10)0.3),ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
  }
  piVar6 = (int *)FUN_00645300((int)this);
  piStack_a8 = (int *)(**(code **)(*piVar6 + 0x24))((void *)(piVar6));
  piVar7 = (int *)FUN_00646f40((void *)((int)this + 0x138),(uint *)&piStack_a8);
  piStack_a8 = *(int **)((int)this + 0x158);
  piVar7 = (int *)*piVar7;
  piVar4 = (int *)((int)this + 0x158);
  if (piVar7 != piStack_a8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *piVar4 = (int)piVar7;
    if (piStack_a8 != (int *)0x0) {
      (**(code **)(*piStack_a8 + 4))((void *)(piStack_a8));
    }
  }
  if (*piVar4 == 0) {
    piStack_a8 = (int *)0xffffffff;
    piVar7 = (int *)FUN_00646f40((void *)((int)this + 0x138),(uint *)&piStack_a8);
    FUN_00ac9480(piVar4,piVar7);
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    cVar1 = (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
    afStack_90[0] = (float)CONCAT31(GHIDRA_PART(uint3, afStack_90[0], 1),1);
    if (cVar1 != '\0') goto LAB_00647d1c;
  }
  afStack_90[0] = (float)((uint)afStack_90[0] & 0xffffff00);
LAB_00647d1c: ;
  (**(code **)(*(int *)*piVar4 + 8))
            ((void *)(*piVar4), *(undefined4 *)((int)this + 0xa0),piVar6,*(undefined4 *)((int)this + 0x1a8),
             afStack_90[0],*(undefined1 *)((int)this + 0x23d));
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  FUN_00435ed0(0x6c329b06,uVar8);
  piVar4 = (int *)SP_MessageServer();
  uStack_8 = 0;
  uStack_c = 0;
  uStack_10 = 0x5c81b19;
                    // WARNING: Could not recover jumptable at 0x00647d95. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef afStack_90
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_78
#undef local_74
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00649340 @ 0x00649340 (SporeApp(V2).c:310147) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00649340_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_3 == '\0') {
    FUN_00648d90(param_1,0);
    if (*(int **)((int)param_1 + 100) != (int *)0x0) {
      FUN_00809c50(*(int **)((int)param_1 + 100),0);
    }
    if (*(int *)((int)param_1 + 0x224) != 0) {
      FUN_006725a0(*(int *)((int)param_1 + 0x224));
      piVar4 = *(int **)((int)param_1 + 0x224);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x224) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x21c) != 0) {
      FUN_0065b1b0(*(int *)((int)param_1 + 0x21c));
      piVar4 = *(int **)((int)param_1 + 0x21c);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x21c) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x220) != 0) {
      FUN_0065b1b0(*(int *)((int)param_1 + 0x220));
      piVar4 = *(int **)((int)param_1 + 0x220);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x220) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xc0) != 0) {
      FUN_006628d0(*(int *)((int)param_1 + 0xc0));
      piVar4 = *(int **)((int)param_1 + 0xc0);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xc0) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xc4) != 0) {
      FUN_0065ca10(*(int *)((int)param_1 + 0xc4));
      piVar4 = *(int **)((int)param_1 + 0xc4);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xc4) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xbc) != 0) {
      FUN_00654650(*(int *)((int)param_1 + 0xbc));
      piVar4 = *(int **)((int)param_1 + 0xbc);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xbc) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xb8) != 0) {
      FUN_00643d30(*(int *)((int)param_1 + 0xb8));
      piVar4 = *(int **)((int)param_1 + 0xb8);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xb8) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 200) != 0) {
      FUN_006566f0(*(int *)((int)param_1 + 200));
      piVar4 = *(int **)((int)param_1 + 200);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 200) = 0;
                    // WARNING: Could not recover jumptable at 0x006494ab. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return;
      }
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c6dc80,'\x01');
    piVar4 = *(int **)((int)param_1 + 100);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 100) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x2bf06648,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x80);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x80) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 100) + 0x104))((void *)(*(int *)((int)param_1 + 100)));
      FUN_00806bf0(*(int **)((int)param_1 + 100));
      (**(code **)(**(int **)((int)param_1 + 100) + 0x7c))((void *)(*(int *)((int)param_1 + 100)), 1);
    }
    if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
      FUN_00806bf0(*(int **)((int)param_1 + 0x80));
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x61da4d6,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x60);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x60) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x58c80b8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x98);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x98) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x98) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00672400(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 0x224);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)((int)param_1 + 0x224) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      FUN_00672480(*(void **)((int)param_1 + 0x224),*(undefined4 **)((int)param_1 + 0x98));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x2b5e0a10,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x90);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x90) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x90) != 0) {
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
        FUN_008098d0(*(undefined4 *)((int)param_1 + 100));
      }
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x70,8,"UI/Sporepedia webpage Window Glide",piVar4);
      if (puVar5 == (uint *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_009700b0(puVar5);
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      piVar2 = piVar4 + 3;
      (**(code **)(piVar4[3] + 0x20))((void *)(piVar4 + 3));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x3e4ccccd,0x3e4ccccd);
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 2);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x41200000);
      piVar2 = (int *)SP_Renderer();
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puVar8 = (undefined4 *)&stack0xffffffc8;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(piVar4[0x18] + 0x18))((void *)(piVar4 + 0x18), &stack0xffffffc0);
      (**(code **)(**(int **)((int)param_1 + 0x90) + 0x104))((void *)(*(int *)((int)param_1 + 0x90)), piVar4);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0065b930(puVar3);
      }
      piVar1 = *(int **)((int)param_1 + 0x21c);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_1 + 0x21c) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_0065bac0(*(void **)((int)param_1 + 0x21c),*(int **)((int)param_1 + 0x90),0);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0065daa0(puVar3);
      }
      piVar1 = *(int **)((int)param_1 + 0xc4);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        *(int **)((int)param_1 + 0xc4) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      FUN_0065f700(*(void **)((int)param_1 + 0xc4),*(int **)((int)param_1 + 0x90));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x62983b8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x94);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x94) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x94) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_0065b930(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 0x220);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)param_1 + 0x220) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_0065bac0(*(void **)((int)param_1 + 0x220),*(int **)((int)param_1 + 0x94),1);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x4bb13c25,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xb0);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xb0) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
      uVar6 = (**(code **)(**(int **)((int)param_1 + 0xb0) + 0x40))((void *)(*(int *)((int)param_1 + 0xb0)));
      puVar3 = (undefined4 *)0x0;
      this = (void *)FUN_00885bd0('\x01');
      puVar3 = FUN_00894670(this,uVar6,puVar3);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)((int)param_1 + 0x214) = puVar3[0x80];
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x66787d8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xb4);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xb4) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x6be8b78c,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x9c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x9c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0x9c) != (int *)0x0) {
      FUN_00808190(*(int **)((int)param_1 + 0x9c),0x3dcccccd,0x3dcccccd);
      FUN_00804fc0(*(int **)((int)param_1 + 0x9c),0.0);
      (**(code **)(**(int **)((int)param_1 + 0x9c) + 0x7c))((void *)(*(int *)((int)param_1 + 0x9c)));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x6be881b6,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xa0);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xa0) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x34ac3265,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x84);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x84) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x25c6faed,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x88);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x88) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x5ac4930,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x8c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x8c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x5cd544b,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xac);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xac) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x580ab50,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xa8);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xa8) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xa8) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00656b00(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 200);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)param_1 + 200) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_00656b80(*(void **)((int)param_1 + 200),*(int **)((int)param_1 + 0xa8));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b390,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x68) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x7de7437,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x6c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x6c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if ((*(int *)((int)param_1 + 0x68) != 0) && (*(int *)((int)param_1 + 0x6c) != 0)) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00663040(puVar3);
      }
      FUN_00b5f950((undefined4 *)((int)param_1 + 0xc0),piVar4);
      if (*(int *)((int)param_1 + 0x1e0) != 0) {
        FUN_00663860(*(void **)((int)param_1 + 0xc0),*(int **)((int)param_1 + 0x68),
                     *(int *)((int)param_1 + 0x1e0),(uint)*(byte *)((int)param_1 + 0x29),
                     *(int **)((int)param_1 + 0x6c));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b392,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x70);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x70) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b391,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x74);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x74) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x74) != 0) {
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x70,8,"UI/Asset Window Glide",piVar4);
      if (puVar5 == (uint *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_009700b0(puVar5);
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      piVar2 = piVar4 + 3;
      (**(code **)(piVar4[3] + 0x20))((void *)(piVar4 + 3));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x3e4ccccd,0x3e4ccccd);
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 2);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x41200000);
      piVar2 = (int *)SP_Renderer();
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puVar8 = (undefined4 *)&stack0xffffffc8;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(piVar4[0x18] + 0x18))((void *)(piVar4 + 0x18), &stack0xffffffc0);
      (**(code **)(**(int **)((int)param_1 + 0x74) + 0x104))((void *)(*(int *)((int)param_1 + 0x74)), piVar4);
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x6737680,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x78);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x78) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x7d13d88,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x7c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x7c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (((*(int *)((int)param_1 + 0x74) != 0) && (*(int *)((int)param_1 + 0x78) != 0)) &&
       (*(int *)((int)param_1 + 0x7c) != 0)) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1f0,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00651990(puVar3);
      }
      FUN_00b5f950((undefined4 *)((int)param_1 + 0xbc),piVar4);
      FUN_00651ff0(*(void **)((int)param_1 + 0xbc),*(int **)((int)param_1 + 0x74),
                   *(int **)((int)param_1 + 0x78),*(int **)((int)param_1 + 0x7c));
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa30,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00643840(puVar3);
      }
      FUN_00b5f950((int *)((int)param_1 + 0xb8),piVar4);
      Reg_Init(*(int *)((int)param_1 + 0xb8));
    }
    if ((*(char *)((int)param_1 + 0x1c) != '\0') && (*(int **)((int)param_1 + 100) != (int *)0x0)) {
      FUN_008099a0(*(int **)((int)param_1 + 100),0,'\0');
    }
    FUN_00648d90(param_1,0);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00649f60 @ 0x00649f60 (SporeApp(V2).c:310694) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ee298
#undef DAT_015fd918
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00649f60_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  piVar4 = *(int **)((int)this + 0x5c);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x5c) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(char *)((int)this + 0x29) = param_2;
  if (param_2 == '\0') {
    FUN_006470b0((int)this);
    FUN_00645010((int)this);
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cSPUIAssetGrid/Animator",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f83e0(puVar1);
  }
  *(undefined4 *)((int)this + 0x14) = uVar2;
  piVar3 = (int *)PropertyManager();
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xb55619c2,0x851d4139,(undefined4 *)((int)this + 0x18));
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0x58);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x58) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x58),(int *)&stack0xffffffe8,'\0',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x58),*(int **)((int)this + 0x5c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x58),FUN_00649340,this);
  FUN_00649340(this,*(undefined4 *)((int)this + 0x58),'\x01');
  piVar4 = (int *)SP_MessageServer();
  *(void **)((int)this + 0x184) = this;
  *(undefined4 *)((int)this + 400) = 0;
  *(int **)((int)this + 0x180) = piVar4;
  if (cStack_4 == '\0') {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff890;
    *(undefined4 *)((int)this + 0x18c) = 0x1d;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,*(undefined4 *)((int)&DAT_013ff890 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x74);
    }
  }
  else {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff904;
    *(undefined4 *)((int)this + 0x18c) = 3;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,*(undefined4 *)((int)&DAT_013ff904 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0xc);
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_005ccbb0(puVar1);
  }
  piVar3 = DAT_015ee298;
  if (piVar4 != DAT_015ee298) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    DAT_015ee298 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), DAT_015ee298);
  if (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (cStack_8 == '\0')) &&
     (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x58),0x447060a,'\x01'), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  return;
}
#undef cStack_8
#undef cStack_4
#undef DAT_015ee298
#undef DAT_015fd918
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064a220 @ 0x0064a220 (SporeApp(V2).c:310812) [vcall_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_0064a220(void *param_1)
{
  int *piVar1;
  
  FUN_00648d90(param_1,0);
  FUN_00693230(*(int *)((int)param_1 + 0xfc),*(uint *)((int)param_1 + 0x100));
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  FUN_00693230(*(int *)((int)param_1 + 0x11c),*(uint *)((int)param_1 + 0x120));
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  FUN_00961d60(*(int *)((int)param_1 + 0x13c),*(uint *)((int)param_1 + 0x140));
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  if (*(int **)((int)param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x20))((void *)(*(int *)((int)param_1 + 0xa4)));
    piVar1 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x21c));
    piVar1 = *(int **)((int)param_1 + 0x21c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x21c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x220) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x220));
    piVar1 = *(int **)((int)param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0xc4) != 0) {
    FUN_0065ca10(*(int *)((int)param_1 + 0xc4));
    piVar1 = *(int **)((int)param_1 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xc4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x58),'\x01');
    piVar1 = *(int **)((int)param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(undefined4 **)((int)param_1 + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x14))((void *)(*(int *)((int)param_1 + 0x14)), 1);
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x1bc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x1bc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x180) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x184),*(int *)((int)param_1 + 0x188),
                 *(uint *)((int)param_1 + 0x18c),*(undefined4 *)((int)param_1 + 400));
  }
  if (DAT_015ee298 != (int *)0x0) {
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_015ee298);
    piVar1 = DAT_015ee298;
    if (DAT_015ee298 != (int *)0x0) {
      DAT_015ee298 = (int *)0x0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x218);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x218) = 0;
                    // WARNING: Could not recover jumptable at 0x0064a3f3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_0064a400 @ 0x0064a400 (SporeApp(V2).c:310902) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064a400_ghidra(void *this, undefined4 param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  cVar9 = (char)param_1;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (param_3 == '\0')) {
    FUN_008098b0(cVar9);
  }
  bVar8 = *(char *)((int)this + 0x1c) != cVar9;
  if (bVar8) {
    *(char *)((int)this + 0x1c) = cVar9;
    if (*(char *)((int)this + 0x234) == '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0((-(uint)(*(char *)((int)this + 0x1c) != '\0') & 0x1a6a76db) + 0xcf6e96b7,uVar4);
    }
  }
  else if (*(char *)((int)this + 0x1d) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)((int)this + 0x1d) = 1;
  if (*(int *)((int)this + 0xb4) != 0) {
    FUN_006b5060(local_14);
    FUN_006b54b0(local_14,0x7c6511a1,0x5b1a59e);
    iVar1 = **(int **)((int)this + 0xb4);
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
    SP_cString_cString(local_14);
  }
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xac) + 0x7c))((void *)(*(int *)((int)this + 0xac)), 1,param_1);
  }
  if (param_2 != '\0') {
    if (*(undefined4 **)((int)this + 0x1a0) != (undefined4 *)0x0) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      (**(code **)**(undefined4 **)((int)this + 0x1a0))((void *)(*(int *)((int)this + 0x1a0)), local_14);
    }
    if (*(undefined4 **)((int)this + 0x1a4) != (undefined4 *)0x0) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      (**(code **)**(undefined4 **)((int)this + 0x1a4))((void *)(*(int *)((int)this + 0x1a4)), local_14);
      if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
        FUN_00f47380(local_14[0]);
      }
    }
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  piVar3 = *(int **)((int)this + 0x1b0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1b0) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x1b4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1b4) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((*(void **)((int)this + 0xc0) != (void *)0x0) &&
     (FUN_00662920(*(void **)((int)this + 0xc0),(uint)*(byte *)((int)this + 0x1c)),
     *(char *)((int)this + 0x1c) != '\0')) {
    if ((*(char *)((int)this + 0x1e) == '\0') || (*(char *)((int)this + 0x28) != '\0')) {
      *(undefined1 *)((int)this + 0x1e) = 1;
      FUN_006634d0(*(int *)((int)this + 0xc0));
    }
    else {
      FUN_006629e0(*(int *)((int)this + 0xc0));
    }
  }
  if (*(void **)((int)this + 0xbc) != (void *)0x0) {
    FUN_0064eaf0(*(void **)((int)this + 0xbc),(uint)*(byte *)((int)this + 0x1c));
  }
  if (((*(int *)((int)this + 0x224) != 0) && (*(char *)((int)this + 0x1c) == '\0')) &&
     (*(int **)((int)this + 0x98) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
  }
  if (*(char *)((int)this + 0x1c) == '\0') {
    if (*(int *)((int)this + 0x21c) != 0) {
      FUN_0065b510(*(int *)((int)this + 0x21c));
    }
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((*(int **)((int)this + 100) != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
       piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (*(int **)((int)this + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
    }
    if (*(void **)((int)this + 0x21c) != (void *)0x0) {
      FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
    }
  }
  else if (*(int *)((int)this + 0x210) != 0) {
    FUN_00644b90(this,*(char *)((int)this + 0x1c));
  }
  if (*(char *)((int)this + 0x1c) == '\0') {
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((*(int **)((int)this + 100) != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
       piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (*(int **)((int)this + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
    }
    if (*(void **)((int)this + 0x220) != (void *)0x0) {
      FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
    }
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 0x7c))((void *)(*(int *)((int)this + 0x70)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  piVar3 = *(int **)((int)this + 0x88);
  if (piVar3 != (int *)0x0) {
    if (param_3 == '\0') {
      pcVar6 = *(code **)(*piVar3 + 0x7c);
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined1 *)((int)this + 0x1c);
      pcVar6 = *(code **)(*piVar3 + 0x7c);
    }
    (*pcVar6)(1,uVar10);
  }
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x7c))((void *)(*(int *)((int)this + 0x8c)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  if ((bVar8) && (param_3 == '\0')) {
    pvVar5 = (void *)thunk_FUN_0080fee0();
    if (cVar9 == '\0') {
      FUN_00810660(pvVar5,0x5b598f9,0);
      FUN_00810660(pvVar5,0x5b598f6,0);
      FUN_00810660(pvVar5,0x5b598f7,0);
      FUN_008106a0(pvVar5,1);
    }
    else {
      FUN_008106a0(pvVar5,0);
      FUN_00810660(pvVar5,0x5b598f9,1);
      FUN_00810660(pvVar5,0x5b598f6,1);
      FUN_00810660(pvVar5,0x5b598f7,1);
    }
  }
  piVar3 = *(int **)((int)this + 100);
  if (piVar3 != (int *)0x0) {
    if (*(char *)((int)this + 0x1c) == '\0') {
      FUN_00809c50(piVar3,0);
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)WindowManager();
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 1,*(undefined4 *)((int)this + 100));
      FUN_008099a0(*(int **)((int)this + 100),0,'\0');
    }
    if ((*(int **)((int)this + 0x5c) != (int *)0x0) && (*(int *)((int)this + 0x80) != 0)) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 0x80));
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(undefined4 *)((int)this + 100));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  if (piVar3 != (int *)0x0) {
    if (param_3 == '\0') {
      (**(code **)(*piVar3 + 0x14))
                ((void *)(piVar3), (*(char *)((int)this + 0x1c) == '\0') + 0x539a4ce,
                 *(char *)((int)this + 0x24) != '\0',0);
    }
    if (*(char *)((int)this + 0x1c) == '\0') {
      piVar3 = *(int **)((int)this + 0x1bc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x1bc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    else {
      if (*(int *)((int)this + 0xbc) != 0) {
        pvVar5 = (void *)FUN_0067cb30();
        FUN_00612270(pvVar5);
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x53dd093,0,0);
    }
  }
  FUN_00648d90(this,0);
  if (param_3 == '\0') {
    cVar9 = *(char *)((int)this + 0x1c) == '\0';
    cVar11 = '\x01';
    pvVar5 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar5,cVar9,cVar11);
    if (*(char *)((int)this + 0x1c) != '\0') {
      piVar3 = (int *)FUN_0067ddd0();
      if (piVar3 != (int *)0x0) {
        piVar2 = *(int **)((int)this + 0x17c);
        puVar7 = (undefined4 *)((int)this + 0x17c);
        if (piVar2 != (int *)0x0) {
          *puVar7 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar9 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x4c4ba0a9,0,puVar7);
        if (cVar9 != '\0') {
          (**(code **)(*(int *)*puVar7 + 8))((void *)(*puVar7), 0);
        }
      }
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x5e7cb29,0,0,0);
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(int **)((int)this + 0x17c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0);
      piVar3 = *(int **)((int)this + 0x17c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x17c) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0x16,2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064a990 @ 0x0064a990 (SporeApp(V2).c:311149) [ci_lift, frame, vcall_this]
void FUN_0064a990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  bool bVar2;
  void *this;
  int *piVar3;
#define ppuStack_3c GHIDRA_FVAR(undefined **, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined **, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_a GHIDRA_FVAR(undefined1, 0xa)
#define uStack_9 GHIDRA_FVAR(undefined1, 0x9)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)FUN_00401030();
  if (this != (void *)0x0) {
    FUN_00645620(this,param_1);
    FUN_0064a400(this,1,'\0','\0');
    if ((((char)param_1[9] == '\0') || (param_1[6] == 0)) ||
       (*(char *)((int)param_1 + 0x13) != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      *(bool *)((int)this + 0x2a) = !bVar2;
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)), 1,!bVar2);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0xac))((void *)(*(int *)((int)this + 0x84)), bVar2 - 1 & 0x8d3c5672);
    }
    piVar3 = (int *)param_1[0x10];
    piVar1 = *(int **)((int)this + 0x1b0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x1b0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar3 = (int *)param_1[0x11];
    piVar1 = *(int **)((int)this + 0x1b4);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x1b4) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    iStack_20 = param_1[0xe];
    iStack_1c = param_1[0xf];
    iStack_28 = param_1[0xc];
    uStack_24 = (undefined1)param_1[0xb];
    iStack_18 = param_1[6];
    iStack_14 = param_1[7];
    iStack_10 = param_1[8];
    uStack_c = (undefined1)param_1[9];
    iStack_2c = param_1[2];
    iStack_8 = param_1[0xd];
    uStack_a = 0;
    iStack_4 = param_1[10];
    uStack_34 = 0;
    ppuStack_3c = &PTR_LAB_013ff7f0;
    ppuStack_38 = &PTR_LAB_013f6c9c;
    uStack_30 = 0x54495773;
    uStack_b = 0;
    uStack_9 = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x54495773,&ppuStack_3c,0);
  }
  return;
}
#undef ppuStack_3c
#undef ppuStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef uStack_c
#undef uStack_b
#undef uStack_a
#undef uStack_9
#undef iStack_8
#undef iStack_4

// FUN_0064aba0 @ 0x0064aba0 (SporeApp(V2).c:311276) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_0064aba0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ad0e52();
  void *this;
  int iVar1;
  int *piVar2;
#define local_84 GHIDRA_FARR(int, [4], 0x84)
#define local_74 GHIDRA_FVAR(undefined1, 0x74)
#define local_73 GHIDRA_FVAR(undefined1, 0x73)
#define local_72 GHIDRA_FVAR(undefined1, 0x72)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(undefined1, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined1, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined **, 0x3c)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00401040();
  if (this != (void *)0x0) {
    local_84[1] = 0;
    local_84[2] = 0;
    local_84[3] = 0;
    local_74 = 0;
    local_73 = 0;
    local_72 = 0;
    local_71 = 1;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 1;
    local_5c = 0;
    local_58 = 0;
    local_54 = &LAB_00ad0e52;
    local_50 = 1;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_84[0] = param_1;
    FUN_00645620(this,local_84);
    iVar1 = FUN_00401030();
    FUN_0064a400(this,1,'\0',*(char *)(iVar1 + 0x1c));
    local_34 = 0;
    local_3c = &PTR_LAB_013ff7f0;
    local_38 = &PTR_LAB_013f6c9c;
    local_30 = 0x54495773;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 1;
    local_b = 0;
    local_4 = 0;
    local_a = 0;
    local_9 = 1;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x54495773,&local_3c,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_84
#undef local_74
#undef local_73
#undef local_72
#undef local_71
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_4

// FUN_0064acd0 @ 0x0064acd0 (SporeApp(V2).c:311369) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015fd918
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064acd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0064b3ac();
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
#define uStack_40 GHIDRA_FVAR(undefined1, 0x40)
#define uStack_3f GHIDRA_FVAR(undefined1, 0x3f)
#define uStack_3e GHIDRA_FVAR(undefined1, 0x3e)
#define uStack_3d GHIDRA_FVAR(undefined1, 0x3d)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int *, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(char *)((int)param_1 + 0x24c) != '\0') {
    *(undefined1 *)((int)param_1 + 0x24c) = 0;
    *(undefined1 *)((int)param_1 + 0x234) = 0;
    if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,*(undefined1 *)((int)param_1 + 0x1c));
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,0);
      if (*(int *)((int)param_1 + 100) != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(int *)((int)param_1 + 100));
      }
      *(undefined1 *)((int)param_1 + 0x1f) = 0;
    }
    FUN_0064c280(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (((*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) &&
      ((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14 == 1)) &&
     (*(int *)(*(int *)((int)param_1 + 0xcc) + 0x10) != 0)) {
    piVar5 = (int *)FUN_00645300((int)param_1);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    local_2c = *piVar5;
    local_28 = piVar5[1];
    local_24 = piVar5[2];
  }
  iVar7 = *(int *)(*(int *)((int)param_1 + 0x160) + *(int *)((int)param_1 + 0x164) * 4);
  piVar5 = (int *)sym_1_find_082850((void *)((int)param_1 + 0x15c),local_34,&local_28);
  if (*piVar5 != iVar7) {
    puVar6 = (undefined4 *)FUN_00646f40((void *)((int)param_1 + 0x15c),&local_28);
    cVar4 = (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), &local_2c,1);
    if (cVar4 != '\0') {
      FUN_0064a400(param_1,0,'\0','\0');
      *(undefined1 *)((int)param_1 + 0x234) = 0;
      FUN_00644e20(param_1,'\0');
      return GHIDRA_UNKNOWN_RET;
    }
  }
  uStack_3b = 0;
  if ((*(char *)((int)param_1 + 0x1c4) != '\0') && (*(int *)((int)param_1 + 0x1b8) != 0x2ccd1d2)) {
    uStack_3b = 1;
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = (undefined2 *)&_Src_01667bac;
  iVar7 = *(int *)((int)param_1 + 0x1b4);
  puStack_8 = &DAT_01667bae;
  if (iVar7 == 0) {
    piStack_38 = (int *)0x0;
    FUN_006447c0(*(char *)((int)param_1 + 0x1c4),&piStack_38);
    piVar5 = piStack_38;
    iStack_20 = piStack_38[9];
    iStack_1c = piStack_38[10];
    iStack_18 = piStack_38[0xb];
    iStack_14 = piStack_38[0xc];
    uStack_40 = *(undefined1 *)((int)piStack_38 + 0x36);
    piStack_38 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_38, 1),(char)piStack_38[0xd]);
    uStack_3e = (undefined1)piVar5[0xe];
    uStack_3f = *(undefined1 *)((int)piVar5 + 0x37);
    uStack_3c = *(undefined1 *)((int)piVar5 + 0x3a);
    uStack_3d = *(undefined1 *)((int)piVar5 + 0x3d);
    uStack_3a = *(undefined1 *)((int)piVar5 + 0x6f);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  else {
    iStack_20 = *(int *)(iVar7 + 0x24);
    iStack_1c = *(int *)(iVar7 + 0x28);
    iStack_18 = *(int *)(iVar7 + 0x2c);
    iStack_14 = *(int *)(iVar7 + 0x30);
    uStack_40 = *(undefined1 *)(iVar7 + 0x36);
    piStack_38 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_38, 1),*(undefined1 *)(iVar7 + 0x34));
    uStack_3e = *(undefined1 *)(iVar7 + 0x38);
    uStack_3f = *(undefined1 *)(iVar7 + 0x37);
    uStack_3c = *(undefined1 *)(iVar7 + 0x3a);
    uStack_3d = *(undefined1 *)(iVar7 + 0x3d);
    uStack_3a = *(undefined1 *)(iVar7 + 0x6f);
    if ((undefined **)(iVar7 + 0x50) != &puStack_10) {
      FUN_00423650(&puStack_10,*(undefined **)(iVar7 + 0x50),*(undefined2 **)(iVar7 + 0x54));
    }
  }
  piVar5 = (int *)0x0;
  bVar1 = false;
  local_34[0] = (int *)0x0;
  if (*(char *)((int)param_1 + 0x235) == '\0') {
    if (*(char *)((int)param_1 + 0x23c) == '\0') {
      iVar7 = *(int *)((int)param_1 + 0x1c0);
      if (iVar7 == 0) {
        iVar7 = FUN_00401030();
        iVar7 = FUN_00645cc0(iVar7);
        if (iVar7 == 0) {
          iVar7 = -1;
        }
      }
      iVar3 = DAT_015da788;
      iVar2 = DAT_015da784;
      if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
         (*(int *)((int)param_1 + 0x1b8) == 0x51b22b0)) {
        iStack_18 = DAT_015da78c;
        iStack_14 = DAT_015da790;
        puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Casual",0);
        if (puVar6 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_005a9080(puVar6);
        }
        FUN_0061df40(local_34,piVar5);
        piVar8 = local_34[0];
        local_34[0][7] = 0x418a508;
        local_34[0][4] = local_2c;
        local_34[0][5] = local_28;
        local_34[0][6] = local_24;
        local_34[0][3] = 0x5bf8f774;
        local_34[0][0x24] = 0x517560a;
        piVar5 = (int *)local_34[0][0x25];
        if (piVar5 != (int *)0x0) {
          local_34[0][0x25] = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar8[9] = iVar2;
        piVar8[10] = iVar3;
        piVar8[0xb] = iStack_18;
        piVar8[0xc] = iStack_14;
        *(char *)(piVar8 + 0xd) = (char)piStack_38;
        *(undefined1 *)((int)piVar8 + 0x36) = uStack_40;
        *(undefined1 *)((int)piVar8 + 0x37) = uStack_3f;
        *(undefined1 *)(piVar8 + 0xe) = uStack_3e;
        *(undefined1 *)((int)piVar8 + 0x3d) = uStack_3d;
        *(undefined1 *)(piVar8 + 0xf) = 0;
        *(undefined1 *)(piVar8 + 0x19) = 1;
        *(undefined1 *)((int)piVar8 + 0x6d) = 0;
        *(undefined1 *)((int)piVar8 + 0x6e) = 0;
        SP_Editor_Launch(0x5bf8f774,&local_2c,0x517560a,*(int **)((int)param_1 + 0x1bc),iVar2,iVar3,
                     iStack_18,iStack_14,(char)piStack_38);
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0xb03bc30c,piVar8,0,0);
        piVar5 = (int *)FUN_0067dd10();
        puVar9 = (undefined *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (puVar9 == &DAT_00dbdba1) {
          piVar5 = (int *)SP_MessageServer();
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x51cc0b8,0,0,0);
        }
        FUN_0064a400(param_1,0,'\0','\0');
        *(undefined1 *)((int)param_1 + 0x234) = 0;
        FUN_00644e20(param_1,'\0');
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
        return (undefined4)FUN_00933960(&iStack_20);
      }
    }
    else {
      iVar7 = *(int *)((int)param_1 + 0x238);
      *(undefined1 *)((int)param_1 + 0x23c) = 0;
    }
  }
  else {
    iVar7 = FUN_00401030();
    iVar7 = FUN_00645cc0(iVar7);
    bVar1 = true;
    if (*(int *)((int)param_1 + 0x1b0) != 0) {
      FUN_005766e0(local_34,(int *)((int)param_1 + 0x1b0));
      piVar5 = local_34[0];
    }
    *(undefined1 *)((int)param_1 + 0x235) = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (piVar5 != (int *)0x0) goto LAB_0064b3ac;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Editor",0);
  if (puVar6 != (undefined4 *)0x0) {
    piVar8 = FUN_005a9080(puVar6);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      piVar5 = piVar8;
    }
  }
  piVar5[4] = local_2c;
  piVar5[5] = local_28;
  piVar5[6] = local_24;
  piVar5[3] = iVar7;
  piVar5[0x24] = 0x13c5a95e;
  FUN_00ac9480(piVar5 + 0x25,(int *)((int)param_1 + 0x1bc));
  piVar5[9] = iStack_20;
  piVar5[10] = iStack_1c;
  piVar5[0xb] = iStack_18;
  piVar5[0xc] = iStack_14;
  *(char *)(piVar5 + 0xd) = (char)piStack_38;
  *(undefined1 *)((int)piVar5 + 0x36) = uStack_40;
  *(undefined1 *)((int)piVar5 + 0x37) = uStack_3f;
  *(undefined1 *)(piVar5 + 0xe) = uStack_3e;
  *(undefined1 *)((int)piVar5 + 0x3a) = uStack_3c;
  *(undefined1 *)((int)piVar5 + 0x3d) = uStack_3d;
  *(undefined1 *)((int)piVar5 + 0x6d) = *(undefined1 *)((int)param_1 + 0x1c4);
  *(undefined1 *)((int)piVar5 + 0x6e) = uStack_3b;
  *(undefined1 *)((int)piVar5 + 0x6f) = uStack_3a;
  *(undefined1 *)(piVar5 + 0x19) = 1;
  if (&puStack_10 != (undefined **)(piVar5 + 0x14)) {
    FUN_00423650(piVar5 + 0x14,puStack_10,puStack_c);
  }
  if (bVar1) {
    iVar7 = FUN_00401030();
    iVar7 = FUN_00645bf0(iVar7);
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_005a9080(puVar6);
      }
      local_34[0] = piVar8;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      iVar7 = FUN_00401030();
      iVar7 = FUN_00645bf0(iVar7);
      piVar8[3] = iVar7;
      piVar8[0x24] = 0x13c5a95e;
      FUN_00ac9480(piVar8 + 0x25,(int *)((int)param_1 + 0x1bc));
      piVar8[9] = iStack_20;
      piVar8[10] = iStack_1c;
      piVar8[0xb] = iStack_18;
      piVar8[0xc] = iStack_14;
      *(char *)(piVar8 + 0xd) = (char)piStack_38;
      *(undefined1 *)((int)piVar8 + 0x36) = uStack_40;
      *(undefined1 *)((int)piVar8 + 0x37) = uStack_3f;
      *(undefined1 *)(piVar8 + 0xe) = uStack_3e;
      *(undefined1 *)((int)piVar8 + 0x3a) = uStack_3c;
      *(undefined1 *)((int)piVar8 + 0x3d) = uStack_3d;
      *(undefined1 *)((int)piVar8 + 0x6d) = *(undefined1 *)((int)param_1 + 0x1c4);
      *(undefined1 *)((int)piVar8 + 0x6e) = uStack_3b;
      *(undefined1 *)((int)piVar8 + 0x6f) = uStack_3a;
      *(undefined1 *)(piVar8 + 0x19) = 1;
      *(undefined1 *)(piVar8 + 0xf) = 1;
      *(undefined1 *)(piVar8 + 0x1b) = 1;
      FUN_0057cb60(piVar8 + 0x14,&puStack_10);
      FUN_005766e0(piVar5 + 0x26,(int *)local_34);
      *(undefined1 *)(piVar5 + 0xd) = 0;
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
LAB_0064b3ac: ;
  if (*(int *)((int)param_1 + 0x240) != 0) {
    iVar7 = piVar5[0x26];
    if (iVar7 == 0) {
      piVar5[0x21] = *(int *)((int)param_1 + 0x240);
      piVar5[0x22] = *(int *)((int)param_1 + 0x244);
      piVar5[0x23] = *(int *)((int)param_1 + 0x248);
    }
    else {
      *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)((int)param_1 + 0x240);
      *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)((int)param_1 + 0x244);
      *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)((int)param_1 + 0x248);
    }
  }
  if ((undefined *)piVar5[7] == &DAT_01654c10) {
    *(undefined1 *)((int)piVar5 + 0x39) = 0;
  }
  FUN_005a9200((int)piVar5);
  FUN_0064a400(param_1,0,'\0','\0');
  *(undefined1 *)((int)param_1 + 0x234) = 0;
  if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,*(undefined1 *)((int)param_1 + 0x1c));
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,0);
    if (*(int *)((int)param_1 + 100) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(int *)((int)param_1 + 100));
    }
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
  }
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
     (puStack_10 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_40
#undef uStack_3f
#undef uStack_3e
#undef uStack_3d
#undef uStack_3c
#undef uStack_3b
#undef uStack_3a
#undef piStack_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015fd918
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064b4b0 @ 0x0064b4b0 (SporeApp(V2).c:311680) [ci_lift, frame, regvars, vcall_this]
void FUN_0064b4b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_EBP;
  uint uVar7;
#define uStack_41 GHIDRA_FVAR(undefined1, 0x41)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
  
  if (*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) {
    piVar2 = (int *)SP_MessageServer();
    iVar6 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar4 = iVar6 >> 0x1f;
    uVar7 = 0;
    if (iVar6 / 0x14 + iVar4 != iVar4) {
      local_40 = 0;
      do {
        piVar5 = *(int **)(local_40 + 0x10 + *(int *)((int)param_1 + 0xcc));
        puVar3 = (undefined4 *)(local_40 + *(int *)((int)param_1 + 0xcc));
        if (piVar5 != (int *)0x0) {
          local_2c = *puVar3;
          local_28 = puVar3[1];
          local_24 = puVar3[2];
          puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
          uStack_38 = *puVar3;
          uStack_34 = puVar3[1];
          uStack_30 = puVar3[2];
          uStack_3c = uStack_3c & 0xffffff00;
          iVar4 = FUN_00552300(&uStack_38);
          if (((iVar4 == 1) && (cVar1 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5)), cVar1 != '\0')) ||
             (*(int *)((int)param_1 + 0x22c) == 0)) {
            uStack_3c = CONCAT31(GHIDRA_PART(uint3, uStack_3c, 1),1);
          }
          piVar5 = (int *)FUN_0067cb40();
          (**(code **)(*piVar5 + 0x78))((void *)(piVar5), &uStack_38,uStack_3c);
          if ((*(char *)((int)param_1 + 0x2a) != '\0') && (*(int *)((int)param_1 + 0xbc) != 0)) {
            FUN_00644a80(auStack_20,*(undefined4 **)((int)param_1 + 0x228),&local_2c,0);
            (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3b60b3ad,auStack_20,0);
            if (piStack_14 != (int *)0x0) {
              (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
            }
          }
        }
        local_40 = local_40 + 0x14;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    FUN_00648d90(param_1,0);
    if (*(char *)((int)param_1 + 0x2a) == '\0') {
      FUN_006478c0(param_1,0,(float *)0x0,'\0');
      FUN_0064ab20(param_1);
    }
    else {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x53dd093);
      if (*(int *)((int)param_1 + 0xbc) != 0) {
        FUN_0064e5b0(*(int *)((int)param_1 + 0xbc));
      }
    }
    uStack_41 = 0;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x12a93f05,&uStack_41,0);
    if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
      FUN_0064ab20(param_1);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x4715068,0,0);
    }
  }
  return;
}
#undef uStack_41
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef auStack_20
#undef piStack_14

// FUN_0064b6a0 @ 0x0064b6a0 (SporeApp(V2).c:311766) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0064b6a0_ghidra(int param_1)
{
  return (undefined4)FUN_0064aba0(*(int *)(param_1 + 0x19c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0064b6b0 @ 0x0064b6b0 (SporeApp(V2).c:311775) [ci_lift, code_label, frame, partial_var, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0064b6b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0064b809();
  extern uint LAB_0064b8ff();
  extern uint LAB_0064b9a0();
  extern uint LAB_0064bb0e();
  undefined4 stack0x00000000;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar15;
  bool bVar16;
  int *unaff_retaddr;
  undefined4 **ppuVar17;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined1, 0x40)
#define uStack_3f GHIDRA_FVAR(undefined3, 0x3f)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define apuStack_38 GHIDRA_FARR(undefined4 *, [2], 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_1b GHIDRA_FVAR(undefined1, 0x1b)
#define auStack_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar14 = param_1;
  puVar9 = (uint *)(param_1 + 9);
  bVar16 = *puVar9 != 0;
  uStack_4c = (uint *)CONCAT13(bVar16,(undefined3)uStack_4c);
  if (*(char *)((int)this + 0x2a) == '\0') {
    if ((bVar16) && ((char)param_1[0xc] != '\0')) {
      local_2c = param_1[10];
      local_30 = *puVar9;
      local_28 = param_1[0xb];
      local_24 = 0;
      param_1 = (int *)0x0;
      if ((*(int *)((int)this + 0xb8) == 0) ||
         (pcVar6 = (code *)Hub_FindA(*(int *)((int)this + 0xb8)), pcVar6 == (code *)0x0)) {
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Sporepedia",0);
        if (puVar8 == (undefined4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00642100(puVar8);
        }
      }
      else {
        iVar7 = (*pcVar6)();
      }
      SP_cSPAssetData_operator(&param_1,iVar7);
      piVar14 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1), &local_30);
      (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
      pcVar6 = (code *)Hub_FindB(*(int *)((int)this + 0xb8));
      if (pcVar6 != (code *)0x0) {
        iVar7 = (*pcVar6)(piVar14);
        SP_cSPAssetData_operator(&stack0x00000000,iVar7);
        piVar14 = unaff_retaddr;
      }
      cVar5 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
      if (cVar5 != '\0') {
        local_3c = (undefined4 *)0x0;
        apuStack_38[0] = (undefined4 *)0x0;
        SP_cSPAssetData_operator_cfe0f0(apuStack_38,(int *)&stack0x00000000);
        FUN_00648aa0((undefined4 *)((int)this + 0xcc));
        ppuVar17 = &local_3c;
        puVar9 = FUN_00648ce0((undefined4 *)((int)this + 0xcc),uStack_4c);
        FUN_00645db0(puVar9,(int *)ppuVar17);
        FUN_006478c0(this,1,(float *)0x0,'\0');
        FUN_00644fc0((int *)&local_3c);
      }
      (**(code **)(piVar14[4] + 4))((void *)(piVar14 + 4));
      if (cVar5 != '\0') goto LAB_0064b809;
    }
    FUN_0064ab20(this);
LAB_0064b809: ;
    piVar14 = *(int **)((int)this + 0x228);
    if (piVar14 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + 0x228) = 0;
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(int *)((int)this + 0x1a0) == 0) && (*(int *)((int)this + 0x1a4) == 0)) {
    *(int *)((int)this + 0x1a0) = param_1[7];
    iVar7 = param_1[8];
    *(int *)((int)this + 0x1a4) = iVar7;
    if ((*(int *)((int)this + 0x1a0) == 0) && (iVar7 == 0)) {
      *(undefined4 *)((int)this + 0x1a8) = 0;
    }
    else {
      *(int *)((int)this + 0x1a8) = param_1[5];
    }
  }
  *(char *)((int)this + 0x1ac) = (char)param_1[6];
  *(int *)((int)this + 0x20) = param_1[0xd];
  uVar13 = 0;
  if (((*(int **)((int)this + 0x194) != (int *)0x0) &&
      (cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), 0xb4d1731e,&local_3c),
      cVar5 != '\0')) && (*(short *)((int)local_3c + 0x12) == 1)) {
    puVar8 = FUN_0041e920(local_3c);
    uVar13 = *(undefined1 *)puVar8;
  }
  if (*(int *)((int)this + 0xbc) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1bb) = uVar13;
  }
  if (((*(char *)((int)piVar14 + 0x32) == '\0') || (*(char *)((int)this + 0x26) != '\0')) ||
     ((*(char *)((int)this + 0x27) != '\0' || (*(int *)((int)this + 0x228) == 0)))) {
    bVar2 = true;
    bVar1 = true;
  }
  else {
    bVar1 = false;
    bVar2 = false;
  }
  bVar4 = true;
  if (bVar16) {
LAB_0064b8ff: ;
    bVar3 = bVar4;
    bVar16 = true;
  }
  else {
    bVar3 = false;
    bVar16 = false;
    bVar4 = false;
    if (bVar1) goto LAB_0064b8ff;
  }
  *(undefined1 *)((int)this + 0x1ed) = 0;
  if (*(int *)((int)this + 0xbc) != 0) {
    if ((*(int *)((int)this + 0x1e4) == 0) || (*(int *)((int)this + 0x1e8) == 0)) {
      if (!bVar1) goto LAB_0064b9a0;
      *(undefined1 *)((int)this + 0x1ed) = 1;
    }
    else {
      pvVar10 = *(void **)(*(int *)((int)this + 0xbc) + 0xe0);
      if (pvVar10 != (void *)0x0) {
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_00661380(pvVar10,&local_30);
        if (local_30 != 0) {
          FUN_00f47380(local_30);
        }
        FUN_00662750(pvVar10,*(int **)((int)this + 0x1e4),*(int **)((int)this + 0x1e8),!bVar2);
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      FUN_0064f310(*(int *)((int)this + 0xbc));
    }
  }
LAB_0064b9a0: ;
  if (bVar16) {
    uStack_40 = CONCAT31(uStack_3f,1);
    if (((*(int **)((int)this + 0x194) != (int *)0x0) &&
        (cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), 0x5aeeaa2,apuStack_38),
        cVar5 != '\0')) && (*(short *)((int)apuStack_38[0] + 0x12) == 1)) {
      puVar8 = FUN_0041e920(apuStack_38[0]);
      uStack_40 = CONCAT31(uStack_3f,*(undefined1 *)puVar8);
    }
    FUN_00662a90(*(void **)((int)this + 0xc0),(char)uStack_40);
    iVar7 = 0;
    iStack_44 = 0;
    local_3c = (undefined4 *)0x0;
    FUN_006a0ae0(*(int **)((int)this + 0x194),(int *)0x59c3490,(int)&iStack_44,&local_3c,unaff_EDI);
    piVar14 = param_1;
    if (0 < iStack_44) {
      iVar15 = 0;
      do {
        pvVar10 = (void *)FUN_00662a40(*(void **)((int)this + 0xc0),*(int *)(iVar15 + (int)local_3c)
                                      );
        if (pvVar10 != (void *)0x0) {
          FUN_00664480(pvVar10,'\x01');
        }
        iVar7 = iVar7 + 1;
        iVar15 = iVar15 + 0xc;
        piVar14 = param_1;
      } while (iVar7 < iStack_44);
    }
  }
  if (bVar1) {
    param_1 = (int *)piVar14[4];
    if (param_1 == (int *)0x0) {
      uVar11 = FUN_006a12a0(*(int **)((int)this + 0x194),0x3449565e,&param_1,unaff_EDI,unaff_ESI);
      if ((char)uVar11 == '\0') goto LAB_0064bb0e;
      FUN_00666af0(&local_30,param_1);
      uStack_1b = 1;
    }
    else {
      FUN_00666af0(&local_30,param_1);
      uStack_1c = 1;
      uStack_1b = 1;
    }
  }
  else {
    if (*(undefined4 **)((int)this + 0x228) == (undefined4 *)0x0) goto LAB_0064bb0e;
    FUN_00666a60(&local_30,*(undefined4 **)((int)this + 0x228));
  }
  piVar12 = (int *)SP_MessageServer();
  (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,&local_30,0);
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
  }
LAB_0064bb0e: ;
  if (((bVar3) && (*(void **)((int)this + 0xbc) != (void *)0x0)) &&
     ((uVar11 = FUN_00655840(*(void **)((int)this + 0xbc),puVar9,(uint)*(byte *)(piVar14 + 0xc),1,
                             (undefined4 *)piVar14[0xe]), (char)uVar11 == '\0' &&
      (uVar11 = FUN_004bbe20(piVar14[10],'\x01'), (char)uVar11 != '\0')))) {
    FUN_00666af0(&local_30,0xe2415c7d);
    piVar12 = (int *)SP_MessageServer();
    (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,&local_30,0);
    FUN_00655840(*(void **)((int)this + 0xbc),puVar9,(uint)*(byte *)(piVar14 + 0xc),1,
                 (undefined4 *)piVar14[0xe]);
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
    }
  }
  pvVar10 = *(void **)((int)this + 0x228);
  if ((pvVar10 != (void *)0x0) && (*(int *)((int)pvVar10 + 0x178) == 0x11f44f6b)) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_00668d90(pvVar10,&local_30);
    if (local_30 == local_2c) {
      FUN_00666af0(auStack_18,0xe2415c7d);
      piVar12 = (int *)SP_MessageServer();
      (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,auStack_18,0);
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    if ((local_30 != 0) && (*(int *)(local_30 - 4) != 0)) {
      FUN_00f47380(local_30);
    }
  }
  if (*(char *)((int)piVar14 + 0x31) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00662ad0(*(int *)((int)this + 0xc0));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef iStack_44
#undef uStack_40
#undef uStack_3f
#undef local_3c
#undef apuStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef uStack_1c
#undef uStack_1b
#undef auStack_18
#undef piStack_8

// FUN_0064bc50 @ 0x0064bc50 (SporeApp(V2).c:312034) [ci_lift, frame, unknown_ret]
undefined4 FUN_0064bc50_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_38 = 0;
  local_37 = 0;
  local_36 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48[0] = param_1;
  local_35 = 1;
  local_24 = 1;
  local_14 = 1;
  local_10 = param_2;
  local_18 = param_3;
  FUN_0064a990(local_48);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_38
#undef local_37
#undef local_36
#undef local_35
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

// FUN_0064bcd0 @ 0x0064bcd0 (SporeApp(V2).c:312083) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0064bcd0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0064be24();
  extern uint LAB_0064bf2f();
  undefined4 stack0xffffffcc;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *unaff_EDI;
  bool bVar7;
  uint uVar8;
#define auStack_30 GHIDRA_FARR(uint, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  switch(*(undefined4 *)((int)this + 0x22c)) {
  case 1: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0xe76c9b4f,uVar4);
    if (param_2 == 0x5107b1a) {
      FUN_0064b4b0((void *)((int)this + -4));
      return;
    }
    break;
  case 2: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (param_2 != 0x5107b1a) {
      return;
    }
    pvVar6 = (void *)((int)this + -4);
    iVar2 = FUN_00645300((int)pvVar6);
    if (iVar2 == 0) {
      return;
    }
    piVar5 = (int *)FUN_00645300((int)pvVar6);
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    local_28 = *puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    FUN_00644e20(pvVar6,'\x01');
    iVar2 = *(int *)(*(int *)((int)this + 0x15c) + *(int *)((int)this + 0x160) * 4);
    piVar5 = (int *)sym_1_find_082850((void *)((int)this + 0x158),auStack_30,&uStack_24);
    if (*piVar5 != iVar2) {
      puVar3 = (undefined4 *)FUN_00646f40((void *)((int)this + 0x158),&uStack_24);
      cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))((void *)(*puVar3), &local_28);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar2 = FUN_0067cab0();
    FUN_00801360(iVar2);
    FUN_00571e80((DWORD *)((int)this + 0x3c));
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x2ba2010,&local_28,0);
    if (auStack_30[0] < 0x72c49182) {
      if (auStack_30[0] == 0x72c49181) goto LAB_0064bebd;
      if (auStack_30[0] < 0x4178b8e9) {
        if (auStack_30[0] == 0x4178b8e8) goto LAB_0064be24;
        if (auStack_30[0] < 0x2090a11c) {
          if ((auStack_30[0] != 0x2090a11b) && (auStack_30[0] != 0x1a4e0708)) {
            bVar7 = auStack_30[0] == 0x1f2a25b6;
            goto LAB_0064bf29;
          }
        }
        else if (auStack_30[0] != 0x2a5147a9) {
          bVar7 = auStack_30[0] == 0x372e2c04;
          goto LAB_0064be22;
        }
      }
      else {
        if (0x47c10953 < auStack_30[0]) {
          if (auStack_30[0] == 0x4e3f7777) goto LAB_0064bebd;
          bVar7 = auStack_30[0] == 0x65672ade;
LAB_0064be22: ;
          if (!bVar7) {
            return;
          }
LAB_0064be24: ;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x2e3fc8f2;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] == 0x47c10953) {
LAB_0064bebd: ;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x71c5a637;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] != 0x441cd3e6) {
          bVar7 = auStack_30[0] == 0x449c040f;
          goto LAB_0064bf29;
        }
      }
    }
    else if (auStack_30[0] < 0xbc1041e7) {
      if (auStack_30[0] != 0xbc1041e6) {
        if (0x9ad7d4aa < auStack_30[0]) {
          bVar7 = auStack_30[0] == 0x9ea3031a;
          goto LAB_0064be22;
        }
        if (auStack_30[0] != 0x9ad7d4aa) {
          if (0x98e03c0d < auStack_30[0]) {
            if (auStack_30[0] != 0x99e92f05) {
              return;
            }
            goto LAB_0064bebd;
          }
          if ((auStack_30[0] != 0x98e03c0d) && (auStack_30[0] != 0x7d433fad)) {
            bVar7 = auStack_30[0] == 0x8f963dcb;
            goto LAB_0064bf29;
          }
        }
      }
    }
    else {
      if (auStack_30[0] < 0xccc35c47) {
        if (auStack_30[0] == 0xccc35c46) goto LAB_0064be24;
        if (auStack_30[0] == 0xbdd15f3d) goto LAB_0064bebd;
        if (auStack_30[0] == 0xc0b74287) goto LAB_0064bf2f;
        bVar7 = auStack_30[0] == 0xc15695da;
      }
      else {
        if (auStack_30[0] == 0xdfad9f51) goto LAB_0064be24;
        bVar7 = auStack_30[0] == 0xf670aa43;
      }
LAB_0064bf29: ;
      if (!bVar7) {
        return;
      }
    }
LAB_0064bf2f: ;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      iVar2 = 1;
      uVar8 = 0xadda228a;
      pvVar6 = (void *)FUN_00675250();
      FUN_00676e90(pvVar6,uVar8,iVar2);
      return;
    }
    break;
  case 5: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      FUN_0057ed80(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xb3d53f95,local_18,0);
      pvVar6 = (void *)FUN_0067cb30();
      FUN_00610810(pvVar6,unaff_EDI);
LAB_0064c019: ;
      FUN_00644ff0(&uStack_24);
      FUN_00530670((int *)&stack0xffffffcc);
      return;
    }
    break;
  case 6: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      FUN_0057ed80(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xb3d53f95,local_18,0);
      pvVar6 = (void *)FUN_0067cb30();
      FUN_006106f0(pvVar6,unaff_EDI);
      goto LAB_0064c019;
    }
    break;
  case 7: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    return;
  }
  return;
}
#undef auStack_30
#undef local_28
#undef uStack_24
#undef uStack_20
#undef local_18
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064c400 @ 0x0064c400 (SporeApp(V2).c:312437) [ci_lift, code_label, vcall_this]
void FUN_0064c400_ghidra(void *this, int param_1)
{
  extern uint LAB_0064c5bf();
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(void **)((int)this + 0xc0) != (void *)0x0) {
      FUN_00663350(*(void **)((int)this + 0xc0),param_1);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_00655ed0(*(void **)((int)this + 0xbc),param_1);
    }
    if (*(int **)((int)this + 0x158) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x158) + 0x14))((void *)(*(int *)((int)this + 0x158)), param_1);
    }
    if (*(int *)((int)this + 200) != 0) {
      pfnAPC_010829f0();
    }
    if (*(int *)((int)this + 0x14) != 0) {
      FUN_007f63b0(*(int *)((int)this + 0x14));
    }
    if (0.0 < *(float *)((int)this + 0x3c)) {
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *(float *)((int)this + 0x3c) - fVar1 * 0.001;
      *(float *)((int)this + 0x3c) = fVar1;
      if ((fVar1 <= 0.0) && (*(int **)((int)this + 0x84) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,0);
      }
    }
    if (*(char *)((int)this + 0x1c8) != '\0') {
      iVar5 = *(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc);
      iVar6 = iVar5 >> 0x1f;
      uVar7 = 0;
      if (iVar5 / 0x14 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          piVar4 = *(int **)(*(int *)((int)this + 0xcc) + 0x10 + iVar6);
          if (piVar4 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar4 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), uVar3,1);
            if (cVar2 == '\0') {
              piVar4 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), uVar3);
              if (cVar2 != '\0') goto LAB_0064c5bf;
            }
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < (uint)((*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14));
      }
      iVar6 = FUN_0067cab0();
      FUN_00801380(iVar6);
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      *(undefined1 *)((int)this + 0x1c8) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0xe4),*(undefined4 **)((int)this + 0xe4),
                   *(undefined4 **)((int)this + 0xe8));
      FUN_0064c280(this);
    }
LAB_0064c5bf: ;
    iVar6 = 2000;
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      iVar6 = FUN_004e1c30(*(int **)((int)this + 0x18),0x91756c5,2000);
    }
    uVar8 = FUN_0093a5e0((uint *)((int)this + 0x40));
    if ((ulonglong)(longlong)iVar6 < uVar8) {
      iVar6 = FUN_0067cab0();
      FUN_00801380(iVar6);
      *(uint *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x44) = 0;
      *(undefined4 *)((int)this + 0x48) = 0;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined1 *)((int)this + 0x24e) = 0;
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_01525840);
    }
  }
  if (((*(int *)((int)this + 0xb8) != 0) &&
      (cVar2 = FUN_006428b0(*(int *)((int)this + 0xb8)), cVar2 != '\0')) &&
     (uVar3 = Hub_IsEmpty(*(int *)((int)this + 0xb8)), (char)uVar3 == '\0')) {
    FUN_00644040(*(void **)((int)this + 0xb8),(void *)0x0);
  }
  return;
}

// FUN_0064c6b0 @ 0x0064c6b0 (SporeApp(V2).c:312548) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0064c6b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)param_1 + 0x1a8) == 0x54acb9f1) {
    piVar3 = (int *)FUN_0067dd10();
    puVar4 = (undefined *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (puVar4 != &DAT_00dbdba1) {
      FUN_006571e0(*(void **)((int)param_1 + 200),0,(int *)0x0,0);
      if ((*(int *)((int)param_1 + 0x1a0) != 0) || (*(int *)((int)param_1 + 0x1a4) != 0)) {
        *(undefined1 *)((int)param_1 + 0x24c) = 1;
      }
      return (undefined4)FUN_0064c0d0(param_1);
    }
  }
  if (*(char *)((int)param_1 + 0x1c7) != '\0') {
    FUN_0050f740((void *)((int)param_1 + 0xe4),*(undefined4 **)((int)param_1 + 0xe4),
                 *(undefined4 **)((int)param_1 + 0xe8));
    iVar8 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar7 = iVar8 >> 0x1f;
    uVar9 = 0;
    if (iVar8 / 0x14 + iVar7 != iVar7) {
      iStack_c = 0;
      do {
        piVar3 = *(int **)(iStack_c + 0x10 + *(int *)((int)param_1 + 0xcc));
        if (piVar3 != (int *)0x0) {
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3));
          uVar6 = FUN_004bbe90(puVar5[1]);
          if (((char)uVar6 != '\0') || (uVar6 = SP_cSPEditorPaintTheme_IsRegionPaintType(puVar5[1]), (char)uVar6 != '\0')) {
            uStack_8 = EA_Hash_FNV1_String8((byte *)"AssetBrowser",0x811c9dc5,1);
            uStack_4 = 0x101;
            uStack_2 = 0;
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar5);
            if (cVar2 == '\0') {
              puVar1 = *(undefined4 **)((int)param_1 + 0xe8);
              if (puVar1 < *(undefined4 **)((int)param_1 + 0xec)) {
                *(undefined4 **)((int)param_1 + 0xe8) = puVar1 + 3;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar5;
                  puVar1[1] = puVar5[1];
                  puVar1[2] = puVar5[2];
                }
              }
              else {
                FUN_004e3e10((void *)((int)param_1 + 0xe4),puVar1,puVar5);
              }
            }
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), puVar5,&iStack_c);
            if (cVar2 != '\0') {
              piVar3 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), puVar5,1);
              if (cVar2 == '\0') {
                *(undefined1 *)((int)param_1 + 0x1c8) = 1;
              }
            }
          }
        }
        iStack_c = iStack_c + 0x14;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    if (*(char *)((int)param_1 + 0x1c8) != '\0') {
      iVar7 = FUN_0067cab0();
      FUN_00801360(iVar7);
      if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,1);
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,1);
        (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(undefined4 *)((int)param_1 + 0x80));
        *(undefined1 *)((int)param_1 + 0x1f) = 1;
      }
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_0064c280(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_2

// FUN_0064c8e0 @ 0x0064c8e0 (SporeApp(V2).c:312644) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064c8e0_ghidra(void *this, undefined *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0064ca19();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  int **ppiVar8;
  int *piVar9;
  undefined *puVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
  
  uVar13 = 0;
  local_60 = (int *)0x0;
  if (param_1 < (undefined *)0x6255f5f) {
    if (param_1 == (undefined *)0x6255f5e) {
      uVar13 = *param_2;
      if (((uVar13 != 0) &&
          (param_1 = (undefined *)FUN_006629a0(*(void **)((int)this + 0xc0),uVar13),
          (uint *)param_1 != (uint *)0x0)) && (*(uint *)((int)param_1 + 0x178) == 0x11f44f6b)) {
        FUN_00666a60(local_20,(undefined4 *)param_1);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        piVar4 = (int *)FUN_00607a60();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if ((*(int **)((int)this + 100) != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
           piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        if (*(int **)((int)this + 0x90) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
        }
        if (*(void **)((int)this + 0x21c) != (void *)0x0) {
          FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
        }
        if (*(int **)((int)this + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
        }
        piVar4 = (int *)FUN_00607a60();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if ((*(int **)((int)this + 100) != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
           piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        if (*(int **)((int)this + 0x94) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
        }
        if (*(void **)((int)this + 0x220) != (void *)0x0) {
          FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
        }
        FUN_00644d10(this,'\x01',uVar13);
        uVar6 = FUN_00644ff0(aiStack_34 + 2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 < (undefined *)0x5b98f53) {
      if (param_1 == (undefined *)0x5b98f52) {
LAB_0064ca19: ;
        *(undefined1 *)((int)this + 0x24d) = 0;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      if (param_1 < (undefined *)0x462c657) {
        if (param_1 == (undefined *)0x462c656) {
          if (*(char *)((int)this + 0x234) != '\0') {
            uVar6 = FUN_0064acd0(this);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
        else {
          if (param_1 == &DAT_0141a7b3) {
            uVar6 = FUN_0064c6b0(this);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          if (param_1 == (undefined *)0x44db12e) {
            if (((param_2 != (uint *)0x0) && (*(char *)((int)this + 0x24d) != '\0')) &&
               (*(char *)((int)this + 0x24f) == '\0')) {
              uVar6 = FUN_00645e20((int)this);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
          else if ((param_1 == (undefined *)0x44edd9c) && (*(char *)((int)this + 0x1c) != '\0')) {
            piVar4 = (int *)FUN_0067dd40();
            param_1 = (undefined *)0x0;
            if (piVar4 != (int *)0x0) {
              local_60 = (int *)0xffffffff;
              local_5c = 0xffffffff;
              (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), &local_60);
              iVar5 = FUN_0067dda0();
              param_1 = (undefined *)0x0;
              if (iVar5 != 0) {
                uVar6 = FUN_0076dee0(&piStack_64);
                return CONCAT31((int3)((uint)uVar6 >> 8),1);
              }
            }
          }
        }
      }
      else if (param_1 == (undefined *)0x5132389) {
        if (((*param_2 != 0) &&
            (param_1 = *(undefined **)((int)this + 0x228), (uint *)param_1 != (uint *)0x0)) &&
           (*(char *)((int)this + 0x1c) != '\0')) {
          FUN_00666af0(local_20,*(uint *)((int)param_1 + 0x17c));
          piVar4 = (int *)SP_MessageServer();
LAB_0064ca85: ;
          (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
          uVar6 = FUN_00644ff0(aiStack_34 + 2);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x5a86fa1) {
        if (*(int *)((int)this + 0x228) != 0) {
          uVar6 = FUN_00645260((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x5b96086) goto LAB_0064ca19;
    }
    else if (param_1 < (undefined *)0x5de7b4b) {
      if (param_1 == (undefined *)0x5de7b4a) {
        if ((*(char *)((int)this + 0x1c) == '\0') && (*(int *)((int)this + 0xc0) != 0)) {
          *(undefined4 *)((int)this + 0x1e0) = 0;
          return 0x5de7b01;
        }
      }
      else {
        if (param_1 == (undefined *)0x5bd6378) {
          *(undefined1 *)((int)this + 0x24f) = 1;
          return 0x5bd6301;
        }
        if (param_1 == (undefined *)0x5c5594a) goto LAB_0064ca19;
        if ((param_1 == (undefined *)0x5dd52c7) &&
           (*(undefined1 *)((int)this + 0x24f) = 0, *(char *)((int)this + 0x24d) != '\0')) {
          uVar6 = FUN_00645e20((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
    else if (param_1 == (undefined *)0x5e7cb29) {
      if (*(int *)((int)this + 0x17c) != 0) {
        piVar4 = (int *)SP_Renderer();
        uVar6 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x16,2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if ((param_1 == (undefined *)0x6134914) && (param_2[0x5e] == 0x11f44f6b)) {
      local_60 = (int *)0x0;
      piVar4 = (int *)FUN_00607a60();
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
      }
      if (*(void **)((int)this + 0x21c) != (void *)0x0) {
        FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
      }
      piVar4 = (int *)FUN_00607a60();
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      if (*(int **)((int)this + 0x94) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
      }
      if (*(void **)((int)this + 0x220) != (void *)0x0) {
        FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
      }
      if (*(int **)((int)this + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
      }
      uVar6 = FUN_00644d10(this,'\x01',param_2[0x4d]);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_0064dbc4: ;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  if (param_1 < (undefined *)0x1dd7bdaa) {
    if (param_1 == (undefined *)0x1dd7bda9) {
      if ((param_2 != (uint *)0x0) && ((int *)param_2[1] != (int *)0x0)) {
        uVar13 = *param_2;
        iVar5 = (**(code **)(*(int *)param_2[1] + 0x10))();
        if (iVar5 == 0x3ffd6b1) {
          if (uVar13 != 1) {
            if (this == (void *)0x0) {
              FUN_00809db0(0,(undefined4 *)&DAT_015258b8);
              return CONCAT31(extraout_var_02,1);
            }
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015258b8);
            return CONCAT31(extraout_var_01,1);
          }
        }
        else {
          param_1 = (undefined *)(**(code **)(*(int *)param_2[1] + 0x10))();
          if ((uint *)param_1 != (uint *)0x3cf01e6) goto LAB_0064dbc4;
          if (uVar13 != 1) {
            if (this == (void *)0x0) {
              FUN_00809db0(0,(undefined4 *)&DAT_015258c4);
              return CONCAT31(extraout_var_04,1);
            }
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015258c4);
            return CONCAT31(extraout_var_03,1);
          }
        }
        FUN_00666af0(local_20,0xe2415c7d);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x53dd093,0,0);
        uVar6 = FUN_00644ff0(&uStack_38);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 < (undefined *)0x66fcce5) {
      if (param_1 == (undefined *)0x66fcce4) {
        pvVar11 = *(void **)((int)this + 0xc0);
        iVar5 = FUN_00571cf0((byte *)"Feed_RecentDownloads");
        iVar5 = FUN_00662960(pvVar11,iVar5);
        param_1 = (undefined *)0x0;
        if (iVar5 != 0) {
          uVar6 = FUN_00666490(iVar5);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x6299932) {
        param_1 = (undefined *)param_2;
        if (param_2 != (uint *)0x0) {
          if (*(int **)((int)this + 0x98) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
          }
          uVar6 = FUN_00644c50(this,'\x01');
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x62d7860) {
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0x2ddb6155,uVar6);
        piVar4 = (int *)FUN_00607a60();
        param_1 = (undefined *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if (*(int **)((int)this + 100) != (int *)0x0) {
          piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1);
          param_1 = (undefined *)0x0;
          if (piVar4 != (int *)0x0) {
            param_1 = (undefined *)(**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
          }
        }
        if (*(int **)((int)this + 0x94) != (int *)0x0) {
          param_1 = (undefined *)(**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
        }
        if (*(void **)((int)this + 0x220) != (void *)0x0) {
          uVar6 = FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (((param_1 == (undefined *)0x639cceb) &&
               (param_1 = (undefined *)param_2, param_2 != (uint *)0x0)) &&
              (*(int *)((int)this + 0xc4) != 0)) {
        uVar6 = FUN_0065dd30((wint_t *)param_2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x68cd252) {
      if ((*(char *)((int)this + 0x1c) != '\0') && (param_2 != (uint *)0x0)) {
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        iVar5 = FUN_00645300((int)this);
        if (iVar5 != 0) {
          piVar4 = (int *)FUN_00645300((int)this);
          puVar7 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
          local_54 = *puVar7;
          local_50 = puVar7[1];
          local_4c = puVar7[2];
        }
        cVar3 = FUN_004eb930((int *)&local_54,(int *)(param_2 + 1));
        param_1 = (undefined *)CONCAT31(extraout_var,cVar3);
        if ((cVar3 != '\0') && (*(char *)((int)this + 0x24e) != '\0')) {
          FUN_00644e20(this,'\0');
          if (*(int *)((int)this + 0x40) != 0 || *(int *)((int)this + 0x44) != 0) {
            iVar5 = FUN_0067cab0();
            FUN_00801380(iVar5);
            *(undefined4 *)((int)this + 0x40) = 0;
            *(undefined4 *)((int)this + 0x44) = 0;
            *(undefined4 *)((int)this + 0x48) = 0;
            *(undefined4 *)((int)this + 0x4c) = 0;
          }
          if ((char)*param_2 == '\0') {
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_01525840);
            iVar5 = (uint)extraout_var_00 << 8;
          }
          else {
            iVar5 = FUN_00641900(&local_54);
            if ((char)iVar5 != '\0') {
              if (*(char *)((int)this + 0x2a) == '\0') {
                FUN_006478c0(this,0,(float *)0x0,'\0');
                iVar5 = FUN_006478c0(this,1,(float *)0x0,'\0');
              }
              else if (*(int *)((int)this + 0xc0) != 0) {
                FUN_00666a60(local_20,*(undefined4 **)((int)this + 0x228));
                piVar4 = (int *)SP_MessageServer();
                (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
                iVar5 = FUN_00644ff0(local_20);
              }
            }
          }
          if ((local_54 != 0) && (local_4c != 0)) {
            piVar4 = FUN_006b22a0(&local_54);
            iVar5 = 0;
            if (piVar4 != (int *)0x0) {
              iVar5 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            }
          }
          *(undefined1 *)((int)this + 0x24e) = 0;
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
        if ((((*(char *)((int)this + 0x2a) != '\0') && (*(int *)((int)this + 0xc0) != 0)) &&
            (puVar1 = *(undefined4 **)((int)this + 0x228), puVar1 != (undefined4 *)0x0)) &&
           ((iVar5 = *(int *)((int)this + 0xb8), iVar5 != 0 && (*(int *)((int)this + 0xbc) != 0))))
        {
          param_1 = (undefined *)puVar1[0x5e];
          if ((uint *)param_1 == (uint *)0x11f44f6b) {
            param_1 = (undefined *)FUN_00a21dc0((void *)(iVar5 + 0x48),&iStack_58,&local_54);
            if (*(uint *)param_1 != iVar5 + 0x4cU) {
              FUN_00644a80(local_20,puVar1,param_2 + 1,0);
              piVar4 = (int *)SP_MessageServer();
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x3b60b3ad,local_20,0);
              FUN_0064e5b0(*(int *)((int)this + 0xbc));
              uStack_10 = 1;
              piVar4 = (int *)SP_MessageServer();
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x3b60b3ad,aiStack_34 + 2,0);
              uVar6 = FUN_00644af0(&uStack_38);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
          else if ((uint *)param_1 == (uint *)0xe8104769) {
            FUN_00666a60(local_20,puVar1);
            piVar4 = (int *)SP_MessageServer();
            goto LAB_0064ca85;
          }
        }
      }
    }
    else if (param_1 == (undefined *)0x148f5c9d) {
      if (*(int *)((int)this + 0x228) != 0) {
        uVar6 = FUN_00644a40((int)this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x14ac4938) {
      uVar6 = FUN_00435e90();
      FUN_00435ed0(0x2ddb6155,uVar6);
      FUN_006478c0(this,0,(float *)0x0,'\0');
      if (*(char *)((int)this + 0x2a) == '\0') {
        uVar6 = FUN_0064ab20(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      param_1 = *(undefined **)((int)this + 0xbc);
      if (((uint *)param_1 != (uint *)0x0) && ((char)*(uint *)((int)param_1 + 0x1e4) != '\0')) {
        iVar5 = FUN_006452c0((int)this);
        param_1 = (undefined *)0x0;
        if (iVar5 != 0) {
          iVar5 = FUN_00645300((int)this);
          param_1 = (undefined *)0x0;
          if (iVar5 != 0) {
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            piVar4 = (int *)FUN_00645300((int)this);
            puVar7 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            local_54 = *puVar7;
            local_50 = puVar7[1];
            local_4c = puVar7[2];
            iVar5 = FUN_006452c0((int)this);
            FUN_006505d0(*(void **)((int)this + 0xbc),iVar5);
            FUN_00648d90(this,0);
            param_1 = (undefined *)
                      FUN_00655840(*(void **)((int)this + 0xbc),&local_48,0,1,(undefined4 *)0x0);
            if ((char)param_1 == '\0') {
              uVar6 = FUN_00655840(*(void **)((int)this + 0xbc),&local_54,0,1,(undefined4 *)0x0);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
        }
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 < (undefined *)0x54495774) {
    if (param_1 == (undefined *)0x54495773) {
      if (((*(char *)((int)this + 0x1c) != '\0') && (*(int *)((int)this + 0xc0) != 0)) &&
         ((param_1 = (undefined *)param_2, param_2 != (uint *)0x0 &&
          (*(char *)((int)param_2 + 0x33) == *(char *)((int)this + 0x29))))) {
        uVar6 = FUN_0064b6b0(this,(int *)param_2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x3b60b3ad) {
      if (param_2 == (uint *)0x0) {
        local_68 = (int *)0x0;
        ppiVar8 = &local_68;
      }
      else {
        ppiVar8 = (int **)(param_2 + 3);
      }
      piVar4 = *ppiVar8;
      if ((param_2 == (uint *)0x0) && (local_68 != (int *)0x0)) {
        ppiVar8 = (int **)(**(code **)(*local_68 + 4))((void *)(local_68));
      }
      if (((((param_2 != (uint *)0x0) && (piVar4 != (int *)0x0)) &&
           (piVar4 == *(int **)((int)this + 0x228))) &&
          (((*(char *)((int)this + 0x1c8) == '\0' && (piVar4[0x5e] != 0x49daa92a)) &&
           ((piVar4[0x4a] == 0 &&
            ((piVar4[0x4b] == 0 && (pvVar11 = *(void **)((int)this + 0xb8), pvVar11 != (void *)0x0))
            )))))) && (*(int *)((int)this + 0xbc) != 0)) {
        if ((char)param_2[7] == '\0') {
          FUN_006435e0(pvVar11,param_2 + 4);
        }
        else {
          local_44 = param_2[5];
          local_48 = param_2[4];
          local_40 = param_2[6];
          local_3c = 0;
          FUN_00643f70(pvVar11,&local_48,'\0');
        }
        ppiVar8 = (int **)FUN_00654f50(*(void **)((int)this + 0xbc),*(uint **)((int)this + 0xb8),
                                       (int)piVar4);
      }
      return (uint)ppiVar8 & 0xffffff00;
    }
    goto LAB_0064dbc4;
  }
  if ((undefined *)0xbf7280e2 < param_1) {
    if (param_1 == (undefined *)0xcadf3aca) {
      local_44 = param_2[1];
      local_48 = *param_2;
      local_40 = param_2[2];
      param_1 = (undefined *)
                FUN_00655840(*(void **)((int)this + 0xbc),&local_48,1,1,(undefined4 *)0x0);
      if (((char)param_1 == '\0') &&
         (param_1 = (undefined *)FUN_004bbe20(local_44,'\x01'), (char)param_1 != '\0')) {
        FUN_00666af0(local_20,0xe2415c7d);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        FUN_00655840(*(void **)((int)this + 0xbc),&local_54,1,1,(undefined4 *)0x0);
        param_1 = (undefined *)FUN_00644ff0(aiStack_34 + 2);
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 == (undefined *)0xbf7280e2) {
    iVar5 = FUN_00401030();
    param_1 = (undefined *)0x0;
    if (iVar5 != 0) {
      iVar5 = FUN_00401030();
      iVar5 = FUN_00645cc0(iVar5);
      param_1 = (undefined *)0x0;
      if (iVar5 != 0) {
        *(undefined1 *)((int)this + 0x235) = 1;
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
          piVar4 = (int *)FUN_0067dd10();
          puVar10 = (undefined *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
          if (puVar10 == &DAT_00dbdba1) {
            piVar4 = (int *)SP_MessageServer();
            (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x56d39e9,0,0);
            cVar14 = '\0';
            cVar3 = '\0';
            uVar6 = 0;
            *(undefined1 *)((int)this + 0x235) = 0;
            pvVar11 = (void *)FUN_00401030();
            uVar6 = FUN_0064a400(pvVar11,uVar6,cVar3,cVar14);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
        uVar6 = FUN_0064c0d0(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 == (undefined *)0x94174b89) {
    param_1 = (undefined *)param_2;
    if (param_2 != (uint *)0x0) {
      uVar6 = FUN_00648d90(this,(uint)param_2);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    goto LAB_0064dbc4;
  }
  if (((((param_1 != (undefined *)0xb3d53f95) || (*(char *)((int)this + 0x1c) == '\0')) ||
       (*(int *)((int)this + 0xc0) == 0)) || (param_2 == (uint *)0x0)) ||
     ((*(char *)((int)this + 0x29) == '\0' &&
      (param_1 = (undefined *)FUN_00401040(), (char)*(uint *)((int)param_1 + 0x1c) != '\0'))))
  goto LAB_0064dbc4;
  uVar6 = FUN_00644dd0((int)this);
  local_60 = (int *)0x0;
  piVar4 = (int *)FUN_00607a60();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  if ((*(int **)((int)this + 100) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
     piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  if (*(int **)((int)this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
  }
  if (*(void **)((int)this + 0x21c) != (void *)0x0) {
    FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
  }
  piVar4 = (int *)FUN_00607a60();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  if ((*(int **)((int)this + 100) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
     piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  if (*(int **)((int)this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
  }
  if (*(void **)((int)this + 0x220) != (void *)0x0) {
    FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
  }
  if (*(int **)((int)this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
  }
  FUN_00644d10(this,'\0',0);
  local_68 = (int *)param_2[4];
  if (local_68 == (int *)0x0) {
    if ((char)param_2[5] == '\0') {
      local_68 = (int *)FUN_00662960(*(void **)((int)this + 0xc0),param_2[3]);
    }
    else {
      local_68 = (int *)FUN_006629a0(*(void **)((int)this + 0xc0),param_2[3]);
    }
  }
  piVar4 = local_68;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (local_68 != (int *)0x0) {
    *(int *)((int)this + 0x210) = local_68[0x4a];
    if (local_68[0x5e] == 0x49daa92a) {
      piVar9 = (int *)FUN_00607a60();
      cVar3 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar9 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar9 != (int *)0x0)) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,cVar3 != '\0');
      }
      pvVar11 = *(void **)((int)this + 0xc4);
      if (pvVar11 != (void *)0x0) {
        if (cVar3 == '\0') {
          FUN_0065d9f0(pvVar11,1);
          FUN_0065e720(*(void **)((int)this + 0xc4));
        }
        else {
          FUN_0065d9f0(pvVar11,0);
        }
      }
    }
    else {
      if (local_68[0x4a] != 0) {
        FUN_00644b90(this,'\x01');
        goto LAB_0064d908;
      }
      iVar5 = local_68[0x4b];
      if (iVar5 == 0) {
        if (*(int *)((int)this + 0xbc) != 0) {
          piStack_64 = *(int **)((int)this + 0x1e4);
          if (piStack_64 == (int *)0x0) {
            piStack_64 = (int *)local_68[0x54];
          }
          local_60 = *(int **)((int)this + 0x1e8);
          if (local_60 == (int *)0x0) {
            local_60 = (int *)local_68[0x55];
          }
          if ((*(char *)((int)param_2 + 0x15) != '\0') ||
             (bVar2 = false, *(char *)((int)this + 0x1ed) != '\0')) {
            bVar2 = true;
          }
          *(undefined1 *)((int)this + 0x1ed) = 0;
          local_20[0] = 0;
          local_20[1] = 0;
          local_20[2] = 0;
          if (piStack_64 != (int *)local_68[0x54]) {
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            FUN_00661900((int *)local_68[0x54]);
            FUN_00565f50(local_20,(int)(local_44 - local_48) / 0x34);
            iVar5 = (int)(local_44 - local_48) >> 0x1f;
            if ((int)(local_44 - local_48) / 0x34 + iVar5 != iVar5) {
              iVar5 = 0;
              uVar12 = local_48;
              do {
                if (*(int *)(iVar5 + uVar12) != 0) {
                  FUN_00554020(local_20,(int *)&local_54,(uint *)(iVar5 + uVar12));
                  uVar12 = local_48;
                }
                uVar13 = uVar13 + 1;
                iVar5 = iVar5 + 0x34;
              } while (uVar13 < (uint)((int)(local_44 - uVar12) / 0x34));
            }
            FUN_00647080(&local_48);
          }
          piVar4 = piStack_64;
          pvVar11 = *(void **)(*(int *)((int)this + 0xbc) + 0xe0);
          if (pvVar11 != (void *)0x0) {
            FUN_00661380(pvVar11,local_20);
            FUN_00662750(pvVar11,piVar4,local_60,!bVar2);
          }
          if (bVar2) {
            FUN_0064f310(*(int *)((int)this + 0xbc));
          }
          if (local_20[0] != 0) {
            FUN_00f47380(local_20[0]);
          }
        }
        piVar4 = local_68;
        FUN_00668d90(local_68,aiStack_34);
      }
      else if (*(int **)((int)this + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,1);
        SP_cSPUISporeGuidePage_LoadSporeGuidePage(*(void **)((int)this + 0x224),iVar5);
      }
    }
  }
  if (((char)uVar6 != '\0') && (*(int *)((int)this + 0x21c) != 0)) {
    FUN_0065b510(*(int *)((int)this + 0x21c));
  }
LAB_0064d908: ;
  if ((*(int *)((int)this + 0xb8) != 0) && (*(int *)((int)this + 0xbc) != 0)) {
    bVar2 = false;
    local_60 = (int *)((uint)local_60 & 0xffffff00);
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    if (((*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14 == 1) &&
       ((iVar5 = FUN_006452c0((int)this), iVar5 != 0 &&
        (iVar5 = FUN_00645300((int)this), iVar5 != 0)))) {
      piVar9 = (int *)FUN_00645300((int)this);
      puVar7 = (uint *)(**(code **)(*piVar9 + 0x40))((void *)(piVar9));
      local_48 = *puVar7;
      pvVar11 = *(void **)((int)this + 0xbc);
      local_44 = puVar7[1];
      local_40 = puVar7[2];
      iVar5 = FUN_006452c0((int)this);
      puVar7 = (uint *)FUN_006505d0(pvVar11,iVar5);
      if (puVar7 != (uint *)0x0) {
        local_54 = *puVar7;
        local_50 = puVar7[1];
        local_4c = puVar7[2];
      }
      bVar2 = true;
    }
    if ((*(int **)((int)this + 0x158) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)((int)this + 0x158) + 0x10))((void *)(*(int *)((int)this + 0x158))), cVar3 != '\0')) {
      local_60 = (int *)CONCAT31(GHIDRA_PART(uint3, local_60, 1),1);
    }
    FUN_00648d90(this,0);
    FUN_00656310(*(void **)((int)this + 0xbc),aiStack_34);
    FUN_00644550(*(void **)((int)this + 0xb8),aiStack_34,'\0');
    FUN_00654730(*(void **)((int)this + 0xbc),*(undefined4 *)((int)this + 0xb8),piVar4);
    piVar9 = local_60;
    if ((bVar2) &&
       (uVar6 = FUN_00655840(*(void **)((int)this + 0xbc),&local_54,local_60,1,(undefined4 *)0x0),
       (char)uVar6 == '\0')) {
      FUN_00655840(*(void **)((int)this + 0xbc),&local_48,piVar9,1,(undefined4 *)0x0);
    }
  }
  FUN_00b5f950((void *)((int)this + 0x228),piVar4);
  uVar6 = FUN_007a41a0(aiStack_34);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_68
#undef piStack_64
#undef local_60
#undef local_5c
#undef iStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef aiStack_34
#undef local_20
#undef uStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ab2a50 @ 0x00ab2a50 (SporeApp(V2).c:1072770) [frame]
undefined4 * FUN_00ab2a50(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014595ec;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0x40000000;
  param_1[4] = 0x40000000;
  param_1[0xf] = 0;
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
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0x3d872b02;
  param_1[0x3a] = 0x32;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 0;
  *(undefined1 *)((int)param_1 + 0xfa) = 0;
  *(undefined1 *)((int)param_1 + 0xfb) = 0;
  param_1[0x40] = 0;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  param_1[0x45] = 0xc479c000;
  param_1[0x44] = 0xffffffff;
  param_1[0x46] = 0;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = DAT_016795bc;
  param_1[0x49] = DAT_016795c0;
  param_1[0x4a] = DAT_016795c4;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[2] = param_1[2] | 0x88;
  puVar1 = (undefined4 *)param_1[0x13];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x14]) {
    param_1[0x13] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x12,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x1d];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x1e]) {
    param_1[0x1d] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x1c,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x18];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x19]) {
    param_1[0x18] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x17,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x22];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x23]) {
    param_1[0x22] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x21,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x27];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x28]) {
    param_1[0x27] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x26,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x2c];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x2d]) {
    param_1[0x2c] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2b,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x31];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x32]) {
    param_1[0x31] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x30,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x36];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x37]) {
    param_1[0x36] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x35,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0xb];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0xc]) {
    param_1[0xb] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 10,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[6];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[7]) {
    param_1[6] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 5,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
