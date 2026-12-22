/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f48aa0 @ 0x00f48aa0 (SporeApp(V2).c:1800438)
undefined4 FUN_00f48aa0(void)
{
  return DAT_016c8ebc;
}

// FUN_00f63eb0 @ 0x00f63eb0 (SporeApp(V2).c:1813356) [ci_lift, frame, regvars, vcall_this]
void FUN_00f63eb0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  void *unaff_EBX;
  uint uVar9;
  float fVar10;
  float fVar11;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(uint *)((int)this + 0xc) = param_1;
  *(int *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 0xa4) = 0;
  piVar6 = (int *)FUN_0067ddd0();
  piVar7 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0x3fbae24);
  piVar6 = *(int **)this;
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)this = piVar7;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar6 = *(int **)(*(int *)((int)this + 0x28) + 0x58);
  uStack_34 = 0;
  do {
    local_3c = (int *)((int)this + 0x10);
    iStack_28 = 0;
    piStack_38 = piVar6;
    do {
      piStack_38 = piStack_38 + 1;
      iVar8 = 1 << ((byte)iStack_28 & 0x1f);
      param_1 = 0;
      if (0 < iVar8) {
        iVar2 = ((int)uStack_34 >> 1) * 4;
        do {
          fVar10 = ((float)(int)param_1 + 0.5) * (1.0 / (float)iVar8) * 2.0 - 1.0;
          uStack_30 = 0;
          do {
            uVar9 = (uStack_30 & 0xff) >> 4;
            fVar4 = ((float)(int)uStack_30 + 0.5) * (1.0 / (float)iVar8) * 2.0 - 1.0;
            fVar5 = 1.0 / SQRT(fVar4 * fVar4 + fVar10 * fVar10 + 1.0);
            puVar3 = (undefined2 *)
                     (*(int *)((int)unaff_EBX + 0x24) +
                     (((((uint)(byte)(&DAT_01491454)[(param_1 & 0xff) >> 4] * 2 |
                        (uint)(byte)(&DAT_01491454)[uVar9]) << 7 |
                       (uint)(byte)(&DAT_01491454)[param_1 & 0xf]) * 2 |
                      (uint)(byte)(&DAT_01491454)[uStack_30 & 0xf]) +
                      *(int *)((int)unaff_EBX + 8) * uStack_34 + *local_3c) * 0x18);
            fVar11 = fVar5;
            if ((uStack_34 & 1) != 0) {
              fVar11 = -fVar5;
            }
            afStack_10[(byte)(&DAT_0148f444)[iVar2]] = fVar11 * fVar4;
            afStack_10[(byte)(&DAT_0148f445)[iVar2]] = fVar5 * fVar10;
            afStack_10[(byte)(&DAT_0148f446)[iVar2]] = fVar11;
            *(float *)(puVar3 + 6) = afStack_10[0];
            *(float *)(puVar3 + 8) = afStack_10[1];
            *(float *)(puVar3 + 10) = afStack_10[2];
            puVar1 = (undefined2 *)
                     (piVar6[6] +
                     (((((uint)(byte)(&DAT_01491454)[(param_1 & 0xff) >> 4] * 2 |
                        (uint)(byte)(&DAT_01491454)[uVar9]) << 7 |
                       (uint)(byte)(&DAT_01491454)[param_1 & 0xf]) * 2 |
                      (uint)(byte)(&DAT_01491454)[uStack_30 & 0xf]) + *piVar6 * uStack_34 +
                     *piStack_38) * 4);
            *puVar3 = *puVar1;
            puVar3[1] = puVar1[1];
            puVar3[2] = 0x7fff;
            puVar3[3] = 0xffff;
            puVar3[4] = 0;
            uStack_30 = uStack_30 + 1;
          } while ((int)uStack_30 < iVar8);
          param_1 = param_1 + 1;
          this = unaff_EBX;
        } while ((int)param_1 < iVar8);
      }
      local_3c = local_3c + 1;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < 5);
    uStack_34 = uStack_34 + 1;
  } while ((int)uStack_34 < 6);
  return;
}
#undef local_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_28
#undef afStack_10

// SP_cDistGrid_SetTerrainMapSet @ 0x00f64180 (SporeApp(V2).c:1813457) [vcall_this]
void SP_cDistGrid_SetTerrainMapSet(void *this, undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined4 **)((int)this + 0x28);
  if (param_1 != puVar3) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)((int)this + 0x28) = param_1;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  fVar1 = (float)param_1[0xd];
  *(float *)((int)this + 0x2c) = fVar1;
  fVar2 = (float)param_1[0xe];
  *(float *)((int)this + 0x2c) = fVar1 - fVar2;
  *(float *)((int)this + 0x30) = fVar2 * 3.0517578e-05;
  return;
}

// FUN_00f64290 @ 0x00f64290 (SporeApp(V2).c:1813537) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f64290_ghidra(void *this, int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x338);
  undefined4 stack0xfffffcdc;
  undefined4 stack0xfffffce4;
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float unaff_EBX;
  int *piVar7;
  int iVar8;
  float fVar9;
#define piStack_334 GHIDRA_FVAR(int *, 0x334)
#define pfStack_330 GHIDRA_FVAR(float *, 0x330)
#define pfStack_32c GHIDRA_FVAR(float *, 0x32c)
#define iStack_328 GHIDRA_FVAR(int, 0x328)
  int iVar10;
  int iVar11;
#define local_310 GHIDRA_FVAR(float, 0x310)
#define local_30c GHIDRA_FVAR(float, 0x30c)
#define iStack_308 GHIDRA_FVAR(int, 0x308)
#define iStack_304 GHIDRA_FVAR(int, 0x304)
#define iStack_2f4 GHIDRA_FVAR(int, 0x2f4)
#define piStack_2f0 GHIDRA_FVAR(int *, 0x2f0)
#define pvStack_2e8 GHIDRA_FVAR(void *, 0x2e8)
#define local_2dc GHIDRA_FVAR(float, 0x2dc)
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d4 GHIDRA_FVAR(float, 0x2d4)
#define local_2c4 GHIDRA_FVAR(void *, 0x2c4)
#define local_2c0 GHIDRA_FVAR(ushort, 0x2c0)
#define local_2be GHIDRA_FVAR(short, 0x2be)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FARR(undefined1, [4], 0x2ac)
#define auStack_2a8 GHIDRA_FARR(undefined1, [20], 0x2a8)
#define afStack_294 GHIDRA_FARR(float, [37], 0x294)
#define uStack_200 GHIDRA_FVAR(undefined4, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define uStack_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define uStack_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define uStack_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define uStack_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define uStack_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define auStack_1d4 GHIDRA_FARR(undefined4, [109], 0x1d4)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = 1 << ((byte)param_4 & 0x1f);
  local_30c = 1.0 / (float)iVar8;
  local_310 = local_30c * 2.0;
  local_2bc = (float)DAT_016c9638;
  local_2be = 0;
  local_2b8 = (float)DAT_016c963c;
  local_2c0 = 0;
  local_2b4 = (float)DAT_016c9640;
  local_2b0 = 1.0;
  iStack_328 = 0xf64321;
  local_2c4 = this;
  FUN_0041cb40(local_2ac,(undefined4 *)&DAT_016c9614);
  local_2d4 = (float)*(ushort *)(param_3 + 2) * *(float *)((int)this + 0x30) +
              *(float *)((int)this + 0x2c);
  local_2dc = *(float *)(param_3 + 0xc) * local_2d4;
  local_2d8 = *(float *)(param_3 + 0x10) * local_2d4;
  local_2be = local_2be + 2;
  local_2d4 = *(float *)(param_3 + 0x14) * local_2d4;
  local_2b0 = local_2b0 * local_30c;
  local_2c0 = local_2c0 | 5;
  iStack_328 = 0xf643c6;
  local_2bc = local_2dc;
  local_2b8 = local_2d8;
  local_2b4 = local_2d4;
  (**(code **)(*param_2 + 0x18))((void *)(param_2));
  fVar9 = (float)(iVar8 + -1) * 0.5;
  afStack_294[2] = ((float)param_5 - fVar9) * unaff_EBX;
  afStack_294[3] = ((float)param_6 - fVar9) * unaff_EBX;
  afStack_294[4] = (float)param_4;
  iStack_328 = 6;
  pfStack_32c = afStack_294 + 2;
  pfStack_330 = (float *)0x11;
  afStack_294[5] = local_310;
  afStack_294[6] = local_310;
  afStack_294[7] = local_310;
  piStack_334 = (int *)0xf64459;
  (**(code **)(*param_2 + 0x44))((void *)(param_2));
  piStack_334 = (int *)0x0;
  piStack_334 = (int *)DoAllocateBuckets_e68c90(0x14,"Swarm",0);
  if (piStack_334 == (int *)0x0) {
    piStack_334 = (int *)0x0;
  }
  else {
    piStack_334[1] = (int)&PTR_FUN_013ef094;
    piStack_334[2] = 0;
    *piStack_334 = (int)&PTR_FUN_014582dc;
    piStack_334[1] = (int)&PTR_LAB_014188c0;
    piStack_334[3] = 6;
    piStack_334[4] = (int)this + 0xa8;
  }
  (**(code **)(*param_2 + 0x4c))((void *)(param_2), 4);
  iStack_2f4 = iVar8 * param_1 + iVar8 * iVar8 * iStack_4 + param_5;
  piStack_2f0 = (int *)(iVar8 * iVar8 * 6);
  (**(code **)(*param_2 + 0x48))((void *)(param_2), 4,&iStack_2f4,2);
  if ((*(int *)((int)this + 0xa0) != 0) && (cVar2 = *(char *)(iStack_20 + 0xc), -1 < cVar2)) {
    if (cVar2 < '\t') {
      iVar8 = cVar2 * 0x40 + 0x10 + *(int *)((int)this + 0xa0);
      if (*(char *)(iStack_20 + 0xd) < '\0') {
        (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x10,&stack0xfffffce4,3);
        return;
      }
      if (*(char *)(iStack_20 + 0xd) == '\x05') {
        puVar3 = FUN_00a7a960(5);
        FUN_00572660(&piStack_334,puVar3);
        piVar5 = piStack_334;
        piStack_334[6] = (uint)*(byte *)(iStack_20 + 0xe);
        piStack_334[4] = *(int *)(iVar8 + 0x10);
        piStack_334[5] = *(int *)(iVar8 + 0x14);
        piStack_334[10] = *(byte *)(iStack_20 + 0xe) + 1;
        piStack_334[8] = *(int *)(iVar8 + 0x18);
        piStack_334[9] = *(int *)(iVar8 + 0x1c);
        piStack_334[0xe] = *(byte *)(iStack_20 + 0xe) + 2;
        piStack_334[0xc] = *(int *)(iVar8 + 0x20);
        piStack_334[0xd] = *(int *)(iVar8 + 0x24);
        piStack_334[0x12] = *(byte *)(iStack_20 + 0xe) + 3;
        piStack_334[0x10] = *(int *)(iVar8 + 0x28);
        piStack_334[0x11] = *(int *)(iVar8 + 0x2c);
        piStack_334[0x16] = *(byte *)(iStack_20 + 0xe) + 4;
        piStack_334[0x14] = *(int *)(iVar8 + 0x30);
        piStack_334[0x15] = *(int *)(iVar8 + 0x34);
        uVar4 = (uint)*(byte *)(iStack_20 + 0xe);
        afStack_294[0x24] = *(float *)(iVar8 + 4);
        uStack_200 = *(undefined4 *)(iVar8 + 8);
        fStack_1fc = (float)uVar4;
        fStack_1f0 = (float)(uVar4 + 1);
        fStack_1e4 = (float)(uVar4 + 2);
        local_310 = (float)(uVar4 + 3);
        uStack_1f8 = afStack_294[0x24];
        uStack_1f4 = uStack_200;
        uStack_1ec = afStack_294[0x24];
        uStack_1e8 = uStack_200;
        uStack_1e0 = afStack_294[0x24];
        uStack_1dc = uStack_200;
        fStack_1d8 = local_310;
        (**(code **)(*param_2 + 0x4c))((void *)(param_2), 3,piStack_334);
        (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x10,afStack_294 + 0x22,0xc);
        (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x14,&pfStack_330,4);
      }
      else {
        puVar3 = FUN_00a7a960(1);
        FUN_00572660(&piStack_334,puVar3);
        piVar5 = piStack_334;
        piStack_334[6] = (uint)*(byte *)(iStack_20 + 0xe);
        cVar2 = *(char *)(iStack_20 + 0xd);
        piStack_334[4] = *(int *)(iVar8 + 0x10 + cVar2 * 8);
        piStack_334[5] = *(int *)(iVar8 + 0x14 + cVar2 * 8);
        (**(code **)(*param_2 + 0x4c))((void *)(param_2), 3,piStack_334);
        (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x10,&stack0xfffffcdc,3);
        if ('\x01' < *(char *)(iStack_20 + 0xd)) {
          local_310 = *(float *)(iVar8 + 0xc);
          local_30c = (float)*(byte *)(iStack_20 + 0xe);
          (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x14,&local_310,2);
        }
      }
    }
    else {
      auStack_1d4[0x26] = 0x42200000;
      auStack_1d4[0x29] = 0x42240000;
      auStack_1d4[0x2c] = 0x42280000;
      auStack_1d4[0x2f] = 0x422c0000;
      auStack_1d4[0x32] = 0x42480000;
      auStack_1d4[2] = 0x41200000;
      auStack_1d4[0xe] = 0x41a00000;
      auStack_1d4[0x1a] = 0x41f00000;
      auStack_1d4[0x35] = 0x424c0000;
      auStack_1d4[5] = 0x41300000;
      auStack_1d4[0x11] = 0x41a80000;
      auStack_1d4[0x1d] = 0x41f80000;
      auStack_1d4[0x38] = 0x42500000;
      auStack_1d4[0] = 0;
      auStack_1d4[1] = 0;
      auStack_1d4[3] = 0;
      auStack_1d4[4] = 0;
      auStack_1d4[6] = 0;
      auStack_1d4[7] = 0;
      auStack_1d4[8] = 0x41400000;
      auStack_1d4[9] = 0;
      auStack_1d4[10] = 0;
      auStack_1d4[0xb] = 0x41500000;
      auStack_1d4[0xc] = 0;
      auStack_1d4[0xd] = 0;
      auStack_1d4[0xf] = 0;
      auStack_1d4[0x10] = 0;
      auStack_1d4[0x12] = 0;
      auStack_1d4[0x13] = 0;
      auStack_1d4[0x14] = 0x41b00000;
      auStack_1d4[0x15] = 0;
      auStack_1d4[0x16] = 0;
      auStack_1d4[0x17] = 0x41b80000;
      auStack_1d4[0x18] = 0;
      auStack_1d4[0x19] = 0;
      auStack_1d4[0x1b] = 0;
      auStack_1d4[0x1c] = 0;
      auStack_1d4[0x1e] = 0;
      auStack_1d4[0x1f] = 0;
      auStack_1d4[0x20] = 0x42000000;
      auStack_1d4[0x21] = 0;
      auStack_1d4[0x22] = 0;
      auStack_1d4[0x23] = 0x42040000;
      auStack_1d4[0x24] = 0;
      auStack_1d4[0x25] = 0;
      auStack_1d4[0x27] = 0;
      auStack_1d4[0x28] = 0;
      auStack_1d4[0x2a] = 0;
      auStack_1d4[0x2b] = 0;
      auStack_1d4[0x2d] = 0;
      auStack_1d4[0x2e] = 0;
      auStack_1d4[0x30] = 0;
      auStack_1d4[0x31] = 0;
      auStack_1d4[0x33] = 0;
      auStack_1d4[0x34] = 0;
      auStack_1d4[0x36] = 0;
      auStack_1d4[0x37] = 0;
      auStack_1d4[0x39] = 0;
      auStack_1d4[0x3a] = 0;
      auStack_1d4[0x3b] = 0x42540000;
      auStack_1d4[0x3e] = 0x42700000;
      auStack_1d4[0x41] = 0x42740000;
      auStack_1d4[0x44] = 0x42780000;
      auStack_1d4[0x47] = 0x427c0000;
      auStack_1d4[0x4a] = 0x428c0000;
      auStack_1d4[0x4d] = 0x428e0000;
      auStack_1d4[0x50] = 0x42900000;
      auStack_1d4[0x53] = 0x42920000;
      auStack_1d4[0x56] = 0x42a00000;
      auStack_1d4[0x59] = 0x42a20000;
      auStack_1d4[0x5c] = 0x42a40000;
      auStack_1d4[0x5f] = 0x42a60000;
      auStack_1d4[0x62] = 0x42b40000;
      auStack_1d4[0x65] = 0x42b60000;
      afStack_294[1] = 12.0;
      auStack_1d4[0x68] = 0x42b80000;
      afStack_294[0xd] = 42.0;
      auStack_1d4[0x3c] = 0;
      auStack_1d4[0x3d] = 0;
      auStack_1d4[0x3f] = 0;
      auStack_1d4[0x40] = 0;
      auStack_1d4[0x42] = 0;
      auStack_1d4[0x43] = 0;
      auStack_1d4[0x45] = 0;
      auStack_1d4[0x46] = 0;
      auStack_1d4[0x48] = 0;
      auStack_1d4[0x49] = 0;
      auStack_1d4[0x4b] = 0;
      auStack_1d4[0x4c] = 0;
      auStack_1d4[0x4e] = 0;
      auStack_1d4[0x4f] = 0;
      auStack_1d4[0x51] = 0;
      auStack_1d4[0x52] = 0;
      auStack_1d4[0x54] = 0;
      auStack_1d4[0x55] = 0;
      auStack_1d4[0x57] = 0;
      auStack_1d4[0x58] = 0;
      auStack_1d4[0x5a] = 0;
      auStack_1d4[0x5b] = 0;
      auStack_1d4[0x5d] = 0;
      auStack_1d4[0x5e] = 0;
      auStack_1d4[0x60] = 0;
      auStack_1d4[0x61] = 0;
      auStack_1d4[99] = 0;
      auStack_1d4[100] = 0;
      auStack_1d4[0x66] = 0;
      auStack_1d4[0x67] = 0;
      auStack_1d4[0x69] = 0;
      auStack_1d4[0x6a] = 0;
      auStack_1d4[0x6b] = 0x42ba0000;
      afStack_294[0] = 0.0;
      afStack_294[2] = 0.0;
      afStack_294[3] = 13.0;
      afStack_294[4] = 0.0;
      afStack_294[5] = 22.0;
      afStack_294[6] = 0.0;
      afStack_294[7] = 23.0;
      afStack_294[8] = 0.0;
      afStack_294[9] = 32.0;
      afStack_294[10] = 0.0;
      afStack_294[0xb] = 33.0;
      afStack_294[0xc] = 0.0;
      afStack_294[0xe] = 0.0;
      afStack_294[0xf] = 43.0;
      afStack_294[0x11] = 52.0;
      afStack_294[0x13] = 53.0;
      afStack_294[0x15] = 62.0;
      afStack_294[0x17] = 63.0;
      afStack_294[0x19] = 72.0;
      afStack_294[0x1b] = 73.0;
      afStack_294[0x1d] = 82.0;
      afStack_294[0x1f] = 83.0;
      afStack_294[0x10] = 0.0;
      afStack_294[0x12] = 0.0;
      afStack_294[0x14] = 0.0;
      afStack_294[0x16] = 0.0;
      afStack_294[0x18] = 0.0;
      afStack_294[0x1a] = 0.0;
      afStack_294[0x1c] = 0.0;
      afStack_294[0x1e] = 0.0;
      afStack_294[0x20] = 0.0;
      afStack_294[0x21] = 92.0;
      afStack_294[0x22] = 0.0;
      afStack_294[0x23] = 93.0;
      piVar5 = FUN_00a7a960(0x2d);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      iVar8 = 0xb;
      piVar6 = piVar5 + 10;
      do {
        piVar6[-4] = iVar8 + -1;
        piVar6[4] = iVar8 + 1;
        piVar6[8] = iVar8 + 2;
        *piVar6 = iVar8;
        piVar6[0xc] = iVar8 + 3;
        iVar8 = iVar8 + 10;
        piVar6 = piVar6 + 0x14;
      } while (iVar8 < 0x65);
      iStack_308 = 0;
      piStack_334 = (int *)0x0;
      pfStack_330 = (float *)0x0;
      iVar8 = 0;
      iStack_304 = 0;
      do {
        iStack_2f4 = iStack_308 << 6;
        pfStack_32c = pfStack_330;
        local_30c = 4.2039e-45;
        piVar6 = piStack_334;
        iStack_328 = iStack_304;
        iVar10 = iVar8;
        do {
          piVar7 = piVar6;
          iVar11 = iVar10;
          if (((uint)*(ushort *)(iStack_18 + 4) & 1 << ((byte)iStack_308 & 0x1f)) != 0) {
            iVar1 = *(int *)((int)this + 0xa0) + 0x10 + iStack_2f4;
            piVar7 = piVar6 + 0x3c;
            *(undefined4 *)((int)(piVar5 + 4) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x10);
            *(undefined4 *)((int)(piVar5 + 5) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x14);
            *(int *)((int)(piVar5 + 6) + (int)piVar6) = (int)pfStack_32c + 10;
            *(undefined4 *)((int)(piVar5 + 8) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x18);
            *(undefined4 *)((int)(piVar5 + 9) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x1c);
            iVar11 = iVar10 + 0x30;
            *(int *)((int)(piVar5 + 10) + (int)piVar6) = (int)pfStack_32c + 0xb;
            *(undefined4 *)((int)(piVar5 + 0xc) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x20);
            *(undefined4 *)((int)(piVar5 + 0xd) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x24);
            *(float **)((int)(piVar5 + 0xe) + (int)piVar6) = pfStack_32c + 3;
            *(undefined4 *)((int)(piVar5 + 0x10) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x28);
            *(undefined4 *)((int)(piVar5 + 0x11) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x2c);
            *(int *)((int)(piVar5 + 0x12) + (int)piVar6) = (int)pfStack_32c + 0xd;
            *(undefined4 *)((int)(piVar5 + 0x14) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x30);
            *(undefined4 *)((int)(piVar5 + 0x15) + (int)piVar6) = *(undefined4 *)(iVar1 + 0x34);
            *(int *)((int)(piVar5 + 0x16) + (int)piVar6) = (int)pfStack_32c + 0xe;
            *(undefined4 *)((int)afStack_294 + iVar10) = *(undefined4 *)(iVar1 + 0xc);
            *(undefined4 *)((int)afStack_294 + iVar10 + 8) = *(undefined4 *)(iVar1 + 0xc);
            *(undefined4 *)((int)auStack_1d4 + iStack_328) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 4) = *(undefined4 *)(iVar1 + 8);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0xc) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0x10) = *(undefined4 *)(iVar1 + 8);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0x18) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0x1c) = *(undefined4 *)(iVar1 + 8);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0x24) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)((int)auStack_1d4 + iStack_328 + 0x28) = *(undefined4 *)(iVar1 + 8);
            this = pvStack_2e8;
            param_2 = piStack_1c;
            pfStack_32c = (float *)((int)pfStack_32c + 0x1e);
            iStack_328 = iStack_328 + 0x90;
            piStack_2f0 = piVar7;
          }
          iStack_308 = iStack_308 + 1;
          iStack_2f4 = iStack_2f4 + 0x40;
          local_30c = (float)((int)local_30c + -1);
          piVar6 = piVar7;
          iVar10 = iVar11;
        } while (local_30c != 0.0);
        iVar8 = iVar8 + 0x10;
        pfStack_330 = (float *)((int)pfStack_330 + 10);
        iStack_304 = iStack_304 + 0x30;
        piStack_334 = piStack_334 + 0x14;
      } while (iStack_304 < 0x90);
      (**(code **)(*param_2 + 0x4c))((void *)(param_2), 3,piVar5);
      (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x10,&uStack_1dc,0x6c);
      (**(code **)(*param_2 + 0x44))((void *)(param_2), 0x14,auStack_2a8,0x24);
      if (piVar5 == (int *)0x0) {
        return;
      }
    }
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef piStack_334
#undef pfStack_330
#undef pfStack_32c
#undef iStack_328
#undef local_310
#undef local_30c
#undef iStack_308
#undef iStack_304
#undef iStack_2f4
#undef piStack_2f0
#undef pvStack_2e8
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2c4
#undef local_2c0
#undef local_2be
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef auStack_2a8
#undef afStack_294
#undef uStack_200
#undef fStack_1fc
#undef uStack_1f8
#undef uStack_1f4
#undef fStack_1f0
#undef uStack_1ec
#undef uStack_1e8
#undef fStack_1e4
#undef uStack_1e0
#undef uStack_1dc
#undef fStack_1d8
#undef auStack_1d4
#undef iStack_20
#undef piStack_1c
#undef iStack_18
#undef iStack_4

// FUN_00f65070 @ 0x00f65070 (SporeApp(V2).c:1813944)
undefined4 * FUN_00f65070(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_0148f4b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014599d8;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined2 *)((int)this + 0x24) = 0;
  *(undefined2 *)((int)this + 0x26) = 0;
  *(undefined4 *)((int)this + 0x28) = DAT_016c9638;
  *(undefined4 *)((int)this + 0x2c) = DAT_016c963c;
  *(undefined4 *)((int)this + 0x30) = DAT_016c9640;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x38),(undefined4 *)&DAT_016c9614);
  *(undefined2 *)((int)this + 0x5c) = 0;
  *(undefined2 *)((int)this + 0x5e) = 0;
  *(undefined4 *)((int)this + 0x60) = DAT_016c9638;
  *(undefined4 *)((int)this + 100) = DAT_016c963c;
  *(undefined4 *)((int)this + 0x68) = DAT_016c9640;
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x70),(undefined4 *)&DAT_016c9614);
  return this;
}

// FUN_00f65180 @ 0x00f65180 (SporeApp(V2).c:1813976)
undefined4 FUN_00f65180(void *this, int param_1, void *param_2, uint param_3)
{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    puVar1 = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,"Swarm",0);
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = (undefined2 *)0x0;
    }
    else {
      puVar1 = FUN_007d55e0(puVar1);
    }
    *(undefined2 **)((int)this + 0x18) = puVar1;
  }
  uVar2 = FUN_00a84040(*(void **)((int)this + 0x18),param_1,param_2,param_3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00f651e0 @ 0x00f651e0 (SporeApp(V2).c:1813998) [vcall_this]
undefined4 FUN_00f651e0(void *this, int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x18) == 0) {
    puVar3 = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,"Swarm",0);
    if (puVar3 == (undefined2 *)0x0) {
      puVar3 = (undefined2 *)0x0;
    }
    else {
      puVar3 = FUN_007d55e0(puVar3);
    }
    *(undefined2 **)((int)this + 0x18) = puVar3;
  }
  iVar4 = *(int *)((int)this + 0x18);
  piVar2 = *(int **)(iVar4 + 0xb4 + param_1 * 4);
  iVar1 = iVar4 + 0xb4;
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      iVar4 = (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar1 + param_1 * 4) = param_2;
    if (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00f65360 @ 0x00f65360 (SporeApp(V2).c:1814067) [vcall_this]
void FUN_00f65360(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_8;
  
  iVar1 = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2) * 0x80 + -0x7f +
          *(int *)(param_1 + 0x48);
  uVar6 = 0;
  if (0 < iVar1) {
    do {
      if (uVar6 < (uint)((*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2) * 0x80 + -0x7f +
                        *(int *)(param_1 + 0x48))) {
        iVar5 = (uVar6 & 0x7f) * 0x5c;
        iVar4 = (uVar6 >> 7) * 4;
        if (-1 < *(int *)(iVar5 + *(int *)(iVar4 + *(int *)(param_1 + 0x34)))) {
          iVar5 = iVar5 + 0x3c;
          local_8 = 8;
          do {
            piVar2 = *(int **)(iVar5 + *(int *)(iVar4 + *(int *)(param_1 + 0x34)));
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 1);
              iVar3 = *(int *)(iVar4 + *(int *)(param_1 + 0x34));
              piVar2 = *(int **)(iVar3 + iVar5);
              if (piVar2 != (int *)0x0) {
                *(undefined4 *)(iVar3 + iVar5) = 0;
                (**(code **)(*piVar2 + 4))((void *)(piVar2));
              }
            }
            iVar5 = iVar5 + 4;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar1);
  }
  return;
}

// FUN_00f65640 @ 0x00f65640 (SporeApp(V2).c:1814208) [code_label]
void FUN_00f65640(void *this, int param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6)
{
  extern uint LAB_00f65880();
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *local_28;
  int local_1c;
  
  uVar14 = param_3 / 2;
  uVar15 = param_5 / 2;
  if (uVar14 != uVar15) {
    local_28 = (int *)((int)this + param_1 * 4 + 0x14);
    while( true ) {
      param_6 = (int)param_6 / 2;
      param_4 = (int)param_4 / 2;
      if (param_4 == param_6) break;
      iVar9 = *(int *)((int)this + 8) * param_2;
      iVar7 = *(int *)((int)this + 0x24);
      iVar1 = iVar7 + (local_28[-1] + iVar9) * 0x18;
      iVar8 = *local_28;
      local_1c = 0;
      uVar12 = param_4;
      if ((int)param_6 <= (int)param_4) {
LAB_00f65880: ;
        puVar2 = (ushort *)(iVar1 + 4);
        *puVar2 = *puVar2 & 0x7fff;
        return;
      }
      do {
        if ((int)uVar14 < (int)uVar15) {
          uVar13 = uVar14;
          do {
            uVar10 = (((uint)(byte)(&DAT_01491454)[(uVar13 & 0xff) >> 4] |
                      (uint)(byte)(&DAT_01491454)[(uVar12 & 0xff) >> 4] * 2) << 7 |
                     (uint)(byte)(&DAT_01491454)[uVar12 & 0xf]) * 2 |
                     (uint)(byte)(&DAT_01491454)[uVar13 & 0xf];
            iVar11 = uVar10 * 0x60 + iVar7 + (iVar8 + iVar9) * 0x18;
            puVar2 = (ushort *)(iVar1 + uVar10 * 0x18);
            uVar3 = *(ushort *)(iVar11 + 0x1c);
            uVar4 = *(ushort *)(iVar11 + 4);
            uVar5 = *(ushort *)(iVar11 + 0x34);
            uVar6 = *(ushort *)(iVar11 + 0x4c);
            *(ushort *)(iVar11 + 4) = uVar4 & 0x7fff;
            *(ushort *)(iVar11 + 0x1c) = uVar3 & 0x7fff;
            *(ushort *)(iVar11 + 0x34) = uVar5 & 0x7fff;
            *(ushort *)(iVar11 + 0x4c) = uVar6 & 0x7fff;
            uVar6 = uVar4 | uVar3 | uVar5 | uVar6;
            if (puVar2[2] != uVar6) {
              puVar2[2] = uVar6;
              if (-1 < (short)puVar2[3]) {
                FUN_00f65430(this,puVar2,param_1,param_2,uVar13,uVar12,1);
              }
              local_1c = local_1c + 1;
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < (int)uVar15);
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < (int)param_6);
      if ((local_1c == 0) || (param_1 < 1)) goto LAB_00f65880;
      uVar14 = (int)uVar14 / 2;
      param_1 = param_1 + -1;
      local_28 = local_28 + -1;
      uVar15 = (int)uVar15 / 2;
      if (uVar14 == uVar15) {
        return;
      }
    }
  }
  return;
}

// FUN_00f658c0 @ 0x00f658c0 (SporeApp(V2).c:1814296)
undefined4 FUN_00f658c0(void *this, int param_1, void *param_2, uint param_3)
{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    puVar1 = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,"Swarm",0);
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = (undefined2 *)0x0;
    }
    else {
      puVar1 = FUN_007d55e0(puVar1);
    }
    *(undefined2 **)((int)this + 0x18) = puVar1;
  }
  uVar2 = FUN_00a83fd0(*(void **)((int)this + 0x18),param_1,param_2,param_3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00f65a10 @ 0x00f65a10 (SporeApp(V2).c:1814381) [vcall_this]
void FUN_00f65a10(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(*(int *)(*(int *)((int)this + 0x34) +
                           ((uint)(int)*(short *)(param_1 + 6) >> 7) * 4) +
                   ((int)*(short *)(param_1 + 6) & 0x7fU) * 0x5c + 0x3c);
  iVar3 = 8;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2), 1);
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00f65920((void *)((int)this + 0x34),(int)*(short *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0xffff;
  return;
}

// FUN_00f660d0 @ 0x00f660d0 (SporeApp(V2).c:1814683)
undefined4 * FUN_00f660d0(undefined4 *param_1)
{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x555;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x7f;
  param_1[0x13] = 0x3fffffff;
  param_1[0x14] = 0x3fffffff;
  param_1[0x15] = DAT_016c95f8;
  param_1[0x16] = DAT_016c95fc;
  param_1[0x17] = DAT_016c9600;
  FUN_0041cb40(param_1 + 0x18,&DAT_016c9674);
  param_1[0x21] = DAT_015b0cc8;
  param_1[0x22] = DAT_015b0ccc;
  param_1[0x23] = DAT_015b0cd0;
  param_1[0x24] = 0;
  param_1[0x25] = DAT_015b0cd4;
  param_1[0x26] = DAT_015b0cd8;
  param_1[0x27] = DAT_015b0cdc;
  param_1[0x28] = 0;
  param_1[0x29] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = DAT_016c9638;
  param_1[0x2c] = DAT_016c963c;
  param_1[0x2d] = DAT_016c9640;
  param_1[0x2e] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x2f,(undefined4 *)&DAT_016c9614);
  lVar2 = (ulonglong)(uint)(param_1[2] * 6) * 0x18;
  uVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                       "Terrain/DistGrid/cCell",0);
  iVar1 = param_1[9];
  param_1[9] = uVar3;
  param_1[4] = 1;
  param_1[5] = 5;
  param_1[6] = 0x15;
  param_1[7] = 0x55;
  param_1[8] = 0x155;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  FUN_00f47380(iVar1);
  return param_1;
}

// FUN_00f662c0 @ 0x00f662c0 (SporeApp(V2).c:1814749) [ci_lift, frame, vcall_this]
void FUN_00f662c0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  ulonglong uVar9;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = (**(code **)(*param_2 + 0xa0))((void *)(param_2));
  *(undefined4 *)((int)this + 0x14) = uVar1;
  piVar2 = (int *)FUN_00f48aa0();
  if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2)), iVar3 != 0)) &&
     (iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2)), iVar3 != 0)) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x104,"Terrain/DistGrid/cDistGrid",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00f660d0(puVar4);
    }
    *(undefined4 **)((int)this + 0x1c) = puVar4;
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    SP_cDistGrid_SetTerrainMapSet(*(void **)((int)this + 0x1c),puVar4);
    FUN_00f63eb0(*(void **)((int)this + 0x1c),*(int *)((int)this + 0xc) + 0xc,
                 *(int *)((int)this + 0x10));
    piVar5 = (int *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    SP_cSPMissionManager_SetMostRecentMission(*(void **)((int)this + 0x1c),piVar5);
    piVar6 = (int *)FUN_0067dcd0();
    piVar2 = (int *)0x0;
    puVar7 = (uint *)(piVar5 + 8);
    param_2 = (int *)0x0;
    iStack_10 = 9;
    do {
      iVar3 = 0;
      puVar8 = puVar7;
      do {
        if ((*puVar8 & puVar8[1]) != 0xffffffff) {
          uStack_c = *puVar8;
          uVar9 = __aullshr(0x20,puVar8[1]);
          uStack_4 = (undefined4)uVar9;
          iStack_8 = ((1 < iVar3) - 1 & 0xd19854c9) + 0x2f4e681c;
          if (piVar2 != (int *)0x0) {
            param_2 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          (**(code **)(*piVar6 + 0x10))((void *)(piVar6), &uStack_c,&param_2,0,0,0,0,0,0);
          piVar2 = param_2;
        }
        iVar3 = iVar3 + 1;
        puVar8 = puVar8 + 2;
      } while (iVar3 < 5);
      puVar7 = puVar7 + 0x10;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}
#undef iStack_10
#undef uStack_c
#undef iStack_8
#undef uStack_4

// FUN_00f66560 @ 0x00f66560 (SporeApp(V2).c:1814880) [ci_lift, frame, regvars, vcall_this]
void FUN_00f66560_ghidra(void *this, int param_1, int param_2, double param_3_, double param_4_, int param_5, int param_6)
{
  GHIDRA_FRAME(0x68);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  BADSPACEBASE *register0x00000010 = 0;
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(undefined2, 0x58)
#define local_56 GHIDRA_FVAR(undefined2, 0x56)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [36], 0x44)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_54 = DAT_016c9638;
  local_50 = DAT_016c963c;
  local_56 = 0;
  local_4c = DAT_016c9640;
  local_58 = 0;
  local_48 = 0x3f800000;
  FUN_0041cb40(local_44,(undefined4 *)&DAT_016c9614);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar3 = FUN_00f66440((int *)((int)this + 0x34),&local_58);
  *(short *)(param_1 + 6) = (short)uVar3;
  iVar5 = 7;
  do {
    piVar6 = (int *)((int)register0x00000010 + -4);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -4);
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar5 = *(int *)((int)this + 0xc) + param_2 * 0x28;
  iStack_60 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 4;
  if (0 < iStack_60) {
    iStack_64 = 0;
    piVar6 = (int *)(*(int *)(*(int *)((int)this + 0x34) +
                             ((uint)(int)*(short *)(param_1 + 6) >> 7) * 4) +
                     ((int)*(short *)(param_1 + 6) & 0x7fU) * 0x5c + 0x3c);
    do {
      puVar7 = (uint *)(*(int *)(iVar5 + 0x14) + iStack_64);
      if ((((-1 < (int)*puVar7) && ((float)puVar7[1] <= param_4)) && (param_3 <= (float)puVar7[2]))
         && (((bVar1 = (byte)puVar7[3], (char)bVar1 < '\0' ||
              (('\b' < (char)bVar1 && ((*(ushort *)(param_1 + 4) & 0x7fff) != 0)))) ||
             (((uint)*(ushort *)(param_1 + 4) & 1 << (bVar1 & 0x1f)) != 0)))) {
        piVar4 = FUN_00a71410(*(void **)this,*puVar7,*(int *)((int)this + 4));
        piVar2 = (int *)*piVar6;
        if (piVar4 != piVar2) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *piVar6 = (int)piVar4;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        if (*piVar6 != 0) {
          FUN_00f64290(this,(int)puVar7,(int *)*piVar6,param_1,param_2,param_5,param_6);
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        }
      }
      iStack_64 = iStack_64 + 0x10;
      piVar6 = piVar6 + 1;
      iStack_60 = iStack_60 + -1;
    } while (iStack_60 != 0);
  }
  return;
}
#undef iStack_64
#undef iStack_60
#undef local_58
#undef local_56
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f66770 @ 0x00f66770 (SporeApp(V2).c:1814974) [vcall_this]
void FUN_00f66770(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_007d4ae0(iVar1);
    FUN_00f47380(iVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_00f65360(iVar1);
    piVar2 = *(int **)(iVar1 + 0xa0);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar1 + 0xa0) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      FUN_00f66050(piVar2);
      FUN_00f47380((int)piVar2);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

// FUN_00f667e0 @ 0x00f667e0 (SporeApp(V2).c:1815008) [ci_lift]
#undef _DAT_015b0cc4
#define _DAT_015b0cc4 (*(undefined4 *)GIMG(0x15b0cc4))
int FUN_00f667e0_ghidra(void *this, int param_1, int param_2, uint param_3, uint param_4)
{
  float *pfVar1;
  ushort *puVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  pfVar1 = (float *)(*(int *)((int)this + 0xc) + param_1 * 0x28);
  iVar9 = ((((uint)(byte)(&DAT_01491454)[param_4 >> 4 & 0xf] * 2 |
            (uint)(byte)(&DAT_01491454)[param_3 >> 4 & 0xf]) << 7 |
           (uint)(byte)(&DAT_01491454)[param_4 & 0xf]) * 2 |
          (uint)(byte)(&DAT_01491454)[param_3 & 0xf]) + *(int *)((int)this + param_1 * 4 + 0x10) +
          *(int *)((int)this + 8) * param_2;
  puVar2 = (ushort *)(*(int *)((int)this + 0x24) + iVar9 * 0x18);
  iVar10 = *(int *)(*(int *)(*(int *)((int)this + 0x28) + 0x58) + 0x18);
  uVar4 = *(ushort *)(iVar10 + iVar9 * 4);
  iVar10 = iVar10 + iVar9 * 4;
  if ((uVar4 == *puVar2) && (*(ushort *)(iVar10 + 2) == puVar2[1])) {
    bVar7 = false;
  }
  else {
    *puVar2 = uVar4;
    bVar7 = true;
    puVar2[1] = *(ushort *)(iVar10 + 2);
  }
  fVar18 = (float)*puVar2 * *(float *)((int)this + 0x30) + *(float *)((int)this + 0x2c);
  fVar19 = (float)puVar2[1] * *(float *)((int)this + 0x30) + *(float *)((int)this + 0x2c);
  fVar13 = *(float *)((int)this + 0x90);
  if (*(float *)((int)this + 0x90) <= fVar18) {
    fVar13 = fVar18;
  }
  if (fVar19 <= fVar13) {
    fVar13 = fVar19;
  }
  fVar14 = *(float *)((int)this + 0x54) - *(float *)(puVar2 + 6) * fVar13;
  fVar17 = *(float *)((int)this + 0x58) - *(float *)(puVar2 + 8) * fVar13;
  fVar20 = *(float *)((int)this + 0x5c) - *(float *)(puVar2 + 10) * fVar13;
  fVar15 = (*(float *)((int)this + 0x90) - fVar13) * pfVar1[2];
  fVar21 = fVar20 * fVar20 + fVar17 * fVar17 + fVar14 * fVar14;
  fVar12 = FUN_00f63e10(*(float *)(puVar2 + 10) * *(float *)((int)this + 0x9c) +
                        *(float *)(puVar2 + 8) * *(float *)((int)this + 0x98) +
                        *(float *)(puVar2 + 6) * *(float *)((int)this + 0x94));
  fVar3 = (float)(fVar12 - SQRT((float10)2.0) *
                           ((float10)1 / (float10)(1 << ((byte)param_1 & 0x1f))) *
                           (float10)_DAT_015b0cc4);
  fVar16 = 0.0;
  if (0.0 <= fVar3) {
    fVar16 = fVar3;
  }
  bVar11 = (short)puVar2[3] < 0;
  fVar3 = (float)((float10)0.5 -
                 ((float10)*(float *)(puVar2 + 6) * (float10)fVar14 +
                 (float10)*(float *)(puVar2 + 8) * (float10)fVar17 +
                 (float10)*(float *)(puVar2 + 10) * (float10)fVar20) *
                 ((float10)1 / (SQRT((float10)fVar21) + (float10)1e-06)) * (float10)0.5);
  if ((*pfVar1 * *pfVar1 < fVar21) || (pfVar1[3] < fVar3)) {
    bVar8 = false;
    if (!bVar11) {
      FUN_00f65a10(this,(int)puVar2);
      goto LAB_00f66adc;
    }
  }
  else {
    bVar8 = true;
    if (bVar11) {
      FUN_00f66560(this,(int)puVar2,param_1,fVar18,fVar19,param_2,param_3);
      goto LAB_00f66adc;
    }
  }
  if ((bVar7) && (!bVar11)) {
    FUN_00f65430(this,puVar2,param_1,param_2,param_3,param_4,2);
  }
LAB_00f66adc: ;
  if (((0 < (short)puVar2[4]) ||
      ((SQRT(fVar15 * fVar15 + fVar13 * fVar16 * fVar13 * fVar16) <= pfVar1[1] &&
       (fVar3 <= pfVar1[4])))) && (iVar10 = param_1 + 1, iVar10 < 5)) {
    puVar2[4] = 0;
    uVar5 = param_4 * 2;
    uVar6 = param_3 * 2;
    iVar9 = FUN_00f667e0(this,iVar10,param_2,uVar6,uVar5);
    puVar2[4] = puVar2[4] + (short)iVar9;
    iVar9 = FUN_00f667e0(this,iVar10,param_2,uVar6 + 1,uVar5);
    puVar2[4] = puVar2[4] + (short)iVar9;
    iVar9 = FUN_00f667e0(this,iVar10,param_2,uVar6,uVar5 + 1);
    puVar2[4] = puVar2[4] + (short)iVar9;
    iVar10 = FUN_00f667e0(this,iVar10,param_2,uVar6 + 1,uVar5 + 1);
    puVar2[4] = puVar2[4] + (short)iVar10;
  }
  iVar10 = (int)(short)puVar2[4];
  if (bVar8) {
    iVar10 = iVar10 + 1;
  }
  return iVar10;
}
#undef _DAT_015b0cc4

// FUN_00f66ba0 @ 0x00f66ba0 (SporeApp(V2).c:1815123)
void FUN_00f66ba0(void *this, float *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  
  iVar1 = *(int *)((int)this + 0xa0);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x250) != 0)) &&
     (*(int *)((int)this + 0xa4) != *(int *)(iVar1 + 600))) {
    FUN_00f65a90(this);
  }
  *(float *)((int)this + 0x54) = *param_1;
  *(float *)((int)this + 0x58) = param_1[1];
  *(float *)((int)this + 0x5c) = param_1[2];
  puVar2 = param_2;
  puVar3 = (undefined4 *)((int)this + 0x60);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x84) = param_2[3];
  *(undefined4 *)((int)this + 0x88) = param_2[4];
  *(undefined4 *)((int)this + 0x8c) = param_2[5];
  iVar1 = 0;
  fVar4 = SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1);
  *(float *)((int)this + 0x90) = fVar4;
  fVar4 = 1.0 / fVar4;
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x54) * fVar4;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x58) * fVar4;
  *(float *)((int)this + 0x9c) = *(float *)((int)this + 0x5c) * fVar4;
  do {
    FUN_00f667e0(this,0,iVar1,0,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}
