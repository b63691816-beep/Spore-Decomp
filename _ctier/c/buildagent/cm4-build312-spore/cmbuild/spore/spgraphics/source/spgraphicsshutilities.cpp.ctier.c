/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00707b70 @ 0x00707b70 (SporeApp(V2).c:449518) [frame]
void FUN_00707b70(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 4) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 4;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_24 = (undefined4 *)0x0;
    }
    else {
      local_24 = (undefined4 *)FUN_00f473d0(uVar5 << 4,0x10,0,"Graphics",0);
    }
    puVar6 = (undefined4 *)FUN_00706ab0(*(int *)this,(int)param_1,local_24);
    puVar8 = puVar6;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (puVar8 != (undefined4 *)0x0) {
        uVar7 = param_3[1];
        uVar1 = param_3[2];
        uVar2 = param_3[3];
        *puVar8 = *param_3;
        puVar8[1] = uVar7;
        puVar8[2] = uVar1;
        puVar8[3] = uVar2;
      }
      puVar8 = puVar8 + 4;
    }
    uVar7 = FUN_00706ab0((int)param_1,*(int *)((int)this + 4),puVar6 + param_2 * 4);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 *)((int)this + 4) = uVar7;
    *(undefined4 **)((int)this + 8) = local_24 + uVar5 * 4;
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    uStack_1c = param_3[1];
    uStack_18 = param_3[2];
    uStack_14 = param_3[3];
    puVar8 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 4;
    if (param_2 < uVar3) {
      FUN_00706ab0((int)(puVar8 + param_2 * -4),(int)puVar8,puVar8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x10;
      FUN_007076f0((int)param_1,(int)(puVar8 + param_2 * -4),puVar8);
      FUN_00705e90(param_1,param_1 + param_2 * 4,&local_20);
      return;
    }
    uninitialized_fill_n_impl_5a0f80(puVar8,param_2 - uVar3,&local_20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x10;
    FUN_00706ab0((int)param_1,(int)puVar8,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
    FUN_00705e90(param_1,puVar8,&local_20);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_00783590 @ 0x00783590 (SporeApp(V2).c:542950)
void FUN_00783590(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = DAT_01634100 * param_2[1];
  fVar2 = DAT_01634100 * param_2[2];
  fVar3 = DAT_01634100 * param_2[3];
  *param_2 = DAT_01634100 * *param_2;
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  param_2[3] = fVar3;
  fVar1 = DAT_0163414c;
  if (1 < param_1) {
    fVar2 = DAT_0163414c * param_2[5];
    fVar3 = DAT_0163414c * param_2[6];
    fVar4 = DAT_0163414c * param_2[7];
    param_2[4] = DAT_0163414c * param_2[4];
    param_2[5] = fVar2;
    param_2[6] = fVar3;
    param_2[7] = fVar4;
    param_2[8] = fVar1 * param_2[8];
    param_2[9] = fVar1 * param_2[9];
    param_2[10] = fVar1 * param_2[10];
    param_2[0xb] = fVar1 * param_2[0xb];
    param_2[0xc] = fVar1 * param_2[0xc];
    param_2[0xd] = fVar1 * param_2[0xd];
    param_2[0xe] = fVar1 * param_2[0xe];
    param_2[0xf] = fVar1 * param_2[0xf];
    if (2 < param_1) {
      fVar1 = DAT_016340a4 * param_2[0x11];
      fVar2 = DAT_016340a4 * param_2[0x12];
      fVar3 = DAT_016340a4 * param_2[0x13];
      param_2[0x10] = DAT_016340a4 * param_2[0x10];
      param_2[0x11] = fVar1;
      param_2[0x12] = fVar2;
      param_2[0x13] = fVar3;
      fVar1 = DAT_01634088 * param_2[0x15];
      fVar2 = DAT_01634088 * param_2[0x16];
      fVar3 = DAT_01634088 * param_2[0x17];
      param_2[0x14] = DAT_01634088 * param_2[0x14];
      param_2[0x15] = fVar1;
      param_2[0x16] = fVar2;
      param_2[0x17] = fVar3;
      fVar1 = DAT_01634058 * param_2[0x19];
      fVar2 = DAT_01634058 * param_2[0x1a];
      fVar3 = DAT_01634058 * param_2[0x1b];
      param_2[0x18] = DAT_01634058 * param_2[0x18];
      param_2[0x19] = fVar1;
      param_2[0x1a] = fVar2;
      param_2[0x1b] = fVar3;
      fVar1 = DAT_01634138 * param_2[0x1d];
      fVar2 = DAT_01634138 * param_2[0x1e];
      fVar3 = DAT_01634138 * param_2[0x1f];
      param_2[0x1c] = DAT_01634138 * param_2[0x1c];
      param_2[0x1d] = fVar1;
      param_2[0x1e] = fVar2;
      param_2[0x1f] = fVar3;
      fVar1 = DAT_0163406c * param_2[0x21];
      fVar2 = DAT_0163406c * param_2[0x22];
      fVar3 = DAT_0163406c * param_2[0x23];
      param_2[0x20] = DAT_0163406c * param_2[0x20];
      param_2[0x21] = fVar1;
      param_2[0x22] = fVar2;
      param_2[0x23] = fVar3;
      if (3 < param_1) {
        fVar1 = DAT_01634050 * param_2[0x25];
        fVar2 = DAT_01634050 * param_2[0x26];
        fVar3 = DAT_01634050 * param_2[0x27];
        param_2[0x24] = DAT_01634050 * param_2[0x24];
        param_2[0x25] = fVar1;
        param_2[0x26] = fVar2;
        param_2[0x27] = fVar3;
        fVar1 = DAT_016340c4 * param_2[0x29];
        fVar2 = DAT_016340c4 * param_2[0x2a];
        fVar3 = DAT_016340c4 * param_2[0x2b];
        param_2[0x28] = DAT_016340c4 * param_2[0x28];
        param_2[0x29] = fVar1;
        param_2[0x2a] = fVar2;
        param_2[0x2b] = fVar3;
        fVar1 = DAT_016340f4 * param_2[0x2d];
        fVar2 = DAT_016340f4 * param_2[0x2e];
        fVar3 = DAT_016340f4 * param_2[0x2f];
        param_2[0x2c] = DAT_016340f4 * param_2[0x2c];
        param_2[0x2d] = fVar1;
        param_2[0x2e] = fVar2;
        param_2[0x2f] = fVar3;
        fVar1 = DAT_01634118 * param_2[0x31];
        fVar2 = DAT_01634118 * param_2[0x32];
        fVar3 = DAT_01634118 * param_2[0x33];
        param_2[0x30] = DAT_01634118 * param_2[0x30];
        param_2[0x31] = fVar1;
        param_2[0x32] = fVar2;
        param_2[0x33] = fVar3;
        fVar1 = DAT_01634060 * param_2[0x35];
        fVar2 = DAT_01634060 * param_2[0x36];
        fVar3 = DAT_01634060 * param_2[0x37];
        param_2[0x34] = DAT_01634060 * param_2[0x34];
        param_2[0x35] = fVar1;
        param_2[0x36] = fVar2;
        param_2[0x37] = fVar3;
        fVar1 = DAT_0163416c * param_2[0x39];
        fVar2 = DAT_0163416c * param_2[0x3a];
        fVar3 = DAT_0163416c * param_2[0x3b];
        param_2[0x38] = DAT_0163416c * param_2[0x38];
        param_2[0x39] = fVar1;
        param_2[0x3a] = fVar2;
        param_2[0x3b] = fVar3;
        fVar1 = DAT_016340f0 * param_2[0x3d];
        fVar2 = DAT_016340f0 * param_2[0x3e];
        fVar3 = DAT_016340f0 * param_2[0x3f];
        param_2[0x3c] = DAT_016340f0 * param_2[0x3c];
        param_2[0x3d] = fVar1;
        param_2[0x3e] = fVar2;
        param_2[0x3f] = fVar3;
        if (4 < param_1) {
          fVar1 = DAT_0163408c * param_2[0x41];
          fVar2 = DAT_0163408c * param_2[0x42];
          fVar3 = DAT_0163408c * param_2[0x43];
          param_2[0x40] = DAT_0163408c * param_2[0x40];
          param_2[0x41] = fVar1;
          param_2[0x42] = fVar2;
          param_2[0x43] = fVar3;
          fVar1 = DAT_01634128 * param_2[0x45];
          fVar2 = DAT_01634128 * param_2[0x46];
          fVar3 = DAT_01634128 * param_2[0x47];
          param_2[0x44] = DAT_01634128 * param_2[0x44];
          param_2[0x45] = fVar1;
          param_2[0x46] = fVar2;
          param_2[0x47] = fVar3;
          fVar1 = DAT_016341e4 * param_2[0x49];
          fVar2 = DAT_016341e4 * param_2[0x4a];
          fVar3 = DAT_016341e4 * param_2[0x4b];
          param_2[0x48] = DAT_016341e4 * param_2[0x48];
          param_2[0x49] = fVar1;
          param_2[0x4a] = fVar2;
          param_2[0x4b] = fVar3;
          fVar1 = DAT_01634070 * param_2[0x4d];
          fVar2 = DAT_01634070 * param_2[0x4e];
          fVar3 = DAT_01634070 * param_2[0x4f];
          param_2[0x4c] = DAT_01634070 * param_2[0x4c];
          param_2[0x4d] = fVar1;
          param_2[0x4e] = fVar2;
          param_2[0x4f] = fVar3;
          fVar1 = DAT_0163400c * param_2[0x51];
          fVar2 = DAT_0163400c * param_2[0x52];
          fVar3 = DAT_0163400c * param_2[0x53];
          param_2[0x50] = DAT_0163400c * param_2[0x50];
          param_2[0x51] = fVar1;
          param_2[0x52] = fVar2;
          param_2[0x53] = fVar3;
          fVar1 = DAT_016340b8 * param_2[0x55];
          fVar2 = DAT_016340b8 * param_2[0x56];
          fVar3 = DAT_016340b8 * param_2[0x57];
          param_2[0x54] = DAT_016340b8 * param_2[0x54];
          param_2[0x55] = fVar1;
          param_2[0x56] = fVar2;
          param_2[0x57] = fVar3;
          fVar1 = DAT_016341f0 * param_2[0x59];
          fVar2 = DAT_016341f0 * param_2[0x5a];
          fVar3 = DAT_016341f0 * param_2[0x5b];
          param_2[0x58] = DAT_016341f0 * param_2[0x58];
          param_2[0x59] = fVar1;
          param_2[0x5a] = fVar2;
          param_2[0x5b] = fVar3;
          fVar1 = DAT_0163412c * param_2[0x5d];
          fVar2 = DAT_0163412c * param_2[0x5e];
          fVar3 = DAT_0163412c * param_2[0x5f];
          param_2[0x5c] = DAT_0163412c * param_2[0x5c];
          param_2[0x5d] = fVar1;
          param_2[0x5e] = fVar2;
          param_2[0x5f] = fVar3;
          fVar1 = DAT_01634110 * param_2[0x61];
          fVar2 = DAT_01634110 * param_2[0x62];
          fVar3 = DAT_01634110 * param_2[99];
          param_2[0x60] = DAT_01634110 * param_2[0x60];
          param_2[0x61] = fVar1;
          param_2[0x62] = fVar2;
          param_2[99] = fVar3;
        }
      }
    }
  }
  return;
}

// FUN_00783830 @ 0x00783830 (SporeApp(V2).c:543141)
void FUN_00783830(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 / DAT_01634100;
  *param_2 = fVar1 * *param_2;
  param_2[1] = fVar1 * param_2[1];
  param_2[2] = fVar1 * param_2[2];
  param_2[3] = fVar1 * param_2[3];
  if (1 < param_1) {
    fVar1 = 1.0 / DAT_0163414c;
    param_2[4] = fVar1 * param_2[4];
    param_2[5] = fVar1 * param_2[5];
    param_2[6] = fVar1 * param_2[6];
    param_2[7] = fVar1 * param_2[7];
    param_2[8] = fVar1 * param_2[8];
    param_2[9] = fVar1 * param_2[9];
    param_2[10] = fVar1 * param_2[10];
    param_2[0xb] = fVar1 * param_2[0xb];
    param_2[0xc] = fVar1 * param_2[0xc];
    param_2[0xd] = fVar1 * param_2[0xd];
    param_2[0xe] = fVar1 * param_2[0xe];
    param_2[0xf] = fVar1 * param_2[0xf];
    if (2 < param_1) {
      fVar1 = 1.0 / DAT_016340a4;
      param_2[0x10] = fVar1 * param_2[0x10];
      param_2[0x11] = fVar1 * param_2[0x11];
      param_2[0x12] = fVar1 * param_2[0x12];
      param_2[0x13] = fVar1 * param_2[0x13];
      fVar1 = 1.0 / DAT_01634088;
      param_2[0x14] = fVar1 * param_2[0x14];
      param_2[0x15] = fVar1 * param_2[0x15];
      param_2[0x16] = fVar1 * param_2[0x16];
      param_2[0x17] = fVar1 * param_2[0x17];
      fVar1 = 1.0 / DAT_01634058;
      param_2[0x18] = fVar1 * param_2[0x18];
      param_2[0x19] = fVar1 * param_2[0x19];
      param_2[0x1a] = fVar1 * param_2[0x1a];
      param_2[0x1b] = fVar1 * param_2[0x1b];
      fVar1 = 1.0 / DAT_01634138;
      param_2[0x1c] = fVar1 * param_2[0x1c];
      param_2[0x1d] = fVar1 * param_2[0x1d];
      param_2[0x1e] = fVar1 * param_2[0x1e];
      param_2[0x1f] = fVar1 * param_2[0x1f];
      fVar1 = 1.0 / DAT_0163406c;
      param_2[0x20] = fVar1 * param_2[0x20];
      param_2[0x21] = fVar1 * param_2[0x21];
      param_2[0x22] = fVar1 * param_2[0x22];
      param_2[0x23] = fVar1 * param_2[0x23];
      if (3 < param_1) {
        fVar1 = 1.0 / DAT_01634050;
        param_2[0x24] = fVar1 * param_2[0x24];
        param_2[0x25] = fVar1 * param_2[0x25];
        param_2[0x26] = fVar1 * param_2[0x26];
        param_2[0x27] = fVar1 * param_2[0x27];
        fVar1 = 1.0 / DAT_016340c4;
        param_2[0x28] = fVar1 * param_2[0x28];
        param_2[0x29] = fVar1 * param_2[0x29];
        param_2[0x2a] = fVar1 * param_2[0x2a];
        param_2[0x2b] = fVar1 * param_2[0x2b];
        fVar1 = 1.0 / DAT_016340f4;
        param_2[0x2c] = fVar1 * param_2[0x2c];
        param_2[0x2d] = fVar1 * param_2[0x2d];
        param_2[0x2e] = fVar1 * param_2[0x2e];
        param_2[0x2f] = fVar1 * param_2[0x2f];
        fVar1 = 1.0 / DAT_01634118;
        param_2[0x30] = fVar1 * param_2[0x30];
        param_2[0x31] = fVar1 * param_2[0x31];
        param_2[0x32] = fVar1 * param_2[0x32];
        param_2[0x33] = fVar1 * param_2[0x33];
        fVar1 = 1.0 / DAT_01634060;
        param_2[0x34] = fVar1 * param_2[0x34];
        param_2[0x35] = fVar1 * param_2[0x35];
        param_2[0x36] = fVar1 * param_2[0x36];
        param_2[0x37] = fVar1 * param_2[0x37];
        fVar1 = 1.0 / DAT_0163416c;
        param_2[0x38] = fVar1 * param_2[0x38];
        param_2[0x39] = fVar1 * param_2[0x39];
        param_2[0x3a] = fVar1 * param_2[0x3a];
        param_2[0x3b] = fVar1 * param_2[0x3b];
        fVar1 = 1.0 / DAT_016340f0;
        param_2[0x3c] = fVar1 * param_2[0x3c];
        param_2[0x3d] = fVar1 * param_2[0x3d];
        param_2[0x3e] = fVar1 * param_2[0x3e];
        param_2[0x3f] = fVar1 * param_2[0x3f];
        if (4 < param_1) {
          fVar1 = 1.0 / DAT_0163408c;
          param_2[0x40] = fVar1 * param_2[0x40];
          param_2[0x41] = fVar1 * param_2[0x41];
          param_2[0x42] = fVar1 * param_2[0x42];
          param_2[0x43] = fVar1 * param_2[0x43];
          fVar1 = 1.0 / DAT_01634128;
          param_2[0x44] = fVar1 * param_2[0x44];
          param_2[0x45] = fVar1 * param_2[0x45];
          param_2[0x46] = fVar1 * param_2[0x46];
          param_2[0x47] = fVar1 * param_2[0x47];
          fVar1 = 1.0 / DAT_016341e4;
          param_2[0x48] = fVar1 * param_2[0x48];
          param_2[0x49] = fVar1 * param_2[0x49];
          param_2[0x4a] = fVar1 * param_2[0x4a];
          param_2[0x4b] = fVar1 * param_2[0x4b];
          fVar1 = 1.0 / DAT_01634070;
          param_2[0x4c] = fVar1 * param_2[0x4c];
          param_2[0x4d] = fVar1 * param_2[0x4d];
          param_2[0x4e] = fVar1 * param_2[0x4e];
          param_2[0x4f] = fVar1 * param_2[0x4f];
          fVar1 = 1.0 / DAT_0163400c;
          param_2[0x50] = fVar1 * param_2[0x50];
          param_2[0x51] = fVar1 * param_2[0x51];
          param_2[0x52] = fVar1 * param_2[0x52];
          param_2[0x53] = fVar1 * param_2[0x53];
          fVar1 = 1.0 / DAT_016340b8;
          param_2[0x54] = fVar1 * param_2[0x54];
          param_2[0x55] = fVar1 * param_2[0x55];
          param_2[0x56] = fVar1 * param_2[0x56];
          param_2[0x57] = fVar1 * param_2[0x57];
          fVar1 = 1.0 / DAT_016341f0;
          param_2[0x58] = fVar1 * param_2[0x58];
          param_2[0x59] = fVar1 * param_2[0x59];
          param_2[0x5a] = fVar1 * param_2[0x5a];
          param_2[0x5b] = fVar1 * param_2[0x5b];
          fVar2 = 1.0 / DAT_0163412c;
          fVar1 = 1.0 / DAT_01634110;
          param_2[0x5c] = fVar2 * param_2[0x5c];
          param_2[0x5d] = fVar2 * param_2[0x5d];
          param_2[0x5e] = fVar2 * param_2[0x5e];
          param_2[0x5f] = fVar2 * param_2[0x5f];
          param_2[0x60] = fVar1 * param_2[0x60];
          param_2[0x61] = fVar1 * param_2[0x61];
          param_2[0x62] = fVar1 * param_2[0x62];
          param_2[99] = fVar1 * param_2[99];
        }
      }
    }
  }
  return;
}

// FUN_00783b20 @ 0x00783b20 (SporeApp(V2).c:543283)
void FUN_00783b20(int param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  fVar10 = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  *param_4 = (*param_2 + *param_3) * *param_4;
  param_4[1] = (fVar10 + fVar7) * param_4[1];
  param_4[2] = (fVar1 + fVar8) * param_4[2];
  param_4[3] = (fVar2 + fVar9) * param_4[3];
  if (1 < param_1) {
    fVar7 = *param_2 * 0.6666667 + *param_3;
    fVar8 = param_2[1] * 0.6666667 + param_3[1];
    fVar9 = param_2[2] * 0.6666667 + param_3[2];
    fVar10 = param_2[3] * 0.6666667 + param_3[3];
    param_4[4] = param_4[4] * fVar7;
    param_4[5] = param_4[5] * fVar8;
    param_4[6] = param_4[6] * fVar9;
    param_4[7] = param_4[7] * fVar10;
    param_4[8] = param_4[8] * fVar7;
    param_4[9] = param_4[9] * fVar8;
    param_4[10] = param_4[10] * fVar9;
    param_4[0xb] = param_4[0xb] * fVar10;
    param_4[0xc] = param_4[0xc] * fVar7;
    param_4[0xd] = param_4[0xd] * fVar8;
    param_4[0xe] = param_4[0xe] * fVar9;
    param_4[0xf] = param_4[0xf] * fVar10;
    if (2 < param_1) {
      fVar7 = *param_2 * 0.25 + *param_3;
      fVar8 = param_2[1] * 0.25 + param_3[1];
      fVar9 = param_2[2] * 0.25 + param_3[2];
      fVar10 = param_2[3] * 0.25 + param_3[3];
      param_4[0x10] = fVar7 * param_4[0x10];
      param_4[0x11] = fVar8 * param_4[0x11];
      param_4[0x12] = fVar9 * param_4[0x12];
      param_4[0x13] = fVar10 * param_4[0x13];
      param_4[0x14] = param_4[0x14] * fVar7;
      param_4[0x15] = param_4[0x15] * fVar8;
      param_4[0x16] = param_4[0x16] * fVar9;
      param_4[0x17] = param_4[0x17] * fVar10;
      param_4[0x18] = param_4[0x18] * fVar7;
      param_4[0x19] = param_4[0x19] * fVar8;
      param_4[0x1a] = param_4[0x1a] * fVar9;
      param_4[0x1b] = param_4[0x1b] * fVar10;
      param_4[0x1c] = param_4[0x1c] * fVar7;
      param_4[0x1d] = param_4[0x1d] * fVar8;
      param_4[0x1e] = param_4[0x1e] * fVar9;
      param_4[0x1f] = param_4[0x1f] * fVar10;
      param_4[0x20] = param_4[0x20] * fVar7;
      param_4[0x21] = param_4[0x21] * fVar8;
      param_4[0x22] = param_4[0x22] * fVar9;
      param_4[0x23] = param_4[0x23] * fVar10;
      if (3 < param_1) {
        pfVar5 = param_4 + 0x24;
        iVar6 = 7;
        do {
          fVar7 = param_3[1];
          fVar8 = param_3[2];
          fVar9 = param_3[3];
          *pfVar5 = *param_3 * *pfVar5;
          pfVar5[1] = fVar7 * pfVar5[1];
          pfVar5[2] = fVar8 * pfVar5[2];
          pfVar5[3] = fVar9 * pfVar5[3];
          pfVar5 = pfVar5 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if (4 < param_1) {
          fVar7 = *param_2;
          fVar8 = param_2[1];
          fVar9 = param_2[2];
          fVar10 = param_2[3];
          fVar1 = *param_3;
          fVar2 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_3[3];
          pfVar5 = param_4 + 0x40;
          iVar6 = 9;
          do {
            *pfVar5 = (fVar7 * -0.041666668 + fVar1) * *pfVar5;
            pfVar5[1] = (fVar8 * -0.041666668 + fVar2) * pfVar5[1];
            pfVar5[2] = (fVar9 * -0.041666668 + fVar3) * pfVar5[2];
            pfVar5[3] = (fVar10 * -0.041666668 + fVar4) * pfVar5[3];
            pfVar5 = pfVar5 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          if ((5 < param_1) && (0x19 < param_1 * param_1)) {
            pfVar5 = param_4 + 100;
            iVar6 = param_1 * param_1 + -0x19;
            do {
              fVar7 = param_3[1];
              fVar8 = param_3[2];
              fVar9 = param_3[3];
              *pfVar5 = *pfVar5 * *param_3;
              pfVar5[1] = pfVar5[1] * fVar7;
              pfVar5[2] = pfVar5[2] * fVar8;
              pfVar5[3] = pfVar5[3] * fVar9;
              pfVar5 = pfVar5 + 4;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
      }
    }
  }
  return;
}

// FUN_00783c90 @ 0x00783c90 (SporeApp(V2).c:543406)
void FUN_00783c90(int param_1, int param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
  if (0 < param_1) {
    do {
      iVar8 = -iVar7;
      if (-iVar7 == iVar7 || iVar8 < iVar7) {
        bVar9 = false;
        do {
          if (bVar9) {
            iVar5 = ((iVar7 + 1) * iVar7 + iVar8) * 0x10;
            pfVar1 = (float *)(iVar5 + param_2);
            fVar2 = pfVar1[1];
            fVar3 = pfVar1[2];
            fVar4 = pfVar1[3];
            pfVar6 = (float *)(iVar5 + param_2);
            *pfVar6 = 0.0 - *pfVar1;
            pfVar6[1] = 0.0 - fVar2;
            pfVar6[2] = 0.0 - fVar3;
            pfVar6[3] = 0.0 - fVar4;
          }
          iVar8 = iVar8 + 1;
          bVar9 = (bool)(bVar9 ^ 1);
        } while (iVar8 <= iVar7);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  return;
}

// FUN_00783cf0 @ 0x00783cf0 (SporeApp(V2).c:543450)
void FUN_00783cf0(int param_1, int param_2, int param_3, void *param_4, char *param_5)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  memset(param_4,0,param_1 << 4);
  cVar4 = *param_5;
  do {
    if (cVar4 < '\0') {
      return;
    }
    cVar4 = param_5[1];
    if (*param_5 == cVar4) {
      fVar14 = *(float *)(param_5 + 4);
      pfVar10 = (float *)(*param_5 * 0x10 + param_2);
      fVar15 = pfVar10[1];
      fVar16 = pfVar10[2];
      fVar17 = pfVar10[3];
      pfVar1 = (float *)(param_5[1] * 0x10 + param_3);
      fVar18 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      pfVar9 = (float *)(param_5[2] * 0x10 + (int)param_4);
      *pfVar9 = fVar14 * *pfVar10 * *pfVar1 + *pfVar9;
      pfVar9[1] = fVar14 * fVar15 * fVar18 + pfVar9[1];
      pfVar9[2] = fVar14 * fVar16 * fVar19 + pfVar9[2];
      pfVar9[3] = fVar14 * fVar17 * fVar20 + pfVar9[3];
      if (param_5[1] != param_5[2]) {
        iVar12 = param_5[1] * 0x10;
        pfVar9 = (float *)(*param_5 * 0x10 + (int)param_4);
        iVar13 = param_5[2] * 0x10;
        pfVar10 = (float *)(iVar12 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(iVar12 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
        goto LAB_00783f07;
      }
    }
    else {
      pfVar10 = (float *)(*param_5 * 0x10 + (int)param_4);
      if (cVar4 == param_5[2]) {
        fVar14 = *(float *)(param_5 + 4);
        iVar13 = cVar4 * 0x10;
        pfVar1 = (float *)(iVar13 + param_2);
        fVar15 = pfVar1[1];
        fVar16 = pfVar1[2];
        fVar17 = pfVar1[3];
        pfVar9 = (float *)(iVar13 + param_3);
        fVar18 = pfVar9[1];
        fVar19 = pfVar9[2];
        fVar20 = pfVar9[3];
        *pfVar10 = fVar14 * *pfVar1 * *pfVar9 + *pfVar10;
        pfVar10[1] = fVar14 * fVar15 * fVar18 + pfVar10[1];
        pfVar10[2] = fVar14 * fVar16 * fVar19 + pfVar10[2];
        pfVar10[3] = fVar14 * fVar17 * fVar20 + pfVar10[3];
        iVar13 = param_5[2] * 0x10;
        pfVar9 = (float *)(param_5[1] * 0x10 + (int)param_4);
        pfVar10 = (float *)(*param_5 * 0x10 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(*param_5 * 0x10 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
      }
      else {
        iVar13 = cVar4 * 0x10;
        pfVar1 = (float *)(iVar13 + param_3);
        fVar15 = pfVar1[1];
        fVar16 = pfVar1[2];
        fVar17 = pfVar1[3];
        pfVar9 = (float *)(param_5[2] * 0x10 + param_2);
        fVar18 = pfVar9[1];
        fVar19 = pfVar9[2];
        fVar20 = pfVar9[3];
        pfVar2 = (float *)(iVar13 + param_2);
        fVar21 = pfVar2[1];
        fVar3 = pfVar2[2];
        fVar5 = pfVar2[3];
        pfVar11 = (float *)(param_5[2] * 0x10 + param_3);
        fVar6 = pfVar11[1];
        fVar7 = pfVar11[2];
        fVar8 = pfVar11[3];
        fVar14 = *(float *)(param_5 + 4);
        *pfVar10 = (*pfVar1 * *pfVar9 + *pfVar2 * *pfVar11) * fVar14 + *pfVar10;
        pfVar10[1] = (fVar15 * fVar18 + fVar21 * fVar6) * fVar14 + pfVar10[1];
        pfVar10[2] = (fVar16 * fVar19 + fVar3 * fVar7) * fVar14 + pfVar10[2];
        pfVar10[3] = (fVar17 * fVar20 + fVar5 * fVar8) * fVar14 + pfVar10[3];
        pfVar10 = (float *)(*param_5 * 0x10 + param_3);
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
        pfVar1 = (float *)(param_5[2] * 0x10 + param_2);
        fVar18 = pfVar1[1];
        fVar19 = pfVar1[2];
        fVar20 = pfVar1[3];
        pfVar9 = (float *)(*param_5 * 0x10 + param_2);
        fVar21 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar5 = pfVar9[3];
        pfVar2 = (float *)(param_5[2] * 0x10 + param_3);
        fVar6 = pfVar2[1];
        fVar7 = pfVar2[2];
        fVar8 = pfVar2[3];
        fVar14 = *(float *)(param_5 + 4);
        pfVar11 = (float *)(param_5[1] * 0x10 + (int)param_4);
        *pfVar11 = (*pfVar10 * *pfVar1 + *pfVar9 * *pfVar2) * fVar14 + *pfVar11;
        pfVar11[1] = (fVar15 * fVar18 + fVar21 * fVar6) * fVar14 + pfVar11[1];
        pfVar11[2] = (fVar16 * fVar19 + fVar3 * fVar7) * fVar14 + pfVar11[2];
        pfVar11[3] = (fVar17 * fVar20 + fVar5 * fVar8) * fVar14 + pfVar11[3];
        pfVar9 = (float *)(param_5[2] * 0x10 + (int)param_4);
        iVar13 = *param_5 * 0x10;
        pfVar10 = (float *)(param_5[1] * 0x10 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(param_5[1] * 0x10 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
      }
LAB_00783f07: ;
      pfVar10 = (float *)(iVar13 + param_3);
      fVar5 = pfVar10[1];
      fVar6 = pfVar10[2];
      fVar7 = pfVar10[3];
      fVar3 = *(float *)(param_5 + 4);
      *pfVar9 = (fVar18 + fVar14 * *pfVar10) * fVar3 + *pfVar9;
      pfVar9[1] = (fVar19 + fVar15 * fVar5) * fVar3 + pfVar9[1];
      pfVar9[2] = (fVar20 + fVar16 * fVar6) * fVar3 + pfVar9[2];
      pfVar9[3] = (fVar21 + fVar17 * fVar7) * fVar3 + pfVar9[3];
    }
    param_5 = param_5 + 8;
    cVar4 = *param_5;
  } while( true );
}

// FUN_00783f40 @ 0x00783f40 (SporeApp(V2).c:543623)
void FUN_00783f40(int param_1, int param_2, int param_3, void *param_4)
{
  if (param_1 == 3) {
    FUN_00783cf0(9,param_2,param_3,param_4,&DAT_0153a330);
  }
  else {
    if (param_1 == 4) {
      FUN_00783cf0(0x10,param_2,param_3,param_4,&DAT_0153a400);
      return;
    }
    if (param_1 == 5) {
      FUN_00783cf0(0x19,param_2,param_3,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}

// FUN_00783fb0 @ 0x00783fb0 (SporeApp(V2).c:543644) [ci_lift, unknown_ret]
undefined4 FUN_00783fb0_ghidra(int param_1, int param_2, float *param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  byte *pbVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  unkbyte10 Var17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte *local_dc;
  int local_d8;
  int local_d4;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x20);
  fVar18 = (DAT_0153ae10 * 2.0) / (float)iVar5;
  local_d8 = 0;
  if (0 < iVar6) {
    local_dc = (byte *)(*(int *)(param_1 + 0x28) + 1);
    do {
      local_d4 = 0;
      fVar7 = 1.0 - ((float)local_d8 + 0.5 + (float)local_d8 + 0.5) / (float)iVar6;
      if (0 < iVar5) {
        pbVar11 = local_dc;
        do {
          fVar12 = ((float10)local_d4 + (float10)0.5 + (float10)local_d4 + (float10)0.5) /
                   (float10)iVar5 - (float10)1.0;
          fVar19 = (float)fVar12;
          fVar19 = fVar19 * fVar19 + fVar7 * fVar7;
          if (fVar19 <= 1.0) {
            fVar13 = SQRT((float10)fVar19) * (float10)DAT_0153ae10;
            Var17 = fpatan((float10)fVar7,fVar12);
            fVar12 = (float10)fsin(fVar13);
            fsin(Var17);
            fVar14 = (float10)fcos(fVar13);
            fVar15 = (float10)fcos(Var17);
            fVar15 = (float10)fpatan(-fVar14,fVar15 * fVar12);
            fVar14 = (float10)ghidra_CIacos();
            bVar1 = pbVar11[1];
            bVar2 = *pbVar11;
            bVar3 = pbVar11[-1];
            bVar4 = pbVar11[2];
            iVar9 = 0;
            fVar19 = 0.0;
            pfVar10 = param_3;
            if (0 < param_2) {
              do {
                fVar20 = (float)((int)fVar19 + 1);
                if (fVar20 * fVar20 <= (float)iVar9) {
                  fVar19 = (float)((int)fVar19 + 1);
                }
                fVar16 = FUN_00783130(fVar19,iVar9 - ((int)fVar19 + 1) * (int)fVar19,(float)fVar14,
                                      (float)fVar15);
                fVar16 = fVar16 * (float10)(float)((fVar12 / fVar13) * (float10)(fVar18 * fVar18));
                iVar9 = iVar9 + 1;
                fVar21 = (float)((float10)((float)bVar1 * 0.003921569) * fVar16) + *pfVar10;
                fVar20 = pfVar10[2];
                fVar8 = pfVar10[3];
                *pfVar10 = fVar21;
                pfVar10[1] = pfVar10[1];
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                fVar22 = (float)((float10)((float)bVar2 * 0.003921569) * fVar16) + pfVar10[1];
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                fVar20 = (float)((float10)((float)bVar3 * 0.003921569) * fVar16) + pfVar10[2];
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = (float)(fVar16 * (float10)((float)bVar4 * 0.003921569)) + pfVar10[3];
                pfVar10 = pfVar10 + 4;
              } while (iVar9 < param_2);
            }
          }
          local_d4 = local_d4 + 1;
          pbVar11 = pbVar11 + 4;
        } while (local_d4 < iVar5);
      }
      local_d8 = local_d8 + 1;
      local_dc = local_dc + iVar5 * 4;
    } while (local_d8 < iVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00784330 @ 0x00784330 (SporeApp(V2).c:543753)
void FUN_00784330(double param_1_, float *param_2, int param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2;
      param_4[1] = fVar1 * fVar3;
      param_4[2] = fVar1 * fVar4;
      param_4[3] = fVar1 * fVar5;
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// FUN_007843a0 @ 0x007843a0 (SporeApp(V2).c:543790)
void FUN_007843a0(double param_1_, float *param_2, int param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2 + *param_4;
      param_4[1] = fVar1 * fVar3 + param_4[1];
      param_4[2] = fVar1 * fVar4 + param_4[2];
      param_4[3] = fVar1 * fVar5 + param_4[3];
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// FUN_00784420 @ 0x00784420 (SporeApp(V2).c:543827) [frame]
void FUN_00784420(int param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x350);
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
#define local_34c GHIDRA_FARR(undefined4, [7], 0x34c)
#define local_330 GHIDRA_FARR(undefined4, [100], 0x330)
#define local_1a0 GHIDRA_FARR(float, [103], 0x1a0)
  
  uVar7 = param_1 * param_1;
  CalcHemisphereZH(local_34c);
  memset(local_330,0,uVar7 * 0x10);
  iVar6 = 0;
  if (0 < param_1) {
    do {
      uVar2 = local_34c[iVar6];
      iVar1 = iVar6 + 1;
      iVar6 = iVar1 * iVar6;
      local_330[iVar6 * 4] = uVar2;
      local_330[iVar6 * 4 + 1] = uVar2;
      local_330[iVar6 * 4 + 2] = uVar2;
      local_330[iVar6 * 4 + 3] = uVar2;
      iVar6 = iVar1;
    } while (iVar1 < param_1);
  }
  if (param_1 == 3) {
    pcVar10 = &DAT_0153a330;
    iVar6 = 9;
  }
  else {
    if (param_1 != 4) {
      if (param_1 == 5) {
        FUN_00783cf0(0x19,(int)param_2,(int)local_330,local_1a0,&DAT_0153a670);
      }
      goto LAB_007844fb;
    }
    pcVar10 = &DAT_0153a400;
    iVar6 = 0x10;
  }
  FUN_00783cf0(iVar6,(int)param_2,(int)local_330,local_1a0,pcVar10);
LAB_007844fb: ;
  if (0 < (int)uVar7) {
    pfVar8 = local_1a0;
    pfVar9 = param_2;
    for (iVar6 = (uVar7 & 0xfffffff) * 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  FUN_00783c90(param_1,(int)param_2);
  FUN_00783b20(param_1,param_3,param_4,param_2);
  if (0 < (int)uVar7) {
    iVar6 = (int)local_1a0 - (int)param_2;
    do {
      pfVar8 = (float *)((int)param_2 + iVar6);
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      fVar5 = pfVar8[3];
      *param_2 = *pfVar8 + *param_2;
      param_2[1] = fVar3 + param_2[1];
      param_2[2] = fVar4 + param_2[2];
      param_2[3] = fVar5 + param_2[3];
      param_2 = param_2 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}
#undef local_34c
#undef local_330
#undef local_1a0

// FUN_00784560 @ 0x00784560
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00784560_ghidra(float *param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("FUN_00784560_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float local_10c [16];
  float local_cc [50];
  
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *param_4 = *param_3;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar5 = (float)param_3[4];
    fVar6 = (float)param_3[5];
    fVar7 = (float)param_3[6];
    fVar8 = (float)param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar5;
    param_4[5] = fVar1 * fVar6;
    param_4[6] = fVar1 * fVar7;
    param_4[7] = fVar1 * fVar8;
    param_4[8] = fVar2 * fVar5;
    param_4[9] = fVar2 * fVar6;
    param_4[10] = fVar2 * fVar7;
    param_4[0xb] = fVar2 * fVar8;
    param_4[0xc] = fVar3 * fVar5;
    param_4[0xd] = fVar3 * fVar6;
    param_4[0xe] = fVar3 * fVar7;
    param_4[0xf] = fVar3 * fVar8;
    if (2 < param_2) {
      local_10c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      local_10c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      local_10c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      pfVar12 = (float *)(param_4 + 0x10);
      local_10c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      local_10c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      fVar5 = (float)param_3[8];
      fVar6 = (float)param_3[9];
      fVar7 = (float)param_3[10];
      fVar8 = (float)param_3[0xb];
      iVar13 = 0;
      do {
        fVar4 = local_10c[iVar13];
        *pfVar12 = fVar4 * fVar5;
        pfVar12[1] = fVar4 * fVar6;
        pfVar12[2] = fVar4 * fVar7;
        pfVar12[3] = fVar4 * fVar8;
        iVar13 = iVar13 + 1;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < 5);
      if (3 < param_2) {
        local_cc[0] = (local_10c[4] * fVar1 + local_10c[0] * fVar3) * DAT_01634078;
        local_cc[1] = (local_10c[1] * fVar3 + local_10c[3] * fVar1 + local_10c[0] * fVar2) *
                      _DAT_016340cc;
        local_cc[2] = (DAT_016341e0 * local_10c[1] * fVar2 -
                      (local_10c[0] * fVar3 - local_10c[4] * fVar1) * DAT_016341b0) +
                      DAT_01634150 * local_10c[2] * fVar1;
        local_cc[3] = local_10c[2] * fVar2 -
                      (local_10c[1] * fVar1 + local_10c[3] * fVar3) * DAT_016340b0;
        local_cc[4] = (DAT_01634150 * local_10c[2] * fVar3 -
                      (local_10c[0] * fVar1 + local_10c[4] * fVar3) * DAT_016341b0) +
                      DAT_016341e0 * local_10c[3] * fVar2;
        local_cc[5] = ((local_10c[3] * fVar3 - local_10c[1] * fVar1) + local_10c[4] * fVar2) *
                      _DAT_016340cc;
        local_cc[6] = (local_10c[4] * fVar3 - local_10c[0] * fVar1) * DAT_01634078;
        pfVar12 = (float *)(param_4 + 0x24);
        fVar5 = (float)param_3[0xc];
        fVar6 = (float)param_3[0xd];
        fVar7 = (float)param_3[0xe];
        fVar8 = (float)param_3[0xf];
        iVar13 = 0;
        do {
          fVar4 = local_cc[iVar13];
          *pfVar12 = fVar4 * fVar5;
          pfVar12[1] = fVar4 * fVar6;
          pfVar12[2] = fVar4 * fVar7;
          pfVar12[3] = fVar4 * fVar8;
          iVar13 = iVar13 + 1;
          pfVar12 = pfVar12 + 4;
        } while (iVar13 < 7);
        if (4 < param_2) {
          local_10c[0] = (local_cc[6] * fVar1 + local_cc[0] * fVar3) * DAT_016340fc;
          local_10c[1] = (local_cc[5] * fVar1 + local_cc[1] * fVar3) * _DAT_0163409c +
                         DAT_016341dc * local_cc[0] * fVar2;
          local_10c[2] = ((local_cc[2] * fVar3 + local_cc[4] * fVar1) * DAT_016340d4 -
                         (local_cc[0] * fVar3 - local_cc[6] * fVar1) * DAT_01634130) +
                         DAT_01634104 * local_cc[1] * fVar2;
          local_10c[3] = (DAT_016340e8 * local_cc[2] * fVar2 -
                         (local_cc[1] * fVar3 - local_cc[5] * fVar1) * DAT_01634074) +
                         DAT_016340ec * local_cc[3] * fVar1;
          local_10c[4] = local_cc[3] * fVar2 -
                         (local_cc[2] * fVar1 + local_cc[4] * fVar3) * DAT_016340f8;
          local_10c[5] = (DAT_016340ec * local_cc[3] * fVar3 -
                         (local_cc[1] * fVar1 + local_cc[5] * fVar3) * DAT_01634074) +
                         DAT_016340e8 * local_cc[4] * fVar2;
          pfVar12 = (float *)(param_4 + 0x40);
          local_10c[6] = ((local_cc[4] * fVar3 - local_cc[2] * fVar1) * DAT_016340d4 -
                         (local_cc[0] * fVar1 + local_cc[6] * fVar3) * DAT_01634130) +
                         DAT_01634104 * local_cc[5] * fVar2;
          local_10c[7] = (local_cc[5] * fVar3 - local_cc[1] * fVar1) * _DAT_0163409c +
                         DAT_016341dc * local_cc[6] * fVar2;
          fVar5 = (float)param_3[0x10];
          fVar6 = (float)param_3[0x11];
          fVar7 = (float)param_3[0x12];
          fVar8 = (float)param_3[0x13];
          local_10c[8] = (local_cc[6] * fVar3 - local_cc[0] * fVar1) * DAT_016340fc;
          iVar13 = 0;
          do {
            fVar4 = local_10c[iVar13];
            *pfVar12 = fVar4 * fVar5;
            pfVar12[1] = fVar4 * fVar6;
            pfVar12[2] = fVar4 * fVar7;
            pfVar12[3] = fVar4 * fVar8;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 < 9);
          if (5 < param_2) {
            pfVar12 = (float *)(param_4 + 100);
            local_cc[0] = (local_10c[8] * fVar1 + local_10c[0] * fVar3) * 0.94868326;
            local_cc[1] = fVar2 * local_10c[0] * 0.6 +
                          (local_10c[7] * fVar1 + local_10c[1] * fVar3) * _DAT_01634134;
            local_cc[2] = local_10c[1] * fVar2 * 0.8 +
                          ((local_10c[6] * fVar1 + local_10c[2] * fVar3) * _DAT_0163410c -
                          (local_10c[0] * fVar3 - local_10c[8] * fVar1) * _DAT_01634168);
            local_cc[3] = local_10c[2] * fVar2 * 0.9165151 +
                          ((local_10c[5] * fVar1 + local_10c[3] * fVar3) * _DAT_016340e4 -
                          (local_10c[1] * fVar3 - local_10c[7] * fVar1) * _DAT_016340a8);
            local_cc[4] = local_10c[3] * fVar2 * 0.9797959 +
                          (local_10c[4] * _DAT_01634064 * fVar1 -
                          (local_10c[2] * fVar3 - local_10c[6] * fVar1) * _DAT_0163405c);
            local_cc[5] = local_10c[4] * fVar2 -
                          (local_10c[3] * fVar1 + local_10c[5] * fVar3) * 0.6324555;
            local_cc[6] = local_10c[5] * fVar2 * 0.9797959 +
                          (local_10c[4] * _DAT_01634064 * fVar3 -
                          (local_10c[2] * fVar1 + local_10c[6] * fVar3) * _DAT_0163405c);
            local_cc[7] = local_10c[6] * fVar2 * 0.9165151 +
                          ((local_10c[5] * fVar3 - local_10c[3] * fVar1) * _DAT_016340e4 -
                          (local_10c[1] * fVar1 + local_10c[7] * fVar3) * _DAT_016340a8);
            local_cc[8] = local_10c[7] * fVar2 * 0.8 +
                          ((local_10c[6] * fVar3 - local_10c[2] * fVar1) * _DAT_0163410c -
                          (local_10c[0] * fVar1 + local_10c[8] * fVar3) * _DAT_01634168);
            fVar5 = (float)param_3[0x14];
            fVar6 = (float)param_3[0x15];
            fVar7 = (float)param_3[0x16];
            fVar8 = (float)param_3[0x17];
            iVar13 = 0;
            local_cc[9] = local_10c[8] * fVar2 * 0.6 +
                          (local_10c[7] * fVar3 - local_10c[1] * fVar1) * _DAT_01634134;
            local_cc[10] = (local_10c[8] * fVar3 - local_10c[0] * fVar1) * 0.94868326;
            do {
              fVar4 = local_cc[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar12 = (float *)(param_4 + 0x90);
            local_10c[0] = (local_cc[0] * fVar3 + local_cc[10] * fVar1) * 0.95742714;
            local_10c[1] = local_cc[0] * fVar2 * 0.5527708 +
                           (local_cc[9] * fVar1 + local_cc[1] * fVar3) * 0.8740074;
            local_10c[2] = (local_cc[1] * _DAT_016340cc * fVar2 +
                           (local_cc[8] * fVar1 + local_cc[2] * fVar3) * DAT_016340ec) -
                           (local_cc[0] * fVar3 - local_cc[10] * fVar1) * 0.11785113;
            local_10c[3] = local_cc[2] * DAT_01634104 * fVar2 +
                           ((local_cc[3] * fVar3 + local_cc[7] * fVar1) * 0.70710677 -
                           (local_cc[1] * fVar3 - local_cc[9] * fVar1) * 0.20412415);
            local_10c[4] = local_cc[3] * DAT_016341e0 * fVar2 +
                           ((local_cc[6] * fVar1 + local_cc[4] * fVar3) * 0.62360954 -
                           (local_cc[2] * fVar3 - local_cc[8] * fVar1) * _DAT_0163407c);
            local_10c[5] = fVar1 * local_cc[5] * 0.7637626 +
                           (local_cc[4] * fVar2 * 0.9860133 -
                           (local_cc[3] * fVar3 - local_cc[7] * fVar1) * 0.37267798);
            local_10c[6] = local_cc[5] * fVar2 -
                           (local_cc[4] * fVar1 + local_cc[6] * fVar3) * 0.6454972;
            local_10c[7] = local_cc[6] * fVar2 * 0.9860133 +
                           (fVar3 * local_cc[5] * 0.7637626 -
                           (local_cc[3] * fVar1 + local_cc[7] * fVar3) * 0.37267798);
            fVar5 = (float)param_3[0x18];
            fVar6 = (float)param_3[0x19];
            fVar7 = (float)param_3[0x1a];
            fVar8 = (float)param_3[0x1b];
            iVar13 = 0;
            local_10c[8] = local_cc[7] * DAT_016341e0 * fVar2 +
                           ((local_cc[6] * fVar3 - local_cc[4] * fVar1) * 0.62360954 -
                           (local_cc[2] * fVar1 + local_cc[8] * fVar3) * _DAT_0163407c);
            local_10c[9] = local_cc[8] * DAT_01634104 * fVar2 +
                           ((local_cc[7] * fVar3 - local_cc[3] * fVar1) * 0.70710677 -
                           (local_cc[1] * fVar1 + local_cc[9] * fVar3) * 0.20412415);
            local_10c[10] =
                 (local_cc[9] * _DAT_016340cc * fVar2 +
                 (local_cc[8] * fVar3 - local_cc[2] * fVar1) * DAT_016340ec) -
                 (local_cc[0] * fVar1 + local_cc[10] * fVar3) * 0.11785113;
            local_10c[0xb] =
                 local_cc[10] * fVar2 * 0.5527708 +
                 (local_cc[9] * fVar3 - local_cc[1] * fVar1) * 0.8740074;
            local_10c[0xc] = (local_cc[10] * fVar3 - local_cc[0] * fVar1) * 0.95742714;
            do {
              fVar4 = local_10c[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xd);
            if (7 < param_2) {
              pfVar12 = (float *)(param_4 + 0xc4);
              local_cc[0] = (local_10c[0] * fVar3 + local_10c[0xc] * fVar1) * 0.9636241;
              local_cc[1] = local_10c[0] * fVar2 * 0.5150787 +
                            (local_10c[1] * fVar3 + local_10c[0xb] * fVar1) * 0.89214253;
              local_cc[2] = local_10c[1] * fVar2 * 0.6998542 +
                            ((local_10c[2] * fVar3 + local_10c[10] * fVar1) * 0.82065177 -
                            (local_10c[0] * fVar3 - local_10c[0xc] * fVar1) * 0.101015255);
              local_cc[3] = local_10c[2] * fVar2 * 0.82065177 +
                            ((local_10c[3] * fVar3 + local_10c[9] * fVar1) * 0.7491492 -
                            (local_10c[1] * fVar3 - local_10c[0xb] * fVar1) * 0.17496355);
              local_cc[4] = local_10c[3] * fVar2 * 0.9035079 +
                            ((local_10c[4] * fVar3 + local_10c[8] * fVar1) * 0.6776309 -
                            (local_10c[2] * fVar3 - local_10c[10] * fVar1) * 0.24743582);
              local_cc[5] = local_10c[4] * fVar2 * 0.95831484 +
                            ((local_10c[7] * fVar1 + local_10c[5] * fVar3) * 0.60609156 -
                            (local_10c[3] * fVar3 - local_10c[9] * fVar1) * 0.31943828);
              local_cc[6] = fVar1 * local_10c[6] * 0.75592893 +
                            (local_10c[5] * fVar2 * 0.98974335 -
                            (local_10c[4] * fVar3 - local_10c[8] * fVar1) * 0.3912304);
              local_cc[7] = local_10c[6] * fVar2 -
                            (local_10c[5] * fVar1 + local_10c[7] * fVar3) * 0.65465367;
              local_cc[8] = local_10c[7] * fVar2 * 0.98974335 +
                            (fVar3 * local_10c[6] * 0.75592893 -
                            (local_10c[4] * fVar1 + local_10c[8] * fVar3) * 0.3912304);
              local_cc[9] = fVar2 * local_10c[8] * 0.95831484 +
                            ((local_10c[7] * fVar3 - local_10c[5] * fVar1) * 0.60609156 -
                            (local_10c[3] * fVar1 + local_10c[9] * fVar3) * 0.31943828);
              local_cc[10] = local_10c[9] * fVar2 * 0.9035079 +
                             ((local_10c[8] * fVar3 - local_10c[4] * fVar1) * 0.6776309 -
                             (local_10c[2] * fVar1 + local_10c[10] * fVar3) * 0.24743582);
              fVar5 = (float)param_3[0x1c];
              fVar6 = (float)param_3[0x1d];
              fVar7 = (float)param_3[0x1e];
              fVar8 = (float)param_3[0x1f];
              iVar13 = 0;
              local_cc[0xb] =
                   fVar2 * local_10c[10] * 0.82065177 +
                   ((local_10c[9] * fVar3 - local_10c[3] * fVar1) * 0.7491492 -
                   (local_10c[1] * fVar1 + local_10c[0xb] * fVar3) * 0.17496355);
              local_cc[0xc] =
                   local_10c[0xb] * fVar2 * 0.6998542 +
                   ((local_10c[10] * fVar3 - local_10c[2] * fVar1) * 0.82065177 -
                   (local_10c[0] * fVar1 + local_10c[0xc] * fVar3) * 0.101015255);
              local_cc[0xd] =
                   local_10c[0xc] * fVar2 * 0.5150787 +
                   (local_10c[0xb] * fVar3 - local_10c[1] * fVar1) * 0.89214253;
              local_cc[0xe] = (local_10c[0xc] * fVar3 - local_10c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = local_cc[iVar13];
                *pfVar12 = fVar1 * fVar5;
                pfVar12[1] = fVar1 * fVar6;
                pfVar12[2] = fVar1 * fVar7;
                pfVar12[3] = fVar1 * fVar8;
                iVar13 = iVar13 + 1;
                pfVar12 = pfVar12 + 4;
              } while (iVar13 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00785500 @ 0x00785500
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00785500_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
{
  ghidra_unimplemented("FUN_00785500_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float local_13c [15];
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      local_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      local_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      local_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      local_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      local_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      local_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = local_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (local_13c[4] * fVar1 + local_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (local_13c[1] * fVar3 + local_13c[3] * fVar1 + local_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * local_13c[1] * fVar2 -
                    (local_13c[0] * fVar3 - local_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * local_13c[2] * fVar1;
        fStack_f4 = local_13c[2] * fVar2 -
                    (local_13c[1] * fVar1 + local_13c[3] * fVar3) * DAT_016340b0;
        local_f0 = (DAT_01634150 * local_13c[2] * fVar3 -
                   (local_13c[0] * fVar1 + local_13c[4] * fVar3) * DAT_016341b0) +
                   DAT_016341e0 * local_13c[3] * fVar2;
        local_ec = ((local_13c[3] * fVar3 - local_13c[1] * fVar1) + local_13c[4] * fVar2) *
                   _DAT_016340cc;
        local_e8 = (local_13c[4] * fVar3 - local_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        local_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          local_13c[0] = (local_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          local_13c[1] = (local_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c +
                         DAT_016341dc * fVar11 * fVar2;
          local_13c[2] = ((fStack_f8 * fVar3 + local_f0 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar3 - local_e8 * fVar1) * DAT_01634130) +
                         DAT_01634104 * fVar12 * fVar2;
          local_13c[3] = (DAT_016340e8 * fStack_f8 * fVar2 -
                         (fVar12 * fVar3 - local_ec * fVar1) * DAT_01634074) +
                         DAT_016340ec * fStack_f4 * fVar1;
          local_13c[4] = fStack_f4 * fVar2 - (fStack_f8 * fVar1 + local_f0 * fVar3) * DAT_016340f8;
          local_13c[5] = (DAT_016340ec * fStack_f4 * fVar3 -
                         (fVar12 * fVar1 + local_ec * fVar3) * DAT_01634074) +
                         DAT_016340e8 * local_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          local_13c[6] = ((local_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar1 + local_e8 * fVar3) * DAT_01634130) +
                         DAT_01634104 * local_ec * fVar2;
          local_13c[7] = (local_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
                         DAT_016341dc * local_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          local_13c[8] = (local_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = local_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (local_13c[8] * fVar1 + local_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * local_13c[0] * 0.6 +
                     (local_13c[7] * fVar1 + local_13c[1] * fVar3) * _DAT_01634134;
            local_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = local_13c[1] * fVar2 * 0.8 +
                        ((local_13c[6] * fVar1 + local_13c[2] * fVar3) * _DAT_0163410c -
                        (local_13c[0] * fVar3 - local_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = local_13c[2] * fVar2 * 0.9165151 +
                        ((local_13c[5] * fVar1 + local_13c[3] * fVar3) * _DAT_016340e4 -
                        (local_13c[1] * fVar3 - local_13c[7] * fVar1) * _DAT_016340a8);
            local_f0 = local_13c[3] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar1 -
                       (local_13c[2] * fVar3 - local_13c[6] * fVar1) * _DAT_0163405c);
            local_ec = local_13c[4] * fVar2 -
                       (local_13c[3] * fVar1 + local_13c[5] * fVar3) * 0.6324555;
            local_e8 = local_13c[5] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar3 -
                       (local_13c[2] * fVar1 + local_13c[6] * fVar3) * _DAT_0163405c);
            local_e4 = local_13c[6] * fVar2 * 0.9165151 +
                       ((local_13c[5] * fVar3 - local_13c[3] * fVar1) * _DAT_016340e4 -
                       (local_13c[1] * fVar1 + local_13c[7] * fVar3) * _DAT_016340a8);
            local_e0 = local_13c[7] * fVar2 * 0.8 +
                       ((local_13c[6] * fVar3 - local_13c[2] * fVar1) * _DAT_0163410c -
                       (local_13c[0] * fVar1 + local_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            local_dc = local_13c[8] * fVar2 * 0.6 +
                       (local_13c[7] * fVar3 - local_13c[1] * fVar1) * _DAT_01634134;
            local_d8 = (local_13c[8] * fVar3 - local_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            local_13c[0] = (fVar12 * fVar3 + local_d8 * fVar1) * 0.95742714;
            local_13c[1] = fVar12 * fVar2 * 0.5527708 +
                           (local_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            local_13c[2] = (fVar11 * _DAT_016340cc * fVar2 +
                           (local_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                           (fVar12 * fVar3 - local_d8 * fVar1) * 0.11785113;
            local_13c[3] = fStack_f8 * DAT_01634104 * fVar2 +
                           ((fStack_f4 * fVar3 + local_e4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar3 - local_dc * fVar1) * 0.20412415);
            local_13c[4] = fStack_f4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar1 + local_f0 * fVar3) * 0.62360954 -
                           (fStack_f8 * fVar3 - local_e0 * fVar1) * _DAT_0163407c);
            local_13c[5] = fVar1 * local_ec * 0.7637626 +
                           (local_f0 * fVar2 * 0.9860133 -
                           (fStack_f4 * fVar3 - local_e4 * fVar1) * 0.37267798);
            local_13c[6] = local_ec * fVar2 - (local_f0 * fVar1 + local_e8 * fVar3) * 0.6454972;
            local_13c[7] = local_e8 * fVar2 * 0.9860133 +
                           (fVar3 * local_ec * 0.7637626 -
                           (fStack_f4 * fVar1 + local_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            local_13c[8] = local_e4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar3 - local_f0 * fVar1) * 0.62360954 -
                           (fStack_f8 * fVar1 + local_e0 * fVar3) * _DAT_0163407c);
            local_13c[9] = local_e0 * DAT_01634104 * fVar2 +
                           ((local_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar1 + local_dc * fVar3) * 0.20412415);
            local_13c[10] =
                 (local_dc * _DAT_016340cc * fVar2 +
                 (local_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + local_d8 * fVar3) * 0.11785113;
            local_13c[0xb] =
                 local_d8 * fVar2 * 0.5527708 + (local_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            local_13c[0xc] = (local_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = local_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              local_5c[0] = (local_13c[0] * fVar3 + local_13c[0xc] * fVar1) * 0.9636241;
              local_100 = 0x3fe07b8660000000;
              local_5c[1] = local_13c[0] * fVar2 * 0.5150787 +
                            (local_13c[1] * fVar3 + local_13c[0xb] * fVar1) * 0.89214253;
              local_5c[2] = local_13c[1] * fVar2 * 0.6998542 +
                            ((local_13c[2] * fVar3 + local_13c[10] * fVar1) * 0.82065177 -
                            (local_13c[0] * fVar3 - local_13c[0xc] * fVar1) * 0.101015255);
              local_5c[3] = local_13c[2] * fVar2 * 0.82065177 +
                            ((local_13c[3] * fVar3 + local_13c[9] * fVar1) * 0.7491492 -
                            (local_13c[1] * fVar3 - local_13c[0xb] * fVar1) * 0.17496355);
              local_5c[4] = local_13c[3] * fVar2 * 0.9035079 +
                            ((local_13c[4] * fVar3 + local_13c[8] * fVar1) * 0.6776309 -
                            (local_13c[2] * fVar3 - local_13c[10] * fVar1) * 0.24743582);
              local_5c[5] = local_13c[4] * fVar2 * 0.95831484 +
                            ((local_13c[7] * fVar1 + local_13c[5] * fVar3) * 0.60609156 -
                            (local_13c[3] * fVar3 - local_13c[9] * fVar1) * 0.31943828);
              local_5c[6] = fVar1 * local_13c[6] * 0.75592893 +
                            (local_13c[5] * fVar2 * 0.98974335 -
                            (local_13c[4] * fVar3 - local_13c[8] * fVar1) * 0.3912304);
              local_5c[7] = local_13c[6] * fVar2 -
                            (local_13c[5] * fVar1 + local_13c[7] * fVar3) * 0.65465367;
              local_5c[8] = local_13c[7] * fVar2 * 0.98974335 +
                            (fVar3 * local_13c[6] * 0.75592893 -
                            (local_13c[4] * fVar1 + local_13c[8] * fVar3) * 0.3912304);
              local_5c[9] = fVar2 * local_13c[8] * 0.95831484 +
                            ((local_13c[7] * fVar3 - local_13c[5] * fVar1) * 0.60609156 -
                            (local_13c[3] * fVar1 + local_13c[9] * fVar3) * 0.31943828);
              local_5c[10] = local_13c[9] * fVar2 * 0.9035079 +
                             ((local_13c[8] * fVar3 - local_13c[4] * fVar1) * 0.6776309 -
                             (local_13c[2] * fVar1 + local_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              local_5c[0xb] =
                   fVar2 * local_13c[10] * 0.82065177 +
                   ((local_13c[9] * fVar3 - local_13c[3] * fVar1) * 0.7491492 -
                   (local_13c[1] * fVar1 + local_13c[0xb] * fVar3) * 0.17496355);
              local_5c[0xc] =
                   local_13c[0xb] * fVar2 * 0.6998542 +
                   ((local_13c[10] * fVar3 - local_13c[2] * fVar1) * 0.82065177 -
                   (local_13c[0] * fVar1 + local_13c[0xc] * fVar3) * 0.101015255);
              local_5c[0xd] =
                   local_13c[0xc] * fVar2 * 0.5150787 +
                   (local_13c[0xb] * fVar3 - local_13c[1] * fVar1) * 0.89214253;
              local_5c[0xe] = (local_13c[0xc] * fVar3 - local_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = local_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00794610 @ 0x00794610 (SporeApp(V2).c:544519) [code_label]
void FUN_00794610(int param_1, int param_2, int param_3, void *param_4, char *param_5)
{
  extern uint LAB_007948b3();
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  memset(param_4,0,param_1 << 4);
  cVar6 = *param_5;
  do {
    if (cVar6 < '\0') {
      return;
    }
    iVar10 = (int)ROUND(SQRT((float)(int)cVar6));
    if (SQRT((float)(int)cVar6) < (float)iVar10) {
      iVar10 = iVar10 + -1;
    }
    iVar11 = (int)ROUND(SQRT((float)(int)param_5[1]));
    if (SQRT((float)(int)param_5[1]) < (float)iVar11) {
      iVar11 = iVar11 + -1;
    }
    iVar12 = (int)ROUND(SQRT((float)(int)param_5[2]));
    if (SQRT((float)(int)param_5[2]) < (float)iVar12) {
      iVar12 = iVar12 + -1;
    }
    if ((((iVar10 + 1) * iVar10 - (int)*param_5 == 0) &&
        ((iVar11 + 1) * iVar11 - (int)param_5[1] == 0)) &&
       ((iVar12 + 1) * iVar12 - (int)param_5[2] == 0)) {
      fVar5 = *(float *)(param_5 + 4);
      iVar13 = iVar10 * 0x10;
      if (iVar10 == iVar11) {
        pfVar1 = (float *)(iVar13 + param_3);
        fVar19 = pfVar1[1];
        fVar20 = pfVar1[2];
        fVar21 = pfVar1[3];
        fVar16 = *(float *)(param_2 + iVar10 * 4) * fVar5;
        iVar11 = iVar12 * 0x10;
        pfVar2 = (float *)(iVar11 + (int)param_4);
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        pfVar3 = (float *)(iVar11 + (int)param_4);
        *pfVar3 = fVar16 * *pfVar1 + *pfVar2;
        pfVar3[1] = fVar16 * fVar19 + fVar22;
        pfVar3[2] = fVar16 * fVar20 + fVar23;
        pfVar3[3] = fVar16 * fVar21 + fVar24;
        if (iVar10 == iVar12) goto LAB_007948b3;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar13 + param_3);
        pfVar2 = (float *)(iVar11 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar10 * 4);
        iVar14 = iVar13;
      }
      else if (iVar11 == iVar12) {
        fVar16 = fVar5 * *(float *)(param_2 + iVar11 * 4);
        iVar14 = iVar11 * 0x10;
        pfVar1 = (float *)(iVar14 + param_3);
        fVar19 = pfVar1[1];
        fVar20 = pfVar1[2];
        fVar21 = pfVar1[3];
        pfVar2 = (float *)(iVar13 + (int)param_4);
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        pfVar3 = (float *)(iVar13 + (int)param_4);
        *pfVar3 = fVar16 * *pfVar1 + *pfVar2;
        pfVar3[1] = fVar16 * fVar19 + fVar22;
        pfVar3[2] = fVar16 * fVar20 + fVar23;
        pfVar3[3] = fVar16 * fVar21 + fVar24;
        fVar19 = *(float *)(param_2 + iVar10 * 4);
        pfVar1 = (float *)(iVar14 + param_3);
        pfVar2 = (float *)(iVar13 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
      }
      else {
        iVar14 = iVar12 * 0x10;
        iVar15 = iVar11 * 0x10;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar15 + param_3);
        fVar21 = pfVar1[1];
        fVar22 = pfVar1[2];
        fVar23 = pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
        pfVar2 = (float *)(iVar14 + param_3);
        fVar24 = pfVar2[1];
        fVar16 = pfVar2[2];
        fVar17 = pfVar2[3];
        pfVar3 = (float *)(iVar13 + (int)param_4);
        fVar18 = pfVar3[1];
        fVar7 = pfVar3[2];
        fVar8 = pfVar3[3];
        pfVar4 = (float *)(iVar13 + (int)param_4);
        *pfVar4 = (fVar19 * *pfVar1 + fVar20 * *pfVar2) * fVar5 + *pfVar3;
        pfVar4[1] = (fVar19 * fVar21 + fVar20 * fVar24) * fVar5 + fVar18;
        pfVar4[2] = (fVar19 * fVar22 + fVar20 * fVar16) * fVar5 + fVar7;
        pfVar4[3] = (fVar19 * fVar23 + fVar20 * fVar17) * fVar5 + fVar8;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar13 + param_3);
        fVar21 = pfVar1[1];
        fVar22 = pfVar1[2];
        fVar23 = pfVar1[3];
        pfVar2 = (float *)(iVar14 + param_3);
        fVar24 = pfVar2[1];
        fVar16 = pfVar2[2];
        fVar17 = pfVar2[3];
        fVar20 = *(float *)(param_2 + iVar10 * 4);
        pfVar3 = (float *)(iVar15 + (int)param_4);
        fVar18 = pfVar3[1];
        fVar7 = pfVar3[2];
        fVar8 = pfVar3[3];
        pfVar4 = (float *)(iVar15 + (int)param_4);
        *pfVar4 = (fVar19 * *pfVar1 + fVar20 * *pfVar2) * fVar5 + *pfVar3;
        pfVar4[1] = (fVar19 * fVar21 + fVar20 * fVar24) * fVar5 + fVar18;
        pfVar4[2] = (fVar19 * fVar22 + fVar20 * fVar16) * fVar5 + fVar7;
        pfVar4[3] = (fVar19 * fVar23 + fVar20 * fVar17) * fVar5 + fVar8;
        pfVar1 = (float *)(iVar15 + param_3);
        fVar19 = *(float *)(param_2 + iVar10 * 4);
        pfVar2 = (float *)(iVar13 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
      }
      pfVar1 = (float *)(iVar14 + (int)param_4);
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[2];
      fVar9 = pfVar1[3];
      pfVar2 = (float *)(iVar14 + (int)param_4);
      *pfVar2 = (fVar16 + fVar20 * fVar21) * fVar5 + *pfVar1;
      pfVar2[1] = (fVar17 + fVar20 * fVar22) * fVar5 + fVar7;
      pfVar2[2] = (fVar18 + fVar20 * fVar23) * fVar5 + fVar8;
      pfVar2[3] = (fVar19 + fVar20 * fVar24) * fVar5 + fVar9;
    }
LAB_007948b3: ;
    param_5 = param_5 + 8;
    cVar6 = *param_5;
  } while( true );
}

// FUN_007948d0 @ 0x007948d0 (SporeApp(V2).c:544702) [ci_lift, unknown_ret]
undefined4 FUN_007948d0_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = DAT_01634100 * param_1[1];
  fVar2 = DAT_01634100 * param_1[2];
  fVar3 = DAT_01634100 * param_1[3];
  *param_4 = DAT_01634100 * *param_1 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  fVar7 = DAT_0163414c;
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar11 = param_1[1] * DAT_0163414c;
  fVar12 = param_1[2] * DAT_0163414c;
  fVar13 = param_1[3] * DAT_0163414c;
  param_4[4] = *param_1 * DAT_0163414c * fVar1 + param_4[4];
  param_4[5] = fVar11 * fVar1 + param_4[5];
  param_4[6] = fVar12 * fVar1 + param_4[6];
  param_4[7] = fVar13 * fVar1 + param_4[7];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = param_3[2];
  param_4[8] = *param_1 * fVar7 * fVar11 + param_4[8];
  param_4[9] = fVar12 * fVar7 * fVar11 + param_4[9];
  param_4[10] = fVar13 * fVar7 * fVar11 + param_4[10];
  param_4[0xb] = fVar4 * fVar7 * fVar11 + param_4[0xb];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = *param_3;
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar1 * fVar1;
  fVar3 = fVar3 * fVar3;
  param_4[0xc] = *param_1 * fVar7 * fVar11 + param_4[0xc];
  param_4[0xd] = fVar12 * fVar7 * fVar11 + param_4[0xd];
  param_4[0xe] = fVar13 * fVar7 * fVar11 + param_4[0xe];
  param_4[0xf] = fVar4 * fVar7 * fVar11 + param_4[0xf];
  if (2 < param_2) {
    fVar11 = *param_3 * param_3[2];
    fVar7 = *param_3 * param_3[1];
    fVar8 = param_3[2] * param_3[1];
    fVar12 = DAT_016340a4 * param_1[1];
    fVar13 = DAT_016340a4 * param_1[2];
    fVar4 = DAT_016340a4 * param_1[3];
    param_4[0x10] = DAT_016340a4 * *param_1 * fVar7 + param_4[0x10];
    param_4[0x11] = fVar12 * fVar7 + param_4[0x11];
    param_4[0x12] = fVar13 * fVar7 + param_4[0x12];
    param_4[0x13] = fVar4 * fVar7 + param_4[0x13];
    fVar12 = DAT_01634088 * param_1[1];
    fVar13 = DAT_01634088 * param_1[2];
    fVar4 = DAT_01634088 * param_1[3];
    param_4[0x14] = DAT_01634088 * *param_1 * fVar8 + param_4[0x14];
    param_4[0x15] = fVar12 * fVar8 + param_4[0x15];
    param_4[0x16] = fVar13 * fVar8 + param_4[0x16];
    param_4[0x17] = fVar4 * fVar8 + param_4[0x17];
    fVar12 = DAT_01634058 * param_1[1];
    fVar13 = DAT_01634058 * param_1[2];
    fVar4 = DAT_01634058 * param_1[3];
    fVar9 = fVar3 * 3.0 - 1.0;
    param_4[0x18] = DAT_01634058 * *param_1 * fVar9 + param_4[0x18];
    param_4[0x19] = fVar12 * fVar9 + param_4[0x19];
    param_4[0x1a] = fVar13 * fVar9 + param_4[0x1a];
    param_4[0x1b] = fVar4 * fVar9 + param_4[0x1b];
    fVar12 = DAT_01634138 * param_1[1];
    fVar13 = DAT_01634138 * param_1[2];
    fVar4 = DAT_01634138 * param_1[3];
    param_4[0x1c] = DAT_01634138 * *param_1 * fVar11 + param_4[0x1c];
    param_4[0x1d] = fVar12 * fVar11 + param_4[0x1d];
    param_4[0x1e] = fVar13 * fVar11 + param_4[0x1e];
    param_4[0x1f] = fVar4 * fVar11 + param_4[0x1f];
    fVar9 = fVar2 - fVar1;
    fVar12 = DAT_0163406c * param_1[1];
    fVar13 = DAT_0163406c * param_1[2];
    fVar4 = DAT_0163406c * param_1[3];
    param_4[0x20] = DAT_0163406c * *param_1 * fVar9 + param_4[0x20];
    param_4[0x21] = fVar12 * fVar9 + param_4[0x21];
    param_4[0x22] = fVar13 * fVar9 + param_4[0x22];
    param_4[0x23] = fVar4 * fVar9 + param_4[0x23];
    if (3 < param_2) {
      fVar13 = DAT_01634050 * param_1[1];
      fVar4 = DAT_01634050 * param_1[2];
      fVar5 = DAT_01634050 * param_1[3];
      fVar12 = param_3[1];
      fVar10 = fVar2 * 3.0 - fVar1;
      param_4[0x24] = DAT_01634050 * *param_1 * fVar10 * fVar12 + param_4[0x24];
      param_4[0x25] = fVar13 * fVar10 * fVar12 + param_4[0x25];
      param_4[0x26] = fVar4 * fVar10 * fVar12 + param_4[0x26];
      param_4[0x27] = fVar5 * fVar10 * fVar12 + param_4[0x27];
      fVar13 = DAT_016340c4 * param_1[1];
      fVar4 = DAT_016340c4 * param_1[2];
      fVar5 = DAT_016340c4 * param_1[3];
      fVar12 = param_3[2];
      param_4[0x28] = DAT_016340c4 * *param_1 * fVar7 * fVar12 + param_4[0x28];
      param_4[0x29] = fVar13 * fVar7 * fVar12 + param_4[0x29];
      param_4[0x2a] = fVar4 * fVar7 * fVar12 + param_4[0x2a];
      param_4[0x2b] = fVar5 * fVar7 * fVar12 + param_4[0x2b];
      fVar13 = fVar3 * 5.0 - 1.0;
      fVar4 = DAT_016340f4 * param_1[1];
      fVar5 = DAT_016340f4 * param_1[2];
      fVar6 = DAT_016340f4 * param_1[3];
      fVar12 = param_3[1];
      param_4[0x2c] = DAT_016340f4 * *param_1 * fVar13 * fVar12 + param_4[0x2c];
      param_4[0x2d] = fVar4 * fVar13 * fVar12 + param_4[0x2d];
      param_4[0x2e] = fVar5 * fVar13 * fVar12 + param_4[0x2e];
      param_4[0x2f] = fVar6 * fVar13 * fVar12 + param_4[0x2f];
      fVar4 = DAT_01634118 * param_1[1];
      fVar5 = DAT_01634118 * param_1[2];
      fVar6 = DAT_01634118 * param_1[3];
      fVar14 = fVar3 * 5.0 - 3.0;
      fVar12 = param_3[2];
      param_4[0x30] = DAT_01634118 * *param_1 * fVar14 * fVar12 + param_4[0x30];
      param_4[0x31] = fVar4 * fVar14 * fVar12 + param_4[0x31];
      param_4[0x32] = fVar5 * fVar14 * fVar12 + param_4[0x32];
      param_4[0x33] = fVar6 * fVar14 * fVar12 + param_4[0x33];
      fVar4 = DAT_01634060 * param_1[1];
      fVar5 = DAT_01634060 * param_1[2];
      fVar6 = DAT_01634060 * param_1[3];
      fVar12 = *param_3;
      param_4[0x34] = DAT_01634060 * *param_1 * fVar13 * fVar12 + param_4[0x34];
      param_4[0x35] = fVar4 * fVar13 * fVar12 + param_4[0x35];
      param_4[0x36] = fVar5 * fVar13 * fVar12 + param_4[0x36];
      param_4[0x37] = fVar6 * fVar13 * fVar12 + param_4[0x37];
      fVar13 = DAT_0163416c * param_1[1];
      fVar4 = DAT_0163416c * param_1[2];
      fVar5 = DAT_0163416c * param_1[3];
      fVar12 = param_3[2];
      param_4[0x38] = DAT_0163416c * *param_1 * fVar9 * fVar12 + param_4[0x38];
      param_4[0x39] = fVar13 * fVar9 * fVar12 + param_4[0x39];
      param_4[0x3a] = fVar4 * fVar9 * fVar12 + param_4[0x3a];
      param_4[0x3b] = fVar5 * fVar9 * fVar12 + param_4[0x3b];
      fVar13 = fVar2 - fVar1 * 3.0;
      fVar4 = DAT_016340f0 * param_1[1];
      fVar5 = DAT_016340f0 * param_1[2];
      fVar6 = DAT_016340f0 * param_1[3];
      fVar12 = *param_3;
      param_4[0x3c] = DAT_016340f0 * *param_1 * fVar13 * fVar12 + param_4[0x3c];
      param_4[0x3d] = fVar4 * fVar13 * fVar12 + param_4[0x3d];
      param_4[0x3e] = fVar5 * fVar13 * fVar12 + param_4[0x3e];
      param_4[0x3f] = fVar6 * fVar13 * fVar12 + param_4[0x3f];
      if (4 < param_2) {
        fVar12 = DAT_0163408c * param_1[1];
        fVar4 = DAT_0163408c * param_1[2];
        fVar5 = DAT_0163408c * param_1[3];
        param_4[0x40] = DAT_0163408c * *param_1 * fVar9 * fVar7 + param_4[0x40];
        param_4[0x41] = fVar12 * fVar9 * fVar7 + param_4[0x41];
        param_4[0x42] = fVar4 * fVar9 * fVar7 + param_4[0x42];
        param_4[0x43] = fVar5 * fVar9 * fVar7 + param_4[0x43];
        fVar12 = DAT_01634128 * param_1[1];
        fVar4 = DAT_01634128 * param_1[2];
        fVar5 = DAT_01634128 * param_1[3];
        param_4[0x44] = DAT_01634128 * *param_1 * fVar10 * fVar8 + param_4[0x44];
        param_4[0x45] = fVar12 * fVar10 * fVar8 + param_4[0x45];
        param_4[0x46] = fVar4 * fVar10 * fVar8 + param_4[0x46];
        param_4[0x47] = fVar5 * fVar10 * fVar8 + param_4[0x47];
        fVar12 = fVar3 * 7.0 - 1.0;
        fVar10 = fVar3 * 7.0 - 3.0;
        fVar4 = DAT_016341e4 * param_1[1];
        fVar5 = DAT_016341e4 * param_1[2];
        fVar6 = DAT_016341e4 * param_1[3];
        param_4[0x48] = DAT_016341e4 * *param_1 * fVar12 * fVar7 + param_4[0x48];
        param_4[0x49] = fVar4 * fVar12 * fVar7 + param_4[0x49];
        param_4[0x4a] = fVar5 * fVar12 * fVar7 + param_4[0x4a];
        param_4[0x4b] = fVar6 * fVar12 * fVar7 + param_4[0x4b];
        fVar4 = DAT_01634070 * param_1[1];
        fVar7 = DAT_01634070 * param_1[2];
        fVar5 = DAT_01634070 * param_1[3];
        param_4[0x4c] = DAT_01634070 * *param_1 * fVar10 * fVar8 + param_4[0x4c];
        param_4[0x4d] = fVar4 * fVar10 * fVar8 + param_4[0x4d];
        param_4[0x4e] = fVar7 * fVar10 * fVar8 + param_4[0x4e];
        param_4[0x4f] = fVar5 * fVar10 * fVar8 + param_4[0x4f];
        fVar4 = DAT_0163400c * param_1[1];
        fVar7 = DAT_0163400c * param_1[2];
        fVar8 = DAT_0163400c * param_1[3];
        fVar3 = (3.0 - fVar3 * 30.0) + fVar3 * fVar3 * 35.0;
        param_4[0x50] = DAT_0163400c * *param_1 * fVar3 + param_4[0x50];
        param_4[0x51] = fVar4 * fVar3 + param_4[0x51];
        param_4[0x52] = fVar7 * fVar3 + param_4[0x52];
        param_4[0x53] = fVar8 * fVar3 + param_4[0x53];
        fVar3 = DAT_016340b8 * param_1[1];
        fVar4 = DAT_016340b8 * param_1[2];
        fVar7 = DAT_016340b8 * param_1[3];
        param_4[0x54] = DAT_016340b8 * *param_1 * fVar10 * fVar11 + param_4[0x54];
        param_4[0x55] = fVar3 * fVar10 * fVar11 + param_4[0x55];
        param_4[0x56] = fVar4 * fVar10 * fVar11 + param_4[0x56];
        param_4[0x57] = fVar7 * fVar10 * fVar11 + param_4[0x57];
        fVar3 = DAT_016341f0 * param_1[1];
        fVar4 = DAT_016341f0 * param_1[2];
        fVar7 = DAT_016341f0 * param_1[3];
        param_4[0x58] = DAT_016341f0 * *param_1 * fVar12 * fVar9 + param_4[0x58];
        param_4[0x59] = fVar3 * fVar12 * fVar9 + param_4[0x59];
        param_4[0x5a] = fVar4 * fVar12 * fVar9 + param_4[0x5a];
        param_4[0x5b] = fVar7 * fVar12 * fVar9 + param_4[0x5b];
        fVar3 = DAT_0163412c * param_1[1];
        fVar12 = DAT_0163412c * param_1[2];
        fVar4 = DAT_0163412c * param_1[3];
        param_4[0x5c] = DAT_0163412c * *param_1 * fVar13 * fVar11 + param_4[0x5c];
        param_4[0x5d] = fVar3 * fVar13 * fVar11 + param_4[0x5d];
        param_4[0x5e] = fVar12 * fVar13 * fVar11 + param_4[0x5e];
        param_4[0x5f] = fVar4 * fVar13 * fVar11 + param_4[0x5f];
        fVar3 = DAT_01634110 * param_1[1];
        fVar11 = DAT_01634110 * param_1[2];
        fVar12 = DAT_01634110 * param_1[3];
        fVar1 = (fVar2 * fVar2 - fVar1 * fVar2 * 6.0) + fVar1 * fVar1;
        param_4[0x60] = DAT_01634110 * *param_1 * fVar1 + param_4[0x60];
        param_4[0x61] = fVar3 * fVar1 + param_4[0x61];
        param_4[0x62] = fVar11 * fVar1 + param_4[0x62];
        param_4[99] = fVar12 * fVar1 + param_4[99];
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_00784560 @ 0x00794e60
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void thunk_FUN_00784560_ghidra(float *param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("thunk_FUN_00784560_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float afStack_10c [16];
  float afStack_cc [50];
  
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *param_4 = *param_3;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar5 = (float)param_3[4];
    fVar6 = (float)param_3[5];
    fVar7 = (float)param_3[6];
    fVar8 = (float)param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar5;
    param_4[5] = fVar1 * fVar6;
    param_4[6] = fVar1 * fVar7;
    param_4[7] = fVar1 * fVar8;
    param_4[8] = fVar2 * fVar5;
    param_4[9] = fVar2 * fVar6;
    param_4[10] = fVar2 * fVar7;
    param_4[0xb] = fVar2 * fVar8;
    param_4[0xc] = fVar3 * fVar5;
    param_4[0xd] = fVar3 * fVar6;
    param_4[0xe] = fVar3 * fVar7;
    param_4[0xf] = fVar3 * fVar8;
    if (2 < param_2) {
      afStack_10c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      pfVar12 = (float *)(param_4 + 0x10);
      afStack_10c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      afStack_10c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      fVar5 = (float)param_3[8];
      fVar6 = (float)param_3[9];
      fVar7 = (float)param_3[10];
      fVar8 = (float)param_3[0xb];
      iVar13 = 0;
      do {
        fVar4 = afStack_10c[iVar13];
        *pfVar12 = fVar4 * fVar5;
        pfVar12[1] = fVar4 * fVar6;
        pfVar12[2] = fVar4 * fVar7;
        pfVar12[3] = fVar4 * fVar8;
        iVar13 = iVar13 + 1;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < 5);
      if (3 < param_2) {
        afStack_cc[0] = (afStack_10c[4] * fVar1 + afStack_10c[0] * fVar3) * DAT_01634078;
        afStack_cc[1] =
             (afStack_10c[1] * fVar3 + afStack_10c[3] * fVar1 + afStack_10c[0] * fVar2) *
             _DAT_016340cc;
        afStack_cc[2] =
             (DAT_016341e0 * afStack_10c[1] * fVar2 -
             (afStack_10c[0] * fVar3 - afStack_10c[4] * fVar1) * DAT_016341b0) +
             DAT_01634150 * afStack_10c[2] * fVar1;
        afStack_cc[3] =
             afStack_10c[2] * fVar2 -
             (afStack_10c[1] * fVar1 + afStack_10c[3] * fVar3) * DAT_016340b0;
        afStack_cc[4] =
             (DAT_01634150 * afStack_10c[2] * fVar3 -
             (afStack_10c[0] * fVar1 + afStack_10c[4] * fVar3) * DAT_016341b0) +
             DAT_016341e0 * afStack_10c[3] * fVar2;
        afStack_cc[5] =
             ((afStack_10c[3] * fVar3 - afStack_10c[1] * fVar1) + afStack_10c[4] * fVar2) *
             _DAT_016340cc;
        afStack_cc[6] = (afStack_10c[4] * fVar3 - afStack_10c[0] * fVar1) * DAT_01634078;
        pfVar12 = (float *)(param_4 + 0x24);
        fVar5 = (float)param_3[0xc];
        fVar6 = (float)param_3[0xd];
        fVar7 = (float)param_3[0xe];
        fVar8 = (float)param_3[0xf];
        iVar13 = 0;
        do {
          fVar4 = afStack_cc[iVar13];
          *pfVar12 = fVar4 * fVar5;
          pfVar12[1] = fVar4 * fVar6;
          pfVar12[2] = fVar4 * fVar7;
          pfVar12[3] = fVar4 * fVar8;
          iVar13 = iVar13 + 1;
          pfVar12 = pfVar12 + 4;
        } while (iVar13 < 7);
        if (4 < param_2) {
          afStack_10c[0] = (afStack_cc[6] * fVar1 + afStack_cc[0] * fVar3) * DAT_016340fc;
          afStack_10c[1] =
               (afStack_cc[5] * fVar1 + afStack_cc[1] * fVar3) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[0] * fVar2;
          afStack_10c[2] =
               ((afStack_cc[2] * fVar3 + afStack_cc[4] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar3 - afStack_cc[6] * fVar1) * DAT_01634130) +
               DAT_01634104 * afStack_cc[1] * fVar2;
          afStack_10c[3] =
               (DAT_016340e8 * afStack_cc[2] * fVar2 -
               (afStack_cc[1] * fVar3 - afStack_cc[5] * fVar1) * DAT_01634074) +
               DAT_016340ec * afStack_cc[3] * fVar1;
          afStack_10c[4] =
               afStack_cc[3] * fVar2 -
               (afStack_cc[2] * fVar1 + afStack_cc[4] * fVar3) * DAT_016340f8;
          afStack_10c[5] =
               (DAT_016340ec * afStack_cc[3] * fVar3 -
               (afStack_cc[1] * fVar1 + afStack_cc[5] * fVar3) * DAT_01634074) +
               DAT_016340e8 * afStack_cc[4] * fVar2;
          pfVar12 = (float *)(param_4 + 0x40);
          afStack_10c[6] =
               ((afStack_cc[4] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar1 + afStack_cc[6] * fVar3) * DAT_01634130) +
               DAT_01634104 * afStack_cc[5] * fVar2;
          afStack_10c[7] =
               (afStack_cc[5] * fVar3 - afStack_cc[1] * fVar1) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[6] * fVar2;
          fVar5 = (float)param_3[0x10];
          fVar6 = (float)param_3[0x11];
          fVar7 = (float)param_3[0x12];
          fVar8 = (float)param_3[0x13];
          afStack_10c[8] = (afStack_cc[6] * fVar3 - afStack_cc[0] * fVar1) * DAT_016340fc;
          iVar13 = 0;
          do {
            fVar4 = afStack_10c[iVar13];
            *pfVar12 = fVar4 * fVar5;
            pfVar12[1] = fVar4 * fVar6;
            pfVar12[2] = fVar4 * fVar7;
            pfVar12[3] = fVar4 * fVar8;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 < 9);
          if (5 < param_2) {
            pfVar12 = (float *)(param_4 + 100);
            afStack_cc[0] = (afStack_10c[8] * fVar1 + afStack_10c[0] * fVar3) * 0.94868326;
            afStack_cc[1] =
                 fVar2 * afStack_10c[0] * 0.6 +
                 (afStack_10c[7] * fVar1 + afStack_10c[1] * fVar3) * _DAT_01634134;
            afStack_cc[2] =
                 afStack_10c[1] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar1 + afStack_10c[2] * fVar3) * _DAT_0163410c -
                 (afStack_10c[0] * fVar3 - afStack_10c[8] * fVar1) * _DAT_01634168);
            afStack_cc[3] =
                 afStack_10c[2] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar1 + afStack_10c[3] * fVar3) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar3 - afStack_10c[7] * fVar1) * _DAT_016340a8);
            afStack_cc[4] =
                 afStack_10c[3] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar1 -
                 (afStack_10c[2] * fVar3 - afStack_10c[6] * fVar1) * _DAT_0163405c);
            afStack_cc[5] =
                 afStack_10c[4] * fVar2 -
                 (afStack_10c[3] * fVar1 + afStack_10c[5] * fVar3) * 0.6324555;
            afStack_cc[6] =
                 afStack_10c[5] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar3 -
                 (afStack_10c[2] * fVar1 + afStack_10c[6] * fVar3) * _DAT_0163405c);
            afStack_cc[7] =
                 afStack_10c[6] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar3 - afStack_10c[3] * fVar1) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar1 + afStack_10c[7] * fVar3) * _DAT_016340a8);
            afStack_cc[8] =
                 afStack_10c[7] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar3 - afStack_10c[2] * fVar1) * _DAT_0163410c -
                 (afStack_10c[0] * fVar1 + afStack_10c[8] * fVar3) * _DAT_01634168);
            fVar5 = (float)param_3[0x14];
            fVar6 = (float)param_3[0x15];
            fVar7 = (float)param_3[0x16];
            fVar8 = (float)param_3[0x17];
            iVar13 = 0;
            afStack_cc[9] =
                 afStack_10c[8] * fVar2 * 0.6 +
                 (afStack_10c[7] * fVar3 - afStack_10c[1] * fVar1) * _DAT_01634134;
            afStack_cc[10] = (afStack_10c[8] * fVar3 - afStack_10c[0] * fVar1) * 0.94868326;
            do {
              fVar4 = afStack_cc[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar12 = (float *)(param_4 + 0x90);
            afStack_10c[0] = (afStack_cc[0] * fVar3 + afStack_cc[10] * fVar1) * 0.95742714;
            afStack_10c[1] =
                 afStack_cc[0] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar1 + afStack_cc[1] * fVar3) * 0.8740074;
            afStack_10c[2] =
                 (afStack_cc[1] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar1 + afStack_cc[2] * fVar3) * DAT_016340ec) -
                 (afStack_cc[0] * fVar3 - afStack_cc[10] * fVar1) * 0.11785113;
            afStack_10c[3] =
                 afStack_cc[2] * DAT_01634104 * fVar2 +
                 ((afStack_cc[3] * fVar3 + afStack_cc[7] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar3 - afStack_cc[9] * fVar1) * 0.20412415);
            afStack_10c[4] =
                 afStack_cc[3] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar1 + afStack_cc[4] * fVar3) * 0.62360954 -
                 (afStack_cc[2] * fVar3 - afStack_cc[8] * fVar1) * _DAT_0163407c);
            afStack_10c[5] =
                 fVar1 * afStack_cc[5] * 0.7637626 +
                 (afStack_cc[4] * fVar2 * 0.9860133 -
                 (afStack_cc[3] * fVar3 - afStack_cc[7] * fVar1) * 0.37267798);
            afStack_10c[6] =
                 afStack_cc[5] * fVar2 - (afStack_cc[4] * fVar1 + afStack_cc[6] * fVar3) * 0.6454972
            ;
            afStack_10c[7] =
                 afStack_cc[6] * fVar2 * 0.9860133 +
                 (fVar3 * afStack_cc[5] * 0.7637626 -
                 (afStack_cc[3] * fVar1 + afStack_cc[7] * fVar3) * 0.37267798);
            fVar5 = (float)param_3[0x18];
            fVar6 = (float)param_3[0x19];
            fVar7 = (float)param_3[0x1a];
            fVar8 = (float)param_3[0x1b];
            iVar13 = 0;
            afStack_10c[8] =
                 afStack_cc[7] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar3 - afStack_cc[4] * fVar1) * 0.62360954 -
                 (afStack_cc[2] * fVar1 + afStack_cc[8] * fVar3) * _DAT_0163407c);
            afStack_10c[9] =
                 afStack_cc[8] * DAT_01634104 * fVar2 +
                 ((afStack_cc[7] * fVar3 - afStack_cc[3] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar1 + afStack_cc[9] * fVar3) * 0.20412415);
            afStack_10c[10] =
                 (afStack_cc[9] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340ec) -
                 (afStack_cc[0] * fVar1 + afStack_cc[10] * fVar3) * 0.11785113;
            afStack_10c[0xb] =
                 afStack_cc[10] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar3 - afStack_cc[1] * fVar1) * 0.8740074;
            afStack_10c[0xc] = (afStack_cc[10] * fVar3 - afStack_cc[0] * fVar1) * 0.95742714;
            do {
              fVar4 = afStack_10c[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xd);
            if (7 < param_2) {
              pfVar12 = (float *)(param_4 + 0xc4);
              afStack_cc[0] = (afStack_10c[0] * fVar3 + afStack_10c[0xc] * fVar1) * 0.9636241;
              afStack_cc[1] =
                   afStack_10c[0] * fVar2 * 0.5150787 +
                   (afStack_10c[1] * fVar3 + afStack_10c[0xb] * fVar1) * 0.89214253;
              afStack_cc[2] =
                   afStack_10c[1] * fVar2 * 0.6998542 +
                   ((afStack_10c[2] * fVar3 + afStack_10c[10] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar3 - afStack_10c[0xc] * fVar1) * 0.101015255);
              afStack_cc[3] =
                   afStack_10c[2] * fVar2 * 0.82065177 +
                   ((afStack_10c[3] * fVar3 + afStack_10c[9] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar3 - afStack_10c[0xb] * fVar1) * 0.17496355);
              afStack_cc[4] =
                   afStack_10c[3] * fVar2 * 0.9035079 +
                   ((afStack_10c[4] * fVar3 + afStack_10c[8] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar3 - afStack_10c[10] * fVar1) * 0.24743582);
              afStack_cc[5] =
                   afStack_10c[4] * fVar2 * 0.95831484 +
                   ((afStack_10c[7] * fVar1 + afStack_10c[5] * fVar3) * 0.60609156 -
                   (afStack_10c[3] * fVar3 - afStack_10c[9] * fVar1) * 0.31943828);
              afStack_cc[6] =
                   fVar1 * afStack_10c[6] * 0.75592893 +
                   (afStack_10c[5] * fVar2 * 0.98974335 -
                   (afStack_10c[4] * fVar3 - afStack_10c[8] * fVar1) * 0.3912304);
              afStack_cc[7] =
                   afStack_10c[6] * fVar2 -
                   (afStack_10c[5] * fVar1 + afStack_10c[7] * fVar3) * 0.65465367;
              afStack_cc[8] =
                   afStack_10c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_10c[6] * 0.75592893 -
                   (afStack_10c[4] * fVar1 + afStack_10c[8] * fVar3) * 0.3912304);
              afStack_cc[9] =
                   fVar2 * afStack_10c[8] * 0.95831484 +
                   ((afStack_10c[7] * fVar3 - afStack_10c[5] * fVar1) * 0.60609156 -
                   (afStack_10c[3] * fVar1 + afStack_10c[9] * fVar3) * 0.31943828);
              afStack_cc[10] =
                   afStack_10c[9] * fVar2 * 0.9035079 +
                   ((afStack_10c[8] * fVar3 - afStack_10c[4] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar1 + afStack_10c[10] * fVar3) * 0.24743582);
              fVar5 = (float)param_3[0x1c];
              fVar6 = (float)param_3[0x1d];
              fVar7 = (float)param_3[0x1e];
              fVar8 = (float)param_3[0x1f];
              iVar13 = 0;
              afStack_cc[0xb] =
                   fVar2 * afStack_10c[10] * 0.82065177 +
                   ((afStack_10c[9] * fVar3 - afStack_10c[3] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar1 + afStack_10c[0xb] * fVar3) * 0.17496355);
              afStack_cc[0xc] =
                   afStack_10c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_10c[10] * fVar3 - afStack_10c[2] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar1 + afStack_10c[0xc] * fVar3) * 0.101015255);
              afStack_cc[0xd] =
                   afStack_10c[0xc] * fVar2 * 0.5150787 +
                   (afStack_10c[0xb] * fVar3 - afStack_10c[1] * fVar1) * 0.89214253;
              afStack_cc[0xe] = (afStack_10c[0xc] * fVar3 - afStack_10c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_cc[iVar13];
                *pfVar12 = fVar1 * fVar5;
                pfVar12[1] = fVar1 * fVar6;
                pfVar12[2] = fVar1 * fVar7;
                pfVar12[3] = fVar1 * fVar8;
                iVar13 = iVar13 + 1;
                pfVar12 = pfVar12 + 4;
              } while (iVar13 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// thunk_FUN_00785500 @ 0x00794e70
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void thunk_FUN_00785500_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
{
  ghidra_unimplemented("thunk_FUN_00785500_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float afStack_13c [15];
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float afStack_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      afStack_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      afStack_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      afStack_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      uStack_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = afStack_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (afStack_13c[4] * fVar1 + afStack_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (afStack_13c[1] * fVar3 + afStack_13c[3] * fVar1 + afStack_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * afStack_13c[1] * fVar2 -
                    (afStack_13c[0] * fVar3 - afStack_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * afStack_13c[2] * fVar1;
        fStack_f4 = afStack_13c[2] * fVar2 -
                    (afStack_13c[1] * fVar1 + afStack_13c[3] * fVar3) * DAT_016340b0;
        fStack_f0 = (DAT_01634150 * afStack_13c[2] * fVar3 -
                    (afStack_13c[0] * fVar1 + afStack_13c[4] * fVar3) * DAT_016341b0) +
                    DAT_016341e0 * afStack_13c[3] * fVar2;
        fStack_ec = ((afStack_13c[3] * fVar3 - afStack_13c[1] * fVar1) + afStack_13c[4] * fVar2) *
                    _DAT_016340cc;
        fStack_e8 = (afStack_13c[4] * fVar3 - afStack_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        uStack_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          afStack_13c[0] = (fStack_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          afStack_13c[1] =
               (fStack_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c + DAT_016341dc * fVar11 * fVar2;
          afStack_13c[2] =
               ((fStack_f8 * fVar3 + fStack_f0 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar3 - fStack_e8 * fVar1) * DAT_01634130) + DAT_01634104 * fVar12 * fVar2;
          afStack_13c[3] =
               (DAT_016340e8 * fStack_f8 * fVar2 -
               (fVar12 * fVar3 - fStack_ec * fVar1) * DAT_01634074) +
               DAT_016340ec * fStack_f4 * fVar1;
          afStack_13c[4] =
               fStack_f4 * fVar2 - (fStack_f8 * fVar1 + fStack_f0 * fVar3) * DAT_016340f8;
          afStack_13c[5] =
               (DAT_016340ec * fStack_f4 * fVar3 -
               (fVar12 * fVar1 + fStack_ec * fVar3) * DAT_01634074) +
               DAT_016340e8 * fStack_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          afStack_13c[6] =
               ((fStack_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar1 + fStack_e8 * fVar3) * DAT_01634130) +
               DAT_01634104 * fStack_ec * fVar2;
          afStack_13c[7] =
               (fStack_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
               DAT_016341dc * fStack_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          afStack_13c[8] = (fStack_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = afStack_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (afStack_13c[8] * fVar1 + afStack_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * afStack_13c[0] * 0.6 +
                     (afStack_13c[7] * fVar1 + afStack_13c[1] * fVar3) * _DAT_01634134;
            uStack_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = afStack_13c[1] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar1 + afStack_13c[2] * fVar3) * _DAT_0163410c -
                        (afStack_13c[0] * fVar3 - afStack_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = afStack_13c[2] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar1 + afStack_13c[3] * fVar3) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar3 - afStack_13c[7] * fVar1) * _DAT_016340a8);
            fStack_f0 = afStack_13c[3] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar1 -
                        (afStack_13c[2] * fVar3 - afStack_13c[6] * fVar1) * _DAT_0163405c);
            fStack_ec = afStack_13c[4] * fVar2 -
                        (afStack_13c[3] * fVar1 + afStack_13c[5] * fVar3) * 0.6324555;
            fStack_e8 = afStack_13c[5] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar3 -
                        (afStack_13c[2] * fVar1 + afStack_13c[6] * fVar3) * _DAT_0163405c);
            fStack_e4 = afStack_13c[6] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar3 - afStack_13c[3] * fVar1) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar1 + afStack_13c[7] * fVar3) * _DAT_016340a8);
            fStack_e0 = afStack_13c[7] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar3 - afStack_13c[2] * fVar1) * _DAT_0163410c -
                        (afStack_13c[0] * fVar1 + afStack_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            fStack_dc = afStack_13c[8] * fVar2 * 0.6 +
                        (afStack_13c[7] * fVar3 - afStack_13c[1] * fVar1) * _DAT_01634134;
            fStack_d8 = (afStack_13c[8] * fVar3 - afStack_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            afStack_13c[0] = (fVar12 * fVar3 + fStack_d8 * fVar1) * 0.95742714;
            afStack_13c[1] =
                 fVar12 * fVar2 * 0.5527708 + (fStack_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            afStack_13c[2] =
                 (fVar11 * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                 (fVar12 * fVar3 - fStack_d8 * fVar1) * 0.11785113;
            afStack_13c[3] =
                 fStack_f8 * DAT_01634104 * fVar2 +
                 ((fStack_f4 * fVar3 + fStack_e4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar3 - fStack_dc * fVar1) * 0.20412415);
            afStack_13c[4] =
                 fStack_f4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar1 + fStack_f0 * fVar3) * 0.62360954 -
                 (fStack_f8 * fVar3 - fStack_e0 * fVar1) * _DAT_0163407c);
            afStack_13c[5] =
                 fVar1 * fStack_ec * 0.7637626 +
                 (fStack_f0 * fVar2 * 0.9860133 -
                 (fStack_f4 * fVar3 - fStack_e4 * fVar1) * 0.37267798);
            afStack_13c[6] = fStack_ec * fVar2 - (fStack_f0 * fVar1 + fStack_e8 * fVar3) * 0.6454972
            ;
            afStack_13c[7] =
                 fStack_e8 * fVar2 * 0.9860133 +
                 (fVar3 * fStack_ec * 0.7637626 -
                 (fStack_f4 * fVar1 + fStack_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            afStack_13c[8] =
                 fStack_e4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar3 - fStack_f0 * fVar1) * 0.62360954 -
                 (fStack_f8 * fVar1 + fStack_e0 * fVar3) * _DAT_0163407c);
            afStack_13c[9] =
                 fStack_e0 * DAT_01634104 * fVar2 +
                 ((fStack_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar1 + fStack_dc * fVar3) * 0.20412415);
            afStack_13c[10] =
                 (fStack_dc * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + fStack_d8 * fVar3) * 0.11785113;
            afStack_13c[0xb] =
                 fStack_d8 * fVar2 * 0.5527708 + (fStack_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            afStack_13c[0xc] = (fStack_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = afStack_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              afStack_5c[0] = (afStack_13c[0] * fVar3 + afStack_13c[0xc] * fVar1) * 0.9636241;
              uStack_100 = 0x3fe07b8660000000;
              afStack_5c[1] =
                   afStack_13c[0] * fVar2 * 0.5150787 +
                   (afStack_13c[1] * fVar3 + afStack_13c[0xb] * fVar1) * 0.89214253;
              afStack_5c[2] =
                   afStack_13c[1] * fVar2 * 0.6998542 +
                   ((afStack_13c[2] * fVar3 + afStack_13c[10] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar3 - afStack_13c[0xc] * fVar1) * 0.101015255);
              afStack_5c[3] =
                   afStack_13c[2] * fVar2 * 0.82065177 +
                   ((afStack_13c[3] * fVar3 + afStack_13c[9] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar3 - afStack_13c[0xb] * fVar1) * 0.17496355);
              afStack_5c[4] =
                   afStack_13c[3] * fVar2 * 0.9035079 +
                   ((afStack_13c[4] * fVar3 + afStack_13c[8] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar3 - afStack_13c[10] * fVar1) * 0.24743582);
              afStack_5c[5] =
                   afStack_13c[4] * fVar2 * 0.95831484 +
                   ((afStack_13c[7] * fVar1 + afStack_13c[5] * fVar3) * 0.60609156 -
                   (afStack_13c[3] * fVar3 - afStack_13c[9] * fVar1) * 0.31943828);
              afStack_5c[6] =
                   fVar1 * afStack_13c[6] * 0.75592893 +
                   (afStack_13c[5] * fVar2 * 0.98974335 -
                   (afStack_13c[4] * fVar3 - afStack_13c[8] * fVar1) * 0.3912304);
              afStack_5c[7] =
                   afStack_13c[6] * fVar2 -
                   (afStack_13c[5] * fVar1 + afStack_13c[7] * fVar3) * 0.65465367;
              afStack_5c[8] =
                   afStack_13c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_13c[6] * 0.75592893 -
                   (afStack_13c[4] * fVar1 + afStack_13c[8] * fVar3) * 0.3912304);
              afStack_5c[9] =
                   fVar2 * afStack_13c[8] * 0.95831484 +
                   ((afStack_13c[7] * fVar3 - afStack_13c[5] * fVar1) * 0.60609156 -
                   (afStack_13c[3] * fVar1 + afStack_13c[9] * fVar3) * 0.31943828);
              afStack_5c[10] =
                   afStack_13c[9] * fVar2 * 0.9035079 +
                   ((afStack_13c[8] * fVar3 - afStack_13c[4] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar1 + afStack_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              afStack_5c[0xb] =
                   fVar2 * afStack_13c[10] * 0.82065177 +
                   ((afStack_13c[9] * fVar3 - afStack_13c[3] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar1 + afStack_13c[0xb] * fVar3) * 0.17496355);
              afStack_5c[0xc] =
                   afStack_13c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_13c[10] * fVar3 - afStack_13c[2] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar1 + afStack_13c[0xc] * fVar3) * 0.101015255);
              afStack_5c[0xd] =
                   afStack_13c[0xc] * fVar2 * 0.5150787 +
                   (afStack_13c[0xb] * fVar3 - afStack_13c[1] * fVar1) * 0.89214253;
              afStack_5c[0xe] = (afStack_13c[0xc] * fVar3 - afStack_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00794e80 @ 0x00794e80
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00794e80_ghidra(float *param_1, int param_2, float *param_3, float *param_4, float *param_5)
{
  ghidra_unimplemented("FUN_00794e80_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_114 [16];
  float local_d4 [52];
  
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar11 = *param_4;
  *param_5 = fVar11 * fVar3 + *param_5;
  param_5[1] = fVar11 * fVar4 + param_5[1];
  param_5[2] = fVar11 * fVar5 + param_5[2];
  param_5[3] = fVar11 * fVar6 + param_5[3];
  if (1 < param_2) {
    fVar11 = param_4[1];
    fVar9 = param_1[1];
    fVar1 = param_1[2];
    fVar2 = *param_1;
    fVar10 = fVar11 * fVar9;
    param_5[4] = fVar10 * fVar3 + param_5[4];
    param_5[5] = fVar10 * fVar4 + param_5[5];
    param_5[6] = fVar10 * fVar5 + param_5[6];
    param_5[7] = fVar10 * fVar6 + param_5[7];
    fVar10 = fVar11 * fVar1;
    fVar11 = fVar11 * fVar2;
    param_5[8] = fVar10 * fVar3 + param_5[8];
    param_5[9] = fVar10 * fVar4 + param_5[9];
    param_5[10] = fVar10 * fVar5 + param_5[10];
    param_5[0xb] = fVar10 * fVar6 + param_5[0xb];
    param_5[0xc] = fVar11 * fVar3 + param_5[0xc];
    param_5[0xd] = fVar11 * fVar4 + param_5[0xd];
    param_5[0xe] = fVar11 * fVar5 + param_5[0xe];
    param_5[0xf] = fVar11 * fVar6 + param_5[0xf];
    if (2 < param_2) {
      local_114[0] = fVar2 * fVar9 * 2.0 * DAT_01634104;
      local_114[1] = fVar1 * fVar9 * 2.0 * DAT_01634104;
      local_114[2] = fVar1 * fVar1 - (fVar9 * fVar9 + fVar2 * fVar2) * DAT_016340dc;
      local_114[4] = (fVar2 * fVar2 - fVar9 * fVar9) * DAT_01634104;
      fVar11 = param_4[2];
      local_114[3] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      iVar8 = 0;
      pfVar7 = param_5 + 0x10;
      do {
        fVar10 = local_114[iVar8] * fVar11;
        iVar8 = iVar8 + 1;
        *pfVar7 = fVar10 * fVar3 + *pfVar7;
        pfVar7[1] = fVar10 * fVar4 + pfVar7[1];
        pfVar7[2] = fVar10 * fVar5 + pfVar7[2];
        pfVar7[3] = fVar10 * fVar6 + pfVar7[3];
        pfVar7 = pfVar7 + 4;
      } while (iVar8 < 5);
      if (3 < param_2) {
        local_d4[0] = (local_114[4] * fVar9 + local_114[0] * fVar2) * DAT_01634078;
        local_d4[1] = (local_114[1] * fVar2 + local_114[0] * fVar1 + local_114[3] * fVar9) *
                      _DAT_016340cc;
        local_d4[2] = (DAT_016341e0 * local_114[1] * fVar1 -
                      (local_114[0] * fVar2 - local_114[4] * fVar9) * DAT_016341b0) +
                      DAT_01634150 * local_114[2] * fVar9;
        local_d4[3] = local_114[2] * fVar1 -
                      (local_114[1] * fVar9 + local_114[3] * fVar2) * DAT_016340b0;
        local_d4[4] = (DAT_01634150 * local_114[2] * fVar2 -
                      (local_114[0] * fVar9 + local_114[4] * fVar2) * DAT_016341b0) +
                      DAT_016341e0 * local_114[3] * fVar1;
        local_d4[6] = (local_114[4] * fVar2 - local_114[0] * fVar9) * DAT_01634078;
        local_d4[5] = ((local_114[4] * fVar1 + local_114[3] * fVar2) - local_114[1] * fVar9) *
                      _DAT_016340cc;
        fVar11 = param_4[3];
        iVar8 = 0;
        pfVar7 = param_5 + 0x24;
        do {
          fVar10 = local_d4[iVar8] * fVar11;
          iVar8 = iVar8 + 1;
          *pfVar7 = fVar10 * fVar3;
          pfVar7[1] = fVar10 * fVar4;
          pfVar7[2] = fVar10 * fVar5;
          pfVar7[3] = fVar10 * fVar6;
          pfVar7 = pfVar7 + 4;
        } while (iVar8 < 7);
        if (4 < param_2) {
          local_114[0] = (local_d4[6] * fVar9 + local_d4[0] * fVar2) * DAT_016340fc;
          local_114[1] = (local_d4[5] * fVar9 + local_d4[1] * fVar2) * _DAT_0163409c +
                         DAT_016341dc * local_d4[0] * fVar1;
          local_114[2] = ((local_d4[2] * fVar2 + local_d4[4] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar2 - local_d4[6] * fVar9) * DAT_01634130) +
                         DAT_01634104 * local_d4[1] * fVar1;
          local_114[3] = (DAT_016340e8 * local_d4[2] * fVar1 -
                         (local_d4[1] * fVar2 - local_d4[5] * fVar9) * DAT_01634074) +
                         DAT_016340ec * local_d4[3] * fVar9;
          local_114[4] = local_d4[3] * fVar1 -
                         (local_d4[2] * fVar9 + local_d4[4] * fVar2) * DAT_016340f8;
          local_114[5] = (DAT_016340ec * local_d4[3] * fVar2 -
                         (local_d4[1] * fVar9 + local_d4[5] * fVar2) * DAT_01634074) +
                         DAT_016340e8 * local_d4[4] * fVar1;
          local_114[6] = ((local_d4[4] * fVar2 - local_d4[2] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar9 + local_d4[6] * fVar2) * DAT_01634130) +
                         DAT_01634104 * local_d4[5] * fVar1;
          fVar11 = param_4[4];
          local_114[8] = (local_d4[6] * fVar2 - local_d4[0] * fVar9) * DAT_016340fc;
          local_114[7] = (local_d4[5] * fVar2 - local_d4[1] * fVar9) * _DAT_0163409c +
                         DAT_016341dc * local_d4[6] * fVar1;
          iVar8 = 0;
          pfVar7 = param_5 + 0x40;
          do {
            fVar10 = local_114[iVar8] * fVar11;
            iVar8 = iVar8 + 1;
            *pfVar7 = fVar10 * fVar3;
            pfVar7[1] = fVar10 * fVar4;
            pfVar7[2] = fVar10 * fVar5;
            pfVar7[3] = fVar10 * fVar6;
            pfVar7 = pfVar7 + 4;
          } while (iVar8 < 9);
          if (5 < param_2) {
            local_d4[0] = (local_114[8] * fVar9 + local_114[0] * fVar2) * 0.94868326;
            local_d4[1] = fVar1 * local_114[0] * 0.6 +
                          (local_114[7] * fVar9 + local_114[1] * fVar2) * _DAT_01634134;
            local_d4[2] = local_114[1] * fVar1 * 0.8 +
                          ((local_114[6] * fVar9 + local_114[2] * fVar2) * _DAT_0163410c -
                          (local_114[0] * fVar2 - local_114[8] * fVar9) * _DAT_01634168);
            local_d4[3] = local_114[2] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar9 + local_114[3] * fVar2) * _DAT_016340e4 -
                          (local_114[1] * fVar2 - local_114[7] * fVar9) * _DAT_016340a8);
            local_d4[4] = local_114[3] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar9 -
                          (local_114[2] * fVar2 - local_114[6] * fVar9) * _DAT_0163405c);
            local_d4[5] = local_114[4] * fVar1 -
                          (local_114[3] * fVar9 + local_114[5] * fVar2) * 0.6324555;
            local_d4[6] = local_114[5] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar2 -
                          (local_114[2] * fVar9 + local_114[6] * fVar2) * _DAT_0163405c);
            local_d4[7] = local_114[6] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar2 - local_114[3] * fVar9) * _DAT_016340e4 -
                          (local_114[1] * fVar9 + local_114[7] * fVar2) * _DAT_016340a8);
            local_d4[8] = local_114[7] * fVar1 * 0.8 +
                          ((local_114[6] * fVar2 - local_114[2] * fVar9) * _DAT_0163410c -
                          (local_114[0] * fVar9 + local_114[8] * fVar2) * _DAT_01634168);
            fVar11 = param_4[5];
            iVar8 = 0;
            local_d4[9] = local_114[8] * fVar1 * 0.6 +
                          (local_114[7] * fVar2 - local_114[1] * fVar9) * _DAT_01634134;
            local_d4[10] = (local_114[8] * fVar2 - local_114[0] * fVar9) * 0.94868326;
            pfVar7 = param_5 + 100;
            do {
              fVar10 = local_d4[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xb);
            if (param_2 < 7) {
              return;
            }
            local_114[0] = (local_d4[0] * fVar2 + local_d4[10] * fVar9) * 0.95742714;
            local_114[1] = local_d4[0] * fVar1 * 0.5527708 +
                           (local_d4[9] * fVar9 + local_d4[1] * fVar2) * 0.8740074;
            local_114[2] = (local_d4[1] * _DAT_016340cc * fVar1 +
                           (local_d4[8] * fVar9 + local_d4[2] * fVar2) * DAT_016340ec) -
                           (local_d4[0] * fVar2 - local_d4[10] * fVar9) * 0.11785113;
            local_114[3] = local_d4[2] * DAT_01634104 * fVar1 +
                           ((local_d4[3] * fVar2 + local_d4[7] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar2 - local_d4[9] * fVar9) * 0.20412415);
            local_114[4] = local_d4[3] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar9 + local_d4[4] * fVar2) * 0.62360954 -
                           (local_d4[2] * fVar2 - local_d4[8] * fVar9) * _DAT_0163407c);
            local_114[5] = fVar9 * local_d4[5] * 0.7637626 +
                           (local_d4[4] * fVar1 * 0.9860133 -
                           (local_d4[3] * fVar2 - local_d4[7] * fVar9) * 0.37267798);
            local_114[6] = local_d4[5] * fVar1 -
                           (local_d4[4] * fVar9 + local_d4[6] * fVar2) * 0.6454972;
            local_114[7] = local_d4[6] * fVar1 * 0.9860133 +
                           (fVar2 * local_d4[5] * 0.7637626 -
                           (local_d4[3] * fVar9 + local_d4[7] * fVar2) * 0.37267798);
            fVar11 = param_4[6];
            iVar8 = 0;
            local_114[8] = local_d4[7] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar2 - local_d4[4] * fVar9) * 0.62360954 -
                           (local_d4[2] * fVar9 + local_d4[8] * fVar2) * _DAT_0163407c);
            local_114[9] = local_d4[8] * DAT_01634104 * fVar1 +
                           ((local_d4[7] * fVar2 - local_d4[3] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar9 + local_d4[9] * fVar2) * 0.20412415);
            local_114[10] =
                 (local_d4[9] * _DAT_016340cc * fVar1 +
                 (local_d4[8] * fVar2 - local_d4[2] * fVar9) * DAT_016340ec) -
                 (local_d4[0] * fVar9 + local_d4[10] * fVar2) * 0.11785113;
            local_114[0xb] =
                 local_d4[10] * fVar1 * 0.5527708 +
                 (local_d4[9] * fVar2 - local_d4[1] * fVar9) * 0.8740074;
            local_114[0xc] = (local_d4[10] * fVar2 - local_d4[0] * fVar9) * 0.95742714;
            pfVar7 = param_5 + 0x90;
            do {
              fVar10 = local_114[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xd);
            if (7 < param_2) {
              local_d4[0] = (local_114[0] * fVar2 + local_114[0xc] * fVar9) * 0.9636241;
              local_d4[1] = local_114[0] * fVar1 * 0.5150787 +
                            (local_114[1] * fVar2 + local_114[0xb] * fVar9) * 0.89214253;
              local_d4[2] = local_114[1] * fVar1 * 0.6998542 +
                            ((local_114[2] * fVar2 + local_114[10] * fVar9) * 0.82065177 -
                            (local_114[0] * fVar2 - local_114[0xc] * fVar9) * 0.101015255);
              local_d4[3] = local_114[2] * fVar1 * 0.82065177 +
                            ((local_114[9] * fVar9 + local_114[3] * fVar2) * 0.7491492 -
                            (local_114[1] * fVar2 - local_114[0xb] * fVar9) * 0.17496355);
              local_d4[4] = local_114[3] * fVar1 * 0.9035079 +
                            ((local_114[8] * fVar9 + local_114[4] * fVar2) * 0.6776309 -
                            (local_114[2] * fVar2 - local_114[10] * fVar9) * 0.24743582);
              local_d4[5] = local_114[4] * fVar1 * 0.95831484 +
                            ((local_114[7] * fVar9 + local_114[5] * fVar2) * 0.60609156 -
                            (local_114[3] * fVar2 - local_114[9] * fVar9) * 0.31943828);
              local_d4[6] = fVar9 * local_114[6] * 0.75592893 +
                            (local_114[5] * fVar1 * 0.98974335 -
                            (local_114[4] * fVar2 - local_114[8] * fVar9) * 0.3912304);
              local_d4[7] = local_114[6] * fVar1 -
                            (local_114[5] * fVar9 + local_114[7] * fVar2) * 0.65465367;
              local_d4[8] = local_114[7] * fVar1 * 0.98974335 +
                            (fVar2 * local_114[6] * 0.75592893 -
                            (local_114[4] * fVar9 + local_114[8] * fVar2) * 0.3912304);
              local_d4[9] = fVar1 * local_114[8] * 0.95831484 +
                            ((local_114[7] * fVar2 - local_114[5] * fVar9) * 0.60609156 -
                            (local_114[3] * fVar9 + local_114[9] * fVar2) * 0.31943828);
              local_d4[10] = local_114[9] * fVar1 * 0.9035079 +
                             ((local_114[8] * fVar2 - local_114[4] * fVar9) * 0.6776309 -
                             (local_114[2] * fVar9 + local_114[10] * fVar2) * 0.24743582);
              fVar11 = param_4[7];
              iVar8 = 0;
              local_d4[0xb] =
                   fVar1 * local_114[10] * 0.82065177 +
                   ((local_114[9] * fVar2 - local_114[3] * fVar9) * 0.7491492 -
                   (local_114[1] * fVar9 + local_114[0xb] * fVar2) * 0.17496355);
              local_d4[0xc] =
                   local_114[0xb] * fVar1 * 0.6998542 +
                   ((local_114[10] * fVar2 - local_114[2] * fVar9) * 0.82065177 -
                   (local_114[0] * fVar9 + local_114[0xc] * fVar2) * 0.101015255);
              local_d4[0xd] =
                   local_114[0xc] * fVar1 * 0.5150787 +
                   (local_114[0xb] * fVar2 - local_114[1] * fVar9) * 0.89214253;
              local_d4[0xe] = (local_114[0xc] * fVar2 - local_114[0] * fVar9) * 0.9636241;
              pfVar7 = param_5 + 0xc4;
              do {
                fVar9 = local_d4[iVar8] * fVar11;
                iVar8 = iVar8 + 1;
                *pfVar7 = fVar9 * fVar3;
                pfVar7[1] = fVar9 * fVar4;
                pfVar7[2] = fVar9 * fVar5;
                pfVar7[3] = fVar9 * fVar6;
                pfVar7 = pfVar7 + 4;
              } while (iVar8 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00795ec0 @ 0x00795ec0 (SporeApp(V2).c:545890) [ci_lift, frame, regvars, reloc_const, unknown_ret]
undefined4 FUN_00795ec0_ghidra(int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float fVar16;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(ushort *, 0x7c)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_4c GHIDRA_FARR(float, [4], 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar8 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  if ((((uVar8 & uVar8 - 1) == 0) && (uVar8 * 4 - iVar6 == 0)) &&
     (uVar8 * 3 == *(int *)(param_1 + 0x20))) {
    fVar10 = (float10)0.5;
    iVar7 = *(int *)(param_1 + 0x28);
    fVar11 = (float10)2.0;
    fVar12 = (float10)1;
    uStack_34 = 0;
    local_68 = 0;
    local_84 = &DAT_0140eae8;
    do {
      local_7c = (ushort *)(iVar7 + (local_84[1] * iVar6 * 3 + *local_84 * 3) * uVar8 * 2);
      local_80 = 0;
      if (0 < (int)uVar8) {
        iVar1 = ((int)local_68 >> 1) * 4;
        do {
          local_70 = 0;
          fVar14 = (float10)1 - (((float10)local_80 + fVar10) * fVar11) / (float10)(int)uVar8;
          fVar2 = (float)fVar14;
          puVar9 = local_7c;
          do {
            fVar13 = (((float10)local_70 + fVar10) * fVar11) / (float10)(int)uVar8 - (float10)1.0;
            fVar15 = (float10)(float)local_84[2] * fVar13 + (float10)(float)local_84[3] * fVar14;
            fStack_38 = (6.103609e-05 / ((float)(int)uVar8 * (float)(int)uVar8)) /
                        ((float)fVar13 * (float)fVar13 + fVar2 * fVar2 + 1.0);
            local_4c[3] = (float)*puVar9 * fStack_38;
            fVar14 = (float10)(float)local_84[5] * fVar14 + (float10)(float)local_84[4] * fVar13;
            fStack_3c = (float)puVar9[1] * fStack_38;
            fStack_38 = (float)puVar9[2] * fStack_38;
            uStack_24 = uStack_34;
            fVar3 = (float)(fVar12 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar12));
            fVar16 = fVar3;
            if ((local_68 & 1) != 0) {
              fVar16 = -fVar3;
            }
            bVar4 = (&DAT_0140eac5)[iVar1];
            bVar5 = (&DAT_0140eac6)[iVar1];
            local_30 = local_4c[3];
            fStack_2c = fStack_3c;
            fStack_28 = fStack_38;
            local_20 = fStack_38;
            fStack_1c = fStack_38;
            fStack_18 = fStack_38;
            fStack_14 = fStack_38;
            local_4c[(byte)(&DAT_0140eac4)[iVar1]] = fVar16 * (float)fVar15;
            local_4c[bVar4] = fVar3 * (float)fVar14;
            local_4c[bVar5] = fVar16;
            fVar14 = (float10)FUN_007948d0(local_4c + 3,param_2,local_4c,param_3);
            local_70 = local_70 + 1;
            puVar9 = puVar9 + 3;
            fVar12 = extraout_ST1;
          } while (local_70 < (int)uVar8);
          local_7c = local_7c + iVar6 * 3;
          local_80 = local_80 + 1;
        } while (local_80 < (int)uVar8);
      }
      local_84 = local_84 + 6;
      local_68 = local_68 + 1;
    } while ((int)local_84 < ((int)GIMG(0x140eb78)));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_68
#undef local_4c
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00796420 @ 0x00796420 (SporeApp(V2).c:546102) [ci_lift, frame, regvars]
void FUN_00796420_ghidra(int param_1, float *param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0xa0);
  float *extraout_EDX;
  int extraout_EDX_00;
  float *pfVar1;
  int iVar2;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_80 GHIDRA_FARR(float, [31], 0x80)
  
  if (0 < param_1) {
    local_a0 = *param_2;
    fStack_9c = param_2[1];
    fStack_98 = param_2[2];
    fStack_94 = param_2[3];
    FUN_00784330(param_2[3],&local_a0,7,local_80);
    param_2 = extraout_EDX;
  }
  if (1 < param_1) {
    pfVar1 = param_2 + 7;
    iVar2 = param_1 + -1;
    do {
      fStack_94 = *pfVar1;
      local_a0 = pfVar1[-3];
      fStack_9c = pfVar1[-2];
      fStack_98 = pfVar1[-1];
      FUN_007843a0(fStack_94,&local_a0,7,local_80);
      pfVar1 = (float *)(extraout_EDX_00 + 0x10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_a0 = 1.7724532;
  fStack_9c = 1.5144709;
  fStack_98 = -6.083372e-05;
  fStack_94 = -0.5401834;
  local_90 = 0x38b36b33;
  local_8c = 0x3e988119;
  local_88 = 0xb9e65c49;
  if (param_3 == 3) {
    FUN_00794610(3,(int)&local_a0,(int)local_80,param_4,&DAT_0153a330);
  }
  else {
    if (param_3 == 4) {
      FUN_00794610(4,(int)&local_a0,(int)local_80,param_4,&DAT_0153a400);
      return;
    }
    if (param_3 == 5) {
      FUN_00794610(5,(int)&local_a0,(int)local_80,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
