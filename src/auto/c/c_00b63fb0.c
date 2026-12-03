/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b63fb0 @ 0x00b63fb0 (SporeApp(V2).c:1178355) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
int FUN_00b63fb0_ghidra(int *param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = *param_1;
  uVar3 = StreamF_Get((undefined4 *)&DAT_016e603c);
  piVar4 = (int *)(**(code **)(iVar2 + 0x10))(uVar3);
  if (piVar4 != (int *)0x0) {
    iVar2 = piVar4[1];
    iVar8 = 0;
    if (0 < iVar2) {
      iVar9 = 0;
      do {
        piVar1 = (int *)(*piVar4 + 4 + iVar9);
        piVar5 = (int *)(**(code **)(*DAT_016e60a8 + 0x10))((void *)(DAT_016e60a8));
        iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), *piVar1);
        if (((iVar6 != 0) &&
            (pcVar7 = (char *)FUN_01080300(&DAT_016e5454,&stack0x00000000,iVar6), *pcVar7 != '\0'))
           && (iVar6 = *piVar1, iVar6 != 0)) {
          return iVar6;
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0xc;
      } while (iVar8 < iVar2);
    }
  }
  return 0;
}

// FUN_00b64040 @ 0x00b64040 (SporeApp(V2).c:1178395) [ci_lift, global_type_by_use, regvars, vcall_this]
void FUN_00b64040_ghidra(void)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *this;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float unaff_retaddr;
  int iStack_4;
  
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x38,0x24);
  *(undefined2 *)((int)this + 4) = 0x38;
  puVar4 = FUN_010c6890(this,DAT_015ba104);
  uVar2 = *(uint *)(iStack_4 + 0x14);
  piVar1 = puVar4 + 4;
  if ((int)(puVar4[6] & 0x3fffffff) < (int)uVar2) {
    uVar5 = (puVar4[6] & 0x3fffffff) * 2;
    if ((int)uVar5 <= (int)uVar2) {
      uVar5 = uVar2;
    }
    FUN_0107f4a0(piVar1,uVar5,0x10);
  }
  puVar4[5] = uVar2;
  iVar12 = *(int *)(iStack_4 + 0x14);
  iVar9 = *piVar1;
  iVar13 = *(int *)(iStack_4 + 0x10);
  iVar11 = 0;
  if (3 < iVar12) {
    iVar10 = (iVar12 - 4U >> 2) + 1;
    iVar11 = iVar10 * 4;
    puVar6 = (undefined4 *)(iVar9 + 0x14);
    puVar8 = (undefined4 *)(iVar13 + 0x1c);
    do {
      puVar6[-5] = puVar8[-7];
      iVar10 = iVar10 + -1;
      puVar6[-4] = puVar8[-6];
      puVar6[-3] = puVar8[-5];
      puVar6[-2] = puVar8[-4];
      puVar6[-1] = puVar8[-3];
      *puVar6 = *(undefined4 *)((int)puVar6 + (iVar13 - iVar9));
      puVar6[1] = puVar8[-1];
      puVar6[2] = *puVar8;
      puVar6[3] = puVar8[1];
      puVar6[4] = puVar8[2];
      puVar6[5] = puVar8[3];
      puVar6[6] = puVar8[4];
      puVar6[7] = puVar8[5];
      puVar6[8] = puVar8[6];
      puVar6[9] = puVar8[7];
      puVar6[10] = puVar8[8];
      puVar6 = puVar6 + 0x10;
      puVar8 = puVar8 + 0x10;
    } while (iVar10 != 0);
  }
  if (iVar11 < iVar12) {
    iVar12 = iVar12 - iVar11;
    puVar6 = (undefined4 *)(iVar11 * 0x10 + 4 + iVar9);
    puVar8 = (undefined4 *)(iVar11 * 0x10 + 0xc + iVar13);
    do {
      puVar6[-1] = puVar8[-3];
      iVar12 = iVar12 + -1;
      *puVar6 = *(undefined4 *)((int)puVar6 + (iVar13 - iVar9));
      puVar6[1] = puVar8[-1];
      puVar6[2] = *puVar8;
      puVar6 = puVar6 + 4;
      puVar8 = puVar8 + 4;
    } while (iVar12 != 0);
  }
  uVar2 = *(uint *)(iStack_4 + 0x20);
  if ((int)(puVar4[9] & 0x3fffffff) < (int)uVar2) {
    uVar5 = (puVar4[9] & 0x3fffffff) * 2;
    if ((int)uVar5 <= (int)uVar2) {
      uVar5 = uVar2;
    }
    FUN_0107f4a0(puVar4 + 7,uVar5,0xc);
  }
  puVar4[8] = uVar2;
  iVar11 = *(int *)(iStack_4 + 0x20);
  puVar6 = (undefined4 *)puVar4[7];
  if (0 < iVar11) {
    iVar12 = *(int *)(iStack_4 + 0x1c) - (int)puVar6;
    do {
      *puVar6 = *(undefined4 *)(iVar12 + (int)puVar6);
      puVar6[1] = *(undefined4 *)(iVar12 + 4 + (int)puVar6);
      puVar6[2] = *(undefined4 *)(iVar12 + 8 + (int)puVar6);
      puVar6 = puVar6 + 3;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  iVar12 = *(int *)(iStack_4 + 0x14);
  iVar11 = 0;
  if (3 < iVar12) {
    iVar9 = 0;
    iVar13 = (iVar12 - 4U >> 2) + 1;
    iVar11 = iVar13 * 4;
    do {
      iVar10 = *piVar1;
      *(float *)(iVar10 + iVar9) = *(float *)(iVar10 + iVar9) * unaff_retaddr;
      iVar10 = iVar10 + iVar9;
      *(float *)(iVar10 + 4) = unaff_retaddr * *(float *)(iVar10 + 4);
      *(float *)(iVar10 + 8) = unaff_retaddr * *(float *)(iVar10 + 8);
      *(float *)(iVar10 + 0xc) = unaff_retaddr * *(float *)(iVar10 + 0xc);
      iVar10 = *piVar1;
      *(float *)(iVar10 + 0x10 + iVar9) = *(float *)(iVar10 + 0x10 + iVar9) * unaff_retaddr;
      iVar10 = iVar10 + 0x10 + iVar9;
      *(float *)(iVar10 + 4) = unaff_retaddr * *(float *)(iVar10 + 4);
      *(float *)(iVar10 + 8) = unaff_retaddr * *(float *)(iVar10 + 8);
      *(float *)(iVar10 + 0xc) = unaff_retaddr * *(float *)(iVar10 + 0xc);
      iVar3 = *piVar1;
      iVar10 = iVar9 + 0x30;
      *(float *)(iVar3 + -0x10 + iVar10) = *(float *)(iVar3 + -0x10 + iVar10) * unaff_retaddr;
      iVar3 = iVar3 + -0x10 + iVar10;
      *(float *)(iVar3 + 4) = unaff_retaddr * *(float *)(iVar3 + 4);
      *(float *)(iVar3 + 8) = unaff_retaddr * *(float *)(iVar3 + 8);
      *(float *)(iVar3 + 0xc) = unaff_retaddr * *(float *)(iVar3 + 0xc);
      pfVar7 = (float *)(*piVar1 + iVar10);
      *pfVar7 = *(float *)(*piVar1 + iVar10) * unaff_retaddr;
      pfVar7[1] = unaff_retaddr * pfVar7[1];
      pfVar7[2] = unaff_retaddr * pfVar7[2];
      iVar9 = iVar9 + 0x40;
      iVar13 = iVar13 + -1;
      pfVar7[3] = unaff_retaddr * pfVar7[3];
    } while (iVar13 != 0);
  }
  if (iVar11 < iVar12) {
    iVar9 = iVar11 << 4;
    iVar12 = iVar12 - iVar11;
    do {
      pfVar7 = (float *)(*piVar1 + iVar9);
      *pfVar7 = *(float *)(*piVar1 + iVar9) * unaff_retaddr;
      pfVar7[1] = unaff_retaddr * pfVar7[1];
      pfVar7[2] = unaff_retaddr * pfVar7[2];
      iVar9 = iVar9 + 0x10;
      iVar12 = iVar12 + -1;
      pfVar7[3] = unaff_retaddr * pfVar7[3];
    } while (iVar12 != 0);
  }
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(iStack_4 + 0xc);
  puVar4[0xd] = *(undefined4 *)(iStack_4 + 0x34);
  return;
}

// FUN_00b64390 @ 0x00b64390 (SporeApp(V2).c:1178549) [frame]
void FUN_00b64390(int param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = 0;
  *param_2 = 0;
  *param_3 = 0;
  iVar2 = FUN_0071ddc0(param_1,1,-1,3,0xe);
  if (-1 < iVar2) {
    *param_2 = *param_2 + *(int *)(iVar2 * 0x20 + 0x10 + *(int *)(param_1 + 8));
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_0071ee10(param_1,&local_14,(int *)0xffffffff,(int *)&DAT_00000004,(int *)0xffffffff);
    iVar2 = local_10 - local_14 >> 2;
    if (0 < iVar2) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 0x30) + *(int *)(local_14 + iVar4 * 4) * 0x14);
        iVar3 = *piVar1;
        if ((iVar3 < 1) || (9 < iVar3)) {
          iVar3 = 0;
        }
        else if (iVar3 == 9) {
          iVar3 = 1;
        }
        else {
          iVar3 = (((int)(char)(&DAT_0140cf84)[iVar3] - piVar1[2]) + piVar1[3]) /
                  (int)(char)(&DAT_0140cf90)[iVar3];
        }
        *param_3 = *param_3 + iVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b64470 @ 0x00b64470 (SporeApp(V2).c:1178598) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_00b64470_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  float *pfVar2;
  void *this;
  undefined4 *puVar3;
  LPVOID pvVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_EBP;
  int iVar8;
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_3c = (undefined4 *)0x0;
  local_38 = (float *)0x0;
  local_34 = 0x80000000;
  FUN_010c1910(param_1,(int *)&local_3c);
  uVar5 = local_34;
  if ((int)local_38 < 1) {
    if ((local_34 & 0x80000000) == 0) {
      pvVar4 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar4,local_3c,uVar5 << 4,0x14);
    }
    return (undefined4 *)0x0;
  }
  iVar8 = 0;
  if (3 < (int)local_38) {
    iVar6 = 0;
    iVar7 = ((uint)(local_38 + -1) >> 2) + 1;
    iVar8 = iVar7 * 4;
    do {
      *(float *)((int)local_3c + iVar6) = *(float *)((int)local_3c + iVar6) * param_2;
      *(float *)((int)local_3c + iVar6 + 4) = *(float *)((int)local_3c + iVar6 + 4) * param_2;
      *(float *)((int)local_3c + iVar6 + 8) = *(float *)((int)local_3c + iVar6 + 8) * param_2;
      *(float *)((int)local_3c + iVar6 + 0xc) = *(float *)((int)local_3c + iVar6 + 0xc) * param_2;
      *(float *)(iVar6 + 0x10 + (int)local_3c) = *(float *)(iVar6 + 0x10 + (int)local_3c) * param_2;
      *(float *)(iVar6 + 0x14 + (int)local_3c) = *(float *)(iVar6 + 0x14 + (int)local_3c) * param_2;
      *(float *)((int)local_3c + iVar6 + 0x18) = *(float *)(iVar6 + 0x18 + (int)local_3c) * param_2;
      *(float *)((int)local_3c + iVar6 + 0x1c) = *(float *)((int)local_3c + iVar6 + 0x1c) * param_2;
      *(float *)(iVar6 + 0x20 + (int)local_3c) = *(float *)(iVar6 + 0x20 + (int)local_3c) * param_2;
      *(float *)((int)local_3c + iVar6 + 0x24) = *(float *)(iVar6 + 0x24 + (int)local_3c) * param_2;
      *(float *)((int)local_3c + iVar6 + 0x28) = *(float *)((int)local_3c + iVar6 + 0x28) * param_2;
      *(float *)((int)local_3c + iVar6 + 0x2c) = *(float *)((int)local_3c + iVar6 + 0x2c) * param_2;
      pfVar2 = (float *)(iVar6 + 0x30 + (int)local_3c);
      *pfVar2 = *(float *)(iVar6 + 0x30 + (int)local_3c) * param_2;
      pfVar2[1] = pfVar2[1] * param_2;
      pfVar2[2] = pfVar2[2] * param_2;
      iVar6 = iVar6 + 0x40;
      iVar7 = iVar7 + -1;
      pfVar2[3] = pfVar2[3] * param_2;
    } while (iVar7 != 0);
  }
  if (iVar8 < (int)local_38) {
    iVar6 = iVar8 << 4;
    iVar8 = (int)local_38 - iVar8;
    do {
      pfVar2 = (float *)((int)local_3c + iVar6);
      *pfVar2 = *(float *)((int)local_3c + iVar6) * param_2;
      pfVar2[1] = pfVar2[1] * param_2;
      pfVar2[2] = pfVar2[2] * param_2;
      iVar6 = iVar6 + 0x10;
      iVar8 = iVar8 + -1;
      pfVar2[3] = pfVar2[3] * param_2;
    } while (iVar8 != 0);
  }
  local_2c = local_38;
  local_30 = local_3c;
  local_28 = 0x10;
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0x80000000;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0x80000000;
  FUN_010edf70((uint *)&local_30,&local_18,&local_24,1);
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x50,0x24);
  *(undefined2 *)((int)this + 4) = 0x50;
  puVar3 = FUN_010c1fe0(this,local_38,local_34,(int)local_30,(int *)&local_2c,DAT_015ba104);
  uVar5 = local_24;
  if ((local_24 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_2c,uVar5 << 4,0x14);
  }
  if ((local_c & 0x80000000) == 0) {
    uVar5 = local_c & 0x3fffffff;
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_14,uVar5 * 0xc,0x14);
  }
  uVar5 = local_18;
  if ((local_18 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_20,uVar5 << 4,0x14);
  }
  puVar1 = local_3c;
  if (((uint)local_3c & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,unaff_EBP,(int)puVar1 << 4,0x14);
  }
  return puVar3;
}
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
#undef local_8
#undef local_4

// FUN_00b647e0 @ 0x00b647e0 (SporeApp(V2).c:1178720) [global_type_by_use, reloc_const, vcall_this]
undefined4 * FUN_00b647e0(void)
{
  undefined4 *this;
  
  if (DAT_016872e4 == (undefined4 *)0x0) {
    this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xc,0x19);
    if (this == (undefined4 *)0x0) {
      this = (undefined4 *)0x0;
    }
    else {
      long_4a34f0(this);
    }
    DAT_016872e4 = this;
    FUN_0107de70(this,((int)GIMG(0x16e5700)),FUN_00b63eb0);
    FUN_0107de70(DAT_016872e4,((int)GIMG(0x16e5214)),FUN_00b64040);
    FUN_0107de70(DAT_016872e4,((int)GIMG(0x16e537c)),FUN_00b64470);
    FUN_0107de70(DAT_016872e4,((int)GIMG(0x16e588c)),FUN_00b63e30);
  }
  return DAT_016872e4;
}

// FUN_00b64870 @ 0x00b64870 (SporeApp(V2).c:1178744) [frame, vcall_this]
uint FUN_00b64870(void *param_1, int param_2, byte *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  uVar4 = FUN_0073eb90(param_1,&local_14);
  if ((char)uVar4 == '\0') {
    FUN_004243e0(local_14,local_10);
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      local_14 = (int *)FUN_00f47380((int)local_14);
    }
    return (uint)local_14 & 0xffffff00;
  }
  if ((int)local_10 - (int)local_14 >> 2 <= param_2) {
    puVar3 = (undefined4 *)*param_4;
    if (puVar3 != (undefined4 *)0x0) {
      *param_4 = 0;
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
    FUN_004243e0(local_14,local_10);
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      local_14 = (int *)FUN_00f47380((int)local_14);
    }
    return (uint)local_14 & 0xffffff00;
  }
  FUN_006df280(param_4,local_14 + param_2);
  FUN_00734d00(param_3,*param_4);
  FUN_00b64390(*param_4,param_5,param_6);
  FUN_004243e0(local_14,local_10);
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    local_14 = (int *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00b649b0 @ 0x00b649b0 (SporeApp(V2).c:1178801) [vcall_this]
undefined4 FUN_00b649b0(undefined4 param_1, undefined4 param_2, int *param_3)
{
  uint uVar1;
  void *this;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(*param_3 + 0xc))((void *)(param_3), param_1);
  if (uVar1 == 0) {
    return 0;
  }
  uVar3 = 0;
  this = (void *)FUN_00b647e0();
  pcVar2 = (code *)FUN_0107e540(this,uVar1,0);
  if (pcVar2 != (code *)0x0) {
    uVar3 = (*pcVar2)(param_1,param_1,param_3);
  }
  return uVar3;
}

// FUN_00b64a00 @ 0x00b64a00 (SporeApp(V2).c:1178824) [ci_lift, vcall_this]
undefined4 FUN_00b64a00_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  void *this;
  code *pcVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_016e60a8 + 0x10))((void *)(DAT_016e60a8));
  uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1);
  if (uVar2 == 0) {
    return 0;
  }
  uVar4 = 0;
  this = (void *)FUN_00b647e0();
  pcVar3 = (code *)FUN_0107e540(this,uVar2,0);
  if (pcVar3 != (code *)0x0) {
    uVar4 = (*pcVar3)(param_1,param_1,piVar1);
  }
  return uVar4;
}

// FUN_00b65250 @ 0x00b65250 (SporeApp(V2).c:1179190) [frame, global_type_by_use, vcall_this]
undefined4 FUN_00b65250(undefined4 *param_1, int param_2, undefined4 param_3, uint *param_4)
{
  GHIDRA_FRAME(0x58);
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(ushort, 0x50)
#define local_4e GHIDRA_FVAR(short, 0x4e)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [56], 0x3c)
  
  local_4e = 0;
  local_50 = 0;
  FUN_0041cb40(local_3c,&DAT_016872f8);
  local_50 = local_50 | 4;
  local_58 = param_4[1] ^ 0x80000000;
  local_54 = param_4[2] ^ 0x80000000;
  local_4c = *param_4 ^ 0x80000000;
  local_4e = local_4e + 2;
  local_40 = param_3;
  local_48 = local_58;
  local_44 = local_54;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x38,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x38;
  piVar2 = FUN_010c6890(pvVar1,DAT_015ba104);
  uVar3 = FUN_00b64a60(param_1,param_2,'\x01',DAT_0156ae40,(undefined2 *)&local_58,piVar2 + 4,
                       piVar2 + 7);
  if ((char)uVar3 != '\0') {
    FUN_010cbf00(&local_58);
    puVar4 = FUN_010cbd40(piVar2,&local_58);
    pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x14,0x24);
    *(undefined2 *)((int)pvVar1 + 4) = 0x14;
    uVar3 = FUN_010c8130(pvVar1,(int)piVar2,(int)puVar4);
    if (((short)piVar2[1] != 0) &&
       (*(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + -1,
       *(short *)((int)piVar2 + 6) == 0)) {
      (**(code **)*piVar2)((void *)(piVar2), 1);
    }
    if ((*(short *)(puVar4 + 1) != 0) &&
       (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
       *(short *)((int)puVar4 + 6) == 0)) {
      (**(code **)*puVar4)((void *)(puVar4), 1);
    }
    return uVar3;
  }
  return 0;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4e
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c

// FUN_00b653d0 @ 0x00b653d0 (SporeApp(V2).c:1179246) [ci_lift, frame, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_00b653d0_ghidra(undefined4 *param_1, int param_2, undefined4 param_3, uint *param_4)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *this;
  undefined4 *puVar4;
  LPVOID pvVar5;
  undefined4 *unaff_EBP;
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(float *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FARR(uint, [6], 0x50)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_36 = 0;
  local_38 = 0;
  FUN_0041cb40(local_24,&DAT_016872f8);
  local_38 = local_38 | 4;
  local_58 = param_4[1] ^ 0x80000000;
  local_5c = *param_4 ^ 0x80000000;
  local_36 = local_36 + 2;
  local_54 = param_4[2] ^ 0x80000000;
  local_28 = param_3;
  local_74 = (undefined4 *)0x0;
  local_70 = (float *)0x0;
  local_6c = 0x80000000;
  local_34 = local_5c;
  local_30 = local_58;
  local_2c = local_54;
  uVar3 = FUN_00b64a60(param_1,param_2,'\0',0,&local_38,(int *)&local_74,(int *)0x0);
  uVar2 = local_6c;
  if ((char)uVar3 != '\0') {
    local_68 = local_74;
    local_64 = local_70;
    local_60 = 0x10;
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0x80000000;
    local_50[3] = 0;
    local_50[4] = 0;
    local_50[5] = 0x80000000;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0x80000000;
    FUN_010edf70((uint *)&local_68,local_50,&local_5c,1);
    this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x50,0x24);
    *(undefined2 *)((int)this + 4) = 0x50;
    puVar4 = FUN_010c1fe0(this,local_70,local_6c,(int)local_68,(int *)&local_64,DAT_015ba104);
    uVar2 = local_5c;
    if ((local_5c & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_64,uVar2 << 4,0x14);
    }
    FUN_00453460(&local_58);
    puVar1 = local_74;
    if (((uint)local_74 & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,unaff_EBP,(int)puVar1 << 4,0x14);
    }
    return puVar4;
  }
  if ((local_6c & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_74,uVar2 << 4,0x14);
  }
  return (undefined4 *)0x0;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00b655f0 @ 0x00b655f0 (SporeApp(V2).c:1179330) [ci_lift, unknown_ret]
undefined4 FUN_00b655f0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  puVar1 = *(undefined4 **)((int)this + 0x20);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)param_1[8], puVar2 != (undefined4 *)0x0)) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
  }
  if ((*(undefined4 **)((int)this + 0x24) != (undefined4 *)0x0) &&
     ((undefined4 *)param_1[9] != (undefined4 *)0x0)) {
    **(undefined4 **)((int)this + 0x24) = *(undefined4 *)param_1[9];
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b65660 @ 0x00b65660 (SporeApp(V2).c:1179360) [code_label]
void FUN_00b65660(int *param_1, int *param_2, undefined4 *param_3)
{
  extern uint LAB_00b656eb();
  if (*param_1 == 0) {
    if (*param_2 == 0) goto LAB_00b656eb;
  }
  else {
    if (*param_2 == 0) {
LAB_00b656eb: ;
      if (*param_1 != 0) {
        FUN_00b655f0(param_3,param_1);
        return;
      }
      *param_3 = 0;
      return;
    }
    if ((float)param_2[4] * (float)param_2[4] + (float)param_2[5] * (float)param_2[5] +
        (float)param_2[6] * (float)param_2[6] <
        (float)param_1[4] * (float)param_1[4] + (float)param_1[5] * (float)param_1[5] +
        (float)param_1[6] * (float)param_1[6]) {
      FUN_00b655f0(param_3,param_1);
      return;
    }
  }
  FUN_00b655f0(param_3,param_2);
  return;
}

// FUN_00b65710 @ 0x00b65710 (SporeApp(V2).c:1179390) [ci_lift, unknown_ret]
undefined4 FUN_00b65710_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  if (0.001 < fVar1 * fVar1 + param_2[1] * param_2[1] + fVar2 * fVar2) {
    fVar3 = param_2[1];
    fVar4 = param_2[3];
    fVar6 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;
    fVar5 = 0.0;
    if (fVar6 != 0.0) {
      fVar5 = 1.0 / SQRT(fVar6);
    }
    *param_1 = fVar5 * fVar1;
    param_1[1] = fVar5 * fVar3;
    param_1[2] = fVar5 * fVar2;
    param_1[3] = fVar5 * fVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = DAT_0156ae70;
  param_1[1] = DAT_0156ae74;
  param_1[2] = DAT_0156ae78;
  param_1[3] = DAT_0156ae7c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b65820 @ 0x00b65820 (SporeApp(V2).c:1179425) [frame, vcall_this]
void FUN_00b65820(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int *piVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (1.0000001e-06 <= *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) {
    piVar1 = FUN_00496140(param_1,local_8,0);
    if (*piVar1 == 3) {
      puVar2 = FUN_00496140(param_1,local_8,4);
      this = (void *)*puVar2;
      if (this != (void *)0x0) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        FUN_00aef570(this,param_2);
        return;
      }
    }
    hkEntity_activate((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x58) + 0x60))((void *)(*(int *)((int)param_1 + 0x58)), param_2);
  }
  return;
}
#undef local_8

// FUN_00b658c0 @ 0x00b658c0 (SporeApp(V2).c:1179452) [frame]
undefined4 * FUN_00b658c0(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = FUN_00496140(param_2,local_8,0);
  if (*piVar2 == 3) {
    piVar2 = FUN_00496140(param_2,local_8,4);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00aef400(*piVar2);
      *param_1 = *puVar3;
      param_1[1] = puVar3[1];
      param_1[2] = puVar3[2];
      param_1[3] = puVar3[3];
      return param_1;
    }
  }
  iVar1 = *(int *)((int)param_2 + 0x58);
  *param_1 = *(undefined4 *)(iVar1 + 0xd0);
  param_1[1] = *(undefined4 *)(iVar1 + 0xd4);
  param_1[2] = *(undefined4 *)(iVar1 + 0xd8);
  param_1[3] = *(undefined4 *)(iVar1 + 0xdc);
  return param_1;
}
#undef local_8

// FUN_00b65950 @ 0x00b65950 (SporeApp(V2).c:1179482) [ci_lift, frame, unknown_ret]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(float *)GIMG(0x16e42dc))
undefined4 FUN_00b65950_ghidra(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = FUN_00496140(param_2,local_8,0);
  if (*piVar2 == 3) {
    piVar2 = FUN_00496140(param_2,local_8,4);
    if (*piVar2 != 0) {
      *param_1 = DAT_016e42d0;
      param_1[1] = DAT_016e42d4;
      param_1[2] = DAT_016e42d8;
      param_1[3] = DAT_016e42dc;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar1 = *(int *)((int)param_2 + 0x58);
  *param_1 = *(undefined4 *)(iVar1 + 0xe0);
  param_1[1] = *(undefined4 *)(iVar1 + 0xe4);
  param_1[2] = *(undefined4 *)(iVar1 + 0xe8);
  param_1[3] = *(undefined4 *)(iVar1 + 0xec);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#undef DAT_016e42dc
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))
#define DAT_016e42dc (*(undefined4 *)GIMG(0x16e42dc))

// FUN_00b659f0 @ 0x00b659f0 (SporeApp(V2).c:1179510) [ci_lift, code_label, frame, regvars]
void FUN_00b659f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00b65a75();
  int *in_EAX;
  undefined4 *extraout_ECX;
  int *extraout_EDX;
  float *unaff_EDI;
  float fVar1;
  float fVar2;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  if (*param_1 == 0) {
    if (*in_EAX != 0) {
LAB_00b65a75: ;
      FUN_00b655f0(this,in_EAX);
      return;
    }
  }
  else if (*in_EAX != 0) {
    if ((float)param_1[4] * (float)param_1[4] + (float)param_1[5] * (float)param_1[5] +
        (float)param_1[6] * (float)param_1[6] <=
        (float)in_EAX[4] * (float)in_EAX[4] + (float)in_EAX[5] * (float)in_EAX[5] +
        (float)in_EAX[6] * (float)in_EAX[6]) goto LAB_00b65a75;
    goto LAB_00b65a65;
  }
  if (*param_1 != 0) {
    local_18 = (float)param_1[6] - unaff_EDI[2];
    fVar1 = (float)param_1[4] - *unaff_EDI;
    fVar2 = (float)param_1[5] - unaff_EDI[1];
    FUN_00b65710(&local_30,unaff_EDI);
    fVar1 = local_30 * fVar1 + local_2c * fVar2 + local_28 * local_18;
    this = extraout_ECX;
    if ((fVar1 <= unaff_EDI[4]) && (param_1 = extraout_EDX, unaff_EDI[5] <= fVar1)) {
LAB_00b65a65: ;
      FUN_00b655f0(this,param_1);
      return;
    }
  }
  *(undefined4 *)this = 0;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_18

// FUN_00b66460 @ 0x00b66460 (SporeApp(V2).c:1179764) [frame]
void FUN_00b66460(float *param_1, void *param_2, int *param_3, int param_4_, undefined4 param_5, int *param_6)
{
  GHIDRA_FRAME(0x58);
  char param_4 = (char)param_4_;
  int iVar1;
  int iVar2;
#define local_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define local_50 GHIDRA_FARR(undefined1, [16], 0x50)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar2 = 0;
  *param_6 = 0;
  iVar1 = param_3[1];
  if ((iVar1 == 0) && (param_4 != '\0')) {
    FUN_00b65b10(param_1,param_2,0,'\x01',param_5,param_6);
    return;
  }
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  local_14 = 0;
  if (param_6[9] != 0) {
    local_1c = local_54;
  }
  if (param_6[8] != 0) {
    local_20 = local_50;
  }
  if (0 < iVar1) {
    do {
      FUN_00b65b10(param_1,param_2,*(int *)(*param_3 + iVar2 * 4),'\0',param_5,local_40);
      if (local_40[0] == 0) {
        if (*param_6 == 0) {
          *param_6 = 0;
        }
        else {
          FUN_00b655f0(param_6,param_6);
        }
      }
      else if (*param_6 == 0) {
        FUN_00b655f0(param_6,local_40);
      }
      else if (local_30 * local_30 + local_2c * local_2c + local_28 * local_28 <=
               (float)param_6[4] * (float)param_6[4] + (float)param_6[5] * (float)param_6[5] +
               (float)param_6[6] * (float)param_6[6]) {
        FUN_00b655f0(param_6,param_6);
      }
      else {
        FUN_00b655f0(param_6,local_40);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00b665c0 @ 0x00b665c0 (SporeApp(V2).c:1179828) [frame]
void FUN_00b665c0(float *param_1, void *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  FUN_00b816f0(param_2,&local_28,param_1);
  if ((float *)param_3[9] != (float *)0x0) {
    *(float *)param_3[9] =
         SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) -
         SQRT(local_28 * local_28 + local_20 * local_20 + local_24 * local_24);
  }
  pfVar4 = (float *)param_3[8];
  if (pfVar4 != (float *)0x0) {
    if (*(char *)((int)param_2 + 0xf0) == '\0') {
      pfVar5 = FUN_00b7e3b0(param_2,local_1c,&local_28);
      fVar1 = pfVar5[1];
      fVar2 = pfVar5[2];
      pfVar4 = (float *)param_3[8];
      *pfVar4 = *pfVar5;
      pfVar4[1] = fVar1;
      pfVar4[2] = fVar2;
      pfVar4[3] = 0.0;
    }
    else {
      *pfVar4 = *param_1;
      pfVar4[1] = param_1[1];
      pfVar4[2] = param_1[2];
      pfVar4[3] = param_1[3];
      pfVar4 = (float *)param_3[8];
      fVar1 = pfVar4[1];
      fVar2 = *pfVar4;
      fVar3 = pfVar4[2];
      fVar6 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
      if (fVar6 == 0.0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = 1.0 / SQRT(fVar6);
      }
      pfVar4[2] = fVar3 * fVar6;
      *pfVar4 = fVar2 * fVar6;
      pfVar4[1] = fVar1 * fVar6;
      pfVar4[3] = pfVar4[3] * fVar6;
    }
  }
  param_3[4] = local_28;
  param_3[5] = local_24;
  param_3[6] = local_20;
  param_3[7] = 0;
  *param_3 = 2;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00b66740 @ 0x00b66740 (SporeApp(V2).c:1179892) [frame]
void FUN_00b66740(float *param_1, undefined4 param_2, void *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  FUN_00b82060(param_3,&local_28,param_1,param_2);
  if ((float *)param_4[9] != (float *)0x0) {
    *(float *)param_4[9] =
         SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]) -
         SQRT(local_28 * local_28 + local_20 * local_20 + local_24 * local_24);
  }
  pfVar4 = (float *)param_4[8];
  if (pfVar4 != (float *)0x0) {
    if (*(char *)((int)param_3 + 0xf0) == '\0') {
      pfVar5 = FUN_00b7e3b0(param_3,local_1c,&local_28);
      fVar1 = pfVar5[1];
      fVar2 = pfVar5[2];
      pfVar4 = (float *)param_4[8];
      *pfVar4 = *pfVar5;
      pfVar4[1] = fVar1;
      pfVar4[2] = fVar2;
      pfVar4[3] = 0.0;
    }
    else {
      *pfVar4 = *param_1;
      pfVar4[1] = param_1[1];
      pfVar4[2] = param_1[2];
      pfVar4[3] = param_1[3];
      pfVar4 = (float *)param_4[8];
      fVar1 = pfVar4[1];
      fVar2 = *pfVar4;
      fVar3 = pfVar4[2];
      fVar6 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
      if (fVar6 == 0.0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = 1.0 / SQRT(fVar6);
      }
      pfVar4[2] = fVar3 * fVar6;
      *pfVar4 = fVar2 * fVar6;
      pfVar4[1] = fVar1 * fVar6;
      pfVar4[3] = pfVar4[3] * fVar6;
    }
  }
  param_4[4] = local_28;
  param_4[5] = local_24;
  param_4[6] = local_20;
  param_4[7] = 0;
  *param_4 = 2;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_00b66b20 @ 0x00b66b20 (SporeApp(V2).c:1180077) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
char FUN_00b66b20_ghidra(int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xf0);
  int iVar1;
  float *pfVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined1, 0xcc)
#define cStack_cb GHIDRA_FVAR(char, 0xcb)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined1, 0xa8)
#define cStack_a7 GHIDRA_FVAR(char, 0xa7)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define cStack_48 GHIDRA_FVAR(char, 0x48)
#define auStack_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  local_dc = FUN_00b53940(param_1);
  if ((local_dc != 0) && (local_e0 = *(int *)(local_dc + 0x1c), local_e0 != 0)) {
    pfVar2 = (float *)(**(code **)(*param_2 + 0x68))((void *)(param_2));
    fStack_e8 = 0.0;
    fStack_e4 = pfVar2[3] - *pfVar2;
    pfVar4 = &fStack_e4;
    if (pfVar2[3] - *pfVar2 <= 0.0) {
      pfVar4 = &fStack_e8;
    }
    fStack_e8 = *pfVar4;
    fStack_e4 = pfVar2[4] - pfVar2[1];
    pfVar7 = &fStack_e4;
    if (pfVar2[4] - pfVar2[1] <= *pfVar4) {
      pfVar7 = &fStack_e8;
    }
    fStack_e8 = *pfVar7;
    fStack_e4 = pfVar2[5] - pfVar2[2];
    pfVar4 = &fStack_e4;
    if (pfVar2[5] - pfVar2[2] <= *pfVar7) {
      pfVar4 = &fStack_e8;
    }
    fStack_e8 = *pfVar4 * 0.5;
    this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x10,0x24);
    *(undefined2 *)((int)this + 4) = 0x10;
    piVar3 = (int *)FUN_010c3770(this,uStack_f0);
    pfVar4 = (float *)(**(code **)(*param_2 + 0x6c))((void *)(param_2), auStack_30);
    fStack_5c = (pfVar4[3] + *pfVar4) * 0.5;
    fStack_58 = (pfVar4[4] + pfVar4[1]) * 0.5;
    fStack_54 = (pfVar4[5] + pfVar4[2]) * 0.5;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_8c = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_64 = 0x3f800000;
    uStack_50 = 0;
    iVar1 = *(int *)(DAT_0167ecd0 + 0x80);
    iVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    iVar6 = (**(code **)(*piStack_ec + 8))((void *)(piStack_ec));
    local_dc = *(int *)((int)fStack_e8 + 0x58) + 0x10;
    uStack_d8 = 0;
    local_e0 = 0xffffffff;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    cStack_cb = (char)&fStack_e4 - (char)&uStack_d0;
    puStack_b8 = &uStack_8c;
    cStack_a7 = (char)&piStack_c0 - (char)&uStack_ac;
    uStack_b4 = 0;
    uStack_bc = 0xffffffff;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    if (*(int *)(DAT_0167ecd0 + 0x7c) == 0) {
      iStack_98 = 0;
    }
    else {
      iStack_98 = *(int *)(DAT_0167ecd0 + 0x7c) + 0xc;
    }
    uStack_94 = param_3;
    ppuStack_4c = &PTR_FUN_013ef554;
    cStack_48 = '\0';
    piStack_c0 = piVar3;
    iStack_9c = iVar1;
    (**(code **)(iVar1 + 0x994 + (uint)*(byte *)(iVar6 * 0x20 + iVar5 + 400 + iVar1) * 0x14))
              (&fStack_e4,&piStack_c0,&iStack_9c,&ppuStack_4c);
    if (((short)piVar3[1] != 0) &&
       (*(short *)((int)piVar3 + 6) = *(short *)((int)piVar3 + 6) + -1,
       *(short *)((int)piVar3 + 6) == 0)) {
      (**(code **)*piVar3)((void *)(piVar3), 1);
    }
    return (cStack_48 != '\0') + '\x01';
  }
  return '\0';
}
#undef uStack_f0
#undef piStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef local_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef cStack_cb
#undef uStack_c8
#undef piStack_c0
#undef uStack_bc
#undef puStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef cStack_a7
#undef uStack_a4
#undef iStack_9c
#undef iStack_98
#undef uStack_94
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef uStack_50
#undef ppuStack_4c
#undef cStack_48
#undef auStack_30
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b66e40 @ 0x00b66e40 (SporeApp(V2).c:1180218)
void FUN_00b66e40(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01464944;
  param_1[4] = param_1 + 8;
  param_1[6] = 0x80000008;
  param_1[0xd] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x31] = 0x3f800000;
  param_1[0x34] = 0;
  param_1[0x3d] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4c] = 0;
  param_1[0x55] = 0x3f800000;
  param_1[0x58] = 0;
  param_1[0x61] = 0x3f800000;
  param_1[100] = 0;
  param_1[5] = 0;
  param_1[1] = 0x3f800000;
  return;
}

// FUN_00b66ed0 @ 0x00b66ed0 (SporeApp(V2).c:1180247) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_00b66ed0_ghidra(float *param_1, void *param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x238);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  LPVOID pvVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define local_234 GHIDRA_FVAR(int, 0x234)
#define local_230 GHIDRA_FVAR(float, 0x230)
#define local_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float, 0x224)
#define local_220 GHIDRA_FVAR(float, 0x220)
#define local_21c GHIDRA_FVAR(float, 0x21c)
#define local_218 GHIDRA_FVAR(float, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(undefined1, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_1f8 GHIDRA_FARR(int, [2], 0x1f8)
#define local_1f0 GHIDRA_FVAR(undefined **, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1b0 GHIDRA_FARR(undefined **, [4], 0x1b0)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(uint, 0x198)
  
  local_230 = *param_1;
  local_22c = param_1[1];
  local_228 = param_1[2];
  local_224 = param_1[3];
  fVar9 = param_1[8];
  local_220 = param_1[4] * fVar9 + local_230;
  local_21c = param_1[5] * fVar9 + local_22c;
  local_218 = param_1[6] * fVar9 + local_228;
  local_214 = param_1[7] * fVar9 + local_224;
  local_210 = 0;
  local_20c = param_3;
  if (param_1[9] == 0.0) {
    local_1f0 = &PTR_LAB_0146493c;
    local_1c0 = 0;
    local_1cc = 1.0;
    local_1ec = 0x3f800000;
    FUN_01082990(param_2,&local_230,&local_1f0);
    if (local_1c0 == 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = 3;
      if ((float *)param_4[9] != (float *)0x0) {
        *(float *)param_4[9] = local_1cc * param_1[8];
      }
      puVar1 = (undefined4 *)param_4[8];
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_1e0;
        puVar1[1] = local_1dc;
        puVar1[2] = local_1d8;
        puVar1[3] = local_1d4;
      }
      fVar9 = 1.0 - local_1cc;
      param_4[4] = local_1cc * local_220 + fVar9 * local_230;
      param_4[5] = local_1cc * local_21c + local_22c * fVar9;
      param_4[6] = local_1cc * local_218 + local_228 * fVar9;
      param_4[7] = local_1cc * local_214 + local_224 * fVar9;
      if (((*(char *)(local_1c0 + 0x18) == '\x01') &&
          (pvVar6 = (void *)(*(int *)(local_1c0 + 0x10) + local_1c0), pvVar6 != (void *)0x0)) &&
         (piVar5 = FUN_00496140(pvVar6,local_1f8,0), *piVar5 == 3)) {
        param_4[10] = *(undefined4 *)((int)pvVar6 + 0xc);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    FUN_00b66e40(local_1b0);
    FUN_01082990(param_2,&local_230,local_1b0);
    if (local_19c == 0) {
      *param_4 = 0;
    }
    else {
      FUN_010cc160((uint)local_1b0);
      local_1f8[0] = local_19c;
      *param_4 = 0;
      local_234 = 0;
      if (0 < local_19c) {
        iVar7 = 0;
        do {
          puVar1 = (undefined4 *)((int)local_1a0 + iVar7);
          cVar3 = (*(code *)**(undefined4 **)ghidra_f2p(param_1[9]))(puVar1);
          if (cVar3 != '\0') {
            *param_4 = 3;
            if ((float *)param_4[9] != (float *)0x0) {
              *(float *)param_4[9] = (float)puVar1[5] * param_1[8];
            }
            puVar2 = (undefined4 *)param_4[8];
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar1;
              puVar2[1] = puVar1[1];
              puVar2[2] = puVar1[2];
              puVar2[3] = puVar1[3];
            }
            fVar9 = (float)puVar1[5];
            fVar8 = 1.0 - fVar9;
            param_4[4] = fVar9 * local_220 + fVar8 * local_230;
            param_4[5] = local_21c * fVar9 + local_22c * fVar8;
            param_4[6] = local_218 * fVar9 + local_228 * fVar8;
            param_4[7] = local_214 * fVar9 + local_224 * fVar8;
            iVar7 = puVar1[8];
            if (((*(char *)(iVar7 + 0x18) == '\x01') &&
                (pvVar6 = (void *)(*(int *)(iVar7 + 0x10) + iVar7), pvVar6 != (void *)0x0)) &&
               (piVar5 = FUN_00496140(pvVar6,local_1f8,0), *piVar5 == 3)) {
              param_4[10] = *(undefined4 *)((int)pvVar6 + 0xc);
            }
            local_1b0[0] = &PTR_LAB_01464944;
            if ((int)local_198 < 0) {
              return GHIDRA_UNKNOWN_RET;
            }
            pvVar4 = TlsGetValue(DAT_016e4174);
            return (undefined4)hkThreadMemory_deallocateChunk(pvVar4,local_1a0,(local_198 & 0x3fffffff) * 0x30,0x14);
          }
          local_234 = local_234 + 1;
          iVar7 = iVar7 + 0x30;
        } while (local_234 < local_1f8[0]);
      }
    }
    local_1b0[0] = &PTR_LAB_01464944;
    if (-1 < (int)local_198) {
      pvVar4 = TlsGetValue(DAT_016e4174);
      return (undefined4)hkThreadMemory_deallocateChunk(pvVar4,local_1a0,(local_198 & 0x3fffffff) * 0x30,0x14);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_1f8
#undef local_1f0
#undef local_1ec
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1cc
#undef local_1c0
#undef local_1b0
#undef local_1a0
#undef local_19c
#undef local_198

// FUN_00b672e0 @ 0x00b672e0 (SporeApp(V2).c:1180394) [frame]
void FUN_00b672e0(float *param_1, void *param_2, void *param_3, int *param_4)
{
  GHIDRA_FRAME(0x58);
#define local_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define local_50 GHIDRA_FARR(undefined1, [16], 0x50)
#define local_40 GHIDRA_FARR(int, [8], 0x40)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  local_14 = 0;
  if (param_4[9] != 0) {
    local_1c = local_54;
  }
  if (param_4[8] != 0) {
    local_20 = local_50;
  }
  FUN_00b66740(param_1,param_1 + 4,param_2,param_4);
  FUN_00b66ed0(param_1,param_3,6,local_40);
  FUN_00b65660(param_4,local_40,param_4);
  return;
}
#undef local_54
#undef local_50
#undef local_40
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00b67360 @ 0x00b67360 (SporeApp(V2).c:1180423)
undefined4 * FUN_00b67360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_LAB_01464944;
  uVar1 = *(uint *)((int)this + 0x18);
  if (-1 < (int)uVar1) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x10),(uVar1 & 0x3fffffff) * 0x30,0x14);
  }
  *(undefined ***)this = &PTR_purecall_014613b0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b673c0 @ 0x00b673c0 (SporeApp(V2).c:1180444) [code_label, vcall_this]
int FUN_00b673c0(int *param_1)
{
  extern uint LAB_00b67436();
  extern uint LAB_0137e8e0();
  undefined1 *puVar1;
  uint3 uVar2;
  bool bVar3;
  
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  uVar2 = (uint3)((uint)puVar1 >> 8);
  if ((int)puVar1 < 0x436f316) {
    if (puVar1 == (undefined1 *)0x436f315) goto LAB_00b67436;
    if ((int)puVar1 < 0x116d859) {
      if (((puVar1 == (undefined1 *)0x116d858) || (puVar1 == (undefined1 *)0xb033b403)) ||
         (puVar1 == (undefined1 *)0xd0036e08)) goto LAB_00b67436;
      bVar3 = puVar1 == (undefined1 *)0xee02c7;
    }
    else {
      if ((puVar1 == &LAB_0137e8e0) || (puVar1 == (undefined1 *)0x1a55e4d)) goto LAB_00b67436;
      bVar3 = puVar1 == (undefined1 *)0x1b92b27;
    }
  }
  else if ((int)puVar1 < 0x1007ae64) {
    if (((puVar1 == (undefined1 *)0x1007ae63) || (puVar1 == (undefined1 *)0x4e3faaf)) ||
       (puVar1 == (undefined1 *)0xecade42)) goto LAB_00b67436;
    bVar3 = puVar1 == (undefined1 *)0xff10521;
  }
  else {
    if (puVar1 == (undefined1 *)0x4f176642) goto LAB_00b67436;
    bVar3 = puVar1 == (undefined1 *)0x4f396a66;
  }
  if (!bVar3) {
    return (uint)uVar2 << 8;
  }
LAB_00b67436: ;
  return CONCAT31(uVar2,1);
}

// FUN_00b67440 @ 0x00b67440 (SporeApp(V2).c:1180483) [ci_lift, regvars, vcall_this]
void FUN_00b67440_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  int *unaff_ESI;
  
  if (param_1 == 0.0) {
    (**(code **)(*unaff_ESI + 0x7c))((void *)(unaff_ESI), 1,0);
    return;
  }
  if (this == (void *)0x0) {
    uVar1 = (int)ROUND(param_1 * 255.0) << 0x18 | 0xffffff;
  }
  else {
    uVar1 = FUN_00458a40(this);
    uVar1 = (int)ROUND(param_1 * 255.0) << 0x18 | uVar1 & 0xffffff;
  }
  (**(code **)(*unaff_ESI + 0x5c))((void *)(unaff_ESI), uVar1);
  (**(code **)(*unaff_ESI + 0x7c))((void *)(unaff_ESI), 1,1);
  return;
}

// FUN_00b674d0 @ 0x00b674d0 (SporeApp(V2).c:1180507)
undefined4 FUN_00b674d0(undefined4 param_1)
{
  switch(param_1) {
  default: ;
    return 0xffffffff;
  case 1: ;
    return 5;
  case 2: ;
    return 1;
  case 3: ;
    return 2;
  case 4: ;
    return 3;
  case 5: ;
    return 0;
  case 6: ;
    return 4;
  }
}

// FUN_00b67530 @ 0x00b67530 (SporeApp(V2).c:1180530)
undefined4 FUN_00b67530(undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    return 7;
  }
  switch(param_1) {
  default: ;
    return 0xffffffff;
  case 1: ;
    return 2;
  case 2: ;
    return 1;
  case 3: ;
    return 3;
  case 4: ;
    return 4;
  case 5: ;
    return 0;
  case 6: ;
    return 5;
  case 7: ;
    return 6;
  }
}

// FUN_00b675a0 @ 0x00b675a0 (SporeApp(V2).c:1180558)
undefined4 FUN_00b675a0(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
    return 2;
  case 2: ;
    return 5;
  case 3: ;
    return 4;
  case 4: ;
    return 8;
  case 5: ;
    return 6;
  case 6: ;
    return 7;
  case 7: ;
    return 0;
  case 8: ;
    return 3;
  case 9: ;
    return 9;
  default: ;
    return 0xffffffff;
  }
}

// FUN_00b67610 @ 0x00b67610 (SporeApp(V2).c:1180587) [code_label]
undefined4 FUN_00b67610(undefined1 *param_1)
{
  extern uint LAB_0137e8e0();
  if ((int)param_1 < 0x1a55e4e) {
    if (param_1 != (undefined1 *)0x1a55e4d) {
      if (0xee02c7 < (int)param_1) {
        if (param_1 == (undefined1 *)0x116d858) {
          return 8;
        }
        if (param_1 != &LAB_0137e8e0) {
          return 0;
        }
        return 4;
      }
      if (param_1 == (undefined1 *)0xee02c7) {
        return 8;
      }
      if (param_1 != (undefined1 *)0xb033b403) {
        if (param_1 != (undefined1 *)0xd0036e08) {
          return 0;
        }
        return 1;
      }
      return 0x40;
    }
  }
  else if ((int)param_1 < 0xff10522) {
    if (param_1 != (undefined1 *)0xff10521) {
      if (param_1 == (undefined1 *)0x436f315) {
        return 0x20;
      }
      if (param_1 != (undefined1 *)0xecade42) {
        return 0;
      }
    }
  }
  else if (param_1 != (undefined1 *)0x1007ae63) {
    if (param_1 != (undefined1 *)0x4f176642) {
      return 0;
    }
    return 2;
  }
  return 0x10;
}

// FUN_00b676a0 @ 0x00b676a0 (SporeApp(V2).c:1180634) [ci_lift, unknown_ret]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
undefined4 FUN_00b676a0_ghidra(void)
{
  if (DAT_01687348 != 0) {
    *(bool *)(DAT_01687348 + 0x30) = *(char *)(DAT_01687348 + 0x30) == '\0';
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b676c0 @ 0x00b676c0 (SporeApp(V2).c:1180645) [vcall_this]
undefined4 FUN_00b676c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec);
    return uVar1;
  }
  return 0;
}

// FUN_00b676e0 @ 0x00b676e0 (SporeApp(V2).c:1180659) [vcall_this]
undefined4 FUN_00b676e0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
    return uVar1;
  }
  return 0;
}

// FUN_00b67700 @ 0x00b67700 (SporeApp(V2).c:1180673) [vcall_this]
undefined4 FUN_00b67700(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3960c0a);
    return uVar1;
  }
  return 0;
}

// FUN_00b67720 @ 0x00b67720 (SporeApp(V2).c:1180687) [vcall_this]
undefined4 FUN_00b67720(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00b67740 @ 0x00b67740 (SporeApp(V2).c:1180701) [vcall_this]
undefined4 FUN_00b67740(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    return uVar1;
  }
  return 0;
}

// FUN_00b67760 @ 0x00b67760 (SporeApp(V2).c:1180715) [vcall_this]
undefined4 FUN_00b67760(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xe9cb8ba);
    return uVar1;
  }
  return 0;
}

// FUN_00b67780 @ 0x00b67780 (SporeApp(V2).c:1180729) [vcall_this]
undefined4 FUN_00b67780(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00b677a0 @ 0x00b677a0 (SporeApp(V2).c:1180743)
undefined4 FUN_00b677a0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = (int *)FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),param_1);
    if (piVar2 != (int *)0x0) {
      uVar3 = FUN_00eece20(piVar2);
      return uVar3;
    }
  }
  return 0x867a9ee9;
}

// FUN_00b677e0 @ 0x00b677e0 (SporeApp(V2).c:1180765) [ci_lift, code_label, vcall_this]
#undef DAT_0156b008
#undef DAT_0156b00c
#undef DAT_0156b010
#undef _DAT_01687958
#define DAT_0156b008 (*(undefined4 *)GIMG(0x156b008))
#define DAT_0156b00c (*(undefined4 *)GIMG(0x156b00c))
#define DAT_0156b010 (*(undefined4 *)GIMG(0x156b010))
#define _DAT_01687958 (*(undefined4 *)GIMG(0x1687958))
float * FUN_00b677e0_ghidra(float *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    uVar2 = FUN_00eec990((int)param_2);
    switch(uVar2) {
    case 2: ;
      *param_1 = DAT_01687910;
      param_1[1] = DAT_01687914;
      param_1[2] = DAT_01687918;
      return param_1;
    case 3: ;
      *param_1 = DAT_0168791c;
      param_1[1] = DAT_01687920;
      param_1[2] = DAT_01687924;
      return param_1;
    case 4: ;
      *param_1 = DAT_01687928;
      param_1[1] = DAT_0168792c;
      param_1[2] = DAT_01687930;
      return param_1;
    case 5: ;
      *param_1 = DAT_01687934;
      param_1[1] = DAT_01687938;
      param_1[2] = DAT_0168793c;
      return param_1;
    default: ;
      *param_1 = DAT_0156b008;
      param_1[1] = DAT_0156b00c;
      param_1[2] = DAT_0156b010;
      return param_1;
    }
  }
  puVar3 = (undefined1 *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  if ((int)puVar3 < 0x436f316) {
    if (puVar3 != (undefined1 *)0x436f315) {
      if ((int)puVar3 < 0x116d859) {
        if (puVar3 == (undefined1 *)0x116d858) {
          iVar7 = FUN_00b18700(param_2);
          iVar7 = FUN_00c9d9e0(iVar7);
          if (iVar7 != 0) {
            pfVar6 = (float *)FUN_00b6f0c0();
            goto LAB_00b67b20;
          }
          goto LAB_00b67a72;
        }
        if (-0x1164ddce < (int)puVar3) {
          if ((puVar3 != (undefined1 *)0xee02c7) ||
             (piVar8 = (int *)FUN_00b676e0(param_2), piVar8 == (int *)0x0)) goto LAB_00b67a72;
          piVar8 = (int *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8));
          goto LAB_00b67a09;
        }
        if (puVar3 != (undefined1 *)0xee9b2232) {
          if (puVar3 == (undefined1 *)0xb033b403) {
            uVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
            pvVar5 = (void *)FUN_00b3d2a0();
            pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
            if (pvVar5 != (void *)0x0) {
              FUN_00c32cd0(pvVar5,param_1);
              return param_1;
            }
          }
          else if ((puVar3 == (undefined1 *)0xd0036e08) &&
                  (uVar4 = FUN_00b18760(param_2), (char)uVar4 != '\0')) {
            if ((_DAT_01687958 & 1) == 0) {
              _DAT_01687958 = _DAT_01687958 | 1;
              DAT_0168794c = 1.0;
              DAT_01687950 = 0.94;
              DAT_01687954 = 0.27;
            }
            *param_1 = DAT_0168794c;
            param_1[1] = DAT_01687950;
            param_1[2] = DAT_01687954;
            return param_1;
          }
          goto LAB_00b67a72;
        }
      }
      else if (puVar3 != &LAB_0137e8e0) {
        bVar9 = puVar3 == (undefined1 *)0x1a55e4d;
LAB_00b67a6c: ;
        if (!bVar9) goto LAB_00b67a72;
      }
    }
  }
  else if ((int)puVar3 < 0xff10522) {
    if (puVar3 != (undefined1 *)0xff10521) {
      if (puVar3 == (undefined1 *)0x629baec) {
        iVar7 = FUN_00b676c0(param_2);
        if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_00b67a72;
        goto LAB_00b67a14;
      }
      if (puVar3 != (undefined1 *)0x70704db) {
        bVar9 = puVar3 == (undefined1 *)0xecade42;
        goto LAB_00b67a6c;
      }
    }
  }
  else if (puVar3 != (undefined1 *)0x1007ae63) {
    if (puVar3 == (undefined1 *)0x4f176642) {
      piVar8 = (int *)FUN_00c0c380(param_2);
      pfVar6 = (float *)(**(code **)(*piVar8 + 0xe0))((void *)(piVar8));
LAB_00b67b20: ;
      *param_1 = *pfVar6;
      param_1[1] = pfVar6[1];
      param_1[2] = pfVar6[2];
      return param_1;
    }
    if (puVar3 != (undefined1 *)0x4f396a66) goto LAB_00b67a72;
    piVar8 = FUN_00ac80d0(param_2,0x18c6d19);
LAB_00b67a09: ;
    if (piVar8 != (int *)0x0) {
LAB_00b67a14: ;
      pfVar6 = (float *)FUN_00b6f0c0();
      *param_1 = *pfVar6;
      param_1[1] = pfVar6[1];
      param_1[2] = pfVar6[2];
      return param_1;
    }
    goto LAB_00b67a72;
  }
  iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  pvVar5 = (void *)FUN_00b3d300();
  piVar8 = FUN_00b25f40(pvVar5,iVar7);
  if (piVar8 != (int *)0x0) {
    *param_1 = (float)piVar8[0x31];
    param_1[1] = (float)piVar8[0x32];
    param_1[2] = (float)piVar8[0x33];
    return param_1;
  }
LAB_00b67a72: ;
  *param_1 = DAT_0156b008;
  param_1[1] = DAT_0156b00c;
  param_1[2] = DAT_0156b010;
  return param_1;
}
#undef DAT_0156b008
#undef DAT_0156b00c
#undef DAT_0156b010
#undef _DAT_01687958
#define DAT_0156b008 (*(float *)GIMG(0x156b008))
#define DAT_0156b00c (*(float *)GIMG(0x156b00c))
#define DAT_0156b010 (*(float *)GIMG(0x156b010))

// FUN_00b67b90 @ 0x00b67b90 (SporeApp(V2).c:1180915) [code_label, vcall_this]
int FUN_00b67b90(int *param_1)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
  }
  puVar2 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if ((int)puVar2 < 0x436f316) {
    if (puVar2 == (undefined1 *)0x436f315) goto LAB_00b67c39;
    if (0x116d858 < (int)puVar2) {
      if ((puVar2 != &LAB_0137e8e0) && (puVar2 != (undefined1 *)0x1a55e4d)) {
        return 0;
      }
      goto LAB_00b67c39;
    }
    if (puVar2 == (undefined1 *)0x116d858) goto LAB_00b67c39;
    if ((int)puVar2 < -0x1164ddcd) {
      if (puVar2 == (undefined1 *)0xee9b2232) {
        return 0;
      }
      if (puVar2 == (undefined1 *)0xb033b403) goto LAB_00b67c39;
      bVar4 = puVar2 == (undefined1 *)0xd0036e08;
    }
    else {
      bVar4 = puVar2 == (undefined1 *)0xee02c7;
    }
  }
  else if ((int)puVar2 < 0xff10522) {
    if (((puVar2 == (undefined1 *)0xff10521) || (puVar2 == (undefined1 *)0x4e3faaf)) ||
       (puVar2 == (undefined1 *)0x70704db)) goto LAB_00b67c39;
    bVar4 = puVar2 == (undefined1 *)0xecade42;
  }
  else {
    if (puVar2 == (undefined1 *)0x1007ae63) goto LAB_00b67c39;
    bVar4 = puVar2 == (undefined1 *)0x4f176642;
  }
  if (!bVar4) {
    return 0;
  }
LAB_00b67c39: ;
  iVar3 = (int)ROUND(*(float *)(iVar1 + 0x38));
  if ((float)iVar3 < *(float *)(iVar1 + 0x38)) {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// FUN_00b67c70 @ 0x00b67c70 (SporeApp(V2).c:1180972) [code_label, vcall_this]
undefined4 FUN_00b67c70(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if ((int)puVar1 < 0x436f316) {
    if (puVar1 == (undefined1 *)0x436f315) {
      return 9;
    }
    if ((int)puVar1 < 0x116d859) {
      if (puVar1 == (undefined1 *)0x116d858) {
        piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
        if (piVar2 == (int *)0x0) {
          return 2;
        }
        iVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        if (iVar3 == 10) {
          return 0x11;
        }
        return 2;
      }
      if ((int)puVar1 < -0x1164ddcd) {
        if (puVar1 == (undefined1 *)0xee9b2232) {
          return 7;
        }
        if (puVar1 == (undefined1 *)0xb033b403) {
          return 0xb;
        }
        if (puVar1 == (undefined1 *)0xd0036e08) {
          return 0xc;
        }
      }
      else if (puVar1 == (undefined1 *)0xee02c7) {
        return 4;
      }
    }
    else {
      if (puVar1 == &LAB_0137e8e0) {
        return 6;
      }
      if (puVar1 == (undefined1 *)0x1a55e4d) {
        return 9;
      }
      if (puVar1 == (undefined1 *)0x1b92b27) {
        return 0xe;
      }
    }
  }
  else if ((int)puVar1 < 0xff10522) {
    if (puVar1 == (undefined1 *)0xff10521) {
      return 9;
    }
    if ((int)puVar1 < 0x70704dc) {
      if (puVar1 == (undefined1 *)0x70704db) {
        return 9;
      }
      if (puVar1 == (undefined1 *)0x4e3faaf) {
        return 10;
      }
      if (puVar1 == (undefined1 *)0x629baec) {
        return 0xd;
      }
    }
    else if (puVar1 == (undefined1 *)0xecade42) {
      return 9;
    }
  }
  else {
    if (puVar1 == (undefined1 *)0x1007ae63) {
      return 8;
    }
    if (puVar1 == (undefined1 *)0x4f176642) {
      return 3;
    }
    if (puVar1 == (undefined1 *)0x4f396a66) {
      return 5;
    }
  }
  iVar3 = FUN_00b677a0((int)param_1);
  if ((iVar3 != -0x30a9f666) && (iVar3 != 0x6031c03a)) {
    return 0x11;
  }
  return 0x10;
}

// FUN_00b67dc0 @ 0x00b67dc0 (SporeApp(V2).c:1181062) [ci_lift, frame, regvars, vcall_this]
uint FUN_00b67dc0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *this;
  float *unaff_ESI;
  float *unaff_EDI;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar4 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  fVar1 = unaff_ESI[2];
  fVar2 = unaff_ESI[1];
  fVar3 = *unaff_ESI;
  if (DAT_01687948 *
      (*(float *)((int)this + 0x68) * fVar1 + *(float *)((int)this + 0x48) * fVar3 +
       *(float *)((int)this + 0x58) * fVar2 + *(float *)((int)this + 0x78)) +
      DAT_01687940 *
      (*(float *)((int)this + 0x60) * fVar1 + *(float *)((int)this + 0x50) * fVar2 +
       *(float *)((int)this + 0x40) * fVar3 + *(float *)((int)this + 0x70)) +
      DAT_01687944 *
      (*(float *)((int)this + 100) * fVar1 + *(float *)((int)this + 0x44) * fVar3 +
       *(float *)((int)this + 0x54) * fVar2 + *(float *)((int)this + 0x74)) < 0.0) {
    return (uint)this & 0xffffff00;
  }
  ProjectPoint(this,&fStack_c,unaff_ESI);
  *unaff_EDI = fStack_c;
  unaff_EDI[1] = fStack_8;
  if ((((fStack_c <= 1.0) && (-1.0 <= fStack_c)) && (fStack_8 <= 1.0)) && (-1.0 <= fStack_8)) {
    return 1;
  }
  return 0;
}
#undef fStack_c
#undef fStack_8

// FUN_00b67ef0 @ 0x00b67ef0 (SporeApp(V2).c:1181102) [ci_lift, frame, vcall_this]
byte FUN_00b67ef0_ghidra(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0xbf000000;
  local_14 = 0xbf000000;
  local_10 = 0.0;
  local_c = 0.5;
  local_8 = 0x3f000000;
  local_4 = 0x3f800000;
  if (((param_1[0x14] & 0x10U) == 0) || ((param_1[0x14] & 0x20U) != 0)) {
    (**(code **)(*param_1 + 0x68))((void *)(param_1));
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar4 = pfVar1[1];
  fVar5 = *pfVar1;
  uVar2 = FUN_00b67dc0();
  GetMainWindowArea(&local_18);
  fVar5 = (fVar5 + 1.0) * local_10 * 0.5;
  fVar4 = (1.0 - fVar4) * local_c * 0.5;
  *param_2 = fVar5;
  param_2[1] = fVar4;
  if (param_3 != (float *)0x0) {
    *param_3 = fVar5;
    param_3[1] = fVar4;
  }
  uVar3 = FUN_00c88e30(param_1);
  return ~-((char)uVar3 != '\0') & (byte)uVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b68090 @ 0x00b68090 (SporeApp(V2).c:1181145) [vcall_this]
undefined4 FUN_00b68090(int *param_1)
{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  iVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (iVar1 < -0x1164ddcd) {
    if ((iVar1 != -0x1164ddce) && (iVar1 != -0x6fe0ec9e)) {
      bVar8 = iVar1 == -0x4fcc4bfd;
      goto LAB_00b680ba;
    }
  }
  else {
    bVar8 = iVar1 == 0x4f396a66;
LAB_00b680ba: ;
    if (!bVar8) {
      return 0;
    }
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    iVar1 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar1);
    uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  }
  else {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c05) {
      uVar4 = FUN_01021090();
    }
    else {
      FUN_00b3d300();
      uVar4 = FUN_00b1f9d0();
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (uVar4 != uVar5) {
    if (uVar5 != 0xffffffff) {
      iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
      if ((iVar1 != 0) && (iVar6 = FUN_00c37710(iVar1), iVar6 != 0)) {
        uVar9 = uVar5;
        uVar10 = uVar4;
        pvVar7 = (void *)FUN_00b3d2c0();
        bVar8 = FUN_00d01b50(pvVar7,uVar9,uVar10);
        if (!bVar8) {
          piVar3 = (int *)FUN_00c37710(iVar1);
          iVar1 = FUN_00b67700(piVar3);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21c) != '\0')) {
            return 5;
          }
        }
      }
      uVar11 = 1;
      pvVar7 = (void *)FUN_00b3d2c0();
      uVar11 = FUN_00d00a70(pvVar7,uVar5,uVar4,uVar11);
      switch(uVar11) {
      case 0: ;
        break;
      case 1: ;
        return 2;
      case 2: ;
        return 3;
      case 3: ;
        return 4;
      case 4: ;
        return 6;
      default: ;
        goto switchD_00b68181_default;
      }
    }
    return 5;
  }
switchD_00b68181_default: ;
  return 0;
}

// FUN_00b681d0 @ 0x00b681d0 (SporeApp(V2).c:1181233) [vcall_this]
int FUN_00b681d0(int *param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != (int *)0x0) &&
     ((puVar1 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1)), puVar1 == &DAT_018c6d19 ||
      ((piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7), piVar2 != (int *)0x0 &&
       (param_1 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2)), param_1 != (int *)0x0)))))) {
    iVar3 = FUN_00c8eae0((int)param_1);
    iVar5 = 0;
    do {
      iVar4 = FUN_00c00ad0(iVar5);
      if (iVar3 <= iVar4) {
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 7);
    iVar3 = FUN_00c8eae0((int)param_1);
    return iVar3;
  }
  return 0;
}

// FUN_00b68250 @ 0x00b68250 (SporeApp(V2).c:1181263) [vcall_this]
int FUN_00b68250(int *param_1)
{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    puVar1 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    if (puVar1 == &DAT_018c6d19) {
      iVar2 = FUN_00c8f370((int)param_1);
      return iVar2;
    }
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
      if (iVar2 != 0) {
        iVar2 = FUN_00c8f370(iVar2);
        return iVar2;
      }
    }
  }
  return 0;
}

// FUN_00b682a0 @ 0x00b682a0 (SporeApp(V2).c:1181290) [code_label, vcall_this]
int FUN_00b682a0(int *param_1)
{
  extern uint LAB_0137e8e0();
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if ((int)puVar3 < 0x436f316) {
    if (puVar3 == (undefined1 *)0x436f315) {
      iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
      piVar4 = (int *)FUN_00bce5c0(iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if ((int)puVar3 < 0x116d859) {
      if (puVar3 == (undefined1 *)0x116d858) {
        iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
        piVar4 = (int *)FUN_00c9d9e0(iVar5);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (-0x1164ddce < (int)puVar3) {
        if (puVar3 != (undefined1 *)0xee02c7) {
          return 0;
        }
        piVar4 = (int *)FUN_00b676e0(param_1);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0xee9b2232) {
        piVar4 = (int *)FUN_00ac86d0(param_1);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0xb033b403) {
        iVar5 = FUN_00b68090(param_1);
        return iVar5;
      }
      if (puVar3 != (undefined1 *)0xd0036e08) {
        return 0;
      }
      piVar4 = (int *)FUN_00ac8960(param_1);
      iVar5 = FUN_00c04750((int)piVar4);
      if (((iVar5 != 0) && (*(int *)(iVar5 + 0x4ac) == 3)) && (*(char *)(iVar5 + 0x4c8) == '\0')) {
        return 0;
      }
      if (((uint)piVar4[0x2d6] >> 8 & 1) != 0) {
        return 6;
      }
      if ((((uint)piVar4[0x2d6] >> 4 & 1) != 0) &&
         (cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4)), cVar1 != '\0')) {
        return 7;
      }
      piVar12 = (int *)0x0;
      puVar9 = (uint *)(piVar4 + 0x2ca);
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar5 = FUN_00ba3f90(pvVar6,puVar9,piVar4,piVar12);
      return iVar5;
    }
    if (puVar3 == &LAB_0137e8e0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      puVar8 = (undefined *)FUN_00b5b800();
      if (puVar8 == &DAT_01654c10) {
        return 0;
      }
      iVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      pvVar6 = (void *)FUN_00b3d300();
      piVar4 = FUN_00b25f40(pvVar6,iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if (puVar3 != (undefined1 *)0x1a55e4d) {
      if (puVar3 != (undefined1 *)0x1b92b27) {
        return 0;
      }
      iVar5 = FUN_00b1fc00(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x128) == 0) {
        return 0;
      }
      if ((*(byte *)(iVar5 + 0x124) & 1) == 0) {
        return 0;
      }
      piVar12 = (int *)0x0;
      puVar9 = (uint *)(*(int *)(*(int *)(iVar5 + 0x128) + 0xa4) + 0x504);
      piVar4 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar7 = FUN_00ba3f90(pvVar6,puVar9,piVar4,piVar12);
      if (iVar7 == 0) {
        iVar11 = *(int *)(*(int *)(iVar5 + 0x128) + 0xf0);
        uVar10 = *(undefined4 *)(*(int *)(iVar5 + 0x128) + 0x88);
        pvVar6 = (void *)FUN_00401090();
        iVar5 = FUN_004e0050(pvVar6,uVar10,iVar11);
        if (iVar5 != 0) {
          iVar7 = *(int *)(iVar5 + 0x390);
        }
      }
      return iVar7;
    }
  }
  else if ((int)puVar3 < 0xff10522) {
    if (puVar3 != (undefined1 *)0xff10521) {
      if (puVar3 == (undefined1 *)0x629baec) {
        piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      if (puVar3 == (undefined1 *)0x70704db) {
        return 0;
      }
      if (puVar3 != (undefined1 *)0xecade42) {
        return 0;
      }
    }
  }
  else if (puVar3 != (undefined1 *)0x1007ae63) {
    if (puVar3 == (undefined1 *)0x4f176642) {
      iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
      bVar2 = FUN_00c232c0(iVar5);
      if (!bVar2) {
        piVar4 = (int *)FUN_00c23e40(iVar5);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_00b68090(piVar4);
        return iVar5;
      }
      piVar4 = (int *)FUN_00c22f50(iVar5);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = FUN_00b68090(piVar4);
      return iVar5;
    }
    if (puVar3 != (undefined1 *)0x4f396a66) {
      return 0;
    }
    piVar4 = FUN_00ac80d0(param_1,0x18c6d19);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar5 = FUN_00b68090(piVar4);
    return iVar5;
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4));
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  iVar5 = FUN_00b68090(piVar4);
  return iVar5;
}

// FUN_00b685e0 @ 0x00b685e0 (SporeApp(V2).c:1181474) [code_label, vcall_this]
float10 FUN_00b685e0(int *param_1)
{
  extern uint LAB_00b6861b();
  extern uint LAB_0137e8e0();
  undefined1 *puVar1;
  int *piVar2;
  bool bVar3;
  float10 fVar4;
  
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  if ((int)puVar1 < 0x2a8fe3d) {
    if (puVar1 == (undefined1 *)0x2a8fe3c) goto LAB_00b6861b;
    if (0x116d858 < (int)puVar1) {
      if (0x1a55e4d < (int)puVar1) {
        return (float10)0;
      }
      if ((puVar1 != (undefined1 *)0x1a55e4d) && (puVar1 != &LAB_0137e8e0)) {
        return (float10)0;
      }
      goto LAB_00b68686;
    }
    if (puVar1 == (undefined1 *)0x116d858) goto LAB_00b68686;
    if ((int)puVar1 < -0x1164ddcd) {
      if (puVar1 == (undefined1 *)0xee9b2232) goto LAB_00b6861b;
      if (puVar1 == (undefined1 *)0xb033b403) goto LAB_00b68686;
      bVar3 = puVar1 == (undefined1 *)0xd0036e08;
    }
    else {
      bVar3 = puVar1 == (undefined1 *)0xee02c7;
    }
  }
  else {
    if (0xecade42 < (int)puVar1) {
      if ((0x4f176642 < (int)puVar1) ||
         (((puVar1 != (undefined1 *)0x4f176642 && (puVar1 != (undefined1 *)0xff10521)) &&
          (puVar1 != (undefined1 *)0x1007ae63)))) goto LAB_00b6861b;
      goto LAB_00b68686;
    }
    if (puVar1 == (undefined1 *)0xecade42) goto LAB_00b68686;
    if ((int)puVar1 < 0x4e3fab0) {
      if (puVar1 == (undefined1 *)0x4e3faaf) goto LAB_00b68686;
      if (puVar1 == (undefined1 *)0x3a25119) goto LAB_00b6861b;
      bVar3 = puVar1 == (undefined1 *)0x436f315;
    }
    else {
      bVar3 = puVar1 == (undefined1 *)0x70704db;
    }
  }
  if (bVar3) {
LAB_00b68686: ;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
    fVar4 = FUN_00bfc490(piVar2);
    return fVar4;
  }
LAB_00b6861b: ;
  return (float10)0;
}

// FUN_00b686a0 @ 0x00b686a0 (SporeApp(V2).c:1181533) [ci_lift, regvars, unknown_ret, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
undefined4 FUN_00b686a0_ghidra(void)
{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  
  uVar2 = FUN_00b721d0(DAT_01687348,in_EAX);
  if ((uVar2 != 0) && (*(int *)(uVar2 + 0x50) != 0)) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c02) {
      iVar4 = (**(code **)(**(int **)(uVar2 + 4) + 0x38))((void *)(*(int *)(uVar2 + 4)));
      if (iVar4 == 0xee02c7) {
        iVar4 = FUN_00cd40b0();
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar4 + 4;
        }
        (**(code **)(**(int **)(uVar2 + 0xac) + 0x108))((void *)(*(int *)(uVar2 + 0xac)), iVar4);
      }
    }
    FUN_00811ad0(*(void **)(uVar2 + 0x50),'\x01');
    piVar1 = *(int **)(uVar2 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(uVar2 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x00b68715. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b68720 @ 0x00b68720 (SporeApp(V2).c:1181573) [frame]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
undefined4 FUN_00b68720(uint param_1_)
{
  GHIDRA_FRAME(0x8);
  byte param_1 = (byte)param_1_;
  int iVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_01687348,&local_4);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 4) != 0) {
      if ((param_1 & 8) == 0) {
        if ((param_1 & 2) == 0) {
          if ((param_1 & 4) == 0) {
            if ((param_1 & 0x10) != 0) {
              iVar1 = *(int *)(iVar2 + 0x120);
              goto LAB_00b687a8;
            }
          }
          else if ((*(int *)(iVar2 + 0x50) != 0) && (*(float *)(iVar2 + 0x44) != 0.0))
          goto LAB_00b6877b;
        }
        else if ((*(int *)(iVar2 + 0x50) != 0) && (*(float *)(iVar2 + 0x44) == 0.0))
        goto LAB_00b6877b;
      }
      else {
        iVar1 = *(int *)(iVar2 + 0xbc);
LAB_00b687a8: ;
        if (iVar1 != 0) {
LAB_00b6877b: ;
          return *(undefined4 *)(iVar2 + 4);
        }
      }
    }
    iVar2 = FUN_00b72230(DAT_01687348,&local_4);
  } while( true );
}
#undef local_4
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b687d0 @ 0x00b687d0 (SporeApp(V2).c:1181616) [frame, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
uint FUN_00b687d0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = FUN_00e31100();
  do {
    puVar2 = (uint *)FUN_00b72230(DAT_01687348,&local_8);
    if (puVar2 == (uint *)0x0) {
      local_4 = FUN_00b72160(DAT_01687348);
      if (local_4 == 0) {
        return 0;
      }
      iVar3 = FUN_00b72210(DAT_01687348,local_4);
      piVar1 = *(int **)(iVar3 + 4);
      if (param_1 != piVar1) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 4) = param_1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(undefined4 *)(iVar3 + 0x48) = 0x7f7fffff;
      *(undefined4 *)(iVar3 + 0x4c) = 0x7f7fffff;
      piVar1 = *(int **)(iVar3 + 0x50);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar3 + 0x50) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(undefined4 *)(iVar3 + 0x118) = 0x75f3ea8;
      piVar1 = *(int **)(iVar3 + 0xb8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar3 + 0xb8) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(undefined4 *)(iVar3 + 0x11c) = 0;
      piVar1 = *(int **)(iVar3 + 0x120);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(iVar3 + 0x120) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *(undefined4 *)(iVar3 + 0x124) = 0;
      *(undefined4 *)(iVar3 + 0x128) = 0;
      return local_4;
    }
  } while ((int *)puVar2[1] != param_1);
  return *puVar2;
}
#undef local_8
#undef local_4
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b68910 @ 0x00b68910 (SporeApp(V2).c:1181682) [ci_lift, frame, regvars, vcall_this]
void FUN_00b68910_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int unaff_EDI;
  undefined4 uVar6;
  float fVar7;
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
  }
  *(undefined1 *)(unaff_EDI + 0x34) = 0;
  if (iVar2 != 0) {
    cVar1 = FUN_00bfc480(iVar2);
    if (cVar1 != '\0') {
      *(undefined1 *)(unaff_EDI + 0x34) = 1;
      if (*(int **)(unaff_EDI + 100) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EDI + 100) + 0x7c))((void *)(*(int *)(unaff_EDI + 100)), 1,0);
      }
      if (*(int **)(unaff_EDI + 0x68) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EDI + 0x68) + 0x7c))((void *)(*(int *)(unaff_EDI + 0x68)), 1,0);
      }
      if (*(int **)(unaff_EDI + 0x6c) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EDI + 0x6c) + 0x7c))((void *)(*(int *)(unaff_EDI + 0x6c)), 1,0);
      }
      if (*(int **)(unaff_EDI + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EDI + 0x74) + 0x7c))((void *)(*(int *)(unaff_EDI + 0x74)), 1,0);
      }
      cSPUILayout_cSPUILayout(auStack_18);
      cVar1 = cSPUILayout_Init_fb5740(auStack_18,L"Rollover_ScenarioInvulnerableImage",0x40464100,'\0',
                           0x5b598fa);
      if (cVar1 != '\0') {
        piVar3 = cSPUILayout_FindWindowByID(auStack_18,0x26e0df3,'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        iVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        if (iVar2 != 0) {
          piVar4 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), piVar3);
        }
        FUN_00811ad0(auStack_18,'\x01');
        (**(code **)(**(int **)(unaff_EDI + 0x70) + 0xd8))((void *)(*(int *)(unaff_EDI + 0x70)), piVar3);
        uVar6 = 0;
        (**(code **)(*piVar3 + 0x70))((void *)(piVar3), 0,0);
        iVar2 = (**(code **)(**(int **)(unaff_EDI + 0x70) + 0x38))((void *)(*(int *)(unaff_EDI + 0x70)));
        fVar7 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4);
        pfVar5 = (float *)(**(code **)(**(int **)(unaff_EDI + 0x70) + 0x38))((void *)(*(int *)(unaff_EDI + 0x70)), uVar6,fVar7);
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), pfVar5[2] - *pfVar5,fVar7);
        FUN_00807340(*(int **)(unaff_EDI + 0x70));
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      FUN_00811fe0(auStack_18);
    }
  }
  return;
}
#undef auStack_18

// FUN_00b68aa0 @ 0x00b68aa0 (SporeApp(V2).c:1181750) [ci_lift, code_label, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
int FUN_00b68aa0_ghidra(int *param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00b68cb5();
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  void *this;
  float10 fVar9;
  wchar_t *pwVar10;
  
  uVar2 = FUN_00b687d0(param_1);
  iVar3 = FUN_00b72210(DAT_01687348,uVar2);
  if (*(int *)(iVar3 + 0x50) != 0) {
    return iVar3;
  }
  if (param_3 == -1.0) {
    fVar9 = FUN_00b685e0(param_1);
    param_3 = (float)fVar9;
  }
  *(float *)(iVar3 + 0x1c) = param_3;
  *(float *)(iVar3 + 0x30) = param_3;
  *(float *)(iVar3 + 0x28) = param_3;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/HealthBar",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar1 = *(int **)(iVar3 + 0x50);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(iVar3 + 0x50) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar6 = (undefined *)FUN_00b5b800();
  switch(param_2) {
  case 2: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeTool";
    break;
  case 3: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeCitizen";
    break;
  case 4: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_TribeHut";
    break;
  case 5: ;
    uVar2 = 0x5b598f6;
    pwVar10 = L"Rollover_Tribe_Minimap";
    break;
  case 6: ;
    this = *(void **)(iVar3 + 0x50);
    uVar2 = 0xe9f70df9;
    if (puVar6 == &DAT_01654c10) {
      pwVar10 = L"Rollover_ScenarioVehicle";
    }
    else {
      pwVar10 = L"Rollover_CivVehicle";
    }
    goto LAB_00b68cb0;
  case 7: ;
    if (puVar6 != &DAT_01654c05) goto LAB_00b68cb5;
    uVar2 = 0x5b598f6;
    pwVar10 = L"RolloverCity_Minimap";
    break;
  case 8: ;
    this = *(void **)(iVar3 + 0x50);
    uVar2 = 0xe9f70df9;
    if (puVar6 == &DAT_01654c05) {
      pwVar10 = L"RolloverSpaceCity";
    }
    else {
      pwVar10 = L"SharedHealthBar";
    }
    goto LAB_00b68cb0;
  case 9: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_Building";
    break;
  default: ;
switchD_00b68b62_caseD_a: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"SharedHealthBar";
    break;
  case 0xb: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"RolloverUFO";
    break;
  case 0xc: ;
    if ((puVar6 != &DAT_01654c01) && (puVar6 != &DAT_01654c10)) goto switchD_00b68b62_caseD_a;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_Creature";
    break;
  case 0xe: ;
    uVar2 = 0x5b598f6;
    pwVar10 = L"Rollover_CRGMinimap";
    break;
  case 0x10: ;
    uVar2 = 0xe9f70df9;
    pwVar10 = L"Rollover_FixedObject";
  }
  this = *(void **)(iVar3 + 0x50);
LAB_00b68cb0: ;
  cSPUILayout_Init_fb5740(this,pwVar10,0x40464100,'\x01',uVar2);
LAB_00b68cb5: ;
  FUN_00810590(*(void **)(iVar3 + 0x50),1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccef1b6,'\x01');
  *(int **)(iVar3 + 0x54) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccefc15,'\x01');
  *(int **)(iVar3 + 0x58) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x31e94d0,'\x01');
  *(int **)(iVar3 + 0x5c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),-0x6ccefc16,'\x01');
  *(int **)(iVar3 + 0x60) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df0,'\x01');
  *(int **)(iVar3 + 100) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df1,'\x01');
  *(int **)(iVar3 + 0x68) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df2,'\x01');
  *(int **)(iVar3 + 0x6c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0df3,'\x01');
  *(int **)(iVar3 + 0x70) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x46adf86,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x90) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x4d039a8,'\x01');
  *(int **)(iVar3 + 0x74) = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(undefined1 *)((int)DAT_01687348 + 0x30));
  }
  FUN_00b68910(param_1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0001,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x94) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0003,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x98) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x26e0001,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x9c) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x4b47745,'\x01');
  *(int **)(iVar3 + 0x78) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x542efb0,'\x01');
  *(int **)(iVar3 + 0xa0) = piVar5;
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xa4) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553e937,'\x01');
  *(int **)(iVar3 + 0x7c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553ea66,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0x80) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553e92b,'\x01');
  *(int **)(iVar3 + 0x84) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x553ea6e,'\x01');
  *(int **)(iVar3 + 0x88) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x657c8f8,'\x01');
  *(int **)(iVar3 + 0x8c) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x199a7d2,'\x01');
  *(int **)(iVar3 + 0xa8) = piVar5;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x41f852d,'\x01');
  *(int **)(iVar3 + 0xac) = piVar5;
  if (((piVar5 != (int *)0x0) && (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c02)) &&
     (iVar8 = (**(code **)(*param_1 + 0x38))((void *)(param_1)), iVar8 == 0xee02c7)) {
    iVar8 = FUN_00cd40b0();
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = iVar8 + 4;
    }
    (**(code **)(**(int **)(iVar3 + 0xac) + 0x104))((void *)(*(int *)(iVar3 + 0xac)), iVar8);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x5e62810,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xb0) = uVar7;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x50),0x6303998,'\x01');
  if (piVar5 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
  }
  *(undefined4 *)(iVar3 + 0xb4) = uVar7;
  piVar5 = (int *)(**(code **)(**(int **)(iVar3 + 0x54) + 0x10))((void *)(*(int *)(iVar3 + 0x54)));
  (**(code **)(*piVar5 + 0xec))((void *)(piVar5), *(undefined4 *)(iVar3 + 0x54));
  return iVar3;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b69010 @ 0x00b69010 (SporeApp(V2).c:1181987) [ci_lift, code_label, regvars]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
int FUN_00b69010_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00b69118();
  float *pfVar1;
  uint uVar2;
  undefined2 uVar5;
  uint uVar3;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint3 uVar4;
  float *pfVar6;
  int unaff_ESI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = DAT_01687348;
  pfVar6 = (float *)(unaff_ESI + 0x44);
  fVar8 = *(float *)(unaff_ESI + 0x44) - *(float *)(DAT_01687348 + 0x24) * param_2;
  *pfVar6 = fVar8;
  fVar9 = 0.0;
  if (0.0 <= fVar8) {
    fVar9 = fVar8;
  }
  if (1.0 <= fVar9) {
    fVar9 = 1.0;
  }
  *pfVar6 = fVar9;
  *(float *)(unaff_ESI + 0x20) = param_1;
  if (*(float *)(unaff_ESI + 0x1c) <= param_1 && param_1 != *(float *)(unaff_ESI + 0x1c)) {
    *(float *)(unaff_ESI + 0x28) = param_1;
    *(float *)(unaff_ESI + 0x30) = param_1;
  }
  fVar9 = *(float *)(unaff_ESI + 0x1c);
  uVar5 = (undefined2)(uVar3 >> 0x10);
  uVar3 = (uint)CONCAT21(uVar5,(fVar9 == -1.0) << 6 | NAN(fVar9) << 2 | 2U | fVar9 < -1.0) << 8;
  if (fVar9 == -1.0) {
    *(float *)(unaff_ESI + 0x1c) = param_1;
  }
  uVar2 = DAT_01687348;
  if (0.0 < *(float *)(unaff_ESI + 0x40)) {
    *(float *)(unaff_ESI + 0x40) = *(float *)(unaff_ESI + 0x40) - param_2;
    goto LAB_00b69399;
  }
  pfVar1 = (float *)(unaff_ESI + 0x38);
  if (1.0 <= *(float *)(unaff_ESI + 0x38)) {
LAB_00b69118: ;
    fVar9 = *(float *)(unaff_ESI + 0x1c);
    if (fVar9 < param_1) {
      if (0.0 < *(float *)(unaff_ESI + 0x24)) {
        fVar8 = *(float *)(unaff_ESI + 0x24) - *(float *)(DAT_01687348 + 0x28) * param_2;
        *(float *)(unaff_ESI + 0x24) = fVar8;
        fVar9 = 0.0;
        if (0.0 <= fVar8) {
          fVar9 = fVar8;
        }
        if (1.0 <= fVar9) {
          fVar9 = 1.0;
        }
        *(float *)(unaff_ESI + 0x24) = fVar9;
        uVar3 = uVar2;
      }
      if (1.0 <= *(float *)(unaff_ESI + 0x2c)) {
        fVar9 = *(float *)(DAT_01687348 + 0x2c) * param_2 + *(float *)(unaff_ESI + 0x1c);
        *(float *)(unaff_ESI + 0x1c) = fVar9;
        if (*(float *)(unaff_ESI + 0x20) <= fVar9) {
          *(float *)(unaff_ESI + 0x1c) = *(float *)(unaff_ESI + 0x20);
        }
      }
      else {
        fVar8 = *(float *)(DAT_01687348 + 0x28) * param_2 + *(float *)(unaff_ESI + 0x2c);
        *(float *)(unaff_ESI + 0x2c) = fVar8;
        fVar9 = 0.0;
        if (0.0 <= fVar8) {
          fVar9 = fVar8;
        }
        if (1.0 <= fVar9) {
          fVar9 = 1.0;
        }
        *(float *)(unaff_ESI + 0x2c) = fVar9;
      }
      goto LAB_00b69399;
    }
    if (fVar9 <= param_1) {
      uVar3 = (uint)CONCAT21((short)(uVar3 >> 0x10),
                             (fVar9 == param_1) << 6 | (NAN(fVar9) || NAN(param_1)) << 2 | 2U |
                             fVar9 < param_1) << 8;
      if (fVar9 != param_1) goto LAB_00b69399;
      if ((*(float *)(unaff_ESI + 0x24) <= 0.0) || (*(float *)(unaff_ESI + 0x28) <= fVar9)) {
        *(float *)(unaff_ESI + 0x28) = param_1;
        *(float *)(unaff_ESI + 0x30) = param_1;
        if (*(float *)(unaff_ESI + 0x3c) <= 0.0) {
          *pfVar1 = *pfVar1 - *(float *)(DAT_01687348 + 0x28) * param_2;
          goto LAB_00b69389;
        }
        if (1.0 <= *pfVar1) {
          *(float *)(unaff_ESI + 0x3c) = *(float *)(unaff_ESI + 0x3c) - param_2;
          goto LAB_00b69399;
        }
        fVar9 = *(float *)(DAT_01687348 + 0x28) * param_2 + *pfVar1;
        *pfVar1 = fVar9;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(fVar9);
        uVar3 = extraout_EAX_01;
        goto LAB_00b69396;
      }
      fVar9 = *(float *)(unaff_ESI + 0x24) - param_2;
      *(float *)(unaff_ESI + 0x24) = fVar9;
    }
    else {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
      if (0.0 < *(float *)(unaff_ESI + 0x2c)) {
        fVar9 = *(float *)(unaff_ESI + 0x2c) - *(float *)(DAT_01687348 + 0x28) * param_2;
        *(float *)(unaff_ESI + 0x2c) = fVar9;
        fVar7 = SP_cSPEditorComplexityMeter_AsInterface(fVar9);
        *(float *)(unaff_ESI + 0x2c) = (float)fVar7;
        uVar3 = extraout_EAX & 0xffffff00;
      }
      if ((1.0 <= *(float *)(unaff_ESI + 0x24)) ||
         (*(float *)(unaff_ESI + 0x28) < *(float *)(unaff_ESI + 0x1c) ||
          *(float *)(unaff_ESI + 0x28) == *(float *)(unaff_ESI + 0x1c))) {
        *(undefined4 *)(unaff_ESI + 0x24) = 0x3f800000;
        if ((char)uVar3 != '\0') {
          fVar9 = *(float *)(unaff_ESI + 0x1c) - *(float *)(DAT_01687348 + 0x2c) * param_2;
          *(float *)(unaff_ESI + 0x1c) = fVar9;
          if (fVar9 <= *(float *)(unaff_ESI + 0x20)) {
            *(float *)(unaff_ESI + 0x1c) = *(float *)(unaff_ESI + 0x20);
          }
        }
        goto LAB_00b69399;
      }
      fVar9 = *(float *)(DAT_01687348 + 0x28) * param_2 + *(float *)(unaff_ESI + 0x24);
      *(float *)(unaff_ESI + 0x24) = fVar9;
    }
    fVar7 = SP_cSPEditorComplexityMeter_AsInterface(fVar9);
    *(float *)(unaff_ESI + 0x24) = (float)fVar7;
    uVar3 = extraout_EAX_00;
  }
  else {
    fVar9 = *(float *)(unaff_ESI + 0x1c);
    uVar3 = (uint)CONCAT21(uVar5,(fVar9 == param_1) << 6 | (NAN(fVar9) || NAN(param_1)) << 2 | 2U |
                                 fVar9 < param_1) << 8;
    if (fVar9 == param_1) goto LAB_00b69118;
    fVar8 = *(float *)(DAT_01687348 + 0x28) * param_2 + *(float *)(unaff_ESI + 0x38);
    *pfVar1 = fVar8;
    fVar9 = 0.0;
    if (0.0 <= fVar8) {
      fVar9 = fVar8;
    }
    if (1.0 <= fVar9) {
      fVar9 = 1.0;
    }
    *pfVar1 = fVar9;
LAB_00b69389: ;
    if (*pfVar6 < *pfVar1 || *pfVar6 == *pfVar1) {
      pfVar6 = pfVar1;
    }
    fVar7 = (float10)*pfVar6;
LAB_00b69396: ;
    *pfVar1 = (float)fVar7;
  }
LAB_00b69399: ;
  uVar4 = (uint3)(uVar3 >> 8);
  if (0.0 < *(float *)(unaff_ESI + 0x38)) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b693b0 @ 0x00b693b0 (SporeApp(V2).c:1182158) [ci_lift, frame, regvars, vcall_this]
void FUN_00b693b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int *unaff_ESI;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x34))((void *)(this));
  fStack_8 = (pfVar1[2] - *pfVar1) * param_1;
  fStack_4 = pfVar1[3] - pfVar1[1];
  uStack_10 = 0;
  uStack_c = 0;
  (**(code **)(*unaff_ESI + 0x60))((void *)(unaff_ESI), &uStack_10);
  if (param_1 == 0.0) {
    (**(code **)(*unaff_ESI + 0x7c))((void *)(unaff_ESI), 1,0);
    return;
  }
  (**(code **)(*unaff_ESI + 0x5c))((void *)(unaff_ESI), (int)ROUND(param_1 * 255.0) << 0x18 | 0xffffff);
  (**(code **)(*unaff_ESI + 0x7c))((void *)(unaff_ESI), 1,1);
  return;
}
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_00b69460 @ 0x00b69460 (SporeApp(V2).c:1182185) [ci_lift, regvars, vcall_this]
void FUN_00b69460_ghidra(void)
{
  int *piVar1;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xeeee8218);
  }
  if (unaff_EDI == -1) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI));
  return;
}

// FUN_00b694a0 @ 0x00b694a0 (SporeApp(V2).c:1182209) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b694a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b69701();
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float unaff_EBX;
  int *piVar9;
  float unaff_ESI;
  int *piVar10;
  int *unaff_EDI;
  float fVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_24 = *(float *)(param_1 + 0x128);
  local_8 = *(float *)(param_1 + 0xc);
  local_4 = *(float *)(param_1 + 0x10);
  piVar6 = *(int **)(param_1 + 0x120);
  if (*(char *)(param_1 + 8) == '\0') {
    local_8 = 20000.0;
    local_4 = 20000.0;
  }
  local_10 = local_8 - 0.5;
  local_c = local_4 - 0.5;
  local_8 = local_8 + 0.5;
  local_4 = local_4 + 0.5;
  piVar9 = (int *)0x0;
  piVar10 = (int *)0x0;
  fVar11 = 0.0;
  do {
    piVar1 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), (&DAT_0156ae94)[(int)fVar11],1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    if (fVar11 == unaff_ESI) {
      piVar10 = unaff_EDI;
    }
    piVar2 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), (&DAT_0156aea4)[(int)fVar11],1);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    if (fVar11 == local_24) {
      piVar9 = piStack_28;
    }
    fVar11 = (float)((int)fVar11 + 1);
  } while ((int)fVar11 < 4);
  (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,1);
  (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,1);
  if (piVar10 == piVar9) {
    uVar12 = 0;
    do {
      piVar9 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), *(undefined4 *)((int)&DAT_0156aeb4 + uVar12),1)
      ;
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,1);
      uVar12 = uVar12 + 4;
    } while (uVar12 < 0x10);
    iVar8 = *piVar6;
  }
  else {
    piVar16 = (int *)0x0;
    piVar2 = &DAT_0156aec8;
    do {
      piVar3 = (int *)(**(code **)(*piVar10 + 0xf0))((void *)(piVar10), (&DAT_0156aeb4)[*piVar2],1);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x7392bd8,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      FUN_008070d0((int)&stack0xffffffc8,piVar3);
      puVar4 = (undefined4 *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      uVar7 = *puVar4;
      uVar13 = puVar4[1];
      uVar14 = puVar4[2];
      uVar15 = puVar4[3];
      piVar3 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      if (((((*pfVar5 <= ghidra_p2f((void *)(piVar1))) && (pfVar5[1] <= unaff_EBX)) && (ghidra_p2f((void *)(piVar1)) < pfVar5[2]))
          && ((unaff_EBX < pfVar5[3] && (*pfVar5 <= ghidra_p2f((void *)(piStack_28)))))) &&
         ((pfVar5[1] <= local_24 && ((ghidra_p2f((void *)(piStack_28)) < pfVar5[2] && (local_24 < pfVar5[3])))))) {
        piVar3 = piVar16;
        if (-1 < (int)piVar16) goto LAB_00b69701;
        break;
      }
      piVar2 = piVar2 + 4;
      piVar16 = (int *)((int)piVar16 + 1);
      piVar3 = piVar16;
    } while (piVar16 < &DAT_00000004);
    piVar16 = (int *)0x0;
LAB_00b69701: ;
    *(int **)((int)local_c + 300) = piVar16;
    piVar6 = (int *)(**(code **)(*piVar10 + 0xf0))
                              ((void *)(piVar10), (&DAT_0156aeb4)[(&DAT_0156aec8)[(int)piVar16 * 4]],1,uVar7,uVar13,
                               uVar14,uVar15);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    piVar6 = (int *)(**(code **)(*piVar10 + 0xf0))
                              ((void *)(piVar10), (&DAT_0156aeb4)[(&DAT_0156aecc)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    piVar6 = (int *)(**(code **)(*piVar10 + 0xf0))
                              ((void *)(piVar10), (&DAT_0156aeb4)[(&DAT_0156aed0)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    piVar6 = (int *)(**(code **)(*piVar10 + 0xf0))
                              ((void *)(piVar10), (&DAT_0156aeb4)[(&DAT_0156aed4)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    piVar6 = (int *)(**(code **)(*piVar9 + 0xf0))
                              ((void *)(piVar9), (&DAT_0156aeb4)[(&DAT_0156aec8)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    piVar6 = (int *)(**(code **)(*piVar9 + 0xf0))
                              ((void *)(piVar9), (&DAT_0156aeb4)[(&DAT_0156aecc)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    piVar6 = (int *)(**(code **)(*piVar9 + 0xf0))
                              ((void *)(piVar9), (&DAT_0156aeb4)[(&DAT_0156aed0)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    piVar6 = (int *)(**(code **)(*piVar9 + 0xf0))
                              ((void *)(piVar9), (&DAT_0156aeb4)[(&DAT_0156aed4)[(int)piVar16 * 4]],1);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    iVar8 = *piVar3;
  }
  uVar7 = (**(code **)(iVar8 + 0xf0))(0x7392bd8,0);
  *(undefined4 *)(iStack_14 + 0x124) = uVar7;
  FUN_008070d0((int)&piStack_28,*(int **)(iStack_14 + 0x124));
  return;
}
#undef piStack_28
#undef local_24
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b69890 @ 0x00b69890 (SporeApp(V2).c:1182343) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b69890_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230(DAT_01687348,&local_4);
  while (puVar2 != (uint *)0x0) {
    if ((int *)puVar2[0x48] != (int *)0x0) {
      uVar3 = (**(code **)(*(int *)puVar2[0x48] + 0x28))();
      if ((uVar3 & 1) == 0) {
        uVar3 = FUN_00b721d0(DAT_01687348,*puVar2);
        if (((uVar3 != 0) && (*(int *)(uVar3 + 0x120) != 0)) &&
           (piVar1 = *(int **)(uVar3 + 0x120), piVar1 != (int *)0x0)) {
          *(undefined4 *)(uVar3 + 0x120) = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      else {
        FUN_00b694a0((int)puVar2);
      }
    }
    puVar2 = (uint *)FUN_00b72230(DAT_01687348,&local_4);
  }
  return;
}
#undef local_4
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b69930 @ 0x00b69930 (SporeApp(V2).c:1182375)
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b69930(int *param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00b67c70(param_1);
  iVar2 = FUN_00b68aa0(param_1,uVar1,param_2);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(DAT_01687348 + 0x1c);
    if (param_3 != '\0') {
      *(undefined4 *)(iVar2 + 0x3c) = 0x7f7fffff;
      return;
    }
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(DAT_01687348 + 0x20);
  }
  return;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b69990 @ 0x00b69990 (SporeApp(V2).c:1182396) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b69990_ghidra(int *param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  
  if (param_1 != (int *)0x0) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      iVar3 = FUN_00b3d230();
      bVar1 = FUN_00b5ca60(iVar3);
      if (bVar1) {
        piVar4 = (int *)WindowManager();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 1);
        puVar5 = (undefined *)FUN_00b5b800();
        if ((puVar5 != &DAT_01654c02) &&
           (puVar5 = (undefined *)FUN_00b5b800(), puVar5 != &DAT_01654c01)) {
          return GHIDRA_UNKNOWN_RET;
        }
        if (piVar4 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
        if ((iVar3 != 0x36ad4a4) && (iVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4)), iVar3 != 0x625cd52)) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      fVar8 = -1.0;
      uVar6 = FUN_00b67c70(param_1);
      iVar3 = FUN_00b68aa0(param_1,uVar6,fVar8);
      if (iVar3 != 0) {
        puVar5 = (undefined *)FUN_00b5b800();
        if ((((puVar5 == &DAT_01654c02) && (*(float *)(iVar3 + 0x44) == 0.0)) &&
            (iVar7 = FUN_00b676e0(param_1), iVar7 != 0)) &&
           (cVar2 = (**(code **)(*(int *)(iVar7 + 0x34) + 0x58))((void *)(iVar7 + 0x34)), cVar2 != '\0')) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xa47319c2,uVar6);
        }
        *(undefined4 *)(iVar3 + 0x44) = 0x41300000;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b69aa0 @ 0x00b69aa0 (SporeApp(V2).c:1182449) [ci_lift, unknown_ret]
undefined4 FUN_00b69aa0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  undefined4 uVar2;
  void *this;
  int *piVar3;
  float fVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_00b3d4d0();
    if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
      fVar4 = -1.0;
      uVar2 = FUN_00b67c70(param_1);
      iVar1 = FUN_00b68aa0(param_1,uVar2,fVar4);
      if (iVar1 != 0) {
        if (param_4 != 0) {
          this = (void *)thunk_FUN_0080fee0();
          piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,param_4);
          if (piVar3 != (int *)0x0) {
            FUN_008121b0(*(void **)(iVar1 + 0x50),piVar3,'\x01',0x5b598fa);
          }
        }
        *(undefined4 *)(iVar1 + 0x44) = 0x41300000;
        *(undefined4 *)(iVar1 + 0x48) = param_2;
        *(undefined4 *)(iVar1 + 0x4c) = param_3;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b69b30 @ 0x00b69b30 (SporeApp(V2).c:1182483) [vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b69b30(int *param_1, int *param_2, undefined4 param_3)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_00b687d0(param_1);
  iVar3 = FUN_00b72210(DAT_01687348,uVar2);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x120) == 0) {
      piVar1 = *(int **)(iVar3 + 0x120);
      if (param_2 != piVar1) {
        if (param_2 != (int *)0x0) {
          (**(code **)*param_2)((void *)(param_2));
        }
        *(int **)(iVar3 + 0x120) = param_2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (*(int **)(iVar3 + 0x120) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x120) + 0x70))((void *)(*(int *)(iVar3 + 0x120)), 0x469c4000,0x469c4000);
      }
    }
    *(undefined4 *)(iVar3 + 0x128) = param_3;
    *(undefined4 *)(iVar3 + 0x124) = 0;
  }
  return;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b69bd0 @ 0x00b69bd0 (SporeApp(V2).c:1182516) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00b69bd0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float *in_EAX;
  float *unaff_ESI;
  float fVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  fVar2 = *in_EAX;
  *unaff_ESI = *param_1;
  local_14 = in_EAX[1];
  unaff_ESI[1] = param_1[1];
  GetMainWindowArea(local_10);
  fVar1 = unaff_ESI[1];
  local_18 = fVar2;
  if (local_14 < fVar1) {
    local_18 = *unaff_ESI;
    *unaff_ESI = fVar2;
    unaff_ESI[1] = local_14;
    local_14 = fVar1;
  }
  local_18 = *unaff_ESI - local_18;
  if (1.5258789e-05 <= ABS(local_18)) {
    local_14 = unaff_ESI[1] - local_14;
    if (1.5258789e-05 < ABS(local_14)) {
      local_14 = local_14 / local_18;
      fVar2 = -unaff_ESI[1] / local_14 + *unaff_ESI;
      *unaff_ESI = fVar2;
      unaff_ESI[1] = 0.0;
      if (fVar2 < 0.0) {
        unaff_ESI[1] = -fVar2 * local_14;
        *unaff_ESI = 0.0;
        return GHIDRA_UNKNOWN_RET;
      }
      if (local_8 < fVar2) {
        unaff_ESI[1] = (local_8 - fVar2) * local_14;
        *unaff_ESI = local_8;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    unaff_ESI[1] = 0.0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00b69cf0 @ 0x00b69cf0 (SporeApp(V2).c:1182569) [ci_lift, frame, regvars, vcall_this]
char FUN_00b69cf0_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_EAX;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  void *this;
  uint uVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = FUN_00c88e30(in_EAX);
  if ((char)uVar5 != '\0') {
    return '\0';
  }
  local_18 = 0xbf000000;
  local_14 = 0xbf000000;
  local_10 = 0.0;
  local_c = 0.5;
  local_8 = 0x3f000000;
  local_4 = 0x3f800000;
  if (((in_EAX[0x14] & 0x10U) == 0) || ((in_EAX[0x14] & 0x20U) != 0)) {
    puVar6 = (undefined4 *)(**(code **)(*in_EAX + 0x68))((void *)(in_EAX));
  }
  else {
    puVar6 = &local_18;
  }
  fVar1 = (float)puVar6[5];
  pfVar7 = (float *)(**(code **)(*in_EAX + 0x2c))((void *)(in_EAX));
  fVar2 = pfVar7[2];
  fVar3 = pfVar7[1];
  fVar4 = *pfVar7;
  fVar12 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  fVar16 = fVar3 * fVar12;
  fVar17 = fVar2 * fVar12;
  fVar12 = fVar12 * fVar4;
  fStack_34 = fVar12 * fVar1 + fVar4;
  fStack_30 = fVar16 * fVar1 + fVar3;
  fStack_2c = fVar17 * fVar1 + fVar2;
  uVar8 = FUN_00b67dc0();
  uVar10 = uVar8 & 0xff;
  fVar13 = fVar1 * 0.14285715;
  cVar11 = (char)uVar8;
  do {
    fVar1 = fVar1 - fVar13;
    if (cVar11 != '\0') {
LAB_00b69fe6: ;
      GetMainWindowArea(&fStack_28);
      fVar14 = (fStack_5c + 1.0) * fStack_20 * 0.5;
      fVar15 = (1.0 - fStack_58) * fStack_1c * 0.5;
      *param_1 = fVar14;
      param_1[1] = fVar15;
      if (param_2 != (float *)0x0) {
        *param_2 = fVar14;
        param_2[1] = fVar15;
      }
      if ((char)uVar8 == '\0') {
        fStack_28 = fVar12 * fVar1 + fVar4;
        fStack_24 = fVar16 * fVar1 + fVar3;
        fStack_20 = fVar17 * fVar1 + fVar2;
        uVar10 = FUN_00b67dc0();
        if ((char)uVar10 != '\0') {
          GetMainWindowArea(&local_18);
          fStack_5c = (fVar14 + 1.0) * local_10 * 0.5;
          fStack_58 = (1.0 - fVar15) * local_c * 0.5;
          pfVar7 = (float *)FUN_00b69bd0(param_1);
          *param_1 = *pfVar7;
          param_1[1] = pfVar7[1];
        }
      }
      if (param_2 != (float *)0x0) {
        fStack_28 = fVar12 * fVar13 + fVar4;
        fStack_24 = fVar16 * fVar13 + fVar3;
        fStack_20 = fVar17 * fVar13 + fVar2;
        uVar10 = FUN_00b67dc0();
        if ((char)uVar10 != '\0') {
          GetMainWindowArea(&local_18);
          *param_2 = (fStack_5c + 1.0) * local_10 * 0.5;
          param_2[1] = (1.0 - fStack_58) * local_c * 0.5;
        }
      }
      return cVar11;
    }
    cVar11 = (char)uVar10;
    if (fVar1 <= 0.0) {
      if (cVar11 == '\0') {
        return '\0';
      }
      goto LAB_00b69fe6;
    }
    fStack_34 = fVar12 * fVar1 + fVar4;
    fStack_30 = fVar16 * fVar1 + fVar3;
    fStack_2c = fVar17 * fVar1 + fVar2;
    piVar9 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar9 + 0x58))((void *)(piVar9));
    if ((*(float *)((int)this + 0x48) * fStack_34 + *(float *)((int)this + 0x68) * fStack_2c +
         *(float *)((int)this + 0x58) * fStack_30 + *(float *)((int)this + 0x78)) * DAT_01687948 +
        (*(float *)((int)this + 0x44) * fStack_34 + *(float *)((int)this + 100) * fStack_2c +
         *(float *)((int)this + 0x54) * fStack_30 + *(float *)((int)this + 0x74)) * DAT_01687944 +
        (*(float *)((int)this + 0x60) * fStack_2c + *(float *)((int)this + 0x50) * fStack_30 +
         *(float *)((int)this + 0x40) * fStack_34 + *(float *)((int)this + 0x70)) * DAT_01687940 <
        0.0) {
LAB_00b69fc0: ;
      uVar10 = 0;
    }
    else {
      ProjectPoint(this,&fStack_28,&fStack_34);
      fStack_5c = fStack_28;
      fStack_58 = fStack_24;
      if ((((1.0 < fStack_28) || (fStack_28 < -1.0)) || (1.0 < fStack_24)) || (fStack_24 < -1.0))
      goto LAB_00b69fc0;
      uVar10 = 1;
    }
    cVar11 = (char)uVar10;
  } while( true );
}
#undef fStack_5c
#undef fStack_58
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b6a200 @ 0x00b6a200 (SporeApp(V2).c:1182715) [frame, vcall_this]
byte FUN_00b6a200(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  float *pfVar5;
  void *this;
  int *piVar6;
  float fVar7;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
  }
  iVar3 = FUN_01021080();
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x68))((void *)(iVar2 + 0x34));
    fVar7 = *(float *)(iVar3 + 0x14) * 0.9;
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fStack_28 = DAT_0156af14 * fVar7 + *pfVar5;
    fStack_24 = DAT_0156af18 * fVar7 + pfVar5[1];
    fStack_20 = DAT_0156af1c * fVar7 + pfVar5[2];
    piVar6 = (int *)FUN_0067dd10();
    this = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    ProjectPoint(this,&fStack_1c,&fStack_28);
    if ((*(float *)((int)this + 0x68) * fStack_20 + *(float *)((int)this + 0x58) * fStack_24 +
         *(float *)((int)this + 0x48) * fStack_28 + *(float *)((int)this + 0x78)) * DAT_01687948 +
        (*(float *)((int)this + 0x60) * fStack_20 + *(float *)((int)this + 0x50) * fStack_24 +
         *(float *)((int)this + 0x40) * fStack_28 + *(float *)((int)this + 0x70)) * DAT_01687940 +
        DAT_01687944 *
        (*(float *)((int)this + 100) * fStack_20 + *(float *)((int)this + 0x54) * fStack_24 +
         *(float *)((int)this + 0x44) * fStack_28 + *(float *)((int)this + 0x74)) < 0.0) {
      return 0;
    }
    GetMainWindowArea(auStack_10);
    *param_2 = (fStack_1c + 1.0) * fStack_8 * 0.5;
    param_2[1] = (1.0 - fStack_18) * fStack_4 * 0.5;
    return 1;
  }
  if (iVar2 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(iVar2 + 0x34);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    bVar1 = FUN_00b69cf0(param_2,(float *)0x0);
    return bVar1;
  }
  bVar1 = FUN_00b67ef0(piVar6,param_2,(float *)0x0);
  return bVar1;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00b6a420 @ 0x00b6a420 (SporeApp(V2).c:1182783) [ci_lift, code_label, vcall_unknown_this]
byte FUN_00b6a420_ghidra(float *param_1, float *param_2)
{
  extern uint LAB_0137e8e0();
  byte bVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined *puVar4;
  bool bVar5;
  
  puVar2 = (undefined1 *)(**(code **)((int)*param_1 + 0x38))();
  if ((int)puVar2 < 0x3a2511a) {
    if (puVar2 == (undefined1 *)0x3a25119) goto LAB_00b6a4e1;
    if ((int)puVar2 < 0x137e8e1) {
      if (puVar2 == &LAB_0137e8e0) goto LAB_00b6a4e1;
      if ((int)puVar2 < 0xee02c8) {
        if (puVar2 == (undefined1 *)0xee02c7) goto LAB_00b6a4e1;
        if (puVar2 == (undefined1 *)0xb033b403) {
          bVar1 = FUN_00b6a200((int *)param_1,param_2);
          return bVar1;
        }
        bVar5 = puVar2 == (undefined1 *)0xd0036e08;
      }
      else {
        bVar5 = puVar2 == (undefined1 *)0x116d858;
      }
    }
    else if ((int)puVar2 < 0x1b92b28) {
      if ((puVar2 == (undefined1 *)0x1b92b27) || (puVar2 == (undefined1 *)0x175cdc9))
      goto LAB_00b6a4e1;
      bVar5 = puVar2 == (undefined1 *)0x1a55e4d;
    }
    else {
      bVar5 = puVar2 == (undefined1 *)0x2a8fe3c;
    }
  }
  else if ((int)puVar2 < 0xecade43) {
    if (puVar2 == (undefined1 *)0xecade42) goto LAB_00b6a4e1;
    if ((int)puVar2 < 0x629baed) {
      if ((puVar2 == (undefined1 *)0x629baec) || (puVar2 == (undefined1 *)0x436f315))
      goto LAB_00b6a4e1;
      bVar5 = puVar2 == (undefined1 *)0x4e3faaf;
    }
    else {
      bVar5 = puVar2 == (undefined1 *)0x70704db;
    }
  }
  else if ((int)puVar2 < 0x4f176643) {
    if ((puVar2 == (undefined1 *)0x4f176642) || (puVar2 == (undefined1 *)0xff10521))
    goto LAB_00b6a4e1;
    bVar5 = puVar2 == (undefined1 *)0x1007ae63;
  }
  else {
    bVar5 = puVar2 == (undefined1 *)0x4f396a66;
  }
  if (!bVar5) {
    return 0;
  }
LAB_00b6a4e1: ;
  piVar3 = (int *)(**(code **)((int)*param_1 + 0xc))(0x1186577);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    bVar1 = FUN_00b69cf0(param_1,param_2);
    return bVar1;
  }
  bVar1 = FUN_00b67ef0(piVar3,param_1,param_2);
  return bVar1;
}

// FUN_00b6a530 @ 0x00b6a530 (SporeApp(V2).c:1182853) [frame]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6a530(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00743b50(puVar1);
    FUN_0093a560(puVar1 + 0xe,0,'\0');
  }
  DAT_01687348 = puVar1;
  FUN_00b72080(puVar1,0x130,0x20);
  puVar1 = DAT_01687348;
  DAT_01687348[7] = DAT_0156ae80;
  puVar1[8] = DAT_0156ae84;
  puVar1[9] = DAT_0156ae88;
  puVar1[10] = DAT_0156ae8c;
  puVar1[0xb] = DAT_0156ae90;
  *(undefined1 *)(DAT_01687348 + 0xc) = 1;
  pDVar2 = FUN_0093a560(local_18,4,'\0');
  puVar1 = DAT_01687348;
  pDVar3 = DAT_01687348 + 0xe;
  DAT_01687348[0x12] = pDVar2[4];
  *pDVar3 = *pDVar2;
  puVar1[0xf] = pDVar2[1];
  puVar1[0x10] = pDVar2[2];
  puVar1[0x11] = pDVar2[3];
  puVar1[0x13] = pDVar2[5];
  DAT_01687348[0x14] = 0xffffffff;
  return;
}
#undef local_18
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6a610 @ 0x00b6a610 (SporeApp(V2).c:1182893) [ci_lift, frame]
void FUN_00b6a610_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  byte bVar3;
  float *pfVar4;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if ((*(float *)(param_1 + 0x48) == 3.4028235e+38) || (*(float *)(param_1 + 0x4c) == 3.4028235e+38)
     ) {
    bVar3 = FUN_00b6a420(*(float **)(param_1 + 4),(float *)(param_1 + 0xc));
    *(byte *)(param_1 + 8) = bVar3;
    return;
  }
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = *(float *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x10);
  pfVar4 = (float *)GetMainWindowArea(local_10);
  if ((((*pfVar4 <= fVar1) && (pfVar4[1] <= fVar2)) && (fVar1 < pfVar4[2])) && (fVar2 < pfVar4[3]))
  {
    *(undefined1 *)(param_1 + 8) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}
#undef local_10

// FUN_00b6a6e0 @ 0x00b6a6e0 (SporeApp(V2).c:1182926) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00b6a6e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 8),&local_4,(uint *)&stack0x00000004);
  return *(undefined4 *)(*piVar1 + 0x14);
}
#undef local_4

// FUN_00b6a720 @ 0x00b6a720 (SporeApp(V2).c:1182939) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00b6a720_ghidra(void)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_EDI;
  undefined4 in_stack_00000010;
#define auStack_60 GHIDRA_FARR(uint, [3], 0x60)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  (**(code **)(**(int **)(unaff_EDI + 0x54) + 100))((void *)(*(int *)(unaff_EDI + 0x54)));
  if (cStack_4 != '\0') {
    fVar1 = *(float *)(unaff_EDI + 0x38);
    piVar3 = *(int **)(unaff_EDI + 0x54);
    if (fVar1 != 0.0) {
      auStack_60[2] = (int)ROUND(fVar1 * 255.0) << 0x18 | 0xffffff;
      auStack_60[1] = 0xb6a7a8;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
    auStack_60[2] = (uint)(fVar1 != 0.0);
    auStack_60[1] = 1;
    auStack_60[0] = 0xb6a7b5;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    fVar1 = *(float *)(unaff_EDI + 0x44);
    piVar3 = *(int **)(unaff_EDI + 0x58);
    if (fVar1 != 0.0) {
      pvStack_c = (void *)ghidra_f2p((fVar1 * 255.0));
      auStack_60[0] = (int)ROUND(ghidra_p2f((void *)(pvStack_c))) << 0x18 | 0xffffff;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
    auStack_60[0] = (uint)(fVar1 != 0.0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1);
    if (*(int **)(unaff_EDI + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(unaff_EDI + 0x5c) + 0x80))((void *)(*(int *)(unaff_EDI + 0x5c)), uStack_10);
    }
    FUN_00b67440(pvStack_c,1.0);
    if ((*(void **)(unaff_EDI + 0x70) != (void *)0x0) && (*(char *)(unaff_EDI + 0x34) == '\0')) {
      FUN_00b693b0(*(void **)(unaff_EDI + 0x70),*(float *)(unaff_EDI + 0x1c));
      FUN_00b693b0(*(void **)(unaff_EDI + 0x70),*(float *)(unaff_EDI + 0x30));
      FUN_00b693b0(*(void **)(unaff_EDI + 0x70),*(float *)(unaff_EDI + 0x28));
    }
    puVar4 = (undefined *)FUN_00b5b800();
    iVar6 = -1;
    if ((puVar4 == &DAT_01654c01) || (puVar4 == &DAT_01654c10)) {
      piVar3 = *(int **)(unaff_EDI + 4);
      if ((piVar3 == (int *)0x0) ||
         ((iVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar6 != 0x52aa6122 || (piVar3[0x4a] == 0)))) {
        cVar2 = '\0';
      }
      else {
        cVar2 = *(char *)(piVar3[0x4a] + 400);
      }
      iVar6 = FUN_00b67530(in_stack_00000010,cVar2);
    }
    else if ((puVar4 == &DAT_01654c02) || (puVar4 == &DAT_01654c05)) {
      iVar6 = FUN_00b674d0(in_stack_00000010);
    }
    piVar3 = *(int **)(unaff_EDI + 0x90);
    if (piVar3 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeeee8218);
    }
    if (iVar6 == -1) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    else {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), iVar6);
    }
    if (*(int *)(unaff_EDI + 0x74) != 0) {
      FUN_00881ae0((int)pvStack_c,(int)pvStack_c >> 0x1f,(wchar_t *)auStack_60,0x20);
      (**(code **)(**(int **)(unaff_EDI + 0x74) + 0x80))((void *)(*(int *)(unaff_EDI + 0x74)), auStack_60);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  auStack_60[2] = 0xb6a762;
  (**(code **)(**(int **)(unaff_EDI + 0x54) + 0x7c))((void *)(*(int *)(unaff_EDI + 0x54)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_60
#undef uStack_10
#undef pvStack_c
#undef cStack_4

// FUN_00b6a970 @ 0x00b6a970 (SporeApp(V2).c:1183029) [ci_lift, regvars]
uint FUN_00b6a970_ghidra(undefined4 param_1, undefined4 param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  undefined4 uVar1;
  uint uVar2;
  float in_stack_00000028;
  
  uVar1 = FUN_00b69010(param_3,in_stack_00000028);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00b686a0();
    return uVar2 & 0xffffff00;
  }
  uVar1 = FUN_00b6a720();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00b6a9d0 @ 0x00b6a9d0 (SporeApp(V2).c:1183047) [ci_lift, regvars, vcall_this]
void FUN_00b6a9d0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 uStack_4;
  
  iVar2 = FUN_00b675a0(in_stack_0000001c);
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  if (iVar2 == -1) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1);
  }
  else {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), iVar2);
  }
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
  }
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
  uVar4 = FUN_00b69010(uStack_4,in_stack_00000014);
  if ((char)uVar4 == '\0') {
    FUN_00b686a0();
    return;
  }
  FUN_00b6a720();
  return;
}

// FUN_00b6aae0 @ 0x00b6aae0 (SporeApp(V2).c:1183093) [ci_lift, regvars, vcall_this]
void FUN_00b6aae0_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_0000001c;
  float in_stack_00000024;
  
  iVar2 = FUN_00b675a0(in_stack_0000001c);
  piVar1 = *(int **)(param_1 + 0x9c);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
  }
  if (iVar2 == -1) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  else {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), iVar2);
  }
  uVar4 = FUN_00b69010(param_2,in_stack_00000024);
  if ((char)uVar4 == '\0') {
    FUN_00b686a0();
    return;
  }
  FUN_00b6a720();
  return;
}

// FUN_00b6abc0 @ 0x00b6abc0 (SporeApp(V2).c:1183129) [ci_lift, frame, regvars, vcall_this]
void FUN_00b6abc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float in_stack_00000014;
  float in_stack_0000001c;
#define awStack_8c GHIDRA_FARR(wchar_t, [2], 0x8c)
#define awStack_88 GHIDRA_FARR(wchar_t, [60], 0x88)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  switch((int)in_stack_0000001c + 1) {
  default: ;
    iVar4 = -1;
    break;
  case 1: ;
    iVar4 = 2;
    break;
  case 2: ;
    iVar4 = 0;
    break;
  case 3: ;
    iVar4 = 3;
    break;
  case 5: ;
    iVar4 = 1;
  }
  piVar1 = *(int **)(param_1 + 0x9c);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  if (iVar4 == -1) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  else {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  }
  FUN_00881ae0((int)in_stack_0000001c,(int)in_stack_0000001c >> 0x1f,awStack_88,0x40);
  (**(code **)(**(int **)(param_1 + 0x7c) + 0x80))((void *)(*(int *)(param_1 + 0x7c)));
  FUN_00881ae0((int)in_stack_0000001c,(int)in_stack_0000001c >> 0x1f,awStack_8c,0x40);
  (**(code **)(**(int **)(param_1 + 0x84) + 0x80))((void *)(*(int *)(param_1 + 0x84)));
  switch((int)in_stack_0000001c + 1) {
  default: ;
    iVar4 = -1;
    break;
  case 1: ;
    iVar4 = 2;
    break;
  case 2: ;
    iVar4 = 0;
    break;
  case 3: ;
    iVar4 = 3;
    break;
  case 5: ;
    iVar4 = 1;
  }
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
  }
  if (iVar4 == -1) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  else {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), iVar4);
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x7c))((void *)(*(int *)(param_1 + 0x88)), 1,1);
  uVar3 = FUN_00b69010(fStack_10,in_stack_00000014);
  if ((char)uVar3 == '\0') {
    FUN_00b686a0();
    return;
  }
  FUN_00b6a720();
  return;
}
#undef awStack_8c
#undef awStack_88
#undef fStack_10

// FUN_00b6adf0 @ 0x00b6adf0 (SporeApp(V2).c:1183218) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0158133c
#define DAT_0158133c (*(int * *)GIMG(0x158133c))
void FUN_00b6adf0_ghidra(int param_1, undefined4 param_2, double param_3_, undefined4 param_4, undefined4 *param_5)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  extern uint LAB_00b6af50();
  extern uint LAB_00b6afb2();
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  float in_stack_00000028;
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [5], 0x2c)
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bae;
  FUN_0041e050(&local_38,L"%d / %d");
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x80))((void *)(*(int *)(param_1 + 0xa8)), local_38);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xee02c7);
    }
    cVar1 = (**(code **)(*(int *)(iVar4 + 0x34) + 0x58))((void *)(iVar4 + 0x34));
    if (cVar1 == '\0') {
  LAB_00b6af50: ;
      uVar11 = 0;
    }
    else {
      piVar5 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
      bVar2 = FUN_00d09660(*(int *)(iVar4 + 0x5c));
      if (bVar2) goto LAB_00b6af50;
      uVar11 = 1;
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),0x625cd52,'\x01');
      if (piVar5 != (int *)0x0) {
        iVar4 = *piVar5;
        iVar6 = FUN_00cd40b0();
        uVar7 = FUN_00cd5750(iVar6);
        (**(code **)(iVar4 + 0x7c))(2,uVar7 & 0xff);
        puStack_4c = &_Src_01667bac;
        puStack_48 = &_Src_01667bac;
        puStack_44 = &DAT_01667bae;
        SP_cString_cString_df0910(aiStack_2c,0xc0152a6d,0x65fc366);
        psVar8 = (short *)SP_cString_c_str((int)aiStack_2c);
        FUN_00599bb0(&puStack_4c,psVar8);
        iVar4 = FUN_00b3d300();
        piVar9 = (int *)FUN_00bfc5f0(iVar4);
        if (piVar9 != (int *)0x0) {
          iVar4 = (int)DAT_0158133c;
          iVar6 = (**(code **)(*piVar9 + 0xa4))((void *)(piVar9));
          if (iVar6 < iVar4) {
            iVar4 = 0x65fc367;
          }
          else {
            uVar7 = FUN_00c8f3a0(piVar9);
            uVar10 = FUN_00c8eae0((int)piVar9);
            if (uVar7 < uVar10) goto LAB_00b6afb2;
            iVar4 = FUN_00a1ad10((int)piVar9);
            if (iVar4 < 2) {
              iVar4 = 0x65fc368;
            }
            else {
              iVar4 = 0x65fc369;
            }
          }
          SP_cString_cString_df0910(aiStack_18,0xc0152a6d,iVar4);
          psVar8 = (short *)SP_cString_c_str((int)aiStack_18);
          FUN_00599bb0(&puStack_4c,psVar8);
          SP_cString_cString(aiStack_18);
        }
  LAB_00b6afb2: ;
        FUN_00806de0(piVar5,(char)puStack_4c);
        SP_cString_cString(aiStack_2c);
        if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
           (puStack_4c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_4c);
        }
      }
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0x7c))((void *)(*(int *)(param_1 + 0xac)), 1,uVar11);
  }
  puStack_4c = (undefined *)*param_5;
  puStack_48 = (undefined *)param_5[1];
  puStack_44 = (undefined2 *)param_5[2];
  uVar11 = FUN_00b69010(param_3,in_stack_00000028);
  if ((char)uVar11 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if ((2 < (int)((int)local_34 - iStack_3c & 0xfffffffeU)) && (iStack_3c != 0)) {
    FUN_00f47380(iStack_3c);
  }
  return;
}
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef aiStack_2c
#undef aiStack_18
#undef DAT_0158133c
#define DAT_0158133c (*(float *)GIMG(0x158133c))

// FUN_00b6b0a0 @ 0x00b6b0a0 (SporeApp(V2).c:1183334) [ci_lift, frame, regvars, vcall_this]
void FUN_00b6b0a0_ghidra(int param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  undefined *puVar1;
  undefined4 uVar2;
  float in_stack_00000024;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,L"%d / %d");
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x80))((void *)(*(int *)(param_1 + 0xa8)), local_10);
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 == &DAT_01654c02) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))((void *)(*(int *)(param_1 + 4)));
  }
  uVar2 = FUN_00b69010(param_3,in_stack_00000024);
  if ((char)uVar2 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    FUN_00f47380(iStack_14);
  }
  return;
}
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00b6b1a0 @ 0x00b6b1a0 (SporeApp(V2).c:1183369) [code_label, frame, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00b6b1a0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00b6b3f5();
  wchar_t wVar1;
  int *piVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  char cVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *piVar8;
  short *psVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define aiStack_84 GHIDRA_FARR(int, [4], 0x84)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define aiStack_64 GHIDRA_FARR(int, [5], 0x64)
#define local_50 GHIDRA_FVAR(wchar_t, 0x50)
#define local_4e GHIDRA_FARR(wchar_t, [39], 0x4e)
  
  local_74 = &_Src_01667bac;
  local_70 = &_Src_01667bac;
  local_6c = &DAT_01667bae;
  if (param_2 != 0) {
    iVar6 = FUN_00bd8960(param_2);
    local_50 = L'\0';
    FUN_00881ae0(iVar6,iVar6 >> 0x1f,&local_50,0x28);
    pwVar7 = &local_50;
    wVar1 = local_50;
    while (wVar1 != L'\0') {
      pwVar7 = pwVar7 + 1;
      wVar1 = *pwVar7;
    }
    FUN_00423650(&local_74,&local_50,local_4e + ((int)pwVar7 - (int)&local_50 >> 1) + -1);
    iVar14 = *(int *)(param_2 + 0x668) - *(int *)(param_2 + 0x66c);
    iVar6 = 0;
    do {
      piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),iVar6 + 0x4fe1aa0,'\x01');
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x10edf11);
      if (piVar8 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        if (iVar14 < 1) {
          if ((iVar14 < 0) && (iVar6 < -iVar14)) {
            piStack_8c = (int *)0x42480000;
          }
        }
        else if (iVar6 < iVar14) {
          piStack_8c = (int *)0x42c80000;
        }
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piStack_8c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),0x2cf2f74,'\x01');
    if (piVar8 != (int *)0x0) {
      FUN_00cfe780(DAT_0169d3c8,param_2);
      FUN_006b5060(aiStack_64);
      FUN_006b54b0(aiStack_64,0xdc351566,0x68c71fb);
      psVar9 = (short *)SP_cString_c_str((int)aiStack_64);
      aiStack_84[0] = 0;
      aiStack_84[1] = 0;
      aiStack_84[2] = 0;
      FUN_00579a90(aiStack_84,psVar9);
      iVar6 = aiStack_84[0];
      (**(code **)(*piVar8 + 0x80))((void *)(piVar8), aiStack_84[0]);
      if ((2 < (int)(aiStack_84[2] - iVar6 & 0xfffffffeU)) && (iVar6 != 0)) {
        FUN_00f47380(iVar6);
      }
      SP_cString_cString(aiStack_64);
    }
    piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),0x68da668,'\x01');
    if (piVar8 != (int *)0x0) {
      uVar13 = 0xffffffff;
      iVar6 = FUN_01021260();
      if (iVar6 != 0) {
        piStack_8c = (int *)0x0;
        iVar6 = FUN_01021260();
        iVar6 = *(int *)(iVar6 + 0x13c);
        if (iVar6 != 0) {
          piVar10 = (int *)PropertyManager();
          piVar2 = piStack_8c;
          if (piStack_8c != (int *)0x0) {
            piStack_8c = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          puVar11 = (undefined4 *)FUN_00b8dad0(iVar6);
          (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), *puVar11,0x34d97fa,&piStack_8c);
          if (piStack_8c == (int *)0x0) goto LAB_00b6b3f5;
          cVar5 = (**(code **)(*piStack_8c + 0x24))((void *)(piStack_8c), 0x58cbb75,&puStack_88);
          if ((cVar5 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 10)) {
            puVar12 = FUN_0041ea00(puStack_88);
            uVar13 = *puVar12;
          }
        }
        if (piStack_8c != (int *)0x0) {
          (**(code **)(*piStack_8c + 4))((void *)(piStack_8c));
        }
      }
  LAB_00b6b3f5: ;
      (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar13 | 0xff000000);
    }
    iVar6 = FUN_00bd9b70(param_2);
    iVar14 = 0;
    do {
      piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x50),iVar14 + 0x4fe38f0,'\x01');
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x10edf11);
      if (piVar8 != (int *)0x0) {
        piStack_8c = (int *)0x0;
        if (iVar14 < iVar6) {
          piStack_8c = (int *)0x42c80000;
        }
        (**(code **)(*piVar8 + 4))((void *)(piVar8), piStack_8c);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 5);
  }
  puVar4 = local_6c;
  puVar3 = local_74;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x80))((void *)(*(int *)(param_1 + 0xa8)), local_74);
  if ((2 < (int)((int)puVar4 - (int)puVar3 & 0xfffffffeU)) && (puVar3 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar3);
  }
  return;
}
#undef piStack_8c
#undef puStack_88
#undef aiStack_84
#undef local_74
#undef local_70
#undef local_6c
#undef aiStack_64
#undef local_50
#undef local_4e
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00b6b4c0 @ 0x00b6b4c0 (SporeApp(V2).c:1183503) [ci_lift, frame, regvars, stackref, vcall_this]
void * FUN_00b6b4c0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define auStack_14 GHIDRA_FARR(undefined1, [12], 0x14)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
  
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
  }
  local_24 = (int *)&_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_28 = -0x355cfc54;
  FUN_004da330(*(void **)(iVar2 + 0xb20),(int *)&local_24);
  iVar3 = FUN_00c04590(iVar2);
  if ((iVar3 == 0) || (iVar3 = FUN_00c04590(iVar2), *(int *)(iVar3 + 0x15c) != 7)) {
    bVar1 = FUN_00c0b770(iVar2);
    if (bVar1) {
      uVar5 = FUN_00c0c0e0(iVar2);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_00c0c100(iVar2);
        if ((char)uVar5 == '\0') {
          if ((*(byte *)(iVar2 + 0xb58) & 1) != 0) {
            SP_cString_cString_df0910(auStack_14,0xad56080c,-0xcd01ae5);
            piVar4 = (int *)FUN_0067de40();
            piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
            (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
            piVar4 = (int *)SP_cString_c_str((int)&local_20);
            FUN_006743f0(pvStack_8,piVar4);
            SP_cString_cString((int *)&local_20);
            FUN_006886e0((int)&stack0xffffffcc);
            return pvStack_8;
          }
          FUN_006743f0(param_1,local_24);
          FUN_006886e0((int)&local_28);
          pvStack_8 = param_1;
        }
        else {
          SP_cString_cString_df0910(auStack_14,0xad56080c,-0x6b534909);
          piVar4 = (int *)FUN_0067de40();
          piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          iVar2 = 1;
          (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
          piVar4 = (int *)SP_cString_c_str((int)&local_20);
          FUN_006743f0(pvStack_8,piVar4);
          SP_cString_cString((int *)&local_20);
          if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
            FUN_00f47380(iVar2);
            return pvStack_8;
          }
        }
      }
      else {
        SP_cString_cString_df0910(auStack_14,0xad56080c,0x595b72b);
        piVar4 = (int *)FUN_0067de40();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        iVar2 = 1;
        (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
        piVar4 = (int *)SP_cString_c_str((int)&local_20);
        FUN_006743f0(pvStack_8,piVar4);
        SP_cString_cString((int *)&local_20);
        if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
          return pvStack_8;
        }
      }
    }
    else {
      SP_cString_cString_df0910(auStack_14,0xad56080c,-0x4cd01ade);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      iVar2 = 1;
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
      piVar4 = (int *)SP_cString_c_str((int)&local_20);
      FUN_006743f0(pvStack_8,piVar4);
      SP_cString_cString((int *)&local_20);
      if ((2 < (int)(local_28 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
        return pvStack_8;
      }
    }
    return pvStack_8;
  }
  SP_cString_cString_df0910(auStack_14,0xad56080c,0x564e650);
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  iVar2 = 1;
  (**(code **)(*piVar4 + 0x30))((void *)(piVar4), auStack_14);
  piVar4 = (int *)SP_cString_c_str((int)&local_20);
  FUN_006743f0(pvStack_8,piVar4);
  SP_cString_cString((int *)&local_20);
  if ((int)(local_28 - iVar2 & 0xfffffffeU) < 3) {
    return pvStack_8;
  }
  if (iVar2 == 0) {
    return pvStack_8;
  }
  FUN_00f47380(iVar2);
  return pvStack_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef auStack_14
#undef pvStack_8

// FUN_00b6b810 @ 0x00b6b810 (SporeApp(V2).c:1183618) [ci_lift, frame, vcall_this]
void * FUN_00b6b810_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined **ppuVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4f176642);
  }
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  ppuVar1 = (undefined **)(iVar3 + 0xb38);
  local_1c = &DAT_01667bae;
  local_28 = 0xcb37547d;
  if (ppuVar1 != &local_24) {
    FUN_00423650(&local_24,*ppuVar1,*(undefined2 **)(iVar3 + 0xb3c));
  }
  bVar2 = FUN_00c232d0(iVar3);
  if (bVar2) {
    SP_cString_cString_df0910(aiStack_14,0xf71fa311,0x4bd540b);
    piVar4 = (int *)FUN_0067de40();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
    piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
    FUN_006743f0(param_1,piVar4);
    SP_cString_cString(aiStack_14);
  }
  else {
    bVar2 = FUN_00c0b770(iVar3);
    if (bVar2) {
      uVar5 = FUN_00c22dc0(iVar3);
      switch(uVar5) {
      case 1: ;
        iVar3 = 0x567d1d3;
        break;
      case 2: ;
        iVar3 = 0x567d1d2;
        break;
      case 3: ;
        iVar3 = 0x567d1d1;
        break;
      case 4: ;
        iVar3 = 0x567d1d6;
        break;
      case 5: ;
        iVar3 = 0x567d1d7;
        break;
      case 6: ;
        iVar3 = 0x567d1d8;
        break;
      case 7: ;
        iVar3 = 0x567d1d5;
        break;
      case 8: ;
        iVar3 = 0x567d1d4;
        break;
      case 9: ;
        iVar3 = 0x567d1d0;
        break;
      default: ;
        FUN_006743f0(param_1,(int *)*ppuVar1);
        goto LAB_00b6b9f8;
      }
      SP_cString_cString_df0910(aiStack_14,0xf71fa311,iVar3);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
      piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
      FUN_006743f0(param_1,piVar4);
      SP_cString_cString(aiStack_14);
    }
    else {
      local_28 = 0xcaa303ac;
      SP_cString_cString_df0910(aiStack_14,0xad56080c,-0x4cd01ade);
      piVar4 = (int *)FUN_0067de40();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), aiStack_14,&local_28,1);
      piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
      FUN_006743f0(param_1,piVar4);
      SP_cString_cString(aiStack_14);
    }
  }
LAB_00b6b9f8: ;
  if ((2 < (int)((int)local_1c - (int)local_24 & 0xfffffffeU)) && (local_24 != (undefined *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  return param_1;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef aiStack_14

// FUN_00b6ba50 @ 0x00b6ba50 (SporeApp(V2).c:1183720) [frame, vcall_this]
undefined4 * FUN_00b6ba50(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4e3faaf);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x64c);
      FUN_006b5060(aiStack_14);
      uVar3 = FUN_006b54b0(aiStack_14,0x2db6dad3,iVar2);
      if ((char)uVar3 != '\0') {
        piVar4 = (int *)SP_cString_c_str((int)aiStack_14);
        FUN_006743f0(param_1,piVar4);
        SP_cString_cString(aiStack_14);
        return param_1;
      }
      SP_cString_cString(aiStack_14);
    }
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x15;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  FUN_00672750(param_1,(int *)&DAT_013ec468,(int *)&DAT_013ec468);
  return param_1;
}
#undef aiStack_14

// FUN_00b6baf0 @ 0x00b6baf0 (SporeApp(V2).c:1183756) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 * FUN_00b6baf0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00b6c0f8();
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff90;
  char cVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *unaff_retaddr;
#define auStack_6c GHIDRA_FARR(undefined4, [2], 0x6c)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined2 *, 0x5c)
#define aiStack_50 GHIDRA_FARR(int, [5], 0x50)
#define aiStack_3c GHIDRA_FARR(int, [5], 0x3c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    pvVar3 = (void *)FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),(int)param_2);
    local_64 = (int *)&_Src_01667bac;
    local_60 = &_Src_01667bac;
    local_5c = &DAT_01667bae;
    if ((pvVar3 != (void *)0x0) && (cVar1 = FUN_00f28b80(pvVar3,&local_64), cVar1 != '\0')) {
      FUN_006743f0(param_1,local_64);
      if ((int)((int)local_5c - (int)local_64 & 0xfffffffeU) < 3) {
        return param_1;
      }
      if (local_64 == (int *)0x0) {
        return param_1;
      }
      FUN_00f47380((int)local_64);
      return param_1;
    }
    if ((2 < (int)((int)local_5c - (int)local_64 & 0xfffffffeU)) && (local_64 != (int *)0x0)) {
      FUN_00f47380((int)local_64);
    }
  }
  puVar4 = (undefined1 *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  if ((int)puVar4 < 0x436f316) {
    if (puVar4 != (undefined1 *)0x436f315) {
      if ((int)puVar4 < 0x116d859) {
        if (puVar4 == (undefined1 *)0x116d858) {
          piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x116d858);
          iVar7 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
          iVar7 = FUN_00c9cec0(iVar7);
          piVar5 = (int *)SP_cString_c_str(iVar7 + 0x68);
          FUN_006743f0(unaff_retaddr,piVar5);
          return unaff_retaddr;
        }
        if ((int)puVar4 < -0x1164ddcd) {
          if (puVar4 != (undefined1 *)0xee9b2232) {
            if (puVar4 == (undefined1 *)0xb033b403) {
              piVar5 = (int *)FUN_00b67740(param_2);
              uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
              pvVar3 = (void *)FUN_00b3d2a0();
              iVar7 = FUN_00ba9370(pvVar3,uVar6);
              if (iVar7 == 0) {
                FUN_006b5060(&local_64);
                if (((piVar5[0x1c5] == 0xb) &&
                    (uVar9 = FUN_006b54b0(&local_64,0x2db6dad3,0x6749c10), (char)uVar9 != '\0')) ||
                   (uVar9 = FUN_006b54b0(&local_64,0x2db6dad3,0x678cddf), (char)uVar9 != '\0')) {
                  piVar5 = (int *)SP_cString_c_str((int)&local_64);
                }
                else {
                  piVar5 = (int *)&DAT_013ec468;
                }
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString((int *)&local_64);
                return param_1;
              }
              puVar8 = (undefined4 *)FUN_005c65e0(iVar7);
              FUN_006743f0(param_1,(int *)*puVar8);
              return param_1;
            }
            if (puVar4 == (undefined1 *)0xd0036e08) {
              FUN_00b6b4c0(param_1,param_2);
              return param_1;
            }
            goto LAB_00b6bf69;
          }
          piVar5 = (int *)FUN_00ac86d0(param_2);
        }
        else {
          if (puVar4 != (undefined1 *)0xee02c7) goto LAB_00b6bf69;
          piVar5 = (int *)FUN_00b676e0(param_2);
          piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        }
LAB_00b6bcc8: ;
        if (piVar5 == (int *)0x0) {
LAB_00b6bf69: ;
          FUN_006743f0(param_1,(int *)&DAT_013ec468);
          return param_1;
        }
LAB_00b6bcd0: ;
        pcVar10 = *(code **)(piVar5[0xd] + 4);
LAB_00b6bcd9: ;
        piVar5 = (int *)(*pcVar10)();
        FUN_006743f0(param_1,piVar5);
        return param_1;
      }
      if (puVar4 == &LAB_0137e8e0) {
        iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
        pvVar3 = (void *)FUN_00b3d300();
        piVar5 = FUN_00b25f40(pvVar3,iVar7);
        (**(code **)(*param_2 + 0xc))((void *)(param_2), &LAB_0137e8e0);
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(piVar5[0xd] + 4))((void *)(piVar5 + 0xd));
          FUN_006743f0(param_1,piVar5);
          return param_1;
        }
        goto LAB_00b6bf69;
      }
      if (puVar4 != (undefined1 *)0x1a55e4d) {
        if (((puVar4 == (undefined1 *)0x1b92b27) && (iVar7 = FUN_00b1fc00(param_2), iVar7 != 0)) &&
           (iVar12 = *(int *)(iVar7 + 0x128), iVar12 != 0)) {
          pvVar3 = (void *)FUN_00401090();
          iVar11 = FUN_004df420(pvVar3);
          if (*(int *)(iVar12 + 0xa4) == iVar11) {
            puVar8 = auStack_6c;
            uVar9 = 0x514a219;
            iVar12 = FUN_00b3d300();
            pvVar3 = (void *)FUN_00f67d90(iVar12);
            uVar9 = FUN_00c77380(pvVar3,uVar9,puVar8);
            if ((char)uVar9 == '\0') {
              if (*(char *)(*(int *)(iVar7 + 0x128) + 0x84) != '\0') {
                puVar8 = SP_cString_cString_df0910(aiStack_28,0xad56080c,0x658f2d0);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_28);
                return param_1;
              }
            }
            else {
              iVar12 = FUN_00d40b40('\0');
              if (*(int *)(iVar7 + 0x128) == iVar12) {
                puVar8 = SP_cString_cString_df0910(aiStack_50,0xad56080c,0x658f2d1);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_50);
                return param_1;
              }
              if (*(char *)(*(int *)(iVar7 + 0x128) + 0x84) != '\0') {
                puVar8 = SP_cString_cString_df0910(aiStack_3c,0xad56080c,0x658f2d2);
                piVar5 = (int *)SP_cString_c_str((int)puVar8);
                FUN_006743f0(param_1,piVar5);
                SP_cString_cString(aiStack_3c);
                return param_1;
              }
            }
          }
          if ((*(byte *)(iVar7 + 0x124) & 1) != 0) {
            FUN_006743f0(param_1,*(int **)(*(int *)(*(int *)(iVar7 + 0x128) + 0xa4) + 0x51c));
            return param_1;
          }
          puVar8 = SP_cString_cString_df0910(aiStack_14,0xad56080c,0x658f2d3);
          piVar5 = (int *)SP_cString_c_str((int)puVar8);
          FUN_006743f0(param_1,piVar5);
          SP_cString_cString(aiStack_14);
          return param_1;
        }
        goto LAB_00b6bf69;
      }
    }
  }
  else if ((int)puVar4 < 0xff10522) {
    if (puVar4 != (undefined1 *)0xff10521) {
      if (puVar4 == (undefined1 *)0x4e3faaf) {
        FUN_00b6ba50(param_1,param_2);
        return param_1;
      }
      if (puVar4 == (undefined1 *)0x70704db) {
        piVar5 = (int *)FUN_00b67720(param_2);
        if (piVar5 == (int *)0x0) goto LAB_00b6bf69;
        pcVar10 = *(code **)(*piVar5 + 0x74);
        goto LAB_00b6bcd9;
      }
      if (puVar4 != (undefined1 *)0xecade42) goto LAB_00b6bf69;
    }
  }
  else {
    if (puVar4 != (undefined1 *)0x1007ae63) {
      if (puVar4 == (undefined1 *)0x4f176642) {
        FUN_00b6b810(param_1,param_2);
        return param_1;
      }
      if (puVar4 != (undefined1 *)0x4f396a66) goto LAB_00b6bf69;
      piVar5 = FUN_00ac80d0(param_2,0x18c6d19);
      goto LAB_00b6bcc8;
    }
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 == &DAT_01654c05) &&
       (piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1007ae63), piVar5 != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x84))((void *)(piVar5));
      goto LAB_00b6bcd0;
    }
  }
  piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0xe9cb8ba);
  piVar13 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x436f315);
  puVar2 = (undefined *)FUN_00b5b800();
  iVar7 = 0;
  if (puVar2 == &DAT_01654c04) {
LAB_00b6c0f8: ;
    piVar14 = (int *)0x0;
    if (piVar5 == (int *)0x0) {
      if (piVar13 == (int *)0x0) goto LAB_00b6c11e;
      iVar7 = FUN_00bce5c0((int)piVar13);
    }
    else {
      iVar7 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    }
    piVar14 = (int *)FUN_00bd9bf0(iVar7);
LAB_00b6c11e: ;
    if (piVar14 == (int *)0x0) {
      piVar5 = (int *)&DAT_013ec468;
      goto LAB_00b6c15f;
    }
    iVar7 = (**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0x5593a1a);
  }
  else if (puVar2 == &DAT_01654c05) {
    iVar7 = FUN_01021080();
    if (iVar7 == 0) {
      iVar7 = FUN_01021260();
      iVar7 = FUN_00c70e00(iVar7);
      if (iVar7 == 4) goto LAB_00b6c0f8;
    }
    uVar6 = 0xffffffff;
    if (piVar5 == (int *)0x0) {
      if (piVar13 != (int *)0x0) {
        iVar7 = *piVar13;
        goto LAB_00b6c0e4;
      }
    }
    else {
      iVar7 = *piVar5;
LAB_00b6c0e4: ;
      uVar6 = (**(code **)(iVar7 + 0x4c))();
    }
    pvVar3 = (void *)FUN_00b3d2a0();
    piVar14 = (int *)FUN_00ba9370(pvVar3,uVar6);
    goto LAB_00b6c11e;
  }
  piVar5 = (int *)sym_1_find_5c3d00((void *)(iVar7 + 8),(int *)&stack0xffffff90,(uint *)&stack0xffffff8c)
  ;
  piVar5 = *(int **)(*piVar5 + 0x14);
LAB_00b6c15f: ;
  FUN_006743f0(puStack_4,piVar5);
  return puStack_4;
}
#undef auStack_6c
#undef local_64
#undef local_60
#undef local_5c
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14
#undef puStack_4

// FUN_00b6c180 @ 0x00b6c180 (SporeApp(V2).c:1184019) [ci_lift, regvars, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6c180_ghidra(void)
{
  int *piVar1;
  void *_Dst;
  void *_Src;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = FUN_00b721d0(DAT_01687348,in_EAX);
  if ((uVar2 != 0) && (*(void **)(uVar2 + 0xb8) != (void *)0x0)) {
    FUN_00811ad0(*(void **)(uVar2 + 0xb8),'\x01');
    piVar1 = *(int **)(uVar2 + 0xb8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(uVar2 + 0xb8) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    _Dst = *(void **)(uVar2 + 0xc0);
    _Src = *(void **)(uVar2 + 0xc4);
    memcpy(_Dst,_Src,0);
    *(int *)(uVar2 + 0xc4) = *(int *)(uVar2 + 0xc4) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  return;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6c200 @ 0x00b6c200 (SporeApp(V2).c:1184046) [ci_lift, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6c200_ghidra(uint param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_00b721d0(DAT_01687348,param_1);
  if (uVar2 != 0) {
    FUN_00b686a0();
    FUN_00b6c180();
    uVar3 = FUN_00b721d0(DAT_01687348,param_1);
    if (((uVar3 != 0) && (*(int *)(uVar3 + 0x120) != 0)) &&
       (piVar1 = *(int **)(uVar3 + 0x120), piVar1 != (int *)0x0)) {
      *(undefined4 *)(uVar3 + 0x120) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(uVar2 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(uVar2 + 4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00b72260(DAT_01687348,param_1);
  }
  return;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6c280 @ 0x00b6c280 (SporeApp(V2).c:1184075) [frame]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6c280(void)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_01687348 != (void *)0x0) {
    local_4 = FUN_00e31100();
    puVar1 = (uint *)FUN_00b72230(DAT_01687348,&local_4);
    while (puVar1 != (uint *)0x0) {
      FUN_00b6c200(*puVar1);
      puVar1 = (uint *)FUN_00b72230(DAT_01687348,&local_4);
    }
  }
  return;
}
#undef local_4
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6c2d0 @ 0x00b6c2d0 (SporeApp(V2).c:1184094) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
int FUN_00b6c2d0_ghidra(void)
{
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  void *this;
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar2 = FUN_00b687d0(in_EAX);
  iVar3 = FUN_00b72210(DAT_01687348,uVar2);
  if (*(int *)(iVar3 + 0xb8) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/HealthBar",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar1 = *(int **)(iVar3 + 0xb8);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)(iVar3 + 0xb8) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    cSPUILayout_Init_fb5740(*(void **)(iVar3 + 0xb8),L"GoalIcons",0x40464100,'\x01',0xe9f70df9);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0xb8),0x75de460,'\x01');
    *(int **)(iVar3 + 0xbc) = piVar5;
    uVar6 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    this = (void *)(iVar3 + 0xc0);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xfffffff4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffec);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffe4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffdc);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffd4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffcc);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffc4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffbc);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffb4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffac);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffffa4);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)));
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffff9c);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)), 0x7c377b1);
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffff94);
    }
    uVar6 = (**(code **)(**(int **)(iVar3 + 0xbc) + 0xf0))((void *)(*(int *)(iVar3 + 0xbc)), 0x7c377b6,0);
    puVar4 = *(undefined4 **)(iVar3 + 0xc4);
    if (puVar4 < *(undefined4 **)(iVar3 + 200)) {
      *(undefined4 **)(iVar3 + 0xc4) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar6;
      }
    }
    else {
      FUN_00cd0550(this,puVar4,(undefined4 *)&stack0xffffff8c);
    }
    if (*(int *)(iVar3 + 0xbc) == 0) {
      FUN_00b6c180();
    }
  }
  return iVar3;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6c710 @ 0x00b6c710 (SporeApp(V2).c:1184293) [ci_lift, frame, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6c710_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_01687348,&local_14);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xb8) != 0) {
      fVar5 = *(float *)(iVar2 + 0x11c) - param_1;
      *(float *)(iVar2 + 0x11c) = fVar5;
      if (0.0 <= fVar5) {
        uVar4 = 0;
        if (*(int *)(iVar2 + 0xc4) - *(int *)(iVar2 + 0xc0) >> 2 != 0) {
          do {
            piVar1 = *(int **)(*(int *)(iVar2 + 0xc0) + uVar4 * 4);
            if (piVar1 != (int *)0x0) {
              iVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
              (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,iVar3 == *(int *)(iVar2 + 0x118));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(*(int *)(iVar2 + 0xc4) - *(int *)(iVar2 + 0xc0) >> 2));
        }
        (**(code **)(**(int **)(iVar2 + 0xbc) + 0x7c))((void *)(*(int *)(iVar2 + 0xbc)), 1,*(undefined1 *)(iVar2 + 8));
        if (*(char *)(iVar2 + 8) != '\0') {
          fStack_10 = *(float *)(iVar2 + 0xc) - 0.5;
          fStack_c = *(float *)(iVar2 + 0x10) - 0.5;
          fStack_8 = *(float *)(iVar2 + 0xc) + 0.5;
          fStack_4 = *(float *)(iVar2 + 0x10) + 0.5;
          FUN_008070d0((int)&fStack_10,*(int **)(iVar2 + 0xbc));
        }
      }
      else {
        FUN_00b6c180();
      }
    }
    iVar2 = FUN_00b72230(DAT_01687348,&local_14);
  }
  return;
}
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6c870 @ 0x00b6c870 (SporeApp(V2).c:1184345) [ci_lift, frame, vcall_this]
void FUN_00b6c870_ghidra(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, double param_5_)
{
  GHIDRA_FRAME(0x60);
  float param_5 = (float)param_5_;
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  undefined4 uVar6;
  float10 fVar7;
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
  
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c01) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x7c))((void *)(*(int *)(param_1 + 0x78)), 1,param_4);
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xd0036e08);
    }
    bVar2 = FUN_00c0b770((int)piVar5);
    if ((((bVar2) && ((piVar5[0x2d6] & 2U) == 0)) && ((piVar5[0x2d6] & 1U) != 0)) &&
       ((cVar3 = (**(code **)(*piVar5 + 0xd0))((void *)(piVar5)), cVar3 == '\0' &&
        (cVar3 = (**(code **)(*piVar5 + 0xd4))((void *)(piVar5)), cVar3 == '\0')))) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x7c))((void *)(*(int *)(param_1 + 0xa0)), 1,1);
      FUN_00c0c1a0((int)piVar5);
      FUN_00b69460();
      goto LAB_00b6c954;
    }
    piVar5 = *(int **)(param_1 + 0xa0);
  }
  else {
    if (puVar4 != &DAT_01654c10) goto LAB_00b6c954;
    piVar5 = *(int **)(param_1 + 0x78);
  }
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
LAB_00b6c954: ;
  piVar5 = *(int **)(param_1 + 4);
  FUN_00b6baf0(local_54,piVar5);
  piVar1 = *(int **)(param_1 + 4);
  FUN_00b677e0(afStack_60,piVar5);
  fVar7 = FUN_00b685e0(piVar1);
  FUN_00b682a0(piVar5);
  FUN_00b67b90(piVar5);
  uVar6 = FUN_00b69010((float)fVar7,param_5);
  if ((char)uVar6 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(iStack_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != iStack_44)) {
    FUN_00f47380(local_54[0]);
  }
  return;
}
#undef afStack_60
#undef local_54
#undef iStack_4c
#undef iStack_44

// FUN_00b6ca10 @ 0x00b6ca10 (SporeApp(V2).c:1184410) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00b6ca10_ghidra(int param_1, int param_2_, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  char param_2 = (char)param_2_;
  float param_4 = (float)param_4_;
  extern uint LAB_00b6cb2c();
  extern uint LAB_00b6cb7f();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  float10 fVar12;
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar3 = param_1;
  FUN_00b5b800();
  piVar8 = *(int **)(param_1 + 4);
  FUN_00b6baf0(local_54,piVar8);
  piVar2 = *(int **)(param_1 + 4);
  FUN_00b677e0(local_60,piVar8);
  fVar12 = FUN_00b685e0(piVar2);
  FUN_00b682a0(piVar8);
  FUN_00b67b90(piVar8);
  uVar4 = FUN_00b69010((float)fVar12,param_4);
  bVar11 = (char)uVar4 != '\0';
  if (bVar11) {
    FUN_00b6a720();
  }
  else {
    FUN_00b686a0();
  }
  if (((2 < (int)(local_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != local_44)) {
    FUN_00f47380(local_54[0]);
  }
  if (!bVar11) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_2 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar8 = *(int **)(param_1 + 4);
  if (((piVar8 == (int *)0x0) || (iVar5 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar5 != 0x52aa6122)) ||
     (iVar5 = piVar8[0x4a], iVar5 == 0)) {
LAB_00b6cb2c: ;
    cVar10 = '\0';
  }
  else {
    pvVar6 = (void *)FUN_00401090();
    iVar7 = FUN_004df420(pvVar6);
    if ((*(int *)(iVar5 + 0xa4) != iVar7) ||
       (iVar5 = piVar8[0x4a], iVar7 = FUN_00d40b40('\0'), iVar5 != iVar7)) goto LAB_00b6cb2c;
    cVar10 = '\x01';
  }
  puVar1 = (undefined4 *)(param_1 + 0x8c);
  param_1 = CONCAT31((int3)((uint)(float)fVar12 >> 8),cVar10);
  (**(code **)(*(int *)*puVar1 + 0x7c))((void *)(*puVar1), 1,param_1);
  if (*(int **)(iVar3 + 0x90) == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(**(code **)(**(int **)(iVar3 + 0x90) + 0xc))((void *)(*(int *)(iVar3 + 0x90)), 0xeeee8218);
  }
  uVar9 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
  if ((uVar9 & 1) != 0) {
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),1);
    if (cVar10 == '\0') goto LAB_00b6cb7f;
  }
  uStack_4 = uStack_4 & 0xffffff00;
LAB_00b6cb7f: ;
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,uStack_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_60
#undef local_54
#undef local_4c
#undef local_44
#undef uStack_4

// FUN_00b6cba0 @ 0x00b6cba0 (SporeApp(V2).c:1184493) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b6cba0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  undefined4 uVar1;
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
  
  FUN_00b6baf0(local_54,*(int **)(param_1 + 4));
  uVar1 = FUN_00b69010(0.0,param_4);
  if ((char)uVar1 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(local_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != local_44)) {
    FUN_00f47380(local_54[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_4c
#undef local_44

// FUN_00b6cc50 @ 0x00b6cc50 (SporeApp(V2).c:1184518) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00b6cc50_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_4 = (float)param_4_;
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  uint uVar4;
  void *this;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
  
  if ((*(int **)(param_1 + 0xb0) != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xc))((void *)(*(int *)(param_1 + 0xb0)), 0xeeee8218),
     piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 == &DAT_01654c05) &&
       ((*(int **)(param_1 + 4) != (int *)0x0 &&
        (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xb033b403),
        piVar3 != (int *)0x0)))) {
      uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      this = (void *)FUN_00b3d2a0();
      iVar5 = FUN_00ba9370(this,uVar4);
      if ((iVar5 != 0) && ((*(uint *)(iVar5 + 0x50) >> 6 & 1) == 0)) {
        (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))((void *)(*(int *)(param_1 + 0xb0)));
        FUN_00c317a0(iVar5);
        FUN_00b69460();
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      }
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  FUN_00b6baf0(local_54,piVar1);
  piVar3 = *(int **)(param_1 + 4);
  FUN_00b677e0(afStack_60,piVar1);
  fVar7 = FUN_00b685e0(piVar3);
  FUN_00b682a0(piVar1);
  FUN_00b67b90(piVar1);
  uVar6 = FUN_00b69010((float)fVar7,param_4);
  if ((char)uVar6 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(iStack_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != iStack_44)) {
    FUN_00f47380(local_54[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_60
#undef local_54
#undef iStack_4c
#undef iStack_44

// FUN_00b6cde0 @ 0x00b6cde0 (SporeApp(V2).c:1184577) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00b6cde0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_4 = (float)param_4_;
  extern uint LAB_00b6ce73();
  extern uint LAB_00b6cebc();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xe9cb8ba);
  }
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0x436f315);
  }
  if (piVar1 == (int *)0x0) {
    if (piVar2 == (int *)0x0) goto LAB_00b6cebc;
    iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  iVar5 = -1;
  if (iVar3 < 0x1a56abb) {
    if (iVar3 == 0x1a56aba) {
      iVar5 = 2;
    }
    else if (iVar3 == 0x18ea2cc) {
      iVar5 = 3;
    }
    else if (iVar3 == 0x18eb106) goto LAB_00b6ce73;
  }
  else if (iVar3 == 0x436f342) {
    iVar5 = 0;
  }
  else if (iVar3 == 0x70703b3) {
LAB_00b6ce73: ;
    iVar5 = 1;
  }
  piVar1 = *(int **)(param_1 + 0xb4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
  }
  if (iVar5 == -1) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  }
  else {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), iVar5);
  }
LAB_00b6cebc: ;
  piVar1 = *(int **)(param_1 + 4);
  FUN_00b6baf0(aiStack_54,piVar1);
  piVar2 = *(int **)(param_1 + 4);
  FUN_00b677e0(afStack_60,piVar1);
  fVar6 = FUN_00b685e0(piVar2);
  FUN_00b682a0(piVar1);
  FUN_00b67b90(piVar1);
  uVar4 = FUN_00b69010((float)fVar6,param_4);
  if ((char)uVar4 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(iStack_4c - aiStack_54[0] & 0xfffffffeU)) && (aiStack_54[0] != 0)) &&
     (aiStack_54[0] != iStack_44)) {
    FUN_00f47380(aiStack_54[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_60
#undef aiStack_54
#undef iStack_4c
#undef iStack_44

// FUN_00b6cf70 @ 0x00b6cf70 (SporeApp(V2).c:1184665) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00b6cf70_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_4 = (float)param_4_;
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0xee9b2232);
    }
    FUN_00b6b1a0(param_1,iVar4);
  }
  piVar1 = *(int **)(param_1 + 4);
  FUN_00b6baf0(local_54,piVar1);
  piVar2 = *(int **)(param_1 + 4);
  FUN_00b677e0(afStack_60,piVar1);
  fVar6 = FUN_00b685e0(piVar2);
  FUN_00b682a0(piVar1);
  FUN_00b67b90(piVar1);
  uVar5 = FUN_00b69010((float)fVar6,param_4);
  if ((char)uVar5 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(iStack_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != iStack_44)) {
    FUN_00f47380(local_54[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_60
#undef local_54
#undef iStack_4c
#undef iStack_44

// FUN_00b6d060 @ 0x00b6d060 (SporeApp(V2).c:1184712) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00b6d060_ghidra(int param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_4 = (float)param_4_;
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
#define afStack_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c05) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0x1007ae63);
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      FUN_00b6b1a0(param_1,iVar4);
    }
  }
  piVar3 = *(int **)(param_1 + 4);
  FUN_00b6baf0(local_54,piVar3);
  piVar1 = *(int **)(param_1 + 4);
  FUN_00b677e0(afStack_60,piVar3);
  fVar6 = FUN_00b685e0(piVar1);
  FUN_00b682a0(piVar3);
  FUN_00b67b90(piVar3);
  uVar5 = FUN_00b69010((float)fVar6,param_4);
  if ((char)uVar5 == '\0') {
    FUN_00b686a0();
  }
  else {
    FUN_00b6a720();
  }
  if (((2 < (int)(iStack_4c - local_54[0] & 0xfffffffeU)) && (local_54[0] != 0)) &&
     (local_54[0] != iStack_44)) {
    FUN_00f47380(local_54[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_60
#undef local_54
#undef iStack_4c
#undef iStack_44

// FUN_00b6d160 @ 0x00b6d160 (SporeApp(V2).c:1184757)
void FUN_00b6d160(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00b6c2d0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x118) = param_2;
    *(undefined4 *)(iVar1 + 0x11c) = 0x3f800000;
  }
  return;
}

// FUN_00b6d190 @ 0x00b6d190 (SporeApp(V2).c:1184772)
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6d190(void)
{
  int *piVar1;
  
  if (DAT_01687348 != (int *)0x0) {
    FUN_00b6c280();
    FUN_00b720e0(DAT_01687348);
    piVar1 = DAT_01687348;
    if (DAT_01687348 != (int *)0x0) {
      sys_gui();
      FUN_00f47380((int)piVar1);
    }
    DAT_01687348 = (int *)0x0;
  }
  return;
}
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6d1d0 @ 0x00b6d1d0
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_8 = (LARGE_INTEGER)FUN_0093a3a0((uint *)((int)DAT_01687348 + 0x38)); */
void FUN_00b6d1d0_ghidra(uint param_1)
{
  ghidra_unimplemented("FUN_00b6d1d0_ghidra");
}
#if 0
  undefined8 uVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  DWORD *pDVar13;
  float fVar14;
  LARGE_INTEGER local_8;
  
  pvVar3 = DAT_01687348;
  local_8 = (LARGE_INTEGER)FUN_0093a3a0((uint *)((int)DAT_01687348 + 0x38));
  if ((float)(longlong)local_8 * *(float *)((int)pvVar3 + 0x4c) <= 25.0) {
    uVar9 = FUN_00e31100();
    local_8.s.LowPart = uVar9;
    iVar12 = FUN_00b72230(DAT_01687348,(uint *)&local_8);
    while (iVar12 != 0) {
      if (*(int **)(iVar12 + 4) == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)(iVar12 + 4) + 0xc))(0x1186577);
      }
      cVar2 = (**(code **)(*piVar6 + 0x48))();
      if (cVar2 != '\0') {
        piVar6 = *(int **)(iVar12 + 4);
        fVar14 = -1.0;
        uVar9 = FUN_00b67c70(piVar6);
        iVar12 = FUN_00b68aa0(piVar6,uVar9,fVar14);
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0x40) = *(undefined4 *)((int)DAT_01687348 + 0x1c);
          *(undefined4 *)(iVar12 + 0x3c) = *(undefined4 *)((int)DAT_01687348 + 0x20);
        }
      }
      iVar12 = FUN_00b72230(DAT_01687348,(uint *)&local_8);
    }
    return;
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00ae7230,&LAB_00ae7250,&LAB_00b1e520,0x13f94d4);
  puVar11 = *(undefined4 **)(pcVar4 + 4);
  local_8.s.LowPart = *(undefined4 *)(pcVar4 + 8);
  iVar12 = 0;
  do {
    if (puVar11 == (undefined4 *)local_8.s.LowPart) break;
    piVar6 = (int *)*puVar11;
    piVar5 = (int *)(**(code **)(*piVar6 + 8))();
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))();
    if ((*(char *)((int)piVar5 + 0x75) != '\0') &&
       (cVar2 = (**(code **)(*piVar5 + 0x48))(), cVar2 != '\0')) {
      puVar7 = (undefined1 *)(**(code **)(*piVar6 + 0x38))();
      uVar8 = FUN_00b67610(puVar7);
      if ((param_1 & uVar8) != 0) {
        fVar14 = -1.0;
        uVar9 = FUN_00b67c70(piVar6);
        iVar10 = FUN_00b68aa0(piVar6,uVar9,fVar14);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)((int)DAT_01687348 + 0x1c);
          *(undefined4 *)(iVar10 + 0x3c) = *(undefined4 *)((int)DAT_01687348 + 0x20);
        }
        iVar12 = iVar12 + 1;
      }
    }
    puVar11 = puVar11 + 1;
  } while (iVar12 < 0x20);
  pvVar3 = DAT_01687348;
  pDVar13 = (DWORD *)((int)DAT_01687348 + 0x38);
  if (*(int *)((int)DAT_01687348 + 0x48) != 1) {
    QueryPerformanceCounter(&local_8);
    *pDVar13 = local_8.s.LowPart;
    *(LONG *)((int)pvVar3 + 0x3c) = local_8.s.HighPart;
    *(undefined4 *)((int)pvVar3 + 0x40) = 0;
    *(undefined4 *)((int)pvVar3 + 0x44) = 0;
    return;
  }
  uVar1 = rdtsc();
  *pDVar13 = (DWORD)uVar1;
  *(int *)((int)pvVar3 + 0x3c) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)((int)pvVar3 + 0x40) = 0;
  *(undefined4 *)((int)pvVar3 + 0x44) = 0;
  return;
#endif

// FUN_00b6d3c0 @ 0x00b6d3c0 (SporeApp(V2).c:1184886) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6d3c0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x288);
  float param_1 = (float)param_1_;
  undefined4 stack0xfffffd58;
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float *pfVar11;
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_278 GHIDRA_FVAR(undefined4, 0x278)
#define local_274 GHIDRA_FVAR(undefined4, 0x274)
#define piStack_270 GHIDRA_FVAR(int *, 0x270)
#define local_26c GHIDRA_FVAR(uint, 0x26c)
#define local_268 GHIDRA_FVAR(uint, 0x268)
#define local_264 GHIDRA_FVAR(uint, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define piStack_258 GHIDRA_FVAR(int *, 0x258)
#define local_254 GHIDRA_FARR(float, [3], 0x254)
#define local_248 GHIDRA_FARR(float, [3], 0x248)
#define afStack_23c GHIDRA_FARR(float, [3], 0x23c)
#define afStack_230 GHIDRA_FARR(float, [3], 0x230)
#define afStack_224 GHIDRA_FARR(float, [3], 0x224)
#define local_218 GHIDRA_FARR(int, [2], 0x218)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_1c0 GHIDRA_FARR(int, [2], 0x1c0)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_168 GHIDRA_FARR(int, [2], 0x168)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define iStack_158 GHIDRA_FVAR(int, 0x158)
#define aiStack_110 GHIDRA_FARR(int, [2], 0x110)
#define iStack_108 GHIDRA_FVAR(int, 0x108)
#define iStack_100 GHIDRA_FVAR(int, 0x100)
#define local_b8 GHIDRA_FARR(int, [2], 0xb8)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define aiStack_60 GHIDRA_FARR(int, [2], 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
  
  if (*(int *)((int)DAT_01687348 + 0x38) != 0 || *(int *)((int)DAT_01687348 + 0x3c) != 0) {
    FUN_00b6d1d0(*(uint *)((int)DAT_01687348 + 0x50));
  }
  local_268 = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_01687348,&local_268);
  while (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x50) != 0) {
      cVar1 = *(char *)(iVar4 + 8);
      local_278 = *(undefined4 *)(iVar4 + 0xc);
      uVar2 = (uint)local_284 >> 8;
      local_284 = (float)CONCAT31((int3)uVar2,cVar1);
      local_274 = *(undefined4 *)(iVar4 + 0x10);
      uVar5 = FUN_00b67c70(*(int **)(iVar4 + 4));
      switch(uVar5) {
      case 0: ;
        FUN_00b6a970(local_284,&local_278,0.0);
        break;
      case 2: ;
        piVar9 = *(int **)(iVar4 + 4);
        if ((piVar9 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9)), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
        }
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b6baf0(local_168,piVar6);
        piStack_270 = *(int **)(iVar4 + 4);
        FUN_00b67b90(piVar9);
        FUN_00b682a0(piVar9);
        FUN_00b677e0(afStack_230,piVar6);
        FUN_00b685e0(piStack_270);
        FUN_00b6a9d0(iVar4);
        if (((2 < (int)(iStack_160 - local_168[0] & 0xfffffffeU)) && (local_168[0] != 0)) &&
           (local_168[0] != iStack_158)) {
          FUN_00f47380(local_168[0]);
        }
        break;
      case 3: ;
        if ((*(int **)(iVar4 + 4) == (int *)0x0) ||
           (piVar9 = (int *)(**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4))), piVar9 == (int *)0x0)) {
          local_264 = local_264 & 0xffffff00;
        }
        else {
          uVar3 = (**(code **)(*piVar9 + 0xd4))((void *)(piVar9));
          local_264 = CONCAT31(GHIDRA_PART(uint3, local_264, 1),uVar3);
        }
        piVar9 = *(int **)(iVar4 + 4);
        if ((piVar9 != (int *)0x0) && (iVar8 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9)), iVar8 != 0)) {
          FUN_00c22dc0(iVar8);
        }
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b6baf0(aiStack_110,piVar6);
        piStack_270 = *(int **)(iVar4 + 4);
        FUN_00b67b90(piVar9);
        FUN_00b682a0(piVar9);
        FUN_00b677e0(afStack_23c,piVar6);
        FUN_00b685e0(piStack_270);
        FUN_00b6aae0(iVar4,local_284);
        if (((2 < (int)(iStack_108 - aiStack_110[0] & 0xfffffffeU)) && (aiStack_110[0] != 0)) &&
           (aiStack_110[0] != iStack_100)) {
          FUN_00f47380(aiStack_110[0]);
        }
        break;
      case 4: ;
        piVar9 = *(int **)(iVar4 + 4);
        puVar7 = FUN_00b6baf0(local_b8,piVar9);
        puVar7 = (undefined4 *)*puVar7;
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b67b90(piVar9);
        FUN_00b681d0(piVar9);
        FUN_00b68250(piVar9);
        FUN_00b682a0(piVar9);
        FUN_00b677e0(local_254,piVar9);
        fVar10 = FUN_00b685e0(piVar6);
        FUN_00b6adf0(iVar4,local_284,ghidra_p2f((void *)(&local_278)),(float)fVar10,puVar7);
        if (((2 < (int)(local_b0 - local_b8[0] & 0xfffffffeU)) && (local_b8[0] != 0)) &&
           (local_b8[0] != local_a8)) {
          FUN_00f47380(local_b8[0]);
        }
        break;
      case 5: ;
        piVar9 = *(int **)(iVar4 + 4);
        FUN_00b6baf0(local_1c0,piVar9);
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b681d0(piVar9);
        FUN_00b68250(piVar9);
        FUN_00b682a0(piVar9);
        FUN_00b677e0(local_248,piVar9);
        FUN_00b685e0(piVar6);
        FUN_00b6b0a0(iVar4,local_284,ghidra_p2f((void *)(&local_278)));
        if (((2 < (int)(local_1b8 - local_1c0[0] & 0xfffffffeU)) && (local_1c0[0] != 0)) &&
           (local_1c0[0] != local_1b0)) {
          FUN_00f47380(local_1c0[0]);
        }
        break;
      case 6: ;
        piVar9 = *(int **)(iVar4 + 4);
        if ((piVar9 == (int *)0x0) || (iVar8 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9)), iVar8 == 0)) {
          local_260 = 0.0;
        }
        else {
          fVar10 = (float10)(**(code **)(*(int *)(iVar8 + 0x34) + 0xcc))((void *)(iVar8 + 0x34));
          local_260 = (float)fVar10;
        }
        if ((*(int **)(iVar4 + 4) == (int *)0x0) ||
           (iVar8 = (**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4))), iVar8 == 0)) {
          fStack_25c = 0.0;
        }
        else {
          fVar10 = FUN_00c9f330(iVar8);
          fStack_25c = (float)fVar10;
        }
        if ((*(int **)(iVar4 + 4) == (int *)0x0) ||
           (iVar8 = (**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4))), iVar8 == 0)) {
          piStack_270 = (int *)0x0;
        }
        else {
          piStack_270 = *(int **)(iVar8 + 0xb1c);
        }
        if (*(int **)(iVar4 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4)));
        }
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b6baf0(aiStack_60,piVar6);
        piStack_258 = *(int **)(iVar4 + 4);
        FUN_00b67b90(piVar9);
        FUN_00b682a0(piVar9);
        FUN_00b677e0(afStack_224,piVar6);
        FUN_00b685e0(piStack_258);
        FUN_00b6abc0(iVar4);
        if (((2 < (int)(iStack_58 - aiStack_60[0] & 0xfffffffeU)) && (aiStack_60[0] != 0)) &&
           (aiStack_60[0] != iStack_50)) {
          FUN_00f47380(aiStack_60[0]);
        }
        break;
      case 7: ;
        FUN_00b6cf70(iVar4,local_284,&local_278,param_1);
        break;
      case 8: ;
        FUN_00b6d060(iVar4,local_284,&local_278,param_1);
        break;
      case 9: ;
        FUN_00b6cde0(iVar4,local_284,&local_278,param_1);
        break;
      case 10: ;
        piVar9 = *(int **)(iVar4 + 4);
        FUN_00b6baf0(local_218,piVar9);
        piVar6 = *(int **)(iVar4 + 4);
        FUN_00b67b90(piVar9);
        pfVar11 = (float *)&stack0xfffffd58;
        this = (void *)FUN_01021300();
        FUN_00c32cd0(this,pfVar11);
        fVar10 = FUN_00b685e0(piVar6);
        FUN_00b6a970(local_284,&local_278,(float)fVar10);
        if (((2 < (int)(local_210 - local_218[0] & 0xfffffffeU)) && (local_218[0] != 0)) &&
           (local_218[0] != local_208)) {
          FUN_00f47380(local_218[0]);
        }
        break;
      case 0xb: ;
        FUN_00b6cc50(iVar4,local_284,&local_278,param_1);
        break;
      case 0xc: ;
        if ((*(int **)(iVar4 + 4) == (int *)0x0) ||
           (piVar9 = (int *)(**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4))), piVar9 == (int *)0x0)) {
          local_26c = local_26c & 0xffffff00;
        }
        else {
          uVar3 = (**(code **)(*piVar9 + 0xd4))((void *)(piVar9));
          local_26c = CONCAT31(GHIDRA_PART(uint3, local_26c, 1),uVar3);
        }
        FUN_00b6c870(iVar4,local_284,&local_278,local_26c,param_1);
        break;
      case 0xd: ;
        piVar9 = *(int **)(iVar4 + 4);
        FUN_00b682a0(piVar9);
        FUN_00b677e0((float *)&stack0xfffffd58,piVar9);
        FUN_00b6a970(local_284,&local_278,0.0);
        break;
      case 0xe: ;
        FUN_00b6ca10(iVar4,cVar1,&local_278,param_1);
        break;
      case 0x10: ;
        FUN_00b6cba0(iVar4,local_284,&local_278,param_1);
      }
    }
    iVar4 = FUN_00b72230(DAT_01687348,&local_268);
  }
  return;
}
#undef local_284
#undef local_278
#undef local_274
#undef piStack_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef fStack_25c
#undef piStack_258
#undef local_254
#undef local_248
#undef afStack_23c
#undef afStack_230
#undef afStack_224
#undef local_218
#undef local_210
#undef local_208
#undef local_1c0
#undef local_1b8
#undef local_1b0
#undef local_168
#undef iStack_160
#undef iStack_158
#undef aiStack_110
#undef iStack_108
#undef iStack_100
#undef local_b8
#undef local_b0
#undef local_a8
#undef aiStack_60
#undef iStack_58
#undef iStack_50
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6dbd0 @ 0x00b6dbd0 (SporeApp(V2).c:1185127) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01687348
#define DAT_01687348 (*(undefined4 * *)GIMG(0x1687348))
void FUN_00b6dbd0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  extern uint LAB_00b6dc69();
  extern uint LAB_00b6dc76();
  extern uint LAB_00b6de68();
  extern uint LAB_00b6e025();
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  void *this;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_38 = FUN_00e31100();
  puVar2 = (uint *)FUN_00b72230(DAT_01687348,&local_38);
  while (puVar2 != (uint *)0x0) {
    cVar1 = (**(code **)(*(int *)puVar2[1] + 0x2c))();
    if (cVar1 == '\0') {
      if (puVar2[0x14] == 0) {
LAB_00b6dc76: ;
        if ((puVar2[0x2e] == 0) && (puVar2[0x48] == 0)) {
          FUN_00b6c200(*puVar2);
          goto LAB_00b6dc98;
        }
      }
      else {
        iVar4 = FUN_00b3d4d0();
        if ((*(int *)(iVar4 + 0x2c) == 1) || (*(int *)(iVar4 + 0x2c) == 2)) {
LAB_00b6dc69: ;
          FUN_00b686a0();
        }
        else {
          piVar6 = (int *)WindowManager();
          iVar4 = (**(code **)(*piVar6 + 0x84))((void *)(piVar6));
          if (iVar4 != 0) goto LAB_00b6dc69;
          iVar4 = FUN_00b3d4a0();
          uVar3 = FUN_00ae9390(iVar4);
          if ((char)uVar3 != '\0') goto LAB_00b6dc69;
          iVar4 = 0;
          this = (void *)FUN_00b3d3f0();
          uVar8 = FUN_00e18c70(this,iVar4);
          if ((char)uVar8 != '\0') goto LAB_00b6dc69;
        }
        if (puVar2[0x14] == 0) goto LAB_00b6dc76;
      }
      FUN_00b6a610((int)puVar2);
    }
    else {
      FUN_00b6c200(*puVar2);
    }
LAB_00b6dc98: ;
    puVar2 = (uint *)FUN_00b72230(DAT_01687348,&local_38);
  }
  FUN_00b6d3c0(param_1);
  FUN_00b6c710(param_1);
  FUN_00b69890();
  local_38 = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_01687348,&local_38);
  while (iVar4 != 0) {
    if (*(char *)(iVar4 + 8) != '\0') {
      if (*(int *)(iVar4 + 0x50) == 0) {
        if ((((*(int *)(iVar4 + 0xb8) != 0) &&
             (piVar6 = *(int **)(iVar4 + 0x120), piVar6 != (int *)0x0)) &&
            (*(int *)(iVar4 + 0xbc) != 0)) && (*(int *)(iVar4 + 0x128) == 2)) goto LAB_00b6de68;
      }
      else {
        if ((*(int **)(iVar4 + 0x120) != (int *)0x0) && (*(int *)(iVar4 + 0x128) == 2)) {
          if ((*(int *)(iVar4 + 0x58) != 0) || (*(int *)(iVar4 + 0x70) != 0)) {
            FUN_00807340(*(int **)(iVar4 + 0x120));
          }
          puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0x54) + 0x38))((void *)(*(int *)(iVar4 + 0x54)));
          (**(code **)(**(int **)(iVar4 + 0x54) + 0x70))((void *)(*(int *)(iVar4 + 0x54)), *puVar5,(float)puVar5[1] - 12.0);
        }
        if (*(int *)(iVar4 + 0xb8) != 0) {
          if (*(int **)(iVar4 + 0x90) == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(**(code **)(**(int **)(iVar4 + 0x90) + 0xc))((void *)(*(int *)(iVar4 + 0x90)), 0xeeee8218);
          }
          piVar7 = (int *)(**(code **)(**(int **)(iVar4 + 0xbc) + 0x10))((void *)(*(int *)(iVar4 + 0xbc)));
          (**(code **)(*piVar7 + 0xe8))((void *)(piVar7), *(undefined4 *)(iVar4 + 0xbc));
          if (piVar6 == (int *)0x0) {
            if ((*(int *)(iVar4 + 0x58) == 0) ||
               (uVar8 = (**(code **)(**(int **)(iVar4 + 0x58) + 0x28))((void *)(*(int *)(iVar4 + 0x58))), (uVar8 & 1) == 0)) {
              if ((*(int *)(iVar4 + 0x70) == 0) ||
                 (uVar8 = (**(code **)(**(int **)(iVar4 + 0x58) + 0x28))((void *)(*(int *)(iVar4 + 0x58))), (uVar8 & 1) == 0))
              goto LAB_00b6de70;
              piVar6 = *(int **)(iVar4 + 0x70);
            }
            else {
              piVar6 = *(int **)(iVar4 + 0x58);
            }
          }
          else {
            (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
          }
LAB_00b6de68: ;
          FUN_00807340(piVar6);
        }
      }
    }
LAB_00b6de70: ;
    iVar4 = FUN_00b72230(DAT_01687348,&local_38);
  }
  local_38 = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_01687348,&local_38);
  do {
    if (iVar4 == 0) {
      return;
    }
    if (*(char *)(iVar4 + 8) != '\0') {
      if (*(int *)(iVar4 + 0xb8) == 0) {
        if (*(int *)(iVar4 + 0x50) == 0) {
          if (*(int **)(iVar4 + 0x120) == (int *)0x0) goto LAB_00b6e025;
          FUN_00808d20(&uStack_10,*(int **)(iVar4 + 0x120),'\0');
          fStack_34 = 20.0 - fStack_c;
        }
        else {
          FUN_00808d20(&uStack_20,*(int **)(iVar4 + 0x58),'\0');
          fStack_34 = 20.0 - fStack_1c;
        }
      }
      else {
        FUN_00808d20(&uStack_30,*(int **)(iVar4 + 0xbc),'\0');
        fStack_34 = 20.0 - fStack_2c;
      }
      if (0.0 < fStack_34) {
        fVar9 = *(float *)(iVar4 + 0x10) + fStack_34;
        fVar10 = fVar9 - *(float *)(iVar4 + 0x18);
        if (0.0 < fVar10) {
          fStack_34 = fStack_34 - fVar10;
          fVar9 = fVar9 - fVar10;
        }
        *(float *)(iVar4 + 0x10) = fVar9;
        if ((*(int *)(iVar4 + 0x50) != 0) && (*(int **)(iVar4 + 0x54) != (int *)0x0)) {
          puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0x54) + 0x38))((void *)(*(int *)(iVar4 + 0x54)));
          (**(code **)(**(int **)(iVar4 + 0x54) + 0x70))((void *)(*(int *)(iVar4 + 0x54)), *puVar5,(float)puVar5[1] + fStack_34);
        }
        if ((*(int *)(iVar4 + 0xb8) != 0) && (*(int **)(iVar4 + 0xbc) != (int *)0x0)) {
          puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0xbc) + 0x38))((void *)(*(int *)(iVar4 + 0xbc)));
          (**(code **)(**(int **)(iVar4 + 0xbc) + 0x70))((void *)(*(int *)(iVar4 + 0xbc)), *puVar5,(float)puVar5[1] + fStack_34);
        }
        if (*(int **)(iVar4 + 0x120) != (int *)0x0) {
          puVar5 = (undefined4 *)(**(code **)(**(int **)(iVar4 + 0x120) + 0x38))((void *)(*(int *)(iVar4 + 0x120)));
          (**(code **)(**(int **)(iVar4 + 0x120) + 0x70))((void *)(*(int *)(iVar4 + 0x120)), *puVar5,(float)puVar5[1] + fStack_34);
        }
      }
    }
LAB_00b6e025: ;
    iVar4 = FUN_00b72230(DAT_01687348,&local_38);
  } while( true );
}
#undef local_38
#undef fStack_34
#undef uStack_30
#undef fStack_2c
#undef uStack_20
#undef fStack_1c
#undef uStack_10
#undef fStack_c
#undef DAT_01687348
#define DAT_01687348 (*(int *)GIMG(0x1687348))

// FUN_00b6e050 @ 0x00b6e050 (SporeApp(V2).c:1185293) [ci_lift, unknown_ret]
#undef DAT_01687968
#define DAT_01687968 (*(undefined4 *)GIMG(0x1687968))
undefined4 FUN_00b6e050_ghidra(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_01687968 < 0x53dbcf3) {
    DAT_01687968 = 0x53dbcf2;
  }
  iVar3 = 0xc;
  while( true ) {
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') break;
    uVar1 = DAT_01687968 + 1;
    if (uVar1 < 0x53dbcff) {
      if (uVar1 < 0x53dbcf3) {
        iVar2 = 0;
        DAT_01687968 = uVar1;
      }
      else {
        iVar2 = DAT_01687968 + 0xfac2430e;
        DAT_01687968 = uVar1;
      }
    }
    else {
      DAT_01687968 = 0x53dbcf3;
      iVar2 = 0;
    }
    if ((&DAT_0168795c)[iVar2] == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = iVar3 + -6;
    if (iVar3 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01687968
#define DAT_01687968 (*(uint *)GIMG(0x1687968))

// FUN_00b6e1e0 @ 0x00b6e1e0 (SporeApp(V2).c:1185421)
undefined1 FUN_00b6e1e0(int param_1)
{
  return (&DAT_0168795c)[param_1];
}

// FUN_00b6e1f0 @ 0x00b6e1f0 (SporeApp(V2).c:1185431)
#undef _DAT_0156b018
#define _DAT_0156b018 (*(undefined4 *)GIMG(0x156b018))
void FUN_00b6e1f0(undefined4 param_1)
{
  _DAT_0156b018 = param_1;
  return;
}
#undef _DAT_0156b018

// FUN_00b6e210 @ 0x00b6e210 (SporeApp(V2).c:1185440)
void * FUN_00b6e210(void *this, int param_1)
{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if (param_1 == 0x5593a1a) {
    pvVar1 = this;
  }
  return pvVar1;
}

// FUN_00b6e250 @ 0x00b6e250 (SporeApp(V2).c:1185454)
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
undefined4 FUN_00b6e250(void)
{
  if ((DAT_01687978 != 0) && (DAT_0156b0cc != 0)) {
    return 1;
  }
  return 0;
}
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6e270 @ 0x00b6e270 (SporeApp(V2).c:1185465)
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
undefined4 FUN_00b6e270(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_01687978 + 0x28);
  *(undefined4 *)(DAT_01687978 + 0x28) = param_1;
  return uVar1;
}
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6e290 @ 0x00b6e290 (SporeApp(V2).c:1185477)
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
undefined4 FUN_00b6e290(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_01687978 + 0x2c);
  *(undefined4 *)(DAT_01687978 + 0x2c) = param_1;
  return uVar1;
}
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6e2b0 @ 0x00b6e2b0 (SporeApp(V2).c:1185489)
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
undefined4 FUN_00b6e2b0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_01687978 + 0x30);
  *(undefined4 *)(DAT_01687978 + 0x30) = param_1;
  return uVar1;
}
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6e2d0 @ 0x00b6e2d0 (SporeApp(V2).c:1185501) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b6e2d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x5593a1a;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156b0d8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b6e340 @ 0x00b6e340 (SporeApp(V2).c:1185519) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b6e340_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156b0d8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b6e3d0 @ 0x00b6e3d0 (SporeApp(V2).c:1185536)
undefined * FUN_00b6e3d0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  param_1 = (float *)0x7f7fffff;
  puVar6 = (undefined *)0x53dbcf3;
  ppuVar5 = (undefined **)PTR_LOOP_0156b0c0;
  if ((undefined **)PTR_LOOP_0156b0c0 != &PTR_LOOP_0156b0bc) {
    do {
      pfVar4 = (float *)ghidra_f2p(SQRT((ghidra_p2f((void *)(ppuVar5[5])) - fVar1) * (ghidra_p2f((void *)(ppuVar5[5])) - fVar1) +
                             (ghidra_p2f((void *)(ppuVar5[6])) - fVar2) * (ghidra_p2f((void *)(ppuVar5[6])) - fVar2) +
                             (ghidra_p2f((void *)(ppuVar5[7])) - fVar3) * (ghidra_p2f((void *)(ppuVar5[7])) - fVar3)));
      if (ghidra_p2f((void *)(pfVar4)) < ghidra_p2f((void *)(param_1))) {
        puVar6 = ppuVar5[4];
        param_1 = pfVar4;
      }
      ppuVar5 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar5);
    } while (ppuVar5 != &PTR_LOOP_0156b0bc);
  }
  return puVar6;
}

// FUN_00b6e4b0 @ 0x00b6e4b0 (SporeApp(V2).c:1185569) [frame]
float * FUN_00b6e4b0(float *param_1, double param_2_, double param_3_, double param_4_, float *param_5, double param_6_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  pfVar3 = param_1;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (((ABS(param_2 - param_3) < 0.1) && (ABS(param_2 - param_4) < 0.1)) &&
     (ABS(param_3 - param_4) < 0.1)) {
    if ((param_2 <= param_3) || (param_2 <= param_4)) {
      if ((param_3 <= param_2) || (param_3 <= param_4)) {
        param_2 = param_2 * 0.9;
        param_3 = param_3 * 0.9;
        param_4 = (1.0 - param_4) * 0.1 + param_4;
      }
      else {
        param_2 = param_2 * 0.9;
        param_3 = (1.0 - param_3) * 0.1 + param_3;
        param_4 = param_4 * 0.9;
      }
    }
    else {
      param_2 = (1.0 - param_2) * 0.1 + param_2;
      param_3 = param_3 * 0.9;
      param_4 = param_4 * 0.9;
    }
  }
  FUN_0067ff30(param_2,param_3,param_4,local_18,(float *)&param_1,&local_1c);
  if (ghidra_p2f((void *)(param_1)) <= ghidra_p2f((void *)(param_5))) {
    param_1 = param_5;
  }
  if (1.0 <= ghidra_p2f((void *)(param_1))) {
    param_1 = (float *)0x3f800000;
  }
  local_18[1] = 1.0;
  if (local_1c <= param_6) {
    local_1c = param_6;
  }
  if (1.0 <= local_1c) {
    local_1c = 1.0;
  }
  local_18[2] = local_1c;
  pfVar4 = (float *)FUN_0067fe30((int)(local_18 + 2),local_18[0],ghidra_p2f((void *)(param_1)),local_1c);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *pfVar3 = *pfVar4;
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  return pfVar3;
}
#undef local_1c
#undef local_18

// FUN_00b6e6d0 @ 0x00b6e6d0 (SporeApp(V2).c:1185630) [vcall_this]
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
void FUN_00b6e6d0(void)
{
  int *piVar1;
  
  if ((DAT_01687978 != (int *)0x0) && (DAT_0156b0cc != 0)) {
    sym_1_DoNukeSubtree_12a3b0(DAT_0156b0c4);
    PTR_LOOP_0156b0bc = (undefined *)&PTR_LOOP_0156b0bc;
    PTR_LOOP_0156b0c0 = (undefined *)&PTR_LOOP_0156b0bc;
    DAT_0156b0c4 = (undefined4 *)0x0;
    DAT_0156b0c8 = 0;
    DAT_0156b0cc = 0;
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_01687978);
    piVar1 = DAT_01687978;
    if (DAT_01687978 != (int *)0x0) {
      DAT_01687978 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00b6e748. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6e750 @ 0x00b6e750 (SporeApp(V2).c:1185659)
undefined4 * FUN_00b6e750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01464d1c;
  iVar1 = *(int *)((int)this + 0x18);
  if ((2 < (int)(*(int *)((int)this + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 8);
  if ((2 < (int)(*(int *)((int)this + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cIdentityTokenTranslator_TranslateToken @ 0x00b6e7b0 (SporeApp(V2).c:1185682) [ci_lift, frame]
undefined4 FUN_00b6e7b0_ghidra(void *this, ushort *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  uint uVar2;
  short *psVar3;
  undefined4 uVar4;
  short *psVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar2 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  if (uVar2 < 0x5f960255) {
    if (uVar2 == 0x5f960254) {
      param_1 = (ushort *)0x5;
      piVar6 = (int *)sym_1_find_5c3d00((void *)(*(int *)((int)this + 0x2c) + 8),(int *)&local_4,
                                   (uint *)&param_1);
      psVar3 = *(short **)(*piVar6 + 0x14);
      sVar1 = *psVar3;
      psVar5 = psVar3;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      piVar6 = FUN_00423650(param_2,psVar3,psVar3 + ((int)psVar5 - (int)psVar3 >> 1));
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
    if (0x2bcf1d11 < uVar2) {
      if (uVar2 == 0x35dae791) {
        param_1 = (ushort *)&DAT_0000000f;
        piVar6 = (int *)sym_1_find_5c3d00((void *)(*(int *)((int)this + 0x28) + 8),(int *)&local_4,
                                     (uint *)&param_1);
        uVar4 = FUN_005c3d90(param_2,*(short **)(*piVar6 + 0x14));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0x5d7860fa) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x2c));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 != 0x2bcf1d11) {
      if (uVar2 == 0x4603dc6) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x30));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0xe76b271) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x28));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0x24b3c25f) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x30));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    iVar8 = *(int *)((int)this + 0x30);
    param_1 = (ushort *)0x5;
  }
  else {
    if (uVar2 < 0xc4bee3d6) {
      if (uVar2 != 0xc4bee3d5) {
        if (uVar2 < 0xa708d496) {
          if (uVar2 == 0xa708d495) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x2c));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar2 == 0x7e5504ed) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x2c));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar2 == 0x94730909) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x28));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar2 == 0x9825819a) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x30));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (uVar2 == 0xa9813ec0) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x30));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar2 == 0xaf5632a7) {
            psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x28));
            uVar4 = FUN_005c3d90(param_2,psVar3);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        return uVar2 & 0xffffff00;
      }
      puVar7 = (undefined4 *)((int)this + 0x18);
      if (puVar7 != param_2) {
        piVar6 = FUN_00423650(param_2,(void *)*puVar7,*(undefined2 **)((int)this + 0x1c));
        return CONCAT31((int3)((uint)piVar6 >> 8),1);
      }
      goto LAB_00b6eb19;
    }
    if (uVar2 < 0xdf44b8c1) {
      if (uVar2 == 0xdf44b8c0) {
        puVar7 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 8));
        return CONCAT31((int3)((uint)puVar7 >> 8),1);
      }
      if (uVar2 == 0xccd6c165) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x2c));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0xcd335100) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x28));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0xdd67ded2) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x30));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 != 0xeaadf55b) {
      if (uVar2 == 0xf174ab9e) {
        psVar3 = (short *)FUN_00b6a6e0(*(int *)((int)this + 0x28));
        uVar4 = FUN_005c3d90(param_2,psVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    iVar8 = *(int *)((int)this + 0x2c);
    param_1 = (ushort *)0x2;
  }
  piVar6 = (int *)sym_1_find_5c3d00((void *)(iVar8 + 8),(int *)&local_4,(uint *)&param_1);
  puVar7 = (undefined4 *)FUN_005c3d90(param_2,*(short **)(*piVar6 + 0x14));
LAB_00b6eb19: ;
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef local_4

// FUN_00b6eb30 @ 0x00b6eb30 (SporeApp(V2).c:1185836) [ci_lift, unknown_ret]
undefined4 FUN_00b6eb30_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b6ebc0 @ 0x00b6ebc0 (SporeApp(V2).c:1185865) [code_label]
undefined4 * FUN_00b6ebc0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b6ec15();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00b6ec15;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b6ec15: ;
  FUN_00b6eb30(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b6ec50 @ 0x00b6ec50 (SporeApp(V2).c:1185908) [frame]
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
void FUN_00b6ec50(undefined4 *param_1, int param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  short *psVar2;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0xcdf005ab,param_2);
  psVar2 = (short *)SP_cString_c_str((int)local_14);
  local_24 = (void *)0x0;
  local_20 = (undefined2 *)0x0;
  local_1c = 0;
  FUN_00579a90(&local_24,psVar2);
  pvVar1 = local_24;
  if (&local_24 != (void **)(DAT_01687978 + 8)) {
    FUN_00423650((void **)(DAT_01687978 + 8),local_24,local_20);
  }
  if (param_1 != (undefined4 *)(DAT_01687978 + 0x18)) {
    FUN_00423650((undefined4 *)(DAT_01687978 + 0x18),(void *)*param_1,(undefined2 *)param_1[1]);
  }
  FUN_006b54b0(param_4,0xcdf005ab,param_3);
  if ((2 < (int)(local_1c - (int)pvVar1 & 0xfffffffeU)) && (pvVar1 != (void *)0x0)) {
    FUN_00f47380((int)pvVar1);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6ed20 @ 0x00b6ed20 (SporeApp(V2).c:1185942) [frame]
undefined4 * FUN_00b6ed20(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00b6eb30(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00b6eb30(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00b6eb30(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00b6ebc0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00b6edf0 @ 0x00b6edf0 (SporeApp(V2).c:1185973)
void FUN_00b6edf0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01464d70;
  FUN_00801ef0((undefined4 *)param_1[5]);
  return;
}

// FUN_00b6ee10 @ 0x00b6ee10 (SporeApp(V2).c:1185983)
void FUN_00b6ee10(int param_1)
{
  int iVar1;
  
  FUN_00801ef0(*(undefined4 **)(param_1 + 0x14));
  iVar1 = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

// FUN_00b6ee40 @ 0x00b6ee40 (SporeApp(V2).c:1186000) [frame]
int * FUN_00b6ee40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = local_10;
  local_8 = local_10;
  local_4 = local_10;
  FUN_00b6ed20(this,&param_1,piVar4,&local_10);
  return (int *)(param_1 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b6eee0 @ 0x00b6eee0 (SporeApp(V2).c:1186043) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01687968
#undef DAT_01687978
#undef _DAT_0156b018
#define DAT_01687968 (*(undefined4 *)GIMG(0x1687968))
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
#define _DAT_0156b018 (*(undefined4 *)GIMG(0x156b018))
void FUN_00b6eee0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_EBX;
  int *unaff_ESI;
  uint uVar8;
#define local_2c GHIDRA_FARR(int *, [3], 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  uVar8 = 0;
  if ((DAT_01687978 == (int *)0x0) || (DAT_0156b0cc == 0)) {
    local_2c[0] = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar6 = local_2c[0];
    if (local_2c[0] != (int *)0x0) {
      local_2c[0] = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5c770db7,local_2c);
    if ((cVar3 != '\0') && (cVar3 = (**(code **)(*unaff_EBX + 0x1c))((void *)(unaff_EBX), 0x5515ffd), cVar3 != '\0')) {
      puVar5 = (undefined4 *)(**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), 0x5515ffd);
      if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
        piVar6 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
        uVar7 = (uint)(*(short *)((int)puVar5 + 0x12) != 0);
      }
      else {
        piVar6 = (int *)*puVar5;
        uVar7 = puVar5[2];
      }
      if (uVar7 != 0) {
        do {
          iStack_20 = piVar6[2];
          iVar1 = *piVar6;
          iVar2 = piVar6[1];
          local_2c[0] = (int *)(uVar8 + 0x53dbcf1);
          piVar4 = FUN_00b6ee40(&DAT_0156b0b8,(uint *)local_2c);
          *piVar4 = iVar1;
          uVar8 = uVar8 + 1;
          piVar6 = piVar6 + 3;
          piVar4[1] = iVar2;
          piVar4[2] = iStack_20;
        } while (uVar8 < uVar7);
      }
    }
    DAT_01687968 = 0x53dbcf2;
    _DAT_0156b018 = 0x53dbcf3;
    SP_cString_cString_df0910(auStack_1c,0xcdf005ab,0x53dbcf2);
    piVar6 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      FUN_006b5870(piVar6);
      *piVar6 = (int)&PTR_FUN_01464d1c;
      piVar6[2] = (int)&_Src_01667bac;
      piVar6[3] = (int)&_Src_01667bac;
      piVar6[4] = (int)&DAT_01667bae;
      piVar6[6] = (int)&_Src_01667bac;
      piVar6[7] = (int)&_Src_01667bac;
      piVar6[8] = (int)&DAT_01667bae;
      piVar6[10] = 0;
      piVar6[0xb] = 0;
      piVar6[0xc] = 0;
    }
    piVar4 = DAT_01687978;
    if (piVar6 != DAT_01687978) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      DAT_01687978 = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    piVar6 = (int *)FUN_0067de40();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), DAT_01687978);
    SP_cString_cString(&iStack_20);
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef local_2c
#undef iStack_20
#undef auStack_1c
#undef DAT_01687968
#undef DAT_01687978
#undef _DAT_0156b018
#define DAT_01687968 (*(uint *)GIMG(0x1687968))
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6f0c0 @ 0x00b6f0c0 (SporeApp(V2).c:1186138) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret]
undefined4 FUN_00b6f0c0_ghidra(void)
{
  undefined4 stack0x00000004;
  return (undefined4)FUN_00b6ee40(&DAT_0156b0b8,(uint *)&stack0x00000004);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b6f0d0 @ 0x00b6f0d0 (SporeApp(V2).c:1186147)
uint FUN_00b6f0d0(uint param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_00b6ee40(&DAT_0156b0b8,&param_1);
  return (((int)(*pfVar1 * 255.0) | 0xffffff00U) << 8 | (int)(pfVar1[1] * 255.0) & 0xffU) << 8 |
         (int)(pfVar1[2] * 255.0) & 0xffU;
}

// FUN_00b6f140 @ 0x00b6f140 (SporeApp(V2).c:1186159) [frame]
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
void FUN_00b6f140(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((DAT_01687978 != 0) && (DAT_0156b0cc != 0)) {
    local_4 = 0x53dbcf1;
    piVar1 = FUN_00b6ee40(&DAT_0156b0b8,&local_4);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = param_3;
  }
  return;
}
#undef local_4
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6f180 @ 0x00b6f180 (SporeApp(V2).c:1186179) [frame]
#undef _DAT_0168795c
#undef _DAT_01687960
#undef _DAT_01687964
#define _DAT_0168795c (*(undefined4 *)GIMG(0x168795c))
#define _DAT_01687960 (*(undefined4 *)GIMG(0x1687960))
#define _DAT_01687964 (*(undefined4 *)GIMG(0x1687964))
void FUN_00b6f180(void)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  _DAT_0168795c = 0;
  _DAT_01687960 = 0;
  _DAT_01687964 = 0;
  local_4 = 0x53dbcf1;
  pfVar1 = (float *)FUN_00b6ee40(&DAT_0156b0b8,&local_4);
  local_4 = 2;
  do {
    uVar3 = 0xffffffff;
    local_8 = 0.25;
    uVar4 = 0;
    do {
      local_c = uVar4 + 0x53dbcf3;
      if ((&DAT_0168795c)[uVar4] == '\0') {
        if (0xb < uVar4) {
          local_c = 0x53dbcf3;
        }
        pfVar2 = (float *)FUN_00b6ee40(&DAT_0156b0b8,&local_c);
        fVar5 = (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1) +
                (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]);
        if (fVar5 < local_8) {
          uVar3 = uVar4;
          local_8 = fVar5;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0xc);
    if (uVar3 != 0xffffffff) {
      (&DAT_0168795c)[uVar3] = 1;
    }
    local_4 = local_4 - 1;
  } while (local_4 != 0);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0168795c
#undef _DAT_01687960
#undef _DAT_01687964

// FUN_00b6f280 @ 0x00b6f280 (SporeApp(V2).c:1186228)
void FUN_00b6f280(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01464d70;
  param_1[1] = 0x53dbcf1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[9] = DAT_0168796c;
  param_1[10] = DAT_01687970;
  param_1[0xb] = DAT_01687974;
  return;
}

// FUN_00b6f2e0 @ 0x00b6f2e0 (SporeApp(V2).c:1186252)
undefined4 * FUN_00b6f2e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01464d70;
  FUN_00801ef0(*(undefined4 **)((int)this + 0x14));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b6f310 @ 0x00b6f310 (SporeApp(V2).c:1186265) [frame]
uint FUN_00b6f310(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = *(uint *)(param_1 + 4);
  pfVar1 = (float *)FUN_00b6ee40(&DAT_0156b0b8,&local_4);
  return (((int)(*pfVar1 * 255.0) | 0xffffff00U) << 8 | (int)(pfVar1[1] * 255.0) & 0xffU) << 8 |
         (int)(pfVar1[2] * 255.0) & 0xffU;
}
#undef local_4

// FUN_00b6f380 @ 0x00b6f380 (SporeApp(V2).c:1186279) [frame]
#undef DAT_01687978
#define DAT_01687978 (*(int * *)GIMG(0x1687978))
void FUN_00b6f380(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int *this_00;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0xcdf005ab,*(int *)((int)this + 4));
  psVar3 = (short *)SP_cString_c_str((int)local_14);
  local_24 = (void *)0x0;
  local_20 = (undefined2 *)0x0;
  local_1c = 0;
  FUN_00579a90(&local_24,psVar3);
  if (&local_24 != (void **)(DAT_01687978 + 8)) {
    FUN_00423650((void **)(DAT_01687978 + 8),local_24,local_20);
  }
  if (param_1 != (undefined4 *)(DAT_01687978 + 0x18)) {
    FUN_00423650((undefined4 *)(DAT_01687978 + 0x18),(void *)*param_1,(undefined2 *)param_1[1]);
  }
  param_1 = (undefined4 *)0x0;
  do {
    puVar2 = param_1;
    FUN_006b54b0(local_14,0xcdf005ab,(int)param_1);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    this_00 = FUN_00688ad0((void *)((int)this + 8),(uint *)&param_1);
    sVar1 = *psVar4;
    psVar3 = psVar4;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(this_00,psVar4,psVar4 + ((int)psVar3 - (int)psVar4 >> 1));
    param_1 = (undefined4 *)((int)puVar2 + 1);
  } while (param_1 < (undefined4 *)0x12);
  if ((2 < (int)(local_1c - (int)local_24 & 0xfffffffeU)) && (local_24 != (void *)0x0)) {
    FUN_00f47380((int)local_24);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef DAT_01687978
#define DAT_01687978 (*(int *)GIMG(0x1687978))

// FUN_00b6f4c0 @ 0x00b6f4c0 (SporeApp(V2).c:1186329) [vcall_this]
void FUN_00b6f4c0(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  return;
}

// FUN_00b6f4e0 @ 0x00b6f4e0 (SporeApp(V2).c:1186341)
void FUN_00b6f4e0(int param_1)
{
  *(undefined1 *)(param_1 + 0x70) = 1;
  return;
}

// FUN_00b6f4f0 @ 0x00b6f4f0 (SporeApp(V2).c:1186350) [vcall_this]
int * FUN_00b6f4f0(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)*param_4) {
      piVar2 = (int *)*param_3;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b6f570 @ 0x00b6f570 (SporeApp(V2).c:1186381) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b6f570_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x54361546;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,(int)this + -8,((int)GIMG(0x156b198)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b6f5e0 @ 0x00b6f5e0 (SporeApp(V2).c:1186399) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00b6f5e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,(int)this + -8,((int)GIMG(0x156b198)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b6f650 @ 0x00b6f650 (SporeApp(V2).c:1186416) [vcall_this]
void FUN_00b6f650(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float local_10;
  
  this = (void *)FUN_00b3d400();
  piVar4 = *(int **)(param_1 + 0x14);
  piVar1 = *(int **)(param_1 + 0x18);
  piVar5 = (int *)0x0;
  local_10 = 0.0;
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (((int *)*piVar4 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0xd4066db3), piVar2 != (int *)0x0)) {
      fVar6 = FUN_00c2e9b0((int)piVar2);
      if ((float10)local_10 < fVar6) {
        piVar5 = piVar2;
        local_10 = (float)fVar6;
      }
    }
  }
  piVar4 = *(int **)(param_1 + 0x6c);
  if (piVar5 != piVar4) {
    if ((this != (void *)0x0) && (piVar4 != (int *)0x0)) {
      FUN_00e17fb0(this,(int)piVar4);
    }
    piVar4 = *(int **)(param_1 + 0x6c);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + 0x6c) = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (this == (void *)0x0) {
      return;
    }
    if ((*(int *)(param_1 + 0x6c) != 0) &&
       (uVar3 = FUN_00e15cd0(this,*(int *)(param_1 + 0x6c)), (char)uVar3 == '\0')) {
      FUN_00e18200(this,*(int **)(param_1 + 0x6c),'\0',1,0);
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x6417958,0,0,0);
    }
  }
  if (this != (void *)0x0) {
    FUN_00e17df0((int)this);
  }
  return;
}

// FUN_00b6f760 @ 0x00b6f760 (SporeApp(V2).c:1186476) [vcall_this]
void FUN_00b6f760(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
  this = (void *)FUN_00b3d400();
  if (this != (void *)0x0) {
    if (*(int *)(param_1 + 0x68) != 0) {
      uVar2 = FUN_00e15cd0(this,*(int *)(param_1 + 0x68));
      if ((char)uVar2 == '\0') {
        FUN_00e18200(this,*(int **)(param_1 + 0x68),'\0',1,0);
      }
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar2 = FUN_00e15cd0(this,*(int *)(param_1 + 0x6c));
      if ((char)uVar2 == '\0') {
        FUN_00e18200(this,*(int **)(param_1 + 0x6c),'\0',1,0);
      }
    }
  }
  return;
}

// FUN_00b6f7d0 @ 0x00b6f7d0 (SporeApp(V2).c:1186505) [vcall_this]
void FUN_00b6f7d0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  for (puVar2 = *(undefined4 **)(param_1 + 0x14); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 0xb8))((void *)(*puVar2));
  }
  return;
}

// FUN_00b6f820 @ 0x00b6f820 (SporeApp(V2).c:1186520) [vcall_this]
void FUN_00b6f820(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  
  if (param_1 == *(int *)((int)this + 0x68)) {
    iVar2 = FUN_00b3d400();
    if (iVar2 != 0) {
      iVar2 = *(int *)((int)this + 0x68);
      this_00 = (void *)FUN_00b3d400();
      FUN_00e17fb0(this_00,iVar2);
    }
    piVar1 = *(int **)((int)this + 0x68);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x68) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00b6f890 @ 0x00b6f890 (SporeApp(V2).c:1186545) [vcall_this]
undefined4 * FUN_00b6f890(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// FUN_00b6f8e0 @ 0x00b6f8e0 (SporeApp(V2).c:1186566) [vcall_this]
undefined4 * FUN_00b6f8e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00b6f940 @ 0x00b6f940 (SporeApp(V2).c:1186589) [frame]
void FUN_00b6f940(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00b6f890(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00b3f1b0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00b6fa00 @ 0x00b6fa00 (SporeApp(V2).c:1186635) [vcall_this]
undefined4 FUN_00b6fa00(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x7406a570,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b6fa30 @ 0x00b6fa30 (SporeApp(V2).c:1186652) [vcall_this]
undefined4 FUN_00b6fa30(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xd4066db3,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00b6fa60 @ 0x00b6fa60 (SporeApp(V2).c:1186669) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00b6fa60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)sym_1_find_082850((void *)(param_1 + 0x28),local_8,(uint *)&stack0x00000004);
  if (*piVar1 != *(int *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4)) {
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_00b6faa0 @ 0x00b6faa0 (SporeApp(V2).c:1186684) [ci_lift, vcall_unknown_this]
int FUN_00b6faa0_ghidra(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 2;
    } while (puVar2[2] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[2];
      if ((int *)puVar2[1] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[1] + 4))();
      }
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00b6fb20 @ 0x00b6fb20 (SporeApp(V2).c:1186717) [frame, vcall_this]
void FUN_00b6fb20(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  this = param_2;
  FUN_00961d60(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar2 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_24 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_24,1,0);
  uStack_20 = 0;
  if (local_24 != 0) {
    do {
      param_1 = (int *)0x0;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_1c,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x14066ce5,&param_1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uStack_14 = uStack_1c;
      piStack_10 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      uStack_18 = uStack_18 & 0xffffff00;
      FUN_00b6f940(this,aiStack_c,&uStack_14);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      iVar3 = aiStack_c[0];
      piVar4 = param_1;
      if ((cStack_4 == '\0') && (piVar1 = *(int **)(aiStack_c[0] + 4), param_1 != piVar1)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 4) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_20 = uStack_20 + 1;
      this = param_2;
    } while (uStack_20 < local_24);
  }
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef aiStack_c
#undef cStack_4

// FUN_00b6fdf0 @ 0x00b6fdf0 (SporeApp(V2).c:1186791) [vcall_this]
void FUN_00b6fdf0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b6fe40 @ 0x00b6fe40 (SporeApp(V2).c:1186819) [frame]
void FUN_00b6fe40(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_00b6f8e0(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_00b4fb20(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4
