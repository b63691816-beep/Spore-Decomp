/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f63da0 @ 0x00f63da0 (SporeApp(V2).c:1813325)
int FUN_00f63da0(void *this, int param_1, int param_2, uint param_3_, uint param_4_)
{
  byte param_3 = (byte)param_3_;
  byte param_4 = (byte)param_4_;
  return *(int *)((int)this + 0x18) +
         (((((uint)(byte)(&DAT_01491454)[param_4 >> 4] * 2 |
            (uint)(byte)(&DAT_01491454)[param_3 >> 4]) << 7 |
           (uint)(byte)(&DAT_01491454)[param_4 & 0xf]) * 2 |
          (uint)(byte)(&DAT_01491454)[param_3 & 0xf]) + *(int *)((int)this + param_1 * 4 + 4) +
         *(int *)this * param_2) * 4;
}

// FUN_00f63e10 @ 0x00f63e10 (SporeApp(V2).c:1813340)
#undef _DAT_015b0cc4
#define _DAT_015b0cc4 (*(undefined4 *)GIMG(0x15b0cc4))
float10 FUN_00f63e10(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = SQRT(1.0 - param_1 * param_1);
  fVar1 = (fVar1 - ABS(param_1)) / (ABS(param_1) + fVar1 + 1e-10);
  fVar1 = (0.9817 - fVar1 * fVar1 * 0.1963) * fVar1;
  if (0.0 <= param_1) {
    return (float10)_DAT_015b0cc4 + (float10)fVar1;
  }
  return (float10)_DAT_015b0cc4 * (float10)3.0 - (float10)fVar1;
}
#undef _DAT_015b0cc4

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

// SP_cSPMissionManager_SetMostRecentMission @ 0x00f641f0 (SporeApp(V2).c:1813487) [vcall_this]
void SP_cSPMissionManager_SetMostRecentMission(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xa0);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xa0) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00f64230 @ 0x00f64230 (SporeApp(V2).c:1813507) [vcall_this]
void FUN_00f64230(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 + 0x58;
  iVar3 = 7;
  do {
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + -4;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_00f64260 @ 0x00f64260 (SporeApp(V2).c:1813529)
byte FUN_00f64260(int param_1)
{
  return *(byte *)(param_1 + 0x20) & 1;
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

// FUN_00f65260 @ 0x00f65260 (SporeApp(V2).c:1814033)
undefined2 * FUN_00f65260(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  FUN_00406540((int)this + 0x38,(int)(param_1 + 0x1c),4,8,FUN_00ac8980);
  return this;
}

// next_30d900 @ 0x00f652c0 (SporeApp(V2).c:1814049)
uint next_30d900(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x5c + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x5c + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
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

// FUN_00f65920 @ 0x00f65920 (SporeApp(V2).c:1814318) [vcall_this]
void FUN_00f65920(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar2 = param_1;
  puVar4 = (uint *)((param_1 & 0x7f) * 0x5c + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  param_1 = 7;
  puVar3 = puVar4 + 0x17;
  do {
    puVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*puVar1 != (int *)0x0) {
      (**(code **)(*(int *)*puVar1 + 4))((void *)(*puVar1));
    }
    param_1 = param_1 - 1;
  } while (-1 < (int)param_1);
  *puVar4 = *puVar4 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = uVar2;
  if (*(uint *)((int)this + 0x18) == uVar2) {
    uVar2 = next_30d900(this,uVar2);
    *(uint *)((int)this + 0x18) = uVar2;
  }
  return;
}

// FUN_00f659a0 @ 0x00f659a0 (SporeApp(V2).c:1814349) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void FUN_00f659a0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(*(int *)(param_1 + 0x14) * 0x5c + *(int *)(*(int *)(param_1 + 4) + -4));
  if (-1 < *piVar2) {
    piVar2 = piVar2 + 0x17;
    iVar3 = 7;
    do {
      piVar1 = piVar2 + -1;
      piVar2 = piVar2 + -1;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    return;
  }
  FUN_009276c0(DAT_016c8b44,*(int *)(*(int *)(param_1 + 4) + -4));
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
  *(undefined4 *)(param_1 + 0x14) = 0x7f;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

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

// FUN_00f65a90 @ 0x00f65a90 (SporeApp(V2).c:1814411)
void FUN_00f65a90(void *param_1)
{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  uint local_30;
  int local_28;
  uint local_24;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  
  bVar9 = 0;
  if ((*(int *)((int)param_1 + 0xa0) != 0) &&
     (iVar3 = *(int *)(*(int *)((int)param_1 + 0xa0) + 0x254), iVar3 != 0)) {
    iVar17 = (int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4;
    local_30 = 0;
    iVar14 = 0;
    piVar7 = (int *)((int)param_1 + 0xe4);
    do {
      iVar4 = *(int *)(iVar14 + 0x48 + *(int *)((int)param_1 + 0xa0));
      if (piVar7[-1] != iVar4) {
        piVar7[-1] = iVar4;
        local_30 = local_30 | 1 << (bVar9 & 0x1f);
      }
      iVar4 = *(int *)(iVar14 + 0x88 + *(int *)((int)param_1 + 0xa0));
      if (*piVar7 != iVar4) {
        *piVar7 = iVar4;
        local_30 = local_30 | 1 << (bVar9 + 1 & 0x1f);
      }
      iVar4 = *(int *)(iVar14 + 200 + *(int *)((int)param_1 + 0xa0));
      if (piVar7[1] != iVar4) {
        piVar7[1] = iVar4;
        local_30 = local_30 | 1 << (bVar9 + 2 & 0x1f);
      }
      iVar14 = iVar14 + 0xc0;
      bVar9 = bVar9 + 3;
      piVar7 = piVar7 + 3;
    } while (iVar14 < 0x240);
    if (iVar17 < 1) {
      iVar14 = (int)(0x10 / (longlong)iVar3);
      local_c = 0;
      local_1c = 0;
      do {
        iVar17 = *(int *)((int)param_1 + 8);
        iVar4 = *(int *)((int)param_1 + 0x20);
        iVar5 = *(int *)((int)param_1 + 0x24);
        puVar13 = (ushort *)(*(int *)(*(int *)((int)param_1 + 0xa0) + 0x250) + local_1c);
        local_18 = 0;
        if (0 < iVar3) {
          do {
            local_14 = 0;
            puVar16 = puVar13;
            do {
              local_24 = 0;
              if (0 < iVar14) {
                cVar6 = (char)(0x10 / (longlong)iVar3);
                do {
                  bVar9 = cVar6 * (char)local_18 + (char)local_24;
                  iVar11 = 0;
                  do {
                    bVar10 = (char)local_14 * cVar6 + (char)iVar11;
                    iVar1 = iVar5 + (iVar17 * local_c + iVar4) * 0x18 +
                            ((((uint)(byte)(&DAT_01491454)[bVar10 >> 4] |
                              (uint)(byte)(&DAT_01491454)[bVar9 >> 4] * 2) << 7 |
                             (uint)(byte)(&DAT_01491454)[bVar9 & 0xf]) * 2 |
                            (uint)(byte)(&DAT_01491454)[bVar10 & 0xf]) * 0x18;
                    uVar2 = *puVar16;
                    *(ushort *)(iVar1 + 4) = uVar2;
                    if ((uVar2 & (ushort)local_30) != 0) {
                      *(ushort *)(iVar1 + 4) = uVar2 | 0x8000;
                    }
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < iVar14);
                  local_24 = local_24 + 1;
                } while ((int)local_24 < iVar14);
              }
              *puVar16 = *puVar16 & 0x7fff;
              local_14 = local_14 + 1;
              puVar16 = puVar16 + 1;
            } while (local_14 < iVar3);
            local_18 = local_18 + 1;
            puVar13 = puVar13 + iVar3;
          } while (local_18 < iVar3);
        }
        FUN_00f65640(param_1,3,local_c,0,0,0x10,0x10);
        local_1c = local_1c + iVar3 * iVar3 * 2;
        local_c = local_c + 1;
      } while (local_c < 6);
    }
    else {
      local_18 = 0;
      local_14 = 0;
      do {
        iVar11 = *(int *)(*(int *)((int)param_1 + 0xa0) + 0x250) + local_14;
        iVar14 = *(int *)((int)param_1 + 8);
        iVar4 = *(int *)((int)param_1 + 0x20);
        iVar5 = *(int *)((int)param_1 + 0x24);
        local_24 = 0;
        do {
          uVar15 = 0;
          local_28 = iVar11;
          do {
            iVar1 = iVar5 + (iVar14 * local_18 + iVar4) * 0x18 +
                    ((((uint)(byte)(&DAT_01491454)[(uVar15 & 0xff) >> 4] |
                      (uint)(byte)(&DAT_01491454)[local_24 >> 4 & 0xf] * 2) << 7 |
                     (uint)(byte)(&DAT_01491454)[local_24 & 0xf]) * 2 |
                    (uint)(byte)(&DAT_01491454)[uVar15 & 0xf]) * 0x18;
            *(undefined2 *)(iVar1 + 4) = 0;
            iVar12 = local_28;
            iVar18 = iVar17;
            if (0 < iVar17) {
              do {
                iVar8 = 0;
                do {
                  *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) | *(ushort *)(iVar12 + iVar8 * 2);
                  puVar13 = (ushort *)(iVar12 + iVar8 * 2);
                  *puVar13 = *puVar13 & 0x7fff;
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar17);
                iVar18 = iVar18 + -1;
                iVar12 = iVar12 + iVar3 * 2;
              } while (iVar18 != 0);
            }
            if ((*(ushort *)(iVar1 + 4) & (ushort)local_30) != 0) {
              *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) | 0x8000;
            }
            local_28 = local_28 + iVar17 * 2;
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < 0x10);
          iVar11 = iVar11 + iVar17 * iVar3 * 2;
          local_24 = local_24 + 1;
        } while ((int)local_24 < 0x10);
        FUN_00f65640(param_1,3,local_18,0,0,0x10,0x10);
        local_14 = local_14 + iVar3 * iVar3 * 2;
        local_18 = local_18 + 1;
      } while (local_18 < 6);
    }
    *(undefined4 *)((int)param_1 + 0xa4) = *(undefined4 *)(*(int *)((int)param_1 + 0xa0) + 600);
  }
  return;
}

// FUN_00f65ec0 @ 0x00f65ec0 (SporeApp(V2).c:1814573)
void FUN_00f65ec0(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  int local_c;
  
  local_c = 0;
  do {
    iVar1 = *(int *)((int)param_1 + 8);
    iVar2 = *(int *)((int)param_1 + 0x24);
    iVar3 = *(int *)((int)param_1 + 0x20);
    local_10 = 0;
    do {
      uVar7 = 0;
      do {
        cVar4 = (char)uVar7;
        uVar5 = uVar7 & 0xff;
        uVar6 = uVar7 & 0xf;
        uVar7 = uVar7 + 1;
        *(short *)(iVar2 + (iVar1 * local_c + iVar3) * 0x18 + 4 +
                  ((((uint)(byte)(&DAT_01491454)[uVar5 >> 4] |
                    (uint)(byte)(&DAT_01491454)[(byte)local_10 >> 4] * 2) << 7 |
                   (uint)(byte)(&DAT_01491454)[local_10 & 0xf]) * 2 |
                  (uint)(byte)(&DAT_01491454)[uVar6]) * 0x18) =
             (short)(1 << (cVar4 + (byte)local_10 & 0x1f));
      } while ((int)uVar7 < 0x10);
      local_10 = local_10 + 1;
    } while ((int)local_10 < 0x10);
    FUN_00f65640(param_1,3,local_c,0,0,0x10,0x10);
    local_c = local_c + 1;
  } while (local_c < 6);
  return;
}

// spstl_simple_deque_Grow @ 0x00f65fe0 (SporeApp(V2).c:1814616) [frame]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void spstl_simple_deque_Grow(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0x2e00,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00ea9440(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00f66050 @ 0x00f66050 (SporeApp(V2).c:1814646) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f66050_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  piVar1 = param_1 + 0xd;
  if (param_1[0xd] != param_1[0xe]) {
    do {
      FUN_00f659a0((int)piVar1);
    } while (*piVar1 != param_1[0xe]);
  }
  if (*piVar1 != 0) {
    FUN_00f47380(*piVar1);
  }
  puVar2 = (undefined4 *)param_1[10];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  FUN_00f47380(param_1[9]);
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f660c7. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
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

// FUN_00f66440 @ 0x00f66440 (SporeApp(V2).c:1814821) [frame]
uint FUN_00f66440(void *this, undefined2 *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
#define local_58 GHIDRA_FARR(undefined2, [44], 0x58)
  
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    FUN_00f65260(local_58,param_1);
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    spstl_simple_deque_Grow(this);
    puVar5 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0x5c + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar6 = (uint *)((uVar7 - 1 & 0x7f) * 0x5c + *(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4));
      *puVar6 = *puVar6 & 0xbfffffff;
    }
    iVar4 = (uVar7 & 0x7f) * 0x5c;
    iVar3 = (uVar7 >> 7) * 4;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 | 0x40000000;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    if (pvVar2 != (void *)0x0) {
      FUN_00f65260(pvVar2,local_58);
    }
    FUN_00f64230((int)local_58);
  }
  else {
    iVar3 = (uVar7 >> 7) * 4;
    piVar1 = (int *)(iVar3 + *(int *)this);
    iVar4 = (uVar7 & 0x7f) * 0x5c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar4 + *piVar1) & 0x3fffffff;
    puVar6 = (uint *)(*piVar1 + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    if (pvVar2 != (void *)0x0) {
      FUN_00f65260(pvVar2,param_1);
    }
  }
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  return uVar7;
}
#undef local_58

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

// FUN_00f66d20 @ 0x00f66d20 (SporeApp(V2).c:1815165) [ci_lift, frame]
#undef DAT_016c9698
#undef DAT_016c969c
#define DAT_016c9698 (*(int * *)GIMG(0x16c9698))
#define DAT_016c969c (*(int * *)GIMG(0x16c969c))
void FUN_00f66d20_ghidra(void *this, byte *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(int *)((int)this + 0x1c) = param_3;
  iVar2 = DAT_016c96a0 + 1;
  bVar6 = DAT_016c96a0 == 0;
  DAT_016c96a0 = iVar2;
  if (bVar6) {
    DAT_016c9698 = FUN_00762c60(&DAT_015d07b0,0xc00,0xc00,8,4,(undefined4 *)0x0);
    FUN_011f4f20(DAT_016c9698,2,local_c);
    iVar2 = 0;
    psVar3 = (short *)(local_c[0] + 4);
    do {
      sVar1 = (short)iVar2;
      psVar3[-2] = sVar1;
      psVar3[-1] = sVar1 + 1;
      *psVar3 = sVar1 + 2;
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 3;
    } while (iVar2 < 0x400);
    FUN_011f4fd0(DAT_016c9698);
    DAT_016c969c = FUN_00762c60(&DAT_015d07b0,0x100,0x100,8,5,(undefined4 *)0x0);
    FUN_011f4f20(DAT_016c969c,2,local_c);
    iVar2 = 0;
    do {
      *(short *)(local_c[0] + iVar2 * 2) = (short)iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    FUN_011f4fd0(DAT_016c969c);
  }
  piVar4 = FUN_007c3af0(param_1);
  *(int **)((int)this + 4) = piVar4;
  piVar4 = FUN_00762b70((int)piVar4,*(int *)((int)this + 0x14),1,(int *)0x0);
  *(int **)((int)this + 8) = piVar4;
  if (param_3 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00762c60(&DAT_015d07b0,param_3,param_3,0x208,4,(undefined4 *)0x0);
  }
  *(undefined4 **)((int)this + 0xc) = puVar5;
  piVar4 = FUN_00761840(1);
  *(int **)((int)this + 0x10) = piVar4;
  return;
}
#undef local_c
#undef DAT_016c9698
#undef DAT_016c969c
#define DAT_016c9698 (*(undefined4 * *)GIMG(0x16c9698))
#define DAT_016c969c (*(undefined4 * *)GIMG(0x16c969c))

// FUN_00f66e70 @ 0x00f66e70 (SporeApp(V2).c:1815222)
#undef DAT_016c9698
#undef DAT_016c969c
#define DAT_016c9698 (*(int * *)GIMG(0x16c9698))
#define DAT_016c969c (*(int * *)GIMG(0x16c969c))
void FUN_00f66e70(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00f47410(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    FUN_00762a30(*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(uint *)(param_1 + 8) != 0) {
    FUN_00762a00(*(uint *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  DAT_016c96a0 = DAT_016c96a0 + -1;
  if (DAT_016c96a0 == 0) {
    FUN_00762a30(DAT_016c969c);
    DAT_016c969c = (int *)0x0;
    FUN_00762a30(DAT_016c9698);
    DAT_016c9698 = (int *)0x0;
  }
  return;
}
#undef DAT_016c9698
#undef DAT_016c969c
#define DAT_016c9698 (*(undefined4 * *)GIMG(0x16c9698))
#define DAT_016c969c (*(undefined4 * *)GIMG(0x16c969c))

// FUN_00f66ef0 @ 0x00f66ef0 (SporeApp(V2).c:1815250)
undefined4 FUN_00f66ef0(void *this, int *param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  int *this_00;
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  iVar1 = param_3;
  iVar4 = *(int *)((int)this + 0x18);
  bVar3 = 10;
  if (*(int *)((int)this + 0x14) - iVar4 < param_3) {
    bVar3 = 6;
    iVar4 = 0;
  }
  *param_1 = 0;
  this_00 = *(int **)((int)this + 8);
  if (param_3 == 0) {
    param_3 = this_00[3];
  }
  iVar2 = FUN_011f3620(this_00,bVar3,(this_00[2] + iVar4) * (uint)*(byte *)(*this_00 + 0xf),
                       (uint)*(byte *)(*this_00 + 0xf) * param_3);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)((int)this + 0x18) = iVar4;
  *(int *)((int)this + 0x24) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined4 *)((int)this + 0x30) = 1;
  *param_1 = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00f67070 @ 0x00f67070 (SporeApp(V2).c:1815342) [ci_lift, code_label, reloc_const, vcall_this, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016c9698
#undef DAT_016c969c
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016c9698 (*(int * *)GIMG(0x16c9698))
#define DAT_016c969c (*(int * *)GIMG(0x16c969c))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
uint FUN_00f67070_ghidra(void *this, void *param_1, int param_2)
{
  extern uint LAB_00f6724e();
  int *piVar1;
  int iVar2;
  undefined3 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (*(int *)((int)this + 0x30) == 1) {
    rw_graphics_VertexBuffer_Unlock(*(int *)((int)this + 8));
    if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
      piVar1 = (int *)**(undefined4 **)((int)this + 0xc);
      (**(code **)(*piVar1 + 0x30))(piVar1);
    }
  }
  *(undefined4 *)((int)this + 0x30) = 2;
  FUN_011ee580(param_1);
  FUN_011f21a0();
  piVar1 = DAT_016f89d0;
  iVar5 = *(int *)((int)this + 4);
  if ((DAT_016f65a0 == 0) || (iVar2 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar5), iVar2 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar5;
  rw_graphics_VertexDescriptor_D3D9Set(iVar5);
  (**(code **)(DAT_016f6568 + 0x14))(*(undefined4 *)((int)this + 0x10));
  DAT_016f9110 = 0;
  iVar5 = (*(int **)((int)this + 8))[1];
  uVar4 = (uint)*(byte *)(**(int **)((int)this + 8) + 0xf);
  if (((DAT_016f9138 != iVar5) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
    (**(code **)(*piVar1 + 400))(piVar1,0,iVar5,0,uVar4);
    DAT_016f913c = 0;
    DAT_016f9138 = iVar5;
    DAT_016f9140 = uVar4;
  }
  iVar5 = 1;
  piVar6 = &DAT_016f9144;
  do {
    if (*piVar6 != 0) {
      (**(code **)(*piVar1 + 400))(piVar1,iVar5,0,0,0);
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar6[2] = 0;
    }
    piVar6 = piVar6 + 3;
    iVar5 = iVar5 + 1;
  } while ((int)piVar6 < ((int)GIMG(0x16f9168)));
  piVar6 = *(int **)((int)this + 0xc);
  if (((piVar6 == (int *)0x0) && (piVar6 = DAT_016c969c, *(int *)((int)this + 0x2c) != 0)) &&
     (piVar6 = (int *)0x0, *(int *)((int)this + 0x2c) == 1)) {
    piVar6 = DAT_016c9698;
  }
  iVar5 = *piVar6;
  if (DAT_016f8afc != iVar5) {
    (**(code **)(*piVar1 + 0x1a0))(piVar1,iVar5);
    DAT_016f8afc = iVar5;
  }
  if (*(int *)((int)this + 0x2c) == 0) {
    iVar5 = *(int *)((int)this + 0x28);
    if (iVar5 == 0) {
      iVar5 = *(int *)((int)this + 0x24);
    }
    iVar5 = iVar5 + -2;
    iVar2 = *(int *)((int)this + 0x20) + piVar6[1];
    uVar9 = *(undefined4 *)((int)this + 0x24);
    uVar8 = *(undefined4 *)((int)this + 0x18);
    uVar7 = 5;
  }
  else {
    if (*(int *)((int)this + 0x2c) != 1) goto LAB_00f6724e;
    iVar5 = *(int *)((int)this + 0x28);
    if (iVar5 == 0) {
      iVar5 = *(int *)((int)this + 0x24);
    }
    iVar5 = iVar5 / 3;
    iVar2 = *(int *)((int)this + 0x20) + piVar6[1];
    uVar9 = *(undefined4 *)((int)this + 0x24);
    uVar8 = *(undefined4 *)((int)this + 0x18);
    uVar7 = 4;
  }
  iVar5 = (**(code **)(*piVar1 + 0x148))(piVar1,uVar7,uVar8,0,uVar9,iVar2,iVar5);
  if (iVar5 < 0) {
    uVar4 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    return uVar4 & 0xffffff00;
  }
LAB_00f6724e: ;
  uVar3 = (undefined3)((uint)param_2 >> 8);
  if (param_2 != 0) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)((int)this + 0x24);
    if (*(int *)((int)this + 0x28) != 0) {
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)((int)this + 0x28);
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      return CONCAT31(uVar3,1);
    }
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)((int)this + 0x24);
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  }
  return CONCAT31(uVar3,1);
}
#undef DAT_016c9698
#undef DAT_016c969c
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016c9698 (*(undefined4 * *)GIMG(0x16c9698))
#define DAT_016c969c (*(undefined4 * *)GIMG(0x16c969c))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_00f672b0 @ 0x00f672b0 (SporeApp(V2).c:1815449) [vcall_this]
void FUN_00f672b0(undefined4 *param_1)
{
  FUN_00f66e70((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return;
}

// FUN_00f672f0 @ 0x00f672f0 (SporeApp(V2).c:1815461)
undefined4 * FUN_00f672f0(byte *param_1, undefined4 param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Terrain/TerrainDraw",0);
  this = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xc] = 0;
    *puVar1 = &PTR_LAB_0148f590;
    puVar1[0xb] = 1;
    this = puVar1;
  }
  FUN_00f66d20(this,param_1,param_2,param_3);
  return this;
}

// FUN_00f67360 @ 0x00f67360 (SporeApp(V2).c:1815491) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00f67360_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  longlong lVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  int iVar5;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (param_1 == 0x20) {
    uVar4 = 0x860dfc11;
  }
  else {
    uVar4 = 0x860dfc13;
  }
  uStack_24 = 0xf673b3;
  piVar2 = (int *)FUN_0067dda0();
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_30 = 0x15;
  iVar5 = param_1;
  uStack_28 = uVar4;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), local_8,param_1,param_1);
  *(undefined4 *)this = *puVar3;
  *(undefined4 *)((int)this + 4) = puVar3[1];
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), *puVar3,puVar3[1],unaff_EBP);
  if (*(int *)((int)this + 4) != -1) {
    uVar4 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), *(undefined4 *)this,*(undefined4 *)((int)this + 4));
    *(undefined4 *)((int)this + 0x10) = uVar4;
  }
  lVar1 = (ulonglong)(uint)(param_1 * param_1) * 4;
  uVar4 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,
                       "Terrain/TerrainEditor/TempExtractBuffer0",0);
  *(undefined4 *)((int)this + 0x18) = uVar4;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), &uStack_30,param_1,param_1,0x15,0,iVar5,0);
  *(undefined4 *)((int)this + 8) = *puVar3;
  *(undefined4 *)((int)this + 0xc) = puVar3[1];
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), *puVar3,puVar3[1],iVar5);
  if (*(int *)((int)this + 0xc) != -1) {
    uVar4 = (**(code **)(*piVar2 + 0x18))
                      ((void *)(piVar2), *(undefined4 *)((int)this + 8),*(undefined4 *)((int)this + 0xc));
    *(undefined4 *)((int)this + 0x14) = uVar4;
  }
  lVar1 = (ulonglong)(uint)(param_1 * param_1) * 4;
  uVar4 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,
                       "Terrain/TerrainEditor/TempExtractBuffer1",0);
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_8

// FUN_00f674c0 @ 0x00f674c0 (SporeApp(V2).c:1815549) [vcall_this]
void FUN_00f674c0(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dda0();
  if (param_1[5] != 0) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1[2],param_1[3]);
    param_1[5] = 0;
    param_1[2] = 0xffffffff;
  }
  if (param_1[7] != 0) {
    FUN_00f47380(param_1[7]);
    param_1[7] = 0;
  }
  if (param_1[4] != 0) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *param_1,param_1[1]);
    param_1[4] = 0;
    *param_1 = 0xffffffff;
  }
  if (param_1[6] != 0) {
    FUN_00f47380(param_1[6]);
    param_1[6] = 0;
  }
  return;
}

// FUN_00f67540 @ 0x00f67540 (SporeApp(V2).c:1815578)
void FUN_00f67540(void *this, undefined4 param_1)
{
  *(undefined1 *)((int)this + 0x158) = 1;
  *(undefined4 *)((int)this + 0x15c) = param_1;
  return;
}

// FUN_00f67560 @ 0x00f67560 (SporeApp(V2).c:1815588)
void FUN_00f67560(int param_1)
{
  *(undefined1 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  return;
}

// FUN_00f67580 @ 0x00f67580 (SporeApp(V2).c:1815598)
void FUN_00f67580(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  if (param_1 < 0) {
    *(undefined1 *)((int)this + 0x78) = param_2;
    *(undefined1 *)((int)this + 0x79) = param_2;
    *(undefined1 *)((int)this + 0x7a) = param_2;
    *(undefined1 *)((int)this + 0x7b) = param_2;
    *(undefined1 *)((int)this + 0x7c) = param_2;
    *(undefined1 *)((int)this + 0x7d) = param_2;
    return;
  }
  *(undefined1 *)(param_1 + 0x78 + (int)this) = param_2;
  return;
}

// FUN_00f675b0 @ 0x00f675b0 (SporeApp(V2).c:1815616)
void FUN_00f675b0(char *param_1, int param_2, undefined4 *param_3)
{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0xc);
  if ((iVar3 == 5) || (iVar3 == 6)) {
    *param_3 = *(undefined4 *)(param_2 + 0x1c);
    param_3[1] = *(undefined4 *)(param_2 + 0x10);
    fVar1 = *(float *)(param_2 + 0x14);
    if (fVar1 == *(float *)(param_2 + 0x18)) {
      if (*(int *)(param_2 + 0xc) == 5) {
        param_3[2] = fVar1;
        param_3[3] = fVar1 + 1.0;
      }
      else {
        param_3[3] = fVar1;
        param_3[2] = fVar1 - 1.0;
      }
      goto LAB_00f67695;
    }
    param_3[2] = fVar1;
    uVar2 = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0x1c);
    if (iVar3 == 3) {
      param_3[1] = 0;
      param_3[2] = 0;
      uVar2 = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      param_3[1] = 0x3f800000;
      if (iVar3 != 4) {
        param_3[2] = 0x3f800000;
        param_3[3] = 0;
        if (*(int *)(param_2 + 0xc) == 2) {
          param_3[1] = 0xbf800000;
        }
        else if (*(int *)(param_2 + 0xc) == 1) {
          param_3[2] = 0x40000000;
          param_3[3] = 0x3f808081;
        }
        goto LAB_00f67695;
      }
      param_3[2] = *(undefined4 *)(param_2 + 0x18);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
    }
  }
  param_3[3] = uVar2;
LAB_00f67695: ;
  if (*param_1 != '\0') {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 == 6) {
      *param_3 = 0x3f800000;
      param_3[2] = 0x3f000000;
      param_3[1] = 0x3f800000;
      return;
    }
    param_3[2] = 0x3f800000;
    if (iVar3 == 1) {
      *param_3 = 0x3f800000;
      param_3[1] = 0x3f800000;
      return;
    }
    *param_3 = 0;
    param_3[1] = 0x3f800000;
  }
  return;
}

// SelectNumSubdiv @ 0x00f676f0 (SporeApp(V2).c:1815691) [ci_lift, frame]
undefined4 SelectNumSubdiv_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float **ppfVar2;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  local_4 = (float *)ghidra_f2p((param_1[2] - *param_1));
  ppfVar2 = &param_1;
  if (param_1[3] - param_1[1] <= param_1[2] - *param_1) {
    ppfVar2 = &local_4;
  }
  pfVar1 = *ppfVar2;
  if (ghidra_p2f((void *)(pfVar1)) < 0.1) {
    return 0;
  }
  if (ghidra_p2f((void *)(pfVar1)) < 0.35) {
    return 1;
  }
  uVar3 = 2;
  if (0.75 <= ghidra_p2f((void *)(pfVar1))) {
    uVar3 = 3;
  }
  return uVar3;
}
#undef local_4

// SP_cTerrainEditor_GetBrushMaterialID @ 0x00f67770 (SporeApp(V2).c:1815720)
char SP_cTerrainEditor_GetBrushMaterialID(char *param_1, int param_2)
{
  int iVar1;
  
  if (*(char *)(param_2 + 6) != '\0') {
    if ((*(int *)(param_2 + 0xc) != 3) && (*(int *)(param_2 + 0xc) != 4)) {
      return '\x0e';
    }
    return '\x0f';
  }
  if (*param_1 != '\0') {
    return (param_1[1] != '\0') + '\x05';
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 5) {
    return '\x12';
  }
  if (iVar1 == 6) {
    return '\x13';
  }
  if (iVar1 == 3) {
    if (*(char *)(param_2 + 4) != '\0') {
      return (*(char *)(param_2 + 5) != '\0') + '\x03';
    }
  }
  else if (iVar1 != 4) {
    if (*(char *)(param_2 + 4) != '\0') {
      return (*(char *)(param_2 + 5) != '\0') + '\x01';
    }
    return '\b';
  }
  return '\t';
}

// FUN_00f67810 @ 0x00f67810 (SporeApp(V2).c:1815757) [ci_lift, frame, vcall_this]
void FUN_00f67810_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_00777ae0(0x201,0,'\0');
  iVar2 = FUN_00f48a60();
  pvVar1 = *(void **)(*(int *)(iVar2 + 0x28) + 4);
  FUN_00fc2c10(local_10,pvVar1,0,*(int *)((int)this + param_1 * 4 + 0x20));
  FUN_007c4be0(*(void **)((int)this + 0x1c),(undefined4 *)((int)this + 0x6c));
  uVar3 = FUN_007c4fd0(*(void **)((int)this + 0x1c));
  if ((char)uVar3 != '\0') {
    (**(code **)(**(int **)((int)this + 0x204) + 0xc))((void *)(*(int *)((int)this + 0x204)), pvVar1,param_2);
    FUN_007c3c10();
  }
  FUN_00fc2830(local_10);
  return;
}
#undef local_10

// FUN_00f67890 @ 0x00f67890 (SporeApp(V2).c:1815781)
void FUN_00f67890(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1cd) = param_1;
  return;
}

// FUN_00f678a0 @ 0x00f678a0 (SporeApp(V2).c:1815790)
undefined1 FUN_00f678a0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1cd);
}

// FUN_00f678b0 @ 0x00f678b0 (SporeApp(V2).c:1815798)
void FUN_00f678b0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x1ce) = param_1;
  return;
}

// FUN_00f678c0 @ 0x00f678c0 (SporeApp(V2).c:1815807)
undefined1 FUN_00f678c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1ce);
}

// FUN_00f678d0 @ 0x00f678d0 (SporeApp(V2).c:1815815) [vcall_this]
float10 FUN_00f678d0(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x158) != '\0') {
    return (float10)*(float *)(param_1 + 0x15c);
  }
  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    return (float10)0.5;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
  fVar2 = FUN_00fd9400(iVar1);
  return fVar2;
}

// FUN_00f67900 @ 0x00f67900 (SporeApp(V2).c:1815834)
void FUN_00f67900(void *this, int param_1, float *param_2)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  iVar1 = (param_1 + 8) * 0x10;
  pfVar2 = (float *)((int)this + iVar1);
  if ((*(float *)((int)this + iVar1) != pfVar2[2]) && (pfVar2[1] != pfVar2[3])) {
    fVar3 = *pfVar2;
    if (*param_2 <= *pfVar2) {
      fVar3 = *param_2;
    }
    *pfVar2 = fVar3;
    fVar3 = pfVar2[1];
    if (param_2[1] <= pfVar2[1]) {
      fVar3 = param_2[1];
    }
    pfVar2[1] = fVar3;
    fVar3 = pfVar2[2];
    if (pfVar2[2] <= param_2[2]) {
      fVar3 = param_2[2];
    }
    pfVar2[2] = fVar3;
    fVar3 = pfVar2[3];
    if (pfVar2[3] <= param_2[3]) {
      fVar3 = param_2[3];
    }
    pfVar2[3] = fVar3;
    return;
  }
  *pfVar2 = *param_2;
  pfVar2[1] = param_2[1];
  pfVar2[2] = param_2[2];
  pfVar2[3] = param_2[3];
  return;
}

// FUN_00f679b0 @ 0x00f679b0 (SporeApp(V2).c:1815875)
void FUN_00f679b0(void *this, int param_1, float *param_2)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  iVar1 = (param_1 + 0xe) * 0x10;
  pfVar2 = (float *)((int)this + iVar1);
  if ((*(float *)((int)this + iVar1) != pfVar2[2]) && (pfVar2[1] != pfVar2[3])) {
    fVar3 = *pfVar2;
    if (*param_2 <= *pfVar2) {
      fVar3 = *param_2;
    }
    *pfVar2 = fVar3;
    fVar3 = pfVar2[1];
    if (param_2[1] <= pfVar2[1]) {
      fVar3 = param_2[1];
    }
    pfVar2[1] = fVar3;
    fVar3 = pfVar2[2];
    if (pfVar2[2] <= param_2[2]) {
      fVar3 = param_2[2];
    }
    pfVar2[2] = fVar3;
    fVar3 = pfVar2[3];
    if (pfVar2[3] <= param_2[3]) {
      fVar3 = param_2[3];
    }
    pfVar2[3] = fVar3;
    return;
  }
  *pfVar2 = *param_2;
  pfVar2[1] = param_2[1];
  pfVar2[2] = param_2[2];
  pfVar2[3] = param_2[3];
  return;
}

// FUN_00f67a60 @ 0x00f67a60 (SporeApp(V2).c:1815916) [vcall_this]
void FUN_00f67a60(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x74);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x74) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00f67aa0 @ 0x00f67aa0 (SporeApp(V2).c:1815938) [ci_lift, frame, regvars, stackref, vcall_this_explicit]
float10 FUN_00f67aa0_ghidra(int param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x1040);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0xffffefac;
  int iVar1;
  void *this;
  int *piVar2;
  float fVar3;
  int *unaff_EDI;
  float10 fVar4;
  int *piVar5;
  float *pfVar6;
#define local_1040 GHIDRA_FVAR(float, 0x1040)
#define local_103c GHIDRA_FVAR(float, 0x103c)
#define local_1038 GHIDRA_FVAR(float, 0x1038)
#define local_1034 GHIDRA_FVAR(float, 0x1034)
#define local_1030 GHIDRA_FVAR(float, 0x1030)
#define local_102c GHIDRA_FVAR(float, 0x102c)
#define local_1028 GHIDRA_FVAR(int, 0x1028)
#define local_1024 GHIDRA_FVAR(float, 0x1024)
#define local_1020 GHIDRA_FVAR(undefined4, 0x1020)
#define local_101c GHIDRA_FVAR(undefined4, 0x101c)
#define local_1018 GHIDRA_FARR(uint, [2], 0x1018)
#define local_1010 GHIDRA_FVAR(float, 0x1010)
#define local_100c GHIDRA_FVAR(float, 0x100c)
#define local_1008 GHIDRA_FVAR(int, 0x1008)
#define local_1004 GHIDRA_FVAR(int, 0x1004)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf67aaa;
  if (*(int *)(param_1 + 0x20) == 0) {
    return (float10)0;
  }
  local_1034 = 1.0 / SQRT(param_2 * param_2 + param_3 * param_3 + param_4 * param_4);
  local_103c = local_1034 * param_2;
  local_1038 = param_3 * local_1034;
  local_1034 = param_4 * local_1034;
  local_1024 = ABS(local_103c);
  local_1040 = ABS(local_1038);
  fVar3 = ABS(local_1034);
  if ((fVar3 < local_1024) || (fVar3 < local_1040)) {
    if (local_1040 < local_1024) {
      local_1030 = (local_1038 / local_103c + 1.0) * 0.5;
      local_102c = (local_1034 / local_1024 + 1.0) * 0.5;
      local_1028 = 2;
      if (local_103c < 0.0) {
        local_1028 = 3;
      }
    }
    else {
      local_1030 = (local_1034 / local_1038 + 1.0) * 0.5;
      local_102c = (local_103c / local_1040 + 1.0) * 0.5;
      if (local_1038 < 0.0) {
        local_1028 = 5;
      }
      else {
        local_1028 = 4;
      }
    }
  }
  else {
    local_1030 = (local_103c / local_1034 + 1.0) * 0.5;
    local_102c = (local_1038 / fVar3 + 1.0) * 0.5;
    if (local_1034 < 0.0) {
      local_1028 = 1;
    }
    else {
      local_1028 = 0;
    }
  }
  FUN_00684bf0((int *)&local_103c,0x200,&local_1030);
  iVar1 = *(int *)(param_1 + 0x20 + local_1028 * 4);
  local_100c = local_1038;
  local_1018[0] = 0x20;
  local_1018[1] = 0x20;
  local_1010 = local_103c;
  local_1004 = (int)local_1038 + 1;
  local_1008 = (int)local_103c + 1;
  local_1020 = 0;
  local_101c = 0;
  this = *(void **)(param_1 + 0x1b4 + *(int *)(param_1 + 0x1c4) * 4);
  *(int *)(param_1 + 0x1c4) = 1 - *(int *)(param_1 + 0x1c4);
  piVar2 = *(int **)((int)this + 8);
  pfVar6 = &local_1040;
  local_1040 = 0.0;
  piVar5 = (int *)0x0;
  (**(code **)(*piVar2 + 0x48))(piVar2);
  piVar2 = *(int **)(iVar1 + 8);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,&stack0xffffefac);
  if (unaff_EDI != (int *)0x0) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*DAT_016f89d0 + 0x88))(DAT_016f89d0,piVar5,&local_1028,unaff_EDI,&local_1038,1);
      FUN_011f0440(this,local_1018,(uint)pfVar6 >> 0x1b,0);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  fVar4 = (float10)(local_1018[0] >> 8 & 0xffff) * (float10)1.5259022e-05;
  return (fVar4 + fVar4) - (float10)1.0;
}
#undef local_1040
#undef local_103c
#undef local_1038
#undef local_1034
#undef local_1030
#undef local_102c
#undef local_1028
#undef local_1024
#undef local_1020
#undef local_101c
#undef local_1018
#undef local_1010
#undef local_100c
#undef local_1008
#undef local_1004
#undef uStack_4

// FUN_00f67d90 @ 0x00f67d90 (SporeApp(V2).c:1816044)
undefined4 FUN_00f67d90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x74);
}

// FUN_00f67da0 @ 0x00f67da0 (SporeApp(V2).c:1816052) [ci_lift, frame]
void FUN_00f67da0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(void **)(param_1 + 0x74) != (void *)0x0) {
      FUN_00fa3b30(*(void **)(param_1 + 0x74));
    }
    local_10 = 0x3f038384;
    local_c = 0x3ea4a4a5;
    local_8 = 0;
    local_4 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x38);
    puVar4 = (undefined4 *)(param_1 + 0x88);
    iVar3 = 6;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0x3f800000;
      puVar4[1] = 0x3f800000;
      FUN_007c4be0(*(void **)(param_1 + 0x1c),puVar2);
      uVar1 = FUN_007c4fd0(*(void **)(param_1 + 0x1c));
      if ((char)uVar1 != '\0') {
        SP_cViewer_SetClearColor(*(void **)(param_1 + 0x1c),&local_10);
        FUN_007c3c50(*(void **)(param_1 + 0x1c),7);
        FUN_007c3c10();
      }
      puVar4 = puVar4 + 4;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f67e70 @ 0x00f67e70 (SporeApp(V2).c:1816097)
void FUN_00f67e70(int param_1)
{
  int iVar1;
  void *this;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = DoAllocateBuckets_e68c90(0x174,"Terrain/TerrainEditor/cViewer",0);
    if (iVar1 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_007c3f70(iVar1);
    }
    *(void **)(param_1 + 0x1c) = this;
    SP_cViewer_Init(this,'\x01');
    iVar1 = *(int *)(param_1 + 0x20);
    FUN_007c4ba0(*(void **)(param_1 + 0x1c),0x3a83126f);
    FUN_007c4bc0(*(void **)(param_1 + 0x1c),0x47c35000);
    FUN_007c5310(*(void **)(param_1 + 0x1c),0,0,*(ushort *)(iVar1 + 0xc),*(ushort *)(iVar1 + 0xe));
    FUN_007c4b00(*(void **)(param_1 + 0x1c),0.5,0.5);
    SP_cViewer_SetRaster(*(void **)(param_1 + 0x1c),iVar1);
    SetDepthRaster(*(void **)(param_1 + 0x1c),0);
    FUN_00f67da0(param_1);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return;
}

// FUN_00f67ff0 @ 0x00f67ff0 (SporeApp(V2).c:1816151) [frame, vcall_this]
void FUN_00f67ff0(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((undefined **)PTR_LOOP_015b0e48 != &PTR_LOOP_015b0e48) {
    *(undefined4 *)(param_1 + 0x164) = 0x41200000;
    piVar1 = (int *)SP_Renderer();
    local_2c = 1;
    local_24 = 1;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(*piVar1 + 0x78))((void *)(piVar1), param_1 + 4,0,&local_2c);
  }
  return;
}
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

// FUN_00f68070 @ 0x00f68070 (SporeApp(V2).c:1816188) [ci_lift, frame, vcall_this]
undefined4 FUN_00f68070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar9 = param_1;
  fVar20 = (float)((param_1[1] - *param_1) / 0x1c4);
  iVar16 = 0;
  iVar18 = 0;
  iVar14 = 0;
  local_5c[1] = 0.0;
  local_5c[2] = 0.0;
  local_48 = 0.0;
  local_5c[0] = 0.0;
  if (1 < (int)fVar20) {
    piVar13 = (int *)*param_1;
    param_1 = (int *)(((int)fVar20 - 2U >> 1) + 1);
    local_5c[0] = (float)((int)param_1 * 2);
    do {
      local_5c[1] = (float)((int)local_5c[1] + *piVar13);
      iVar16 = *piVar13 * 3 + iVar16 + -6;
      piVar1 = piVar13 + 0x71;
      local_5c[2] = (float)((int)local_5c[2] + *piVar1);
      piVar13 = piVar13 + 0xe2;
      param_1 = (int *)((int)param_1 + -1);
      iVar18 = *piVar1 * 3 + iVar18 + -6;
    } while (param_1 != (int *)0x0);
  }
  if ((uint)local_5c[0] < (uint)fVar20) {
    iVar14 = *(int *)((int)local_5c[0] * 0x1c4 + *piVar9);
    iVar17 = iVar14 * 3 + -6;
  }
  else {
    iVar17 = 0;
  }
  iVar17 = iVar16 + iVar18 + iVar17;
  param_1 = (int *)0x0;
  local_5c[0] = 0.0;
  local_50 = this;
  uVar10 = (**(code **)(**(int **)((int)this + 0x204) + 4))
                     ((void *)(*(int *)((int)this + 0x204)), &param_1,0x2c,(int)local_5c[1] + (int)local_5c[2] + iVar14,local_5c,iVar17,1);
  if ((char)uVar10 != '\0') {
    fVar20 = 1.0;
    iVar16 = ((int)uStack_10 >> 1) * 4;
    if ((uStack_10 & 1) == 0) {
      local_5c[0] = 1.0;
    }
    else {
      local_5c[0] = -1.0;
    }
    bVar6 = (&DAT_0148f600)[iVar16];
    local_5c[2] = local_5c[0];
    local_5c[1] = 1.0;
    bVar7 = (&DAT_0148f601)[iVar16];
    local_50 = (void *)ghidra_f2p(local_5c[bVar6]);
    bVar8 = (&DAT_0148f602)[iVar16];
    fStack_4c = local_5c[bVar7];
    local_48 = local_5c[bVar8];
    FUN_00f675b0(pcStack_c,iStack_8,&uStack_28);
    iVar16 = *piVar9;
    iVar18 = piVar9[1] - iVar16 >> 0x1f;
    iStack_8 = 0;
    pcStack_c = (char *)0x0;
    if ((piVar9[1] - iVar16) / 0x1c4 + iVar18 != iVar18) {
      uStack_10 = 0;
      do {
        iVar18 = 0;
        if (0 < *(int *)(iVar16 + uStack_10)) {
          fStack_30 = fVar20;
          iVar14 = iStack_8 * 0x2c;
          fStack_2c = fVar20;
          local_5c[2] = fVar20;
          uVar19 = uStack_10;
          do {
            fStack_38 = *(float *)(iVar16 + 4 + uVar19) * 0.001953125;
            fVar3 = *(float *)(iVar16 + 8 + uVar19);
            *(float *)(iVar14 + iStack_14) = fStack_38;
            iVar16 = iVar14 + iStack_14;
            fStack_34 = fVar20 - fVar3 * 0.001953125;
            *(float *)(iVar16 + 4) = fStack_34;
            *(float *)(iVar16 + 8) = fStack_30;
            *(float *)(iVar16 + 0xc) = fStack_2c;
            local_5c[0] = *(float *)(iVar14 + iStack_14);
            local_5c[1] = fVar20 - *(float *)(iVar14 + 4 + iStack_14);
            fVar3 = local_5c[bVar7];
            fVar4 = local_5c[bVar6];
            *(undefined4 *)(iVar14 + 0x24 + iStack_14) = *(undefined4 *)(*piVar9 + 0x10 + uVar19);
            fVar5 = local_5c[bVar8];
            *(undefined4 *)(iVar14 + 0x28 + iStack_14) = *(undefined4 *)(*piVar9 + 0x14 + uVar19);
            uStack_28 = *(undefined4 *)(*piVar9 + 0x18 + uVar19);
            puVar2 = (undefined4 *)(iVar14 + 0x10 + iStack_14);
            *puVar2 = uStack_28;
            puVar2[1] = uStack_24;
            puVar2[2] = uStack_20;
            puVar2[3] = uStack_1c;
            fStack_44 = (fVar4 * 2.0 - fVar20) * ghidra_p2f((void *)(local_50)) * 0.5 + 0.5;
            fStack_40 = (fVar3 * 2.0 - fVar20) * fStack_4c * 0.5 + 0.5;
            fStack_3c = (fVar5 * 2.0 - fVar20) * local_48 * 0.5 + 0.5;
            uVar11 = FUN_00458a40(&fStack_44);
            iStack_8 = iStack_8 + 1;
            *(uint *)(iVar14 + 0x20 + iStack_14) = uVar11;
            iVar16 = *piVar9;
            iVar14 = iVar14 + 0x2c;
            iVar18 = iVar18 + 1;
            uVar19 = uVar19 + 0x1c;
            fVar20 = 1.0;
          } while (iVar18 < *(int *)(iVar16 + uStack_10));
        }
        iVar16 = *piVar9;
        uStack_10 = uStack_10 + 0x1c4;
        pcStack_c = (char *)((int)pcStack_c + 1);
      } while (pcStack_c < (uint)((piVar9[1] - iVar16) / 0x1c4));
    }
    iVar16 = *piVar9;
    iVar14 = 0;
    iVar18 = 0;
    uStack_10 = 0;
    uVar19 = 0;
    if ((piVar9[1] - iVar16) / 0x1c4 != 0) {
      iStack_8 = 0;
      do {
        iVar12 = 0;
        if (*(int *)(iVar16 + iStack_8) != 2 && -1 < *(int *)(iVar16 + iStack_8) + -2) {
          do {
            sVar15 = (short)iVar14;
            *(short *)(iVar17 + iVar18 * 2) = sVar15;
            *(short *)(iVar17 + 2 + iVar18 * 2) = sVar15 + 1 + (short)iVar12;
            *(short *)(iVar17 + (iVar18 + 2) * 2) = sVar15 + 2 + (short)iVar12;
            iVar12 = iVar12 + 1;
            iVar18 = iVar18 + 3;
          } while (iVar12 < *(int *)(*piVar9 + iStack_8) + -2);
        }
        iVar16 = *piVar9;
        iVar14 = iVar14 + *(int *)(iVar16 + iStack_8);
        uStack_10 = uStack_10 + 1;
        uVar19 = (piVar9[1] - iVar16) / 0x1c4;
        iStack_8 = iStack_8 + 0x1c4;
      } while (uStack_10 < uVar19);
    }
    return CONCAT31((int3)(uVar19 >> 8),1);
  }
  return uVar10;
}
#undef local_5c
#undef local_50
#undef fStack_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef iStack_14
#undef uStack_10
#undef pcStack_c
#undef iStack_8

// FUN_00f684c0 @ 0x00f684c0 (SporeApp(V2).c:1816372)
void FUN_00f684c0(void *this, int param_1)
{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)((int)this + 0x1d0);
  *pfVar1 = -2.0;
  *(undefined4 *)((int)this + 0x1d4) = 0xbf800000;
  *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 1) {
    *pfVar1 = -2.0;
    *(undefined4 *)((int)this + 0x1d4) = 0xbf800000;
    if (*(int *)(param_1 + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x40);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x34);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
  }
  else {
    if (iVar3 == 2) {
      *pfVar1 = *(float *)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x3c) == 1) {
        *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
      }
      else {
        *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
      }
      goto LAB_00f6859a;
    }
    if (iVar3 != 3) goto LAB_00f6859a;
    *pfVar1 = *(float *)(param_1 + 0x34);
    *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x3c) != 1) goto LAB_00f6859a;
    *pfVar1 = *(float *)(param_1 + 0x40);
    uVar2 = *(undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)((int)this + 0x1dc) = uVar2;
LAB_00f6859a: ;
  *(float *)((int)this + 0x1d8) = *(float *)((int)this + 0x1d8) + 0.0078125;
  fVar4 = *(float *)((int)this + 0x1dc) + 0.0078125;
  *(float *)((int)this + 0x1dc) = fVar4;
  fVar5 = *(float *)((int)this + 0x1d4) - *pfVar1;
  fVar4 = fVar4 - *(float *)((int)this + 0x1d8);
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
  }
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = -1.0 / fVar4;
  }
  *(float *)((int)this + 0x1e0) = fVar5;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(float *)((int)this + 0x1e8) = fVar4;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(float *)((int)this + 0x1f0) = *pfVar1 * fVar5;
  *(undefined4 *)((int)this + 500) = 0xbf800000;
  *(float *)((int)this + 0x1f8) = *(float *)((int)this + 0x1d8) * fVar4 - 1.0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  FUN_00777ae0(0x24a,(int)pfVar1,'\0');
  return;
}

// FUN_00f68650 @ 0x00f68650 (SporeApp(V2).c:1816456) [ci_lift, frame, vcall_this]
uint FUN_00f68650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_20 = 0xf6865c;
  iVar3 = FUN_00f48a60();
  pvVar1 = *(void **)(*(int *)(iVar3 + 0x4c) + 4);
  uStack_20 = 0;
  puStack_24 = (undefined4 *)&DAT_00000004;
  local_14[0] = 0;
  uStack_28 = 0x18;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x200) + 8))((void *)(*(int *)(param_1 + 0x200)), local_14);
  if ((char)uVar4 == '\0') {
LAB_00f687bd: ;
    return uVar4 & 0xffffff00;
  }
  memset(puStack_24,0,0x60);
  *puStack_24 = 0;
  puStack_24[1] = 0;
  puStack_24[2] = 0;
  puStack_24[6] = 0x3f800000;
  puStack_24[7] = 0;
  puStack_24[8] = 0;
  puStack_24[0xc] = 0;
  puStack_24[0xd] = 0x3f800000;
  puStack_24[0xe] = 0;
  uStack_20 = 0x3f800000;
  puStack_24[0x12] = 0x3f800000;
  puStack_24[0x13] = 0x3f800000;
  puStack_24[0x14] = 0;
  FUN_00777ae0(0x201,0,'\0');
  FUN_007c4be0(*(void **)(param_1 + 0x1c),(undefined4 *)(param_1 + 0x38 + iStack_c * 8));
  uVar5 = FUN_007c4fd0(*(void **)(param_1 + 0x1c));
  if ((char)uVar5 != '\0') {
    FUN_00fc2c10(&uStack_20,pvVar1,0,iStack_8);
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0xc))((void *)(*(int *)(param_1 + 0x200)), pvVar1,uStack_4);
    if (cVar2 == '\0') {
      uVar4 = FUN_00fc2830(&uStack_28);
      goto LAB_00f687bd;
    }
    (**(code **)(**(int **)(param_1 + 0x200) + 0x10))((void *)(*(int *)(param_1 + 0x200)));
    FUN_007c3c10();
    uVar5 = FUN_00fc2830(&uStack_28);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef uStack_28
#undef puStack_24
#undef uStack_20
#undef local_14
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_00f687f0 @ 0x00f687f0 (SporeApp(V2).c:1816519) [ci_lift, frame]
void FUN_00f687f0_ghidra(int param_1, void *param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x1028);
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
#define local_1024 GHIDRA_FVAR(int, 0x1024)
#define local_1020 GHIDRA_FVAR(int, 0x1020)
#define local_100c GHIDRA_FVAR(short, 0x100c)
#define local_1000 GHIDRA_FARR(short, [2046], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf687fa;
  local_1024 = 0;
  if (3 < param_4) {
    pfVar10 = (float *)(param_3 + 0xc);
    iVar16 = (param_4 - 4U >> 2) + 1;
    local_1024 = iVar16 * 4;
    pfVar18 = (float *)(param_1 + 0x58);
    do {
      fVar3 = pfVar10[-2];
      pfVar18[-0x16] = pfVar10[-3] * 0.001953125;
      pfVar18[-0x15] = 1.0 - fVar3 * 0.001953125;
      pfVar18[-0x14] = 1.0;
      pfVar18[-0x13] = 1.0;
      fVar3 = pfVar10[1];
      pfVar18[-0xb] = *pfVar10 * 0.001953125;
      pfVar18[-10] = 1.0 - fVar3 * 0.001953125;
      pfVar18[-9] = 1.0;
      pfVar18[-8] = 1.0;
      fVar3 = pfVar10[4];
      *pfVar18 = pfVar10[3] * 0.001953125;
      pfVar18[1] = 1.0 - fVar3 * 0.001953125;
      pfVar18[2] = 1.0;
      pfVar18[3] = 1.0;
      fVar3 = pfVar10[7];
      pfVar18[0xb] = pfVar10[6] * 0.001953125;
      pfVar18[0xc] = 1.0 - fVar3 * 0.001953125;
      pfVar18[0xd] = 1.0;
      pfVar18[0xe] = 1.0;
      pfVar18 = pfVar18 + 0x2c;
      pfVar10 = pfVar10 + 0xc;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  if (local_1024 < param_4) {
    pfVar18 = (float *)(param_3 + local_1024 * 0xc);
    iVar16 = param_4 - local_1024;
    pfVar10 = (float *)(local_1024 * 0x2c + param_1);
    local_1024 = local_1024 + iVar16;
    do {
      fVar3 = pfVar18[1];
      *pfVar10 = *pfVar18 * 0.001953125;
      pfVar10[1] = 1.0 - fVar3 * 0.001953125;
      pfVar10[2] = 1.0;
      pfVar10[3] = 1.0;
      pfVar10 = pfVar10 + 0xb;
      pfVar18 = pfVar18 + 3;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  iVar11 = 0;
  iVar17 = 0;
  iVar9 = 0;
  iVar16 = local_1024;
  if (0 < param_4 + -2) {
    do {
      local_1000[iVar11] = 0;
      local_1000[iVar11 + 1] = (short)iVar9 + 1;
      local_1000[iVar11 + 2] = (short)iVar9 + 2;
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 3;
    } while (iVar9 < param_4 + -2);
  }
  for (; 0 < param_5; param_5 = param_5 + -1) {
    local_1020 = (iVar11 - iVar17) / 3;
    iVar9 = iVar11;
    if (((iVar16 + local_1020 * 3 <= param_6) && ((uint)(iVar11 + local_1020 * 0xc) < 0x801)) &&
       (0 < local_1020)) {
      pfVar18 = (float *)(iVar16 * 0x2c + param_1);
      psVar14 = local_1000 + iVar17 + 2;
      iVar17 = iVar16;
      do {
        iVar16 = psVar14[-1] * 0x2c;
        iVar12 = psVar14[-2] * 0x2c;
        fVar3 = *(float *)(iVar12 + 4 + param_1);
        fVar4 = *(float *)(iVar16 + 4 + param_1);
        fVar5 = *(float *)(iVar12 + 8 + param_1);
        fVar6 = *(float *)(iVar16 + 8 + param_1);
        fVar7 = *(float *)(iVar12 + 0xc + param_1);
        fVar8 = *(float *)(iVar16 + 0xc + param_1);
        pfVar10 = (float *)(iVar16 + param_1);
        pfVar13 = (float *)(iVar12 + param_1);
        *pfVar18 = (*(float *)(iVar16 + param_1) + *(float *)(iVar12 + param_1)) * 0.5;
        pfVar18[1] = (fVar3 + fVar4) * 0.5;
        pfVar18[2] = (fVar5 + fVar6) * 0.5;
        pfVar18[3] = (fVar7 + fVar8) * 0.5;
        iVar12 = *psVar14 * 0x2c;
        fVar3 = *(float *)(iVar12 + 4 + param_1);
        fVar4 = pfVar10[1];
        fVar5 = *(float *)(iVar12 + 8 + param_1);
        fVar6 = pfVar10[2];
        fVar7 = *(float *)(iVar12 + 0xc + param_1);
        fVar8 = pfVar10[3];
        pfVar15 = (float *)(iVar12 + param_1);
        iVar16 = local_1024 + 3;
        pfVar18[0xb] = (*pfVar10 + *(float *)(iVar12 + param_1)) * 0.5;
        pfVar18[0xc] = (fVar3 + fVar4) * 0.5;
        pfVar18[0xd] = (fVar5 + fVar6) * 0.5;
        pfVar18[0xe] = (fVar7 + fVar8) * 0.5;
        fVar3 = pfVar13[1];
        fVar4 = pfVar13[2];
        fVar5 = pfVar13[3];
        fVar6 = pfVar15[1];
        fVar7 = pfVar15[2];
        fVar8 = pfVar15[3];
        pfVar18[0x16] = (*pfVar15 + *pfVar13) * 0.5;
        pfVar18[0x17] = (fVar3 + fVar6) * 0.5;
        pfVar18[0x18] = (fVar4 + fVar7) * 0.5;
        pfVar18[0x19] = (fVar5 + fVar8) * 0.5;
        local_1000[iVar9] = psVar14[-2];
        local_100c = (short)iVar17;
        local_1000[iVar9 + 1] = local_100c;
        sVar1 = local_100c + 2;
        local_1000[iVar9 + 2] = sVar1;
        pfVar18 = pfVar18 + 0x21;
        local_1000[iVar9 + 3] = psVar14[-1];
        sVar2 = local_100c + 1;
        local_1000[iVar9 + 4] = sVar2;
        local_1000[iVar9 + 5] = local_100c;
        local_1000[iVar9 + 6] = *psVar14;
        local_1000[iVar9 + 7] = sVar1;
        local_1000[iVar9 + 8] = sVar2;
        local_1000[iVar9 + 9] = local_100c;
        local_1000[iVar9 + 10] = sVar2;
        local_1000[iVar9 + 0xb] = sVar1;
        iVar9 = iVar9 + 0xc;
        psVar14 = psVar14 + 3;
        local_1020 = local_1020 + -1;
        iVar17 = iVar16;
        local_1024 = iVar16;
      } while (local_1020 != 0);
    }
    iVar17 = iVar11;
    iVar11 = iVar9;
  }
  memcpy(param_2,local_1000 + iVar17,(iVar11 - iVar17) * 2);
  return;
}
#undef local_1024
#undef local_1020
#undef local_100c
#undef local_1000
#undef uStack_4

// FUN_00f68c80 @ 0x00f68c80 (SporeApp(V2).c:1816686) [ci_lift, frame, regvars, vcall_this]
void FUN_00f68c80_ghidra(void *this, int param_1, char *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int *piVar2;
  char cVar3;
  undefined3 extraout_var;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  cVar3 = SP_cTerrainEditor_GetBrushMaterialID(param_2,(int)param_3);
  iVar4 = FUN_00f48a60();
  pvVar1 = *(void **)(*(int *)(iVar4 + 0xc + CONCAT31(extraout_var,cVar3) * 4) + 4);
  FUN_00fc2c10(local_10,pvVar1,0,*(int *)((int)this + 0x68));
  piVar2 = (int *)*param_3;
  if (piVar2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    if ((*(byte *)(piVar2 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), piVar2);
    }
    iVar4 = *piVar2;
  }
  FUN_00fc2c10(local_20,pvVar1,1,iVar4);
  FUN_007c4be0(*(void **)((int)this + 0x1c),(undefined4 *)((int)this + param_1 * 8 + 0x38));
  uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x1c));
  if ((char)uVar6 != '\0') {
    (**(code **)(**(int **)((int)this + 0x204) + 0xc))((void *)(*(int *)((int)this + 0x204)), pvVar1,param_4);
    (**(code **)(**(int **)((int)this + 0x204) + 0x10))((void *)(*(int *)((int)this + 0x204)));
    FUN_007c3c10();
  }
  FUN_00fc2830(local_20);
  FUN_00fc2830(local_10);
  return;
}
#undef local_20
#undef local_10

// FUN_00f68d50 @ 0x00f68d50 (SporeApp(V2).c:1816729) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00f68d50_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff58;
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int unaff_retaddr;
  int in_stack_00000018;
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = param_2 + -2;
  iVar9 = iVar8 * 3;
  iVar7 = param_2;
  if (0 < in_stack_00000018) {
    do {
      iVar7 = iVar8 * 3 + iVar7;
      iVar9 = iVar8 * 0xc;
      iVar8 = iVar8 * 4;
      in_stack_00000018 = in_stack_00000018 + -1;
    } while (in_stack_00000018 != 0);
  }
  fStack_b0 = 1.4013e-45;
  local_9c = (void *)0x0;
  local_84 = 0.0;
  local_98 = this;
  cVar5 = (**(code **)(**(int **)((int)this + 0x204) + 4))((void *)(*(int *)((int)this + 0x204)), &local_9c,0x2c,iVar7,&local_84);
  if (cVar5 == '\0') {
    return 0;
  }
  FUN_00f687f0(iVar9,local_9c,iStack_14,param_2,unaff_retaddr,iVar7);
  fVar12 = 1.0;
  iVar8 = (iStack_c >> 1) * 4;
  bVar2 = (&DAT_0148f600)[iVar8];
  bVar3 = (&DAT_0148f601)[iVar8];
  bVar4 = (&DAT_0148f602)[iVar8];
  fStack_88 = *(float *)(&stack0xffffff58 + (uint)bVar2 * 4);
  local_84 = *(float *)(&stack0xffffff58 + (uint)bVar3 * 4);
  fStack_80 = *(float *)(&stack0xffffff58 + (uint)bVar4 * 4);
  FUN_00f675b0(pcStack_8,iStack_4,&uStack_28);
  local_98 = *(void **)(iStack_4 + 0x2c);
  fStack_94 = *(float *)(iStack_4 + 0x30);
  fStack_90 = *(float *)(iStack_4 + 0x34);
  fStack_8c = *(float *)(iStack_4 + 0x38);
  fStack_4c = *(float *)(iStack_4 + 0x40);
  fStack_48 = *(float *)(iStack_4 + 0x44);
  fStack_44 = *(float *)(iStack_4 + 0x48);
  fStack_70 = *(float *)(iStack_4 + 0x4c);
  fStack_6c = *(float *)(iStack_4 + 0x50);
  fStack_68 = *(float *)(iStack_4 + 0x54);
  fStack_7c = *(float *)(iStack_4 + 0x5c);
  fStack_78 = *(float *)(iStack_4 + 0x60);
  fStack_74 = *(float *)(iStack_4 + 100);
  if (0 < iVar7) {
    pfStack_60 = (float *)(&stack0xffffff58 + (uint)bVar2 * 4);
    pfStack_64 = (float *)(&stack0xffffff58 + (uint)bVar3 * 4);
    iVar8 = 0;
    while( true ) {
      fStack_58 = (*pfStack_64 * 2.0 - fVar12) * local_84;
      fStack_54 = (*(float *)(&stack0xffffff58 + (uint)bVar4 * 4) * 2.0 - fVar12) * fStack_80;
      fStack_5c = (*pfStack_60 * 2.0 - fVar12) * fStack_88;
      fStack_50 = 1.0 / SQRT(fStack_5c * fStack_5c + fStack_58 * fStack_58 + fStack_54 * fStack_54);
      fVar11 = fStack_50 * fStack_5c;
      fVar13 = fStack_50 * fStack_58;
      fVar14 = fStack_50 * fStack_54;
      fVar12 = fVar11 * ghidra_p2f((void *)(local_98)) + fVar14 * fStack_90 + fVar13 * fStack_94;
      if (fVar12 != 0.0) {
        fStack_b0 = -(((fStack_90 + fStack_94 + ghidra_p2f((void *)(local_98))) * 0.0 + fStack_8c) / fVar12);
      }
      fStack_3c = fVar13 * fStack_b0 - fStack_48;
      fVar10 = fVar11 * fStack_b0 - fStack_4c;
      fStack_38 = fVar14 * fStack_b0 - fStack_44;
      fVar12 = *(float *)(iStack_4 + 0x68);
      *(float *)(iVar8 + 0x24 + iVar9) =
           (fVar10 * fStack_70 + fStack_38 * fStack_68 + fStack_3c * fStack_6c) /
           *(float *)(iStack_4 + 0x58);
      *(float *)(iVar8 + 0x28 + iVar9) =
           1.0 - (fVar10 * fStack_7c + fStack_38 * fStack_74 + fStack_3c * fStack_78) / fVar12;
      puVar1 = (undefined4 *)(iVar8 + 0x10 + iVar9);
      *puVar1 = uStack_28;
      puVar1[1] = uStack_24;
      puVar1[2] = uStack_20;
      fStack_34 = fVar11 * 0.5 + 0.5;
      fStack_30 = fVar13 * 0.5 + 0.5;
      fStack_2c = fVar14 * 0.5 + 0.5;
      puVar1[3] = uStack_1c;
      uVar6 = FUN_00458a40(&fStack_34);
      *(uint *)(iVar8 + 0x20 + iVar9) = uVar6;
      iVar8 = iVar8 + 0x2c;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) break;
      fVar12 = 1.0;
    }
  }
  return 1;
}
#undef fStack_b0
#undef local_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef pfStack_64
#undef pfStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef iStack_14
#undef iStack_c
#undef pcStack_8
#undef iStack_4

// FUN_00f699a0 @ 0x00f699a0 (SporeApp(V2).c:1817190)
bool FUN_00f699a0(void)
{
  return (undefined **)PTR_LOOP_015b0e48 == &PTR_LOOP_015b0e48;
}

// FUN_00f699b0 @ 0x00f699b0 (SporeApp(V2).c:1817198)
undefined1 FUN_00f699b0(int param_1)
{
  float *pfVar1;
  int iVar2;
  
  if (((undefined **)PTR_LOOP_015b0e48 == &PTR_LOOP_015b0e48) &&
     (*(char *)(param_1 + 0x1ce) == '\0')) {
    iVar2 = 0;
    pfVar1 = (float *)(param_1 + 0x84);
    while (((*(char *)(param_1 + 0x78 + iVar2) == '\0' &&
            ((pfVar1[-1] == pfVar1[1] || (*pfVar1 == pfVar1[2])))) &&
           ((pfVar1[0x17] == pfVar1[0x19] || (pfVar1[0x18] == pfVar1[0x1a]))))) {
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 4;
      if (5 < iVar2) {
        return 1;
      }
    }
    return 0;
  }
  return 0;
}

// FUN_00f69a30 @ 0x00f69a30 (SporeApp(V2).c:1817224) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_00f69a30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffcc;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  *(undefined4 *)(param_1 + 0x164) = 0x42c80000;
  puVar2 = FUN_00f672f0((byte *)"V3FC4BT2F",0x100,0);
  *(undefined4 **)(param_1 + 0x200) = puVar2;
  puVar2 = FUN_00f672f0((byte *)"V4FN4FC4BT2F",0x400,0xc00);
  *(undefined4 **)(param_1 + 0x204) = puVar2;
  puVar2 = FUN_00f672f0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F",0x10,0);
  *(undefined4 **)(param_1 + 0x208) = puVar2;
  piVar3 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1c8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 8) = piVar4;
  *(int *)(param_1 + 0xc) = param_1;
  *(undefined4 **)(param_1 + 0x10) = &DAT_0148f60c;
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar4 != (int *)0x0) {
    uVar9 = 0;
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1,*(undefined4 *)((int)&DAT_0148f60c + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
  }
  *(undefined1 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  piVar4 = (int *)FUN_0067dda0();
  puVar2 = (undefined4 *)(param_1 + 0x38);
  puVar11 = (undefined4 *)(param_1 + 0x20);
  puVar10 = &DAT_0148f61c;
  do {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4), auStack_14,0x200,0x200,0x15,0,*puVar10,0);
    iVar1 = puVar5[1];
    (**(code **)(*piVar4 + 0x48))((void *)(piVar4), *puVar5,iVar1,"TerrainHeightRasters");
    if (iVar1 != -1) {
      uVar6 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), unaff_EBX,iVar1);
      *puVar11 = uVar6;
      *puVar2 = unaff_EBX;
      puVar2[1] = iVar1;
    }
    puVar2 = puVar2 + 2;
    puVar11 = puVar11 + 1;
    puVar10 = puVar10 + 1;
  } while ((int)puVar10 < ((int)GIMG(0x148f634)));
  piVar3 = (int *)FUN_0067dd60();
  iVar7 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0xc88d71ef,DAT_015b0e40,0x200,0x200,1,8,0x51,0);
  iVar1 = *(int *)(param_1 + 0x17c);
  if (iVar7 != iVar1) {
    if (iVar7 != 0) {
      LOCK();
      *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
      UNLOCK();
    }
    *(int *)(param_1 + 0x17c) = iVar7;
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 8);
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &stack0xffffffcc,0x200,0x200,0x15,0,0x3356f173,0);
  iVar1 = puVar2[1];
  uVar6 = *puVar2;
  (**(code **)(*piVar4 + 0x48))((void *)(piVar4), uVar6,iVar1,"TerrainPing");
  if (iVar1 != -1) {
    uVar8 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), uVar6,iVar1);
    *(undefined4 *)(param_1 + 0x68) = uVar8;
    *(undefined4 *)(param_1 + 0x6c) = uVar6;
    *(int *)(param_1 + 0x70) = iVar1;
  }
  FUN_00f67360((void *)(param_1 + 0x180),0x40);
  FUN_00f67360((void *)(param_1 + 0x1a4),0x20);
  FUN_00f67e70(param_1);
  return;
}
#undef auStack_14

// FUN_00f69f50 @ 0x00f69f50 (SporeApp(V2).c:1817394) [ci_lift, frame, ramvar, regvars, vcall_this]
uint FUN_00f69f50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern undefined4 _DAT_0000005c;
  extern undefined4 _DAT_00000068;
  extern undefined4 _DAT_00000070;
  extern float fRam00000018;
  extern float fRam0000001c;
  extern float fRam00000028;
  extern float fRam0000002c;
  extern float fRam00000030;
  extern float fRam00000034;
  extern float fRam00000040;
  extern float fRam00000044;
  extern float fRam00000048;
  extern float fRam0000004c;
  extern float fRam00000058;
  extern float fRam00000060;
  extern float fRam00000064;
  extern float fRam00000074;
  extern int iRam000001a4;
  extern int * piRam00000078;
  extern int * piRam00000204;
  extern void * pvRam00000020;
  extern undefined4 uRam00000038;
  extern undefined4 uRam00000050;
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  void *unaff_ESI;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_28 = 0xf69f5f;
  local_1c = (float)param_1;
  iVar4 = FUN_00f48a60();
  local_14 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uStack_28 = 0;
  uVar5 = (**(code **)(**(int **)(param_1 + 0x200) + 8))((void *)(*(int *)(param_1 + 0x200)), &local_20);
  if ((char)uVar5 == '\0') {
    return uVar5;
  }
  memset((void *)0x18,0,0x60);
  iVar4 = *(int *)(param_1 + 0x20 + iStack_c * 4);
  uVar5 = (uint)*(ushort *)(iVar4 + 0xc);
  uStack_28 = (uint)*(ushort *)(iVar4 + 0xe);
  bVar2 = *(byte *)(iVar4 + 0x10);
  local_20 = (float)uVar5;
  fRam00000018 = -(0.0 / local_20);
  pvRam00000020 = (void *)0x0;
  fRam00000030 = 1.0 - 0.0 / local_20;
  uRam00000038 = 0;
  uRam00000050 = 0;
  uStack_18 = 0;
  _DAT_00000068 = 0;
  fRam00000028 = (float)*piStack_8 / local_20;
  fRam0000002c = (float)piStack_8[3] / (float)uStack_28;
  local_1c = (float)piStack_8[1] / (float)uStack_28;
  local_20 = (float)piStack_8[2] / local_20;
  fRam0000001c = fRam00000018;
  fRam00000034 = fRam00000018;
  fRam00000040 = local_20;
  fRam00000044 = fRam0000002c;
  fRam00000048 = fRam00000018;
  fRam0000004c = fRam00000030;
  fRam00000058 = fRam00000028;
  _DAT_0000005c = local_1c;
  fRam00000060 = fRam00000030;
  fRam00000064 = fRam00000030;
  _DAT_00000070 = local_20;
  fRam00000074 = local_1c;
  FUN_00777ae0(0x201,0,'\0');
  local_20 = *(float *)(iRam000001a4 * 8 + 0x184);
  local_1c = *(float *)(iRam000001a4 * 8 + 0x188);
  FUN_007c4be0(pvRam00000020,&local_20);
  uVar6 = FUN_007c4fd0(pvRam00000020);
  if ((char)uVar6 != '\0') {
    FUN_00fc2c10(&local_20,unaff_ESI,0,iVar4);
    cVar3 = (**(code **)(*piRam00000204 + 0xc))((void *)(piRam00000204), unaff_ESI,uStack_4);
    if (cVar3 == '\0') {
      uVar5 = FUN_00fc2830(&uStack_28);
      return uVar5 & 0xffffff00;
    }
    (**(code **)(*piRam00000204 + 0x10))((void *)(piRam00000204));
    FUN_007c3c10();
    FUN_00fc2830(&local_20);
  }
  FUN_011f0440(*(void **)(iRam000001a4 * 4 + 0x194),*(undefined4 **)(iRam000001a4 * 4 + 0x19c),
               (uint)(bVar2 >> 3) << 0xc,0);
  iVar7 = (**(code **)(*piRam00000078 + 0xc))((void *)(piRam00000078));
  iVar4 = *(int *)(*(int *)(iVar7 + 8) + 8);
  iVar4 = *(int *)(*(int *)(iVar7 + 8) + 0x10) + iVar4 * iVar4 * iStack_c * 2;
  iStack_c = 0;
  local_20 = 0.0;
  do {
    iVar7 = *(int *)(iRam000001a4 * 4 + 0x19c);
    uVar8 = 0;
    do {
      if (((int)(*piStack_8 + uVar8) < (int)uVar5) && (piStack_8[1] + iStack_c < (int)uStack_28)) {
        *(short *)(iVar4 + ((piStack_8[1] + iStack_c) * uVar5 + *piStack_8 + uVar8) * 2) =
             (short)((uint)*(undefined4 *)(iVar7 + ((int)local_20 + uVar8) * 4) >> 8);
      }
      iVar1 = *piStack_8 + 1 + uVar8;
      if ((iVar1 < (int)uVar5) && (piStack_8[1] + iStack_c < (int)uStack_28)) {
        *(short *)(iVar4 + ((piStack_8[1] + iStack_c) * uVar5 + iVar1) * 2) =
             (short)((uint)*(undefined4 *)(iVar7 + 4 + ((int)local_20 + uVar8) * 4) >> 8);
      }
      iVar1 = *piStack_8 + 2 + uVar8;
      if ((iVar1 < (int)uVar5) && (piStack_8[1] + iStack_c < (int)uStack_28)) {
        *(short *)(iVar4 + ((piStack_8[1] + iStack_c) * uVar5 + iVar1) * 2) =
             (short)((uint)*(undefined4 *)(iVar7 + 8 + ((int)local_20 + uVar8) * 4) >> 8);
      }
      iVar1 = *piStack_8 + 3 + uVar8;
      if ((iVar1 < (int)uVar5) && (piStack_8[1] + iStack_c < (int)uStack_28)) {
        *(short *)(iVar4 + ((piStack_8[1] + iStack_c) * uVar5 + iVar1) * 2) =
             (short)((uint)*(undefined4 *)(iVar7 + 0xc + ((int)local_20 + uVar8) * 4) >> 8);
      }
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x40);
    iStack_c = iStack_c + 1;
    local_20 = (float)((int)local_20 + 0x40);
  } while ((uint)local_20 < 0x1000);
  iRam000001a4 = 1 - iRam000001a4;
  return 1;
}
#undef uStack_28
#undef local_20
#undef local_1c
#undef uStack_18
#undef local_14
#undef iStack_c
#undef piStack_8
#undef uStack_4

// FUN_00f6a3a0 @ 0x00f6a3a0 (SporeApp(V2).c:1817510) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00f6a3a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *this;
  uint in_EAX;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
#define apvStack_1c GHIDRA_FARR(void *, [7], 0x1c)
  
  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
  iVar5 = *(int *)(iVar5 + 8);
  uVar1 = *(uint *)(iVar5 + 8);
  iVar9 = 0;
  uVar8 = uVar1;
  do {
    if (*(char *)(param_1 + 0x78 + iVar9) != '\0') {
      iVar2 = *(int *)(iVar5 + 8);
      puVar3 = *(undefined4 **)(param_1 + 0x17c);
      iVar4 = *(int *)(iVar5 + 0x10);
      if ((*(byte *)(puVar3 + 1) & 1) == 0) {
        piVar6 = (int *)FUN_0067dd60();
        (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar3);
      }
      this = (void *)*puVar3;
      iVar7 = FUN_011ef750(this,2,0);
      uVar8 = 0;
      if (iVar7 == 0) {
        return uVar8 & 0xffffff00;
      }
      memcpy(apvStack_1c[0],(void *)(iVar4 + iVar2 * iVar2 * iVar9 * 2),uVar1 * uVar1 * 2);
      rw_graphics_Raster_Unlock(this,(int)apvStack_1c);
      uVar8 = FUN_00f68650(param_1);
      if ((char)uVar8 == '\0') return uVar8 & 0xffffff00;
      if (iVar9 < 0) {
        *(undefined1 *)(param_1 + 0x78) = 0;
        *(undefined1 *)(param_1 + 0x79) = 0;
        *(undefined1 *)(param_1 + 0x7a) = 0;
        *(undefined1 *)(param_1 + 0x7b) = 0;
        *(undefined1 *)(param_1 + 0x7c) = 0;
        *(undefined1 *)(param_1 + 0x7d) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x78 + iVar9) = 0;
      }
    }
    iVar9 = iVar9 + 1;
    if (5 < iVar9) {
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
  } while( true );
}
#undef apvStack_1c

// FUN_00f6a4b0 @ 0x00f6a4b0 (SporeApp(V2).c:1817575) [ci_lift, unknown_ret]
undefined4 FUN_00f6a4b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_0148f6fc;
  param_1[1] = &PTR_LAB_0148f6ec;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  *(undefined1 *)((int)param_1 + 0x1ce) = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f6a5d0 @ 0x00f6a5d0 (SporeApp(V2).c:1817637) [ci_lift, vcall_unknown_this]
void FUN_00f6a5d0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0148f6fc;
  param_1[1] = &PTR_LAB_0148f6ec;
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 4))();
  }
  FUN_00f674c0(param_1 + 0x69);
  FUN_00f674c0(param_1 + 0x60);
  if (param_1[0x5f] != 0) {
    piVar2 = (int *)(param_1[0x5f] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[0x5a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    param_1[2] = 0;
    FUN_00571db0(piVar2,param_1[3],param_1[4],param_1[5],param_1[6]);
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// FUN_00f6a6a0 @ 0x00f6a6a0 (SporeApp(V2).c:1817689) [ci_lift]
void FUN_00f6a6a0_ghidra(void *this, int *param_1, int param_2, char *param_3, int *param_4, undefined4 param_5)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00f68070(this,param_1);
  if ((char)uVar1 != '\0') {
    FUN_00f67810(this,param_2,param_5);
    FUN_00f684c0(this,(int)param_3);
    FUN_00777ae0(0x241,0,'\0');
    FUN_00777ae0(0x23c,0,'\0');
    FUN_00f68c80(this,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00f6a710 @ 0x00f6a710 (SporeApp(V2).c:1817710) [ci_lift, frame]
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#undef _DAT_016c9824
#undef _DAT_016c9828
#undef _DAT_016c982c
#undef _DAT_016c9830
#undef _DAT_016c9834
#undef _DAT_016c9838
#undef _DAT_016c983c
#undef _DAT_016c9840
#undef _DAT_016c9844
#undef _DAT_016c9848
#undef _DAT_016c984c
#undef _DAT_016c9898
#define DAT_016c990c (*(int *)GIMG(0x16c990c))
#define DAT_016c9910 (*(int *)GIMG(0x16c9910))
#define DAT_016c9914 (*(int *)GIMG(0x16c9914))
#define _DAT_016c9824 (*(undefined4 *)GIMG(0x16c9824))
#define _DAT_016c9828 (*(undefined4 *)GIMG(0x16c9828))
#define _DAT_016c982c (*(undefined4 *)GIMG(0x16c982c))
#define _DAT_016c9830 (*(undefined4 *)GIMG(0x16c9830))
#define _DAT_016c9834 (*(undefined4 *)GIMG(0x16c9834))
#define _DAT_016c9838 (*(undefined4 *)GIMG(0x16c9838))
#define _DAT_016c983c (*(undefined4 *)GIMG(0x16c983c))
#define _DAT_016c9840 (*(undefined4 *)GIMG(0x16c9840))
#define _DAT_016c9844 (*(undefined4 *)GIMG(0x16c9844))
#define _DAT_016c9848 (*(undefined4 *)GIMG(0x16c9848))
#define _DAT_016c984c (*(undefined4 *)GIMG(0x16c984c))
#define _DAT_016c9898 (*(undefined4 *)GIMG(0x16c9898))
void FUN_00f6a710_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined *puVar1;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00f684c0(this,(int)param_1);
  if (*(char *)(param_2 + 6) == '\0') {
    puVar1 = (undefined *)0x0;
  }
  else {
    if ((_DAT_016c9898 & 1) == 0) {
      _DAT_016c9898 = _DAT_016c9898 | 1;
    }
    local_34 = DAT_016c990c;
    local_30 = DAT_016c9910;
    local_38[1] = 0;
    local_2c = DAT_016c9914;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016c998c);
    FUN_005a2d90(local_38,*(float *)(param_2 + 0x20) * 0.017453292);
    FUN_006b9050(local_38,*(float *)(param_2 + 0x24) * 0.017453292);
    FUN_004099b0(local_38);
    FUN_006b9440(local_38,(float *)&DAT_016c9858);
    puVar1 = &DAT_016c9858;
  }
  FUN_00777ae0(0x241,(int)puVar1,'\0');
  if (*param_1 == '\0') {
    puVar1 = (undefined *)0x0;
  }
  else {
    _DAT_016c9824 = *(undefined4 *)(param_1 + 4);
    _DAT_016c9828 = *(undefined4 *)(param_1 + 0xc);
    _DAT_016c982c = *(undefined4 *)(param_1 + 0x1c);
    _DAT_016c9830 = *(undefined4 *)(param_1 + 0x24);
    _DAT_016c9834 = *(undefined4 *)(param_1 + 8);
    _DAT_016c9838 = *(undefined4 *)(param_1 + 0x10);
    _DAT_016c983c = *(undefined4 *)(param_1 + 0x18);
    _DAT_016c9840 = *(undefined4 *)(param_1 + 0x20);
    _DAT_016c9844 = *(undefined4 *)(param_1 + 0x14);
    _DAT_016c9848 = *(undefined4 *)(param_1 + 0x28);
    _DAT_016c984c = 0x3b000000;
    puVar1 = &DAT_016c9824;
  }
  FUN_00777ae0(0x23c,(int)puVar1,'\0');
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#undef _DAT_016c9824
#undef _DAT_016c9828
#undef _DAT_016c982c
#undef _DAT_016c9830
#undef _DAT_016c9834
#undef _DAT_016c9838
#undef _DAT_016c983c
#undef _DAT_016c9840
#undef _DAT_016c9844
#undef _DAT_016c9848
#undef _DAT_016c984c
#undef _DAT_016c9898
#define DAT_016c990c (*(undefined4 *)GIMG(0x16c990c))
#define DAT_016c9910 (*(undefined4 *)GIMG(0x16c9910))
#define DAT_016c9914 (*(undefined4 *)GIMG(0x16c9914))

// FUN_00f6a930 @ 0x00f6a930 (SporeApp(V2).c:1817784)
undefined4 FUN_00f6a930(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20c,"Terrain/TerrainEditor/cTerrainEditor",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00f6a4b0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00f6a960 @ 0x00f6a960 (SporeApp(V2).c:1817802) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef _DAT_016c98a0
#undef _DAT_016c98a4
#undef _DAT_016c98a8
#undef _DAT_016c98ac
#undef _DAT_016c98b0
#undef _DAT_016c98b4
#undef _DAT_016c98b8
#undef _DAT_016c98bc
#undef _DAT_016c98c0
#undef _DAT_016c98c4
#undef _DAT_016c98c8
#undef _DAT_016c98cc
#undef _DAT_016c98d0
#undef _DAT_016c98d4
#undef _DAT_016c98d8
#undef _DAT_016c98dc
#undef _DAT_016c98e0
#undef _DAT_016c98e4
#undef _DAT_016c98e8
#undef _DAT_016c98ec
#undef _DAT_016c98f0
#undef _DAT_016c98f4
#undef _DAT_016c98f8
#undef _DAT_016c98fc
#undef _DAT_016c9900
#define _DAT_016c98a0 (*(undefined4 *)GIMG(0x16c98a0))
#define _DAT_016c98a4 (*(undefined4 *)GIMG(0x16c98a4))
#define _DAT_016c98a8 (*(undefined4 *)GIMG(0x16c98a8))
#define _DAT_016c98ac (*(undefined4 *)GIMG(0x16c98ac))
#define _DAT_016c98b0 (*(undefined4 *)GIMG(0x16c98b0))
#define _DAT_016c98b4 (*(undefined4 *)GIMG(0x16c98b4))
#define _DAT_016c98b8 (*(undefined4 *)GIMG(0x16c98b8))
#define _DAT_016c98bc (*(undefined4 *)GIMG(0x16c98bc))
#define _DAT_016c98c0 (*(undefined4 *)GIMG(0x16c98c0))
#define _DAT_016c98c4 (*(undefined4 *)GIMG(0x16c98c4))
#define _DAT_016c98c8 (*(undefined4 *)GIMG(0x16c98c8))
#define _DAT_016c98cc (*(undefined4 *)GIMG(0x16c98cc))
#define _DAT_016c98d0 (*(undefined4 *)GIMG(0x16c98d0))
#define _DAT_016c98d4 (*(undefined4 *)GIMG(0x16c98d4))
#define _DAT_016c98d8 (*(undefined4 *)GIMG(0x16c98d8))
#define _DAT_016c98dc (*(undefined4 *)GIMG(0x16c98dc))
#define _DAT_016c98e0 (*(undefined4 *)GIMG(0x16c98e0))
#define _DAT_016c98e4 (*(undefined4 *)GIMG(0x16c98e4))
#define _DAT_016c98e8 (*(undefined4 *)GIMG(0x16c98e8))
#define _DAT_016c98ec (*(undefined4 *)GIMG(0x16c98ec))
#define _DAT_016c98f0 (*(undefined4 *)GIMG(0x16c98f0))
#define _DAT_016c98f4 (*(undefined4 *)GIMG(0x16c98f4))
#define _DAT_016c98f8 (*(undefined4 *)GIMG(0x16c98f8))
#define _DAT_016c98fc (*(undefined4 *)GIMG(0x16c98fc))
#define _DAT_016c9900 (*(undefined4 *)GIMG(0x16c9900))
undefined4 FUN_00f6a960_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb8;
  void *pvVar1;
  char cVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 unaff_ESI;
  float in_stack_00000020;
  float in_stack_00000028;
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  this_00 = (void *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (this_00 == (void *)0x0) {
    return 0;
  }
  fStack_28 = 1.0 / (in_stack_00000028 - in_stack_00000020);
  pvStack_24 = (void *)0x0;
  puStack_58 = (undefined4 *)0xf6a9c6;
  piVar3 = (int *)FUN_0067dda0();
  puStack_58 = &uStack_3c;
  puStack_5c = &uStack_40;
  pfStack_60 = &fStack_38;
  puVar8 = (undefined4 *)*param_2;
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), puVar8,param_2[1],auStack_34);
  iVar4 = FUN_00f48a60();
  pvVar1 = *(void **)(*(int *)(iVar4 + 0x34) + 4);
  if ((_DAT_016c9900 & 1) == 0) {
    _DAT_016c9900 = _DAT_016c9900 | 1;
  }
  _DAT_016c98c0 = *(undefined4 *)((int)this_00 + 0x44c);
  _DAT_016c98c4 = *(undefined4 *)((int)this_00 + 0x450);
  _DAT_016c98c8 = *(undefined4 *)((int)this_00 + 0x454);
  _DAT_016c98cc = *(undefined4 *)((int)this_00 + 0x458);
  _DAT_016c98d0 = *(undefined4 *)((int)this_00 + 0x43c);
  _DAT_016c98d4 = *(undefined4 *)((int)this_00 + 0x440);
  _DAT_016c98d8 = *(undefined4 *)((int)this_00 + 0x444);
  _DAT_016c98dc = *(undefined4 *)((int)this_00 + 0x448);
  _DAT_016c98ec = 0.5 / (float)(int)puStack_58;
  _DAT_016c98e4 = uStack_44;
  _DAT_016c98e8 = uStack_40;
  _DAT_016c98f0 = 0;
  uStack_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  _DAT_016c98f4 = 0xbf800000;
  _DAT_016c98f8 = 0x3f800000;
  _DAT_016c98fc = 0x3f800000;
  puStack_5c = (undefined4 *)0x0;
  _DAT_016c98e0 = unaff_ESI;
  uVar5 = (**(code **)(**(int **)((int)this + 0x200) + 8))((void *)(*(int *)((int)this + 0x200)), &puStack_5c,0x18,4,0);
  if ((char)uVar5 != '\0') {
    FUN_00777ae0(0x242,((int)GIMG(0x16c98c0)),'\0');
    FUN_00777ae0(0x201,0,'\0');
    memset(puVar8,0,0x60);
    *puVar8 = uStack_18;
    puVar8[1] = 1.0 - fStack_c;
    puVar8[2] = 0x3f800000;
    puVar8[6] = puStack_10;
    puVar8[7] = 1.0 - fStack_c;
    puVar8[8] = 0x3f800000;
    puVar8[0xc] = uStack_18;
    puVar8[0xd] = 1.0 - fStack_14;
    puVar8[0xe] = 0x3f800000;
    puStack_58 = puStack_10;
    puVar8[0x12] = puStack_10;
    puVar8[0x13] = 1.0 - fStack_14;
    puVar8[0x14] = 0x3f800000;
    FUN_007c4be0(*(void **)((int)this + 0x1c),param_2);
    uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x1c));
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_00f98280(pvStack_24,iStack_1c);
      FUN_00fc2c10(&stack0xffffffb8,pvVar1,0,iVar4);
      piVar3 = *(int **)((int)this_00 + 0x328);
      if ((*(byte *)(piVar3 + 1) & 1) == 0) {
        piVar7 = (int *)FUN_0067dd60();
        (**(code **)(*piVar7 + 0x34))((void *)(piVar7), piVar3);
      }
      FUN_00fc2c10(&puStack_58,pvVar1,1,*piVar3);
      cVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0xc))((void *)(*(int *)((int)this + 0x200)), pvVar1,param_2);
      if (cVar2 == '\0') {
        FUN_00fc2830(&puStack_58);
        uVar5 = FUN_00fc2830((undefined4 *)&stack0xffffffb8);
        return uVar5 & 0xffffff00;
      }
      FUN_007c3c10();
      FUN_00fc2830(&puStack_58);
      FUN_00fc2830((undefined4 *)&stack0xffffffb8);
    }
    FUN_00777ae0(0x242,0,'\0');
    iVar4 = FUN_00f48a60();
    pvVar1 = *(void **)(*(int *)(iVar4 + 0x38) + 4);
    if ((_DAT_016c9900 & 2) == 0) {
      _DAT_016c9900 = _DAT_016c9900 | 2;
    }
    puVar8 = (undefined4 *)FUN_00fb9ad0(this_00,&fStack_38);
    _DAT_016c98b0 = *puVar8;
    _DAT_016c98b4 = puVar8[1];
    _DAT_016c98b8 = puVar8[2];
    _DAT_016c98bc = puVar8[3];
    FUN_00777ae0(0x242,((int)GIMG(0x16c98c0)),'\0');
    FUN_00777ae0(0x250,((int)GIMG(0x16c98b0)),'\0');
    FUN_007c4be0(*(void **)((int)this + 0x1c),puStack_20);
    uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x1c));
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_00f98260(pvStack_24,iStack_1c);
      FUN_00fc2c10(&puStack_58,pvVar1,0,iVar4);
      piVar3 = *(int **)((int)this_00 + 0x31c);
      if ((*(byte *)(piVar3 + 1) & 1) == 0) {
        piVar7 = (int *)FUN_0067dd60();
        (**(code **)(*piVar7 + 0x34))((void *)(piVar7), piVar3);
      }
      FUN_00fc2c10(&stack0xffffffb8,pvVar1,1,*piVar3);
      cVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0xc))((void *)(*(int *)((int)this + 0x200)), pvVar1,param_2);
      if (cVar2 == '\0') {
        FUN_00fc2830((undefined4 *)&stack0xffffffb8);
        uVar5 = FUN_00fc2830(&puStack_58);
        return uVar5 & 0xffffff00;
      }
      FUN_007c3c10();
      FUN_00fc2830((undefined4 *)&stack0xffffffb8);
      FUN_00fc2830(&puStack_58);
    }
    FUN_00777ae0(0x242,0,'\0');
    FUN_00777ae0(0x250,0,'\0');
    iVar4 = FUN_00f48a60();
    pvVar1 = *(void **)(*(int *)(iVar4 + 0x3c) + 4);
    if ((_DAT_016c9900 & 4) == 0) {
      _DAT_016c9900 = _DAT_016c9900 | 4;
    }
    puVar8 = (undefined4 *)FUN_00fb9ca0(this_00,&fStack_38);
    _DAT_016c98a0 = *puVar8;
    _DAT_016c98a4 = puVar8[1];
    _DAT_016c98a8 = puVar8[2];
    _DAT_016c98ac = puVar8[3];
    FUN_00777ae0(0x242,((int)GIMG(0x16c98c0)),'\0');
    FUN_00777ae0(0x251,((int)GIMG(0x16c98a0)),'\0');
    FUN_007c4be0(*(void **)((int)this + 0x1c),puStack_20);
    uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x1c));
    if ((char)uVar6 != '\0') {
      iVar4 = FUN_00f98270(pvStack_24,iStack_1c);
      FUN_00fc2c10(&fStack_38,pvVar1,0,iVar4);
      iVar4 = FUN_00f98260(pvStack_24,iStack_1c);
      FUN_00fc2c10(&puStack_58,pvVar1,1,iVar4);
      piVar3 = *(int **)((int)this_00 + 800);
      if ((*(byte *)(piVar3 + 1) & 1) == 0) {
        piVar7 = (int *)FUN_0067dd60();
        (**(code **)(*piVar7 + 0x34))((void *)(piVar7), piVar3);
      }
      FUN_00fc2c10(&stack0xffffffb8,pvVar1,2,*piVar3);
      cVar2 = (**(code **)(**(int **)((int)this + 0x200) + 0xc))((void *)(*(int *)((int)this + 0x200)), pvVar1,param_2);
      if (cVar2 == '\0') {
        FUN_00fc2830((undefined4 *)&stack0xffffffb0);
        FUN_00fc2830(&pfStack_60);
        uVar5 = FUN_00fc2830(&uStack_40);
        goto LAB_00f6af8d;
      }
      (**(code **)(**(int **)((int)this + 0x200) + 0x10))((void *)(*(int *)((int)this + 0x200)));
      FUN_007c3c10();
      FUN_00fc2830((undefined4 *)&stack0xffffffb8);
      FUN_00fc2830(&puStack_58);
      FUN_00fc2830(&fStack_38);
    }
    FUN_00777ae0(0x242,0,'\0');
    uVar6 = FUN_00777ae0(0x251,0,'\0');
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00f6af8d: ;
  return uVar5 & 0xffffff00;
}
#undef pfStack_60
#undef puStack_5c
#undef puStack_58
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_38
#undef auStack_34
#undef fStack_28
#undef pvStack_24
#undef puStack_20
#undef iStack_1c
#undef uStack_18
#undef fStack_14
#undef puStack_10
#undef fStack_c
#undef _DAT_016c98a0
#undef _DAT_016c98a4
#undef _DAT_016c98a8
#undef _DAT_016c98ac
#undef _DAT_016c98b0
#undef _DAT_016c98b4
#undef _DAT_016c98b8
#undef _DAT_016c98bc
#undef _DAT_016c98c0
#undef _DAT_016c98c4
#undef _DAT_016c98c8
#undef _DAT_016c98cc
#undef _DAT_016c98d0
#undef _DAT_016c98d4
#undef _DAT_016c98d8
#undef _DAT_016c98dc
#undef _DAT_016c98e0
#undef _DAT_016c98e4
#undef _DAT_016c98e8
#undef _DAT_016c98ec
#undef _DAT_016c98f0
#undef _DAT_016c98f4
#undef _DAT_016c98f8
#undef _DAT_016c98fc
#undef _DAT_016c9900

// FUN_00f6b000 @ 0x00f6b000 (SporeApp(V2).c:1817994)
void FUN_00f6b000(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    UNLOCK();
  }
  *(char *)((int)this + 4) = (char)param_1[1];
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  *(int *)((int)this + 0x3c) = param_1[0xf];
  *(int *)((int)this + 0x40) = param_1[0x10];
  *(int *)((int)this + 0x44) = param_1[0x11];
  *(int *)((int)this + 0x48) = param_1[0x12];
  *(int *)((int)this + 0x4c) = param_1[0x13];
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  return;
}

// FUN_00f6b0e0 @ 0x00f6b0e0 (SporeApp(V2).c:1818042)
void FUN_00f6b0e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar4 = param_2 + 1;
        iVar3 = 2;
        puVar1 = (undefined4 *)((int)param_4 + (0x2c - (int)param_2) + (int)puVar4);
        puVar2 = param_2 + 0x13;
        do {
          puVar1[-0xb] = *puVar4;
          puVar1[-10] = puVar2[-0x11];
          puVar1[-9] = puVar2[-0x10];
          puVar1[-8] = puVar2[-0xf];
          puVar1[-7] = puVar2[-0xe];
          puVar1[-6] = puVar2[-0xd];
          puVar1[-5] = puVar2[-0xc];
          puVar1[-4] = puVar2[-0xb];
          puVar1[-3] = puVar2[-10];
          puVar1[-2] = puVar2[-9];
          puVar1[-1] = puVar2[-8];
          *puVar1 = *(undefined4 *)(((int)param_2 - (int)param_4) + (int)puVar1);
          puVar1[1] = puVar2[-6];
          puVar1[2] = puVar2[-5];
          puVar1[3] = puVar2[-4];
          puVar1[4] = puVar2[-3];
          puVar1[5] = puVar2[-2];
          puVar1[6] = puVar2[-1];
          puVar1[7] = *puVar2;
          puVar1[8] = puVar2[1];
          puVar1[9] = puVar2[2];
          puVar1[10] = puVar2[3];
          puVar1[0xb] = puVar2[4];
          puVar1[0xc] = puVar2[5];
          puVar1[0xd] = puVar2[6];
          puVar1[0xe] = puVar2[7];
          puVar1[0xf] = puVar2[8];
          puVar1[0x10] = puVar2[9];
          puVar1[0x11] = puVar2[10];
          puVar1[0x12] = puVar2[0xb];
          puVar1[0x13] = puVar2[0xc];
          puVar1[0x14] = puVar2[0xd];
          puVar1[0x15] = puVar2[0xe];
          puVar1[0x16] = puVar2[0xf];
          puVar1[0x17] = puVar2[0x10];
          puVar1[0x18] = puVar2[0x11];
          puVar1[0x19] = puVar2[0x12];
          puVar1[0x1a] = puVar2[0x13];
          puVar1[0x1b] = puVar2[0x14];
          puVar1[0x1c] = puVar2[0x15];
          puVar1[0x1d] = puVar2[0x16];
          puVar4 = puVar4 + 0x38;
          puVar1[0x1e] = puVar2[0x17];
          iVar3 = iVar3 + -1;
          puVar1[0x1f] = puVar2[0x18];
          puVar1[0x20] = puVar2[0x19];
          puVar1[0x21] = puVar2[0x1a];
          puVar1[0x22] = puVar2[0x1b];
          puVar1[0x23] = puVar2[0x1c];
          puVar1[0x24] = puVar2[0x1d];
          puVar1[0x25] = puVar2[0x1e];
          puVar1[0x26] = puVar2[0x1f];
          puVar1[0x27] = puVar2[0x20];
          puVar1[0x28] = puVar2[0x21];
          puVar1[0x29] = puVar2[0x22];
          puVar1[0x2a] = puVar2[0x23];
          puVar1[0x2b] = puVar2[0x24];
          puVar1[0x2c] = puVar2[0x25];
          puVar1 = puVar1 + 0x38;
          puVar2 = puVar2 + 0x38;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + 0x71;
      param_4 = param_4 + 0x71;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00f6b2b0 @ 0x00f6b2b0 (SporeApp(V2).c:1818133)
undefined4 * FUN_00f6b2b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f6a5d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f6b2d0 @ 0x00f6b2d0 (SporeApp(V2).c:1818145)
void FUN_00f6b2d0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x1d4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x80) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_00f6b330 @ 0x00f6b330 (SporeApp(V2).c:1818179)
void * FUN_00f6b330(void *this, int *param_1)
{
  FUN_00576650(this,*param_1);
  *(char *)((int)this + 4) = (char)param_1[1];
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  *(int *)((int)this + 0x3c) = param_1[0xf];
  *(int *)((int)this + 0x40) = param_1[0x10];
  *(int *)((int)this + 0x44) = param_1[0x11];
  *(int *)((int)this + 0x48) = param_1[0x12];
  *(int *)((int)this + 0x4c) = param_1[0x13];
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  return this;
}

// FUN_00f6b410 @ 0x00f6b410 (SporeApp(V2).c:1818219)
undefined4 * FUN_00f6b410(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c4,"Simulator",0);
  }
  FUN_00f6b0e0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// SP_cRibbonBrushPoly_2c28f0 @ 0x00f6b470 (SporeApp(V2).c:1818236)
void SP_cRibbonBrushPoly_2c28f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0x71;
    puVar1 = param_3 + 0x71;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0x71; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00f6b4b0 @ 0x00f6b4b0 (SporeApp(V2).c:1818261)
undefined4 * FUN_00f6b4b0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x1c4;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x1c4,"Simulator",0);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 0x71;
  FUN_00f6b0e0(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00f6b540 @ 0x00f6b540 (SporeApp(V2).c:1818286)
int * FUN_00f6b540(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x1c4;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x1c4) < uVar3) {
      puVar6 = FUN_00f6b410(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 0x71;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 0x71;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x1c4;
    if (uVar4 < uVar3) {
      SP_cRibbonBrushPoly_2c28f0(puVar6,puVar6 + uVar4 * 0x71,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00f6b0e0(&param_1,(undefined4 *)
                            ((((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1c4) * 0x1c4
                            + *piVar5),param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x1c4 + *(int *)this;
      return this;
    }
    SP_cRibbonBrushPoly_2c28f0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = uVar3 * 0x1c4 + *(int *)this;
  }
  return this;
}

// FUN_00f6b670 @ 0x00f6b670 (SporeApp(V2).c:1818330)
undefined4 * FUN_00f6b670(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  FUN_00f6b000((void *)((int)this + 0x80),param_1 + 0x20);
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  FUN_00406540((int)this + 0x110,(int)(param_1 + 0x44),0xc,0x10,FUN_004098a0);
  *(undefined4 *)((int)this + 0x1d0) = param_1[0x74];
  FUN_00f6b4b0((void *)((int)this + 0x1d4),param_1 + 0x75);
  return this;
}

// FUN_00f6b730 @ 0x00f6b730 (SporeApp(V2).c:1818360) [frame]
void FUN_00f6b730(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    FUN_00f6b4b0(local_14,this);
    FUN_00f6b540(this,param_1);
    FUN_00f6b540(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00f6b7c0 @ 0x00f6b7c0 (SporeApp(V2).c:1818393)
void FUN_00f6b7c0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = (undefined4 *)*param_1;
  while (puVar3 != param_1) {
    iVar1 = puVar3[0x77];
    puVar2 = (undefined4 *)*puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if (puVar3[0x22] != 0) {
      piVar4 = (int *)(puVar3[0x22] + 8);
      LOCK();
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar4 = *piVar4;
        UNLOCK();
      }
    }
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  return;
}

// FUN_00f6b840 @ 0x00f6b840 (SporeApp(V2).c:1818436) [vcall_this]
void FUN_00f6b840(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_4;
  
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x10),
                 *(uint *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  piVar2 = (int *)FUN_0067dda0();
  piVar3 = *(int **)(param_1 + 0x74);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)(param_1 + 0x20);
  puVar4 = (undefined4 *)(param_1 + 0x38);
  local_4 = 6;
  do {
    if (*piVar3 != 0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *puVar4,puVar4[1]);
      *piVar3 = 0;
    }
    puVar4 = puVar4 + 2;
    piVar3 = piVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  FUN_00f674c0((undefined4 *)(param_1 + 0x180));
  FUN_00f674c0((undefined4 *)(param_1 + 0x1a4));
  if (*(int *)(param_1 + 0x17c) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x17c) + 8);
    *(undefined4 *)(param_1 + 0x17c) = 0;
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_007c4000(iVar1);
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00f6b7c0(&PTR_LOOP_015b0e48);
  PTR_LOOP_015b0e48 = (undefined *)&PTR_LOOP_015b0e48;
  PTR_LOOP_015b0e4c = (undefined *)&PTR_LOOP_015b0e48;
  FUN_00f672b0(*(undefined4 **)(param_1 + 0x200));
  *(undefined4 *)(param_1 + 0x200) = 0;
  FUN_00f672b0(*(undefined4 **)(param_1 + 0x204));
  *(undefined4 *)(param_1 + 0x204) = 0;
  FUN_00f672b0(*(undefined4 **)(param_1 + 0x208));
  *(undefined4 *)(param_1 + 0x208) = 0;
  return;
}

// FUN_00f6bc10 @ 0x00f6bc10 (SporeApp(V2).c:1818516) [vcall_this]
void FUN_00f6bc10(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0x34))((void *)(*(int *)(param_1 + 0x74)));
    cVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x30))((void *)(*(int *)(param_1 + 0x74)));
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x74) + 0x3c))((void *)(*(int *)(param_1 + 0x74)));
    }
  }
  FUN_00f6b7c0(&PTR_LOOP_015b0e48);
  PTR_LOOP_015b0e48 = (undefined *)&PTR_LOOP_015b0e48;
  PTR_LOOP_015b0e4c = (undefined *)&PTR_LOOP_015b0e48;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}

// FUN_00f6bd20 @ 0x00f6bd20 (SporeApp(V2).c:1818560)
void FUN_00f6bd20(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1f0,"Simulator",0);
  if (puVar1 + 2 != (undefined4 *)0x0) {
    FUN_00f6b670(puVar1 + 2,param_1);
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}

// FUN_00f6bd70 @ 0x00f6bd70 (SporeApp(V2).c:1818580) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c9908
#define _DAT_016c9908 (*(undefined4 *)GIMG(0x16c9908))
uint FUN_00f6bd70_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  ushort uVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  uint in_EAX;
  undefined2 uVar14;
  undefined3 uVar13;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  void *this_00;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  float *pfVar21;
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define puStack_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(void **)((int)this + 0x74) == (void *)0x0) ||
     ((undefined **)PTR_LOOP_015b0e48 != &PTR_LOOP_015b0e48)) {
    return in_EAX & 0xffffff00;
  }
  bVar5 = false;
  uVar14 = (undefined2)(in_EAX >> 0x10);
  if ((*(float *)((int)this + 0x80) != *(float *)((int)this + 0x88)) &&
     (*(float *)((int)this + 0x84) != *(float *)((int)this + 0x8c))) {
    if ((*(float *)((int)this + 0x88) - *(float *)((int)this + 0x80) < 0.001953125) ||
       (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84) < 0.001953125)) {
      *(undefined4 *)((int)this + 0x80) = 0;
      *(undefined4 *)((int)this + 0x84) = 0;
      *(undefined4 *)((int)this + 0x88) = 0;
      *(undefined4 *)((int)this + 0x8c) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0x90) != *(float *)((int)this + 0x98)) &&
     (*(float *)((int)this + 0x94) != *(float *)((int)this + 0x9c))) {
    if ((*(float *)((int)this + 0x98) - *(float *)((int)this + 0x90) < 0.001953125) ||
       (*(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94) < 0.001953125)) {
      *(undefined4 *)((int)this + 0x90) = 0;
      *(undefined4 *)((int)this + 0x94) = 0;
      *(undefined4 *)((int)this + 0x98) = 0;
      *(undefined4 *)((int)this + 0x9c) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xa0) != *(float *)((int)this + 0xa8)) &&
     (*(float *)((int)this + 0xa4) != *(float *)((int)this + 0xac))) {
    if ((*(float *)((int)this + 0xa8) - *(float *)((int)this + 0xa0) < 0.001953125) ||
       (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xa0) = 0;
      *(undefined4 *)((int)this + 0xa4) = 0;
      *(undefined4 *)((int)this + 0xa8) = 0;
      *(undefined4 *)((int)this + 0xac) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xb0) != *(float *)((int)this + 0xb8)) &&
     (*(float *)((int)this + 0xb4) != *(float *)((int)this + 0xbc))) {
    if ((*(float *)((int)this + 0xb8) - *(float *)((int)this + 0xb0) < 0.001953125) ||
       (*(float *)((int)this + 0xbc) - *(float *)((int)this + 0xb4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xb0) = 0;
      *(undefined4 *)((int)this + 0xb4) = 0;
      *(undefined4 *)((int)this + 0xb8) = 0;
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xc0) != *(float *)((int)this + 200)) &&
     (*(float *)((int)this + 0xc4) != *(float *)((int)this + 0xcc))) {
    if ((*(float *)((int)this + 200) - *(float *)((int)this + 0xc0) < 0.001953125) ||
       (*(float *)((int)this + 0xcc) - *(float *)((int)this + 0xc4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      *(undefined4 *)((int)this + 0xc4) = 0;
      *(undefined4 *)((int)this + 200) = 0;
      *(undefined4 *)((int)this + 0xcc) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  fVar1 = *(float *)((int)this + 0xd0);
  pfVar21 = (float *)((int)this + 0xd8);
  uVar13 = CONCAT21(uVar14,(fVar1 == *pfVar21) << 6 | (NAN(fVar1) || NAN(*pfVar21)) << 2 | 2U |
                           fVar1 < *pfVar21);
  if (fVar1 != *pfVar21) {
    fVar1 = *(float *)((int)this + 0xd4);
    pfVar21 = (float *)((int)this + 0xdc);
    uVar13 = CONCAT21(uVar14,(fVar1 == *pfVar21) << 6 | (NAN(fVar1) || NAN(*pfVar21)) << 2 | 2U |
                             fVar1 < *pfVar21);
    if (fVar1 != *pfVar21) {
      if ((0.001953125 <= *(float *)((int)this + 0xd8) - *(float *)((int)this + 0xd0)) &&
         (0.001953125 <= *(float *)((int)this + 0xdc) - *(float *)((int)this + 0xd4)))
      goto LAB_00f6c07d;
      *(undefined4 *)((int)this + 0xd0) = 0;
      *(undefined4 *)((int)this + 0xd4) = 0;
      *(undefined4 *)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = 0;
    }
  }
  if (!bVar5) {
    return CONCAT31(uVar13,1);
  }
LAB_00f6c07d: ;
  FUN_00fa43e0(*(void **)((int)this + 0x74),param_1,'\0');
  iVar6 = *(int *)((int)this + 0x20);
  local_34 = (uint)*(ushort *)(iVar6 + 0xc);
  local_3c = (uint)*(ushort *)(iVar6 + 0xe);
  local_18 = (float)(uint)(*(byte *)(iVar6 + 0x10) >> 3);
  iVar6 = (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
  iStack_30 = *(int *)(iVar6 + 8);
  puStack_38 = (ushort *)((int)this + 0x140);
  pfStack_2c = (float *)((int)this + 0x84);
  bVar5 = false;
  iStack_40 = 0;
  do {
    uVar7 = local_34;
    if ((pfStack_2c[-1] != pfStack_2c[1]) && (*pfStack_2c != pfStack_2c[2])) {
      fStack_24 = pfStack_2c[2];
      if ((_DAT_016c9908 & 1) == 0) {
        _DAT_016c9908 = _DAT_016c9908 | 1;
        DAT_016c9904 = 0.25;
      }
      if ((DAT_016c9904 <= pfStack_2c[1] - pfStack_2c[-1]) ||
         (DAT_016c9904 <= fStack_24 - *pfStack_2c)) {
        uVar20 = local_3c * local_34;
        FUN_004cd3c0((undefined4 *)((int)this + 0x168),uVar20);
        puVar3 = *(undefined4 **)((int)this + 0x168);
        FUN_011f0440(*(void **)(puStack_38 + -0x90),puVar3,(int)local_18 * local_3c * uVar7,0);
        iStack_1c = *(int *)(iStack_30 + 0x10) +
                    *(int *)(iStack_30 + 8) * *(int *)(iStack_30 + 8) * iStack_40 * 2;
        uVar16 = 0;
        uVar7 = 0;
        uVar15 = 0xffff;
        uStack_44 = 0;
        if (uVar20 != 0) {
          do {
            uVar16 = (ushort)((uint)puVar3[uVar7] >> 8);
            *(ushort *)(iStack_1c + uVar7 * 2) = uVar16;
            if (uVar16 < uVar15) {
              uVar15 = uVar16;
            }
            if ((ushort)uStack_44 < uVar16) {
              uStack_44 = (uint)uVar16;
            }
            uVar16 = (ushort)uStack_44;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar20);
        }
      }
      else {
        fVar1 = (float)(int)local_3c;
        if ((int)local_3c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar4 = (float)(int)local_34;
        if ((int)local_34 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        iVar6 = (int)(*pfStack_2c * fVar1);
        iStack_20 = (int)(fVar4 * pfStack_2c[-1]);
        iStack_1c = (((int)(fStack_24 * fVar1) - iVar6) - 1U >> 6) + 1;
        uStack_44 = (((int)(pfStack_2c[1] * fVar4) - iStack_20) - 1U >> 6) + 1;
        iStack_28 = 0;
        if (iStack_1c != 0) {
          do {
            iVar18 = 0;
            if (0 < (int)uStack_44) {
              iStack_4 = iVar6 + 0x40;
              iVar19 = iStack_20;
              do {
                iStack_8 = iVar19 + 0x40;
                iStack_10 = iVar19;
                iStack_c = iVar6;
                uVar7 = FUN_00f69f50((int)this);
                if ((char)uVar7 == '\0') {
                  return uVar7 & 0xffffff00;
                }
                iVar18 = iVar18 + 1;
                iVar19 = iVar19 + 0x40;
              } while (iVar18 < (int)uStack_44);
            }
            iStack_28 = iStack_28 + 1;
            iVar6 = iVar6 + 0x40;
          } while (iStack_28 < iStack_1c);
        }
        uVar17 = 0;
        uVar16 = 0;
        uVar7 = 0;
        uVar15 = 0xffff;
        if (local_3c * local_34 != 0) {
          do {
            uVar2 = *(ushort *)
                     (*(int *)(iStack_30 + 0x10) +
                      *(int *)(iStack_30 + 8) * *(int *)(iStack_30 + 8) * iStack_40 * 2 + uVar7 * 2)
            ;
            if (uVar2 < uVar15) {
              uVar15 = uVar2;
            }
            uVar16 = uVar17;
            if (uVar17 < uVar2) {
              uVar16 = uVar2;
            }
            uVar7 = uVar7 + 1;
            uVar17 = uVar16;
          } while (uVar7 < local_3c * local_34);
        }
      }
      bVar5 = true;
      *puStack_38 = uVar15;
      puStack_38[1] = uVar16;
      FUN_00f99ac0(*(void **)((int)this + 0x74),iStack_40,pfStack_2c + -1);
      (**(code **)(**(int **)((int)this + 0x74) + 0x48))((void *)(*(int *)((int)this + 0x74)), 1);
    }
    puStack_38 = puStack_38 + 2;
    iStack_40 = iStack_40 + 1;
    pfStack_2c = pfStack_2c + 4;
  } while (iStack_40 < 6);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  if (bVar5) {
    puVar8 = (uint *)((int)this + 0x140);
    param_1 = 0xffff;
    uStack_44 = 0;
    if (*(ushort *)puVar8 == 0xffff) {
      puVar8 = &param_1;
    }
    puVar9 = (uint *)((int)this + 0x142);
    param_1 = (uint)(ushort)*puVar8;
    if (*(ushort *)puVar9 == 0) {
      puVar9 = &uStack_44;
    }
    puVar10 = (uint *)((int)this + 0x144);
    uStack_44 = (uint)(ushort)*puVar9;
    if ((ushort)*puVar8 <= *(ushort *)puVar10) {
      puVar10 = &param_1;
    }
    puVar8 = (uint *)((int)this + 0x146);
    param_1 = (uint)(ushort)*puVar10;
    if (*(ushort *)puVar8 <= (ushort)*puVar9) {
      puVar8 = &uStack_44;
    }
    puVar9 = (uint *)((int)this + 0x148);
    uStack_44 = (uint)(ushort)*puVar8;
    if ((ushort)*puVar10 <= *(ushort *)puVar9) {
      puVar9 = &param_1;
    }
    puVar10 = (uint *)((int)this + 0x14a);
    param_1 = (uint)(ushort)*puVar9;
    if (*(ushort *)puVar10 <= (ushort)*puVar8) {
      puVar10 = &uStack_44;
    }
    puVar8 = (uint *)((int)this + 0x14c);
    uStack_44 = (uint)(ushort)*puVar10;
    if ((ushort)*puVar9 <= *(ushort *)puVar8) {
      puVar8 = &param_1;
    }
    puVar9 = (uint *)((int)this + 0x14e);
    param_1 = (uint)(ushort)*puVar8;
    if (*(ushort *)puVar9 <= (ushort)*puVar10) {
      puVar9 = &uStack_44;
    }
    puVar10 = (uint *)((int)this + 0x150);
    uStack_44 = (uint)(ushort)*puVar9;
    if ((ushort)*puVar8 <= *(ushort *)puVar10) {
      puVar10 = &param_1;
    }
    puVar8 = (uint *)((int)this + 0x152);
    param_1 = (uint)(ushort)*puVar10;
    if (*(ushort *)puVar8 <= (ushort)*puVar9) {
      puVar8 = &uStack_44;
    }
    puVar9 = (uint *)((int)this + 0x154);
    uStack_44 = (uint)(ushort)*puVar8;
    if ((ushort)*puVar10 <= *(ushort *)puVar9) {
      puVar9 = &param_1;
    }
    puVar10 = (uint *)((int)this + 0x156);
    if (*(ushort *)((int)this + 0x156) <= (ushort)*puVar8) {
      puVar10 = &uStack_44;
    }
    local_18 = (float)(int)((ushort)*puVar9 - 0x8000) * 3.051851e-05;
    fStack_14 = (float)(int)((ushort)*puVar10 - 0x8000) * 3.051851e-05;
    pfVar21 = &local_18;
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
    SetHeightRange(this_00,pfVar21);
  }
  iVar6 = (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
  piVar11 = (int *)(*(int *)(iVar6 + 8) + 0xc);
  *piVar11 = *piVar11 + 1;
  piVar11 = (int *)SP_MessageServer();
  uVar12 = (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x44448ed,0,0);
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef uStack_44
#undef iStack_40
#undef local_3c
#undef puStack_38
#undef local_34
#undef iStack_30
#undef pfStack_2c
#undef iStack_28
#undef fStack_24
#undef iStack_20
#undef iStack_1c
#undef local_18
#undef fStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
#undef _DAT_016c9908

// FUN_00f6df40 @ 0x00f6df40 (SporeApp(V2).c:1819668) [frame]
#undef DAT_015b0e10
#undef DAT_015b0e14
#undef DAT_015b0e18
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#define DAT_015b0e10 (*(undefined4 *)GIMG(0x15b0e10))
#define DAT_015b0e14 (*(undefined4 *)GIMG(0x15b0e14))
#define DAT_015b0e18 (*(undefined4 *)GIMG(0x15b0e18))
#define DAT_016c990c (*(int *)GIMG(0x16c990c))
#define DAT_016c9910 (*(int *)GIMG(0x16c9910))
#define DAT_016c9914 (*(int *)GIMG(0x16c9914))
void FUN_00f6df40(void *this, int *param_1, char *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(float, [5], 0x40)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pcVar4 = param_2;
  param_2[0x60] = '\0';
  param_2[0x61] = '\x02';
  param_2[0x62] = '\0';
  param_2[99] = '\0';
  param_2[100] = '\0';
  param_2[0x65] = '\x02';
  param_2[0x66] = '\0';
  param_2[0x67] = '\0';
  param_2[0x68] = '\0';
  param_2[0x69] = '\x02';
  param_2[0x6a] = '\0';
  param_2[0x6b] = '\0';
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  local_40[2] = 1.0;
  local_40[3] = 1.0;
  uVar5 = 0;
  param_2 = (char *)0x3f800000;
  do {
    iVar1 = ((int)uVar5 >> 1) * 4;
    pcVar6 = param_2;
    if ((uVar5 & 1) != 0) {
      pcVar6 = (char *)0xbf800000;
    }
    bVar2 = (&DAT_0148f5f5)[iVar1];
    bVar3 = (&DAT_0148f5f6)[iVar1];
    (&local_4c)[(byte)(&DAT_0148f5f4)[iVar1]] = ghidra_p2f((void *)(pcVar6)) * 0.0;
    param_1[0x10] = DAT_016c990c;
    (&local_4c)[bVar2] = 0.0;
    param_1[0x11] = DAT_016c9910;
    (&local_4c)[bVar3] = ghidra_p2f((void *)(pcVar6));
    param_1[0x12] = DAT_016c9914;
    param_1[0xb] = (int)local_4c;
    param_1[0xc] = local_48;
    param_1[0xd] = local_44;
    param_1[0xe] = 0;
    param_1[0x13] = DAT_016c990c;
    param_1[0x14] = DAT_016c9910;
    param_1[0x15] = DAT_016c9914;
    param_1[0x16] = 0x3f800000;
    param_1[0x17] = DAT_016c990c;
    param_1[0x18] = DAT_016c9910;
    param_1[0x19] = DAT_016c9914;
    param_1[0x1a] = 0x3f800000;
    local_20 = (float)*(int *)(pcVar4 + 100);
    local_40[4] = (float)DAT_015b0e10;
    local_2c = DAT_015b0e14;
    local_28 = DAT_015b0e18;
    local_24 = DAT_015b0e10;
    local_1c = DAT_015b0e18;
    local_10 = DAT_015b0e18;
    local_8 = DAT_015b0e14;
    local_4 = DAT_015b0e18;
    if (*(int *)(pcVar4 + 100) < 0) {
      local_20 = local_20 + 4.2949673e+09;
    }
    local_18 = (float)*(int *)(pcVar4 + 0x60);
    if (*(int *)(pcVar4 + 0x60) < 0) {
      local_18 = local_18 + 4.2949673e+09;
    }
    local_14 = local_20;
    local_c = local_18;
    FUN_00f6c600(this,pcVar4,local_40 + 4,4,uVar5,param_1,local_40,'\x01',param_3);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 6);
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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
#undef DAT_015b0e10
#undef DAT_015b0e14
#undef DAT_015b0e18
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#define DAT_015b0e10 (*(float *)GIMG(0x15b0e10))
#define DAT_015b0e14 (*(float *)GIMG(0x15b0e14))
#define DAT_015b0e18 (*(float *)GIMG(0x15b0e18))
#define DAT_016c990c (*(undefined4 *)GIMG(0x16c990c))
#define DAT_016c9910 (*(undefined4 *)GIMG(0x16c9910))
#define DAT_016c9914 (*(undefined4 *)GIMG(0x16c9914))

// FUN_00f6e120 @ 0x00f6e120 (SporeApp(V2).c:1819764) [ci_lift, code_label, frame, regvars, stackref]
void FUN_00f6e120_ghidra(int *param_1, char *param_2, int param_3, float *param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x5a0);
  extern uint LAB_00f6ea48();
  undefined4 stack0xfffffb88;
  undefined4 stack0xfffffb8c;
  undefined4 stack0xfffffb9c;
  undefined4 stack0xfffffba0;
  undefined4 stack0xfffffbb0;
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  undefined4 *puVar17;
  int *piVar18;
#define local_5a0 GHIDRA_FVAR(uint, 0x5a0)
#define local_588 GHIDRA_FVAR(int *, 0x588)
#define local_580 GHIDRA_FVAR(float, 0x580)
#define local_57c GHIDRA_FVAR(float, 0x57c)
#define local_578 GHIDRA_FVAR(int, 0x578)
#define local_574 GHIDRA_FVAR(float *, 0x574)
#define local_570 GHIDRA_FVAR(int, 0x570)
#define local_56c GHIDRA_FVAR(int, 0x56c)
#define local_568 GHIDRA_FVAR(int, 0x568)
#define local_564 GHIDRA_FVAR(int, 0x564)
#define local_560 GHIDRA_FVAR(int, 0x560)
#define local_55c GHIDRA_FVAR(int, 0x55c)
#define local_558 GHIDRA_FVAR(int, 0x558)
#define local_554 GHIDRA_FVAR(int, 0x554)
#define local_550 GHIDRA_FVAR(int, 0x550)
#define local_54c GHIDRA_FVAR(int, 0x54c)
#define local_548 GHIDRA_FVAR(int, 0x548)
#define local_544 GHIDRA_FVAR(int, 0x544)
#define local_540 GHIDRA_FVAR(int, 0x540)
#define local_53c GHIDRA_FVAR(int, 0x53c)
#define local_538 GHIDRA_FVAR(int, 0x538)
#define local_534 GHIDRA_FVAR(int, 0x534)
#define local_530 GHIDRA_FVAR(int, 0x530)
#define local_52c GHIDRA_FVAR(int, 0x52c)
#define local_528 GHIDRA_FVAR(int, 0x528)
#define local_524 GHIDRA_FVAR(int, 0x524)
#define local_520 GHIDRA_FVAR(int, 0x520)
#define local_51c GHIDRA_FVAR(int, 0x51c)
#define local_518 GHIDRA_FVAR(int, 0x518)
#define local_514 GHIDRA_FVAR(int, 0x514)
#define local_510 GHIDRA_FVAR(int, 0x510)
#define local_50c GHIDRA_FVAR(int, 0x50c)
#define local_508 GHIDRA_FVAR(int, 0x508)
#define local_504 GHIDRA_FVAR(int, 0x504)
#define local_500 GHIDRA_FVAR(void *, 0x500)
#define local_4fc GHIDRA_FVAR(int, 0x4fc)
#define local_4f8 GHIDRA_FARR(float, [3], 0x4f8)
#define local_4ec GHIDRA_FVAR(int, 0x4ec)
#define local_4e8 GHIDRA_FARR(float, [3], 0x4e8)
#define local_4dc GHIDRA_FVAR(int, 0x4dc)
#define local_4d8 GHIDRA_FVAR(float, 0x4d8)
#define local_4d4 GHIDRA_FVAR(float, 0x4d4)
#define local_4d0 GHIDRA_FVAR(undefined4, 0x4d0)
#define local_4cc GHIDRA_FVAR(int, 0x4cc)
#define local_4c8 GHIDRA_FVAR(float, 0x4c8)
#define local_4c4 GHIDRA_FVAR(float, 0x4c4)
#define local_4c0 GHIDRA_FVAR(undefined4, 0x4c0)
#define local_4bc GHIDRA_FVAR(int, 0x4bc)
#define local_4b8 GHIDRA_FVAR(int, 0x4b8)
#define local_4b4 GHIDRA_FVAR(int, 0x4b4)
#define local_4b0 GHIDRA_FVAR(int, 0x4b0)
#define local_4ac GHIDRA_FVAR(int, 0x4ac)
#define local_4a8 GHIDRA_FVAR(float, 0x4a8)
#define local_4a4 GHIDRA_FVAR(undefined4, 0x4a4)
#define local_4a0 GHIDRA_FVAR(float, 0x4a0)
#define local_49c GHIDRA_FVAR(undefined4, 0x49c)
#define local_498 GHIDRA_FARR(int, [5], 0x498)
#define local_484 GHIDRA_FVAR(undefined4, 0x484)
#define local_480 GHIDRA_FVAR(undefined4, 0x480)
#define local_47c GHIDRA_FVAR(undefined4, 0x47c)
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_46c GHIDRA_FVAR(undefined4, 0x46c)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_45c GHIDRA_FVAR(undefined4, 0x45c)
#define local_458 GHIDRA_FVAR(undefined4, 0x458)
#define local_454 GHIDRA_FVAR(undefined4, 0x454)
#define local_448 GHIDRA_FVAR(undefined4, 0x448)
#define local_444 GHIDRA_FVAR(undefined4, 0x444)
#define local_440 GHIDRA_FVAR(undefined4, 0x440)
#define local_434 GHIDRA_FVAR(undefined4, 0x434)
#define local_430 GHIDRA_FVAR(undefined4, 0x430)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define local_41c GHIDRA_FARR(float, [5], 0x41c)
#define local_408 GHIDRA_FARR(float, [2], 0x408)
#define local_400 GHIDRA_FVAR(float, 0x400)
#define local_3fc GHIDRA_FVAR(float, 0x3fc)
#define local_3f8 GHIDRA_FVAR(float, 0x3f8)
#define local_3f4 GHIDRA_FVAR(float, 0x3f4)
#define fStack_3f0 GHIDRA_FVAR(float, 0x3f0)
#define fStack_3ec GHIDRA_FVAR(float, 0x3ec)
#define fStack_3e8 GHIDRA_FVAR(float, 0x3e8)
#define fStack_3e4 GHIDRA_FVAR(float, 0x3e4)
#define fStack_3e0 GHIDRA_FVAR(float, 0x3e0)
#define fStack_3dc GHIDRA_FVAR(float, 0x3dc)
#define fStack_3d8 GHIDRA_FVAR(float, 0x3d8)
#define fStack_3d4 GHIDRA_FVAR(float, 0x3d4)
#define fStack_3d0 GHIDRA_FVAR(float, 0x3d0)
#define fStack_3cc GHIDRA_FVAR(float, 0x3cc)
#define fStack_3c8 GHIDRA_FVAR(float, 0x3c8)
#define fStack_3c4 GHIDRA_FVAR(float, 0x3c4)
#define fStack_3c0 GHIDRA_FVAR(float, 0x3c0)
#define fStack_3bc GHIDRA_FVAR(float, 0x3bc)
#define fStack_3b8 GHIDRA_FVAR(float, 0x3b8)
#define fStack_3b4 GHIDRA_FVAR(float, 0x3b4)
#define fStack_3b0 GHIDRA_FVAR(float, 0x3b0)
#define fStack_3ac GHIDRA_FVAR(float, 0x3ac)
#define fStack_3a8 GHIDRA_FVAR(float, 0x3a8)
#define fStack_3a4 GHIDRA_FVAR(float, 0x3a4)
#define fStack_3a0 GHIDRA_FVAR(float, 0x3a0)
#define fStack_39c GHIDRA_FVAR(float, 0x39c)
#define fStack_398 GHIDRA_FVAR(float, 0x398)
#define fStack_394 GHIDRA_FVAR(float, 0x394)
#define fStack_390 GHIDRA_FVAR(float, 0x390)
#define fStack_38c GHIDRA_FVAR(float, 0x38c)
#define fStack_388 GHIDRA_FVAR(float, 0x388)
#define fStack_384 GHIDRA_FVAR(float, 0x384)
#define fStack_380 GHIDRA_FVAR(float, 0x380)
#define fStack_37c GHIDRA_FVAR(float, 0x37c)
#define fStack_378 GHIDRA_FVAR(float, 0x378)
#define afStack_374 GHIDRA_FARR(float, [71], 0x374)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FARR(undefined4, [35], 0x254)
#define local_1c8 GHIDRA_FARR(float, [113], 0x1c8)
  
  param_2[0x60] = '\0';
  param_2[0x61] = '\x02';
  param_2[0x62] = '\0';
  param_2[99] = '\0';
  param_2[100] = '\0';
  param_2[0x65] = '\x02';
  param_2[0x66] = '\0';
  param_2[0x67] = '\0';
  param_2[0x68] = '\0';
  param_2[0x69] = '\x02';
  param_2[0x6a] = '\0';
  param_2[0x6b] = '\0';
  local_498[0] = 0;
  local_498[1] = 0;
  local_498[2] = 0;
  local_484 = 0;
  local_480 = 0;
  local_47c = 0;
  local_470 = 0;
  local_46c = 0;
  local_468 = 0;
  local_45c = 0;
  local_458 = 0;
  local_454 = 0;
  local_448 = 0;
  local_444 = 0;
  local_440 = 0;
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  memset(&local_258,0,0x90);
  if (0 < param_3) {
    local_578 = param_3;
    do {
      pfVar14 = &local_258;
      local_588 = local_498 + 1;
      local_5a0 = 0;
      do {
        local_580 = *param_4;
        if (0 < (int)local_580) {
          pfVar10 = local_1c8;
          pfVar13 = param_4;
          for (uVar11 = (uint)((int)local_580 * 0x1c) >> 2; pfVar13 = pfVar13 + 1, uVar11 != 0;
              uVar11 = uVar11 - 1) {
            *pfVar10 = *pfVar13;
            pfVar10 = pfVar10 + 1;
          }
        }
        iVar15 = 0;
        local_574 = pfVar14;
        do {
          if (local_580 == 0.0) goto LAB_00f6ea48;
          FUN_00fc2c70(local_1c8,(int *)&local_580,
                       (float *)(&DAT_016d6fa8 + (iVar15 + local_5a0 * 4) * 0xc));
          iVar15 = iVar15 + 1;
        } while (iVar15 < 4);
        if (local_580 != 0.0) {
          local_420 = local_580;
          iVar15 = ((int)local_5a0 >> 1) * 4;
          if ((local_5a0 & 1) == 0) {
            local_4f8[0] = 1.0;
          }
          else {
            local_4f8[0] = -1.0;
          }
          bVar4 = (&DAT_0148f600)[iVar15];
          bVar5 = (&DAT_0148f601)[iVar15];
          bVar6 = (&DAT_0148f602)[iVar15];
          local_4f8[1] = 1.0;
          local_4f8[2] = local_4f8[0];
          fVar1 = local_4f8[bVar4];
          fVar2 = local_4f8[bVar5];
          local_4a0 = local_4f8[bVar6];
          if (0 < (int)local_580) {
            fVar9 = (float)*(int *)(param_2 + 0x60);
            local_4d0 = 0;
            if (*(int *)(param_2 + 0x60) < 0) {
              fVar9 = fVar9 + 4.2949673e+09;
            }
            local_57c = (float)*(int *)(param_2 + 100);
            if (*(int *)(param_2 + 100) < 0) {
              local_57c = local_57c + 4.2949673e+09;
            }
            local_4c0 = 0;
            iVar15 = 0;
            fVar16 = local_580;
            do {
              fVar3 = pfVar14[3];
              local_4e8[bVar4] = *(float *)((int)local_1c8 + iVar15) * fVar1;
              local_4e8[bVar5] = fVar2 * *(float *)((int)local_1c8 + iVar15 + 4);
              local_4e8[bVar6] = *(float *)((int)local_1c8 + iVar15 + 8) * local_4a0;
              local_4d8 = (local_4e8[0] * (1.0 / local_4e8[2]) + 1.0) * 0.5;
              local_4d4 = (local_4e8[1] * (1.0 / local_4e8[2]) + 1.0) * 0.5;
              if (*pfVar14 <= fVar3) {
                if (*pfVar14 <= local_4d8) {
                  if (fVar3 < local_4d8) {
                    pfVar14[3] = local_4d8;
                  }
                }
                else {
                  *pfVar14 = local_4d8;
                }
                if (pfVar14[1] <= local_4d4) {
                  if (pfVar14[4] <= local_4d4 && local_4d4 != pfVar14[4]) {
                    pfVar14[4] = local_4d4;
                  }
                }
                else {
                  pfVar14[1] = local_4d4;
                }
                if (pfVar14[2] <= 0.0) {
                  if (pfVar14[5] <= 0.0 && pfVar14[5] != 0.0) {
                    pfVar14[5] = 0.0;
                  }
                }
                else {
                  pfVar14[2] = 0.0;
                }
              }
              else {
                *pfVar14 = local_4d8;
                pfVar14[3] = local_4d8;
                pfVar14[1] = local_4d4;
                pfVar14[4] = local_4d4;
                pfVar14[2] = 0.0;
                pfVar14[5] = 0.0;
              }
              *(undefined4 *)((int)local_408 + iVar15) =
                   *(undefined4 *)((int)local_1c8 + iVar15 + 0x14);
              local_4c8 = fVar9 * local_4d8;
              *(float *)((int)local_41c + iVar15) = fVar9 * local_4d8;
              local_4c4 = local_57c * local_4d4;
              *(float *)((int)local_41c + iVar15 + 4) = local_57c * local_4d4;
              uVar7 = *(undefined4 *)((int)local_1c8 + iVar15 + 0xc);
              *(undefined4 *)((int)local_41c + iVar15 + 8) = local_4c0;
              uVar8 = *(undefined4 *)((int)local_1c8 + iVar15 + 0x10);
              *(undefined4 *)((int)local_41c + iVar15 + 0xc) = uVar7;
              *(undefined4 *)((int)local_41c + iVar15 + 0x10) = uVar8;
              iVar15 = iVar15 + 0x1c;
              fVar16 = (float)((int)fVar16 + -1);
            } while (fVar16 != 0.0);
          }
          pfVar10 = (float *)*local_588;
          if (pfVar10 < (float *)local_588[1]) {
            *local_588 = (int)(pfVar10 + 0x71);
            if (pfVar10 != (float *)0x0) {
              *pfVar10 = local_420;
              iVar15 = -(int)pfVar10;
              local_554 = (int)&fStack_3e8 + iVar15;
              local_4ac = (int)&fStack_3cc + iVar15;
              local_51c = (int)&fStack_3b0 + iVar15;
              local_550 = (int)&fStack_394 + iVar15;
              local_518 = (int)&fStack_378 + iVar15;
              local_57c = (float)((int)local_41c + iVar15);
              local_4b0 = (int)local_408 + iVar15;
              local_508 = (int)&local_400 + iVar15;
              local_4cc = (int)&local_3fc + iVar15;
              local_564 = (int)&local_3f8 + iVar15;
              local_50c = (int)&local_3f4 + iVar15;
              local_55c = (int)&fStack_3f0 + iVar15;
              local_4b4 = (int)&fStack_3ec + iVar15;
              local_504 = (int)&fStack_3e4 + iVar15;
              local_54c = (int)&fStack_3e0 + iVar15;
              local_4bc = (int)&fStack_3dc + iVar15;
              local_544 = (int)&fStack_3d8 + iVar15;
              local_4fc = (int)&fStack_3d4 + iVar15;
              local_53c = (int)&fStack_3d0 + iVar15;
              local_534 = (int)&fStack_3c8 + iVar15;
              local_4ec = (int)&fStack_3c4 + iVar15;
              local_52c = (int)&fStack_3c0 + iVar15;
              local_570 = (int)&fStack_3bc + iVar15;
              local_524 = (int)&fStack_3b8 + iVar15;
              local_4dc = (int)&fStack_3b4 + iVar15;
              local_4b8 = (int)&fStack_3ac + iVar15;
              local_514 = (int)&fStack_3a8 + iVar15;
              local_56c = (int)&fStack_3a4 + iVar15;
              local_568 = (int)&fStack_3a0 + iVar15;
              local_560 = (int)&fStack_39c + iVar15;
              local_558 = (int)&fStack_398 + iVar15;
              local_548 = (int)&fStack_390 + iVar15;
              local_540 = (int)&fStack_38c + iVar15;
              pfVar13 = local_41c + 1;
              local_538 = (int)&fStack_388 + iVar15;
              local_530 = (int)&fStack_384 + iVar15;
              local_528 = (int)&fStack_380 + iVar15;
              local_520 = (int)&fStack_37c + iVar15;
              local_510 = (int)afStack_374 + iVar15;
              iVar12 = 2;
              pfVar10 = pfVar10 + 0xc;
              do {
                pfVar10[-0xb] = pfVar13[-1];
                pfVar10[-10] = *pfVar13;
                pfVar10[-9] = pfVar13[1];
                pfVar10[-8] = pfVar13[2];
                pfVar10[-7] = pfVar13[3];
                pfVar10[-6] = pfVar13[4];
                pfVar10[-5] = pfVar13[5];
                pfVar10[-4] = pfVar13[6];
                pfVar10[-3] = pfVar13[7];
                pfVar10[-2] = pfVar13[8];
                pfVar10[-1] = pfVar13[9];
                *pfVar10 = *(float *)((int)local_41c + iVar15 + -4 + (int)pfVar10);
                pfVar10[1] = *(float *)((int)local_57c + (int)pfVar10);
                pfVar10[2] = *(float *)((int)local_41c + iVar15 + 4 + (int)pfVar10);
                pfVar10[3] = *(float *)((int)local_41c + iVar15 + 8 + (int)pfVar10);
                pfVar10[4] = *(float *)((int)local_41c + iVar15 + 0xc + (int)pfVar10);
                pfVar10[5] = *(float *)((int)local_41c + iVar15 + 0x10 + (int)pfVar10);
                pfVar10[6] = *(float *)((int)local_408 + iVar15 + (int)pfVar10);
                pfVar10[7] = *(float *)((int)local_408 + iVar15 + 4 + (int)pfVar10);
                pfVar10[8] = *(float *)(local_508 + (int)pfVar10);
                pfVar10[9] = *(float *)((int)&local_3fc + iVar15 + (int)pfVar10);
                pfVar10[10] = *(float *)(local_564 + (int)pfVar10);
                pfVar10[0xb] = *(float *)(local_50c + (int)pfVar10);
                pfVar10[0xc] = *(float *)(local_55c + (int)pfVar10);
                pfVar10[0xd] = *(float *)((int)&fStack_3ec + iVar15 + (int)pfVar10);
                pfVar10[0xe] = *(float *)(local_554 + (int)pfVar10);
                pfVar10[0xf] = *(float *)(local_504 + (int)pfVar10);
                pfVar10[0x10] = *(float *)(local_54c + (int)pfVar10);
                pfVar10[0x11] = *(float *)((int)&fStack_3dc + iVar15 + (int)pfVar10);
                pfVar10[0x12] = *(float *)(local_544 + (int)pfVar10);
                pfVar10[0x13] = *(float *)(local_4fc + (int)pfVar10);
                pfVar10[0x14] = *(float *)(local_53c + (int)pfVar10);
                pfVar13 = pfVar13 + 0x38;
                pfVar10[0x15] = *(float *)((int)&fStack_3cc + iVar15 + (int)pfVar10);
                pfVar14 = pfVar10 + 0x38;
                iVar12 = iVar12 + -1;
                pfVar10[0x16] = *(float *)((int)&local_4a8 + iVar15 + (int)pfVar14);
                pfVar10[0x17] = *(float *)((int)&local_4a4 + iVar15 + (int)pfVar14);
                pfVar10[0x18] = *(float *)((int)&local_4a0 + iVar15 + (int)pfVar14);
                pfVar10[0x19] = *(float *)((int)&local_49c + iVar15 + (int)pfVar14);
                pfVar10[0x1a] = *(float *)((int)local_498 + iVar15 + (int)pfVar14);
                pfVar10[0x1b] = *(float *)((int)local_498 + iVar15 + 4 + (int)pfVar14);
                pfVar10[0x1c] = *(float *)((int)local_498 + iVar15 + 8 + (int)pfVar14);
                pfVar10[0x1d] = *(float *)((int)local_498 + iVar15 + 0xc + (int)pfVar14);
                pfVar10[0x1e] = *(float *)((int)local_498 + iVar15 + 0x10 + (int)pfVar14);
                pfVar10[0x1f] = *(float *)((int)&local_484 + iVar15 + (int)pfVar14);
                pfVar10[0x20] = *(float *)((int)&local_480 + iVar15 + (int)pfVar14);
                pfVar10[0x21] = *(float *)((int)&local_47c + iVar15 + (int)pfVar14);
                pfVar10[0x22] = *(float *)(&stack0xfffffb88 + iVar15 + (int)pfVar14);
                pfVar10[0x23] = *(float *)(&stack0xfffffb8c + iVar15 + (int)pfVar14);
                pfVar10[0x24] = *(float *)((int)&local_470 + iVar15 + (int)pfVar14);
                pfVar10[0x25] = *(float *)((int)&local_46c + iVar15 + (int)pfVar14);
                pfVar10[0x26] = *(float *)((int)&local_468 + iVar15 + (int)pfVar14);
                pfVar10[0x27] = *(float *)(&stack0xfffffb9c + iVar15 + (int)pfVar14);
                pfVar10[0x28] = *(float *)(&stack0xfffffba0 + iVar15 + (int)pfVar14);
                pfVar10[0x29] = *(float *)((int)&local_45c + iVar15 + (int)pfVar14);
                pfVar10[0x2a] = *(float *)((int)&local_458 + iVar15 + (int)pfVar14);
                pfVar10[0x2b] = *(float *)((int)&local_454 + iVar15 + (int)pfVar14);
                pfVar10[0x2c] = *(float *)(&stack0xfffffbb0 + iVar15 + (int)pfVar14);
                pfVar10 = pfVar14;
                pfVar14 = local_574;
              } while (iVar12 != 0);
            }
          }
          else {
            FUN_00f4c180(local_588 + -1,pfVar10,&local_420);
          }
        }
LAB_00f6ea48: ;
        local_588 = local_588 + 5;
        local_5a0 = local_5a0 + 1;
        pfVar14 = pfVar14 + 6;
      } while ((int)local_5a0 < 6);
      param_4 = param_4 + 0x71;
      local_578 = local_578 + -1;
      local_574 = pfVar14;
    } while (local_578 != 0);
  }
  iVar15 = 0;
  piVar18 = local_498;
  puVar17 = local_254;
  do {
    if (*piVar18 != piVar18[1]) {
      local_4a8 = (float)puVar17[-1];
      local_4a4 = *puVar17;
      local_4a0 = (float)puVar17[2];
      local_49c = puVar17[3];
      FUN_00f6c800(local_500,piVar18,iVar15,param_2,param_1,&local_4a8,'\x01',param_5);
    }
    iVar15 = iVar15 + 1;
    puVar17 = puVar17 + 6;
    piVar18 = piVar18 + 5;
  } while (iVar15 < 6);
  pfVar14 = &local_420;
  iVar15 = 5;
  do {
    fVar1 = pfVar14[-5];
    pfVar14 = pfVar14 + -5;
    if ((fVar1 != 0.0) && (*(int *)((int)fVar1 + -4) != 0)) {
      FUN_00f47380((int)fVar1);
    }
    iVar15 = iVar15 + -1;
  } while (-1 < iVar15);
  return;
}
#undef local_5a0
#undef local_588
#undef local_580
#undef local_57c
#undef local_578
#undef local_574
#undef local_570
#undef local_56c
#undef local_568
#undef local_564
#undef local_560
#undef local_55c
#undef local_558
#undef local_554
#undef local_550
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_538
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_520
#undef local_51c
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef local_508
#undef local_504
#undef local_500
#undef local_4fc
#undef local_4f8
#undef local_4ec
#undef local_4e8
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4d0
#undef local_4cc
#undef local_4c8
#undef local_4c4
#undef local_4c0
#undef local_4bc
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_4ac
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_484
#undef local_480
#undef local_47c
#undef local_470
#undef local_46c
#undef local_468
#undef local_45c
#undef local_458
#undef local_454
#undef local_448
#undef local_444
#undef local_440
#undef local_434
#undef local_430
#undef local_42c
#undef local_420
#undef local_41c
#undef local_408
#undef local_400
#undef local_3fc
#undef local_3f8
#undef local_3f4
#undef fStack_3f0
#undef fStack_3ec
#undef fStack_3e8
#undef fStack_3e4
#undef fStack_3e0
#undef fStack_3dc
#undef fStack_3d8
#undef fStack_3d4
#undef fStack_3d0
#undef fStack_3cc
#undef fStack_3c8
#undef fStack_3c4
#undef fStack_3c0
#undef fStack_3bc
#undef fStack_3b8
#undef fStack_3b4
#undef fStack_3b0
#undef fStack_3ac
#undef fStack_3a8
#undef fStack_3a4
#undef fStack_3a0
#undef fStack_39c
#undef fStack_398
#undef fStack_394
#undef fStack_390
#undef fStack_38c
#undef fStack_388
#undef fStack_384
#undef fStack_380
#undef fStack_37c
#undef fStack_378
#undef afStack_374
#undef local_258
#undef local_254
#undef local_1c8

// FUN_00f6eb40 @ 0x00f6eb40 (SporeApp(V2).c:1820198) [ci_lift, unknown_ret]
undefined4 FUN_00f6eb40_ghidra(undefined4 *param_1)
{
  param_1[3] = 0x447a0000;
  param_1[4] = 0x447a0000;
  *param_1 = 0xc47a0000;
  param_1[5] = 0x447a0000;
  param_1[1] = 0xc47a0000;
  param_1[2] = 0xc47a0000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f6f1b0 @ 0x00f6f1b0 (SporeApp(V2).c:1820212) [frame]
float10 FUN_00f6f1b0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar5 = ABS(local_8);
  fVar4 = ABS(local_4);
  if ((fVar4 < fVar1) || (fVar4 < fVar5)) {
    if (fVar5 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar5 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar4 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if ((iVar2 != 0) && (iVar3 != 0)) {
    fVar6 = FUN_00f8de70(iVar2,&local_18);
    fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x38);
    fVar7 = FUN_00f8d620(iVar3,&local_18);
    fVar6 = FUN_00fb8830(*(int *)(param_1 + 0x10),(float)(fVar7 * (float10)fVar1),(float)fVar6);
    return fVar6;
  }
  return (float10)0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f70470 @ 0x00f70470 (SporeApp(V2).c:1820279) [frame]
float10 FUN_00f70470(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  if (iVar1 == 0) {
    return (float10)0;
  }
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar2 = ABS(local_c);
  fVar4 = ABS(local_8);
  fVar3 = ABS(local_4);
  if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
    if (fVar4 < fVar2) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar2 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar4 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar3 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  fVar5 = FUN_00f8de70(iVar1,&local_18);
  fVar5 = FUN_00fb9e70(*(int *)(param_1 + 0x10),(float)fVar5);
  if (fVar5 < (float10)0.05) {
    return (float10)0.0;
  }
  return (float10)1.0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f70660 @ 0x00f70660 (SporeApp(V2).c:1820344) [frame, vcall_this]
float10 FUN_00f70660(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar3 = ABS(local_8);
  fVar2 = ABS(local_4);
  if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
    if (fVar3 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar3 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar2 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar5 + 8) != 0) {
    fVar1 = *(float *)(iVar5 + 0x38);
    fVar2 = *(float *)(iVar5 + 0x44);
    fVar3 = *(float *)(iVar5 + 0x3c);
    fVar4 = *(float *)(iVar5 + 0x38);
    fVar7 = FUN_00f8d620(*(int *)(iVar5 + 8),&local_18);
    if (fVar7 * (float10)fVar1 <= (float10)((fVar2 + fVar3) * fVar4)) {
      return (float10)0;
    }
  }
  piVar6 = (int *)FUN_0067ddd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x107ae878,0);
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
    fVar7 = (float10)(**(code **)(*piVar6 + 0x20))((void *)(piVar6), param_2);
    if (fVar7 != (float10)0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return (float10)1;
    }
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return (float10)0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f708d0 @ 0x00f708d0 (SporeApp(V2).c:1820424) [code_label, frame, vcall_this]
float10 FUN_00f708d0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar3 = ABS(local_8);
  fVar2 = ABS(local_4);
  if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
    if (fVar3 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar3 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar2 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  if (iVar5 != 0) {
    fVar1 = ABS(local_c);
    fVar3 = ABS(local_8);
    fVar2 = ABS(local_4);
    if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
      if (fVar3 < fVar1) {
        local_24 = (local_8 / local_c + 1.0) * 0.5;
        local_20 = (local_4 / fVar1 + 1.0) * 0.5;
        local_1c = 2;
        if (local_c < 0.0) {
          local_1c = 3;
        }
      }
      else {
        local_24 = (local_4 / local_8 + 1.0) * 0.5;
        local_20 = (local_c / fVar3 + 1.0) * 0.5;
        if (local_8 < 0.0) {
          local_1c = 5;
        }
        else {
          local_1c = 4;
        }
      }
    }
    else {
      local_24 = (local_c / local_4 + 1.0) * 0.5;
      local_20 = (local_8 / fVar2 + 1.0) * 0.5;
      if (local_4 < 0.0) {
        local_1c = 1;
      }
      else {
        local_1c = 0;
      }
    }
    fVar7 = FUN_00f8de70(iVar5,&local_24);
    fVar7 = FUN_00fb9e70(*(int *)(param_1 + 0x10),(float)fVar7);
    if (fVar7 < (float10)0.05) return (float10)0;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar5 + 8) != 0) {
    fVar1 = *(float *)(iVar5 + 0x38);
    fVar2 = *(float *)(iVar5 + 0x44);
    fVar3 = *(float *)(iVar5 + 0x3c);
    fVar4 = *(float *)(iVar5 + 0x38);
    fVar7 = FUN_00f8d620(*(int *)(iVar5 + 8),&local_18);
    if (fVar7 * (float10)fVar1 <= (float10)((fVar2 + fVar3) * fVar4)) return (float10)0;
  }
  piVar6 = (int *)FUN_0067ddd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x107ae878,0);
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
    fVar7 = (float10)(**(code **)(*piVar6 + 0x20))((void *)(piVar6), param_2);
    if (fVar7 != (float10)0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return (float10)1;
    }
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return (float10)0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f70c30 @ 0x00f70c30 (SporeApp(V2).c:1820545) [code_label, frame, vcall_this]
float10 FUN_00f70c30(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar3 = ABS(local_8);
  fVar2 = ABS(local_4);
  if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
    if (fVar3 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar3 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar2 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  if (iVar5 != 0) {
    fVar1 = ABS(local_c);
    fVar3 = ABS(local_8);
    fVar2 = ABS(local_4);
    if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
      if (fVar3 < fVar1) {
        local_24 = (local_8 / local_c + 1.0) * 0.5;
        local_20 = (local_4 / fVar1 + 1.0) * 0.5;
        local_1c = 2;
        if (local_c < 0.0) {
          local_1c = 3;
        }
      }
      else {
        local_24 = (local_4 / local_8 + 1.0) * 0.5;
        local_20 = (local_c / fVar3 + 1.0) * 0.5;
        if (local_8 < 0.0) {
          local_1c = 5;
        }
        else {
          local_1c = 4;
        }
      }
    }
    else {
      local_24 = (local_c / local_4 + 1.0) * 0.5;
      local_20 = (local_8 / fVar2 + 1.0) * 0.5;
      if (local_4 < 0.0) {
        local_1c = 1;
      }
      else {
        local_1c = 0;
      }
    }
    fVar7 = FUN_00f8de70(iVar5,&local_24);
    fVar7 = FUN_00fb9e70(*(int *)(param_1 + 0x10),(float)fVar7);
    if ((float10)0.05 <= fVar7) return (float10)0;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar5 + 8) != 0) {
    fVar1 = *(float *)(iVar5 + 0x38);
    fVar2 = *(float *)(iVar5 + 0x44);
    fVar3 = *(float *)(iVar5 + 0x3c);
    fVar4 = *(float *)(iVar5 + 0x38);
    fVar7 = FUN_00f8d620(*(int *)(iVar5 + 8),&local_18);
    if (fVar7 * (float10)fVar1 <= (float10)((fVar2 + fVar3) * fVar4)) return (float10)0;
  }
  piVar6 = (int *)FUN_0067ddd0();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x107ae878,0);
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
    fVar7 = (float10)(**(code **)(*piVar6 + 0x20))((void *)(piVar6), param_2);
    if (fVar7 != (float10)0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return (float10)1;
    }
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return (float10)0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f70fa0 @ 0x00f70fa0 (SporeApp(V2).c:1820666) [code_label, frame, vcall_this]
float10 FUN_00f70fa0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar3 = ABS(local_8);
  fVar2 = ABS(local_4);
  if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
    if (fVar3 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar3 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar2 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  if (iVar6 != 0) {
    fVar9 = FUN_00f8de70(iVar6,&local_18);
    fVar9 = FUN_00fb9e70(*(int *)(param_1 + 0x10),(float)fVar9);
    if (fVar9 < (float10)0.95) {
      return (float10)0;
    }
  }
  iVar6 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(iVar6 + 8);
  if ((iVar7 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
    fVar4 = *(float *)(iVar6 + 0x38);
    fVar1 = *(float *)(iVar6 + 0x44);
    fVar2 = *(float *)(iVar6 + 0x3c);
    fVar3 = *(float *)(iVar6 + 0x38);
    fVar5 = *(float *)(iVar6 + 0x48);
    fVar9 = FUN_00f88650(*(int *)(iVar6 + 0xc),&local_18);
    if ((float10)fVar5 <= fVar9 * (float10)fVar4) return (float10)0;
    fVar9 = FUN_00f8d620(iVar7,&local_18);
    if (fVar9 * (float10)fVar4 <= (float10)((fVar1 + fVar2) * fVar3)) return (float10)0;
  }
  piVar8 = (int *)FUN_0067ddd0();
  piVar8 = (int *)(**(code **)(*piVar8 + 0x8c))((void *)(piVar8), 0x107ae878,0);
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)((void *)(piVar8));
    fVar9 = (float10)(**(code **)(*piVar8 + 0x20))((void *)(piVar8), param_2);
    if (fVar9 != (float10)0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      return (float10)1;
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return (float10)0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f71220 @ 0x00f71220 (SporeApp(V2).c:1820759) [frame]
float10 FUN_00f71220(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_0041cb40(local_24,&DAT_016c9a20);
  FUN_007c3d30(*(void **)(param_1 + 0x14),&local_60,(undefined4 *)0x0,(undefined4 *)0x0,
               (undefined4 *)0x0);
  FUN_00fb8db0(*(void **)(param_1 + 0x10),&local_44);
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar1 = *param_2;
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4 + 1e-08);
  fVar3 = 1.0 / SQRT(local_60 * local_60 + local_5c * local_5c + local_58 * local_58);
  local_44 = local_44 + fVar3 * local_60;
  local_40 = local_40 + local_5c * fVar3;
  local_3c = local_3c + local_58 * fVar3;
  fVar3 = 1.0 / SQRT(local_44 * local_44 + local_40 * local_40 + local_3c * local_3c);
  fVar5 = local_3c * fVar3 * fVar4 * fVar2 + local_40 * fVar3 * fVar5 * fVar2 +
          fVar3 * local_44 * fVar2 * fVar1;
  fVar4 = 0.0;
  if (0.0 <= fVar5) {
    fVar4 = fVar5;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  return (float10)(fVar4 * fVar4) * (float10)(fVar4 * fVar4);
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_44
#undef local_40
#undef local_3c
#undef local_24

// FUN_00f716b0 @ 0x00f716b0 (SporeApp(V2).c:1820802) [ci_lift, regvars, vcall_this]
float * FUN_00f716b0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  float *unaff_ESI;
  float10 fVar3;
  float fVar4;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)FUN_0067ddd0();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))((void *)(piVar2), 0x107ae878,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  fVar4 = 1.0;
  if (piVar2 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), unaff_retaddr);
    fVar4 = (float)fVar3;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *unaff_ESI = *(float *)(iVar1 + 0x59c) * fVar4;
  unaff_ESI[1] = *(float *)(iVar1 + 0x5a0) * fVar4;
  unaff_ESI[2] = *(float *)(iVar1 + 0x5a4) * fVar4;
  unaff_ESI[3] = fVar4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return unaff_ESI;
}

// FUN_00f71760 @ 0x00f71760 (SporeApp(V2).c:1820835) [vcall_this]
int FUN_00f71760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00f717b0 @ 0x00f717b0 (SporeApp(V2).c:1820856) [ci_lift, vcall_this]
void FUN_00f717b0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)FUN_0067ddd0();
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Height",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f7bc;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  uVar6 = 0xf86c06;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0xf86c06,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Gradient",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f7ec;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x276b1e8,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Normal",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f81c;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0xf86c19,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/FirstDeriv",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f84c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar6;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0xf86c22,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Above",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f87c;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1acdb9c,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/AboveBinary",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f8ac;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1c8a626,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Beach",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f8dc;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1acdb92,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/BeachBinary",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f90c;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1c8a61e,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Cliff",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f93c;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1acdb88,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/CiffBinary",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f96c;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  uVar6 = 0x1c8a610;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1c8a610,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/SeaBed",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f9a0;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  uVar5 = 0x1acdba5;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1acdba5,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/SeaBedBinary",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148f9d0;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  uVar4 = 0x1c8a62f;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x1c8a62f,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/LiveDead",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fa00;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar6;
  }
  uVar6 = 0x2c9c762;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c762,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/Grass",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fac0;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar5;
  }
  uVar5 = 0x2c9c763;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c763,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/Flora",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fa30;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar4;
  }
  uVar4 = 0x2c9c764;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c764,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/LiveFlora",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fa60;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar6;
  }
  uVar3 = 0;
  uVar6 = 0x2c9c765;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c765,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/DeadFlora",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fa90;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar5;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c766,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/DeadFloraColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_0148fbb0;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar4;
  }
  uVar5 = 0x2c9c767;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2c9c767,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Terrain/EffectMap/Specular",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_0148faf0;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar6;
    puVar2[5] = uVar3;
  }
  uVar6 = 0x2f7dcd2;
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2f7dcd2,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/EffectMap/Color",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_0148f78c;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *puVar2 = &PTR_FUN_0148fb20;
    puVar2[1] = &PTR_LAB_0148f99c;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), &DAT_016f280b,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/WaterColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_0148fb50;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar5;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2e831a1,0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Terrain/EffectMap/DeadColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_0148fb80;
    puVar2[1] = &PTR_LAB_0148f99c;
    puVar2[4] = uVar6;
  }
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0x2e831af,0,puVar2);
  return;
}

// FUN_00f74480 @ 0x00f74480 (SporeApp(V2).c:1821560) [ci_lift, regvars, vcall_unknown_this]
void FUN_00f74480_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  iVar1 = *param_2;
  puVar2 = FUN_00aa6bf0(0x2c);
  (**(code **)(iVar1 + 0x14))("groundCover",puVar2);
  iVar1 = *unaff_ESI;
  puVar2 = FUN_00aa32b0(0x2c);
  (**(code **)(iVar1 + 0x18))("groundCover",puVar2);
  return;
}

// FUN_00f747a0 @ 0x00f747a0 (SporeApp(V2).c:1821578) [ci_lift, vcall_unknown_this]
void FUN_00f747a0_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)(&DAT_016c9aa0 + (uint)*(byte *)((int)this + 0x22e) * 4) != (code *)0x0) {
    (**(code **)(&DAT_016c9aa0 + (uint)*(byte *)((int)this + 0x22e) * 4))
              (this,param_1,(int)this + 0x228);
  }
  *(short *)((int)this + 300) = *(short *)((int)this + 300) + 1;
  return;
}

// FUN_00f747e0 @ 0x00f747e0 (SporeApp(V2).c:1821591) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f747e0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x86]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[9] + 0x20))();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_1[0x86]);
  }
  if (-1 < param_1[0x87]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[9] + 0x20))();
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1[0x87]);
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0xc))();
    piVar1 = (int *)param_1[99];
    if (piVar1 != (int *)0x0) {
      param_1[99] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 0xc))();
    piVar1 = (int *)param_1[100];
    if (piVar1 != (int *)0x0) {
      param_1[100] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 0xc))();
    piVar1 = (int *)param_1[0x65];
    if (piVar1 != (int *)0x0) {
      param_1[0x65] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  param_1[7] = 0;
  param_1[9] = 0;
  return;
}

// FUN_00f749d0 @ 0x00f749d0 (SporeApp(V2).c:1821638) [frame, vcall_this]
void FUN_00f749d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((((param_1 == 0) || (*(short *)(*(int *)((int)this + 0x1c) + 0x80) == 0)) ||
      (uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 8), (uVar1 >> 2 & 1) != 0)) ||
     ((uVar1 >> 0x1c & 1) != 0)) {
    if ((*(char *)((int)this + 0xc) == '\0') || (*(char *)((int)this + 0xd) != '\0')) {
      *(undefined1 *)((int)this + 0xd) = 0;
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    *(undefined8 *)((int)this + 0x40) = 0;
    *(undefined8 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0xac);
    *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0xb0);
    iVar2 = *(int *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x58) = 0;
    *(undefined4 *)((int)this + 0x120) = *(undefined4 *)((int)this + 0xb4);
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar2 + 0x13c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar2 + 0x140);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar2 + 0x144);
    if (*(float *)(iVar2 + 0x1c) < 0.0) {
      if (*(float *)(iVar2 + 0x24) < 0.0) {
        *(undefined4 *)((int)this + 0x7c) = 0;
      }
      else {
        local_4 = *(undefined4 *)(iVar2 + 0x28);
        local_8 = *(float *)(iVar2 + 0x24);
        fVar4 = FUN_004df2d0(&local_8);
        *(float *)((int)this + 0x7c) = (float)fVar4;
      }
    }
    else {
      local_4 = *(undefined4 *)(iVar2 + 0x20);
      local_8 = *(float *)(iVar2 + 0x1c);
      fVar4 = FUN_004df2d0(&local_8);
      *(float *)((int)this + 0x7c) = (float)fVar4;
    }
    *(bool *)((int)this + 0x38) = param_1 != 0;
    if (-1 < *(int *)((int)this + 0x21c)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
      (**(code **)(*piVar3 + 0x24))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x21c),*(undefined1 *)((int)this + 0xe));
      return;
    }
    if (-1 < *(int *)((int)this + 0x218)) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
      (**(code **)(*piVar3 + 0x38))
                ((void *)(piVar3), *(undefined4 *)((int)this + 0x218),*(undefined1 *)((int)this + 0xe));
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00f74b40 @ 0x00f74b40 (SporeApp(V2).c:1821701)
void FUN_00f74b40(int param_1, int param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = ((*param_3 - *(float *)(param_1 + 0xb4)) - *(float *)(param_1 + 0x1ac)) /
          (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0x1ac));
  fVar12 = ((param_3[1] - *(float *)(param_1 + 0xb8)) - *(float *)(param_1 + 0x1b0)) /
           (*(float *)(param_1 + 0x1bc) - *(float *)(param_1 + 0x1b0));
  fVar10 = ((param_3[2] - *(float *)(param_1 + 0xbc)) - *(float *)(param_1 + 0x1b4)) /
           (*(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1b4));
  iVar4 = (int)ROUND(fVar8);
  if (fVar8 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  iVar5 = (int)ROUND(fVar12);
  if (fVar12 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  iVar6 = (int)ROUND(fVar10);
  if (fVar10 < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  fVar13 = *(float *)(param_1 + 0xd8) * ((fVar10 - (float)iVar6) - 0.5) +
           *(float *)(param_1 + 0xd4) * ((fVar12 - (float)iVar5) - 0.5) +
           *(float *)(param_1 + 0xd0) * ((fVar8 - (float)iVar4) - 0.5) + 0.5;
  fVar11 = 0.0;
  if (0.0 <= fVar13) {
    fVar11 = fVar13;
  }
  if (1.0 <= fVar11) {
    fVar11 = 1.0;
  }
  pfVar3 = *(float **)(param_2 + 0x184);
  if (pfVar3 != *(float **)(param_2 + 0x188)) {
    iVar7 = (*(int *)(param_2 + 0x188) - (int)pfVar3) / 0xc + -1;
    if (iVar7 == 0) {
      fVar14 = *pfVar3;
      fVar9 = pfVar3[1];
      fVar13 = pfVar3[2];
    }
    else {
      fVar13 = (float)iVar7;
      if (iVar7 < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      iVar7 = (int)(fVar13 * fVar11);
      fVar13 = fVar13 * fVar11 - (float)iVar7;
      pfVar3 = (float *)(*(int *)(param_2 + 0x184) + iVar7 * 0xc);
      if (fVar13 <= 0.0) {
        fVar14 = *pfVar3;
        fVar9 = pfVar3[1];
        fVar13 = pfVar3[2];
      }
      else {
        fVar14 = *pfVar3 + (pfVar3[3] - *pfVar3) * fVar13;
        fVar9 = pfVar3[1] + (pfVar3[4] - pfVar3[1]) * fVar13;
        fVar13 = pfVar3[2] + (pfVar3[5] - pfVar3[2]) * fVar13;
      }
    }
    *param_4 = *param_4 * fVar14;
    param_4[1] = param_4[1] * fVar9;
    param_4[2] = param_4[2] * fVar13;
  }
  pfVar3 = *(float **)(param_2 + 0x198);
  if (pfVar3 != *(float **)(param_2 + 0x19c)) {
    iVar7 = (*(int *)(param_2 + 0x19c) - (int)pfVar3 >> 2) + -1;
    if (iVar7 == 0) {
      *param_5 = *pfVar3 * *param_5;
    }
    else {
      fVar13 = (float)iVar7;
      if (iVar7 < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      iVar7 = (int)(fVar13 * fVar11);
      fVar11 = fVar13 * fVar11 - (float)iVar7;
      if (fVar11 <= 0.0) {
        *param_5 = *(float *)(*(int *)(param_2 + 0x198) + iVar7 * 4) * *param_5;
      }
      else {
        fVar13 = *(float *)(*(int *)(param_2 + 0x198) + iVar7 * 4);
        *param_5 = ((*(float *)(*(int *)(param_2 + 0x198) + 4 + iVar7 * 4) - fVar13) * fVar11 +
                   fVar13) * *param_5;
      }
    }
  }
  fVar11 = *(float *)(param_1 + 0x1b0);
  fVar13 = *(float *)(param_1 + 0x1bc);
  fVar14 = *(float *)(param_1 + 0x1b4);
  fVar9 = *(float *)(param_1 + 0x1c0);
  fVar1 = *(float *)(param_1 + 0xb8);
  fVar2 = *(float *)(param_1 + 0xbc);
  *param_3 = *(float *)(param_1 + 0xb4) +
             *(float *)(param_1 + 0x1ac) +
             (*(float *)(param_1 + 0x1b8) - *(float *)(param_1 + 0x1ac)) * (fVar8 - (float)iVar4);
  param_3[1] = fVar1 + fVar11 + (fVar13 - fVar11) * (fVar12 - (float)iVar5);
  param_3[2] = fVar2 + fVar14 + (fVar9 - fVar14) * (fVar10 - (float)iVar6);
  return;
}

// FUN_00f75005 @ 0x00f75005 (SporeApp(V2).c:1821819) [ci_lift, partial_var, regvars, stackref, vcall_this]
#undef _DAT_015b0ee4
#undef _DAT_015b0ee8
#define _DAT_015b0ee4 (*(undefined4 *)GIMG(0x15b0ee4))
#define _DAT_015b0ee8 (*(undefined4 *)GIMG(0x15b0ee8))
undefined4 FUN_00f75005_ghidra(void)
{
  undefined4 stack0x00000010;
  undefined4 stack0x00000020;
  undefined4 stack0x00000024;
  undefined4 stack0x00000030;
  undefined4 stack0x00000034;
  float *pfVar1;
  byte *this;
  char cVar2;
  float in_EAX;
  float *pfVar3;
  int iVar4;
  float extraout_EAX;
  undefined4 *puVar5;
  int unaff_EBP;
  float10 fVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  undefined4 uStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float in_stack_00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000044;
  float fStack00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  
  fVar12 = *(float *)(in_stack_00000050 + 0xb4);
  fVar11 = *(float *)(in_stack_00000050 + 0xb8);
  fVar10 = *(float *)(in_stack_00000050 + 0xbc);
  this = (byte *)(in_stack_00000050 + 0xe8);
  fVar9 = fVar11;
  if ((*(byte *)(in_stack_00000050 + 0xe8) & 2) != 0) {
    in_EAX = *(float *)(in_stack_00000050 + 0x114) * fVar10 +
             *(float *)(in_stack_00000050 + 0x108) * fVar11 +
             fVar12 * *(float *)(in_stack_00000050 + 0xfc);
    fVar9 = *(float *)(in_stack_00000050 + 0x100) * fVar12 +
            *(float *)(in_stack_00000050 + 0x118) * fVar10 +
            *(float *)(in_stack_00000050 + 0x10c) * fVar11;
    fVar10 = *(float *)(in_stack_00000050 + 0x104) * fVar12 +
             *(float *)(in_stack_00000050 + 0x11c) * fVar10 +
             *(float *)(in_stack_00000050 + 0x110) * fVar11;
    fVar12 = in_EAX;
  }
  fVar11 = *(float *)(in_stack_00000050 + 0xf8);
  fVar13 = *(float *)(unaff_EBP + 0x10);
  pfVar1 = (float *)(unaff_EBP + 0x10);
  fStack00000034 = *(float *)(in_stack_00000050 + 0xec) + fVar12 * fVar11;
  fVar12 = *(float *)(unaff_EBP + 0x14);
  fStack00000038 = *(float *)(in_stack_00000050 + 0xf0) + fVar9 * fVar11;
  fVar9 = *(float *)(unaff_EBP + 0x18);
  fStack0000003c = *(float *)(in_stack_00000050 + 0xf4) + fVar10 * fVar11;
  fVar11 = fVar12;
  if ((*this & 2) != 0) {
    in_EAX = *(float *)(in_stack_00000050 + 0x114) * fVar9 +
             *(float *)(in_stack_00000050 + 0x108) * fVar12 +
             fVar13 * *(float *)(in_stack_00000050 + 0xfc);
    fVar11 = *(float *)(in_stack_00000050 + 0x100) * fVar13 +
             *(float *)(in_stack_00000050 + 0x118) * fVar9 +
             *(float *)(in_stack_00000050 + 0x10c) * fVar12;
    fVar9 = *(float *)(in_stack_00000050 + 0x104) * fVar13 +
            *(float *)(in_stack_00000050 + 0x11c) * fVar9 +
            *(float *)(in_stack_00000050 + 0x110) * fVar12;
    fVar13 = in_EAX;
    in_stack_00000020 = fVar9;
    fStack0000001c = fVar11;
  }
  fVar12 = *(float *)(in_stack_00000050 + 0xf8);
  fStack00000024 = *(float *)(in_stack_00000050 + 0xec) + fVar12 * fVar13;
  fStack00000028 = *(float *)(in_stack_00000050 + 0xf0) + fVar11 * fVar12;
  fStack0000002c = *(float *)(in_stack_00000050 + 0xf4) + fVar9 * fVar12;
  fStack00000048 = DAT_015b0eec;
  fStack0000000c =
       fStack00000034 * fStack00000034 + fStack0000003c * fStack0000003c +
       fStack00000038 * fStack00000038;
  fStack00000004 =
       fStack00000024 * fStack00000024 + fStack0000002c * fStack0000002c +
       fStack00000028 * fStack00000028;
  fStack00000010 = (double)CONCAT44(uStack00000014,fStack00000004);
  fStack00000044 =
       fStack00000024 * fStack00000034 + fStack0000002c * fStack0000003c +
       fStack00000028 * fStack00000038;
  fStack00000008 = fStack00000044 * fStack00000044;
  fVar12 = (fStack0000000c / (DAT_015b0eec * DAT_015b0eec + fStack0000000c)) * fStack00000004 *
           fStack0000000c;
  fStack00000018 = (double)CONCAT44(fStack0000001c,fVar12);
  if (fStack00000008 < fVar12) {
    fVar6 = FUN_009360d0(&DAT_016778dc);
    if ((float10)_DAT_015b0ee8 <= fVar6) {
      fStack00000004 = fStack00000044 / fStack0000000c;
      fStack0000000c = fStack00000004;
      fVar6 = FUN_009360d0(&DAT_016778dc);
      fVar6 = ((float10)1 - fVar6) *
              ((float10)fStack00000004 /
              SQRT((float10)fStack00000010 - (float10)fStack0000000c * (float10)fStack00000044)) *
              (float10)fStack00000048 + fVar6;
      fStack00000044 = (float)(fVar6 + fVar6);
      fStack00000024 =
           (fStack00000034 * fStack00000004 - fStack00000024) * fStack00000044 + fStack00000024;
      fStack00000028 =
           (fStack00000038 * fStack00000004 - fStack00000028) * fStack00000044 + fStack00000028;
      fStack0000002c =
           (fStack0000003c * fStack00000004 - fStack0000002c) * fStack00000044 + fStack0000002c;
      *pfVar1 = fStack00000024;
      *(float *)(unaff_EBP + 0x14) = fStack00000028;
      *(float *)(unaff_EBP + 0x18) = fStack0000002c;
    }
    else {
      fStack00000044 = *(float *)(in_stack_0000004c + 100);
      if (fStack00000044 < 0.0) {
        if ((*(uint *)(in_stack_0000004c + 8) >> 4 & 1) == 0) {
          pfVar3 = cConfigManagerUnnamedBE0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac));
        }
        else {
          pfVar3 = (float *)FUN_00a816d0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac));
        }
        *pfVar1 = *pfVar3;
        *(float *)(unaff_EBP + 0x14) = pfVar3[1];
        *(float *)(unaff_EBP + 0x18) = pfVar3[2];
        FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),pfVar1);
      }
      else {
        pfVar3 = (float *)FUN_00a817c0(&stack0x00000034,(float *)(in_stack_00000050 + 0x1ac),
                                       fStack00000044);
        *pfVar1 = *pfVar3;
        *(float *)(unaff_EBP + 0x14) = pfVar3[1];
        *(float *)(unaff_EBP + 0x18) = pfVar3[2];
        FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),pfVar1);
      }
    }
    *(undefined4 *)(unaff_EBP + 0x34) = 0x3f800000;
    if (((*(uint *)(in_stack_0000004c + 8) >> 5 & 1) != 0) &&
       (*(int *)(in_stack_00000050 + 0x198) != 0)) {
      fStack00000024 = *pfVar1;
      fStack00000028 = *(float *)(unaff_EBP + 0x14);
      fStack0000002c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000024);
      }
      else {
        FUN_007cdee0(this,&stack0x00000024);
      }
      cVar2 = (**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000024);
      if (cVar2 != '\0') {
        fVar6 = (float10)(**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x20))
                                   ((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000024);
        fStack0000002c = (float)fVar6;
        fStack00000010 =
             (double)CONCAT44(*(undefined4 *)(in_stack_00000050 + 0x1c0),
                              *(undefined4 *)(in_stack_00000050 + 0x1b4));
        fVar6 = (float10)FUN_007cdb90(&stack0x00000010);
        fStack0000002c = (float)(fVar6 + (float10)fStack0000002c);
        if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
          FUN_007cdee0((void *)(in_stack_00000050 + 0xb0),&stack0x00000024);
        }
        else {
          FUN_007cda70(this,&stack0x00000024);
        }
        *pfVar1 = fStack00000024;
        *(float *)(unaff_EBP + 0x14) = fStack00000028;
        *(float *)(unaff_EBP + 0x18) = fStack0000002c;
      }
    }
    fVar6 = (float10)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xe8));
    *(float *)(unaff_EBP + 0x38) = (float)fVar6;
    fVar6 = (float10)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xec));
    *(float *)(unaff_EBP + 0x3c) = (float)fVar6;
    in_EAX = (float)FUN_007d45d0(1.0,*(float *)(in_stack_0000004c + 0xf0));
    *(float *)(unaff_EBP + 0x40) = (float)extraout_ST0;
    if (*(int *)(in_stack_00000050 + 0x19c) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a2) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0(this,&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000034);
      if (SUB41(in_EAX,0) != '\0') {
        (**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x2c))
                  ((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000024,&stack0x00000034);
        *(float *)(unaff_EBP + 0x34) = *(float *)(unaff_EBP + 0x34) * in_stack_00000030;
        in_EAX = (float)X_eec2e0((float *)(unaff_EBP + 0x38),&stack0x00000024);
      }
    }
    if (*(int *)(in_stack_00000050 + 0x198) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a1) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0(this,&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x198) + 0x20))((void *)(*(int *)(in_stack_00000050 + 0x198)), &stack0x00000034);
      if (extraout_ST0_00 < (float10)0.5) {
        *(undefined4 *)(unaff_EBP + 0x34) = 0;
      }
    }
  }
  if (((*(char *)(in_stack_00000050 + 0x17) != '\0') || (fStack00000008 < fStack00000018)) &&
     (*(char *)(in_stack_00000050 + 0x200) != '\0')) {
    puVar5 = *(undefined4 **)(in_stack_00000050 + 0x1d4);
    fStack00000044 = *(float *)(in_stack_00000050 + 0x1ec);
    if (puVar5 != *(undefined4 **)(in_stack_00000050 + 0x1d8)) {
      do {
        fStack00000048 = (float)(*(uint *)puVar5[1] & _DAT_015b0ee4);
        if (fStack00000048 != 0.0) {
          if (puVar5[2] == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = puVar5[3] + (int)fStack00000044;
          }
          cVar2 = (**(code **)(*(int *)*puVar5 + 0x10))((void *)(*puVar5), pfVar1,pfVar1,&stack0x00000034,0,iVar4,0);
          if (cVar2 != '\0') {
            fVar12 = *(float *)(puVar5[1] + 0x20);
            if (fVar12 != 0.0) {
              *pfVar1 = *pfVar1 + fVar12 * fStack00000034;
              *(float *)(unaff_EBP + 0x14) = fVar12 * fStack00000038 + *(float *)(unaff_EBP + 0x14);
              *(float *)(unaff_EBP + 0x18) = fVar12 * fStack0000003c + *(float *)(unaff_EBP + 0x18);
            }
            *(float *)(unaff_EBP + 0x48) = fStack00000034;
            *(float *)(unaff_EBP + 0x4c) = fStack00000038;
            *(float *)(unaff_EBP + 0x50) = fStack0000003c;
            break;
          }
        }
        puVar5 = puVar5 + 6;
      } while (puVar5 != *(undefined4 **)(in_stack_00000050 + 0x1d8));
    }
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xe8));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xe8) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x38) = (float)fVar6;
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xec));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xec) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x3c) = (float)fVar6;
    fStack00000010 = (double)(1.0 - *(float *)(in_stack_0000004c + 0xf0));
    fStack00000018 = (double)(*(float *)(in_stack_0000004c + 0xf0) + 1.0);
    fVar7 = FUN_009360d0(&DAT_016778dc);
    fVar6 = (float10)fStack00000018;
    fVar8 = (float10)fStack00000010;
    fVar7 = fVar7 * (fVar6 - fVar8) + fVar8;
    if ((fVar7 < fVar6) && (fVar6 = fVar7, fVar7 < fVar8)) {
      fVar6 = fVar8;
    }
    *(float *)(unaff_EBP + 0x40) = (float)fVar6;
    in_EAX = extraout_EAX;
    if (*(int *)(in_stack_00000050 + 0x19c) != 0) {
      fStack00000034 = *pfVar1;
      fStack00000038 = *(float *)(unaff_EBP + 0x14);
      fStack0000003c = *(float *)(unaff_EBP + 0x18);
      if (*(char *)(in_stack_00000050 + 0x1a2) == '\0') {
        FUN_007cda70((void *)(in_stack_00000050 + 0xb0),&stack0x00000034);
      }
      else {
        FUN_007cdee0((void *)(in_stack_00000050 + 0xe8),&stack0x00000034);
      }
      in_EAX = (float)(**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x18))((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000034);
      if (SUB41(in_EAX,0) != '\0') {
        (**(code **)(**(int **)(in_stack_00000050 + 0x19c) + 0x2c))
                  ((void *)(*(int *)(in_stack_00000050 + 0x19c)), &stack0x00000020,&stack0x00000030);
        *(float *)(unaff_EBP + 0x34) = *(float *)(unaff_EBP + 0x34) * fStack00000024;
        in_EAX = *(float *)(unaff_EBP + 0x40) * in_stack_00000020;
        *(float *)(unaff_EBP + 0x38) = fStack00000018 * *(float *)(unaff_EBP + 0x38);
        *(float *)(unaff_EBP + 0x3c) = *(float *)(unaff_EBP + 0x3c) * fStack0000001c;
        *(float *)(unaff_EBP + 0x40) = in_EAX;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef _DAT_015b0ee4
#undef _DAT_015b0ee8

// FUN_00f75c10 @ 0x00f75c10 (SporeApp(V2).c:1822126) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f75c10_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  float in_EAX;
  float extraout_EAX;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(param_1 + 0x10);
  local_8 = *(float *)(param_1 + 0x14);
  local_4 = *(float *)(param_1 + 0x18);
  if (*(char *)((int)this + 0x1a1) != '\0') {
    in_EAX = (float)CONCAT31((int3)((uint)in_EAX >> 8),2);
    fVar3 = local_c;
    fVar4 = local_8;
    if ((*(byte *)((int)this + 0xb0) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0xdc) * local_4 + *(float *)((int)this + 0xd0) * local_8 +
              *(float *)((int)this + 0xc4) * local_c;
      fVar4 = *(float *)((int)this + 0xe0) * local_4 + *(float *)((int)this + 0xd4) * local_8 +
              *(float *)((int)this + 200) * local_c;
      local_4 = *(float *)((int)this + 0xe4) * local_4 + *(float *)((int)this + 0xd8) * local_8 +
                *(float *)((int)this + 0xcc) * local_c;
      local_14 = fVar4;
      local_10 = local_4;
    }
    fVar6 = *(float *)((int)this + 0xc0);
    fVar5 = fVar6 * fVar3 + *(float *)((int)this + 0xb4);
    fVar4 = *(float *)((int)this + 0xb8) + fVar6 * fVar4;
    fVar6 = *(float *)((int)this + 0xbc) + fVar6 * local_4;
    fVar3 = fVar5;
    if ((*(byte *)((int)this + 0xe8) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0x114) * fVar6 + *(float *)((int)this + 0x108) * fVar4 +
              *(float *)((int)this + 0xfc) * fVar5;
      in_EAX = *(float *)((int)this + 0x118) * fVar6 + *(float *)((int)this + 0x10c) * fVar4 +
               *(float *)((int)this + 0x100) * fVar5;
      fVar6 = *(float *)((int)this + 0x11c) * fVar6 + *(float *)((int)this + 0x110) * fVar4 +
              *(float *)((int)this + 0x104) * fVar5;
      fVar4 = in_EAX;
      local_14 = in_EAX;
      local_10 = fVar6;
    }
    fVar5 = *(float *)((int)this + 0xf8);
    local_c = *(float *)((int)this + 0xec) + fVar5 * fVar3;
    local_8 = *(float *)((int)this + 0xf0) + fVar5 * fVar4;
    local_4 = *(float *)((int)this + 0xf4) + fVar5 * fVar6;
  }
  if ((*(int **)((int)this + 0x198) != (int *)0x0) &&
     (in_EAX = (float)(**(code **)(**(int **)((int)this + 0x198) + 0x18))((void *)(*(int *)((int)this + 0x198)), &local_c),
     SUB41(in_EAX,0) != '\0')) {
    fVar1 = (float10)(**(code **)(**(int **)((int)this + 0x198) + 0x20))((void *)(*(int *)((int)this + 0x198)), &local_10);
    local_4 = (float)fVar1;
    in_EAX = *(float *)(*(int *)((int)this + 0x24) + 8);
    if (((uint)in_EAX >> 6 & 1) == 0) {
      if (((uint)in_EAX >> 7 & 1) != 0) {
        fVar2 = FUN_009360d0(&DAT_016778dc);
        fVar1 = (float10)local_4;
        in_EAX = extraout_EAX;
        if (fVar1 <= fVar2) goto LAB_00f75f35;
      }
    }
    else if ((local_4 < *(float *)((int)this + 0x16c)) ||
            (*(float *)((int)this + 0x170) <= local_4 && local_4 != *(float *)((int)this + 0x170)))
    goto LAB_00f75f35;
    if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 5 & 1) != 0) {
      local_c = (float)fVar1;
      fVar1 = FUN_004df2d0((float *)&stack0xffffffe0);
      local_c = (float)(fVar1 + (float10)local_c);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (*(char *)((int)this + 0x1a1) != '\0') {
      FUN_007cda70((void *)((int)this + 0xe8),&local_14);
      FUN_007cda70((void *)((int)this + 0xb0),&local_14);
    }
    *(float *)(param_1 + 0x10) = local_14;
    *(float *)(param_1 + 0x14) = local_10;
    *(float *)(param_1 + 0x18) = local_c;
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
LAB_00f75f35: ;
  return (uint)in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f75fc0 @ 0x00f75fc0 (SporeApp(V2).c:1822221)
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
undefined4 * FUN_00f75fc0(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  do {
    puVar2 = DAT_016c9b68;
    if (DAT_016c9b68 != (undefined4 *)0x0) {
      puVar1 = DAT_016c9b68 + 1;
      DAT_016c9b68 = (undefined4 *)*DAT_016c9b68;
      *puVar1 = 0;
      *puVar2 = 0;
      return puVar2;
    }
    uVar3 = FUN_00926650(&DAT_016c9b58,(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  return (undefined4 *)0x0;
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// FUN_00f76000 @ 0x00f76000 (SporeApp(V2).c:1822244) [frame]
void FUN_00f76000(int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  switch(*(char *)(param_2 + 0x134)) {
  case '\x01': ;
  case '\x05': ;
    local_18 = (*(float *)(param_2 + 0x38) + *(float *)(param_2 + 0x2c)) * 0.5;
    local_14 = (*(float *)(param_2 + 0x3c) + *(float *)(param_2 + 0x30)) * 0.5;
    local_10 = (*(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x34)) * 0.5;
    if (*(char *)(param_2 + 0x134) == '\x01') {
      FUN_00a7d6b0((void *)(param_1 + 0xb0),&local_18);
      FUN_00a7d6b0((void *)(param_1 + 0xe8),&local_18);
    }
    local_c = local_14 * DAT_016c9ba8 - local_10 * DAT_016c9ba4;
    local_8 = local_10 * DAT_016c9ba0 - local_18 * DAT_016c9ba8;
    local_4 = local_18 * DAT_016c9ba4 - local_14 * DAT_016c9ba0;
    fVar6 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    if (fVar6 <= 0.0001) {
      *param_3 = DAT_016c9bac;
      param_3[1] = DAT_016c9bb0;
      param_3[2] = DAT_016c9bb4;
      param_3[3] = DAT_016c9bb8;
      param_3[4] = DAT_016c9bbc;
      fVar6 = DAT_016c9bc0;
    }
    else {
      fVar6 = 1.0 / fVar6;
      local_18 = fVar6 * local_c;
      local_14 = local_8 * fVar6;
      *param_3 = local_18;
      local_10 = local_4 * fVar6;
      param_3[1] = local_14;
      param_3[2] = local_10;
      local_c = param_3[2] * DAT_016c9ba4 - param_3[1] * DAT_016c9ba8;
      local_8 = *param_3 * DAT_016c9ba8 - param_3[2] * DAT_016c9ba0;
      local_4 = param_3[1] * DAT_016c9ba0 - *param_3 * DAT_016c9ba4;
      param_3[3] = local_c;
      param_3[4] = local_8;
      fVar6 = local_4;
    }
    param_3[5] = fVar6;
    if (*(char *)(param_2 + 0x134) == '\x05') {
      FUN_00a7d6b0((void *)(param_1 + 0xb0),param_3);
      FUN_00a7d6b0((void *)(param_1 + 0xb0),param_3 + 3);
      FUN_00a7d6b0((void *)(param_1 + 0xe8),param_3);
      FUN_00a7d6b0((void *)(param_1 + 0xe8),param_3 + 3);
    }
    break;
  default: ;
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x5c);
    param_3[1] = *(float *)(iVar3 + 0x60);
    param_3[2] = *(float *)(iVar3 + 100);
    iVar3 = *(int *)(param_1 + 0x30);
    param_3[3] = *(float *)(iVar3 + 0x74);
    param_3[4] = *(float *)(iVar3 + 0x78);
    param_3[5] = *(float *)(iVar3 + 0x7c);
    break;
  case '\x06': ;
    pfVar1 = param_3 + 3;
    *pfVar1 = DAT_016c9ba0;
    param_3[4] = DAT_016c9ba4;
    param_3[5] = DAT_016c9ba8;
    FUN_00a7d6b0((void *)(param_1 + 0xb0),pfVar1);
    FUN_00a7d6b0((void *)(param_1 + 0xe8),pfVar1);
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = *pfVar1 * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - *pfVar1 * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
    break;
  case '\a': ;
    iVar3 = *(int *)(param_1 + 0x30);
    param_3[3] = *(float *)(iVar3 + 0xf4);
    param_3[4] = *(float *)(iVar3 + 0xf8);
    param_3[5] = *(float *)(iVar3 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x30);
    *param_3 = *(float *)(iVar3 + 0x68);
    param_3[1] = *(float *)(iVar3 + 0x6c);
    param_3[2] = *(float *)(iVar3 + 0x70);
    fVar6 = param_3[1];
    fVar2 = *param_3;
    *param_3 = param_3[5] * fVar6 - param_3[4] * param_3[2];
    param_3[1] = param_3[3] * param_3[2] - param_3[5] * fVar2;
    param_3[2] = param_3[4] * fVar2 - param_3[3] * fVar6;
    fVar6 = 1.0 / (SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) +
                  0.1);
    *param_3 = fVar6 * *param_3;
    param_3[1] = param_3[1] * fVar6;
    param_3[2] = fVar6 * param_3[2];
  }
  if (*(char *)(param_2 + 0x180) != '\0' || *(char *)(param_2 + 0x182) != '\0') {
    param_3[6] = (float)*(byte *)(param_2 + 0x181) * 0.003921569;
    param_3[7] = (float)*(byte *)(param_2 + 0x180) * 0.0627451;
    param_3[8] = (float)*(byte *)(param_2 + 0x183) * 0.003921569;
    param_3[9] = (float)*(byte *)(param_2 + 0x182) * 0.0627451;
  }
  fVar6 = 0.0;
  if ((*(byte *)(param_2 + 0x132) < 2) && (*(byte *)(param_2 + 0x133) < 2)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(param_3 + 10) = uVar4;
  param_3[0xb] = 1.0 / (float)*(byte *)(param_2 + 0x132);
  param_3[0xc] = 1.0 / (float)*(byte *)(param_2 + 0x133);
  param_3[0xd] = (float)(*(byte *)(param_2 + 0x132) - 1);
  param_3[0xe] = (float)(*(byte *)(param_2 + 0x133) - 1);
  param_3[0xf] = 0.0;
  uVar5 = (uint)*(byte *)(param_2 + 0x132);
  if (1 < uVar5) {
    do {
      uVar5 = (int)uVar5 >> 1;
      fVar6 = (float)((int)fVar6 + 1);
    } while (1 < uVar5);
    param_3[0xf] = fVar6;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f765a0 @ 0x00f765a0 (SporeApp(V2).c:1822391) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c9b20
#undef _DAT_016c9b24
#define _DAT_016c9b20 (*(undefined4 *)GIMG(0x16c9b20))
#define _DAT_016c9b24 (*(undefined4 *)GIMG(0x16c9b24))
void FUN_00f765a0_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x1e8);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  int unaff_ESI;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define uStack_1cd GHIDRA_FVAR(undefined1, 0x1cd)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define iStack_1b4 GHIDRA_FVAR(int, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define iStack_198 GHIDRA_FVAR(int, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define iStack_190 GHIDRA_FVAR(int, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define cStack_164 GHIDRA_FVAR(char, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define uStack_158 GHIDRA_FVAR(uint, 0x158)
#define uStack_154 GHIDRA_FVAR(uint, 0x154)
#define uStack_150 GHIDRA_FVAR(undefined4, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  iVar1 = *(int *)(param_1 + 0x24);
  FUN_00f76000(param_1,iVar1,&local_180);
  puVar9 = *(undefined4 **)(param_1 + 0x18);
  local_ac = (float)((*(int *)(iVar1 + 0xf8) - *(int *)(iVar1 + 0xf4) >> 2) + -1);
  local_dc = (float)((*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2) + -1);
  local_74 = (float)((*(int *)(iVar1 + 0xa4) - *(int *)(iVar1 + 0xa0) >> 2) + -1);
  local_bc = (float)((*(int *)(iVar1 + 0xbc) - *(int *)(iVar1 + 0xb8) >> 2) + -1);
  local_64 = (float)((*(int *)(iVar1 + 0xd8) - *(int *)(iVar1 + 0xd4)) / 0xc + -1);
  local_cc = (float)(uint)*param_3;
  local_60 = (uint)param_3[1];
  local_184 = (float)(uint)param_3[2];
  local_1a8 = *(float *)(param_1 + 0x20);
  do {
    if ((int)local_1a8 < 1) {
      return;
    }
    iVar3 = (**(code **)*param_2)((void *)(param_2), local_1a8,&local_1dc,&local_1e0);
    iStack_1b4 = iStack_1b4 - iVar3;
    if (0 < iVar3) {
      do {
        iStack_198 = iVar3;
        fStack_f8 = (float)puVar9[2] / (float)puVar9[3];
        if (fStack_80 == 0.0) {
          local_74 = **(float **)(iVar1 + 0xa0);
        }
        else {
          local_1e0 = fStack_80;
          fStack_1e4 = (float)(int)fStack_80;
          if ((int)fStack_80 < 0) {
            fStack_1e4 = fStack_1e4 + 4.2949673e+09;
          }
          fStack_1e4 = fStack_1e4 * fStack_f8;
          iVar3 = (int)fStack_1e4;
          if (fStack_1e4 - (float)iVar3 <= 0.0) {
            local_74 = *(float *)(*(int *)(iVar1 + 0xa0) + iVar3 * 4);
          }
          else {
            local_74 = *(float *)(*(int *)(iVar1 + 0xa0) + iVar3 * 4);
            local_74 = (*(float *)(*(int *)(iVar1 + 0xa0) + 4 + iVar3 * 4) - local_74) *
                       (fStack_1e4 - (float)iVar3) + local_74;
          }
        }
        local_74 = (float)puVar9[0xb] * local_74;
        if (fStack_e8 == 0.0) {
          fStack_1b8 = **(float **)(iVar1 + 0x88);
        }
        else {
          local_1e0 = fStack_e8;
          fStack_1e4 = (float)(int)fStack_e8;
          if ((int)fStack_e8 < 0) {
            fStack_1e4 = fStack_1e4 + 4.2949673e+09;
          }
          fStack_1e4 = fStack_1e4 * fStack_f8;
          iVar3 = (int)fStack_1e4;
          if (fStack_1e4 - (float)iVar3 <= 0.0) {
            fStack_1b8 = *(float *)(*(int *)(iVar1 + 0x88) + iVar3 * 4);
          }
          else {
            fStack_1b8 = *(float *)(*(int *)(iVar1 + 0x88) + iVar3 * 4);
            fStack_1b8 = (*(float *)(*(int *)(iVar1 + 0x88) + 4 + iVar3 * 4) - fStack_1b8) *
                         (fStack_1e4 - (float)iVar3) + fStack_1b8;
          }
        }
        fStack_1b8 = (float)puVar9[10] * *(float *)(param_1 + 0x17c) * fStack_1b8;
        if (fStack_c8 == 0.0) {
          fVar16 = **(float **)(iVar1 + 0xb8);
        }
        else {
          local_1e0 = fStack_c8;
          fStack_1e4 = (float)(int)fStack_c8;
          if ((int)fStack_c8 < 0) {
            fStack_1e4 = fStack_1e4 + 4.2949673e+09;
          }
          fStack_1e4 = fStack_1e4 * fStack_f8;
          iVar3 = (int)fStack_1e4;
          if (fStack_1e4 - (float)iVar3 <= 0.0) {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xb8) + iVar3 * 4);
          }
          else {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xb8) + iVar3 * 4);
            fVar16 = (*(float *)(*(int *)(iVar1 + 0xb8) + 4 + iVar3 * 4) - fVar16) *
                     (fStack_1e4 - (float)iVar3) + fVar16;
          }
        }
        fStack_194 = (float)puVar9[0xc] * fVar16 + *(float *)(iVar1 + 0xd0);
        if (fStack_70 == 0.0) {
          pfVar5 = *(float **)(iVar1 + 0xd4);
LAB_00f76918: ;
          fVar16 = pfVar5[2];
          fVar17 = pfVar5[1];
          fVar14 = *pfVar5;
        }
        else {
          local_1e0 = fStack_70;
          fStack_1e4 = (float)(int)fStack_70;
          if ((int)fStack_70 < 0) {
            fStack_1e4 = fStack_1e4 + 4.2949673e+09;
          }
          fStack_1e4 = fStack_1e4 * fStack_f8;
          iVar3 = (int)fStack_1e4;
          fVar16 = fStack_1e4 - (float)iVar3;
          if (fVar16 <= 0.0) {
            pfVar5 = (float *)(*(int *)(iVar1 + 0xd4) + iVar3 * 0xc);
            goto LAB_00f76918;
          }
          iVar2 = *(int *)(iVar1 + 0xd4);
          pfVar5 = (float *)(iVar2 + iVar3 * 0xc);
          fVar14 = (*(float *)(iVar2 + 0xc + iVar3 * 0xc) - *(float *)(iVar2 + iVar3 * 0xc)) *
                   fVar16 + *pfVar5;
          fVar17 = pfVar5[1] +
                   (*(float *)(iVar2 + 0x10 + iVar3 * 0xc) - *(float *)(iVar2 + 4 + iVar3 * 0xc)) *
                   fVar16;
          fVar16 = pfVar5[2] +
                   (*(float *)(iVar2 + 0x14 + iVar3 * 0xc) - *(float *)(iVar2 + 8 + iVar3 * 0xc)) *
                   fVar16;
        }
        fStack_14c = (float)puVar9[0xe] * fVar14 * *(float *)(param_1 + 0x188);
        fStack_148 = (float)puVar9[0xf] * fVar17 * *(float *)(param_1 + 0x18c);
        fStack_144 = (float)puVar9[0x10] * fVar16 * *(float *)(param_1 + 400);
        if (fStack_b8 == 0.0) {
          fVar16 = **(float **)(iVar1 + 0xf4);
        }
        else {
          local_1e0 = fStack_b8;
          fStack_1e4 = (float)(int)fStack_b8;
          if ((int)fStack_b8 < 0) {
            fStack_1e4 = fStack_1e4 + 4.2949673e+09;
          }
          fStack_1e4 = fStack_1e4 * fStack_f8;
          iVar3 = (int)fStack_1e4;
          if (fStack_1e4 - (float)iVar3 <= 0.0) {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xf4) + iVar3 * 4);
          }
          else {
            fVar16 = *(float *)(*(int *)(iVar1 + 0xf4) + iVar3 * 4);
            fVar16 = (*(float *)(*(int *)(iVar1 + 0xf4) + 4 + iVar3 * 4) - fVar16) *
                     (fStack_1e4 - (float)iVar3) + fVar16;
          }
        }
        fStack_78 = *(float *)(iVar1 + 0x168);
        fStack_1d4 = (float)puVar9[6];
        fStack_1d8 = (float)puVar9[5];
        fStack_1c0 = (float)puVar9[0xd] * fVar16 * *(float *)(param_1 + 0x180);
        local_1dc = (float)puVar9[4];
        if (fStack_78 != 0.0) {
          local_64 = fStack_1d8 - *(float *)(param_1 + 0xb8);
          fStack_68 = local_1dc - *(float *)(param_1 + 0xb4);
          if ((*(uint *)(iVar1 + 8) >> 0x1d & 1) == 0) {
            fVar14 = (fStack_1d4 - *(float *)(param_1 + 0xbc)) * fStack_78;
            fStack_12c = fVar14 * _DAT_016c9b24 + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)fStack_12c & 0xf) * 8);
            fVar14 = fVar14 - (float)((int)fStack_12c + -0x4b400000) * _DAT_016c9b20;
            fVar16 = *(float *)(&DAT_01677844 + ((uint)fStack_12c & 0xf) * 8);
            fVar11 = (fVar16 - fVar14 * fVar17 * 0.5) * fVar14 + fVar17;
            fVar16 = fVar16 - (fVar14 * fVar16 * 0.5 + fVar17) * fVar14;
          }
          else {
            fStack_1e4 = SQRT(fStack_68 * fStack_68 + local_64 * local_64) * fStack_78;
            fStack_130 = fStack_1e4 * _DAT_016c9b24 + 12582912.0;
            fVar17 = *(float *)(&DAT_01677840 + ((uint)fStack_130 & 0xf) * 8);
            fVar16 = *(float *)(&DAT_01677844 + ((uint)fStack_130 & 0xf) * 8);
            fVar14 = fStack_1e4 - (float)((int)fStack_130 + -0x4b400000) * _DAT_016c9b20;
            fVar11 = (fVar16 - fVar14 * fVar17 * 0.5) * fVar14 + fVar17;
            fVar16 = fVar16 - (fVar14 * fVar16 * 0.5 + fVar17) * fVar14;
          }
          fStack_1d8 = fStack_68 * fVar11 + local_64 * fVar16 + *(float *)(param_1 + 0xb8);
          local_1dc = (fStack_68 * fVar16 - local_64 * fVar11) + *(float *)(param_1 + 0xb4);
        }
        if (*(int *)(iVar1 + 0x16c) != *(int *)(iVar1 + 0x170)) {
          FUN_00a9aff0(*(float *)(iVar1 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)(iVar1 + 0x16c),(float *)(param_1 + 0xb4),&local_1dc);
        }
        if ((*(uint *)(iVar1 + 8) >> 0x1e & 1) != 0) {
          FUN_00f74b40(param_1,iVar1,&local_1dc,&fStack_14c,&fStack_1c0);
        }
        fVar16 = fStack_1d8;
        fVar17 = local_1dc;
        if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
          fVar17 = *(float *)(param_1 + 0x114) * fStack_1d4 +
                   *(float *)(param_1 + 0x108) * fStack_1d8 + *(float *)(param_1 + 0xfc) * local_1dc
          ;
          fStack_124 = fVar17;
          fVar16 = *(float *)(param_1 + 0x100) * local_1dc +
                   *(float *)(param_1 + 0x118) * fStack_1d4 +
                   *(float *)(param_1 + 0x10c) * fStack_1d8;
          fStack_120 = fVar16;
          fStack_1d4 = *(float *)(param_1 + 0x104) * local_1dc +
                       *(float *)(param_1 + 0x11c) * fStack_1d4 +
                       *(float *)(param_1 + 0x110) * fStack_1d8;
          fStack_11c = fStack_1d4;
        }
        fVar14 = *(float *)(param_1 + 0xf8);
        fStack_1d8 = *(float *)(param_1 + 0xf0) + fVar16 * fVar14;
        fStack_1d4 = *(float *)(param_1 + 0xf4) + fStack_1d4 * fVar14;
        local_1dc = fVar14 * fVar17 + *(float *)(param_1 + 0xec);
        fVar14 = fVar14 * fStack_1b8;
        if (*(char *)(iVar1 + 0x180) != '\0' || *(char *)(iVar1 + 0x182) != '\0') {
          iVar3 = *(int *)(param_1 + 0x30);
          fStack_50 = 1.0 / (*(float *)(iVar3 + 0x28) * local_1dc +
                             *(float *)(iVar3 + 0x48) * fStack_1d4 +
                             *(float *)(iVar3 + 0x38) * fStack_1d8 + *(float *)(iVar3 + 0x58));
          fStack_4c = fStack_50 *
                      (*(float *)(iVar3 + 0x20) * local_1dc + *(float *)(iVar3 + 0x40) * fStack_1d4
                       + *(float *)(iVar3 + 0x30) * fStack_1d8 + *(float *)(iVar3 + 0x50));
          fStack_50 = fStack_50 *
                      (*(float *)(iVar3 + 0x3c) * fStack_1d4 + *(float *)(iVar3 + 0x2c) * fStack_1d8
                       + local_1dc * *(float *)(iVar3 + 0x1c) + *(float *)(iVar3 + 0x4c));
          fStack_1e4 = ABS(fStack_4c);
          pfVar5 = &fStack_1e4;
          fStack_1bc = ABS(fStack_50);
          if (ABS(fStack_4c) <= ABS(fStack_50)) {
            pfVar5 = &fStack_1bc;
          }
          fVar16 = 1.0 - *pfVar5;
          if (fVar16 <= 0.0) {
            fStack_1c0 = fStack_174 * fStack_1c0;
            fVar16 = fStack_16c;
          }
          else {
            fStack_a8 = fStack_170 * fVar16 + fStack_174;
            fStack_128 = 1.0;
            pfVar5 = &fStack_a8;
            if (1.0 <= fStack_a8) {
              pfVar5 = &fStack_128;
            }
            fStack_1c0 = *pfVar5 * fStack_1c0;
            fStack_84 = fStack_168 * fVar16 + fStack_16c;
            fStack_118 = 1.0;
            pfVar5 = &fStack_84;
            if (1.0 <= fStack_84) {
              pfVar5 = &fStack_118;
            }
            fVar16 = *pfVar5;
          }
          fVar14 = fVar16 * fVar14;
        }
        fStack_98 = fStack_14c;
        fVar16 = 0.0;
        if (0.0 <= fStack_14c) {
          fVar16 = fStack_14c;
        }
        fVar16 = fVar16 * 255.0;
        if (255.0 <= fVar16) {
          fVar16 = 255.0;
        }
        fStack_108 = fStack_148;
        fVar17 = 0.0;
        if (0.0 <= fStack_148) {
          fVar17 = fStack_148;
        }
        fVar17 = fVar17 * 255.0;
        if (255.0 <= fVar17) {
          fVar17 = 255.0;
        }
        fStack_7c = fStack_144;
        fVar11 = 0.0;
        if (0.0 <= fStack_144) {
          fVar11 = fStack_144;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        uStack_1cd = (char)(int)ROUND(fVar11);
        fVar12 = 0.0;
        if (0.0 <= fStack_1c0) {
          fVar12 = fStack_1c0;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        fStack_1cc = fStack_18c;
        fStack_1c8 = fStack_188;
        uVar10 = ((((int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar16) & 0xffU) << 8 |
                 (int)ROUND(fVar17) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU;
        fStack_1c4 = local_184;
        fVar16 = fStack_178;
        fVar17 = fStack_17c;
        fVar11 = local_180;
        if (*(float *)(iVar1 + 0x164) != 0.0) {
          fVar12 = (float)puVar9[7];
          local_1a8 = (float)puVar9[9];
          fVar19 = (float)puVar9[8];
          fStack_1b0 = fVar12;
          fStack_1ac = fVar19;
          if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
            fStack_1b0 = *(float *)(param_1 + 0x114) * local_1a8 +
                         *(float *)(param_1 + 0x108) * fVar19 + fVar12 * *(float *)(param_1 + 0xfc);
            fStack_114 = fStack_1b0;
            fStack_1ac = *(float *)(param_1 + 0x118) * local_1a8 +
                         *(float *)(param_1 + 0x10c) * fVar19 + *(float *)(param_1 + 0x100) * fVar12
            ;
            fStack_110 = fStack_1ac;
            local_1a8 = *(float *)(param_1 + 0x11c) * local_1a8 +
                        *(float *)(param_1 + 0x110) * fVar19 + *(float *)(param_1 + 0x104) * fVar12;
            fStack_10c = local_1a8;
          }
          fStack_1bc = local_180 * fStack_1b0 + fStack_17c * fStack_1ac + fStack_178 * local_1a8;
          local_1e0 = fStack_1b0 * fStack_18c + fStack_1ac * fStack_188 + local_1a8 * local_184;
          fStack_1e4 = SQRT(local_1e0 * local_1e0 + fStack_1bc * fStack_1bc);
          if (1e-06 < fStack_1e4) {
            fVar17 = (1.0 / fStack_1e4) * local_1e0;
            fVar16 = (1.0 / fStack_1e4) * fStack_1bc;
            fStack_40 = fStack_188 * fVar17;
            fStack_3c = local_184 * fVar17;
            fStack_1a0 = fStack_17c * fVar16 + fStack_40;
            fStack_30 = fStack_178 * fVar17;
            fStack_1a4 = local_180 * fVar16 + fStack_18c * fVar17;
            fStack_19c = fStack_178 * fVar16 + fStack_3c;
            fStack_1c4 = local_184 * fVar16 - fStack_30;
            fStack_1c8 = fStack_188 * fVar16 - fStack_17c * fVar17;
            fStack_1cc = fStack_18c * fVar16 - local_180 * fVar17;
            fStack_100 = fStack_1c8;
            fStack_104 = fStack_1cc;
            fStack_fc = fStack_1c4;
            fVar16 = fStack_19c;
            fVar17 = fStack_1a0;
            fVar11 = fStack_1a4;
            fStack_140 = fStack_1a4;
            fStack_13c = fStack_1a0;
            fStack_138 = fStack_19c;
            if (*(float *)(iVar1 + 0x164) < fStack_1e4) {
              fVar11 = fStack_1e4 / *(float *)(iVar1 + 0x164);
              fVar16 = fStack_19c * fVar11;
              fVar17 = fStack_1a0 * fVar11;
              fVar11 = fStack_1a4 * fVar11;
            }
          }
        }
        fVar12 = fVar17;
        fVar19 = fVar11;
        if (1e-06 < ABS(fStack_194)) {
          fStack_88 = DAT_016c9b9c * fStack_194 * _DAT_016c9b24 + 12582912.0;
          uVar4 = (uint)fStack_88 & 0xf;
          fStack_134 = DAT_016c9b9c * fStack_194 -
                       (float)((int)fStack_88 + -0x4b400000) * _DAT_016c9b20;
          fVar15 = *(float *)(&DAT_01677844 + uVar4 * 8);
          fVar13 = (fVar15 - fStack_134 * *(float *)(&DAT_01677840 + uVar4 * 8) * 0.5) * fStack_134
                   + *(float *)(&DAT_01677840 + uVar4 * 8);
          fStack_f4 = fStack_1cc * fVar13;
          fStack_f0 = fStack_1c8 * fVar13;
          fVar15 = fVar15 - (fStack_134 * fVar15 * 0.5 + *(float *)(&DAT_01677840 + uVar4 * 8)) *
                            fStack_134;
          fStack_ec = fStack_1c4 * fVar13;
          fVar19 = fVar11 * fVar15 - fStack_1cc * fVar13;
          fStack_d4 = fVar19;
          fStack_58 = fVar17 * fVar15;
          fVar12 = fStack_58 - fStack_1c8 * fVar13;
          fStack_d0 = fVar12;
          fStack_54 = fVar16 * fVar15;
          fVar18 = fVar16 * fVar13;
          fVar16 = fStack_54 - fStack_1c4 * fVar13;
          local_cc = fVar16;
          fStack_1cc = fStack_1cc * fVar15 + fVar11 * fVar13;
          fStack_e4 = fStack_1cc;
          fStack_1c8 = fStack_1c8 * fVar15 + fVar17 * fVar13;
          fStack_1c4 = fStack_1c4 * fVar15 + fVar18;
          fStack_e0 = fStack_1c8;
          local_dc = fStack_1c4;
          fStack_1a4 = fVar19;
          fStack_1a0 = fVar12;
          fStack_19c = fVar16;
        }
        fVar16 = fVar16 * fVar14;
        fVar19 = fVar19 * fVar14;
        fVar12 = fVar12 * fVar14;
        fVar14 = fVar14 * local_74;
        fStack_1cc = fStack_1cc * fVar14;
        fStack_1c8 = fStack_1c8 * fVar14;
        fStack_1c4 = fStack_1c4 * fVar14;
        fStack_b4 = local_1dc - (fStack_1cc + fVar19) * 0.5;
        local_ac = fStack_1d4 - (fStack_1c4 + fVar16) * 0.5;
        pfVar5 = (float *)(unaff_EBX + iStack_d8);
        fStack_c4 = fStack_b4 + fVar19;
        *pfVar5 = fStack_b4 + fVar19;
        fStack_b0 = fStack_1d8 - (fStack_1c8 + fVar12) * 0.5;
        fStack_c0 = fStack_b0 + fVar12;
        pfVar5[1] = fStack_b0 + fVar12;
        local_bc = local_ac + fVar16;
        pfVar5[2] = local_ac + fVar16;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        fStack_a4 = fStack_b4 + fStack_1cc;
        *pfVar5 = fStack_b4;
        fStack_a0 = fStack_b0 + fStack_1c8;
        pfVar5[1] = fStack_b0;
        fStack_9c = local_ac + fStack_1c4;
        pfVar5[2] = local_ac;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        *pfVar5 = fStack_a4;
        pfVar5[1] = fStack_a0;
        pfVar5[2] = fStack_9c;
        fStack_94 = fStack_a4 + fVar19;
        pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
        fStack_90 = fStack_a0 + fVar12;
        fStack_8c = fStack_9c + fVar16;
        *pfVar5 = fStack_a4 + fVar19;
        pfVar5[1] = fStack_a0 + fVar12;
        pfVar5[2] = fStack_9c + fVar16;
        if (cStack_164 == '\0') {
          fVar16 = 1.0;
          *(undefined4 *)(unaff_EBX + iStack_190) = 0;
          *(undefined4 *)(unaff_EBX + 4 + iStack_190) = 0;
          puVar6 = (undefined4 *)(unaff_EBX + iStack_190 + unaff_ESI);
          *puVar6 = 0;
          puVar6[1] = 0x3f800000;
          puVar6 = (undefined4 *)((int)puVar6 + unaff_ESI);
          *puVar6 = 0x3f800000;
          puVar6[1] = 0x3f800000;
          pfVar5 = (float *)((int)puVar6 + unaff_ESI);
          pfVar5[1] = 0.0;
        }
        else {
          fStack_2c = *(float *)(iVar1 + 0x138) * (float)puVar9[2];
          uVar4 = (uint)ROUND(fStack_2c);
          if (fStack_2c < (float)(int)uVar4) {
            uVar4 = uVar4 - 1;
          }
          if (*(byte *)(iVar1 + 0x136) != 0) {
            uVar4 = uVar4 % (uint)*(byte *)(iVar1 + 0x136);
          }
          uVar8 = uStack_158 & uVar4 + *(byte *)(puVar9 + 0x11);
          fStack_1bc = (float)(int)uVar8;
          if ((int)uVar8 < 0) {
            fStack_1bc = fStack_1bc + 4.2949673e+09;
          }
          fStack_1bc = fStack_1bc * fStack_160;
          uVar4 = uVar4 + *(byte *)(puVar9 + 0x11) >> ((byte)uStack_150 & 0x1f) & uStack_154;
          local_1e0 = (float)(int)uVar4;
          if ((int)uVar4 < 0) {
            local_1e0 = local_1e0 + 4.2949673e+09;
          }
          local_1e0 = local_1e0 * fStack_15c;
          fVar16 = fStack_160 + fStack_1bc;
          *(float *)(iStack_190 + unaff_EBX) = fStack_1bc;
          *(float *)(iStack_190 + unaff_EBX + 4) = local_1e0;
          pfVar5 = (float *)(iStack_190 + unaff_EBX + unaff_ESI);
          *pfVar5 = fStack_1bc;
          pfVar5[1] = fStack_15c + local_1e0;
          pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
          *pfVar5 = fVar16;
          pfVar5[1] = fStack_15c + local_1e0;
          pfVar5 = (float *)((int)pfVar5 + unaff_ESI);
          pfVar5[1] = local_1e0;
        }
        *pfVar5 = fVar16;
        *(uint *)(unaff_EBX + iStack_6c) = uVar10;
        puVar7 = (uint *)(unaff_EBX + iStack_6c + unaff_ESI);
        *puVar7 = uVar10;
        puVar7 = (uint *)((int)puVar7 + unaff_ESI);
        iStack_198 = iStack_198 + -1;
        *puVar7 = uVar10;
        *(uint *)((int)puVar7 + unaff_ESI) = uVar10;
        unaff_EBX = unaff_EBX + unaff_ESI * 4;
        puVar9 = (undefined4 *)*puVar9;
        iVar3 = iStack_198;
      } while (iStack_198 != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef fStack_1e4
#undef local_1e0
#undef local_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef uStack_1cd
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef iStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef local_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef iStack_198
#undef fStack_194
#undef iStack_190
#undef fStack_18c
#undef fStack_188
#undef local_184
#undef local_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef cStack_164
#undef fStack_160
#undef fStack_15c
#undef uStack_158
#undef uStack_154
#undef uStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef local_dc
#undef iStack_d8
#undef fStack_d4
#undef fStack_d0
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef local_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef local_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef fStack_70
#undef iStack_6c
#undef fStack_68
#undef local_64
#undef local_60
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_40
#undef fStack_3c
#undef fStack_30
#undef fStack_2c
#undef _DAT_016c9b20
#undef _DAT_016c9b24

// FUN_00f77940 @ 0x00f77940 (SporeApp(V2).c:1822988) [frame, vcall_this]
#undef _DAT_016c9b20
#undef _DAT_016c9b24
#define _DAT_016c9b20 (*(undefined4 *)GIMG(0x16c9b20))
#define _DAT_016c9b24 (*(undefined4 *)GIMG(0x16c9b24))
void FUN_00f77940(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x188);
  byte bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define uStack_162 GHIDRA_FVAR(undefined1, 0x162)
#define uStack_161 GHIDRA_FVAR(undefined1, 0x161)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define iStack_144 GHIDRA_FVAR(int, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define puStack_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  iVar8 = *(int *)(param_1 + 0x24);
  local_12c = iVar8;
  FUN_00f76000(param_1,iVar8,&local_68);
  puVar6 = *(undefined4 **)(param_1 + 0x18);
  local_7c = (float)((*(int *)(iVar8 + 0xf8) - *(int *)(iVar8 + 0xf4) >> 2) + -1);
  local_78 = (float)((*(int *)(iVar8 + 0x8c) - *(int *)(iVar8 + 0x88) >> 2) + -1);
  local_6c = (float)((*(int *)(iVar8 + 0xa4) - *(int *)(iVar8 + 0xa0) >> 2) + -1);
  local_b4 = (float)((*(int *)(iVar8 + 0xbc) - *(int *)(iVar8 + 0xb8) >> 2) + -1);
  local_138 = *(int *)(param_1 + 0x20);
  local_a4 = (float)((*(int *)(iVar8 + 0xd8) - *(int *)(iVar8 + 0xd4)) / 0xc + -1);
  local_130 = ghidra_p2f((void *)(puVar6));
  do {
    if (local_138 < 1) {
      return;
    }
    iVar3 = (**(code **)*param_2)((void *)(param_2), local_138,&local_174,&local_178);
    iStack_144 = iStack_144 - iVar3;
    if (0 < iVar3) {
      do {
        local_12c = iVar3;
        local_130 = *(float *)((int)puVar6 + 8) / *(float *)((int)puVar6 + 0xc);
        if (local_78 != 0.0) {
          fStack_160 = local_78;
          fStack_17c = (float)(int)local_78;
          if ((int)local_78 < 0) {
            fStack_17c = fStack_17c + 4.2949673e+09;
          }
          fStack_17c = fStack_17c * local_130;
        }
        if (fStack_84 == 0.0) {
          fStack_168 = **(float **)(iVar8 + 0x88);
        }
        else {
          fStack_160 = fStack_84;
          fStack_17c = (float)(int)fStack_84;
          if ((int)fStack_84 < 0) {
            fStack_17c = fStack_17c + 4.2949673e+09;
          }
          fStack_17c = fStack_17c * local_130;
          iVar3 = (int)fStack_17c;
          if (fStack_17c - (float)iVar3 <= 0.0) {
            fStack_168 = *(float *)(*(int *)(iVar8 + 0x88) + iVar3 * 4);
          }
          else {
            fStack_168 = *(float *)(*(int *)(iVar8 + 0x88) + iVar3 * 4);
            fStack_168 = (*(float *)(*(int *)(iVar8 + 0x88) + 4 + iVar3 * 4) - fStack_168) *
                         (fStack_17c - (float)iVar3) + fStack_168;
          }
        }
        fStack_168 = *(float *)((int)puVar6 + 0x28) * *(float *)(param_1 + 0x17c) * fStack_168;
        if (fStack_c0 == 0.0) {
          fVar11 = **(float **)(iVar8 + 0xb8);
        }
        else {
          fStack_160 = fStack_c0;
          fStack_17c = (float)(int)fStack_c0;
          if ((int)fStack_c0 < 0) {
            fStack_17c = fStack_17c + 4.2949673e+09;
          }
          fStack_17c = fStack_17c * local_130;
          iVar3 = (int)fStack_17c;
          if (fStack_17c - (float)iVar3 <= 0.0) {
            fVar11 = *(float *)(*(int *)(iVar8 + 0xb8) + iVar3 * 4);
          }
          else {
            fVar11 = *(float *)(*(int *)(iVar8 + 0xb8) + iVar3 * 4);
            fVar11 = (*(float *)(*(int *)(iVar8 + 0xb8) + 4 + iVar3 * 4) - fVar11) *
                     (fStack_17c - (float)iVar3) + fVar11;
          }
        }
        fStack_134 = *(float *)((int)puVar6 + 0x30) * fVar11 + *(float *)(iVar8 + 0xd0);
        if (fStack_b0 == 0.0) {
          pfVar4 = *(float **)(iVar8 + 0xd4);
LAB_00f77c33: ;
          fVar11 = pfVar4[2];
          fVar12 = pfVar4[1];
          fVar9 = *pfVar4;
        }
        else {
          fStack_160 = fStack_b0;
          fStack_17c = (float)(int)fStack_b0;
          if ((int)fStack_b0 < 0) {
            fStack_17c = fStack_17c + 4.2949673e+09;
          }
          fStack_17c = fStack_17c * local_130;
          iVar3 = (int)fStack_17c;
          fVar11 = fStack_17c - (float)iVar3;
          if (fVar11 <= 0.0) {
            pfVar4 = (float *)(*(int *)(iVar8 + 0xd4) + iVar3 * 0xc);
            goto LAB_00f77c33;
          }
          iVar2 = *(int *)(iVar8 + 0xd4);
          pfVar4 = (float *)(iVar2 + iVar3 * 0xc);
          fVar9 = *pfVar4 + (*(float *)(iVar2 + 0xc + iVar3 * 0xc) - *(float *)(iVar2 + iVar3 * 0xc)
                            ) * fVar11;
          fVar12 = pfVar4[1] +
                   (*(float *)(iVar2 + 0x10 + iVar3 * 0xc) - *(float *)(iVar2 + 4 + iVar3 * 0xc)) *
                   fVar11;
          fVar11 = pfVar4[2] +
                   (*(float *)(iVar2 + 0x14 + iVar3 * 0xc) - *(float *)(iVar2 + 8 + iVar3 * 0xc)) *
                   fVar11;
        }
        fStack_118 = *(float *)((int)puVar6 + 0x3c) * fVar12 * *(float *)(param_1 + 0x18c);
        fStack_114 = *(float *)((int)puVar6 + 0x40) * fVar11 * *(float *)(param_1 + 400);
        fStack_11c = *(float *)(param_1 + 0x188) * fVar9 * *(float *)((int)puVar6 + 0x38);
        if (fStack_88 == 0.0) {
          fVar11 = **(float **)(iVar8 + 0xf4);
        }
        else {
          fStack_160 = fStack_88;
          fStack_17c = (float)(int)fStack_88;
          if ((int)fStack_88 < 0) {
            fStack_17c = fStack_17c + 4.2949673e+09;
          }
          fStack_17c = fStack_17c * local_130;
          iVar3 = (int)fStack_17c;
          if (fStack_17c - (float)iVar3 <= 0.0) {
            fVar11 = *(float *)(*(int *)(iVar8 + 0xf4) + iVar3 * 4);
          }
          else {
            fVar11 = *(float *)(*(int *)(iVar8 + 0xf4) + iVar3 * 4);
            fVar11 = (*(float *)(*(int *)(iVar8 + 0xf4) + 4 + iVar3 * 4) - fVar11) *
                     (fStack_17c - (float)iVar3) + fVar11;
          }
        }
        fStack_a0 = *(float *)(iVar8 + 0x168);
        local_174 = *(float *)((int)puVar6 + 0x14);
        fStack_170 = *(float *)((int)puVar6 + 0x18);
        local_178 = *(float *)((int)puVar6 + 0x10);
        fStack_16c = *(float *)((int)puVar6 + 0x34) * fVar11 * *(float *)(param_1 + 0x180);
        if (fStack_a0 != 0.0) {
          fStack_34 = local_178 - *(float *)(param_1 + 0xb4);
          fStack_30 = local_174 - *(float *)(param_1 + 0xb8);
          if ((*(uint *)(iVar8 + 8) >> 0x1d & 1) == 0) {
            fVar9 = (fStack_170 - *(float *)(param_1 + 0xbc)) * fStack_a0;
            fStack_e4 = fVar9 * _DAT_016c9b24 + 12582912.0;
            fVar12 = *(float *)(&DAT_01677840 + ((uint)fStack_e4 & 0xf) * 8);
            fVar9 = fVar9 - (float)((int)fStack_e4 + -0x4b400000) * _DAT_016c9b20;
            fVar11 = *(float *)(&DAT_01677844 + ((uint)fStack_e4 & 0xf) * 8);
            fVar10 = (fVar11 - fVar9 * fVar12 * 0.5) * fVar9 + fVar12;
            fVar11 = fVar11 - (fVar9 * fVar11 * 0.5 + fVar12) * fVar9;
          }
          else {
            fStack_17c = SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30) * fStack_a0;
            fStack_ec = fStack_17c * _DAT_016c9b24 + 12582912.0;
            fVar12 = *(float *)(&DAT_01677840 + ((uint)fStack_ec & 0xf) * 8);
            fVar11 = *(float *)(&DAT_01677844 + ((uint)fStack_ec & 0xf) * 8);
            fVar9 = fStack_17c - (float)((int)fStack_ec + -0x4b400000) * _DAT_016c9b20;
            fVar10 = (fVar11 - fVar9 * fVar12 * 0.5) * fVar9 + fVar12;
            fVar11 = fVar11 - (fVar9 * fVar11 * 0.5 + fVar12) * fVar9;
          }
          local_174 = fStack_30 * fVar11 + fStack_34 * fVar10 + *(float *)(param_1 + 0xb8);
          local_178 = (fStack_34 * fVar11 - fStack_30 * fVar10) + *(float *)(param_1 + 0xb4);
        }
        if (*(int *)(iVar8 + 0x16c) != *(int *)(iVar8 + 0x170)) {
          FUN_00a9aff0(*(float *)(iVar8 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)(iVar8 + 0x16c),(float *)(param_1 + 0xb4),&local_178);
        }
        if ((*(uint *)(iVar8 + 8) >> 0x1e & 1) != 0) {
          FUN_00f74b40(param_1,iVar8,&local_178,&fStack_11c,&fStack_16c);
        }
        fVar11 = local_178;
        fVar12 = local_174;
        if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
          fVar11 = *(float *)(param_1 + 0x114) * fStack_170 +
                   *(float *)(param_1 + 0x108) * local_174 + *(float *)(param_1 + 0xfc) * local_178;
          fStack_dc = fVar11;
          fVar12 = *(float *)(param_1 + 0x100) * local_178 +
                   *(float *)(param_1 + 0x118) * fStack_170 +
                   *(float *)(param_1 + 0x10c) * local_174;
          fStack_d8 = fVar12;
          fStack_170 = *(float *)(param_1 + 0x104) * local_178 +
                       *(float *)(param_1 + 0x11c) * fStack_170 +
                       *(float *)(param_1 + 0x110) * local_174;
          fStack_d4 = fStack_170;
        }
        fVar9 = *(float *)(param_1 + 0xf8);
        fStack_100 = fVar11 * fVar9 + *(float *)(param_1 + 0xec);
        fStack_168 = fStack_168 * *(float *)(param_1 + 0xf8);
        fStack_fc = *(float *)(param_1 + 0xf0) + fVar12 * fVar9;
        fStack_f8 = *(float *)(param_1 + 0xf4) + fStack_170 * fVar9;
        local_178 = fStack_100;
        local_174 = fStack_fc;
        fStack_170 = fStack_f8;
        if (*(char *)(iVar8 + 0x180) != '\0' || *(char *)(iVar8 + 0x182) != '\0') {
          iVar3 = *(int *)(param_1 + 0x30);
          fStack_28 = 1.0 / (*(float *)(iVar3 + 0x28) * fStack_100 +
                             *(float *)(iVar3 + 0x48) * fStack_f8 +
                             *(float *)(iVar3 + 0x38) * fStack_fc + *(float *)(iVar3 + 0x58));
          fStack_24 = fStack_28 *
                      (*(float *)(iVar3 + 0x20) * fStack_100 + *(float *)(iVar3 + 0x40) * fStack_f8
                       + *(float *)(iVar3 + 0x30) * fStack_fc + *(float *)(iVar3 + 0x50));
          fStack_28 = fStack_28 *
                      (*(float *)(iVar3 + 0x3c) * fStack_f8 + *(float *)(iVar3 + 0x2c) * fStack_fc +
                       fStack_100 * *(float *)(iVar3 + 0x1c) + *(float *)(iVar3 + 0x4c));
          fStack_17c = ABS(fStack_24);
          pfVar4 = &fStack_17c;
          fStack_140 = ABS(fStack_28);
          if (ABS(fStack_24) <= ABS(fStack_28)) {
            pfVar4 = &fStack_140;
          }
          fVar11 = 1.0 - *pfVar4;
          if (fVar11 <= 0.0) {
            fStack_16c = fStack_5c * fStack_16c;
            fStack_168 = fStack_54 * fStack_168;
          }
          else {
            fStack_f0 = fStack_58 * fVar11 + fStack_5c;
            fStack_e8 = 1.0;
            pfVar4 = &fStack_f0;
            if (1.0 <= fStack_f0) {
              pfVar4 = &fStack_e8;
            }
            fStack_16c = *pfVar4 * fStack_16c;
            local_7c = fStack_50 * fVar11 + fStack_54;
            fStack_e0 = 1.0;
            pfVar4 = &local_7c;
            if (1.0 <= local_7c) {
              pfVar4 = &fStack_e0;
            }
            fStack_168 = *pfVar4 * fStack_168;
          }
        }
        fStack_90 = fStack_11c;
        fVar11 = 0.0;
        if (0.0 <= fStack_11c) {
          fVar11 = fStack_11c;
        }
        fVar11 = fVar11 * 255.0;
        if (255.0 <= fVar11) {
          fVar11 = 255.0;
        }
        fStack_d0 = fStack_118;
        fVar12 = 0.0;
        if (0.0 <= fStack_118) {
          fVar12 = fStack_118;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        uStack_162 = (char)(int)ROUND(fVar12);
        fStack_8c = fStack_114;
        fVar9 = 0.0;
        if (0.0 <= fStack_114) {
          fVar9 = fStack_114;
        }
        fVar9 = fVar9 * 255.0;
        if (255.0 <= fVar9) {
          fVar9 = 255.0;
        }
        uStack_161 = (char)(int)ROUND(fVar9);
        fVar10 = 0.0;
        if (0.0 <= fStack_16c) {
          fVar10 = fStack_16c;
        }
        fVar10 = fVar10 * 255.0;
        if (255.0 <= fVar10) {
          fVar10 = 255.0;
        }
        fStack_128 = fStack_74;
        fStack_124 = fStack_70;
        uVar7 = ((((int)ROUND(fVar10) & 0xffU) << 8 | (int)ROUND(fVar11) & 0xffU) << 8 |
                (int)ROUND(fVar12) & 0xffU) << 8 | (int)ROUND(fVar9) & 0xffU;
        fStack_120 = local_6c;
        fStack_15c = local_68;
        fStack_10c = fStack_64;
        fStack_108 = fStack_60;
        if (*(float *)(iVar8 + 0x164) != 0.0) {
          fStack_150 = *(float *)((int)puVar6 + 0x1c);
          fStack_148 = *(float *)((int)puVar6 + 0x24);
          fStack_14c = *(float *)((int)puVar6 + 0x20);
          if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
            fStack_cc = *(float *)(param_1 + 0x114) * fStack_148 +
                        *(float *)(param_1 + 0x108) * fStack_14c +
                        *(float *)(param_1 + 0xfc) * fStack_150;
            fStack_c8 = *(float *)(param_1 + 0x118) * fStack_148 +
                        *(float *)(param_1 + 0x10c) * fStack_14c +
                        *(float *)(param_1 + 0x100) * fStack_150;
            fStack_c4 = *(float *)(param_1 + 0x11c) * fStack_148 +
                        *(float *)(param_1 + 0x110) * fStack_14c +
                        *(float *)(param_1 + 0x104) * fStack_150;
            fStack_150 = fStack_cc;
            fStack_14c = fStack_c8;
            fStack_148 = fStack_c4;
          }
          fStack_140 = fStack_64 * fStack_14c + fStack_60 * fStack_148 + local_68 * fStack_150;
          fStack_160 = fStack_150 * fStack_74 + fStack_14c * fStack_70 + fStack_148 * local_6c;
          fStack_17c = SQRT(fStack_160 * fStack_160 + fStack_140 * fStack_140);
          if (1e-06 < fStack_17c) {
            fVar12 = (1.0 / fStack_17c) * fStack_160;
            fVar11 = (1.0 / fStack_17c) * fStack_140;
            fStack_10c = fStack_64 * fVar11 + fStack_70 * fVar12;
            fStack_108 = fStack_60 * fVar11 + local_6c * fVar12;
            fStack_a8 = fStack_10c;
            fStack_15c = local_68 * fVar11 + fStack_74 * fVar12;
            local_a4 = fStack_108;
            fStack_124 = fStack_70 * fVar11 - fStack_64 * fVar12;
            fStack_128 = fStack_74 * fVar11 - local_68 * fVar12;
            fStack_b8 = fStack_124;
            fStack_bc = fStack_128;
            fStack_ac = fStack_15c;
            fStack_120 = local_6c * fVar11 - fStack_60 * fVar12;
            local_b4 = fStack_120;
            fStack_154 = fStack_108;
            fStack_158 = fStack_10c;
            if (*(float *)(iVar8 + 0x164) < fStack_17c) {
              fVar11 = fStack_17c / *(float *)(iVar8 + 0x164);
              fStack_15c = fStack_15c * fVar11;
              fStack_10c = fStack_10c * fVar11;
              fStack_108 = fStack_108 * fVar11;
            }
          }
        }
        if (1e-06 < ABS(fStack_134)) {
          fStack_80 = DAT_016c9b9c * fStack_134 * _DAT_016c9b24 + 12582912.0;
          fVar11 = *(float *)(&DAT_01677840 + ((uint)fStack_80 & 0xf) * 8);
          fVar9 = DAT_016c9b9c * fStack_134 - (float)((int)fStack_80 + -0x4b400000) * _DAT_016c9b20;
          fVar12 = *(float *)(&DAT_01677844 + ((uint)fStack_80 & 0xf) * 8);
          fVar10 = (fVar12 - fVar9 * fVar11 * 0.5) * fVar9 + fVar11;
          fVar12 = fVar12 - (fVar9 * fVar12 * 0.5 + fVar11) * fVar9;
          fStack_9c = fStack_15c * fVar12 - fStack_128 * fVar10;
          fStack_10c = fStack_10c * fVar12 - fStack_124 * fVar10;
          fStack_108 = fStack_108 * fVar12 - fStack_120 * fVar10;
          fStack_98 = fStack_10c;
          fStack_94 = fStack_108;
          fStack_15c = fStack_9c;
          fStack_158 = fStack_10c;
          fStack_154 = fStack_108;
        }
        pfVar4 = (float *)((uint)*param_3 + iStack_180);
        fStack_104 = fStack_168;
        *pfVar4 = fStack_100;
        pfVar4[1] = fStack_fc;
        fStack_f4 = local_130;
        pfVar4[2] = fStack_f8;
        pfVar4[3] = local_130;
        pfVar4 = (float *)((int)pfVar4 + iStack_184);
        fStack_110 = fStack_15c * fStack_168;
        *pfVar4 = fStack_100;
        pfVar4[1] = fStack_fc;
        pfVar4[2] = fStack_f8;
        pfVar4[3] = local_130;
        pfVar4 = (float *)((int)pfVar4 + iStack_184);
        fStack_10c = fStack_10c * fStack_168;
        *pfVar4 = fStack_100;
        pfVar4[1] = fStack_fc;
        pfVar4[2] = fStack_f8;
        pfVar4[3] = local_130;
        *(float *)((int)pfVar4 + iStack_184) = fStack_100;
        *(float *)((int)pfVar4 + iStack_184 + 4) = fStack_fc;
        *(float *)((int)pfVar4 + iStack_184 + 8) = fStack_f8;
        *(float *)((int)pfVar4 + iStack_184 + 0xc) = local_130;
        pfVar4 = (float *)((uint)param_3[1] + iStack_180);
        *pfVar4 = fStack_110;
        fStack_108 = fStack_108 * fStack_168;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_168;
        pfVar4 = (float *)((int)pfVar4 + iStack_184);
        *pfVar4 = fStack_110;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_168;
        pfVar4 = (float *)((int)pfVar4 + iStack_184);
        *pfVar4 = fStack_110;
        pfVar4[1] = fStack_10c;
        pfVar4[2] = fStack_108;
        pfVar4[3] = fStack_168;
        *(float *)((int)pfVar4 + iStack_184) = fStack_110;
        *(float *)((int)pfVar4 + iStack_184 + 4) = fStack_10c;
        *(float *)((int)pfVar4 + iStack_184 + 8) = fStack_108;
        *(float *)((int)pfVar4 + iStack_184 + 0xc) = fStack_168;
        bVar1 = param_3[2];
        *(uint *)((uint)bVar1 + iStack_180) = uVar7;
        puVar5 = (uint *)((int)((uint)bVar1 + iStack_180) + iStack_184);
        *puVar5 = uVar7;
        puVar5 = (uint *)((int)puVar5 + iStack_184);
        *puVar5 = uVar7;
        *(uint *)((int)puVar5 + iStack_184) = uVar7;
        puVar6 = (undefined4 *)((uint)param_3[3] + iStack_180);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6 = (undefined4 *)((int)puVar6 + iStack_184);
        *puVar6 = 0x3f800000;
        puVar6[1] = 0;
        puVar6 = (undefined4 *)((int)puVar6 + iStack_184);
        *puVar6 = 0x3f800000;
        puVar6[1] = 0x3f800000;
        local_12c = local_12c + -1;
        *(undefined4 *)((int)puVar6 + iStack_184) = 0;
        ((undefined4 *)((int)puVar6 + iStack_184))[1] = 0x3f800000;
        iStack_180 = iStack_180 + iStack_184 * 4;
        puVar6 = (undefined4 *)*puStack_13c;
        iVar8 = local_138;
        puStack_13c = puVar6;
        iVar3 = local_12c;
      } while (local_12c != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_184
#undef iStack_180
#undef fStack_17c
#undef local_178
#undef local_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef uStack_162
#undef uStack_161
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef iStack_144
#undef fStack_140
#undef puStack_13c
#undef local_138
#undef fStack_134
#undef local_130
#undef local_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef local_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef local_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef local_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24
#undef _DAT_016c9b20
#undef _DAT_016c9b24

// FUN_00f78a60 @ 0x00f78a60 (SporeApp(V2).c:1823494) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c9b20
#undef _DAT_016c9b24
#define _DAT_016c9b20 (*(undefined4 *)GIMG(0x16c9b20))
#define _DAT_016c9b24 (*(undefined4 *)GIMG(0x16c9b24))
void FUN_00f78a60_ghidra(int param_1, int *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x188);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int unaff_EBX;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define iStack_184 GHIDRA_FVAR(int, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define uStack_165 GHIDRA_FVAR(undefined1, 0x165)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define iStack_150 GHIDRA_FVAR(int, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  fVar13 = *(float *)(param_1 + 0x24);
  local_100 = fVar13;
  FUN_00f76000(param_1,(int)fVar13,&local_68);
  puVar10 = *(undefined4 **)(param_1 + 0x18);
  local_e4 = (float)((*(int *)((int)fVar13 + 0xf8) - *(int *)((int)fVar13 + 0xf4) >> 2) + -1);
  local_b4 = (float)((*(int *)((int)fVar13 + 0x8c) - *(int *)((int)fVar13 + 0x88) >> 2) + -1);
  local_94 = (float)((*(int *)((int)fVar13 + 0xa4) - *(int *)((int)fVar13 + 0xa0) >> 2) + -1);
  local_a4 = (float)((*(int *)((int)fVar13 + 0xbc) - *(int *)((int)fVar13 + 0xb8) >> 2) + -1);
  local_144 = *(float *)(param_1 + 0x20);
  local_7c = (float)((*(int *)((int)fVar13 + 0xd8) - *(int *)((int)fVar13 + 0xd4)) / 0xc + -1);
  local_114 = ghidra_p2f((void *)(puVar10));
  do {
    if ((int)local_144 < 1) {
      return;
    }
    iVar5 = (**(code **)*param_2)((void *)(param_2), local_144,&local_178,&local_17c);
    iStack_150 = iStack_150 - iVar5;
    if (0 < iVar5) {
      do {
        iStack_104 = iVar5;
        fStack_11c = *(float *)((int)puVar10 + 8) / *(float *)((int)puVar10 + 0xc);
        if (fStack_a0 != 0.0) {
          fStack_160 = fStack_a0;
          fStack_16c = (float)(int)fStack_a0;
          if ((int)fStack_a0 < 0) {
            fStack_16c = fStack_16c + 4.2949673e+09;
          }
          fStack_16c = fStack_16c * fStack_11c;
        }
        if (fStack_c0 == 0.0) {
          local_17c = **(float **)((int)fVar13 + 0x88);
        }
        else {
          fStack_160 = fStack_c0;
          fStack_180 = (float)(int)fStack_c0;
          if ((int)fStack_c0 < 0) {
            fStack_180 = fStack_180 + 4.2949673e+09;
          }
          fStack_180 = fStack_180 * fStack_11c;
          iVar5 = (int)fStack_180;
          if (fStack_180 - (float)iVar5 <= 0.0) {
            local_17c = *(float *)(*(int *)((int)fVar13 + 0x88) + iVar5 * 4);
          }
          else {
            local_17c = *(float *)(*(int *)((int)fVar13 + 0x88) + iVar5 * 4);
            local_17c = (*(float *)(*(int *)((int)fVar13 + 0x88) + 4 + iVar5 * 4) - local_17c) *
                        (fStack_180 - (float)iVar5) + local_17c;
          }
        }
        local_17c = *(float *)((int)puVar10 + 0x28) * *(float *)(param_1 + 0x17c) * local_17c;
        if (fStack_b0 == 0.0) {
          fVar15 = **(float **)((int)fVar13 + 0xb8);
        }
        else {
          fStack_160 = fStack_b0;
          fStack_180 = (float)(int)fStack_b0;
          if ((int)fStack_b0 < 0) {
            fStack_180 = fStack_180 + 4.2949673e+09;
          }
          fStack_180 = fStack_180 * fStack_11c;
          iVar5 = (int)fStack_180;
          if (fStack_180 - (float)iVar5 <= 0.0) {
            fVar15 = *(float *)(*(int *)((int)fVar13 + 0xb8) + iVar5 * 4);
          }
          else {
            fVar15 = *(float *)(*(int *)((int)fVar13 + 0xb8) + iVar5 * 4);
            fVar15 = (*(float *)(*(int *)((int)fVar13 + 0xb8) + 4 + iVar5 * 4) - fVar15) *
                     (fStack_180 - (float)iVar5) + fVar15;
          }
        }
        fStack_108 = *(float *)((int)puVar10 + 0x30) * fVar15 + *(float *)((int)fVar13 + 0xd0);
        if (fStack_88 == 0.0) {
          pfVar6 = *(float **)((int)fVar13 + 0xd4);
LAB_00f78d60: ;
          fVar15 = pfVar6[2];
          fVar16 = pfVar6[1];
          fVar12 = *pfVar6;
        }
        else {
          fStack_160 = fStack_88;
          fStack_180 = (float)(int)fStack_88;
          if ((int)fStack_88 < 0) {
            fStack_180 = fStack_180 + 4.2949673e+09;
          }
          fStack_180 = fStack_180 * fStack_11c;
          iVar5 = (int)fStack_180;
          fVar15 = fStack_180 - (float)iVar5;
          if (fVar15 <= 0.0) {
            pfVar6 = (float *)(*(int *)((int)fVar13 + 0xd4) + iVar5 * 0xc);
            goto LAB_00f78d60;
          }
          iVar4 = *(int *)((int)fVar13 + 0xd4);
          pfVar6 = (float *)(iVar4 + iVar5 * 0xc);
          fVar12 = (*(float *)(iVar4 + 0xc + iVar5 * 0xc) - *(float *)(iVar4 + iVar5 * 0xc)) *
                   fVar15 + *pfVar6;
          fVar16 = pfVar6[1] +
                   (*(float *)(iVar4 + 0x10 + iVar5 * 0xc) - *(float *)(iVar4 + 4 + iVar5 * 0xc)) *
                   fVar15;
          fVar15 = pfVar6[2] +
                   (*(float *)(iVar4 + 0x14 + iVar5 * 0xc) - *(float *)(iVar4 + 8 + iVar5 * 0xc)) *
                   fVar15;
        }
        fStack_fc = *(float *)((int)puVar10 + 0x3c) * fVar16 * *(float *)(param_1 + 0x18c);
        fStack_f8 = *(float *)((int)puVar10 + 0x40) * fVar15 * *(float *)(param_1 + 400);
        local_100 = *(float *)(param_1 + 0x188) * *(float *)((int)puVar10 + 0x38) * fVar12;
        if (fStack_f0 == 0.0) {
          fVar15 = **(float **)((int)fVar13 + 0xf4);
        }
        else {
          fStack_160 = fStack_f0;
          fStack_180 = (float)(int)fStack_f0;
          if ((int)fStack_f0 < 0) {
            fStack_180 = fStack_180 + 4.2949673e+09;
          }
          fStack_180 = fStack_180 * fStack_11c;
          iVar5 = (int)fStack_180;
          if (fStack_180 - (float)iVar5 <= 0.0) {
            fVar15 = *(float *)(*(int *)((int)fVar13 + 0xf4) + iVar5 * 4);
          }
          else {
            fVar15 = *(float *)(*(int *)((int)fVar13 + 0xf4) + iVar5 * 4);
            fVar15 = (*(float *)(*(int *)((int)fVar13 + 0xf4) + 4 + iVar5 * 4) - fVar15) *
                     (fStack_180 - (float)iVar5) + fVar15;
          }
        }
        fStack_ec = *(float *)((int)fVar13 + 0x168);
        fStack_170 = *(float *)((int)puVar10 + 0x18);
        fStack_164 = *(float *)((int)puVar10 + 0x34) * fVar15 * *(float *)(param_1 + 0x180);
        local_178 = *(float *)((int)puVar10 + 0x10);
        fStack_174 = *(float *)((int)puVar10 + 0x14);
        if (fStack_ec != 0.0) {
          fStack_34 = local_178 - *(float *)(param_1 + 0xb4);
          fStack_30 = fStack_174 - *(float *)(param_1 + 0xb8);
          if ((*(uint *)((int)fVar13 + 8) >> 0x1d & 1) == 0) {
            fVar12 = (fStack_170 - *(float *)(param_1 + 0xbc)) * fStack_ec;
            fStack_78 = fVar12 * _DAT_016c9b24 + 12582912.0;
            fVar16 = *(float *)(&DAT_01677840 + ((uint)fStack_78 & 0xf) * 8);
            fVar12 = fVar12 - (float)((int)fStack_78 + -0x4b400000) * _DAT_016c9b20;
            fVar15 = *(float *)(&DAT_01677844 + ((uint)fStack_78 & 0xf) * 8);
            fVar14 = (fVar15 - fVar12 * fVar16 * 0.5) * fVar12 + fVar16;
            fVar15 = fVar15 - (fVar12 * fVar15 * 0.5 + fVar16) * fVar12;
          }
          else {
            fStack_16c = SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34) * fStack_ec;
            local_e4 = fStack_16c * _DAT_016c9b24 + 12582912.0;
            fVar16 = *(float *)(&DAT_01677840 + ((uint)local_e4 & 0xf) * 8);
            fVar15 = *(float *)(&DAT_01677844 + ((uint)local_e4 & 0xf) * 8);
            fVar12 = fStack_16c - (float)((int)local_e4 + -0x4b400000) * _DAT_016c9b20;
            fVar14 = (fVar15 - fVar12 * fVar16 * 0.5) * fVar12 + fVar16;
            fVar15 = fVar15 - (fVar12 * fVar15 * 0.5 + fVar16) * fVar12;
          }
          fStack_174 = fStack_34 * fVar14 + fStack_30 * fVar15 + *(float *)(param_1 + 0xb8);
          local_178 = (fStack_34 * fVar15 - fStack_30 * fVar14) + *(float *)(param_1 + 0xb4);
        }
        if (*(int *)((int)fVar13 + 0x16c) != *(int *)((int)fVar13 + 0x170)) {
          FUN_00a9aff0(*(float *)((int)fVar13 + 0x7c) * (float)*(double *)(param_1 + 0x38),
                       (undefined4 *)((int)fVar13 + 0x16c),(float *)(param_1 + 0xb4),&local_178);
        }
        if ((*(uint *)((int)fVar13 + 8) >> 0x1e & 1) != 0) {
          FUN_00f74b40(param_1,(int)fVar13,&local_178,&local_100,&fStack_164);
        }
        fVar15 = local_178;
        fVar16 = fStack_174;
        if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
          fVar15 = *(float *)(param_1 + 0x114) * fStack_170 +
                   *(float *)(param_1 + 0x108) * fStack_174 + local_178 * *(float *)(param_1 + 0xfc)
          ;
          fStack_dc = fVar15;
          fVar16 = *(float *)(param_1 + 0x100) * local_178 +
                   *(float *)(param_1 + 0x118) * fStack_170 +
                   *(float *)(param_1 + 0x10c) * fStack_174;
          fStack_d8 = fVar16;
          fStack_170 = *(float *)(param_1 + 0x104) * local_178 +
                       *(float *)(param_1 + 0x11c) * fStack_170 +
                       *(float *)(param_1 + 0x110) * fStack_174;
          fStack_d4 = fStack_170;
        }
        fVar12 = *(float *)(param_1 + 0xf8);
        fStack_138 = *(float *)(param_1 + 0xf0) + fVar16 * fVar12;
        local_17c = local_17c * fVar12;
        fStack_13c = *(float *)(param_1 + 0xec) + fVar15 * fVar12;
        fStack_134 = *(float *)(param_1 + 0xf4) + fStack_170 * fVar12;
        local_178 = fStack_13c;
        fStack_174 = fStack_138;
        fStack_170 = fStack_134;
        if (*(char *)((int)fVar13 + 0x180) != '\0' || *(char *)((int)fVar13 + 0x182) != '\0') {
          iVar5 = *(int *)(param_1 + 0x30);
          fStack_28 = 1.0 / (*(float *)(iVar5 + 0x28) * fStack_13c +
                             *(float *)(iVar5 + 0x48) * fStack_134 +
                             *(float *)(iVar5 + 0x38) * fStack_138 + *(float *)(iVar5 + 0x58));
          fStack_24 = fStack_28 *
                      (*(float *)(iVar5 + 0x20) * fStack_13c + *(float *)(iVar5 + 0x40) * fStack_134
                       + *(float *)(iVar5 + 0x30) * fStack_138 + *(float *)(iVar5 + 0x50));
          fStack_28 = fStack_28 *
                      (*(float *)(iVar5 + 0x3c) * fStack_134 + *(float *)(iVar5 + 0x2c) * fStack_138
                       + *(float *)(iVar5 + 0x1c) * fStack_13c + *(float *)(iVar5 + 0x4c));
          fStack_16c = ABS(fStack_24);
          pfVar6 = &fStack_16c;
          fStack_180 = ABS(fStack_28);
          if (ABS(fStack_24) <= ABS(fStack_28)) {
            pfVar6 = &fStack_180;
          }
          fVar12 = 1.0 - *pfVar6;
          fVar16 = fStack_54;
          fVar15 = fStack_5c;
          if (0.0 < fVar12) {
            fStack_84 = fStack_58 * fVar12 + fStack_5c;
            fStack_f4 = 1.0;
            pfVar6 = &fStack_84;
            if (1.0 <= fStack_84) {
              pfVar6 = &fStack_f4;
            }
            fStack_e8 = fStack_50 * fVar12 + fStack_54;
            local_7c = 1.0;
            pfVar7 = &fStack_e8;
            if (1.0 <= fStack_e8) {
              pfVar7 = &local_7c;
            }
            fVar16 = *pfVar7;
            fVar15 = *pfVar6;
          }
          fStack_164 = fStack_164 * fVar15;
          local_17c = fVar16 * local_17c;
        }
        fStack_e0 = local_100;
        fVar15 = 0.0;
        if (0.0 <= local_100) {
          fVar15 = local_100;
        }
        fVar15 = fVar15 * 255.0;
        if (255.0 <= fVar15) {
          fVar15 = 255.0;
        }
        fStack_90 = fStack_fc;
        fVar16 = 0.0;
        if (0.0 <= fStack_fc) {
          fVar16 = fStack_fc;
        }
        fVar16 = fVar16 * 255.0;
        if (255.0 <= fVar16) {
          fVar16 = 255.0;
        }
        fStack_d0 = fStack_f8;
        fVar12 = 0.0;
        if (0.0 <= fStack_f8) {
          fVar12 = fStack_f8;
        }
        fVar12 = fVar12 * 255.0;
        if (255.0 <= fVar12) {
          fVar12 = 255.0;
        }
        uStack_165 = (undefined1)(int)ROUND(fVar12);
        fVar14 = 0.0;
        if (0.0 <= fStack_164) {
          fVar14 = fStack_164;
        }
        fVar14 = fVar14 * 255.0;
        if (255.0 <= fVar14) {
          fVar14 = 255.0;
        }
        fStack_15c = local_68;
        fStack_118 = fStack_74;
        fStack_180 = (float)(((((int)ROUND(fVar14) & 0xffU) << 8 | (int)ROUND(fVar15) & 0xffU) << 8
                             | (int)ROUND(fVar16) & 0xffU) << 8 | (int)ROUND(fVar12) & 0xffU);
        local_114 = fStack_70;
        fStack_110 = fStack_6c;
        fStack_148 = fStack_64;
        local_144 = fStack_60;
        if (*(float *)((int)fVar13 + 0x164) != 0.0) {
          fVar15 = *(float *)((int)puVar10 + 0x1c);
          fStack_124 = *(float *)((int)puVar10 + 0x24);
          fVar16 = *(float *)((int)puVar10 + 0x20);
          fStack_12c = fVar15;
          fStack_128 = fVar16;
          if ((*(byte *)(param_1 + 0xe8) & 2) != 0) {
            fStack_12c = *(float *)(param_1 + 0x114) * fStack_124 +
                         *(float *)(param_1 + 0x108) * fVar16 + fVar15 * *(float *)(param_1 + 0xfc);
            fStack_cc = fStack_12c;
            fStack_128 = *(float *)(param_1 + 0x118) * fStack_124 +
                         *(float *)(param_1 + 0x10c) * fVar16 + *(float *)(param_1 + 0x100) * fVar15
            ;
            fStack_c8 = fStack_128;
            fStack_124 = *(float *)(param_1 + 0x11c) * fStack_124 +
                         *(float *)(param_1 + 0x110) * fVar16 + *(float *)(param_1 + 0x104) * fVar15
            ;
            fStack_c4 = fStack_124;
          }
          fStack_8c = fStack_64 * fStack_128 + fStack_60 * fStack_124 + local_68 * fStack_12c;
          fStack_160 = fStack_12c * fStack_74 + fStack_128 * fStack_70 + fStack_124 * fStack_6c;
          fStack_16c = SQRT(fStack_160 * fStack_160 + fStack_8c * fStack_8c);
          if (1e-06 < fStack_16c) {
            fVar16 = (1.0 / fStack_16c) * fStack_160;
            fVar15 = (1.0 / fStack_16c) * fStack_8c;
            fStack_158 = fStack_64 * fVar15 + fStack_70 * fVar16;
            fStack_154 = fStack_60 * fVar15 + fStack_6c * fVar16;
            fStack_15c = local_68 * fVar15 + fStack_74 * fVar16;
            fStack_a8 = fStack_158;
            local_a4 = fStack_154;
            fStack_118 = fStack_74 * fVar15 - local_68 * fVar16;
            local_114 = fStack_70 * fVar15 - fStack_64 * fVar16;
            fStack_110 = fStack_6c * fVar15 - fStack_60 * fVar16;
            fStack_bc = fStack_118;
            fStack_b8 = local_114;
            local_b4 = fStack_110;
            fStack_ac = fStack_15c;
            fStack_148 = fStack_158;
            local_144 = fStack_154;
            if (*(float *)((int)fVar13 + 0x164) < fStack_16c) {
              fVar13 = fStack_16c / *(float *)((int)fVar13 + 0x164);
              fStack_15c = fStack_15c * fVar13;
              fStack_148 = fStack_158 * fVar13;
              local_144 = fStack_154 * fVar13;
            }
          }
        }
        if (1e-06 < ABS(fStack_108)) {
          fStack_80 = DAT_016c9b9c * fStack_108 * _DAT_016c9b24 + 12582912.0;
          fVar13 = *(float *)(&DAT_01677840 + ((uint)fStack_80 & 0xf) * 8);
          fVar16 = DAT_016c9b9c * fStack_108 - (float)((int)fStack_80 + -0x4b400000) * _DAT_016c9b20
          ;
          fVar15 = *(float *)(&DAT_01677844 + ((uint)fStack_80 & 0xf) * 8);
          fVar12 = (fVar15 - fVar16 * fVar13 * 0.5) * fVar16 + fVar13;
          fVar15 = fVar15 - (fVar16 * fVar15 * 0.5 + fVar13) * fVar16;
          fStack_148 = fStack_148 * fVar15 - local_114 * fVar12;
          local_144 = local_144 * fVar15 - fStack_110 * fVar12;
          fStack_15c = fStack_15c * fVar15 - fStack_118 * fVar12;
          fStack_98 = fStack_148;
          local_94 = local_144;
          fStack_9c = fStack_15c;
          fStack_158 = fStack_148;
          fStack_154 = local_144;
        }
        bVar1 = *(byte *)((int)puVar10 + 0x44);
        bVar2 = param_3[2];
        bVar3 = param_3[3];
        pfVar6 = (float *)((uint)*param_3 + iStack_184);
        pfVar7 = (float *)((uint)param_3[1] + iStack_184);
        fStack_140 = local_17c;
        *pfVar6 = fStack_13c;
        pfVar6[1] = fStack_138;
        pfVar6[2] = fStack_134;
        fStack_130 = fStack_11c;
        pfVar6[3] = fStack_11c;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        fStack_14c = fStack_15c * local_17c;
        *pfVar7 = fStack_14c;
        fStack_148 = fStack_148 * local_17c;
        pfVar7[1] = fStack_148;
        local_144 = local_144 * local_17c;
        pfVar7[2] = local_144;
        pfVar7[3] = local_17c;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *(float *)((uint)bVar2 + iStack_184) = fStack_180;
        pfVar8 = (float *)((int)((uint)bVar2 + iStack_184) + unaff_EBX);
        uVar11 = (uint)bVar1 << 0x18;
        *(uint *)((uint)bVar3 + iStack_184) = uVar11;
        puVar9 = (uint *)((int)((uint)bVar3 + iStack_184) + unaff_EBX);
        *pfVar6 = fStack_13c;
        pfVar6[1] = fStack_138;
        pfVar6[2] = fStack_134;
        pfVar6[3] = fStack_11c;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        *pfVar7 = fStack_14c;
        pfVar7[1] = fStack_148;
        pfVar7[2] = local_144;
        pfVar7[3] = local_17c;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *pfVar8 = fStack_180;
        pfVar8 = (float *)((int)pfVar8 + unaff_EBX);
        *puVar9 = uVar11 | 0xff0000;
        puVar9 = (uint *)((int)puVar9 + unaff_EBX);
        *pfVar6 = fStack_13c;
        pfVar6[1] = fStack_138;
        pfVar6[2] = fStack_134;
        pfVar6[3] = fStack_11c;
        pfVar6 = (float *)((int)pfVar6 + unaff_EBX);
        *pfVar7 = fStack_14c;
        pfVar7[1] = fStack_148;
        pfVar7[2] = local_144;
        pfVar7[3] = local_17c;
        pfVar7 = (float *)((int)pfVar7 + unaff_EBX);
        *pfVar8 = fStack_180;
        *puVar9 = uVar11 | 0xffff00;
        *pfVar6 = fStack_13c;
        pfVar6[1] = fStack_138;
        pfVar6[2] = fStack_134;
        pfVar6[3] = fStack_11c;
        *pfVar7 = fStack_14c;
        pfVar7[1] = fStack_148;
        pfVar7[2] = local_144;
        pfVar7[3] = local_17c;
        *(float *)((int)pfVar8 + unaff_EBX) = fStack_180;
        iStack_104 = iStack_104 + -1;
        *(uint *)((int)puVar9 + unaff_EBX) = uVar11 | 0xff00;
        iStack_184 = iStack_184 + unaff_EBX * 4;
        puVar10 = (undefined4 *)*puStack_120;
        fVar13 = fStack_10c;
        puStack_120 = puVar10;
        iVar5 = iStack_104;
      } while (iStack_104 != 0);
    }
    (**(code **)(*param_2 + 8))((void *)(param_2));
  } while( true );
}
#undef iStack_184
#undef fStack_180
#undef local_17c
#undef local_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef uStack_165
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef iStack_150
#undef fStack_14c
#undef fStack_148
#undef local_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef puStack_120
#undef fStack_11c
#undef fStack_118
#undef local_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef iStack_104
#undef local_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef local_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef local_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef local_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_34
#undef fStack_30
#undef fStack_28
#undef fStack_24
#undef _DAT_016c9b20
#undef _DAT_016c9b24

// FUN_00f79bf0 @ 0x00f79bf0 (SporeApp(V2).c:1824006) [code_label, frame, regvars, vcall_this]
#undef _DAT_015b0ee4
#undef _DAT_016c9b94
#undef _DAT_016c9b98
#define _DAT_015b0ee4 (*(undefined4 *)GIMG(0x15b0ee4))
#define _DAT_016c9b94 (*(undefined4 *)GIMG(0x16c9b94))
#define _DAT_016c9b98 (*(undefined4 *)GIMG(0x16c9b98))
undefined4 FUN_00f79bf0(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f79ce1();
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
#define local_38 GHIDRA_FVAR(undefined8, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(double, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined8, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_28 = (double)*(float *)(*(int *)((int)this + 0x24) + 0x10);
  local_1c = (double)*(float *)(*(int *)((int)this + 0x24) + 0x14);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_1c;
  fVar15 = (float10)local_28;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0xc) = (float)fVar14;
  *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)((int)this + 0x168);
  bVar3 = *(byte *)(*(int *)((int)this + 0x24) + 0x137);
  if (bVar3 != 0) {
    if (*(char *)(*(int *)((int)this + 0x24) + 0x136) == '\0') {
      uVar7 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar6 = (char)uVar7;
    }
    else {
      uVar7 = FUN_00a68fb0(&DAT_016778dc,(uint)bVar3);
      cVar6 = (char)uVar7 * *(char *)(*(int *)((int)this + 0x24) + 0x136);
    }
    *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + cVar6;
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 8) < 0) {
    piVar8 = (int *)((int)this + 0x204);
    if (*(int *)((int)this + 0x204) == *(int *)((int)this + 0x208)) {
      piVar8 = (int *)(*(int *)((int)this + 0x24) + 0x25c);
    }
    uVar9 = FUN_00a79660(param_1 + 8,piVar8);
    bVar5 = true;
    if ((char)uVar9 != '\0') goto LAB_00f79ce1;
  }
  bVar5 = false;
LAB_00f79ce1: ;
  cVar6 = '\x01';
  if (!bVar5) {
    iVar12 = *(int *)((int)this + 0x24);
    if (*(float *)(iVar12 + 100) < 0.0) {
      if ((*(uint *)(iVar12 + 8) >> 4 & 1) == 0) {
        pfVar11 = cConfigManagerUnnamedBE0(&local_14,(float *)((int)this + 0x1ac));
      }
      else {
        pfVar11 = (float *)FUN_00a816d0(&local_14,(float *)((int)this + 0x1ac));
      }
      *(float *)(param_1 + 0x10) = *pfVar11;
      *(float *)(param_1 + 0x14) = pfVar11[1];
      *(float *)(param_1 + 0x18) = pfVar11[2];
    }
    else {
      puVar10 = (undefined4 *)
                FUN_00a817c0(&local_14,(float *)((int)this + 0x1ac),*(float *)(iVar12 + 100));
      *(undefined4 *)(param_1 + 0x10) = *puVar10;
      *(undefined4 *)(param_1 + 0x14) = puVar10[1];
      *(undefined4 *)(param_1 + 0x18) = puVar10[2];
    }
    cVar6 = '\x01';
    if ((*(uint *)(*(int *)((int)this + 0x24) + 0xc) & _DAT_016c9b98) != 0 ||
        (*(uint *)(*(int *)((int)this + 0x24) + 8) & _DAT_016c9b94) != 0) {
      uVar7 = FUN_00f75c10(this,param_1);
      cVar6 = (char)uVar7;
    }
    pfVar11 = cConfigManagerUnnamedBE0(&local_14,(float *)(*(int *)((int)this + 0x24) + 0x2c));
    *(float *)(param_1 + 0x1c) = *pfVar11;
    *(float *)(param_1 + 0x20) = pfVar11[1];
    *(float *)(param_1 + 0x24) = pfVar11[2];
    GHIDRA_PART(uint, local_1c, 0) = *(float *)(*(int *)((int)this + 0x24) + 0x44);
    GHIDRA_PART(uint, local_1c, 4) = *(undefined4 *)(*(int *)((int)this + 0x24) + 0x48);
    fVar14 = FUN_004df2d0((float *)&local_1c);
    fVar14 = fVar14 * (float10)*(float *)((int)this + 0x148);
    local_1c = (double)CONCAT44(GHIDRA_PART(uint, local_1c, 4),(float)fVar14);
    fVar16 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
             *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
             *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
    if (0.0 < fVar16) {
      fVar14 = fVar14 / SQRT((float10)fVar16);
      *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar14);
      *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar14);
      *(float *)(param_1 + 0x24) = (float)(fVar14 * (float10)*(float *)(param_1 + 0x24));
    }
    iVar12 = *(int *)((int)this + 0x24);
    if (*(float *)(iVar12 + 0x150) != 0.0) {
      fVar16 = *(float *)(param_1 + 0x10) - *(float *)(iVar12 + 0x154);
      fVar18 = *(float *)(param_1 + 0x18) - *(float *)(iVar12 + 0x15c);
      fVar17 = *(float *)(param_1 + 0x14) - *(float *)(iVar12 + 0x158);
      fVar19 = fVar16 * fVar16 + fVar18 * fVar18 + fVar17 * fVar17;
      if (0.0 < fVar19) {
        fVar19 = *(float *)(iVar12 + 0x150) / SQRT(fVar19);
        *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar16 * fVar19;
        *(float *)(param_1 + 0x20) = fVar17 * fVar19 + *(float *)(param_1 + 0x20);
        *(float *)(param_1 + 0x24) = fVar18 * fVar19 + *(float *)(param_1 + 0x24);
      }
    }
  }
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0x9c);
  local_38 = (double)(1.0 - fVar16);
  local_28 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)local_28;
  fVar15 = (float10)local_38;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x28) = (float)(fVar14 * (float10)*(float *)((int)this + 0x178));
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xb4);
  local_38 = (double)(1.0 - fVar16);
  local_28 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)local_28;
  fVar15 = (float10)local_38;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x2c) = (float)fVar14;
  if (cVar6 == '\0') {
    uVar7 = 0;
  }
  else {
    uVar7 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xe8);
  local_38 = (double)(1.0 - fVar16);
  local_28 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)local_28;
  fVar15 = (float10)local_38;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x38) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xec);
  local_38 = (double)(1.0 - fVar16);
  local_28 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)local_28;
  fVar15 = (float10)local_38;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x3c) = (float)fVar14;
  fVar16 = *(float *)(*(int *)((int)this + 0x24) + 0xf0);
  local_38 = (double)(1.0 - fVar16);
  local_28 = (double)(fVar16 + 1.0);
  fVar13 = FUN_009360d0(&DAT_016778dc);
  fVar14 = (float10)local_28;
  fVar15 = (float10)local_38;
  fVar13 = fVar13 * (fVar14 - fVar15) + fVar15;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar15)) {
    fVar14 = fVar15;
  }
  *(float *)(param_1 + 0x40) = (float)fVar14;
  if (*(int *)((int)this + 0x19c) != 0) {
    local_28 = *(double *)(param_1 + 0x10);
    local_20 = *(undefined4 *)(param_1 + 0x18);
    if (*(char *)((int)this + 0x1a2) != '\0') {
      FUN_007cdee0((void *)((int)this + 0xb0),(float *)&local_28);
      FUN_007cdee0((void *)((int)this + 0xe8),(float *)&local_28);
    }
    cVar6 = (**(code **)(**(int **)((int)this + 0x19c) + 0x18))((void *)(*(int *)((int)this + 0x19c)), &local_28);
    if (cVar6 != '\0') {
      (**(code **)(**(int **)((int)this + 0x19c) + 0x2c))((void *)(*(int *)((int)this + 0x19c)), &local_38,&local_28);
      *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * fStack_2c;
      local_14 = *(float *)(param_1 + 0x38) * ghidra_p2f((void *)((float *)local_38));
      pfStack_10 = (float *)ghidra_f2p((*(float *)(param_1 + 0x3c) * GHIDRA_PART(uint, local_38, 4)));
      fStack_c = *(float *)(param_1 + 0x40) * fStack_30;
      *(float *)(param_1 + 0x38) = local_14;
      *(float **)(param_1 + 0x3c) = pfStack_10;
      *(float *)(param_1 + 0x40) = fStack_c;
    }
  }
  iVar12 = *(int *)((int)this + 0x24);
  fVar16 = *(float *)(iVar12 + 0xcc);
  if (fVar16 <= 0.0) {
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  }
  else {
    GHIDRA_PART(uint, local_28, 0) = fVar16;
    iVar12 = FUN_00a78f80(fVar16);
    *(float *)(param_1 + 0x30) = (float)extraout_ST0;
  }
  pfVar20 = (float *)CONCAT31((int3)((uint)iVar12 >> 8),2);
  pfVar11 = (float *)(param_1 + 0x10);
  if ((*(byte *)((int)this + 0xb0) & 2) != 0) {
    fVar16 = *(float *)(param_1 + 0x14);
    fVar17 = *(float *)(param_1 + 0x18);
    fVar18 = *pfVar11;
    local_14 = *(float *)((int)this + 0xd0) * fVar16 + *(float *)((int)this + 0xdc) * fVar17 +
               fVar18 * *(float *)((int)this + 0xc4);
    pfStack_10 = (float *)ghidra_f2p((*(float *)((int)this + 200) * fVar18 +
                           *(float *)((int)this + 0xd4) * fVar16 +
                          *(float *)((int)this + 0xe0) * fVar17));
    fVar19 = *(float *)((int)this + 0xcc);
    fVar1 = *(float *)((int)this + 0xd8);
    fVar2 = *(float *)((int)this + 0xe4);
    *pfVar11 = local_14;
    fStack_c = fVar19 * fVar18 + fVar1 * fVar16 + fVar2 * fVar17;
    *(float **)(param_1 + 0x14) = pfStack_10;
    *(float *)(param_1 + 0x18) = fStack_c;
  }
  fVar16 = *(float *)((int)this + 0xc0);
  fVar18 = fVar16 * *(float *)(param_1 + 0x14);
  fVar19 = fVar16 * *(float *)(param_1 + 0x18);
  *pfVar11 = fVar16 * *pfVar11;
  *(float *)(param_1 + 0x14) = fVar18;
  *(float *)(param_1 + 0x18) = fVar19;
  fVar16 = *(float *)((int)this + 0xb8);
  fVar17 = *(float *)((int)this + 0xbc);
  *pfVar11 = *(float *)((int)this + 0xb4) + *pfVar11;
  *(float *)(param_1 + 0x14) = fVar16 + fVar18;
  *(float *)(param_1 + 0x18) = fVar17 + fVar19;
  if ((*(byte *)((int)this + 0xb0) & 2) != 0) {
    fVar16 = *(float *)(param_1 + 0x20);
    fVar17 = *(float *)(param_1 + 0x24);
    fVar18 = *(float *)(param_1 + 0x1c);
    local_14 = *(float *)((int)this + 0xd0) * fVar16 + *(float *)((int)this + 0xdc) * fVar17 +
               fVar18 * *(float *)((int)this + 0xc4);
    pfVar20 = (float *)ghidra_f2p((*(float *)((int)this + 200) * fVar18 + *(float *)((int)this + 0xd4) * fVar16
                       + *(float *)((int)this + 0xe0) * fVar17));
    fStack_c = *(float *)((int)this + 0xcc) * fVar18 + *(float *)((int)this + 0xd8) * fVar16 +
               *(float *)((int)this + 0xe4) * fVar17;
    *(float *)(param_1 + 0x1c) = local_14;
    *(float **)(param_1 + 0x20) = pfVar20;
    *(float *)(param_1 + 0x24) = fStack_c;
    pfStack_10 = pfVar20;
  }
  if (!bVar5) {
    iVar12 = *(int *)((int)this + 0x24);
    pfVar20 = (float *)(*(uint *)(iVar12 + 8) >> 3);
    if (((uint)pfVar20 & 1) != 0) {
      iVar4 = *(int *)((int)this + 0x30);
      fVar16 = *(float *)(param_1 + 0x1c) * *(float *)(iVar4 + 0x74) +
               *(float *)(param_1 + 0x24) * *(float *)(iVar4 + 0x7c) +
               *(float *)(param_1 + 0x20) * *(float *)(iVar4 + 0x78);
      fVar17 = *(float *)(param_1 + 0x1c) * *(float *)(iVar4 + 0x5c) +
               *(float *)(param_1 + 0x24) * *(float *)(iVar4 + 100) +
               *(float *)(param_1 + 0x20) * *(float *)(iVar4 + 0x60);
      fVar18 = 1.0 / (float)local_1c;
      fVar17 = SQRT(fVar16 * fVar16 + fVar17 * fVar17) / *(float *)(iVar12 + 0x164);
      pfVar20 = *(float **)(iVar12 + 0x88);
      fVar16 = *pfVar20;
      *pfVar11 = *pfVar11 + *(float *)(param_1 + 0x1c) * 0.5 * fVar17 * fVar16 * fVar18;
      *(float *)(param_1 + 0x14) =
           *(float *)(param_1 + 0x20) * 0.5 * fVar17 * fVar16 * fVar18 + *(float *)(param_1 + 0x14);
      *(float *)(param_1 + 0x18) =
           *(float *)(param_1 + 0x24) * 0.5 * fVar17 * fVar16 * fVar18 + *(float *)(param_1 + 0x18);
    }
  }
  if (*(char *)((int)this + 0x200) != '\0') {
    pfVar20 = *(float **)((int)this + 0x1d4);
    local_1c = (double)CONCAT44(GHIDRA_PART(uint, local_1c, 4),*(undefined4 *)((int)this + 0x1ec));
    local_38 = (double)CONCAT44(GHIDRA_PART(uint, local_38, 4),pfVar20);
    if (pfVar20 != *(float **)((int)this + 0x1d8)) {
      do {
        GHIDRA_PART(uint, local_28, 0) = (float)(*(uint *)ghidra_f2p(pfVar20[1]) & _DAT_015b0ee4);
        if (GHIDRA_PART(uint, local_28, 0) != 0.0) {
          if (pfVar20[2] == 0.0) {
            iVar12 = 0;
          }
          else {
            iVar12 = (int)pfVar20[3] + (int)(float)local_1c;
          }
          cVar6 = (**(code **)(*(int *)ghidra_f2p(*pfVar20) + 0x10))((void *)ghidra_f2p((*pfVar20)), pfVar11,pfVar11,&local_14,0,iVar12,0);
          pfVar20 = (float *)local_38;
          if (cVar6 != '\0') {
            fVar16 = *(float *)((int)((float *)local_38)[1] + 0x20);
            if (fVar16 != 0.0) {
              *pfVar11 = local_14 * fVar16 + *pfVar11;
              *(float *)(param_1 + 0x14) = ghidra_p2f((void *)(pfStack_10)) * fVar16 + *(float *)(param_1 + 0x14);
              *(float *)(param_1 + 0x18) = fStack_c * fVar16 + *(float *)(param_1 + 0x18);
            }
            *(float *)(param_1 + 0x48) = local_14;
            *(float **)(param_1 + 0x4c) = pfStack_10;
            *(float *)(param_1 + 0x50) = fStack_c;
            pfVar20 = pfStack_10;
            break;
          }
        }
        pfVar20 = pfVar20 + 6;
        local_38 = (double)CONCAT44(GHIDRA_PART(uint, local_38, 4),pfVar20);
        if (pfVar20 == *(float **)((int)this + 0x1d8)) {
          return CONCAT31((int3)((uint)pfVar20 >> 8),1);
        }
      } while( true );
    }
  }
  return CONCAT31((int3)((uint)pfVar20 >> 8),1);
}
#undef local_38
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef pfStack_10
#undef fStack_c
#undef _DAT_015b0ee4
#undef _DAT_016c9b94
#undef _DAT_016c9b98

// FUN_00f7a5d0 @ 0x00f7a5d0 (SporeApp(V2).c:1824335) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f7a5d0_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar3 = *(int *)(*(int *)((int)this + 0x218) + 0x24);
  param_1[2] = 0;
  fVar1 = *(float *)(iVar3 + 0x14);
  fVar2 = *(float *)(iVar3 + 0x10);
  fVar5 = FUN_009360d0((int *)&DAT_01601760);
  fVar6 = (float10)fVar1;
  fVar7 = (float10)fVar2;
  fVar5 = fVar5 * (fVar6 - fVar7) + fVar7;
  if ((fVar5 < fVar6) && (fVar6 = fVar5, fVar5 < fVar7)) {
    fVar6 = fVar7;
  }
  param_1[3] = (int)(float)fVar6;
  cVar4 = (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 0x10))((void *)(*(int *)((int)this + 0x218) + 8));
  if (cVar4 == '\0') {
    (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 8))((void *)(*(int *)((int)this + 0x218) + 8), 0);
  }
  if ((*(uint *)(iVar3 + 8) >> 0x1a & 1) != 0) {
    FUN_00f79bf0(*(void **)((int)this + 0x218),(int)param_1);
  }
  iVar3 = *(int *)((int)this + 0x218);
  param_1[1] = *(int *)(iVar3 + 0x1c);
  *param_1 = iVar3 + 0x18;
  *(int **)(iVar3 + 0x1c) = param_1;
  *(int **)param_1[1] = param_1;
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f7a6a0 @ 0x00f7a6a0 (SporeApp(V2).c:1824376) [vcall_this]
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
void FUN_00f7a6a0(void *this, int *param_1)
{
  if ((*(int *)((int)this + 0x218) == 0) ||
     (((float)param_1[2] < (float)param_1[3] &&
      ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
    *param_1 = (int)DAT_016c9b68;
    DAT_016c9b68 = param_1;
  }
  else {
    FUN_00f7a5d0(this,param_1);
    if (((*(int *)((int)this + 0x218) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
       (*(char *)((int)this + 0x15) != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00f7a6f8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 0xc))((void *)(*(int *)((int)this + 0x218) + 8));
      return;
    }
  }
  return;
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// SP_cGroundCoverEffect_cGroundCoverEffect @ 0x00f7afd0 (SporeApp(V2).c:1824400)
undefined4 * SP_cGroundCoverEffect_cGroundCoverEffect(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_0140b5a0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_013f2194;
  *(undefined ***)this = &PTR_FUN_0148ff10;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148ff0c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0148fed0;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148fecc;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x16) = 1;
  *(undefined1 *)((int)this + 0x17) = 0;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined8 *)((int)this + 0x38) = 0;
  *(undefined8 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined8 *)((int)this + 0x58) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined1 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 100) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0x68) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0x6c) = DAT_016c9b30;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0x78) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0x7c) = DAT_016c9b30;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0xa8) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0xac) = DAT_016c9b30;
  *(undefined2 *)((int)this + 0xb0) = 0;
  *(undefined2 *)((int)this + 0xb2) = 0;
  *(undefined4 *)((int)this + 0xb4) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0xb8) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0xbc) = DAT_016c9b30;
  *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xc4),&DAT_016c9b34);
  *(undefined2 *)((int)this + 0xe8) = 0;
  *(undefined2 *)((int)this + 0xea) = 0;
  *(undefined4 *)((int)this + 0xec) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0xf0) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0xf4) = DAT_016c9b30;
  *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xfc),&DAT_016c9b34);
  *(undefined4 *)((int)this + 0x120) = DAT_016c9b28;
  *(undefined4 *)((int)this + 0x124) = DAT_016c9b2c;
  *(undefined4 *)((int)this + 0x128) = DAT_016c9b30;
  *(undefined2 *)((int)this + 300) = 0;
  *(undefined2 *)((int)this + 0x12e) = 0;
  *(undefined4 *)((int)this + 0x130) = DAT_016c9b78;
  *(undefined4 *)((int)this + 0x134) = DAT_016c9b7c;
  *(undefined4 *)((int)this + 0x138) = DAT_016c9b78;
  *(undefined4 *)((int)this + 0x13c) = DAT_016c9b7c;
  *(undefined4 *)((int)this + 0x140) = DAT_016c9b78;
  *(undefined4 *)((int)this + 0x144) = DAT_016c9b7c;
  *(undefined4 *)((int)this + 0x148) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x150) = 0x3f800000;
  *(undefined4 *)((int)this + 0x154) = 0x3f800000;
  *(undefined4 *)((int)this + 0x158) = 0x3f800000;
  *(undefined4 *)((int)this + 0x15c) = DAT_016c9b80;
  *(undefined4 *)((int)this + 0x160) = DAT_016c9b84;
  *(undefined4 *)((int)this + 0x164) = DAT_016c9b88;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0xc61c4000;
  *(undefined4 *)((int)this + 0x170) = 0x461c4000;
  *(undefined4 *)((int)this + 0x174) = 0x3f800000;
  *(undefined4 *)((int)this + 0x178) = 0x3f800000;
  *(undefined4 *)((int)this + 0x17c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x180) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = DAT_016c9b80;
  *(undefined4 *)((int)this + 0x18c) = DAT_016c9b84;
  *(undefined4 *)((int)this + 400) = DAT_016c9b88;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined1 *)((int)this + 0x1a0) = 0;
  *(undefined1 *)((int)this + 0x1a1) = 0;
  *(undefined1 *)((int)this + 0x1a2) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1cc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined1 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined1 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  *(undefined4 *)((int)this + 0x224) = 0xffffffff;
  *(undefined1 *)((int)this + 0x21c) = 0;
  *(undefined1 *)((int)this + 0x22e) = 0;
  return this;
}

// FUN_00f7b460 @ 0x00f7b460 (SporeApp(V2).c:1824533) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f7b460_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0148ff10;
  param_1[1] = &PTR_LAB_0148ff0c;
  param_1[2] = &PTR_FUN_0148fed0;
  param_1[3] = &PTR_LAB_0148fecc;
  if (param_1[0x86] != 0) {
    (**(code **)(*(int *)(param_1[0x86] + 8) + 0x38))((void *)(param_1[0x86] + 8));
  }
  iVar1 = param_1[0x81];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a8c440(param_1 + 0x75);
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  FUN_00620230(param_1 + 6);
  param_1[2] = &PTR_FUN_013f21d4;
  param_1[3] = &PTR_FUN_013ef094;
  return;
}

// FUN_00f7ba80 @ 0x00f7ba80 (SporeApp(V2).c:1824571) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
void FUN_00f7ba80_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f7bcf5();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar11 = param_1 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
  *(double *)((int)this + 0x48) = (double)fVar11;
  if ((float)*(int *)((int)this + 0x50) <= fVar11) {
    fVar11 = **(float **)(*(int *)((int)this + 0x24) + 0x68) * *(float *)((int)this + 0x174);
    iVar8 = (int)ROUND(fVar11);
    if ((float)iVar8 < fVar11) {
      iVar8 = iVar8 + 1;
    }
    for (iVar8 = iVar8 - *(int *)((int)this + 0x20); 0 < iVar8; iVar8 = iVar8 + -1) {
      do {
        piVar6 = DAT_016c9b68;
        if (DAT_016c9b68 != (int *)0x0) {
          piVar1 = DAT_016c9b68 + 1;
          DAT_016c9b68 = (int *)*DAT_016c9b68;
          *piVar1 = 0;
          *piVar6 = 0;
          break;
        }
        uVar9 = FUN_00926650(&DAT_016c9b58,(int *)0x0,0);
      } while ((char)uVar9 != '\0');
      uVar10 = FUN_00f79bf0(this,(int)piVar6);
      if ((char)uVar10 == '\0') {
LAB_00f7bcf5: ;
        if ((*(int *)((int)this + 0x218) == 0) ||
           (((float)piVar6[2] < (float)piVar6[3] &&
            ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
          *piVar6 = (int)DAT_016c9b68;
          DAT_016c9b68 = piVar6;
        }
        else {
          FUN_00f7a5d0(this,piVar6);
          if (((*(int *)((int)this + 0x218) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
             (*(char *)((int)this + 0x15) != '\0')) {
            (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 0xc))((void *)(*(int *)((int)this + 0x218) + 8), 0);
          }
        }
      }
      else {
        iVar5 = *(int *)((int)this + 0x24);
        if (*(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4) == (code *)0x0) {
          fVar11 = (float)piVar6[2];
          piVar6[2] = (int)(fVar11 + param_1);
          if (fVar11 + param_1 < (float)piVar6[3]) {
            fVar11 = *(float *)((int)this + 100);
            fVar2 = (float)piVar6[9];
            fVar12 = *(float *)((int)this + 0x68);
            fVar3 = (float)piVar6[7];
            fVar4 = (float)piVar6[8];
            fVar13 = *(float *)((int)this + 0x6c) * param_1 + (float)piVar6[9];
            piVar6[9] = (int)fVar13;
            fVar11 = fVar3 + fVar11 * param_1;
            piVar6[7] = (int)fVar11;
            fVar12 = fVar4 + fVar12 * param_1;
            piVar6[8] = (int)fVar12;
            fVar14 = 1.0 - *(float *)(iVar5 + 0x160) * param_1;
            fVar11 = fVar11 * fVar14;
            piVar6[7] = (int)fVar11;
            fVar13 = fVar13 * fVar14;
            fVar12 = fVar12 * fVar14;
            piVar6[8] = (int)fVar12;
            piVar6[9] = (int)fVar13;
            fVar14 = param_1 * 0.5;
            piVar6[5] = (int)((float)piVar6[5] + (fVar12 + fVar4) * fVar14);
            piVar6[4] = (int)((float)piVar6[4] + (fVar11 + fVar3) * fVar14);
            piVar6[6] = (int)((float)piVar6[6] + (fVar13 + fVar2) * fVar14);
            cVar7 = '\x01';
          }
          else {
            cVar7 = '\0';
          }
        }
        else {
          cVar7 = (**(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4))
                            (piVar6,param_1,iVar5,this);
        }
        if (cVar7 == '\0') goto LAB_00f7bcf5;
        piVar6[1] = *(int *)((int)this + 0x1c);
        *piVar6 = (int)this + 0x18;
        *(int **)((int)this + 0x1c) = piVar6;
        *(int **)piVar6[1] = piVar6;
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        if ((float)piVar6[4] < *(float *)((int)this + 0x88)) {
          *(int *)((int)this + 0x88) = piVar6[4];
        }
        fVar11 = (float)piVar6[4];
        if (*(float *)((int)this + 0x94) <= fVar11 && fVar11 != *(float *)((int)this + 0x94)) {
          *(float *)((int)this + 0x94) = fVar11;
        }
        if ((float)piVar6[5] < *(float *)((int)this + 0x8c)) {
          *(int *)((int)this + 0x8c) = piVar6[5];
        }
        fVar11 = (float)piVar6[5];
        if (*(float *)((int)this + 0x98) <= fVar11 && fVar11 != *(float *)((int)this + 0x98)) {
          *(float *)((int)this + 0x98) = fVar11;
        }
        if ((float)piVar6[6] < *(float *)((int)this + 0x90)) {
          *(int *)((int)this + 0x90) = piVar6[6];
        }
        fVar11 = (float)piVar6[6];
        if (*(float *)((int)this + 0x9c) <= fVar11 && fVar11 != *(float *)((int)this + 0x9c)) {
          *(float *)((int)this + 0x9c) = fVar11;
        }
      }
    }
  }
  return;
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// FUN_00f7bd70 @ 0x00f7bd70 (SporeApp(V2).c:1824699) [vcall_this]
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
void FUN_00f7bd70(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)((int)param_1 + 0x18);
  piVar3 = *(int **)((int)param_1 + 0x18);
  while (piVar4 = piVar3, piVar4 != piVar1) {
    piVar2 = (int *)piVar4[1];
    piVar3 = (int *)*piVar4;
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + -1;
    if ((*(int *)((int)param_1 + 0x218) == 0) ||
       (((float)piVar4[2] < (float)piVar4[3] &&
        ((*(uint *)(*(int *)((int)param_1 + 0x24) + 8) >> 0x1b & 1) == 0)))) {
      *piVar4 = (int)DAT_016c9b68;
      DAT_016c9b68 = piVar4;
    }
    else {
      FUN_00f7a5d0(param_1,piVar4);
      if (((*(int *)((int)param_1 + 0x218) != 0) && (*(int *)((int)param_1 + 0x20) == 0)) &&
         (*(char *)((int)param_1 + 0x15) != '\0')) {
        (**(code **)(*(int *)(*(int *)((int)param_1 + 0x218) + 8) + 0xc))((void *)(*(int *)((int)param_1 + 0x218) + 8), 0);
      }
    }
  }
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar4 = (int *)*piVar3;
    piVar3[1] = 0;
    *piVar3 = 0;
    piVar3 = piVar4;
  }
  *piVar1 = (int)piVar1;
  *(int **)((int)param_1 + 0x1c) = piVar1;
  return;
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// FUN_00f7be60 @ 0x00f7be60 (SporeApp(V2).c:1824745) [code_label, frame]
#undef DAT_01675edc
#define DAT_01675edc (*(undefined4 *)GIMG(0x1675edc))
void FUN_00f7be60(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00f79bb0();
  extern uint LAB_00f7be20();
  int iVar1;
  code **ppcVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FARR(code *, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20[3] = (code *)DAT_01675edc;
  local_20[0] = (code *)0x0;
  local_c = 0;
  local_4 = DAT_01675eec;
  local_20[1] = FUN_00f74480;
  local_20[2] = (code *)&LAB_00f7be20;
  local_10 = DAT_01675ee0;
  local_8 = DAT_01675ee8;
  ppcVar2 = local_20;
  puVar3 = &DAT_01676430;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_01676430 = &LAB_00f79bb0;
  return;
}
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675edc
#define DAT_01675edc (*(undefined1 * *)GIMG(0x1675edc))

// FUN_00f7bed0 @ 0x00f7bed0 (SporeApp(V2).c:1824778)
undefined4 * FUN_00f7bed0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f7b460(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f7bef0 @ 0x00f7bef0 (SporeApp(V2).c:1824790) [vcall_this]
void FUN_00f7bef0(void *this, int param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    if ((*(int *)((int)this + 0x210) != 0) && (*(int *)((int)this + 0x18) == 0)) {
      (**(code **)(*(int *)(*(int *)((int)this + 0x210) + 8) + 0xc))((void *)(*(int *)((int)this + 0x210) + 8), param_1);
    }
    *(bool *)((int)this + 0xd) = param_1 == 0;
    if (param_1 != 0) {
      *(undefined1 *)((int)this + 0xc) = 0;
      FUN_00f7bd70((void *)((int)this + -8));
      if (-1 < *(int *)((int)this + 0x21c)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *(undefined4 *)((int)this + 0x21c),0);
        return;
      }
      if (-1 < *(int *)((int)this + 0x218)) {
        piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x20))((void *)(*(int *)((int)this + 0x24)));
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)((int)this + 0x218),0);
      }
    }
  }
  return;
}

// FUN_00f7bf90 @ 0x00f7bf90 (SporeApp(V2).c:1824819) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
void FUN_00f7bf90_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f7c270();
  extern uint LAB_00f7c4fa();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  char cVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_5c;
  float local_58;
  float local_54;
  
  fVar7 = param_1;
  if (param_1 <= 0.0) {
    return;
  }
  uVar12 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  local_58 = *(float *)((int)this + 0x174);
  if ((uVar12 >> 8 & 1) == 0) {
    if ((uVar12 >> 9 & 1) != 0) {
      local_58 = *(float *)((int)this + 0xc0) * *(float *)((int)this + 0xc0) * local_58;
      goto LAB_00f7c020;
    }
    if ((uVar12 >> 10 & 1) == 0) goto LAB_00f7c020;
    fVar21 = *(float *)((int)this + 0xc0);
    fVar21 = fVar21 * fVar21 * fVar21;
  }
  else {
    fVar21 = *(float *)((int)this + 0xc0);
  }
  local_58 = fVar21 * local_58;
LAB_00f7c020: ;
  fVar18 = *(float *)((int)this + 0xb4) - *(float *)((int)this + 0x120);
  fVar19 = *(float *)((int)this + 0xb8) - *(float *)((int)this + 0x124);
  fVar20 = *(float *)((int)this + 0xbc) - *(float *)((int)this + 0x128);
  fVar21 = *(float *)(*(int *)((int)this + 0x24) + 0x84);
  if (0.0 < fVar21) {
    local_58 = ((SQRT(fVar20 * fVar20 + fVar18 * fVar18 + fVar19 * fVar19) / param_1) * fVar21 + 1.0
               ) * local_58;
  }
  bVar6 = false;
  do {
    pfVar9 = (float *)&DAT_0148fea8;
    if (param_1 <= 0.06666667) {
      pfVar9 = &param_1;
    }
    local_54 = *pfVar9;
    iVar11 = *(int *)((int)this + 0x50) + 1;
    fVar21 = local_54 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
    *(double *)((int)this + 0x48) = (double)fVar21;
    if ((float)iVar11 < fVar21) {
      *(int *)((int)this + 0x50) = iVar11;
      if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
        FUN_00f7bd70(this);
      }
      iVar11 = *(int *)((int)this + 0x24);
      if ((*(ushort *)(iVar11 + 0x80) == 0) ||
         (*(uint *)((int)this + 0x50) != (uint)*(ushort *)(iVar11 + 0x80))) {
        if (0.0 <= *(float *)(iVar11 + 0x24)) {
          bVar6 = true;
          local_54 = local_54 -
                     ((float)*(double *)((int)this + 0x48) - (float)*(int *)((int)this + 0x50)) *
                     *(float *)(iVar11 + 0x7c);
          *(double *)((int)this + 0x48) = (double)*(int *)((int)this + 0x50);
        }
      }
      else {
        if ((*(uint *)(iVar11 + 8) >> 2 & 1) == 0) {
          if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        *(uint *)((int)this + 0x50) = *(ushort *)(iVar11 + 0x80) - 1;
        *(double *)((int)this + 0x48) = (double)((float)*(ushort *)(iVar11 + 0x80) - 1e-06);
      }
    }
    iVar11 = *(int *)((int)this + 0x24);
    iVar10 = (*(int *)(iVar11 + 0x6c) - (int)*(float **)(iVar11 + 0x68) >> 2) + -1;
    if (iVar10 == 0) {
      fVar23 = **(float **)(iVar11 + 0x68);
    }
    else {
      fVar21 = (float)iVar10;
      if (iVar10 < 0) {
        fVar21 = fVar21 + 4.2949673e+09;
      }
      fVar21 = fVar21 * ((float)*(double *)((int)this + 0x48) - (float)*(int *)((int)this + 0x50));
      iVar10 = (int)fVar21;
      fVar21 = fVar21 - (float)iVar10;
      if (fVar21 <= 0.0) {
        fVar23 = *(float *)(*(int *)(iVar11 + 0x68) + iVar10 * 4);
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x68);
        fVar23 = *(float *)(iVar11 + iVar10 * 4);
        fVar23 = (*(float *)(iVar11 + 4 + iVar10 * 4) - fVar23) * fVar21 + fVar23;
      }
    }
    fVar21 = fVar23 * local_54 * local_58 + *(float *)((int)this + 0x60);
    *(float *)((int)this + 0x60) = fVar21;
    iVar11 = (int)ROUND(fVar21);
    if (fVar21 < (float)iVar11) {
      iVar11 = iVar11 + -1;
    }
    *(float *)((int)this + 0x60) = *(float *)((int)this + 0x60) - (float)iVar11;
    iVar10 = 0;
    local_5c = param_1;
    if (0 < iVar11) {
LAB_00f7c270: ;
      do {
        piVar14 = DAT_016c9b68;
        if (DAT_016c9b68 == (int *)0x0) {
          uVar12 = FUN_00926650(&DAT_016c9b58,(int *)0x0,0);
          if ((char)uVar12 != '\0') goto LAB_00f7c270;
          piVar14 = (int *)0x0;
        }
        else {
          piVar1 = DAT_016c9b68 + 1;
          DAT_016c9b68 = (int *)*DAT_016c9b68;
          *piVar1 = 0;
          *piVar14 = 0;
        }
        uVar13 = FUN_00f79bf0(this,(int)piVar14);
        if ((char)uVar13 == '\0') {
          if ((*(int *)((int)this + 0x218) == 0) ||
             (((float)piVar14[2] < (float)piVar14[3] &&
              ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
            *piVar14 = (int)DAT_016c9b68;
            DAT_016c9b68 = piVar14;
          }
          else {
LAB_00f7c4fa: ;
            FUN_00f7a5d0(this,piVar14);
            if ((*(int *)((int)this + 0x218) != 0) &&
               ((*(int *)((int)this + 0x20) == 0 && (*(char *)((int)this + 0x15) != '\0')))) {
              (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 0xc))((void *)(*(int *)((int)this + 0x218) + 8), 0);
            }
          }
        }
        else {
          fVar21 = local_5c / fVar7;
          piVar14[4] = (int)((float)piVar14[4] - fVar18 * fVar21);
          piVar14[5] = (int)((float)piVar14[5] - fVar19 * fVar21);
          piVar14[6] = (int)((float)piVar14[6] - fVar20 * fVar21);
          iVar5 = *(int *)((int)this + 0x24);
          if (*(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4) == (code *)0x0) {
            fVar21 = (float)piVar14[2];
            piVar14[2] = (int)(fVar21 + local_5c);
            if (fVar21 + local_5c < (float)piVar14[3]) {
              fVar21 = *(float *)((int)this + 0x68);
              fVar23 = *(float *)((int)this + 0x6c);
              fVar2 = (float)piVar14[9];
              fVar3 = (float)piVar14[7];
              fVar4 = (float)piVar14[8];
              fVar22 = *(float *)((int)this + 100) * local_5c + fVar3;
              piVar14[7] = (int)fVar22;
              fVar24 = fVar23 * local_5c + (float)piVar14[9];
              piVar14[9] = (int)fVar24;
              fVar23 = fVar21 * local_5c + fVar4;
              piVar14[8] = (int)fVar23;
              fVar21 = 1.0 - *(float *)(iVar5 + 0x160) * local_5c;
              fVar22 = fVar22 * fVar21;
              piVar14[7] = (int)fVar22;
              fVar23 = fVar23 * fVar21;
              piVar14[8] = (int)fVar23;
              fVar24 = fVar24 * fVar21;
              piVar14[9] = (int)fVar24;
              fVar21 = local_5c * 0.5;
              piVar14[5] = (int)((float)piVar14[5] + (fVar23 + fVar4) * fVar21);
              piVar14[4] = (int)((fVar22 + fVar3) * fVar21 + (float)piVar14[4]);
              piVar14[6] = (int)((float)piVar14[6] + (fVar24 + fVar2) * fVar21);
              cVar8 = '\x01';
            }
            else {
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = (**(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4))
                              (piVar14,local_5c,iVar5,this);
          }
          if (cVar8 == '\0') {
            if ((*(int *)((int)this + 0x218) != 0) &&
               (((float)piVar14[3] <= (float)piVar14[2] ||
                ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0)))) goto LAB_00f7c4fa;
            *piVar14 = (int)DAT_016c9b68;
            DAT_016c9b68 = piVar14;
          }
          else {
            piVar14[1] = *(int *)((int)this + 0x1c);
            *piVar14 = (int)this + 0x18;
            *(int **)((int)this + 0x1c) = piVar14;
            *(int **)piVar14[1] = piVar14;
            *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
            if ((float)piVar14[4] < *(float *)((int)this + 0x88)) {
              *(int *)((int)this + 0x88) = piVar14[4];
            }
            fVar21 = (float)piVar14[4];
            if (*(float *)((int)this + 0x94) <= fVar21 && fVar21 != *(float *)((int)this + 0x94)) {
              *(float *)((int)this + 0x94) = fVar21;
            }
            if ((float)piVar14[5] < *(float *)((int)this + 0x8c)) {
              *(int *)((int)this + 0x8c) = piVar14[5];
            }
            fVar21 = (float)piVar14[5];
            if (*(float *)((int)this + 0x98) <= fVar21 && fVar21 != *(float *)((int)this + 0x98)) {
              *(float *)((int)this + 0x98) = fVar21;
            }
            if ((float)piVar14[6] < *(float *)((int)this + 0x90)) {
              *(int *)((int)this + 0x90) = piVar14[6];
            }
            fVar21 = (float)piVar14[6];
            if (*(float *)((int)this + 0x9c) <= fVar21 && fVar21 != *(float *)((int)this + 0x9c)) {
              *(float *)((int)this + 0x9c) = fVar21;
            }
          }
        }
        local_5c = local_5c - local_54 / (float)iVar11;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar11);
    }
    param_1 = param_1 - local_54;
    if (bVar6) {
      fVar21 = *(float *)(*(int *)((int)this + 0x24) + 0x28);
      fVar23 = *(float *)(*(int *)((int)this + 0x24) + 0x24);
      fVar15 = FUN_009360d0((int *)&DAT_01601760);
      fVar16 = (float10)fVar21;
      fVar17 = (float10)fVar23;
      fVar15 = fVar15 * (fVar16 - fVar17) + fVar17;
      if ((fVar15 < fVar16) && (fVar16 = fVar15, fVar15 < fVar17)) {
        fVar16 = fVar17;
      }
      fVar15 = (float10)param_1;
      param_1 = (float)(fVar15 - fVar16);
      if (fVar15 - fVar16 < (float10)0) {
        *(float *)((int)this + 0x84) = -param_1;
        return;
      }
    }
    if (param_1 <= 0.0) {
      return;
    }
  } while( true );
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// FUN_00f7c660 @ 0x00f7c660 (SporeApp(V2).c:1825087) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c9b68
#define DAT_016c9b68 (*(int * *)GIMG(0x16c9b68))
void FUN_00f7c660_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00f7c710();
  extern uint LAB_00f7c918();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar15 = param_1 * (float)*(double *)((int)this + 0x58) + (float)*(double *)((int)this + 0x48);
  *(double *)((int)this + 0x48) = (double)fVar15;
  if ((float)*(int *)((int)this + 0x50) <= fVar15) {
    fVar15 = **(float **)(*(int *)((int)this + 0x24) + 0x68) * *(float *)((int)this + 0x174);
    iVar7 = (int)ROUND(fVar15);
    if ((float)iVar7 < fVar15) {
      iVar7 = iVar7 + 1;
    }
    if ((double)*(int *)((int)this + 0x50) <= *(double *)((int)this + 0x48)) {
      do {
        if ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) != 0) {
          FUN_00f7bd70(this);
        }
        fVar15 = ((float)*(double *)((int)this + 0x48) - (float)*(int *)((int)this + 0x50)) *
                 *(float *)(*(int *)((int)this + 0x24) + 0x7c);
        if ((fVar15 < *(float *)(*(int *)((int)this + 0x24) + 0x14)) && (iVar10 = 0, 0 < iVar7)) {
LAB_00f7c710: ;
          do {
            piVar11 = DAT_016c9b68;
            if (DAT_016c9b68 == (int *)0x0) {
              uVar8 = FUN_00926650(&DAT_016c9b58,(int *)0x0,0);
              if ((char)uVar8 != '\0') goto LAB_00f7c710;
              piVar11 = (int *)0x0;
            }
            else {
              piVar1 = DAT_016c9b68 + 1;
              DAT_016c9b68 = (int *)*DAT_016c9b68;
              *piVar1 = 0;
              *piVar11 = 0;
            }
            uVar9 = FUN_00f79bf0(this,(int)piVar11);
            if ((char)uVar9 == '\0') {
LAB_00f7c918: ;
              if ((*(int *)((int)this + 0x218) == 0) ||
                 (((float)piVar11[2] < (float)piVar11[3] &&
                  ((*(uint *)(*(int *)((int)this + 0x24) + 8) >> 0x1b & 1) == 0)))) {
                *piVar11 = (int)DAT_016c9b68;
                DAT_016c9b68 = piVar11;
              }
              else {
                FUN_00f7a5d0(this,piVar11);
                if (((*(int *)((int)this + 0x218) != 0) && (*(int *)((int)this + 0x20) == 0)) &&
                   (*(char *)((int)this + 0x15) != '\0')) {
                  (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 8) + 0xc))((void *)(*(int *)((int)this + 0x218) + 8), 0);
                }
              }
            }
            else {
              iVar5 = *(int *)((int)this + 0x24);
              if (*(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4) == (code *)0x0) {
                fVar19 = (float)piVar11[2];
                piVar11[2] = (int)(fVar19 + fVar15);
                if (fVar19 + fVar15 < (float)piVar11[3]) {
                  fVar19 = *(float *)((int)this + 0x6c);
                  fVar2 = (float)piVar11[9];
                  fVar3 = (float)piVar11[7];
                  fVar4 = (float)piVar11[8];
                  fVar17 = *(float *)((int)this + 0x68) * fVar15 + fVar4;
                  fVar16 = fVar15 * *(float *)((int)this + 100) + fVar3;
                  piVar11[7] = (int)fVar16;
                  piVar11[8] = (int)fVar17;
                  fVar18 = fVar19 * fVar15 + (float)piVar11[9];
                  piVar11[9] = (int)fVar18;
                  fVar19 = 1.0 - *(float *)(iVar5 + 0x160) * fVar15;
                  fVar16 = fVar16 * fVar19;
                  fVar17 = fVar17 * fVar19;
                  piVar11[8] = (int)fVar17;
                  piVar11[7] = (int)fVar16;
                  fVar18 = fVar18 * fVar19;
                  piVar11[9] = (int)fVar18;
                  fVar19 = fVar15 * 0.5;
                  piVar11[5] = (int)((float)piVar11[5] + (fVar4 + fVar17) * fVar19);
                  piVar11[4] = (int)((fVar3 + fVar16) * fVar19 + (float)piVar11[4]);
                  piVar11[6] = (int)((float)piVar11[6] + (fVar2 + fVar18) * fVar19);
                  cVar6 = '\x01';
                }
                else {
                  cVar6 = '\0';
                }
              }
              else {
                cVar6 = (**(code **)(&DAT_015b0ebc + (uint)*(byte *)(iVar5 + 0x130) * 4))
                                  (piVar11,fVar15,iVar5,this);
              }
              if (cVar6 == '\0') goto LAB_00f7c918;
              piVar11[1] = *(int *)((int)this + 0x1c);
              *piVar11 = (int)this + 0x18;
              *(int **)((int)this + 0x1c) = piVar11;
              *(int **)piVar11[1] = piVar11;
              *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
              if ((float)piVar11[4] < *(float *)((int)this + 0x88)) {
                *(int *)((int)this + 0x88) = piVar11[4];
              }
              fVar19 = (float)piVar11[4];
              if (*(float *)((int)this + 0x94) <= fVar19 && fVar19 != *(float *)((int)this + 0x94))
              {
                *(float *)((int)this + 0x94) = fVar19;
              }
              if ((float)piVar11[5] < *(float *)((int)this + 0x8c)) {
                *(int *)((int)this + 0x8c) = piVar11[5];
              }
              fVar19 = (float)piVar11[5];
              if (*(float *)((int)this + 0x98) <= fVar19 && fVar19 != *(float *)((int)this + 0x98))
              {
                *(float *)((int)this + 0x98) = fVar19;
              }
              if ((float)piVar11[6] < *(float *)((int)this + 0x90)) {
                *(int *)((int)this + 0x90) = piVar11[6];
              }
              fVar19 = (float)piVar11[6];
              if (*(float *)((int)this + 0x9c) <= fVar19 && fVar19 != *(float *)((int)this + 0x9c))
              {
                *(float *)((int)this + 0x9c) = fVar19;
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar7);
        }
        *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
        iVar10 = *(int *)((int)this + 0x24);
        if ((*(ushort *)(iVar10 + 0x80) != 0) &&
           ((int)(uint)*(ushort *)(iVar10 + 0x80) <= *(int *)((int)this + 0x50))) {
          if ((*(uint *)(iVar10 + 8) >> 0x1c & 1) != 0) {
            return;
          }
          (**(code **)(*(int *)((int)this + 8) + 0xc))((void *)((int)this + 8), 0);
          return;
        }
        if (0.0 <= *(float *)(iVar10 + 0x24)) {
          fVar15 = *(float *)(iVar10 + 0x28);
          fVar19 = *(float *)(iVar10 + 0x24);
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar13 = (float10)fVar15;
          fVar14 = (float10)fVar19;
          fVar12 = fVar12 * (fVar13 - fVar14) + fVar14;
          if ((fVar12 < fVar13) && (fVar13 = fVar12, fVar12 < fVar14)) {
            fVar13 = fVar14;
          }
          fVar13 = (float10)*(double *)((int)this + 0x48) -
                   fVar13 * (float10)*(double *)((int)this + 0x58);
          *(double *)((int)this + 0x48) = (double)fVar13;
          if (fVar13 < (float10)*(int *)((int)this + 0x50)) {
            *(float *)((int)this + 0x84) =
                 (float)((float10)*(float *)(*(int *)((int)this + 0x24) + 0x7c) *
                        ((float10)*(int *)((int)this + 0x50) - fVar13));
            *(double *)((int)this + 0x48) = (double)*(int *)((int)this + 0x50);
            return;
          }
        }
        if (*(double *)((int)this + 0x48) < (double)*(int *)((int)this + 0x50)) {
          return;
        }
      } while( true );
    }
  }
  return;
}
#undef DAT_016c9b68
#define DAT_016c9b68 (*(undefined4 * *)GIMG(0x16c9b68))

// FUN_00f7ca60 @ 0x00f7ca60 (SporeApp(V2).c:1825270)
void FUN_00f7ca60(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float fVar2;
  
  if (0.0 < *(float *)((int)this + 0x84)) {
    fVar2 = *(float *)((int)this + 0x84) - param_1;
    *(float *)((int)this + 0x84) = fVar2;
    if (0.0 < fVar2) {
      return;
    }
    param_1 = -fVar2;
  }
  fVar2 = *(float *)(*(int *)((int)this + 0x24) + 0x18);
  if ((0.01 < fVar2) && (fVar2 = fVar2 - 0.01, fVar2 < param_1)) {
    param_1 = fVar2;
  }
  uVar1 = *(uint *)(*(int *)((int)this + 0x24) + 8);
  if ((uVar1 >> 1 & 1) == 0) {
    if ((uVar1 & 1) == 0) {
      FUN_00f7bf90(this,param_1);
      return;
    }
    FUN_00f7c660(this,param_1);
    return;
  }
  FUN_00f7ba80(this,param_1);
  return;
}

// FUN_00f7d3d0 @ 0x00f7d3d0 (SporeApp(V2).c:1825303) [frame, vcall_this]
void FUN_00f7d3d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)((int)this + 0x24);
  pfVar10 = (float *)(iVar3 + 0x7c);
  local_8 = 1e-06;
  if (*(float *)(iVar3 + 0x7c) <= 1e-06) {
    pfVar10 = &local_8;
  }
  *(double *)((int)this + 0x58) = (double)(1.0 / *pfVar10);
  *(undefined4 *)((int)this + 0x16c) = *(undefined4 *)(iVar3 + 0x1dc);
  *(undefined4 *)((int)this + 0x170) = *(undefined4 *)(iVar3 + 0x1e0);
  *(uint *)((int)this + 0x168) = (uint)*(byte *)(iVar3 + 0x135);
  if ((*(byte *)(iVar3 + 0xb) & 1) == 0) {
    uVar12 = 0;
    *(undefined4 *)((int)this + 0x74) = DAT_016c9b28;
    *(undefined4 *)((int)this + 0x78) = DAT_016c9b2c;
    *(undefined4 *)((int)this + 0x7c) = DAT_016c9b30;
  }
  else {
    *(float *)((int)this + 0x74) = *(float *)(iVar3 + 0x234);
    *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(iVar3 + 0x238);
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(iVar3 + 0x23c);
    FUN_007cda70((void *)((int)this + 0xe8),(float *)((int)this + 0x74));
    uVar12 = 0x3f800000;
  }
  piVar7 = param_1;
  iVar3 = *(int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x80) = uVar12;
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iVar3 + 0x58);
  *(undefined4 *)((int)this + 0x1bc) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)(iVar3 + 0x4c);
  *(undefined4 *)((int)this + 0x1b0) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(iVar3 + 0x54);
  iVar3 = *(int *)((int)this + 0x24);
  uVar11 = 1;
  *(undefined4 *)((int)this + 0xa0) = **(undefined4 **)(iVar3 + 0x88);
  if (1 < (uint)(*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2)) {
    do {
      fVar2 = *(float *)(*(int *)(iVar3 + 0x88) + uVar11 * 4);
      if (*(float *)((int)this + 0xa0) <= fVar2 && fVar2 != *(float *)((int)this + 0xa0)) {
        *(float *)((int)this + 0xa0) = fVar2;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2));
  }
  if ((*(uint *)(iVar3 + 0x1e8) & *(uint *)(iVar3 + 0x1ec)) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*param_1 + 0x8c))
                              ((void *)(param_1), *(uint *)(iVar3 + 0x1e8),*(uint *)(iVar3 + 0x1ec));
    piVar4 = *(int **)((int)this + 0x194);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x194) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1f0);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 500);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x198);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x198) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  uVar11 = *(uint *)(*(int *)((int)this + 0x24) + 0x1f8);
  uVar5 = *(uint *)(*(int *)((int)this + 0x24) + 0x1fc);
  if ((uVar11 & uVar5) != 0xffffffff) {
    piVar9 = (int *)(**(code **)(*piVar7 + 0x8c))((void *)(piVar7), uVar11,uVar5);
    piVar4 = *(int **)((int)this + 0x19c);
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)this + 0x19c) = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  if (*(int **)((int)this + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x194) + 8))((void *)(*(int *)((int)this + 0x194)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x194) + 0x1c))((void *)(*(int *)((int)this + 0x194)));
    *(undefined1 *)((int)this + 0x1a0) = uVar8;
  }
  if (*(int **)((int)this + 0x198) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x198) + 8))((void *)(*(int *)((int)this + 0x198)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x198) + 0x1c))((void *)(*(int *)((int)this + 0x198)));
    *(undefined1 *)((int)this + 0x1a1) = uVar8;
    uVar12 = (**(code **)(**(int **)((int)this + 0x198) + 0x10))((void *)(*(int *)((int)this + 0x198)));
    *(undefined4 *)((int)this + 0x1a4) = uVar12;
  }
  if (*(int **)((int)this + 0x19c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x19c) + 8))((void *)(*(int *)((int)this + 0x19c)));
    uVar8 = (**(code **)(**(int **)((int)this + 0x19c) + 0x1c))((void *)(*(int *)((int)this + 0x19c)));
    *(undefined1 *)((int)this + 0x1a2) = uVar8;
    uVar12 = (**(code **)(**(int **)((int)this + 0x19c) + 0x10))((void *)(*(int *)((int)this + 0x19c)));
    *(undefined4 *)((int)this + 0x1a8) = uVar12;
  }
  FUN_00a8d020((void *)((int)this + 0x1d4),*(int **)((int)this + 0x1d4),*(int **)((int)this + 0x1d8)
              );
  iVar3 = *(int *)((int)this + 0x24);
  if (*(int *)(iVar3 + 0x1ac) == *(int *)(iVar3 + 0x1b0)) {
    pvVar6 = *(void **)((int)this + 0x1f0);
    pvVar1 = *(void **)((int)this + 0x1ec);
    memcpy(pvVar1,pvVar6,0);
    *(int *)((int)this + 0x1f0) = (int)pvVar1 + (*(int *)((int)this + 0x1f0) - (int)pvVar6);
    *(undefined1 *)((int)this + 0x200) = 0;
    return;
  }
  local_8 = 0.0;
  iStack_4 = 0;
  FUN_00a7fc10(piVar7,(int *)(iVar3 + 0x1ac),(void *)((int)this + 0x1d4),(int *)&local_8,&iStack_4,
               (undefined1 *)((int)this + 0x200));
  *(undefined1 *)((int)this + 0x1e8) = 0;
  pvVar6 = *(void **)((int)this + 0x1f0);
  iVar3 = *(int *)((int)this + 0x1ec);
  if ((uint)local_8 <= (uint)((int)pvVar6 - iVar3)) {
    pvVar1 = (void *)(iVar3 + (int)local_8);
    memcpy(pvVar1,pvVar6,0);
    *(int *)((int)this + 0x1f0) = (int)pvVar1 + (*(int *)((int)this + 0x1f0) - (int)pvVar6);
    return;
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_004c10e0((int *)((int)this + 0x1ec),pvVar6,(iVar3 - (int)pvVar6) + (int)local_8,
               (byte *)&param_1);
  return;
}
#undef local_8
#undef iStack_4

// FUN_00f7d7a0 @ 0x00f7d7a0 (SporeApp(V2).c:1825460) [frame, vcall_this]
void FUN_00f7d7a0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define auStack_20 GHIDRA_FARR(uint, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(int **)((int)this + 0x24) = param_1;
  uVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar2 = DAT_015b0edc;
  *(undefined4 *)((int)this + 0x28) = uVar5;
  *(uint *)((int)this + 0x80) = uVar2;
  *(uint *)((int)this + 0x84) = uVar2;
  *(uint *)((int)this + 0x88) = uVar2;
  uVar12 = uVar2 ^ 0x80000000;
  *(uint *)((int)this + 0x8c) = uVar12;
  *(uint *)((int)this + 0x90) = uVar12;
  *(uint *)((int)this + 0x94) = uVar12;
  FUN_00f7d3d0((void *)((int)this + -8),param_2);
  piVar6 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
  piVar7 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)this + 0x1c);
    uVar1 = *(uint *)((int)this + 0x1c0);
    puVar10 = (uint *)(iVar8 + 0x110);
    puVar11 = auStack_20;
    for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    if ((uVar1 & *(uint *)((int)this + 0x1c4)) != 0xffffffff) {
      auStack_20[0] = uVar1;
      auStack_20[1] = *(uint *)((int)this + 0x1c4);
    }
    cVar3 = GHIDRA_PART(uchar, uStack_18, 1);
    uStack_2c = (undefined1)uVar2;
    if ((*(uint *)(iVar8 + 8) >> 0x15 & 1) != 0) {
      if (cVar3 == '\x0f') {
        uVar4 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), uStack_8,uStack_4,9);
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),uVar4);
      }
      else {
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),9);
      }
      if (this == &DAT_00000008) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)this + -4;
      }
      (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), iVar8,auStack_20,(int)this + 0x218);
      (**(code **)(*piVar7 + 0x10))((void *)(piVar7), uVar12 & 0xff,(int)this + 0x220);
      *(undefined1 *)((int)this + 0x226) = uStack_2c;
      return;
    }
    if (cVar3 == '\x0f') {
      uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),0x10);
      *(undefined1 *)((int)this + 0x220) = 0;
      *(undefined1 *)((int)this + 0x221) = 0x10;
      *(undefined1 *)((int)this + 0x222) = 0x20;
      *(undefined1 *)((int)this + 0x223) = 0x24;
      *(undefined1 *)((int)this + 0x224) = 0x28;
    }
    else {
      uStack_18 = (uint)GHIDRA_PART(uint3, uStack_18, 1) << 8;
      (**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0,(int)this + 0x220);
    }
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), (int)this + -8,auStack_20,(int)this + 0x21c);
    *(undefined1 *)((int)this + 0x226) = uStack_2c;
  }
  return;
}
#undef uStack_2c
#undef auStack_20
#undef uStack_18
#undef uStack_8
#undef uStack_4

// FUN_00f87b30 @ 0x00f87b30 (SporeApp(V2).c:1832852)
void FUN_00f87b30(void *this, int *param_1, undefined4 param_2)
{
  *(undefined4 *)
   (*(int *)((int)this + 0x10) +
   ((param_1[2] * *(int *)((int)this + 8) + param_1[1]) * *(int *)((int)this + 8) + *param_1) * 4) =
       param_2;
  return;
}

// FUN_00f87b60 @ 0x00f87b60 (SporeApp(V2).c:1832864)
int FUN_00f87b60(void *this, uint param_1, uint param_2, uint param_3, int param_4, int param_5)
{
  int iVar1;
  
  param_3 = param_3 + param_5;
  iVar1 = *(int *)((int)this + 8);
  param_2 = param_2 + param_4;
  if ((~(iVar1 - 1U) & (param_2 | param_3)) != 0) {
    FUN_00684ca0(iVar1,&param_1,&param_2,(int *)&param_3,(int *)0x0,(int *)0x0);
  }
  return (iVar1 * param_1 + param_3) * iVar1 + param_2;
}

// FUN_00f87bd0 @ 0x00f87bd0 (SporeApp(V2).c:1832881)
void FUN_00f87bd0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (*(int *)((int)this + 0x10) +
           ((param_1[2] * *(int *)((int)this + 8) + param_1[1]) * *(int *)((int)this + 8) + *param_1
           ) * 0xc);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_00f87c10 @ 0x00f87c10 (SporeApp(V2).c:1832899)
uint FUN_00f87c10(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (DAT_015b0f90 + *param_1) * 0.5;
  fVar3 = (DAT_015b0f94 + param_1[1]) * 0.5;
  fVar4 = (DAT_015b0f98 + param_1[2]) * 0.5;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar1 = 0.0;
  if (0.0 <= fVar3) {
    fVar1 = fVar3;
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  fVar4 = 0.0;
  if (0.0 <= param_1[3]) {
    fVar4 = param_1[3];
  }
  fVar4 = fVar4 * 255.0;
  if (255.0 <= fVar4) {
    fVar4 = 255.0;
  }
  return ((((int)ROUND(fVar4) & 0xffU) << 8 | (int)ROUND(fVar3) & 0xffU) << 8 |
         (int)ROUND(fVar1) & 0xffU) << 8 | (int)ROUND(fVar2) & 0xffU;
}

// FUN_00f87d20 @ 0x00f87d20 (SporeApp(V2).c:1832948)
void FUN_00f87d20(void *this, uint param_1, uint param_2, uint param_3, int param_4, float *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = (*(int *)((int)this + 8) * param_1 + param_3) * *(int *)((int)this + 8) + param_2;
  iVar2 = FUN_00f87b60(this,param_1,param_2,param_3,-1,-1);
  iVar3 = FUN_00f87b60(this,param_1,param_2,param_3,0,-1);
  iVar4 = FUN_00f87b60(this,param_1,param_2,param_3,1,-1);
  iVar5 = FUN_00f87b60(this,param_1,param_2,param_3,-1,0);
  iVar6 = FUN_00f87b60(this,param_1,param_2,param_3,1,0);
  iVar7 = FUN_00f87b60(this,param_1,param_2,param_3,-1,1);
  iVar8 = FUN_00f87b60(this,param_1,param_2,param_3,0,1);
  iVar9 = FUN_00f87b60(this,param_1,param_2,param_3,1,1);
  iVar1 = *(int *)((int)this + 0x10);
  *(float *)(param_4 + iVar10 * 4) =
       *(float *)(iVar1 + iVar3 * 4) * param_5[1] + *(float *)(iVar1 + iVar2 * 4) * *param_5 +
       *(float *)(iVar1 + iVar4 * 4) * param_5[2] + *(float *)(iVar1 + iVar5 * 4) * param_5[3] +
       *(float *)(iVar1 + iVar10 * 4) * param_5[4] + *(float *)(iVar1 + iVar6 * 4) * param_5[5] +
       *(float *)(iVar1 + iVar7 * 4) * param_5[6] + *(float *)(iVar1 + iVar8 * 4) * param_5[7] +
       *(float *)(iVar1 + iVar9 * 4) * param_5[8];
  return;
}

// FUN_00f87ea0 @ 0x00f87ea0 (SporeApp(V2).c:1832984)
void FUN_00f87ea0(void *this, int param_1)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_20;
  
  iVar5 = *(int *)((int)this + 8);
  iVar6 = *(int *)(param_1 + 8);
  iVar7 = iVar6 / iVar5;
  if ((1 < iVar7) && (iVar6 % iVar5 == 0)) {
    iVar10 = 0;
    local_34 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 8) * *(int *)(param_1 + 8) * iVar10 * 4;
      if (0 < iVar5) {
        local_40 = 0;
        local_3c = 0;
        local_38 = local_34;
        local_20 = iVar5;
        do {
          iVar3 = local_40 + iVar7;
          iVar13 = 0;
          local_28 = local_38;
          local_24 = iVar5;
          do {
            fVar17 = 0.0;
            if (local_40 < iVar3) {
              iVar4 = iVar13 + iVar7;
              iVar9 = iVar3 - local_40;
              iVar12 = local_3c;
              do {
                fVar15 = 0.0;
                fVar16 = 0.0;
                if (iVar13 < iVar4) {
                  iVar8 = iVar13;
                  if (1 < iVar4 - iVar13) {
                    pfVar14 = (float *)(iVar2 + (iVar13 + iVar12) * 4);
                    iVar11 = ((iVar4 - iVar13) - 2U >> 1) + 1;
                    iVar8 = iVar13 + iVar11 * 2;
                    do {
                      fVar15 = *pfVar14 + fVar15;
                      pfVar1 = pfVar14 + 1;
                      pfVar14 = pfVar14 + 2;
                      iVar11 = iVar11 + -1;
                      fVar16 = *pfVar1 + fVar16;
                    } while (iVar11 != 0);
                  }
                  if (iVar8 < iVar4) {
                    fVar17 = *(float *)(iVar2 + (iVar8 + iVar12) * 4) + fVar17;
                  }
                  fVar17 = fVar15 + fVar16 + fVar17;
                }
                iVar12 = iVar12 + iVar6;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            *(float *)(local_28 + *(int *)((int)this + 0x10)) =
                 (1.0 / (float)(iVar7 * iVar7)) * fVar17;
            local_28 = local_28 + 4;
            iVar13 = iVar13 + iVar7;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
          local_3c = local_3c + iVar7 * iVar6;
          local_38 = local_38 + iVar5 * 4;
          local_20 = local_20 + -1;
          local_40 = iVar3;
        } while (local_20 != 0);
      }
      local_34 = local_34 + iVar5 * iVar5 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 6);
  }
  return;
}

// FUN_00f88360 @ 0x00f88360 (SporeApp(V2).c:1833152)
void FUN_00f88360(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  
  if (*(int *)(param_1 + 8) == *(int *)((int)this + 8)) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)((int)this + 0x10);
    uVar9 = (uint)(*(int *)((int)this + 8) * *(int *)((int)this + 8) * 0x18) >> 4;
    if (uVar9 != 0) {
      puVar8 = (undefined4 *)(iVar2 + 0x30);
      puVar7 = (undefined4 *)(iVar3 + 0x10);
      iVar10 = (uVar9 - 1 >> 3) + 1;
      do {
        uVar4 = puVar8[-0xb];
        uVar5 = puVar8[-10];
        uVar6 = puVar8[-9];
        puVar7[-4] = puVar8[-0xc];
        puVar7[-3] = uVar4;
        puVar7[-2] = uVar5;
        puVar7[-1] = uVar6;
        puVar1 = (undefined4 *)((iVar2 - iVar3) + (int)puVar7);
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        *puVar7 = *puVar1;
        puVar7[1] = uVar4;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        uVar4 = puVar8[-3];
        uVar5 = puVar8[-2];
        uVar6 = puVar8[-1];
        puVar7[4] = puVar8[-4];
        puVar7[5] = uVar4;
        puVar7[6] = uVar5;
        puVar7[7] = uVar6;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        puVar7[8] = *puVar8;
        puVar7[9] = uVar4;
        puVar7[10] = uVar5;
        puVar7[0xb] = uVar6;
        uVar4 = puVar8[5];
        uVar5 = puVar8[6];
        uVar6 = puVar8[7];
        puVar7[0xc] = puVar8[4];
        puVar7[0xd] = uVar4;
        puVar7[0xe] = uVar5;
        puVar7[0xf] = uVar6;
        uVar4 = puVar8[9];
        uVar5 = puVar8[10];
        uVar6 = puVar8[0xb];
        puVar7[0x10] = puVar8[8];
        puVar7[0x11] = uVar4;
        puVar7[0x12] = uVar5;
        puVar7[0x13] = uVar6;
        uVar4 = puVar8[0xd];
        uVar5 = puVar8[0xe];
        uVar6 = puVar8[0xf];
        puVar7[0x14] = puVar8[0xc];
        puVar7[0x15] = uVar4;
        puVar7[0x16] = uVar5;
        puVar7[0x17] = uVar6;
        uVar4 = puVar8[0x11];
        uVar5 = puVar8[0x12];
        uVar6 = puVar8[0x13];
        puVar7[0x18] = puVar8[0x10];
        puVar7[0x19] = uVar4;
        puVar7[0x1a] = uVar5;
        puVar7[0x1b] = uVar6;
        puVar7 = puVar7 + 0x20;
        puVar8 = puVar8 + 0x20;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return;
}

// FUN_00f88400 @ 0x00f88400 (SporeApp(V2).c:1833243)
void FUN_00f88400(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  
  if (*(int *)(param_1 + 8) == *(int *)((int)this + 8)) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)((int)this + 0x10);
    uVar9 = (uint)(*(int *)((int)this + 8) * *(int *)((int)this + 8) * 0x48) >> 4;
    if (uVar9 != 0) {
      puVar8 = (undefined4 *)(iVar2 + 0x30);
      puVar7 = (undefined4 *)(iVar3 + 0x10);
      iVar10 = (uVar9 - 1 >> 3) + 1;
      do {
        uVar4 = puVar8[-0xb];
        uVar5 = puVar8[-10];
        uVar6 = puVar8[-9];
        puVar7[-4] = puVar8[-0xc];
        puVar7[-3] = uVar4;
        puVar7[-2] = uVar5;
        puVar7[-1] = uVar6;
        puVar1 = (undefined4 *)((iVar2 - iVar3) + (int)puVar7);
        uVar4 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        *puVar7 = *puVar1;
        puVar7[1] = uVar4;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        uVar4 = puVar8[-3];
        uVar5 = puVar8[-2];
        uVar6 = puVar8[-1];
        puVar7[4] = puVar8[-4];
        puVar7[5] = uVar4;
        puVar7[6] = uVar5;
        puVar7[7] = uVar6;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        puVar7[8] = *puVar8;
        puVar7[9] = uVar4;
        puVar7[10] = uVar5;
        puVar7[0xb] = uVar6;
        uVar4 = puVar8[5];
        uVar5 = puVar8[6];
        uVar6 = puVar8[7];
        puVar7[0xc] = puVar8[4];
        puVar7[0xd] = uVar4;
        puVar7[0xe] = uVar5;
        puVar7[0xf] = uVar6;
        uVar4 = puVar8[9];
        uVar5 = puVar8[10];
        uVar6 = puVar8[0xb];
        puVar7[0x10] = puVar8[8];
        puVar7[0x11] = uVar4;
        puVar7[0x12] = uVar5;
        puVar7[0x13] = uVar6;
        uVar4 = puVar8[0xd];
        uVar5 = puVar8[0xe];
        uVar6 = puVar8[0xf];
        puVar7[0x14] = puVar8[0xc];
        puVar7[0x15] = uVar4;
        puVar7[0x16] = uVar5;
        puVar7[0x17] = uVar6;
        uVar4 = puVar8[0x11];
        uVar5 = puVar8[0x12];
        uVar6 = puVar8[0x13];
        puVar7[0x18] = puVar8[0x10];
        puVar7[0x19] = uVar4;
        puVar7[0x1a] = uVar5;
        puVar7[0x1b] = uVar6;
        puVar7 = puVar7 + 0x20;
        puVar8 = puVar8 + 0x20;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  return;
}

// FUN_00f884a0 @ 0x00f884a0 (SporeApp(V2).c:1833334)
uint FUN_00f884a0(float *param_1, float *param_2, double param_3_, float *param_4, float *param_5)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar5 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar6 = fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4;
  fVar5 = fVar5 * fVar7 + fVar3 * fVar2 + fVar4 * fVar1;
  fVar7 = fVar5 * fVar5 -
          ((fVar7 * fVar7 + fVar2 * fVar2 + fVar1 * fVar1) - param_3 * param_3) * fVar6;
  if (fVar7 < 0.0) {
    return (uint)param_2 & 0xffffff00;
  }
  if (0.0 < fVar7) {
    *param_4 = (-fVar5 - SQRT(fVar7)) * (1.0 / fVar6);
    *param_5 = (SQRT(fVar7) - fVar5) * (1.0 / fVar6);
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  *param_4 = -(fVar5 / fVar6);
  *param_5 = -(fVar5 / fVar6);
  return CONCAT31((int3)((uint)param_5 >> 8),1);
}

// FUN_00f885b0 @ 0x00f885b0 (SporeApp(V2).c:1833370) [ci_lift, unknown_ret]
undefined4 FUN_00f885b0_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 & 0xff);
  param_1[1] = (float)(param_2 >> 8 & 0xff);
  param_1[2] = (float)(param_2 >> 0x10 & 0xff);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f885f0 @ 0x00f885f0 (SporeApp(V2).c:1833383) [ci_lift, unknown_ret]
undefined4 FUN_00f885f0_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 & 0xff);
  param_1[1] = (float)(param_2 >> 8 & 0xff);
  param_1[2] = (float)(param_2 >> 0x10 & 0xff);
  param_1[3] = (float)(param_2 >> 0x18);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f88650 @ 0x00f88650 (SporeApp(V2).c:1833395) [frame]
float10 FUN_00f88650(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_48 = param_2[2];
  fVar12 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_20 = *param_2 * fVar12 - 0.5;
  local_10 = param_2[1] * fVar12 - 0.5;
  local_44 = (uint)ROUND(local_20);
  if (local_20 < (float)(int)local_44) {
    local_44 = local_44 - 1;
  }
  local_34 = (uint)ROUND(local_10);
  if (local_10 < (float)(int)local_34) {
    local_34 = local_34 - 1;
  }
  local_50 = local_44 + 1;
  uVar7 = ~(*(int *)(param_1 + 8) - 1U);
  uVar8 = local_50 | local_34;
  local_4c = local_34 + 1;
  fVar12 = local_20 - (float)(int)local_44;
  uVar9 = local_34 | local_44;
  fVar13 = local_10 - (float)(int)local_34;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_50;
  local_30 = local_48;
  local_2c = local_44;
  local_28 = local_34;
  local_24 = local_48;
  switch((-(((local_4c | local_44 + 1) & uVar7) != 0) & 8U) + ((uVar9 & uVar7) != 0) +
         (-(((local_4c | local_44) & uVar7) != 0) & 4U) + (-((uVar8 & uVar7) != 0) & 2U)) {
  case 0: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * (int)local_48;
    iVar5 = (local_34 + iVar2) * iVar3;
    local_74 = (float)*(byte *)(iVar1 + 3 + (iVar5 + local_44) * 4);
    local_70 = (float)*(byte *)(iVar1 + 3 + (iVar5 + local_50) * 4);
    local_6c = (float)*(byte *)(iVar1 + 3 + ((local_4c + iVar2) * iVar3 + local_44) * 4);
    local_78 = (float)*(byte *)(iVar1 + 3 + ((iVar2 + local_4c) * iVar3 + local_50) * 4);
    break;
  default: ;
    return (float10)0;
  case 3: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((~(iVar3 - 1U) & (local_34 | local_38)) == 0) goto LAB_00f888be;
    puVar14 = &local_34;
    puVar6 = &local_38;
    pfVar4 = &local_30;
    goto LAB_00f888a3;
  case 5: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if (((local_40 | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f888a3;
    }
    goto LAB_00f888be;
  case 7: ;
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + local_50) * 4);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_74 = (local_78 + local_6c + local_70) * 0.33333334;
    break;
  case 10: ;
    iVar3 = *(int *)(param_1 + 8);
    if ((uVar8 & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_34;
      puVar6 = &local_38;
      pfVar4 = &local_30;
LAB_00f88966: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
    goto LAB_00f88981;
  case 0xb: ;
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + local_44) * 4);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_70 = (local_78 + local_6c + local_74) * 0.33333334;
    break;
  case 0xc: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f88966;
    }
LAB_00f88981: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_50) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_4c;
      puVar6 = &local_50;
      pfVar4 = &local_48;
LAB_00f888a3: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
LAB_00f888be: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    local_74 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_70 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_6c = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_78 = (float)*(byte *)(iVar1 + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    break;
  case 0xd: ;
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + local_50) * 4);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 4);
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 4);
    local_6c = (local_78 + local_70 + local_74) * 0.33333334;
    break;
  case 0xe: ;
    local_74 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               ((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + local_44) * 4);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 4);
    local_70 = (float)*(byte *)(*(int *)(param_1 + 0x10) + 3 +
                               (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 4);
    local_78 = (local_6c + local_70 + local_74) * 0.33333334;
  }
  fVar10 = (float10)fVar12;
  fVar11 = (float10)1 - fVar10;
  return ((fVar11 * (float10)local_6c + (float10)local_78 * fVar10) * (float10)fVar13 +
         ((float10)local_70 * fVar10 + fVar11 * (float10)local_74) * ((float10)1 - (float10)fVar13))
         * (float10)0.003921569;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_10

// FUN_00f88eb0 @ 0x00f88eb0 (SporeApp(V2).c:1833624) [ci_lift, frame, unknown_ret]
#undef _DAT_015b0f84
#undef _DAT_015b0f88
#undef _DAT_015b0f8c
#define _DAT_015b0f84 (*(undefined4 *)GIMG(0x15b0f84))
#define _DAT_015b0f88 (*(undefined4 *)GIMG(0x15b0f88))
#define _DAT_015b0f8c (*(undefined4 *)GIMG(0x15b0f8c))
undefined4 FUN_00f88eb0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x210);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
#define local_20c GHIDRA_FVAR(uint, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(float, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FVAR(uint, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(uint, 0x1e8)
#define local_1e4 GHIDRA_FVAR(uint, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(uint, 0x1ac)
#define local_1a8 GHIDRA_FVAR(uint, 0x1a8)
#define local_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(uint, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(float, [4], 0x188)
#define local_178 GHIDRA_FARR(float, [4], 0x178)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FARR(float, [3], 0x15c)
#define local_150 GHIDRA_FARR(float, [3], 0x150)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [3], 0x120)
#define local_114 GHIDRA_FARR(float, [3], 0x114)
#define local_108 GHIDRA_FARR(float, [3], 0x108)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FARR(float, [3], 0xe4)
#define local_d8 GHIDRA_FARR(float, [3], 0xd8)
#define local_cc GHIDRA_FARR(float, [3], 0xcc)
#define local_c0 GHIDRA_FARR(float, [3], 0xc0)
#define local_b4 GHIDRA_FARR(float, [3], 0xb4)
#define local_a8 GHIDRA_FARR(float, [3], 0xa8)
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FARR(float, [3], 0x78)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar8 = (float)*(int *)((int)this + 8);
  fVar7 = param_2[2];
  piVar1 = (int *)((int)this + 8);
  if (*piVar1 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  local_188[0] = fVar8 * *param_2 - 0.5;
  local_178[0] = param_2[1] * fVar8 - 0.5;
  local_200 = (uint)ROUND(local_188[0]);
  if (local_188[0] < (float)(int)local_200) {
    local_200 = local_200 - 1;
  }
  local_1f0 = (uint)ROUND(local_178[0]);
  if (local_178[0] < (float)(int)local_1f0) {
    local_1f0 = local_1f0 - 1;
  }
  local_20c = local_200 + 1;
  local_18c = ~(*piVar1 - 1U);
  local_19c = local_20c | local_1f0;
  local_208 = local_1f0 + 1;
  local_190 = local_188[0] - (float)(int)local_200;
  local_1ac = local_208 | local_200;
  local_198 = local_1f0 | local_200;
  local_194 = local_178[0] - (float)(int)local_1f0;
  local_204 = fVar7;
  local_1fc = local_208;
  local_1f8 = fVar7;
  local_1f4 = local_20c;
  local_1ec = fVar7;
  local_1e8 = local_200;
  local_1e4 = local_1f0;
  local_1e0 = fVar7;
  local_1a8 = local_200;
  local_1a0 = local_1f0;
  switch((-(((local_208 | local_200 + 1) & local_18c) != 0) & 8U) + ((local_198 & local_18c) != 0) +
         (-((local_1ac & local_18c) != 0) & 4U) + (-((local_19c & local_18c) != 0) & 2U)) {
  case 0: ;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_30,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1f0) *
                                                               *piVar1 + local_200) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_24,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1a0) *
                                                               *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_c,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) *
                                                              *piVar1 + local_1a8) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_150;
    goto LAB_00f890fb;
  default: ;
    *param_1 = DAT_016c9bc8;
    param_1[1] = DAT_016c9bcc;
    param_1[2] = DAT_016c9bd0;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_1f4 | local_1f0)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_a8,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_138,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_168,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)fVar8 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_120;
    goto LAB_00f890fb;
  case 5: ;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_200 | local_1fc)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_78,*(uint *)(iVar5 + ((*piVar1 * (int)local_1e0 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_d8,*(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0
                                                               ) * *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_18,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    uVar11 = *(uint *)(iVar5 + (((int)fVar7 * *piVar1 + local_208) * *piVar1 + local_20c) * 4);
    pfVar3 = local_c0;
    goto LAB_00f89112;
  case 7: ;
    pfVar3 = (float *)FUN_00f885b0(local_3c,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_208) * *piVar1 +
                                                     local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    if (((local_200 | local_1fc) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_178,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_188,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    local_1c4 = (local_1dc + local_1b8 + local_1d0) * 0.33333334;
    local_1c0 = (local_1d8 + local_1b4 + local_1cc) * 0.33333334;
    local_1bc = (local_1d4 + local_1b0 + local_1c8) * 0.33333334;
    break;
  case 10: ;
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_20c | local_208)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_60,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_15c,
                                   *(uint *)(iVar5 + (((int)local_1ec * *piVar1 + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_144,
                                   *(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1fc) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_12c,
                                   *(uint *)(iVar5 + (((int)fVar7 * *piVar1 + local_208) * *piVar1 +
                                                     local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    break;
  case 0xb: ;
    pfVar3 = (float *)FUN_00f885b0(local_84,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_208) * *piVar1 +
                                                     local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    fVar8 = fVar7;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    if (((local_20c | local_208) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_6c,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1e4) *
                                                               *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_54,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_208) *
                                                               *piVar1 + local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    local_1b8 = (local_1dc + local_1c4 + local_1d0) * 0.33333334;
    local_1b4 = (local_1d8 + local_1c0 + local_1cc) * 0.33333334;
    local_1b0 = (local_1d4 + local_1bc + local_1c8) * 0.33333334;
    break;
  case 0xc: ;
    if ((local_1ac & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_20c | local_208)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
    }
    fVar8 = local_1f8;
    fVar7 = local_204;
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_90,*(uint *)(iVar5 + (((int)local_1e0 * *piVar1 + local_1e4
                                                               ) * *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_108,
                                   *(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0) *
                                                      *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar2 = (float *)FUN_00f885b0(local_48,*(uint *)(iVar5 + ((*piVar1 * (int)fVar8 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar2;
    local_1d8 = pfVar2[1];
    iVar6 = *piVar1;
    iVar4 = iVar6 * (int)fVar7;
    pfVar3 = local_f0;
LAB_00f890fb: ;
    local_1d4 = pfVar2[2];
    uVar11 = *(uint *)(iVar5 + ((iVar4 + local_208) * iVar6 + local_20c) * 4);
LAB_00f89112: ;
    pfVar3 = (float *)FUN_00f885b0(pfVar3,uVar11);
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    break;
  case 0xd: ;
    pfVar3 = (float *)FUN_00f885b0(local_cc,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar7 + local_1f0) * *piVar1 +
                                                     local_20c) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    fVar8 = fVar7;
    if ((local_198 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1e0,&local_1e8,(int *)&local_1e4,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    if (((local_20c | local_208) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_204,&local_20c,(int *)&local_208,(int *)0x0,(int *)0x0);
      fVar7 = local_204;
      fVar8 = local_1e0;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_b4,*(uint *)(iVar5 + (((int)fVar8 * *piVar1 + local_1e4) *
                                                               *piVar1 + local_1e8) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_9c,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_208) *
                                                               *piVar1 + local_20c) * 4));
    local_1d0 = *pfVar3;
    local_1cc = pfVar3[1];
    local_1c8 = pfVar3[2];
    local_1dc = (local_1b8 + local_1c4 + local_1d0) * 0.33333334;
    local_1d8 = (local_1c0 + local_1b4 + local_1cc) * 0.33333334;
    local_1d4 = (local_1bc + local_1b0 + local_1c8) * 0.33333334;
    break;
  case 0xe: ;
    pfVar3 = (float *)FUN_00f885b0(local_114,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar7 + local_1f0) * *piVar1 +
                                            local_200) * 4));
    local_1c4 = *pfVar3;
    local_1c0 = pfVar3[1];
    local_1bc = pfVar3[2];
    if ((local_19c & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1ec,&local_1f4,(int *)&local_1f0,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    if ((~(*piVar1 - 1U) & (local_200 | local_1fc)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_1f8,&local_200,(int *)&local_1fc,(int *)0x0,(int *)0x0);
      fVar7 = local_1f8;
    }
    iVar5 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885b0(local_fc,*(uint *)(iVar5 + ((*piVar1 * (int)local_1ec + local_1f0
                                                               ) * *piVar1 + local_1f4) * 4));
    local_1b8 = *pfVar3;
    local_1b4 = pfVar3[1];
    local_1b0 = pfVar3[2];
    pfVar3 = (float *)FUN_00f885b0(local_e4,*(uint *)(iVar5 + ((*piVar1 * (int)fVar7 + local_1fc) *
                                                               *piVar1 + local_200) * 4));
    local_1dc = *pfVar3;
    local_1d8 = pfVar3[1];
    local_1d4 = pfVar3[2];
    local_1d0 = (local_1dc + local_1b8 + local_1c4) * 0.33333334;
    local_1cc = (local_1d8 + local_1c0 + local_1b4) * 0.33333334;
    local_1c8 = (local_1d4 + local_1bc + local_1b0) * 0.33333334;
  }
  fVar8 = 1.0 - local_190;
  fVar10 = 1.0 - local_194;
  fVar9 = (fVar10 * (fVar8 * local_1c0 + local_1b4 * local_190) +
          (fVar8 * local_1d8 + local_1cc * local_190) * local_194) * 0.007843138 - _DAT_015b0f88;
  fVar7 = (fVar10 * (fVar8 * local_1bc + local_1b0 * local_190) +
          (fVar8 * local_1d4 + local_1c8 * local_190) * local_194) * 0.007843138 - _DAT_015b0f8c;
  *param_1 = (fVar10 * (local_1c4 * fVar8 + local_1b8 * local_190) +
             (local_1dc * fVar8 + local_1d0 * local_190) * local_194) * 0.007843138 - _DAT_015b0f84;
  param_1[1] = fVar9;
  param_1[2] = fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_178
#undef local_168
#undef local_15c
#undef local_150
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_114
#undef local_108
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_d8
#undef local_cc
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_9c
#undef local_90
#undef local_84
#undef local_78
#undef local_6c
#undef local_60
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_18
#undef local_c
#undef _DAT_015b0f84
#undef _DAT_015b0f88
#undef _DAT_015b0f8c

// FUN_00f89e50 @ 0x00f89e50 (SporeApp(V2).c:1834037) [frame]
void FUN_00f89e50(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x298);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
#define local_298 GHIDRA_FVAR(uint, 0x298)
#define local_294 GHIDRA_FVAR(uint, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(uint, 0x28c)
#define local_288 GHIDRA_FVAR(uint, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(uint, 0x280)
#define local_27c GHIDRA_FVAR(uint, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define local_234 GHIDRA_FVAR(uint, 0x234)
#define local_230 GHIDRA_FVAR(uint, 0x230)
#define local_22c GHIDRA_FARR(float, [2], 0x22c)
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_218 GHIDRA_FVAR(uint, 0x218)
#define local_214 GHIDRA_FVAR(uint, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(float, [4], 0x200)
#define local_1f0 GHIDRA_FARR(float, [4], 0x1f0)
#define local_1e0 GHIDRA_FARR(float, [4], 0x1e0)
#define local_1d0 GHIDRA_FARR(float, [4], 0x1d0)
#define local_1c0 GHIDRA_FARR(float, [4], 0x1c0)
#define local_1b0 GHIDRA_FARR(float, [4], 0x1b0)
#define local_1a0 GHIDRA_FARR(float, [4], 0x1a0)
#define local_190 GHIDRA_FARR(float, [4], 0x190)
#define local_180 GHIDRA_FARR(float, [4], 0x180)
#define local_170 GHIDRA_FARR(float, [4], 0x170)
#define local_160 GHIDRA_FARR(float, [4], 0x160)
#define local_150 GHIDRA_FARR(float, [4], 0x150)
#define local_140 GHIDRA_FARR(float, [4], 0x140)
#define local_130 GHIDRA_FARR(float, [4], 0x130)
#define local_120 GHIDRA_FARR(float, [4], 0x120)
#define local_110 GHIDRA_FARR(float, [4], 0x110)
#define local_100 GHIDRA_FARR(float, [4], 0x100)
#define local_f0 GHIDRA_FARR(float, [4], 0xf0)
#define local_e0 GHIDRA_FARR(float, [4], 0xe0)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar6 = (float)*(int *)((int)this + 8);
  fVar5 = param_2[2];
  piVar1 = (int *)((int)this + 8);
  if (*piVar1 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  local_264 = fVar6 * *param_2 - 0.5;
  local_244 = param_2[1] * fVar6 - 0.5;
  local_280 = (uint)ROUND(local_264);
  if (local_264 < (float)(int)local_280) {
    local_280 = local_280 - 1;
  }
  local_288 = (uint)ROUND(local_244);
  if (local_244 < (float)(int)local_288) {
    local_288 = local_288 - 1;
  }
  local_298 = local_280 + 1;
  local_204 = ~(*piVar1 - 1U);
  local_210 = local_298 | local_288;
  local_294 = local_288 + 1;
  local_208 = local_264 - (float)(int)local_280;
  local_224 = local_294 | local_280;
  local_214 = local_288 | local_280;
  local_20c = local_244 - (float)(int)local_288;
  local_290 = fVar5;
  local_28c = local_298;
  local_284 = fVar5;
  local_27c = local_294;
  local_278 = fVar5;
  local_234 = local_280;
  local_230 = local_288;
  local_22c[0] = fVar5;
  local_21c = local_280;
  local_218 = local_288;
  switch((-(((local_294 | local_280 + 1) & local_204) != 0) & 8U) + ((local_214 & local_204) != 0) +
         (-((local_224 & local_204) != 0) & 4U) + (-((local_210 & local_204) != 0) & 2U)) {
  case 0: ;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_40,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) *
                                                               *piVar1 + local_280) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1e0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_218) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar2 = (float *)FUN_00f885f0(local_80,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_27c) *
                                                               *piVar1 + local_21c) * 4));
    local_264 = *pfVar2;
    local_25c = pfVar2[2];
    pfVar3 = local_1c0;
    goto LAB_00f8a0ae;
  default: ;
    *param_1 = DAT_016c9bd4;
    param_1[1] = DAT_016c9bd8;
    param_1[2] = DAT_016c9bdc;
    param_1[3] = DAT_016c9be0;
    return;
  case 3: ;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_28c | local_288)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_e0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1a0,
                                   *(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_200,
                                   *(uint *)(iVar4 + (((int)local_278 * *piVar1 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_180;
    goto LAB_00f8a248;
  case 5: ;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_280 | local_27c)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_a0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_120,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar6 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_20,*(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_100;
    goto LAB_00f8a248;
  case 7: ;
    pfVar3 = (float *)FUN_00f885f0(local_50,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar5 + local_294) * *piVar1 +
                                                     local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    if (((local_280 | local_27c) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_30,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) *
                                                               *piVar1 + local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_10,*(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    local_274 = (local_264 + local_254 + local_244) * 0.33333334;
    local_270 = (local_260 + local_250 + local_240) * 0.33333334;
    local_26c = (local_25c + local_24c + local_23c) * 0.33333334;
    local_268 = (local_258 + local_248 + local_238) * 0.33333334;
    break;
  case 10: ;
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_298 | local_294)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_1f0,
                                   *(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 + local_230) *
                                                      *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_1d0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar6 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar2 = (float *)FUN_00f885f0(local_1b0,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar2;
    local_25c = pfVar2[2];
    pfVar3 = local_190;
LAB_00f8a0ae: ;
    local_260 = pfVar2[1];
    local_258 = pfVar2[3];
    pfVar3 = (float *)FUN_00f885f0(pfVar3,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                             *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    break;
  case 0xb: ;
    pfVar3 = (float *)FUN_00f885f0(local_b0,*(uint *)(*(int *)((int)this + 0x10) +
                                                     ((*piVar1 * (int)fVar5 + local_294) * *piVar1 +
                                                     local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    fVar6 = fVar5;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    if (((local_298 | local_294) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_90,*(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_230) *
                                                               *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_70,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                               *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    local_254 = (local_264 + local_274 + local_244) * 0.33333334;
    local_250 = (local_260 + local_270 + local_240) * 0.33333334;
    local_24c = (local_25c + local_26c + local_23c) * 0.33333334;
    local_248 = (local_258 + local_268 + local_238) * 0.33333334;
    break;
  case 0xc: ;
    if ((local_224 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
    }
    if ((~(*piVar1 - 1U) & (local_298 | local_294)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
    }
    fVar6 = local_284;
    fVar5 = local_290;
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_c0,*(uint *)(iVar4 + (((int)local_22c[0] * *piVar1 +
                                                               local_230) * *piVar1 + local_234) * 4
                                                     ));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_160,
                                   *(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_60,*(uint *)(iVar4 + (((int)local_278 * *piVar1 + local_27c
                                                               ) * *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    pfVar3 = local_140;
LAB_00f8a248: ;
    pfVar3 = (float *)FUN_00f885f0(pfVar3,*(uint *)(iVar4 + (((int)fVar5 * *piVar1 + local_294) *
                                                             *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    break;
  case 0xd: ;
    pfVar3 = (float *)FUN_00f885f0(local_110,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                            local_298) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    fVar6 = fVar5;
    if ((local_214 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)local_22c,&local_234,(int *)&local_230,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    if (((local_298 | local_294) & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_290,&local_298,(int *)&local_294,(int *)0x0,(int *)0x0);
      fVar5 = local_290;
      fVar6 = local_22c[0];
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_f0,*(uint *)(iVar4 + (((int)fVar6 * *piVar1 + local_230) *
                                                               *piVar1 + local_234) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_d0,*(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_294) *
                                                               *piVar1 + local_298) * 4));
    local_244 = *pfVar3;
    local_240 = pfVar3[1];
    local_23c = pfVar3[2];
    local_238 = pfVar3[3];
    local_264 = (local_254 + local_274 + local_244) * 0.33333334;
    local_260 = (local_270 + local_250 + local_240) * 0.33333334;
    local_25c = (local_26c + local_24c + local_23c) * 0.33333334;
    local_258 = (local_268 + local_248 + local_238) * 0.33333334;
    break;
  case 0xe: ;
    pfVar3 = (float *)FUN_00f885f0(local_170,
                                   *(uint *)(*(int *)((int)this + 0x10) +
                                            ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                            local_280) * 4));
    local_274 = *pfVar3;
    local_270 = pfVar3[1];
    local_26c = pfVar3[2];
    local_268 = pfVar3[3];
    if ((local_210 & ~(*piVar1 - 1U)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_284,&local_28c,(int *)&local_288,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    if ((~(*piVar1 - 1U) & (local_280 | local_27c)) != 0) {
      FUN_00684ca0(*piVar1,(uint *)&local_278,&local_280,(int *)&local_27c,(int *)0x0,(int *)0x0);
      fVar5 = local_284;
    }
    iVar4 = *(int *)((int)this + 0x10);
    pfVar3 = (float *)FUN_00f885f0(local_150,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)fVar5 + local_288) * *piVar1 +
                                                     local_28c) * 4));
    local_254 = *pfVar3;
    local_250 = pfVar3[1];
    local_24c = pfVar3[2];
    local_248 = pfVar3[3];
    pfVar3 = (float *)FUN_00f885f0(local_130,
                                   *(uint *)(iVar4 + ((*piVar1 * (int)local_278 + local_27c) *
                                                      *piVar1 + local_280) * 4));
    local_264 = *pfVar3;
    local_260 = pfVar3[1];
    local_25c = pfVar3[2];
    local_258 = pfVar3[3];
    local_244 = (local_264 + local_254 + local_274) * 0.33333334;
    local_240 = (local_260 + local_270 + local_250) * 0.33333334;
    local_23c = (local_25c + local_26c + local_24c) * 0.33333334;
    local_238 = (local_258 + local_268 + local_248) * 0.33333334;
  }
  fVar5 = 1.0 - local_208;
  fVar6 = 1.0 - local_20c;
  *param_1 = (fVar6 * (local_274 * fVar5 + local_254 * local_208) +
             (local_264 * fVar5 + local_244 * local_208) * local_20c) * 0.003921569;
  param_1[1] = (fVar6 * (fVar5 * local_270 + local_250 * local_208) +
               (fVar5 * local_260 + local_240 * local_208) * local_20c) * 0.003921569;
  param_1[2] = (fVar6 * (fVar5 * local_26c + local_24c * local_208) +
               (fVar5 * local_25c + local_23c * local_208) * local_20c) * 0.003921569;
  param_1[3] = (fVar6 * (fVar5 * local_268 + local_248 * local_208) +
               (fVar5 * local_258 + local_238 * local_208) * local_20c) * 0.003921569;
  return;
}
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_224
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1f0
#undef local_1e0
#undef local_1d0
#undef local_1c0
#undef local_1b0
#undef local_1a0
#undef local_190
#undef local_180
#undef local_170
#undef local_160
#undef local_150
#undef local_140
#undef local_130
#undef local_120
#undef local_110
#undef local_100
#undef local_f0
#undef local_e0
#undef local_d0
#undef local_c0
#undef local_b0
#undef local_a0
#undef local_90
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_00f8d620 @ 0x00f8d620 (SporeApp(V2).c:1835341) [frame]
float10 FUN_00f8d620(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_48 = param_2[2];
  fVar12 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_20 = *param_2 * fVar12 - 0.5;
  local_10 = param_2[1] * fVar12 - 0.5;
  local_44 = (uint)ROUND(local_20);
  if (local_20 < (float)(int)local_44) {
    local_44 = local_44 - 1;
  }
  local_34 = (uint)ROUND(local_10);
  if (local_10 < (float)(int)local_34) {
    local_34 = local_34 - 1;
  }
  local_50 = local_44 + 1;
  uVar7 = ~(*(int *)(param_1 + 8) - 1U);
  uVar8 = local_50 | local_34;
  local_4c = local_34 + 1;
  fVar12 = local_20 - (float)(int)local_44;
  uVar9 = local_34 | local_44;
  fVar13 = local_10 - (float)(int)local_34;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_50;
  local_30 = local_48;
  local_2c = local_44;
  local_28 = local_34;
  local_24 = local_48;
  switch((-(((local_4c | local_44 + 1) & uVar7) != 0) & 8U) + ((uVar9 & uVar7) != 0) +
         (-(((local_4c | local_44) & uVar7) != 0) & 4U) + (-((uVar8 & uVar7) != 0) & 2U)) {
  case 0: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * (int)local_48;
    iVar5 = (local_34 + iVar2) * iVar3;
    local_74 = (float)*(ushort *)(iVar1 + (iVar5 + local_44) * 2);
    local_70 = (float)*(ushort *)(iVar1 + (iVar5 + local_50) * 2);
    local_6c = (float)*(ushort *)(iVar1 + ((local_4c + iVar2) * iVar3 + local_44) * 2);
    local_78 = (float)*(ushort *)(iVar1 + ((iVar2 + local_4c) * iVar3 + local_50) * 2);
    break;
  default: ;
    return (float10)0;
  case 3: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((~(iVar3 - 1U) & (local_34 | local_38)) == 0) goto LAB_00f8d88a;
    puVar14 = &local_34;
    puVar6 = &local_38;
    pfVar4 = &local_30;
    goto LAB_00f8d86f;
  case 5: ;
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if (((local_40 | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8d86f;
    }
    goto LAB_00f8d88a;
  case 7: ;
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) * *(int *)(param_1 + 8) +
                       local_50) * 2);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_74 = (local_78 + local_6c + local_70) * 0.33333334;
    break;
  case 10: ;
    iVar3 = *(int *)(param_1 + 8);
    if ((uVar8 & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_34;
      puVar6 = &local_38;
      pfVar4 = &local_30;
LAB_00f8d92e: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
    goto LAB_00f8d949;
  case 0xb: ;
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_4c) * *(int *)(param_1 + 8) +
                       local_44) * 2);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_70 = (local_78 + local_6c + local_74) * 0.33333334;
    break;
  case 0xc: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar6 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8d92e;
    }
LAB_00f8d949: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_50) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_4c;
      puVar6 = &local_50;
      pfVar4 = &local_48;
LAB_00f8d86f: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar6,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
LAB_00f8d88a: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    local_74 = (float)*(ushort *)
                       (iVar1 + (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_70 = (float)*(ushort *)
                       (iVar1 + (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_6c = (float)*(ushort *)
                       (iVar1 + (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_78 = (float)*(ushort *)
                       (iVar1 + (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    break;
  case 0xd: ;
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_34) * *(int *)(param_1 + 8) +
                       local_50) * 2);
    if ((uVar9 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_48 * iVar3 + local_4c) * iVar3 + local_50) * 2);
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_24 * iVar3 + local_28) * iVar3 + local_2c) * 2);
    local_6c = (local_78 + local_70 + local_74) * 0.33333334;
    break;
  case 0xe: ;
    local_74 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       ((*(int *)(param_1 + 8) * (int)local_48 + local_34) * *(int *)(param_1 + 8) +
                       local_44) * 2);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_3c * iVar3 + local_40) * iVar3 + local_44) * 2);
    local_70 = (float)*(ushort *)
                       (*(int *)(param_1 + 0x10) +
                       (((int)local_30 * iVar3 + local_34) * iVar3 + local_38) * 2);
    local_78 = (local_6c + local_70 + local_74) * 0.33333334;
  }
  fVar10 = (float10)fVar12;
  fVar11 = (float10)1 - fVar10;
  return (((fVar11 * (float10)local_6c + (float10)local_78 * fVar10) * (float10)fVar13 +
          ((float10)local_70 * fVar10 + fVar11 * (float10)local_74) * ((float10)1 - (float10)fVar13)
          ) - (float10)32768.0) * (float10)3.0517578e-05;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_10

// FUN_00f8de70 @ 0x00f8de70 (SporeApp(V2).c:1835580) [frame]
float10 FUN_00f8de70(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  uint *puVar14;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_48 = param_2[2];
  fVar12 = (float)*(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_20 = fVar12 * *param_2 - 0.5;
  local_10 = param_2[1] * fVar12 - 0.5;
  local_44 = (uint)ROUND(local_20);
  if (local_20 < (float)(int)local_44) {
    local_44 = local_44 - 1;
  }
  local_34 = (uint)ROUND(local_10);
  if (local_10 < (float)(int)local_34) {
    local_34 = local_34 - 1;
  }
  local_50 = local_44 + 1;
  uVar6 = ~(*(int *)(param_1 + 8) - 1U);
  uVar7 = local_50 | local_34;
  local_4c = local_34 + 1;
  fVar12 = local_20 - (float)(int)local_44;
  uVar8 = local_34 | local_44;
  fVar13 = local_10 - (float)(int)local_34;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_50;
  local_30 = local_48;
  local_2c = local_44;
  local_28 = local_34;
  local_24 = local_48;
  switch((-(((local_4c | local_44 + 1) & uVar6) != 0) & 8U) + ((uVar8 & uVar6) != 0) +
         (-(((local_4c | local_44) & uVar6) != 0) & 4U) + (-((uVar7 & uVar6) != 0) & 2U)) {
  case 0: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = iVar3 * (int)local_48;
    iVar9 = (local_34 + iVar2) * iVar3 + iVar1;
    local_74 = (float)*(byte *)(iVar9 + local_44);
    local_70 = (float)*(byte *)(iVar9 + local_50);
    local_6c = (float)*(byte *)((local_4c + iVar2) * iVar3 + iVar1 + local_44);
    local_78 = (float)*(byte *)((local_4c + iVar2) * iVar3 + iVar1 + local_50);
    break;
  default: ;
    return (float10)0;
  case 3: ;
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((~(iVar3 - 1U) & (local_34 | local_38)) == 0) goto LAB_00f8e0d8;
    puVar14 = &local_34;
    puVar5 = &local_38;
    pfVar4 = &local_30;
    goto LAB_00f8e0bd;
  case 5: ;
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    if (((local_40 | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar5 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8e0bd;
    }
    goto LAB_00f8e0d8;
  case 7: ;
    local_78 = (float)*(byte *)((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) + local_50);
    if ((uVar7 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_70 = (float)*(byte *)(((int)local_30 * iVar3 + local_34) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_38);
    local_6c = (float)*(byte *)(((int)local_3c * iVar3 + local_40) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_44);
    local_74 = (local_78 + local_6c + local_70) * 0.33333334;
    break;
  case 10: ;
    iVar3 = *(int *)(param_1 + 8);
    if ((uVar7 & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_34;
      puVar5 = &local_38;
      pfVar4 = &local_30;
LAB_00f8e17e: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar5,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
    goto LAB_00f8e199;
  case 0xb: ;
    local_6c = (float)*(byte *)((*(int *)(param_1 + 8) * (int)local_48 + local_4c) *
                                *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) + local_44);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(((int)local_48 * iVar3 + local_4c) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_50);
    local_74 = (float)*(byte *)(((int)local_24 * iVar3 + local_28) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_2c);
    local_70 = (local_78 + local_6c + local_74) * 0.33333334;
    break;
  case 0xc: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_44) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_40;
      puVar5 = &local_44;
      pfVar4 = &local_3c;
      goto LAB_00f8e17e;
    }
LAB_00f8e199: ;
    iVar3 = *(int *)(param_1 + 8);
    if (((local_4c | local_50) & ~(iVar3 - 1U)) != 0) {
      puVar14 = &local_4c;
      puVar5 = &local_50;
      pfVar4 = &local_48;
LAB_00f8e0bd: ;
      FUN_00684ca0(iVar3,(uint *)pfVar4,puVar5,(int *)puVar14,(int *)0x0,(int *)0x0);
    }
LAB_00f8e0d8: ;
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 0x10);
    local_74 = (float)*(byte *)(((int)local_24 * iVar3 + local_28) * iVar3 + iVar1 + local_2c);
    local_70 = (float)*(byte *)(((int)local_30 * iVar3 + local_34) * iVar3 + local_38 + iVar1);
    local_6c = (float)*(byte *)(((int)local_3c * iVar3 + local_40) * iVar3 + local_44 + iVar1);
    local_78 = (float)*(byte *)(((int)local_48 * iVar3 + local_4c) * iVar3 + local_50 + iVar1);
    break;
  case 0xd: ;
    local_70 = (float)*(byte *)((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) + local_50);
    if ((uVar8 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_24,&local_2c,(int *)&local_28,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_4c | local_50) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_48,&local_50,(int *)&local_4c,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_78 = (float)*(byte *)(((int)local_48 * iVar3 + local_4c) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_50);
    local_74 = (float)*(byte *)(((int)local_24 * iVar3 + local_28) * iVar3 +
                                *(int *)(param_1 + 0x10) + local_2c);
    local_6c = (local_78 + local_70 + local_74) * 0.33333334;
    break;
  case 0xe: ;
    local_74 = (float)*(byte *)((*(int *)(param_1 + 8) * (int)local_48 + local_34) *
                                *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) + local_44);
    if ((uVar7 & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_30,&local_38,(int *)&local_34,(int *)0x0,
                   (int *)0x0);
    }
    if (((local_40 | local_44) & ~(*(int *)(param_1 + 8) - 1U)) != 0) {
      FUN_00684ca0(*(int *)(param_1 + 8),(uint *)&local_3c,&local_44,(int *)&local_40,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_6c = (float)*(byte *)(((int)local_3c * iVar3 + local_40) * iVar3 + local_44 +
                               *(int *)(param_1 + 0x10));
    local_70 = (float)*(byte *)(((int)local_30 * iVar3 + local_34) * iVar3 + local_38 +
                               *(int *)(param_1 + 0x10));
    local_78 = (local_6c + local_70 + local_74) * 0.33333334;
  }
  fVar10 = (float10)fVar12;
  fVar11 = (float10)1 - fVar10;
  return ((fVar11 * (float10)local_6c + (float10)local_78 * fVar10) * (float10)fVar13 +
         ((float10)local_70 * fVar10 + fVar11 * (float10)local_74) * ((float10)1 - (float10)fVar13))
         * (float10)0.003921569;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_10

// FUN_00f8e6c0 @ 0x00f8e6c0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_5c = (float *)ABS(local_3c); */
uint FUN_00f8e6c0_ghidra(int param_1, double param_2_, double param_3_, float *param_4, float *param_5, float *param_6)
{
  ghidra_unimplemented("FUN_00f8e6c0_ghidra");
  return (uint)0;
}
#if 0
  float fVar1;
  float **extraout_EAX;
  float **ppfVar2;
  uint extraout_EAX_00;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float *local_60;
  float *local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_34 = param_4[2];
  local_58 = param_3 * 1.001 + param_2;
  local_54 = param_2 - param_3 * 1.001;
  local_3c = *param_4;
  local_38 = param_4[1];
  local_30 = *param_5;
  local_2c = param_5[1];
  local_28 = param_5[2];
  local_60 = (float *)(local_38 * local_38 + local_3c * local_3c + local_34 * local_34);
  if ((float)local_60 < local_54 * local_54) {
    return (uint)param_5 & 0xffffff00;
  }
  local_5c = (float *)ABS(local_3c);
  param_4 = (float *)ABS(local_38);
  param_5 = (float *)ABS(local_34);
  if (((float)param_5 < (float)local_5c) || ((float)param_5 < (float)param_4)) {
    if ((float)param_4 < (float)local_5c) {
      local_48 = (local_38 / local_3c + 1.0) * 0.5;
      local_44 = (local_34 / (float)local_5c + 1.0) * 0.5;
      local_40 = 2;
      if (local_3c < 0.0) {
        local_40 = 3;
      }
    }
    else {
      local_48 = (local_34 / local_38 + 1.0) * 0.5;
      local_44 = (local_3c / (float)param_4 + 1.0) * 0.5;
      if (local_38 < 0.0) {
        local_40 = 5;
      }
      else {
        local_40 = 4;
      }
    }
  }
  else {
    local_48 = (local_3c / local_34 + 1.0) * 0.5;
    local_44 = (local_38 / (float)param_5 + 1.0) * 0.5;
    if (local_34 < 0.0) {
      local_40 = 1;
    }
    else {
      local_40 = 0;
    }
  }
  fVar4 = FUN_00f8d620(param_1,&local_48);
  fVar4 = fVar4 * (float10)param_3 + (float10)param_2;
  ppfVar2 = extraout_EAX;
  if (fVar4 * fVar4 <= (float10)(float)local_60) {
    param_5 = (float *)0x0;
    param_4 = (float *)0x7f7fffff;
    ppfVar2 = (float **)
              FUN_00f884a0(&local_3c,&local_30,local_58,(float *)&local_60,(float *)&local_5c);
    if (((char)ppfVar2 != '\0') && (1e-06 <= ABS((float)local_60 - (float)local_5c))) {
      ppfVar2 = &local_60;
      if ((float)local_60 <= 0.0) {
        ppfVar2 = &param_5;
      }
      param_5 = *ppfVar2;
      ppfVar2 = &local_5c;
      if (3.4028235e+38 <= (float)local_5c) {
        ppfVar2 = &param_4;
      }
      param_4 = *ppfVar2;
      ppfVar2 = (float **)
                FUN_00f884a0(&local_3c,&local_30,local_54,(float *)&local_60,(float *)&local_5c);
      if (((char)ppfVar2 != '\0') && ((float)param_5 < (float)local_60)) {
        ppfVar2 = &local_60;
        if ((float)param_4 <= (float)local_60) {
          ppfVar2 = &param_4;
        }
        param_4 = *ppfVar2;
      }
      fVar1 = SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30);
      local_24 = 1.0 / fVar1;
      local_20 = local_2c * local_24;
      local_1c = local_28 * local_24;
      local_24 = local_24 * local_30;
      local_60 = (float *)(fVar1 * (float)param_5);
      local_4c = fVar1 * (float)param_4 + 2.0;
      local_5c = local_60;
      if ((float)local_60 < local_4c) {
        while( true ) {
          local_30 = local_24 * (float)local_60 + local_3c;
          local_50 = ABS(local_30);
          local_2c = local_20 * (float)local_60 + local_38;
          local_54 = ABS(local_2c);
          local_28 = local_1c * (float)local_60 + local_34;
          local_58 = ABS(local_28);
          if ((local_58 < local_50) || (local_58 < local_54)) {
            if (local_54 < local_50) {
              local_c = (local_2c / local_30 + 1.0) * 0.5;
              local_8 = (local_28 / local_50 + 1.0) * 0.5;
              local_40 = 2;
              if (local_30 < 0.0) {
                local_40 = 3;
              }
            }
            else {
              local_c = (local_28 / local_2c + 1.0) * 0.5;
              local_8 = (local_30 / local_54 + 1.0) * 0.5;
              if (local_2c < 0.0) {
                local_40 = 5;
              }
              else {
                local_40 = 4;
              }
            }
          }
          else {
            local_c = (local_30 / local_28 + 1.0) * 0.5;
            local_8 = (local_2c / local_58 + 1.0) * 0.5;
            if (local_28 < 0.0) {
              local_40 = 1;
            }
            else {
              local_40 = 0;
            }
          }
          local_48 = local_c;
          local_44 = local_8;
          local_18 = local_30;
          local_14 = local_2c;
          local_10 = local_28;
          fVar4 = FUN_00f8d620(param_1,&local_48);
          fVar4 = fVar4 * (float10)param_3 + (float10)param_2;
          if ((float10)local_2c * (float10)local_2c +
              (float10)local_28 * (float10)local_28 + (float10)local_30 * (float10)local_30 <=
              fVar4 * fVar4) break;
          local_5c = local_60;
          local_60 = (float *)((float)local_60 + 2.0);
          if (local_4c <= (float)local_60) {
            return extraout_EAX_00 & 0xffffff00;
          }
        }
        param_5 = local_5c;
        param_4 = local_60;
        iVar3 = 0;
        do {
          local_60 = (float *)(((float)param_4 + (float)param_5) * 0.5);
          local_30 = local_24 * (float)local_60 + local_3c;
          local_54 = ABS(local_30);
          local_2c = local_20 * (float)local_60 + local_38;
          local_4c = ABS(local_2c);
          local_28 = local_1c * (float)local_60 + local_34;
          local_50 = ABS(local_28);
          if ((local_50 < local_54) || (local_50 < local_4c)) {
            if (local_4c < local_54) {
              local_c = (local_2c / local_30 + 1.0) * 0.5;
              local_8 = (local_28 / local_54 + 1.0) * 0.5;
              local_40 = 2;
              if (local_30 < 0.0) {
                local_40 = 3;
              }
            }
            else {
              local_c = (local_28 / local_2c + 1.0) * 0.5;
              local_8 = (local_30 / local_4c + 1.0) * 0.5;
              if (local_2c < 0.0) {
                local_40 = 5;
              }
              else {
                local_40 = 4;
              }
            }
          }
          else {
            local_c = (local_30 / local_28 + 1.0) * 0.5;
            local_8 = (local_2c / local_50 + 1.0) * 0.5;
            if (local_28 < 0.0) {
              local_40 = 1;
            }
            else {
              local_40 = 0;
            }
          }
          local_48 = local_c;
          local_44 = local_8;
          local_18 = local_30;
          local_14 = local_2c;
          local_10 = local_28;
          fVar4 = FUN_00f8d620(param_1,&local_48);
          fVar4 = fVar4 * (float10)param_3 + (float10)param_2;
          fVar4 = fVar4 * fVar4;
          fVar5 = (float10)local_2c * (float10)local_2c +
                  (float10)local_28 * (float10)local_28 + (float10)local_30 * (float10)local_30;
          if (ABS(fVar4 - fVar5) < (float10)0.01) break;
          if ((float)fVar4 < (float)fVar5) {
            param_5 = local_60;
          }
          else {
            param_4 = local_60;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x14);
        *param_6 = local_18;
        param_6[1] = local_14;
        param_6[2] = local_10;
        return CONCAT31((int3)((uint)param_6 >> 8),1);
      }
    }
  }
  return (uint)ppfVar2 & 0xffffff00;
#endif

// FUN_00f8ee70 @ 0x00f8ee70 (SporeApp(V2).c:1836041)
void FUN_00f8ee70(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01490010;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00f8ee90 @ 0x00f8ee90 (SporeApp(V2).c:1836056)
void FUN_00f8ee90(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01490018;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
