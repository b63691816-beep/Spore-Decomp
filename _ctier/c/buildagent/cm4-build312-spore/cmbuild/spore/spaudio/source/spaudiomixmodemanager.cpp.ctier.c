/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea9a40 @ 0x00ea9a40 (SporeApp(V2).c:1694895) [ci_lift, frame, regvars, stackref]
void FUN_00ea9a40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4) != local_8[0]) {
    FUN_00ea8f90(*(int **)(local_8[0] + 4));
  }
  return;
}
#undef local_8

// FUN_00ea9c70 @ 0x00ea9c70 (SporeApp(V2).c:1695046) [vcall_this]
void FUN_00ea9c70(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x10);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4);
  while (iVar5 != iVar1) {
    FUN_00ea9260(*(int **)(iVar5 + 4));
    iVar5 = *(int *)(iVar5 + 8);
    while (iVar5 == 0) {
      piVar3 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar5 = *piVar3;
    }
  }
  FUN_00961d60(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar4 = *(int **)(param_1 + 0x30);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
    piVar4 = piVar4 + 1;
    iVar5 = *piVar4;
    while (iVar5 == 0) {
      piVar4 = piVar4 + 1;
      iVar5 = *piVar4;
    }
    iVar5 = *piVar4;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) * 4);
  while (iVar5 != iVar1) {
    uVar2 = *(undefined4 *)(iVar5 + 4);
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,uVar2);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,0);
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    }
    uVar2 = *(undefined4 *)(iVar5 + 4);
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar2);
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    while (iVar5 == 0) {
      piVar3 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar5 = *piVar3;
    }
  }
  FUN_007611f0(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  piVar4 = *(int **)(param_1 + 0x4c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_00571db0(piVar4,*(undefined4 *)(param_1 + 0x50),*(int *)(param_1 + 0x54),
                 *(uint *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}

// FUN_00eaa9a0 @ 0x00eaa9a0 (SporeApp(V2).c:1695229) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00eaa9a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define puStack_40 GHIDRA_FVAR(uint *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define puStack_34 GHIDRA_FVAR(uint *, 0x34)
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_48 = (undefined4 *)&DAT_00dbdba1;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xdd4d5cd8;
  local_48 = (undefined4 *)0x2ccd1d2;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xf9fe9926;
  local_48 = (undefined4 *)0x42b4372;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xf9fe9926;
  local_48 = (undefined4 *)0x36af998;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xf90da250;
  local_48 = (undefined4 *)0x36c4f0a;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0x6ed85c78;
  local_48 = (undefined4 *)&DAT_01654c00;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0x6973a63d;
  local_48 = (undefined4 *)&DAT_01654c01;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xc676ce3e;
  local_48 = (undefined4 *)&DAT_01654c02;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xa8720d1b;
  local_48 = (undefined4 *)&DAT_01654c04;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xd5a6e8bd;
  local_48 = (undefined4 *)&DAT_01654c05;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0x69676f4d;
  local_48 = (undefined4 *)&DAT_01654c10;
  puVar2 = FUN_00eaa910(&DAT_016c7144,(uint *)&local_48);
  *puVar2 = 0xa7cf8068;
  local_48 = (undefined4 *)&DAT_01654c00;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0x6faded13;
  local_48 = (undefined4 *)&DAT_01654c01;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0x1db6d6cc;
  local_48 = (undefined4 *)&DAT_01654c02;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0x52dd00c1;
  local_48 = (undefined4 *)&DAT_01654c04;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0xdbe12f93;
  local_48 = (undefined4 *)&DAT_01654c05;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0x6fa34923;
  local_48 = (undefined4 *)&DAT_01654c10;
  puVar2 = FUN_00eaa910(&DAT_016c715c,(uint *)&local_48);
  *puVar2 = 0xff07ec0d;
  local_48 = (undefined4 *)0x3615a30b;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0x1d2ec0a4;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0x1d2ec0a5;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0x1d2ec0a6;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0x1d2ec0a7;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0x1d2ec0a0;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0xef18a560;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x2da9fa8;
  local_48 = (undefined4 *)0xe46c381e;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0xfd4902bd;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x465c50ba;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x312e9d6a;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x281f5960;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x290adace;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x465c50ba;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x5bf8f774;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0xb7af8ff8;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0xc2a252bb;
  local_48 = (undefined4 *)0x156276d1;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x166e3272;
  local_48 = (undefined4 *)0x247e2615;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x166e3272;
  local_48 = (undefined4 *)0x9adf00a9;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0xd817cd63;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x99e92f05;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x4e3f7777;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0xbdd15f3d;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x8707be7d;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x72c49181;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x99f87089;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x7d433fad;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x8f963dcb;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x441cd3e6;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x9ad7d4aa;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x1f2a25b6;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x449c040f;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0xf670aa43;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x2a5147a9;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0x1a4e0708;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0xc0b74287;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x5691e628;
  local_48 = (undefined4 *)0xbc1041e6;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  local_48 = (undefined4 *)0xc15695da;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  local_48 = (undefined4 *)0x2090a11b;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  local_48 = (undefined4 *)0x37e82da1;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  local_48 = (undefined4 *)0xa56567f7;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  local_48 = (undefined4 *)0x96b24187;
  puVar2 = FUN_00eaa910(&DAT_016c7174,(uint *)&local_48);
  *puVar2 = 0x9e189fb8;
  piVar3 = (int *)GetServer();
  *(int **)(param_1 + 0x4c) = piVar3;
  *(int *)(param_1 + 0x50) = param_1;
  *(undefined4 **)(param_1 + 0x54) = &DAT_01488100;
  *(undefined4 *)(param_1 + 0x58) = 0x35;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if ((piVar3 != (int *)0x0) && (param_1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_1,*(undefined4 *)((int)&DAT_01488100 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xd4);
  }
  puVar4 = FUN_00926020(0x70,"Audio",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00a19d60(puVar4);
    *puVar4 = &PTR_FUN_014880a8;
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,puVar4,0);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &uStack_28,&stack0xffffffac,0);
  piVar3 = (int *)EA_Audio_GetSystemAT();
  puVar2 = puStack_30;
  if (puStack_34 != puStack_30) {
    puVar7 = puStack_34;
    do {
      this = (void *)DoAllocateBuckets_e68c90(0x74,"Audio",0);
      if (this == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00ea9320(this,param_1,*puVar7,puVar7[1],puVar7[2]);
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
      }
      uVar6 = *(uint *)(param_1 + 0x14);
      uStack_3c = *(uint *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + (*puVar7 % uVar6) * 4);
      for (puVar2 = (uint *)*puVar4; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[2]) {
        if (*puVar7 == *puVar2) {
          local_48 = puVar4;
          puVar2 = (uint *)&stack0xffffffb4;
          goto LAB_00eab1b3;
        }
      }
      puStack_40 = (uint *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
      uStack_44 = *puStack_40;
      puVar2 = &uStack_44;
LAB_00eab1b3: ;
      if (*puVar2 == uStack_3c) {
        puVar4 = (undefined4 *)FUN_00b6ff20((void *)(param_1 + 0xc),puVar7);
        piVar1 = (int *)*puVar4;
        if (piVar5 != piVar1) {
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *puVar4 = piVar5;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        puVar2 = (uint *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), piVar5);
      }
      if (piVar5 != (int *)0x0) {
        puVar2 = (uint *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      puVar7 = puVar7 + 3;
    } while (puVar7 != puStack_30);
  }
  if ((puStack_34 != (uint *)0x0) && (puStack_34[-1] != 0)) {
    puVar2 = (uint *)FUN_00f47380((int)puStack_34);
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_48
#undef uStack_44
#undef puStack_40
#undef uStack_3c
#undef puStack_34
#undef puStack_30
#undef uStack_28
#undef uStack_24
#undef uStack_20
