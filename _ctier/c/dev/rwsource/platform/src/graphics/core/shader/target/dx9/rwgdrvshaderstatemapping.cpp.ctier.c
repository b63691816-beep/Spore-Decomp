/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011fcf20 @ 0x011fcf20 (SporeApp(V2).c:2244798) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011fcf20(int param_1)
{
  GHIDRA_FRAME(0x10);
  ushort *puVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar4 = param_1 + 0xc;
  uVar2 = *(ushort *)(param_1 + 0xc);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))
                (DAT_016f89d0,*(undefined1 *)(iVar4 + 2),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)(iVar4 + 3));
    }
    puVar1 = (ushort *)(iVar4 + 4);
    iVar4 = iVar4 + 4;
    uVar2 = *puVar1;
  }
  puVar5 = (undefined4 *)(iVar4 + 4);
  uVar2 = *(ushort *)(iVar4 + 4);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x180))
                (DAT_016f89d0,*(undefined1 *)((int)puVar5 + 2),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)((int)puVar5 + 3));
    }
    puVar1 = (ushort *)(puVar5 + 1);
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
  }
  uVar2 = *(ushort *)(puVar5 + 1);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x188))
                (DAT_016f89d0,*(undefined1 *)((int)puVar5 + 6),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)((int)puVar5 + 7));
    }
    uVar2 = *(ushort *)(puVar5 + 2);
    puVar5 = puVar5 + 1;
  }
  sVar3 = *(short *)(puVar5 + 3);
  while (sVar3 != 0) {
    puVar6 = puVar5 + 2;
    if (((*(uint *)(param_1 + 4) | 4) & DAT_016f9110) != 0) {
      uVar2 = *(ushort *)(puVar5 + 3);
      if ((uVar2 < 0x400) || (0x7ff < uVar2)) {
        (*(code *)*puVar6)(*(undefined1 *)((int)puVar5 + 0xe),*(undefined1 *)((int)puVar5 + 0xf),1);
      }
      else {
        uStack_b = *(undefined1 *)((int)puVar5 + 0xf);
        uStack_c = *(undefined1 *)((int)puVar5 + 0xe);
        uStack_8 = (&DAT_016fa5ec)[(uint)uVar2 * 8];
        uStack_4 = 1;
        (*(code *)*puVar6)(&uStack_c);
      }
    }
    sVar3 = *(short *)(puVar5 + 5);
    puVar5 = puVar6;
  }
  return;
}
#undef uStack_c
#undef uStack_b
#undef uStack_8
#undef uStack_4
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011fd0c0 @ 0x011fd0c0 (SporeApp(V2).c:2244870) [ci_lift, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
void FUN_011fd0c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar2 = (ushort *)(param_1 + 0xc);
  uVar1 = *(ushort *)(param_1 + 0xc);
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))
              (DAT_016f89d0,(char)puVar2[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar2 + 3))
    ;
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  }
  puVar3 = puVar2 + 2;
  uVar1 = puVar2[2];
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x180))
              (DAT_016f89d0,(char)puVar3[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar3 + 3))
    ;
    puVar3 = puVar3 + 2;
    uVar1 = *puVar3;
  }
  puVar2 = puVar3 + 2;
  uVar1 = puVar3[2];
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x188))
              (DAT_016f89d0,(char)puVar2[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar2 + 3))
    ;
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  }
  uVar1 = puVar2[4];
  puVar2 = puVar2 + 2;
  while (uVar1 != 0) {
    uVar1 = puVar2[2];
    if ((uVar1 < 0x400) || (0x7ff < uVar1)) {
      (**(code **)puVar2)((char)puVar2[3],*(undefined1 *)((int)puVar2 + 7),1);
    }
    else {
      uStack_b = *(undefined1 *)((int)puVar2 + 7);
      uStack_c = (undefined1)puVar2[3];
      uStack_8 = (&DAT_016fa5ec)[(uint)uVar1 * 8];
      uStack_4 = 1;
      (**(code **)puVar2)(&uStack_c);
    }
    uVar1 = puVar2[6];
    puVar2 = puVar2 + 4;
  }
  return;
}
#undef uStack_c
#undef uStack_b
#undef uStack_8
#undef uStack_4

// FUN_011fd1f0 @ 0x011fd1f0 (SporeApp(V2).c:2244930) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011fd1f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  ushort *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar4 = param_1 + 8;
  uVar2 = *(ushort *)(param_1 + 8);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x1b4))
                (DAT_016f89d0,*(undefined1 *)(iVar4 + 2),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)(iVar4 + 3));
    }
    puVar1 = (ushort *)(iVar4 + 4);
    iVar4 = iVar4 + 4;
    uVar2 = *puVar1;
  }
  puVar5 = (undefined4 *)(iVar4 + 4);
  uVar2 = *(ushort *)(iVar4 + 4);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x1bc))
                (DAT_016f89d0,*(undefined1 *)((int)puVar5 + 2),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)((int)puVar5 + 3));
    }
    puVar1 = (ushort *)(puVar5 + 1);
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
  }
  uVar2 = *(ushort *)(puVar5 + 1);
  while (uVar2 != 0) {
    if (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      (**(code **)(*DAT_016f89d0 + 0x1c4))
                (DAT_016f89d0,*(undefined1 *)((int)puVar5 + 6),(&DAT_016f65a8)[uVar2],
                 *(undefined1 *)((int)puVar5 + 7));
    }
    uVar2 = *(ushort *)(puVar5 + 2);
    puVar5 = puVar5 + 1;
  }
  uVar6 = (*(uint *)(param_1 + 4) | 4) & DAT_016f9110;
  uVar2 = *(ushort *)(puVar5 + 3);
  while (puVar3 = puVar5 + 2, uVar2 != 0) {
    if ((uVar6 != 0) || (((&DAT_016f89f8)[uVar2 >> 5] & 1 << ((byte)uVar2 & 0x1f)) != 0)) {
      if ((uVar2 < 0x400) || (0x7ff < uVar2)) {
        (*(code *)*puVar3)(*(undefined1 *)((int)puVar5 + 0xe),*(undefined1 *)((int)puVar5 + 0xf),0);
      }
      else {
        uStack_c = *(undefined1 *)((int)puVar5 + 0xe);
        uStack_b = *(undefined1 *)((int)puVar5 + 0xf);
        uStack_8 = (&DAT_016fa5ec)[(uint)uVar2 * 8];
        uStack_4 = 0;
        (*(code *)*puVar3)(&uStack_c);
      }
    }
    uVar2 = *(ushort *)(puVar5 + 5);
    puVar5 = puVar3;
  }
  return;
}
#undef uStack_c
#undef uStack_b
#undef uStack_8
#undef uStack_4
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
