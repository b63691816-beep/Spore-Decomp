/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007b1f40 @ 0x007b1f40 (SporeApp(V2).c:567510) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_explicit]
int * FUN_007b1f40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffd0;
  int *piVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  void *unaff_EBX;
  uint *puVar8;
  int *unaff_EDI;
  int *piVar9;
  int *piVar10;
#define auStack_68 GHIDRA_FARR(uint, [2], 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined1 *, 0x5c)
  int *piVar11;
  byte bVar12;
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  iVar4 = *param_1;
  puVar8 = (uint *)(uint)*(ushort *)((int)param_1 + 0xe);
  piVar9 = (int *)(uint)*(ushort *)(param_1 + 3);
  if (iVar4 == 0x31545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    puVar3 = (ushort *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,(undefined4 *)puVar3,iVar4,bVar12);
    FUN_007c2880(piVar1,(int)piVar9 * 4,puVar3,((int)piVar9 + 3U >> 2) * 8,piVar9,(int)puVar8);
    puStack_5c = (undefined1 *)0x7b1fe0;
    FUN_00f47380((int)puVar3);
    return piVar1;
  }
  if (iVar4 == 0x33545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    puVar5 = (uint *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,puVar5,iVar4,bVar12);
    FUN_007c2ab0(piVar1,(int)piVar9 * 4,puVar5,((int)piVar9 + 3U >> 2) << 4,piVar9,puVar8);
    puStack_5c = (undefined1 *)0x7b2073;
    FUN_00f47380((int)puVar5);
    return piVar1;
  }
  if (iVar4 == 0x35545844) {
    piVar1 = (int *)DoAllocateBuckets_e68c90((int)puVar8 * (int)piVar9 * 4,"Graphics",0);
    uVar2 = FUN_011f0000(param_1,0);
    pbVar6 = (byte *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    bVar12 = 0;
    iVar4 = FUN_011f0000(param_1,0);
    FUN_011f0440(param_1,(undefined4 *)pbVar6,iVar4,bVar12);
    FUN_007c2ee0(piVar1,(int)piVar9 * 4,pbVar6,((int)piVar9 + 3U >> 2) << 4,piVar9,(int)puVar8);
    puStack_5c = (undefined1 *)0x7b2106;
    FUN_00f47380((int)pbVar6);
    return piVar1;
  }
  uVar2 = FUN_011f0000(param_1,0);
  uVar7 = (uint)*(byte *)(param_1 + 4);
  if (uVar2 == uVar7 * (int)puVar8 * (int)piVar9 >> 3) {
    uVar2 = uVar7 * (int)puVar8 * (int)piVar9 >> 3;
    if (uVar7 < 0x20) {
      uVar2 = ((uVar7 * (int)piVar9 >> 3) + 3 >> 2) * uVar7 * (int)puVar8;
    }
    piVar9 = (int *)DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
    if ((param_1[1] & 0x1009U) == 0x1009) {
      piVar11 = (int *)param_1[2];
      (**(code **)(*piVar11 + 0x48))((void *)(piVar11));
      piVar1 = (int *)&stack0xffffffd0;
      (**(code **)(*unaff_EDI + 0x30))((void *)(unaff_EDI));
      puStack_5c = auStack_14;
      iStack_60 = 2;
      auStack_68[0] = (uint)*(ushort *)((int)param_1 + 0xe);
      (**(code **)(*DAT_016f89d0 + 0x90))(DAT_016f89d0,(short)param_1[3]);
      iVar4 = iStack_60;
      (**(code **)(*DAT_016f89d0 + 0x80))(DAT_016f89d0);
      piVar10 = (int *)0x0;
      (**(code **)(*unaff_EDI + 0x34))(unaff_EDI,auStack_68,0,0x10);
      memcpy(piVar9,unaff_EBX,(uint)*(ushort *)((int)param_1 + 0xe) * iVar4);
      (**(code **)(*piVar11 + 0x38))(piVar11);
      (**(code **)(*piVar1 + 8))(piVar1);
      (**(code **)(*piVar10 + 8))(piVar10);
      return piVar9;
    }
    FUN_011f0440(param_1,piVar9,uVar2,0);
    return piVar9;
  }
  return (int *)0x0;
}
#undef auStack_68
#undef iStack_60
#undef puStack_5c
#undef auStack_14

// FUN_007b2380 @ 0x007b2380 (SporeApp(V2).c:567677) [ci_lift, frame]
bool FUN_007b2380_ghidra(char *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  size_t _Size;
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  size_t sVar5;
  undefined1 *puVar6;
  int *piVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  void *_Dst;
  uint uVar12;
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FARR(byte, [2], 0x40)
#define local_3e GHIDRA_FVAR(char, 0x3e)
#define local_20 GHIDRA_FARR(byte, [2], 0x20)
#define local_1e GHIDRA_FVAR(char, 0x1e)
  
  if (param_2[2] == 0) {
    return false;
  }
  iVar3 = *param_2;
  uVar1 = *(ushort *)(param_2 + 3);
  uVar9 = (uint)uVar1;
  cVar4 = (char)param_2[4];
  uVar2 = *(ushort *)((int)param_2 + 0xe);
  uVar12 = (uint)uVar2;
  if (((iVar3 == 0x31545844) || (iVar3 == 0x33545844)) || (iVar3 == 0x35545844)) {
    cVar4 = ' ';
  }
  if ((param_2[1] & 0x1000U) != 0) {
    _Size = uVar9 * 4;
    iVar3 = uVar12 * 3;
    local_54 = (void *)0x0;
    if (cVar4 == ' ') {
      local_54 = (void *)DoAllocateBuckets_e68c90(iVar3 * _Size * 4,"Graphics",0);
      if (iVar3 != 0) {
        puVar6 = (undefined1 *)((int)local_54 + 2);
        sVar8 = _Size;
        sVar5 = uVar9;
        local_48 = iVar3;
        puVar11 = puVar6;
        do {
          while (sVar5 != 0) {
            puVar6[-2] = 0x7f;
            puVar6[-1] = 0x7f;
            *puVar6 = 0x7f;
            puVar6[1] = 0xff;
            puVar6 = puVar6 + 4;
            sVar8 = sVar8 - 1;
            sVar5 = sVar8;
          }
          puVar6 = puVar11 + uVar9 * 0x10;
          local_48 = local_48 + -1;
          sVar8 = _Size;
          sVar5 = uVar9;
          puVar11 = puVar6;
        } while (local_48 != 0);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        FUN_007b2270((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        FUN_00f47380((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    else if (cVar4 == '\b') {
      local_54 = (void *)DoAllocateBuckets_e68c90(iVar3 * _Size,"Graphics",0);
      _Dst = local_54;
      for (iVar10 = iVar3; iVar10 != 0; iVar10 = iVar10 + -1) {
        if (uVar9 != 0) {
          memset(_Dst,0x7f,_Size);
        }
        _Dst = (void *)((int)_Dst + _Size);
      }
      iVar10 = 0;
      do {
        *(char *)((int)param_2 + 0x12) = (char)iVar10;
        piVar7 = FUN_007b1f40(param_2);
        FUN_007b2320((int)local_54,(&DAT_0140fcb8)[iVar10 * 2] * uVar9,
                     (&DAT_0140fcbc)[iVar10 * 2] * uVar12,_Size,iVar3,(int)piVar7,uVar9,uVar12);
        FUN_00f47380((int)piVar7);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 6);
    }
    FUN_007c5a40(local_40,local_54,(short)_Size,(short)iVar3,cVar4);
    local_3e = (cVar4 == '\b') + '\x02';
    uVar9 = FUN_007c5f00(param_1,local_40);
    FUN_00f47380((int)local_54);
    return uVar9 == 0;
  }
  piVar7 = FUN_007b1f40(param_2);
  FUN_007c5a40(local_20,piVar7,uVar1,uVar2,cVar4);
  local_1e = (cVar4 == '\b') + '\x02';
  uVar9 = FUN_007c5f00(param_1,local_20);
  FUN_00f47380((int)piVar7);
  return uVar9 == 0;
}
#undef local_54
#undef local_48
#undef local_40
#undef local_3e
#undef local_20
#undef local_1e
