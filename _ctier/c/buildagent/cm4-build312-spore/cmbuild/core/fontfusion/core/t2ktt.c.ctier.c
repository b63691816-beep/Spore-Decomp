/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008cc770 @ 0x008cc770 (SporeApp(V2).c:758803)
int * FUN_008cc770(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  ushort uVar2;
  size_t sVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  size_t *local_c;
  undefined4 *local_8;
  
  piVar5 = tsi_AllocMem_1c6320(param_1,0x158);
  iVar10 = param_3[0x15];
  piVar1 = piVar5 + 6;
  piVar5[0x3a] = iVar10;
  *piVar5 = param_1;
  uVar4 = FUN_008ceb70((int)param_3);
  *(undefined2 *)(piVar5 + 0x3b) = uVar4;
  piVar5[1] = -1;
  piVar5[2] = 0x7fffa55a;
  FUN_008af5e0((int)piVar1);
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x1c) * 4);
  *piVar1 = (int)puVar6;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x16) * 4);
  piVar5[7] = (int)puVar6;
  uVar2 = *(ushort *)(iVar10 + 0x16);
  iVar7 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(piVar5[7] + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)uVar2);
  }
  uVar11 = (uint)*(ushort *)(iVar10 + 10);
  if ((uint)*(ushort *)(iVar10 + 10) < (uint)*(ushort *)(iVar10 + 0xe)) {
    uVar11 = (uint)*(ushort *)(iVar10 + 0xe);
  }
  puVar6 = tsi_AllocMem_1c6320(*piVar5,uVar11 * 9 + 0x24);
  piVar5[5] = (int)puVar6;
  piVar5[8] = 0;
  piVar5[3] = 0;
  piVar5[4] = 0;
  piVar8 = FUN_008cebe0(param_3,0x63767420);
  if (piVar8 != (int *)0x0) {
    piVar9 = FUN_008cc330(*piVar5,param_2,piVar8[2],piVar8[3],0,(int *)0x0);
    uVar11 = (uint)piVar8[3] >> 1;
    piVar5[0x39] = uVar11;
    puVar6 = tsi_AllocMem_1c6320(param_1,uVar11 * 4);
    piVar5[8] = (int)puVar6;
    local_8 = tsi_AllocMem_1c6320(param_1,uVar11 * 2);
    piVar5[3] = (int)local_8;
    piVar5[4] = uVar11;
    if (uVar11 != 0) {
      do {
        uVar4 = FUN_008cc190(piVar9);
        *(undefined2 *)local_8 = uVar4;
        local_8 = (undefined4 *)((int)local_8 + 2);
        uVar11 = uVar11 - 1;
      } while (0 < (int)uVar11);
    }
    FUN_008cc5d0(piVar9,(int *)0x0);
  }
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x18) * 8);
  piVar5[0x2a] = (int)puVar6;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)*(ushort *)(iVar10 + 0x1a) * 8);
  piVar5[0x2b] = (int)puVar6;
  local_c = (size_t *)(piVar5 + 0x3c);
  local_8 = (undefined4 *)0x0;
  piVar8 = piVar5 + 0x2d;
  do {
    *piVar8 = 0;
    piVar9 = FUN_008cebe0(param_3,(-(uint)(local_8 != (undefined4 *)0x0) & 0xf5fe01fd) + 0x70726570)
    ;
    if (piVar9 != (int *)0x0) {
      if ((char)param_2[0x8a] == '\x05' || param_2[2] != 0) {
        Seek_InputStream_1c6d70((int)param_2,piVar9[2]);
        sVar3 = piVar9[3];
        *local_c = sVar3;
        puVar6 = tsi_AllocMem_1c6320(param_1,sVar3);
        *piVar8 = (int)puVar6;
        ReadSegment_1c6950(param_2,puVar6,*local_c);
        *(undefined1 *)(piVar5 + 0x3e) = 1;
      }
      else {
        *local_c = piVar9[3];
        *piVar8 = piVar9[2] + *param_2;
        *(undefined1 *)(piVar5 + 0x3e) = 0;
      }
    }
    local_c = local_c + 1;
    local_8 = (undefined4 *)((int)local_8 + 1);
    piVar8 = piVar8 + 1;
  } while ((int)local_8 < 2);
  *(undefined2 *)(piVar5 + 0x1b) = 0;
  *(undefined2 *)((int)piVar5 + 0x66) = 9;
  *(undefined2 *)(piVar5 + 0x1a) = 3;
  piVar5[0x10] = 0;
  piVar5[0x13] = 0;
  *(undefined2 *)((int)piVar5 + 0x6a) = 0x80;
  piVar5[0x15] = (int)fnt_RoundToHalfGrid;
  piVar5[0x14] = 0x40;
  piVar5[0xf] = 0x44;
  *(undefined1 *)((int)piVar5 + 0x6e) = 1;
  piVar5[0x12] = 0x307c0;
  iVar7 = (int)*(short *)(iVar10 + 0x14);
  *(short *)((int)piVar5 + 0xee) = *(short *)(iVar10 + 0x14);
  puVar6 = tsi_AllocMem_1c6320(param_1,iVar7 * 0x16);
  piVar5[0x40] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x41] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x42] = (int)puVar6;
  puVar6 = puVar6 + iVar7;
  piVar5[0x43] = (int)puVar6;
  piVar5[0x44] = (int)(puVar6 + iVar7);
  iVar10 = (int)(puVar6 + iVar7) + iVar7 * 2;
  piVar5[0x45] = iVar10;
  iVar10 = iVar10 + iVar7 * 2;
  piVar5[0x46] = iVar10;
  piVar5[0x4a] = iVar10 + iVar7;
  *(undefined2 *)((int)piVar5 + 0xfa) = 0;
  *(undefined2 *)(piVar5 + 0x3f) = 0;
  *(undefined2 *)(piVar5 + 0x47) = 1;
  *(undefined2 *)((int)piVar5 + 0x11e) = 0;
  piVar5[0x49] = (int)(piVar5 + 0x3f);
  piVar5[0x48] = (int)piVar5 + 0xfa;
  iVar10 = piVar5[0x2e];
  piVar8 = piVar5 + 0xf;
  piVar9 = piVar5 + 0x1c;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  if (iVar10 != 0) {
    *(undefined1 *)((int)piVar5 + 0xe1) = 1;
    *(undefined1 *)(piVar5 + 0x38) = 1;
    FUN_008ac600((int)(piVar5 + 0x40),piVar5[0x2e],piVar5[0x3d] + piVar5[0x2e],piVar1,0);
  }
  return piVar5;
}

// FUN_008ccbb0 @ 0x008ccbb0 (SporeApp(V2).c:758953) [code_label, frame]
void FUN_008ccbb0(int param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008ccb20();
  extern uint LAB_008ccb40();
  extern uint LAB_008ccb90();
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define local_14 GHIDRA_FVAR(short, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(short, 0x4)
  
  iVar3 = param_1;
  if ((param_1 != 0) && ((*(uint *)(param_1 + 4) != param_2 || (*(uint *)(param_1 + 8) != param_3)))
     ) {
    puVar8 = (undefined4 *)(param_1 + 0x18);
    *(uint *)(param_1 + 4) = param_2;
    *(uint *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xd0) = 0x10000;
    *(undefined4 *)(param_1 + 0xd4) = 0x10000;
    if (param_2 == param_3) {
      *(undefined1 *)(param_1 + 0xce) = 1;
      *(short *)(param_1 + 0x24) = (short)param_2;
    }
    else {
      *(undefined1 *)(param_1 + 0xce) = 0;
      if ((int)param_3 < (int)param_2) {
        *(short *)(param_1 + 0x24) = (short)param_2;
        iVar5 = util_FixDiv_204930(param_3,param_2);
        *(int *)(param_1 + 0xd4) = iVar5;
      }
      else {
        *(short *)(param_1 + 0x24) = (short)param_3;
        iVar5 = util_FixDiv_204930(param_2,param_3);
        *(int *)(param_1 + 0xd0) = iVar5;
      }
    }
    uVar1 = *(ushort *)(param_1 + 0x24);
    *(ushort *)(param_1 + 0x26) = uVar1;
    *(uint *)(param_1 + 0x28) = (uint)uVar1 << 0x10;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_008cd1b0((uint)uVar1,(uint)*(ushort *)(param_1 + 0xec),&local_14);
    iVar5 = *(int *)(param_1 + 0x10);
    if (local_4 == 0) {
      iVar6 = 0;
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb20;
      if (0 < iVar5) {
        do {
          iVar4 = iVar6 * 2;
          iVar6 = iVar6 + 1;
          *(int *)(*(int *)(param_1 + 0x20) + -4 + iVar6 * 4) =
               (int)*(short *)(*(int *)(param_1 + 0xc) + iVar4) * (int)local_14 + local_c >>
               ((byte)local_12 & 0x1f);
        } while (iVar6 < iVar5);
      }
    }
    else if (local_4 == 1) {
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb40;
      param_1 = 0;
      if (0 < iVar5) {
        do {
          iVar6 = (int)*(short *)(*(int *)(iVar3 + 0xc) + param_1 * 2);
          if (iVar6 < 0) {
            iVar6 = -((local_c - local_14 * iVar6) / local_10);
          }
          else {
            iVar6 = (local_14 * iVar6 + local_c) / local_10;
          }
          *(int *)(*(int *)(iVar3 + 0x20) + param_1 * 4) = iVar6;
          param_1 = param_1 + 1;
        } while (param_1 < iVar5);
      }
    }
    else if (local_4 == 2) {
      iVar6 = 0;
      *(undefined1 **)(param_1 + 0xb0) = &LAB_008ccb90;
      if (0 < iVar5) {
        do {
          iVar4 = util_FixDiv((int)*(short *)(*(int *)(param_1 + 0xc) + iVar6 * 2),local_8);
          *(int *)(*(int *)(param_1 + 0x20) + iVar6 * 4) = iVar4;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
    *(int *)(iVar3 + 0xc0) = (int)local_14;
    *(undefined2 *)(iVar3 + 0xcc) = local_12;
    *(int *)(iVar3 + 0xc4) = local_10;
    *(uint *)(iVar3 + 0xbc) = local_8;
    *(int *)(iVar3 + 200) = local_c;
    sVar2 = *(short *)(iVar3 + 0xee);
    iVar5 = 0;
    if (0 < sVar2) {
      do {
        *(undefined4 *)(*(int *)(iVar3 + 0x100) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x104) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x108) + iVar5 * 4) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x10c) + iVar5 * 4) = 0;
        *(undefined2 *)(*(int *)(iVar3 + 0x110) + iVar5 * 2) = 0;
        *(undefined2 *)(*(int *)(iVar3 + 0x114) + iVar5 * 2) = 0;
        *(undefined1 *)(iVar5 + *(int *)(iVar3 + 0x118)) = 0;
        *(undefined1 *)(iVar5 + *(int *)(iVar3 + 0x128)) = 0;
        iVar5 = iVar5 + 1;
      } while (iVar5 < sVar2);
    }
    if (*(int *)(iVar3 + 0xb4) != 0) {
      puVar7 = (undefined4 *)(iVar3 + 0x3c);
      puVar9 = (undefined4 *)(iVar3 + 0x70);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined2 *)(iVar3 + 0xe2) = 0;
      *(undefined1 *)(iVar3 + 0xe1) = 0;
      *(undefined1 *)(iVar3 + 0xe0) = 1;
      FUN_008ac600(iVar3 + 0x100,*(int *)(iVar3 + 0xb4),
                   *(int *)(iVar3 + 0xf0) + *(int *)(iVar3 + 0xb4),puVar8,0);
      puVar8 = (undefined4 *)(iVar3 + 0x70);
      puVar7 = (undefined4 *)(iVar3 + 0x3c);
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  return;
}
#undef local_14
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008cceb0 @ 0x008cceb0 (SporeApp(V2).c:759094)
void FUN_008cceb0(int param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  if (((param_1 != 0) && (*(int *)(param_2 + 100) != 0)) && (0 < *(int *)(param_2 + 0x68))) {
    sVar3 = *(short *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x54);
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x14);
    iVar8 = sVar3 + 4;
    iVar5 = *(int *)(param_1 + 0x14) + iVar8 * 4;
    *(int *)(param_1 + 0x138) = iVar5;
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined2 *)(param_1 + 0x148) = *(undefined2 *)(param_2 + 0x36);
    *(undefined2 *)(param_1 + 0x14a) = 0;
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + 0x3c);
    iVar5 = iVar8 * 4 + iVar5;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x40);
    puVar7 = *(undefined4 **)(param_1 + 0x134);
    iVar6 = 0;
    *(int *)(param_1 + 0x154) = iVar5;
    if (0 < iVar8) {
      iVar9 = *(int *)(param_2 + 0x50) - (int)puVar7;
      do {
        *puVar7 = *(undefined4 *)(iVar9 + (int)puVar7);
        *(undefined1 *)(iVar6 + iVar5) = 0;
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < iVar8);
    }
    puVar7 = *(undefined4 **)(param_1 + 0x138);
    if (0 < iVar8) {
      iVar6 = *(int *)(param_2 + 0x54) - (int)puVar7;
      iVar5 = iVar8;
      do {
        *puVar7 = *(undefined4 *)((int)puVar7 + iVar6);
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar4 = *(uint *)(param_1 + 0xd4);
    if (uVar4 != 0x10000) {
      iVar5 = *(int *)(param_1 + 0x140);
      iVar6 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = util_FixDiv((int)*(short *)(iVar5 + iVar6 * 2),uVar4);
          *(short *)(iVar5 + iVar6 * 2) = (short)iVar9;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
    }
    uVar4 = *(uint *)(param_1 + 0xd0);
    if (uVar4 != 0x10000) {
      iVar5 = *(int *)(param_1 + 0x13c);
      iVar6 = 0;
      if (0 < iVar8) {
        do {
          iVar9 = util_FixDiv((int)*(short *)(iVar5 + iVar6 * 2),uVar4);
          *(short *)(iVar5 + iVar6 * 2) = (short)iVar9;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar8);
      }
    }
    iVar5 = *(int *)(param_2 + 0x50);
    iVar9 = (int)*(short *)(param_2 + 0x38);
    iVar6 = *(int *)(iVar5 + iVar9 * 4);
    iVar8 = *(int *)(iVar5 + 4 + iVar9 * 4);
    *(int *)(iVar5 + iVar9 * 4) = iVar6 + 0x20;
    puVar1 = (uint *)(iVar5 + *(short *)(param_2 + 0x38) * 4);
    *puVar1 = *puVar1 & 0xffffffc0;
    piVar2 = (int *)(iVar5 + *(short *)(param_2 + 0x38) * 4);
    piVar2[1] = *piVar2 + ((iVar8 - iVar6) + 0x20U & 0xffffffc0);
    iVar5 = *(int *)(param_2 + 0x54);
    iVar9 = (int)*(short *)(param_2 + 0x38);
    iVar6 = *(int *)(iVar5 + 8 + iVar9 * 4);
    iVar8 = *(int *)(iVar5 + 0xc + iVar9 * 4);
    *(int *)(iVar5 + 8 + iVar9 * 4) = iVar6 + 0x20;
    puVar1 = (uint *)(iVar5 + 8 + *(short *)(param_2 + 0x38) * 4);
    *puVar1 = *puVar1 & 0xffffffc0;
    *(uint *)(iVar5 + 0xc + *(short *)(param_2 + 0x38) * 4) =
         *(int *)(iVar5 + 8 + *(short *)(param_2 + 0x38) * 4) +
         ((iVar8 - iVar6) + 0x20U & 0xffffffc0);
    *(undefined1 *)(param_1 + 0xe1) = 0;
    *(undefined1 *)(param_1 + 0xe0) = 0;
    puVar7 = (undefined4 *)(param_1 + 0x3c);
    puVar10 = (undefined4 *)(param_1 + 0x70);
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_008ac600(param_1 + 0x100,*(int *)(param_2 + 100),
                 *(int *)(param_2 + 0x68) + *(int *)(param_2 + 100),(undefined4 *)(param_1 + 0x18),0
                );
  }
  return;
}
