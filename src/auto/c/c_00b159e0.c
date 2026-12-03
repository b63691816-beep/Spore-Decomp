/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b159e0 @ 0x00b159e0 (SporeApp(V2).c:1131561)
void FUN_00b159e0(void *this, int param_1)
{
  SP_cGameCameraController_MoveCamera(this,0.0,0.0,(float)param_1 * *(float *)((int)this + 0x2a0),0.0);
  *(undefined1 *)((int)this + 0x13) = 1;
  *(undefined4 *)((int)this + 0x294) = *(undefined4 *)((int)this + 0x114);
  return;
}

// FUN_00b15a20 @ 0x00b15a20 (SporeApp(V2).c:1131572) [frame]
void FUN_00b15a20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_00b14370(this,puVar1,param_1 - uVar3,local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10

// FUN_00b15b00 @ 0x00b15b00 (SporeApp(V2).c:1131596) [ci_lift, frame]
#undef _DAT_0167bdb0
#define _DAT_0167bdb0 (*(undefined4 *)GIMG(0x167bdb0))
void FUN_00b15b00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar7 = FUN_00f48aa0();
  if (iVar7 != 0) {
    fVar11 = (*(float *)((int)param_1 + 0x10c) + *(float *)((int)param_1 + 0x114)) * 0.5;
    fVar12 = (*(float *)((int)param_1 + 0x130) + *(float *)((int)param_1 + 0x138)) * 0.5;
    if ((_DAT_0167bdb0 & 1) == 0) {
      _DAT_0167bdb0 = _DAT_0167bdb0 | 1;
      DAT_0167bdac = 1.4835298;
    }
    local_30[0] = *(float *)((int)param_1 + 0x54) * *(float *)((int)param_1 + 0x6c) +
                  *(float *)((int)param_1 + 0x58) * *(float *)((int)param_1 + 0x70) +
                  *(float *)((int)param_1 + 0x5c) * *(float *)((int)param_1 + 0x74);
    if (local_30[0] <= -1.0) {
      local_30[0] = -1.0;
    }
    if (1.0 <= local_30[0]) {
      local_30[0] = 1.0;
    }
    fVar9 = FUN_00f987f0(iVar7);
    fVar10 = (float10)ghidra_CIacos();
    fVar13 = *(float *)((int)param_1 + 0x380);
    local_30[0] = (float)ABS(fVar10 * (float10)(float)fVar9);
    if ((float)ABS(fVar10 * (float10)(float)fVar9) <= fVar13) {
      local_30[0] = fVar13;
    }
    if (DAT_01567db4 <= local_30[0]) {
      local_30[0] = DAT_01567db4;
    }
    fVar13 = (local_30[0] - fVar13) / (DAT_01567db4 - fVar13);
    fVar13 = (3.0 - fVar13 * 2.0) * fVar13 * fVar13;
    if (fVar13 == 0.0) {
      *(undefined1 *)((int)param_1 + 0x168) = 0;
      return;
    }
    fVar5 = *(float *)((int)param_1 + 0x37c);
    piVar1 = (int *)((int)param_1 + 0x16c);
    fVar12 = (DAT_0167bdac - fVar12) * fVar13 + fVar12;
    FUN_0069d090(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = *(undefined4 *)((int)param_1 + 0x100);
    *(float *)(*piVar1 + 4) =
         (*(float *)((int)param_1 + 0x104) - *(float *)((int)param_1 + 0x100)) * 0.5 +
         *(float *)((int)param_1 + 0x100);
    piVar2 = (int *)((int)param_1 + 0x180);
    *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)((int)param_1 + 0x104);
    FUN_004afc80(piVar2,3);
    *(undefined4 *)*piVar2 = *(undefined4 *)((int)param_1 + 0x10c);
    *(float *)(*piVar2 + 4) = (fVar5 - fVar11) * fVar13 + fVar11;
    piVar3 = (int *)((int)param_1 + 0x194);
    *(undefined4 *)(*piVar2 + 8) = *(undefined4 *)((int)param_1 + 0x114);
    FUN_004afc80(piVar3,3);
    *(undefined4 *)*piVar3 = *(undefined4 *)((int)param_1 + 0x118);
    *(undefined4 *)(*piVar3 + 8) = *(undefined4 *)((int)param_1 + 0x11c);
    FUN_0069a4c0(piVar1);
    piVar1 = (int *)((int)param_1 + 0x1a8);
    FUN_0069d090(piVar1);
    FUN_004afc80(piVar1,5);
    *(undefined4 *)*piVar1 = *(undefined4 *)((int)param_1 + 0x124);
    *(float *)(*piVar1 + 4) =
         (*(float *)((int)param_1 + 0x128) - *(float *)((int)param_1 + 0x124)) * 0.15 +
         *(float *)((int)param_1 + 0x124);
    *(float *)(*piVar1 + 8) =
         (*(float *)((int)param_1 + 0x128) - *(float *)((int)param_1 + 0x124)) * 0.5 +
         *(float *)((int)param_1 + 0x124);
    *(float *)(*piVar1 + 0xc) =
         (*(float *)((int)param_1 + 0x128) - *(float *)((int)param_1 + 0x124)) * 0.85 +
         *(float *)((int)param_1 + 0x124);
    piVar2 = (int *)((int)param_1 + 0x1bc);
    *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)((int)param_1 + 0x128);
    FUN_004afc80(piVar2,5);
    *(undefined4 *)*piVar2 = *(undefined4 *)((int)param_1 + 0x130);
    *(float *)(*piVar2 + 4) =
         (fVar12 - *(float *)((int)param_1 + 0x130)) * (float)0x3f333333 +
         *(float *)((int)param_1 + 0x130);
    *(float *)(*piVar2 + 8) = fVar12;
    *(float *)(*piVar2 + 0xc) =
         (fVar12 - *(float *)((int)param_1 + 0x138)) * (float)0x3f333333 +
         *(float *)((int)param_1 + 0x138);
    piVar3 = (int *)((int)param_1 + 0x1d0);
    *(undefined4 *)(*piVar2 + 0x10) = *(undefined4 *)((int)param_1 + 0x138);
    FUN_004afc80(piVar3,5);
    *(undefined4 *)*piVar3 = *(undefined4 *)((int)param_1 + 0x13c);
    *(undefined4 *)(*piVar3 + 0x10) = *(undefined4 *)((int)param_1 + 0x140);
    FUN_0069a4c0(piVar1);
    piVar1 = (int *)((int)param_1 + 0x1e4);
    FUN_0069d100(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = *(undefined4 *)((int)param_1 + 0x40);
    *(float *)(*piVar1 + 4) =
         (*(float *)((int)param_1 + 0x40) + *(float *)((int)param_1 + 0x44)) * 0.5;
    *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)((int)param_1 + 0x44);
    piVar2 = (int *)((int)param_1 + 0x1f8);
    FUN_00473810(piVar2,3);
    puVar8 = (undefined4 *)*piVar2;
    *puVar8 = *(undefined4 *)((int)param_1 + 0x54);
    puVar8[1] = *(undefined4 *)((int)param_1 + 0x58);
    puVar8[2] = *(undefined4 *)((int)param_1 + 0x5c);
    iVar7 = *piVar2;
    puVar8 = (undefined4 *)
             FUN_00b0fd00(local_30,(float *)((int)param_1 + 0x54),(float *)((int)param_1 + 0x6c),0.5
                         );
    *(undefined4 *)(iVar7 + 0xc) = *puVar8;
    *(undefined4 *)(iVar7 + 0x10) = puVar8[1];
    *(undefined4 *)(iVar7 + 0x14) = puVar8[2];
    iVar7 = *(int *)((int)param_1 + 0x1f8);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)((int)param_1 + 0x6c);
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)((int)param_1 + 0x70);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)((int)param_1 + 0x74);
    piVar2 = (int *)((int)param_1 + 0x20c);
    FUN_00473810(piVar2,3);
    puVar8 = (undefined4 *)*piVar2;
    *puVar8 = *(undefined4 *)((int)param_1 + 0x78);
    puVar8[1] = *(undefined4 *)((int)param_1 + 0x7c);
    puVar8[2] = *(undefined4 *)((int)param_1 + 0x80);
    iVar7 = *piVar2;
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)((int)param_1 + 0x84);
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)((int)param_1 + 0x88);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)((int)param_1 + 0x8c);
    FUN_0069a750(piVar1);
    fVar11 = DAT_01567db0;
    iVar7 = *piVar2;
    *(float *)(iVar7 + 0x10) = DAT_01567db0 * *(float *)(iVar7 + 0x10);
    *(float *)(iVar7 + 0xc) = fVar11 * *(float *)(iVar7 + 0xc);
    *(float *)(iVar7 + 0x14) = fVar11 * *(float *)(iVar7 + 0x14);
    pfVar4 = (float *)((int)param_1 + 0xac);
    if (*(float *)((int)param_1 + 0xb8) * *(float *)((int)param_1 + 0xd8) +
        *(float *)((int)param_1 + 0xb4) * *(float *)((int)param_1 + 0xd4) +
        *(float *)((int)param_1 + 0xb0) * *(float *)((int)param_1 + 0xd0) +
        *(float *)((int)param_1 + 0xcc) * *pfVar4 < 0.0) {
      *(uint *)((int)param_1 + 0xcc) = *(uint *)((int)param_1 + 0xcc) ^ 0x80000000;
      *(uint *)((int)param_1 + 0xd0) = *(uint *)((int)param_1 + 0xd0) ^ 0x80000000;
      *(uint *)((int)param_1 + 0xd4) = *(uint *)((int)param_1 + 0xd4) ^ 0x80000000;
      *(uint *)((int)param_1 + 0xd8) = *(uint *)((int)param_1 + 0xd8) ^ 0x80000000;
    }
    FUN_00b137d0(param_1,local_30);
    FUN_00b12f90(&fStack_20,*(float **)((int)param_1 + 0x1f8),*(float **)((int)param_1 + 0x1f8) + 3,
                 pfVar4,local_30);
    if (*(float *)((int)param_1 + 0xb0) * fStack_1c + *(float *)((int)param_1 + 0xb4) * fStack_18 +
        *(float *)((int)param_1 + 0xb8) * fStack_14 + *pfVar4 * fStack_20 < 0.0) {
      fStack_20 = -fStack_20;
      fStack_1c = -fStack_1c;
      fStack_18 = -fStack_18;
      fStack_14 = -fStack_14;
    }
    piVar1 = (int *)((int)param_1 + 0x220);
    FUN_0069d150(piVar1);
    FUN_004afc80(piVar1,3);
    *(undefined4 *)*piVar1 = *(undefined4 *)((int)param_1 + 0x94);
    *(float *)(*piVar1 + 4) =
         (*(float *)((int)param_1 + 0x98) + *(float *)((int)param_1 + 0x94)) * 0.5;
    *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)((int)param_1 + 0x98);
    FUN_00b15a20((void *)((int)param_1 + 0x234),3);
    pfVar6 = *(float **)((int)param_1 + 0x234);
    *pfVar6 = *pfVar4;
    pfVar6[1] = *(float *)((int)param_1 + 0xb0);
    pfVar6[2] = *(float *)((int)param_1 + 0xb4);
    pfVar6[3] = *(float *)((int)param_1 + 0xb8);
    iVar7 = *(int *)((int)param_1 + 0x234);
    *(float *)(iVar7 + 0x10) = fStack_20;
    *(float *)(iVar7 + 0x14) = fStack_1c;
    *(float *)(iVar7 + 0x18) = fStack_18;
    *(float *)(iVar7 + 0x1c) = fStack_14;
    iVar7 = *(int *)((int)param_1 + 0x234);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)((int)param_1 + 0xcc);
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)((int)param_1 + 0xd0);
    *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)((int)param_1 + 0xd4);
    piVar2 = (int *)((int)param_1 + 0x248);
    *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)((int)param_1 + 0xd8);
    FUN_00b15a20(piVar2,3);
    puVar8 = (undefined4 *)*piVar2;
    *puVar8 = *(undefined4 *)((int)param_1 + 0xdc);
    puVar8[1] = *(undefined4 *)((int)param_1 + 0xe0);
    puVar8[2] = *(undefined4 *)((int)param_1 + 0xe4);
    puVar8[3] = *(undefined4 *)((int)param_1 + 0xe8);
    iVar7 = *piVar2;
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)((int)param_1 + 0xec);
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)((int)param_1 + 0xf0);
    *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)((int)param_1 + 0xf4);
    *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)((int)param_1 + 0xf8);
    FUN_0069ac00(piVar1);
    iVar7 = *piVar2;
    fVar11 = *(float *)(iVar7 + 0x14) * DAT_01567db0;
    fVar12 = *(float *)(iVar7 + 0x18) * DAT_01567db0;
    fVar13 = *(float *)(iVar7 + 0x1c) * DAT_01567db0;
    *(float *)(iVar7 + 0x10) = DAT_01567db0 * *(float *)(iVar7 + 0x10);
    *(float *)(iVar7 + 0x14) = fVar11;
    *(float *)(iVar7 + 0x18) = fVar12;
    *(float *)(iVar7 + 0x1c) = fVar13;
  }
  return;
}
#undef local_30
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef _DAT_0167bdb0

// FUN_00b16270 @ 0x00b16270 (SporeApp(V2).c:1131811)
void FUN_00b16270(void *param_1)
{
  float fVar1;
  float10 fVar2;
  
  if ((*(char *)((int)param_1 + 0x390) == '\0') && (*(char *)((int)param_1 + 0x3c) != '\0')) {
    fVar2 = FUN_00b0f880((int)param_1);
    fVar1 = (float)fVar2;
    *(undefined1 *)((int)param_1 + 0x168) = 1;
    *(float *)((int)param_1 + 0x44) = (float)fVar2;
    *(float *)((int)param_1 + 0x84) = *(float *)((int)param_1 + 0x84) * 0.0;
    *(float *)((int)param_1 + 0x88) = *(float *)((int)param_1 + 0x88) * 0.0;
    *(float *)((int)param_1 + 0x8c) = *(float *)((int)param_1 + 0x8c) * 0.0;
    *(undefined4 *)((int)param_1 + 0x60) = *(undefined4 *)((int)param_1 + 0x6c);
    *(undefined4 *)((int)param_1 + 100) = *(undefined4 *)((int)param_1 + 0x70);
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    *(undefined4 *)((int)param_1 + 0x68) = *(undefined4 *)((int)param_1 + 0x74);
    *(undefined1 *)((int)param_1 + 0x3c) = 0;
    *(float *)((int)param_1 + 0x104) = (float)fVar2;
    *(undefined4 *)((int)param_1 + 0x110) = *(undefined4 *)((int)param_1 + 0x114);
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    *(undefined1 *)((int)param_1 + 0xfc) = 0;
    *(float *)((int)param_1 + 0x11c) = *(float *)((int)param_1 + 0x11c) * 0.0;
    *(undefined4 *)((int)param_1 + 0x134) = *(undefined4 *)((int)param_1 + 0x138);
    *(float *)((int)param_1 + 0x128) = fVar1;
    *(undefined4 *)((int)param_1 + 0x124) = 0;
    *(undefined1 *)((int)param_1 + 0x120) = 0;
    *(float *)((int)param_1 + 0x140) = *(float *)((int)param_1 + 0x140) * 0.0;
    *(float *)((int)param_1 + 0x98) = fVar1;
    *(float *)((int)param_1 + 0xec) = *(float *)((int)param_1 + 0xec) * 0.0;
    *(float *)((int)param_1 + 0xf0) = *(float *)((int)param_1 + 0xf0) * 0.0;
    *(float *)((int)param_1 + 0xf4) = *(float *)((int)param_1 + 0xf4) * 0.0;
    *(float *)((int)param_1 + 0xf8) = *(float *)((int)param_1 + 0xf8) * 0.0;
    *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_1 + 0xcc);
    *(undefined4 *)((int)param_1 + 0xc0) = *(undefined4 *)((int)param_1 + 0xd0);
    *(undefined4 *)((int)param_1 + 0xc4) = *(undefined4 *)((int)param_1 + 0xd4);
    *(undefined4 *)((int)param_1 + 0x94) = 0;
    *(undefined4 *)((int)param_1 + 200) = *(undefined4 *)((int)param_1 + 0xd8);
    *(undefined1 *)((int)param_1 + 0x90) = 0;
    FUN_00b15b00(param_1);
    if (*(char *)((int)param_1 + 0x18) != '\0') {
      *(undefined4 *)((int)param_1 + 0x2c) = *(undefined4 *)((int)param_1 + 0x30);
      *(float *)((int)param_1 + 0x20) = fVar1;
      *(float *)((int)param_1 + 0x38) = *(float *)((int)param_1 + 0x38) * 0.0;
      *(undefined4 *)((int)param_1 + 0x1c) = 0;
      *(undefined1 *)((int)param_1 + 0x18) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x3d) = 0;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
  }
  return;
}

// FUN_00b16450 @ 0x00b16450 (SporeApp(V2).c:1131868)
void FUN_00b16450(float *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  
  if (*param_2 != param_2[1]) {
    fVar1 = (float)param_2[0xf];
    fVar2 = (float)param_2[0x10];
    *param_1 = (float)param_2[0xe] + *param_1;
    param_1[1] = fVar1 + param_1[1];
    param_1[2] = fVar2 + param_1[2];
  }
  return;
}

// FUN_00b16490 @ 0x00b16490 (SporeApp(V2).c:1131886)
void FUN_00b16490(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar5 = 1.0 / fVar4;
  fVar4 = fVar4 + param_2;
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar2 * fVar5 * fVar4;
  param_1[2] = fVar3 * fVar5 * fVar4;
  return;
}

// FUN_00b16520 @ 0x00b16520 (SporeApp(V2).c:1131909) [frame, vcall_this]
undefined4 FUN_00b16520(int *param_1, float *param_2, float *param_3, uint param_4_, float *param_5)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_4 = (undefined1)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  char cVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  piVar8 = FUN_00b3d520();
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)((void *)(piVar8));
  }
  uVar9 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
  pfVar6 = param_3;
  pfVar5 = param_2;
  if (piVar8 != (int *)0x0) {
    if (uVar9 != 0) {
      uStack_4 = param_4;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_3 = 0;
      cVar7 = (**(code **)(*piVar8 + 0x44))((void *)(piVar8), param_2,param_3,uVar9,&param_1,&uStack_18);
      if (cVar7 != '\0') {
        fVar1 = pfVar5[1];
        fVar2 = pfVar5[2];
        fVar3 = pfVar6[1];
        fVar4 = pfVar6[2];
        *param_5 = *pfVar5 + (*pfVar6 - *pfVar5) * ghidra_p2f((void *)(param_1));
        param_5[1] = fVar1 + (fVar3 - fVar1) * ghidra_p2f((void *)(param_1));
        param_5[2] = fVar2 + (fVar4 - fVar2) * ghidra_p2f((void *)(param_1));
        uVar10 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
    uVar9 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return uVar9 & 0xffffff00;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3

// FUN_00b16620 @ 0x00b16620 (SporeApp(V2).c:1131967) [code_label, frame, regvars, vcall_this]
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(int *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(int *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(int *)GIMG(0x167bdbc))
uint FUN_00b16620(float *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00b16db0();
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 extraout_ST0;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = param_2[0x14];
  if (((uVar1 & 0x10) != 0) && ((uVar1 & 0x20) == 0)) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
  fVar5 = (*(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 8)) * 0.5;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  fVar7 = param_1[0x12];
  fStack_68 = *(float *)((int)fVar7 + 0x30) - (*pfVar3 + fVar5);
  fStack_64 = *(float *)((int)fVar7 + 0x34) - (pfVar3[1] + fVar5);
  fStack_60 = *(float *)((int)fVar7 + 0x38) - (pfVar3[2] + fVar5);
  pfVar3 = (float *)(**(code **)(*param_2 + 0x70))((void *)(param_2));
  fVar7 = (float)(extraout_ST0 + extraout_ST0 + (float10)param_1[0x33]);
  if (fStack_68 * fStack_68 + fStack_60 * fStack_60 + fStack_64 * fStack_64 < fVar7 * fVar7) {
    pfVar4 = (float *)(**(code **)(*param_2 + 0x68))((void *)(param_2));
    fStack_34 = DAT_0167bdb4;
    fStack_30 = DAT_0167bdb8;
    fStack_2c = DAT_0167bdbc;
    uStack_38 = 0;
    fStack_28 = 1.0;
    FUN_0041cb40(&fStack_24,&DAT_0167be00);
    FUN_00c897e0(param_2,(ushort *)&uStack_38);
    pfVar3 = (float *)FUN_0040efa0((int)&uStack_38);
    fVar7 = *param_1;
    fVar5 = param_1[1];
    fVar10 = param_1[2];
    fVar9 = fVar7;
    if ((uStack_38 & 2) != 0) {
      fVar9 = fStack_c * fVar10 + fStack_18 * fVar5 + fStack_24 * fVar7;
      fVar6 = fVar5 * fStack_10;
      fVar5 = fVar7 * fStack_20 + fVar5 * fStack_14 + fVar10 * fStack_8;
      fVar10 = fVar7 * fStack_1c + fVar6 + fVar10 * fStack_4;
    }
    fStack_68 = fStack_34 + fStack_28 * fVar9;
    fStack_64 = fStack_30 + fVar5 * fStack_28;
    fStack_60 = fStack_2c + fVar10 * fStack_28;
    if ((((*pfVar4 <= fStack_68) && (fStack_68 <= pfVar4[3])) && (pfVar4[1] <= fStack_64)) &&
       (((fStack_64 <= pfVar4[4] && (pfVar4[2] <= fStack_60)) && (fStack_60 <= pfVar4[5])))) {
      if (param_3 != (float *)0x0) {
        fVar7 = param_1[0x12];
        pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        fStack_5c = *(float *)((int)fVar7 + 0x30) - *pfVar3;
        fStack_58 = *(float *)((int)fVar7 + 0x34) - pfVar3[1];
        fStack_54 = *(float *)((int)fVar7 + 0x38) - pfVar3[2];
        pfVar3 = FUN_00449c20(&fStack_44,&fStack_5c);
        *param_3 = *pfVar3;
        param_3[1] = pfVar3[1];
        param_3[2] = pfVar3[2];
        fVar7 = *param_3;
        fVar5 = param_3[1];
        fStack_54 = param_3[2];
        fStack_5c = fVar7;
        fStack_58 = fVar5;
        if ((uStack_38 & 2) != 0) {
          fStack_5c = fStack_24 * fVar7 + fStack_c * fStack_54 + fStack_18 * fVar5;
          fStack_58 = fVar7 * fStack_20 + fVar5 * fStack_14 + fStack_54 * fStack_8;
          fStack_54 = fVar7 * fStack_1c + fVar5 * fStack_10 + fStack_54 * fStack_4;
        }
        fVar7 = SQRT((pfVar4[5] - pfVar4[2]) * (pfVar4[5] - pfVar4[2]) +
                     (pfVar4[4] - pfVar4[1]) * (pfVar4[4] - pfVar4[1]) +
                     (pfVar4[3] - *pfVar4) * (pfVar4[3] - *pfVar4));
        fStack_50 = fStack_5c * fVar7 + fStack_68;
        fStack_4c = fStack_58 * fVar7 + fStack_64;
        fStack_48 = fStack_54 * fVar7 + fStack_60;
        fStack_5c = -fStack_5c;
        fStack_58 = -fStack_58;
        fStack_54 = -fStack_54;
        pfVar3 = (float *)FUN_00698880(&fStack_50,&fStack_5c,(int)pfVar4,&fStack_6c);
        if ((char)pfVar3 != '\0') {
          fVar7 = fVar7 - fStack_6c;
          fVar5 = *param_3 * fVar7;
LAB_00b16d90: ;
          *param_3 = fVar5;
          param_3[1] = param_3[1] * fVar7;
          param_3[2] = param_3[2] * fVar7;
        }
      }
LAB_00b16db0: ;
      return CONCAT31((int3)((uint)pfVar3 >> 8),1);
    }
    fVar7 = param_1[0x12];
    iVar2 = 8;
    pfVar3 = (float *)((int)fVar7 + 0x60);
    do {
      fVar5 = *pfVar3;
      fVar10 = pfVar3[1];
      fVar9 = pfVar3[2];
      fVar6 = fVar5;
      if ((short)(uStack_38 & 2) != 0) {
        fVar6 = fStack_24 * fVar5 + fStack_c * fVar9 + fStack_18 * fVar10;
        fVar8 = fVar10 * fStack_10;
        fVar10 = fVar5 * fStack_20 + fVar10 * fStack_14 + fVar9 * fStack_8;
        fVar9 = fVar5 * fStack_1c + fVar8 + fVar9 * fStack_4;
      }
      fStack_5c = fStack_34 + fStack_28 * fVar6;
      fStack_58 = fStack_30 + fVar10 * fStack_28;
      fStack_54 = fStack_2c + fVar9 * fStack_28;
      if (((*pfVar4 <= fStack_5c) && (fStack_5c <= pfVar4[3])) &&
         ((pfVar4[1] <= fStack_58 &&
          (((fStack_58 <= pfVar4[4] && (pfVar4[2] <= fStack_54)) && (fStack_54 <= pfVar4[5])))))) {
        if (param_3 == (float *)0x0) goto LAB_00b16db0;
        pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        fStack_68 = *(float *)((int)fVar7 + 0x30) - *pfVar3;
        fStack_60 = *(float *)((int)fVar7 + 0x38) - pfVar3[2];
        fStack_64 = *(float *)((int)fVar7 + 0x34) - pfVar3[1];
        fVar7 = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_60 * fStack_60 + fStack_68 * fStack_68 +
                           1e-08);
        fStack_68 = fVar7 * fStack_68;
        fStack_64 = fStack_64 * fVar7;
        *param_3 = fStack_68;
        fStack_60 = fStack_60 * fVar7;
        param_3[1] = fStack_64;
        param_3[2] = fStack_60;
        fVar7 = *param_3;
        fVar5 = param_3[1];
        fStack_48 = param_3[2];
        fStack_50 = fVar7;
        fStack_4c = fVar5;
        if ((uStack_38 & 2) != 0) {
          fStack_50 = fStack_c * fStack_48 + fStack_18 * fVar5 + fStack_24 * fVar7;
          fStack_4c = fVar5 * fStack_14 + fStack_48 * fStack_8 + fVar7 * fStack_20;
          fStack_48 = fVar5 * fStack_10 + fStack_48 * fStack_4 + fVar7 * fStack_1c;
        }
        fVar7 = SQRT((pfVar4[5] - pfVar4[2]) * (pfVar4[5] - pfVar4[2]) +
                     (pfVar4[4] - pfVar4[1]) * (pfVar4[4] - pfVar4[1]) +
                     (pfVar4[3] - *pfVar4) * (pfVar4[3] - *pfVar4));
        fStack_44 = fStack_50 * fVar7 + fStack_5c;
        fStack_40 = fStack_4c * fVar7 + fStack_58;
        fStack_3c = fStack_48 * fVar7 + fStack_54;
        fStack_50 = -fStack_50;
        fStack_4c = -fStack_4c;
        fStack_48 = -fStack_48;
        pfVar3 = (float *)FUN_00698880(&fStack_44,&fStack_50,(int)pfVar4,&fStack_6c);
        if ((char)pfVar3 == '\0') goto LAB_00b16db0;
        fVar7 = fVar7 - fStack_6c;
        fVar5 = fVar7 * *param_3;
        goto LAB_00b16d90;
      }
      iVar2 = iVar2 + -1;
      pfVar3 = pfVar3 + -3;
    } while (-1 < iVar2);
  }
  return (uint)pfVar3 & 0xffffff00;
}
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(float *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(float *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(float *)GIMG(0x167bdbc))

// FUN_00b16dc0 @ 0x00b16dc0 (SporeApp(V2).c:1132156)
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(int *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(int *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(int *)GIMG(0x167bdbc))
undefined4 * FUN_00b16dc0(void *this, void *param_1)
{
  float10 fVar1;
  
  *(undefined4 *)((int)this + 0x3c) = DAT_0167bdb4;
  *(undefined4 *)((int)this + 0x40) = DAT_0167bdb8;
  *(undefined4 *)((int)this + 0x44) = DAT_0167bdbc;
  *(int *)((int)this + 0x48) = (int)this + 0x60;
  *(int *)((int)this + 0x4c) = (int)this + 0x60;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(int *)((int)this + 0x50) = (int)this + 0xcc;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  FUN_007c3d30(param_1,this,(undefined4 *)((int)this + 0xc),(undefined4 *)((int)this + 0x18),
               (undefined4 *)((int)this + 0x24));
  fVar1 = GetNearClip((int)param_1);
  *(float *)((int)this + 0x30) = (float)fVar1;
  FUN_007c40c0(param_1,(undefined4 *)((int)this + 0x34),(undefined4 *)((int)this + 0x38));
  return this;
}
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(float *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(float *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(float *)GIMG(0x167bdbc))

// FUN_00b16e50 @ 0x00b16e50
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 1.4013e-45: ; */
void FUN_00b16e50_ghidra(float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_00b16e50_ghidra");
}
#if 0
  float *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float **ppfVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar7 = param_1;
  this = param_1 + 0x12;
  pfVar8 = (float *)(**(code **)(*(int *)((int)param_1[0x35] + 0x120) + 0x2c))();
  iVar9 = (**(code **)(*(int *)pfVar7[0x35] + 0x6c))();
  fStack_c = *pfVar8;
  param_1 = (float *)(1.0 / SQRT(fStack_c * fStack_c + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                                ));
  fStack_c = fStack_c * (float)param_1;
  fStack_8 = pfVar8[1] * (float)param_1;
  fStack_4 = (float)param_1 * pfVar8[2];
  iVar9 = (**(code **)(*(int *)(iVar9 + 0x34) + 0x68))();
  fVar1 = *(float *)(iVar9 + 0x14);
  pfVar8 = pfVar7;
  iVar9 = FUN_00b3d350();
  fVar11 = FUN_00b7ef70(iVar9,pfVar8);
  fVar5 = *this;
  fVar2 = *pfVar7;
  fVar3 = pfVar7[1];
  fVar4 = pfVar7[2];
  fStack_18 = fVar2 - *(float *)((int)fVar5 + 0x48);
  fStack_14 = fVar3 - *(float *)((int)fVar5 + 0x4c);
  fStack_10 = fVar4 - *(float *)((int)fVar5 + 0x50);
  param_1 = (float *)SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18);
  if (((pfVar7[0xf] == DAT_0167bdb4) && (pfVar7[0x10] == DAT_0167bdb8)) &&
     (pfVar7[0x11] == DAT_0167bdbc)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  switch(param_2[3]) {
  case 1.4013e-45:
    fVar1 = *param_2 - *(float *)((int)fVar5 + 0x60);
    fVar12 = param_2[1] - *(float *)((int)fVar5 + 100);
    fVar5 = param_2[2] - *(float *)((int)fVar5 + 0x68);
    param_1 = (float *)SQRT(fVar12 * fVar12 + fVar5 * fVar5 + fVar1 * fVar1);
    *pfVar7 = fVar2 - pfVar7[9] * (float)param_1;
    pfVar7[1] = fVar3 - pfVar7[10] * (float)param_1;
    pfVar7[2] = fVar4 - pfVar7[0xb] * (float)param_1;
    if (bVar6) {
      pfVar7[0xf] = pfVar7[0xf] - pfVar7[9] * (float)param_1;
      pfVar7[0x10] = pfVar7[0x10] - pfVar7[10] * (float)param_1;
      pfVar7[0x11] = pfVar7[0x11] - pfVar7[0xb] * (float)param_1;
    }
    break;
  case 2.8026e-45:
    fVar1 = *param_2 - *(float *)((int)fVar5 + 0x48);
    fVar12 = param_2[1] - *(float *)((int)fVar5 + 0x4c);
    fVar5 = param_2[2] - *(float *)((int)fVar5 + 0x50);
    param_1 = (float *)SQRT(fVar5 * fVar5 + fVar12 * fVar12 + fVar1 * fVar1);
    pfVar7[1] = pfVar7[10] * (float)param_1 + fVar3;
    *pfVar7 = (float)param_1 * pfVar7[9] + fVar2;
    pfVar7[2] = pfVar7[0xb] * (float)param_1 + fVar4;
    if (bVar6) {
      pfVar7[0xf] = (float)param_1 * pfVar7[9] + pfVar7[0xf];
      pfVar7[0x10] = pfVar7[10] * (float)param_1 + pfVar7[0x10];
      pfVar7[0x11] = pfVar7[0xb] * (float)param_1 + pfVar7[0x11];
    }
    break;
  case 4.2039e-45:
    param_1 = (float *)((float)param_1 + (float)fVar11 + fVar1);
    pfVar8 = FUN_00449c20(&fStack_c,pfVar7);
    fVar1 = pfVar8[1];
    fVar2 = pfVar8[2];
    *pfVar7 = (float)param_1 * *pfVar8;
    pfVar7[1] = fVar1 * (float)param_1;
    pfVar7[2] = fVar2 * (float)param_1;
    break;
  case 5.60519e-45:
    fVar1 = *param_2;
    fVar13 = param_2[1] - fVar3;
    fVar14 = param_2[2] - fVar4;
    fVar12 = fVar14 * fStack_4 + fVar13 * fStack_8 + (fVar1 - fVar2) * fStack_c;
    fStack_c = (fVar1 - fVar2) - fVar12 * fStack_c;
    fStack_8 = fVar13 - fStack_8 * fVar12;
    fStack_4 = fVar14 - fStack_4 * fVar12;
    fVar12 = *(float *)((int)fVar5 + 0x60) - fVar1;
    fVar13 = *(float *)((int)fVar5 + 100) - param_2[1];
    fVar14 = *(float *)((int)fVar5 + 0x68) - param_2[2];
    param_1 = (float *)SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
    fVar1 = *(float *)((int)fVar5 + 0x48) - fVar1;
    fVar12 = *(float *)((int)fVar5 + 0x4c) - param_2[1];
    fVar5 = *(float *)((int)fVar5 + 0x50) - param_2[2];
    ppfVar10 = &param_1;
    param_2 = (float *)SQRT(fVar5 * fVar5 + fVar12 * fVar12 + fVar1 * fVar1);
    if ((float)param_1 <= (float)param_2) {
      ppfVar10 = &param_2;
    }
    param_1 = *ppfVar10;
    if (0.0 < (float)param_1) {
      pfVar8 = FUN_00449c20(&fStack_18,&fStack_c);
      fVar1 = pfVar8[2];
      fVar5 = *pfVar8;
      pfVar7[1] = fVar3 - pfVar8[1] * (float)param_1;
      *pfVar7 = fVar2 - (float)param_1 * fVar5;
      pfVar7[2] = fVar4 - fVar1 * (float)param_1;
    }
  }
  FUN_0050f740(this,(undefined4 *)*this,(undefined4 *)pfVar7[0x13]);
  return;
#endif

// FUN_00b172b0 @ 0x00b172b0 (SporeApp(V2).c:1132310)
void FUN_00b172b0(float *param_1)
{
  float *this;
  float fVar1;
  float fVar2;
  float *pfVar3;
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
  float fVar15;
  
  this = param_1 + 0x12;
  FUN_00473810(this,9);
  fVar4 = param_1[0xd] * param_1[0xc];
  fVar8 = param_1[9] * fVar4;
  fVar9 = param_1[10] * fVar4;
  fVar4 = param_1[0xb] * fVar4;
  fVar5 = param_1[0xe] * param_1[0xc];
  fVar1 = param_1[0xc];
  fVar2 = *this;
  fVar10 = fVar1 * param_1[3] + *param_1;
  fVar6 = param_1[1] + param_1[4] * fVar1;
  fVar7 = param_1[2] + param_1[5] * fVar1;
  fVar15 = fVar10 - param_1[6] * fVar5;
  fVar11 = fVar6 - param_1[7] * fVar5;
  fVar12 = fVar7 - param_1[8] * fVar5;
  fVar13 = fVar10 + param_1[6] * fVar5;
  fVar14 = fVar6 + param_1[7] * fVar5;
  fVar5 = fVar7 + param_1[8] * fVar5;
  *(float *)((int)fVar2 + 0x48) = fVar15 - fVar8;
  *(float *)((int)fVar2 + 0x4c) = fVar11 - fVar9;
  *(float *)((int)fVar2 + 0x50) = fVar12 - fVar4;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x60) = fVar15 + fVar8;
  *(float *)((int)fVar1 + 100) = fVar11 + fVar9;
  *(float *)((int)fVar1 + 0x68) = fVar12 + fVar4;
  pfVar3 = (float *)ghidra_f2p(*this);
  *pfVar3 = fVar13 - fVar8;
  pfVar3[1] = fVar14 - fVar9;
  pfVar3[2] = fVar5 - fVar4;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x18) = fVar13 + fVar8;
  *(float *)((int)fVar1 + 0x20) = fVar5 + fVar4;
  *(float *)((int)fVar1 + 0x1c) = fVar14 + fVar9;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x30) = fVar10;
  *(float *)((int)fVar1 + 0x34) = fVar6;
  *(float *)((int)fVar1 + 0x38) = fVar7;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x54) = fVar15;
  *(float *)((int)fVar1 + 0x58) = fVar11;
  *(float *)((int)fVar1 + 0x5c) = fVar12;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0xc) = fVar13;
  *(float *)((int)fVar1 + 0x10) = fVar14;
  *(float *)((int)fVar1 + 0x14) = fVar5;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x24) = fVar10 - fVar8;
  *(float *)((int)fVar1 + 0x28) = fVar6 - fVar9;
  *(float *)((int)fVar1 + 0x2c) = fVar7 - fVar4;
  fVar1 = *this;
  *(float *)((int)fVar1 + 0x3c) = fVar10 + fVar8;
  *(float *)((int)fVar1 + 0x40) = fVar6 + fVar9;
  *(float *)((int)fVar1 + 0x44) = fVar7 + fVar4;
  return;
}

// FUN_00b175e0 @ 0x00b175e0 (SporeApp(V2).c:1132388) [code_label, vcall_this]
void FUN_00b175e0(int param_1, float *param_2)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_c;
  int local_8;
  int local_4;
  
  local_c = 3.4028235e+38;
  local_8 = 0;
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piVar5 = *(int **)(pcVar3 + 4);
  if (piVar5 != *(int **)(pcVar3 + 8)) {
    do {
      iVar1 = *piVar5;
      pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120));
      fVar6 = (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]) +
              (*pfVar4 - *param_2) * (*pfVar4 - *param_2);
      if (fVar6 < local_c) {
        local_c = fVar6;
        local_8 = iVar1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(pcVar3 + 8));
  }
  local_c = 3.4028235e+38;
  local_4 = 0;
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar5 = *(int **)(pcVar3 + 4);
  if (piVar5 != *(int **)(pcVar3 + 8)) {
    do {
      iVar1 = *piVar5;
      pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120));
      fVar6 = (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (*pfVar4 - *param_2) * (*pfVar4 - *param_2);
      if (fVar6 < local_c) {
        local_c = fVar6;
        local_4 = iVar1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(pcVar3 + 8));
    *(int *)(param_1 + 0xd4) = local_4;
    *(int *)(param_1 + 0xd0) = local_8;
    return;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(int *)(param_1 + 0xd0) = local_8;
  return;
}

// FUN_00b17790 @ 0x00b17790 (SporeApp(V2).c:1132449)
void FUN_00b17790(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  float *pfVar1;
  
  if (param_1 != '\0') {
    FUN_0050f740((void *)((int)this + 0x48),*(undefined4 **)((int)this + 0x48),
                 *(undefined4 **)((int)this + 0x4c));
  }
  if (*(int *)((int)this + 0x48) == *(int *)((int)this + 0x4c)) {
    FUN_00b172b0(this);
  }
  pfVar1 = *(float **)((int)this + 0x48);
  *(float *)((int)this + 0xcc) =
       SQRT((pfVar1[1] - pfVar1[0x19]) * (pfVar1[1] - pfVar1[0x19]) +
            (pfVar1[2] - pfVar1[0x1a]) * (pfVar1[2] - pfVar1[0x1a]) +
            (*pfVar1 - pfVar1[0x18]) * (*pfVar1 - pfVar1[0x18])) * 0.5;
  if ((*(int *)((int)this + 0xd4) == 0) && (*(int *)((int)this + 0xd0) == 0)) {
    FUN_00b175e0((int)this,this);
  }
  return;
}

// FUN_00b17810 @ 0x00b17810 (SporeApp(V2).c:1132474) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00b17810_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  uint extraout_EAX;
  float *pfVar7;
  uint uVar8;
  uint3 uVar10;
  undefined4 uVar9;
  undefined3 uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar5 = FUN_00bcebc0();
  fVar3 = (float)puVar5[2];
  pfVar7 = param_1;
  iVar6 = FUN_00b3d350();
  fVar12 = FUN_00b7ef70(iVar6,pfVar7);
  uVar8 = extraout_EAX;
  if (SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
           (float10)param_1[2] * (float10)param_1[2]) < fVar12 + (float10)fVar3) {
    if (param_1[0x12] == param_1[0x13]) {
      FUN_00b172b0(param_1);
    }
    pfVar7 = (float *)ghidra_f2p(param_1[0x12]);
    param_1[0x33] =
         SQRT((*pfVar7 - pfVar7[0x18]) * (*pfVar7 - pfVar7[0x18]) +
              (pfVar7[1] - pfVar7[0x19]) * (pfVar7[1] - pfVar7[0x19]) +
              (pfVar7[2] - pfVar7[0x1a]) * (pfVar7[2] - pfVar7[0x1a])) * 0.5;
    if ((param_1[0x35] == 0.0) && (param_1[0x34] == 0.0)) {
      FUN_00b175e0((int)param_1,param_1);
    }
    uVar8 = 0;
    if (param_1[0x35] != 0.0) {
      pfVar7 = (float *)(**(code **)(*(int *)((int)param_1[0x35] + 0x120) + 0x2c))((void *)((int)param_1[0x35] + 0x120));
      uVar8 = (**(code **)(*(int *)ghidra_f2p(param_1[0x35]) + 0x6c))();
      if (((*(uint *)(uVar8 + 0x84) & 0x10) == 0) || ((*(uint *)(uVar8 + 0x84) & 0x20) != 0)) {
        fVar3 = *(float *)(uVar8 + 600);
        piVar1 = (int *)(uVar8 + 0x34);
        fVar2 = *(float *)(uVar8 + 0x25c);
        (**(code **)(*(int *)(uVar8 + 0x34) + 0x68))((void *)(uVar8 + 0x34));
        fVar14 = param_1[0x12];
        fVar13 = *(float *)((int)fVar14 + 0x48) - *pfVar7;
        fVar15 = *(float *)((int)fVar14 + 0x4c) - pfVar7[1];
        fVar16 = *(float *)((int)fVar14 + 0x50) - pfVar7[2];
        fStack_18 = *(float *)((int)fVar14 + 0x60) - *pfVar7;
        fStack_14 = *(float *)((int)fVar14 + 100) - pfVar7[1];
        fStack_10 = *(float *)((int)fVar14 + 0x68) - pfVar7[2];
        fVar13 = SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar13 * fVar13);
        fVar15 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10);
        if ((fVar2 <= fVar13) || (fVar13 <= fVar3)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        uVar10 = (uint3)((uint)fVar14 >> 8);
        if ((fVar2 <= fVar15) || (fVar15 <= fVar3)) {
          uVar8 = (uint)uVar10 << 8;
        }
        else {
          uVar8 = CONCAT31(uVar10,1);
        }
        if ((bVar4) || ((char)uVar8 != '\0')) {
          uVar9 = FUN_00b16520(piVar1,(float *)((int)fVar14 + 0x48),(float *)((int)fVar14 + 0x60),
                               (char)DAT_01567e1c,&fStack_18);
          uVar11 = (undefined3)((uint)param_2 >> 8);
          if ((char)uVar9 != '\0') {
            if (param_2 != (float *)0x0) {
              *param_2 = fStack_18;
              param_2[1] = fStack_14;
              param_2[2] = fStack_10;
              param_2[3] = 1.4013e-45;
            }
            return CONCAT31(uVar11,1);
          }
          uVar9 = FUN_00b16520(piVar1,(float *)((int)param_1[0x12] + 0x60),
                               (float *)((int)param_1[0x12] + 0x48),(char)DAT_01567e1c,&fStack_18);
          if ((char)uVar9 != '\0') {
            if (param_2 != (float *)0x0) {
              *param_2 = fStack_18;
              param_2[1] = fStack_14;
              param_2[2] = fStack_10;
              param_2[3] = 2.8026e-45;
            }
            return CONCAT31(uVar11,1);
          }
          uVar8 = FUN_00b16520(piVar1,param_1,(float *)((int)param_1[0x12] + 0x54),
                               (char)DAT_01567e1c,&fStack_18);
          if ((char)uVar8 != '\0') {
            if (param_2 != (float *)0x0) {
              *param_2 = fStack_18;
              param_2[1] = fStack_14;
              param_2[2] = fStack_10;
              param_2[3] = 5.60519e-45;
            }
            return CONCAT31(uVar11,1);
          }
          fVar14 = *pfVar7 - *param_1;
          fVar13 = pfVar7[1] - param_1[1];
          fVar15 = pfVar7[2] - param_1[2];
          fVar14 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
          if ((fVar14 < fVar2) && (fVar3 < fVar14)) {
            fStack_c = *param_1 * 1.1;
            fStack_8 = param_1[1] * 1.1;
            fStack_4 = param_1[2] * 1.1;
            uVar8 = FUN_00b16520(piVar1,&fStack_c,param_1,(char)DAT_01567e1c,&fStack_18);
            if ((char)uVar8 != '\0') {
              uVar8 = FUN_00b16520(piVar1,pfVar7,param_1,(char)DAT_01567e1c,&fStack_18);
              if ((char)uVar8 != '\0') {
                if (param_2 != (float *)0x0) {
                  *param_2 = fStack_18;
                  param_2[1] = fStack_14;
                  param_2[2] = fStack_10;
                  param_2[3] = 4.2039e-45;
                }
                return CONCAT31(uVar11,1);
              }
            }
          }
        }
      }
    }
  }
  return uVar8 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00b17c10 @ 0x00b17c10 (SporeApp(V2).c:1132617) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(int *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(int *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(int *)GIMG(0x167bdbc))
undefined4 FUN_00b17c10_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ae72d0();
  extern uint LAB_00b17e62();
  extern uint LAB_00b181aa();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float *pfVar11;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bcebc0();
  local_10 = (int *)puVar3[2];
  pfVar11 = param_1;
  iVar4 = FUN_00b3d350();
  fVar10 = FUN_00b7ef70(iVar4,pfVar11);
  if (fVar10 + (float10)ghidra_p2f((void *)(local_10)) <=
      SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
           (float10)param_1[2] * (float10)param_1[2])) goto LAB_00b181aa;
  if (param_1[0x12] == param_1[0x13]) {
    FUN_00b172b0(param_1);
  }
  pfVar11 = (float *)ghidra_f2p(param_1[0x12]);
  param_1[0x33] =
       SQRT((pfVar11[1] - pfVar11[0x19]) * (pfVar11[1] - pfVar11[0x19]) +
            (pfVar11[2] - pfVar11[0x1a]) * (pfVar11[2] - pfVar11[0x1a]) +
            (*pfVar11 - pfVar11[0x18]) * (*pfVar11 - pfVar11[0x18])) * 0.5;
  if ((param_1[0x35] == 0.0) && (param_1[0x34] == 0.0)) {
    FUN_00b175e0((int)param_1,param_1);
  }
  if (param_2 != (int *)0x0) {
    param_2[0xe] = DAT_0167bdb4;
    param_2[0xf] = DAT_0167bdb8;
    param_2[0x10] = DAT_0167bdbc;
  }
  if (param_1[0x35] != 0.0) {
    piVar5 = (int *)FUN_00c8e810((int)param_1[0x35]);
    piVar9 = (int *)*piVar5;
    if (piVar9 != (int *)piVar5[1]) {
      do {
        iVar4 = *piVar9;
        if (iVar4 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(iVar4 + 0x34);
        }
        uVar6 = FUN_00b16620(param_1,piVar8,&local_c);
        if ((char)uVar6 != '\0') {
          if (param_2 == (int *)0x0) goto LAB_00b17e62;
          if (iVar4 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(iVar4 + 0x34);
          }
          local_10 = piVar8;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
          }
          piVar1 = (int *)param_2[1];
          if (piVar1 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar1 + 1);
            if (piVar1 == (int *)0x0) goto LAB_00b17d7e;
            *piVar1 = (int)piVar8;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
              goto LAB_00b17d7e;
            }
          }
          else {
            FUN_00bab900(param_2,piVar1,(int *)&local_10);
            piVar8 = local_10;
LAB_00b17d7e: ;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
            }
          }
          param_2[0xe] = (int)((float)param_2[0xe] + local_c);
          param_2[0xf] = (int)((float)param_2[0xf] + fStack_8);
          param_2[0x10] = (int)((float)param_2[0x10] + fStack_4);
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)piVar5[1]);
    }
    piVar5 = (int *)FUN_00bd8130((int)param_1[0x35]);
    piVar9 = (int *)*piVar5;
    if (piVar9 != (int *)piVar5[1]) {
      do {
        uVar2 = *(uint *)(*piVar9 + 0xc0);
        if (((uVar2 & 0x10) == 0) || ((uVar2 & 0x20) != 0)) {
          piVar8 = (int *)(*piVar9 + 0x70);
          uVar6 = FUN_00b16620(param_1,piVar8,&local_c);
          if ((char)uVar6 != '\0') {
            if (param_2 == (int *)0x0) goto LAB_00b17e62;
            local_10 = piVar8;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
            }
            piVar1 = (int *)param_2[1];
            if (piVar1 < (int *)param_2[2]) {
              param_2[1] = (int)(piVar1 + 1);
              if (piVar1 == (int *)0x0) goto LAB_00b17e7d;
              *piVar1 = (int)piVar8;
              if (piVar8 != (int *)0x0) {
                (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
                goto LAB_00b17e7d;
              }
            }
            else {
              FUN_00bab900(param_2,piVar1,(int *)&local_10);
              piVar8 = local_10;
LAB_00b17e7d: ;
              if (piVar8 != (int *)0x0) {
                (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
              }
            }
            param_2[0xe] = (int)(local_c + (float)param_2[0xe]);
            param_2[0xf] = (int)(fStack_8 + (float)param_2[0xf]);
            param_2[0x10] = (int)(fStack_4 + (float)param_2[0x10]);
          }
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)piVar5[1]);
    }
  }
  if ((int *)ghidra_f2p(param_1[0x34]) != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)ghidra_f2p(param_1[0x34]) + 0xac))();
    if (iVar4 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(iVar4 + 0x34);
    }
    uVar6 = FUN_00b16620(param_1,piVar9,&local_c);
    if ((char)uVar6 != '\0') {
      if (param_2 == (int *)0x0) {
LAB_00b17e62: ;
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      if (iVar4 == 0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(iVar4 + 0x34);
      }
      local_10 = piVar9;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
      }
      piVar5 = (int *)param_2[1];
      if (piVar5 < (int *)param_2[2]) {
        param_2[1] = (int)(piVar5 + 1);
        if (piVar5 == (int *)0x0) goto LAB_00b17f6b;
        *piVar5 = (int)piVar9;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
          goto LAB_00b17f6b;
        }
      }
      else {
        FUN_00bab900(param_2,piVar5,(int *)&local_10);
        piVar9 = local_10;
LAB_00b17f6b: ;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
        }
      }
      param_2[0xe] = (int)((float)param_2[0xe] + local_c);
      param_2[0xf] = (int)(fStack_8 + (float)param_2[0xf]);
      param_2[0x10] = (int)(fStack_4 + (float)param_2[0x10]);
    }
    piVar5 = (int *)(**(code **)(*(int *)ghidra_f2p(param_1[0x34]) + 0xbc))();
    piVar9 = (int *)*piVar5;
    if (piVar9 != (int *)piVar5[1]) {
      do {
        iVar4 = *piVar9;
        if (iVar4 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(iVar4 + 0x34);
        }
        uVar6 = FUN_00b16620(param_1,piVar8,&local_c);
        if ((char)uVar6 != '\0') {
          if (param_2 == (int *)0x0) goto LAB_00b17e62;
          if (iVar4 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(iVar4 + 0x34);
          }
          local_10 = piVar8;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
          }
          piVar1 = (int *)param_2[1];
          if (piVar1 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar1 + 1);
            if (piVar1 == (int *)0x0) goto LAB_00b18056;
            *piVar1 = (int)piVar8;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
              goto LAB_00b18056;
            }
          }
          else {
            FUN_00bab900(param_2,piVar1,(int *)&local_10);
            piVar8 = local_10;
LAB_00b18056: ;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
            }
          }
          param_2[0xe] = (int)((float)param_2[0xe] + local_c);
          param_2[0xf] = (int)(fStack_8 + (float)param_2[0xf]);
          param_2[0x10] = (int)(fStack_4 + (float)param_2[0x10]);
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)piVar5[1]);
    }
  }
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  piVar9 = *(int **)(pcVar7 + 4);
  if (piVar9 != *(int **)(pcVar7 + 8)) {
    do {
      iVar4 = *piVar9;
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(iVar4 + 0x34);
      }
      uVar6 = FUN_00b16620(param_1,piVar5,&local_c);
      if ((char)uVar6 != '\0') {
        if (param_2 == (int *)0x0) goto LAB_00b17e62;
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + 0x34);
        }
        local_10 = piVar5;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
        }
        piVar8 = (int *)param_2[1];
        if (piVar8 < (int *)param_2[2]) {
          param_2[1] = (int)(piVar8 + 1);
          if (piVar8 == (int *)0x0) goto LAB_00b1815e;
          *piVar8 = (int)piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
            goto LAB_00b1815e;
          }
        }
        else {
          FUN_00bab900(param_2,piVar8,(int *)&local_10);
          piVar5 = local_10;
LAB_00b1815e: ;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
          }
        }
        param_2[0xe] = (int)((float)param_2[0xe] + local_c);
        param_2[0xf] = (int)((float)param_2[0xf] + fStack_8);
        param_2[0x10] = (int)((float)param_2[0x10] + fStack_4);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != *(int **)(pcVar7 + 8));
  }
LAB_00b181aa: ;
  if ((param_2 != (int *)0x0) && (*param_2 != param_2[1])) {
    return 1;
  }
  return 0;
}
#undef local_10
#undef local_c
#undef fStack_8
#undef fStack_4
#undef DAT_0167bdb4
#undef DAT_0167bdb8
#undef DAT_0167bdbc
#define DAT_0167bdb4 (*(float *)GIMG(0x167bdb4))
#define DAT_0167bdb8 (*(float *)GIMG(0x167bdb8))
#define DAT_0167bdbc (*(float *)GIMG(0x167bdbc))

// FUN_00b181d0 @ 0x00b181d0 (SporeApp(V2).c:1132907) [ci_lift, frame]
undefined4 FUN_00b181d0_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float **ppfVar5;
  int iVar6;
  float10 fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = param_1;
  if (param_1[0x12] == param_1[0x13]) {
    FUN_00b172b0(param_1);
  }
  pfVar3 = (float *)ghidra_f2p(pfVar2[0x12]);
  pfVar2[0x33] = SQRT((pfVar3[1] - pfVar3[0x19]) * (pfVar3[1] - pfVar3[0x19]) +
                      (pfVar3[2] - pfVar3[0x1a]) * (pfVar3[2] - pfVar3[0x1a]) +
                      (*pfVar3 - pfVar3[0x18]) * (*pfVar3 - pfVar3[0x18])) * 0.5;
  if ((pfVar2[0x35] == 0.0) && (pfVar2[0x34] == 0.0)) {
    FUN_00b175e0((int)pfVar2,pfVar2);
  }
  local_c = 0.0;
  iVar6 = 0x48;
  do {
    fVar1 = *(float *)((int)pfVar2[0x12] + 8 + iVar6);
    pfVar3 = (float *)((int)pfVar2[0x12] + iVar6);
    local_4 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + fVar1 * fVar1);
    iVar4 = FUN_00b3d350();
    fVar7 = FUN_00b7ef70(iVar4,pfVar3);
    param_1 = (float *)ghidra_f2p((float)fVar7);
    iVar4 = FUN_00b3d350();
    fVar7 = FUN_00b7e390(iVar4);
    local_8 = (float *)ghidra_f2p((float)fVar7);
    ppfVar5 = &local_8;
    if (fVar7 <= (float10)ghidra_p2f((void *)(param_1))) {
      ppfVar5 = &param_1;
    }
    local_4 = (ghidra_p2f((void *)(*ppfVar5)) + 5.0) - local_4;
    if (local_c < local_4) {
      local_c = local_4;
    }
    iVar6 = iVar6 + 0xc;
  } while (iVar6 < 0x61);
  if (param_2 != (float *)0x0) {
    *param_2 = local_c;
  }
  if (0.0 < local_c) {
    return 1;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b182f0 @ 0x00b182f0 (SporeApp(V2).c:1132965) [frame]
bool FUN_00b182f0(float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x418);
  float *pfVar1;
  void *this;
  bool bVar2;
  float fVar3;
  undefined1 **ppuVar4;
#define local_418 GHIDRA_FVAR(undefined1 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined1 *, 0x414)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  if (param_1[0x12] == param_1[0x13]) {
    FUN_00b172b0(param_1);
  }
  pfVar1 = (float *)ghidra_f2p(param_1[0x12]);
  param_1[0x33] =
       SQRT((pfVar1[1] - pfVar1[0x19]) * (pfVar1[1] - pfVar1[0x19]) +
            (pfVar1[2] - pfVar1[0x1a]) * (pfVar1[2] - pfVar1[0x1a]) +
            (*pfVar1 - pfVar1[0x18]) * (*pfVar1 - pfVar1[0x18])) * 0.5;
  if ((param_1[0x35] == 0.0) && (param_1[0x34] == 0.0)) {
    FUN_00b175e0((int)param_1,param_1);
  }
  fVar3 = param_1[0x33];
  local_418 = local_400;
  ppuVar4 = &local_418;
  pfVar1 = (float *)((int)param_1[0x12] + 0x30);
  local_414 = local_418;
  this = (void *)FUN_00b3d3c0();
  FUN_00b7a1d0(this,pfVar1,fVar3,param_2,ppuVar4);
  bVar2 = local_418 != local_414;
  if ((local_418 != (undefined1 *)0x0) && (*(int *)(local_418 + -4) != 0)) {
    FUN_00f47380((int)local_418);
  }
  return bVar2;
}
#undef local_418
#undef local_414
#undef local_400

// FUN_00b183f0 @ 0x00b183f0 (SporeApp(V2).c:1133004) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b183f0_ghidra(int *param_1)
{
  (**(code **)(*param_1 + 0x40))((void *)(param_1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b18400 @ 0x00b18400 (SporeApp(V2).c:1133013)
undefined4 FUN_00b18400(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(int *)((int)this + 0x28) = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != 0);
  }
  return 0;
}

// FUN_00b18420 @ 0x00b18420 (SporeApp(V2).c:1133028) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret]
undefined4 FUN_00b18420_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1567e48)),0x1a80d26);
  return (undefined4)FUN_00695960(local_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a14

// FUN_00b18460 @ 0x00b18460 (SporeApp(V2).c:1133040)
uint FUN_00b18460(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x179c807)) {
    this = (void *)((uint)this & (param_1 != 0x17f243b) - 1);
  }
  return (uint)this;
}

// FUN_00b18490 @ 0x00b18490 (SporeApp(V2).c:1133051) [vcall_this]
undefined4 * FUN_00b18490(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 **)((int)this + 0xc) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)((void *)(param_3));
  }
  return this;
}

// FUN_00b184c0 @ 0x00b184c0 (SporeApp(V2).c:1133069) [ci_lift, vcall_unknown_this]
#undef _DAT_0167be2c
#define _DAT_0167be2c (*(undefined4 *)GIMG(0x167be2c))
void FUN_00b184c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0145d050;
  param_1[1] = &PTR_LAB_0145d040;
  _DAT_0167be2c = _DAT_0167be2c + -1;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}
#undef _DAT_0167be2c

// FUN_00b18530 @ 0x00b18530 (SporeApp(V2).c:1133085)
int * FUN_00b18530(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    return (int *)0x0;
  }
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0x1c));
  return piVar1;
}

// FUN_00b18550 @ 0x00b18550 (SporeApp(V2).c:1133099) [vcall_this]
void FUN_00b18550(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x2c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x2c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != (int *)0x0) {
    *(int *)((int)this + 0x30) = param_1[0xc];
  }
  return;
}

// FUN_00b18590 @ 0x00b18590 (SporeApp(V2).c:1133122) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00b18590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x17f243b;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1567e48)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b18600 @ 0x00b18600 (SporeApp(V2).c:1133140) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00b18600_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1567e48)),0x1a80d26);
  return (undefined4)FUN_00693e10(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00b18660 @ 0x00b18660 (SporeApp(V2).c:1133159)
#undef _DAT_0167be2c
#define _DAT_0167be2c (*(undefined4 *)GIMG(0x167be2c))
void FUN_00b18660(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0145d050;
  param_1[1] = &PTR_LAB_0145d040;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  _DAT_0167be2c = _DAT_0167be2c + 1;
  return;
}
#undef _DAT_0167be2c

// SP_cGameData_ScalarDeletingDtor @ 0x00b186b0 (SporeApp(V2).c:1133185) [vcall_this]
#undef _DAT_0167be2c
#define _DAT_0167be2c (*(undefined4 *)GIMG(0x167be2c))
undefined4 * SP_cGameData_ScalarDeletingDtor(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145d050;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145d040;
  _DAT_0167be2c = _DAT_0167be2c + -1;
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef _DAT_0167be2c

// FUN_00b18700 @ 0x00b18700 (SporeApp(V2).c:1133204) [vcall_this]
undefined4 FUN_00b18700(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
    return uVar1;
  }
  return 0;
}

// FUN_00b18720 @ 0x00b18720 (SporeApp(V2).c:1133218) [vcall_this]
undefined4 FUN_00b18720(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00b18740 @ 0x00b18740 (SporeApp(V2).c:1133232) [regvars, vcall_this]
undefined4 FUN_00b18740(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18760 @ 0x00b18760 (SporeApp(V2).c:1133250) [regvars, vcall_this]
uint FUN_00b18760(int *param_1)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00c0c0e0(iVar1);
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18790 @ 0x00b18790 (SporeApp(V2).c:1133270) [regvars, vcall_this]
undefined4 FUN_00b18790(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b187b0 @ 0x00b187b0 (SporeApp(V2).c:1133288) [regvars, vcall_this]
undefined4 FUN_00b187b0(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b187d0 @ 0x00b187d0 (SporeApp(V2).c:1133306) [regvars, vcall_this]
undefined4 FUN_00b187d0(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b187f0 @ 0x00b187f0 (SporeApp(V2).c:1133324) [regvars, vcall_this]
undefined4 FUN_00b187f0(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1007ae63);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18810 @ 0x00b18810 (SporeApp(V2).c:1133342) [regvars, vcall_this]
undefined4 FUN_00b18810(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18830 @ 0x00b18830 (SporeApp(V2).c:1133360) [code_label, regvars, vcall_this]
undefined4 FUN_00b18830(int *param_1)
{
  extern uint LAB_0137e8e0();
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18850 @ 0x00b18850 (SporeApp(V2).c:1133378) [regvars, vcall_this]
undefined4 FUN_00b18850(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18870 @ 0x00b18870 (SporeApp(V2).c:1133396) [regvars, vcall_this]
undefined4 FUN_00b18870(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b18890 @ 0x00b18890 (SporeApp(V2).c:1133414) [regvars, vcall_this]
undefined4 FUN_00b18890(int *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4e3faaf);
    in_EAX = 0;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b188b0 @ 0x00b188b0 (SporeApp(V2).c:1133432) [code_label, vcall_this]
undefined1 FUN_00b188b0(int *param_1)
{
  extern uint LAB_00b1890b();
  extern uint LAB_00b1893e();
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  if (iVar1 < 0xe9cb8bb) {
    if (iVar1 != 0xe9cb8ba) {
      if (iVar1 < 0x116d859) {
        if (iVar1 != 0x116d858) {
          if (iVar1 == -0x2ffc91f8) goto LAB_00b1893e;
          if (iVar1 != 0xee02c7) {
            return 0;
          }
        }
      }
      else if ((iVar1 != 0x1a55e4d) && (iVar1 != 0x436f315)) {
        return 0;
      }
    }
LAB_00b1890b: ;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &PTR_LAB_013f94d4);
    fVar3 = FUN_00bfc490(piVar2);
    if (fVar3 <= (float10)0) {
      return 1;
    }
    return 0;
  }
  if (iVar1 < 0x1007ae64) {
    if (((iVar1 == 0x1007ae63) || (iVar1 == 0xecade42)) || (iVar1 == 0xff10521)) goto LAB_00b1890b;
  }
  else if (iVar1 == 0x4f176642) {
LAB_00b1893e: ;
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    return *(undefined1 *)(iVar1 + 0xb5e);
  }
  return 0;
}

// NotifyRemove @ 0x00b18960 (SporeApp(V2).c:1133475) [vcall_this]
void NotifyRemove(int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_008d3b10(&DAT_0167bef0,(int *)(param_1 + 0x68));
  if (param_1 == 0xc) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -4;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x2168a93,0xffffd8f1);
  return;
}

// FUN_00b18dd0 @ 0x00b18dd0 (SporeApp(V2).c:1133495) [vcall_this]
void FUN_00b18dd0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_006895b0();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b18ded. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00b18e00 @ 0x00b18e00 (SporeApp(V2).c:1133515) [vcall_this]
undefined4 FUN_00b18e00(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    return uVar1;
  }
  return 0;
}

// FUN_00b18e20 @ 0x00b18e20 (SporeApp(V2).c:1133529) [vcall_this]
undefined4 FUN_00b18e20(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2ee8eeb);
    return uVar1;
  }
  return 0;
}

// cNibbleHolder_HasBits @ 0x00b18e40 (SporeApp(V2).c:1133543)
bool cNibbleHolder_HasBits(int param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  for (uVar1 = *(uint *)(param_1 + 0x50); uVar1 != 0; uVar1 = uVar1 >> 4) {
    iVar2 = iVar2 + (char)(&DAT_0145d1b4)[uVar1 & 0xf];
  }
  return iVar2 != 0;
}

// PawnFlags @ 0x00b18e70 (SporeApp(V2).c:1133558) [vcall_this]
byte PawnFlags(int *param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  bVar5 = 0;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_00b7c770();
    bVar5 = (-(piVar3 != piVar2) & 0x40U) + 0x40;
    cVar1 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    if (cVar1 == '\0') {
      bVar5 = bVar5 | 2;
    }
    else {
      bVar5 = bVar5 | 1;
    }
    cVar1 = (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    if (cVar1 == '\0') {
      bVar5 = bVar5 | 0x20;
    }
    else {
      bVar5 = bVar5 | 0x10;
    }
  }
  piVar2 = (int *)FUN_00b30d70();
  iVar4 = (**(code **)(*piVar2 + 0x70))((void *)(piVar2));
  if (iVar4 == 0) {
    return bVar5 | 8;
  }
  return bVar5 | 4;
}

// CheckAppProperty @ 0x00b18f70 (SporeApp(V2).c:1133602) [regvars]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint CheckAppProperty(int param_1, uint param_2)
{
  bool bVar1;
  uint3 extraout_var;
  uint uVar2;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x2773d59);
  if (!bVar1) {
    uVar2 = FUN_008d3200(param_1,param_2);
    return uVar2;
  }
  return (uint)extraout_var << 8;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b18f90 @ 0x00b18f90 (SporeApp(V2).c:1133619) [code_label, regvars, vcall_this]
uint FUN_00b18f90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *in_EAX;
  int *piVar1;
  
  if (this != (void *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), 0x1186577);
    in_EAX = piVar1;
    if (piVar1 != (int *)0x0) {
      if ((param_1 & 1) != 0) {
        in_EAX = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if ((char)in_EAX == '\0') return (uint)in_EAX & 0xffffff00;
      }
      if ((param_1 & 2) != 0) {
        in_EAX = (int *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if ((char)in_EAX != '\0') return (uint)in_EAX & 0xffffff00;
      }
      if ((param_1 & 0x10) != 0) {
        in_EAX = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
        if ((char)in_EAX == '\0') return (uint)in_EAX & 0xffffff00;
      }
      if ((param_1 & 0x20) != 0) {
        in_EAX = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
        if ((char)in_EAX != '\0') {
          return (uint)in_EAX & 0xffffff00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00b19000 @ 0x00b19000 (SporeApp(V2).c:1133655) [ci_lift, frame, regvars, vcall_this]
void FUN_00b19000_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  uint in_EAX;
  int *piVar1;
  void *pvVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float *unaff_EDI;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_18 = DAT_0167bea4;
  local_14 = DAT_0167bea8;
  local_10 = DAT_0167beac;
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  if (pvVar2 != (void *)0x0) {
    FUN_007c3d30(pvVar2,&local_18,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  if ((in_EAX & 0x100) != 0) {
    pfVar3 = &fStack_24;
    pfVar6 = &local_18;
    fVar7 = 100.0;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b8bb70(pvVar2,pfVar6,fVar7,pfVar3);
    *unaff_EDI = fStack_24;
    unaff_EDI[1] = fStack_20;
    unaff_EDI[2] = fStack_1c;
    return;
  }
  if ((in_EAX & 0x200) == 0) {
    fVar8 = 100.0;
    pfVar3 = &local_18;
    fVar7 = 10.0;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b81780(pvVar2,unaff_EDI,pfVar3,fVar7,fVar8);
    return;
  }
  iVar5 = 0;
  do {
    fVar8 = 100.0;
    pfVar3 = &local_18;
    pfVar6 = afStack_c;
    fVar7 = 10.0;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b81780(pvVar2,pfVar6,pfVar3,fVar7,fVar8);
    fStack_24 = *pfVar3;
    fStack_20 = pfVar3[1];
    fStack_1c = pfVar3[2];
    if (499 < iVar5) break;
    pfVar3 = &fStack_24;
    pvVar2 = (void *)FUN_00b3d350();
    uVar4 = FUN_00b7e3e0(pvVar2,pfVar3);
    iVar5 = iVar5 + 1;
  } while ((char)uVar4 != '\0');
  *unaff_EDI = fStack_24;
  unaff_EDI[1] = fStack_20;
  unaff_EDI[2] = fStack_1c;
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef afStack_c

// FUN_00b19180 @ 0x00b19180 (SporeApp(V2).c:1133731) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(undefined4 *)GIMG(0x167c280))
#define _DAT_0167c284 (*(undefined4 *)GIMG(0x167c284))
void FUN_00b19180_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00b18ef0();
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  LARGE_INTEGER LStack_40;
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
  
  puStack_38 = &DAT_0145d1fc;
  LStack_40.s.HighPart = -1;
  LStack_40.s.LowPart = 0xb1919d;
  (**(code **)(*(int *)(param_1 + -0xc) + 0x40))((void *)(param_1 + -0xc));
  LStack_40.s.LowPart = 0xb191a2;
  piVar2 = (int *)FUN_006895b0();
  LStack_40.s.LowPart = 0;
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x2168a93,L"InputEvent");
  if (param_1 == 0xc) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -4;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar4,0x2168a93);
  piVar2 = (int *)InputEvent_InputEvent(&puStack_38,param_1 + 0x84,&LAB_00b18ef0,param_1 + -0xc,0,0,0xfe);
  piVar5 = (int *)(param_1 + 0x68);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  }
  puVar3 = (undefined4 *)InputEvent_InputEvent(&puStack_38,0,0,0,1,1000,0xfe);
  puVar6 = (undefined4 *)(param_1 + 0xb4);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_008d41b0(&DAT_0167bef0,(int *)(param_1 + 0x68));
  if (DAT_0167c280 == 0 && _DAT_0167c284 == 0) {
    if (DAT_0167c290 == 1) {
      uVar1 = rdtsc();
      DAT_0167c280 = (int)uVar1;
      _DAT_0167c284 = (int)((ulonglong)uVar1 >> 0x20);
      return;
    }
    QueryPerformanceCounter(&LStack_40);
    DAT_0167c280 = LStack_40.s.LowPart;
    _DAT_0167c284 = LStack_40.s.HighPart;
  }
  return;
}
#undef puStack_38
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(DWORD *)GIMG(0x167c280))

// FUN_00b19290 @ 0x00b19290 (SporeApp(V2).c:1133790) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00b19290_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd0;
  bool bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint3 extraout_var;
  undefined *puVar5;
  undefined4 uVar6;
  undefined3 extraout_var_00;
  uint uVar7;
  int unaff_retaddr;
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_27 GHIDRA_FVAR(undefined1, 0x27)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uStack_38 = 0xb1929d;
  FUN_00b3d280();
  uStack_38 = 0xb192a2;
  piVar3 = (int *)FUN_00b3d240();
  uStack_38 = 0;
  puStack_3c = &local_28;
  (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
  if (iStack_4 == 0x1b) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      iVar4 = FUN_01002bd0();
      iVar4 = FUN_00b1fdb0(iVar4);
      if (iVar4 != 0) {
        uVar6 = FUN_00ff6360(iVar4);
        if ((char)uVar6 != '\0') {
          FUN_00ff62d0(iVar4);
        }
      }
      iVar4 = FUN_01002bd0();
      bVar1 = cNibbleHolder_HasBits(iVar4);
      iVar4 = CONCAT31(extraout_var_00,bVar1);
      if (bVar1) goto LAB_00b1932d;
    }
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 1) {
LAB_00b1932d: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    iVar4 = FUN_00b3d4d0();
    if (*(int *)(iVar4 + 0x2c) == 2) {
      iVar4 = FUN_00b3d410();
      iVar4 = FUN_00e393b0(iVar4);
      if ((char)iVar4 == '\0') {
        iVar4 = FUN_00b3d4d0();
        if (*(char *)(iVar4 + 0x2b) == '\0') {
          iVar4 = FUN_00b3d4d0();
          iVar4 = SP_cCinematicManager_SwitchToExitState(iVar4);
        }
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    piVar3 = (int *)FUN_0067cb10();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  }
  else if ((((iStack_4 == 0x50) || (iStack_4 == 0xc0)) && (unaff_retaddr == 0)) &&
          (param_1[0x44] < 1)) {
    iVar4 = FUN_00b3d380();
    iVar4 = FUN_00b320d0(iVar4);
    if (iVar4 < 1) {
      iVar4 = FUN_00b3d380();
      FUN_006a17e0(DAT_015fd918,0x387d0a8,~*(byte *)(iVar4 + 0x48) & 1);
      iVar4 = FUN_00b3d380();
      FUN_00b32280(iVar4);
      iVar4 = (uint)extraout_var << 8;
      goto LAB_00b1932d;
    }
  }
  piVar3 = (int *)FUN_00b3d240();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  iVar4 = *param_1;
  bVar2 = PawnFlags(piVar3);
  (**(code **)(iVar4 + 0x30))(4,iStack_4,piVar3,&stack0xffffffd0,bVar2,unaff_retaddr);
  uStack_26 = uStack_18;
  uStack_27 = 0;
  local_28 = 0;
  puStack_3c = (undefined1 *)0x0;
  uStack_38 = 0;
  uVar7 = FUN_008d3e30(&DAT_0167bef0,(int *)&puStack_3c,1);
  return uVar7 & 0xffffff00;
}
#undef puStack_3c
#undef uStack_38
#undef local_28
#undef uStack_27
#undef uStack_26
#undef uStack_18
#undef iStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b19440 @ 0x00b19440 (SporeApp(V2).c:1133884) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_dataflow]
uint FUN_00b19440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd0;
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined4 uVar6;
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_27 GHIDRA_FVAR(undefined1, 0x27)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iStack_3c = 0xb1944e;
  FUN_00b3d230();
  iStack_3c = 0xb19453;
  piVar3 = (int *)FUN_00b3d240();
  iStack_3c = 0xb1945c;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  iStack_3c = 0xb19463;
  piVar4 = (int *)FUN_00b3d240();
  iStack_3c = 0;
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &uStack_28);
  iVar1 = *param_1;
  uVar6 = unaff_retaddr;
  bVar2 = PawnFlags(piVar3);
  (**(code **)(iVar1 + 0x30))((void *)(param_1), 5,uStack_4,piVar3,&stack0xffffffd0,bVar2,uVar6);
  iStack_3c = 0;
  uStack_26 = (undefined2)unaff_retaddr;
  uStack_27 = 0;
  uStack_28 = 0;
  uVar5 = FUN_008d3e30(&DAT_0167bef0,&iStack_3c,0);
  return uVar5 & 0xffffff00;
}
#undef iStack_3c
#undef uStack_28
#undef uStack_27
#undef uStack_26
#undef uStack_4

// FUN_00b195f0 @ 0x00b195f0 (SporeApp(V2).c:1133924) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_dataflow]
uint FUN_00b195f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffd0;
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_27 GHIDRA_FVAR(undefined1, 0x27)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iStack_3c = 0xb195fe;
  piVar4 = (int *)FUN_00b3d240();
  iStack_3c = 0xb19607;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  if (piVar4 != (int *)0x0) {
    iStack_3c = 0x17f243b;
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    if (piVar5 != (int *)0x0) {
      iStack_3c = 0xb19628;
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if (cVar2 != '\0') {
        piVar4 = (int *)0x0;
      }
    }
  }
  iStack_3c = 0xb19633;
  piVar5 = (int *)FUN_00b3d240();
  iStack_3c = 0;
  (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), &uStack_28);
  iVar1 = *(int *)this;
  uVar7 = param_2;
  bVar3 = PawnFlags(piVar4);
  (**(code **)(iVar1 + 0x30))((void *)(this), 3,uStack_4,piVar4,&stack0xffffffd0,bVar3,uVar7);
  iStack_3c = 0;
  uStack_26 = (undefined2)param_2;
  uStack_27 = 0;
  uStack_28 = 0;
  uVar6 = FUN_008d3e30(&DAT_0167bef0,&iStack_3c,0);
  return uVar6 & 0xffffff00;
}
#undef iStack_3c
#undef uStack_28
#undef uStack_27
#undef uStack_26
#undef uStack_4

// FUN_00b197b0 @ 0x00b197b0 (SporeApp(V2).c:1133973) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_dataflow]
uint FUN_00b197b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define auStack_c GHIDRA_FARR(undefined1, [8], 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = (int *)FUN_00b3d240();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  piVar4 = (int *)FUN_00b3d240();
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), auStack_c,0);
  iVar1 = *(int *)this;
  bVar2 = PawnFlags(piVar3);
  uVar5 = (**(code **)(iVar1 + 0x30))((void *)(this), 8,uStack_4,piVar3,&stack0xffffffec,bVar2,param_2);
  return uVar5 & 0xffffff00;
}
#undef auStack_c
#undef uStack_4

// SP_cGameInputManager_OnMenuCommand @ 0x00b19810 (SporeApp(V2).c:1133996) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_dataflow]
uint FUN_00b19810_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffec;
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
#define auStack_c GHIDRA_FARR(undefined1, [8], 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2 != '\0') {
    piVar3 = (int *)FUN_00b3d240();
    (**(code **)(*piVar3 + 100))((void *)(piVar3), 0x703d8d99);
  }
  piVar3 = (int *)FUN_00b3d240();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  piVar4 = (int *)FUN_00b3d240();
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), auStack_c,0);
  iVar1 = *(int *)this;
  uVar6 = 0;
  bVar2 = PawnFlags(piVar3);
  uVar5 = (**(code **)(iVar1 + 0x30))((void *)(this), 9,uStack_4,piVar3,&stack0xffffffec,bVar2,uVar6);
  return uVar5 & 0xffffff00;
}
#undef auStack_c
#undef uStack_4

// FUN_00b198d0 @ 0x00b198d0 (SporeApp(V2).c:1134025)
undefined4 * FUN_00b198d0(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined ***)this = &PTR_FUN_0145d200;
  return this;
}

// FUN_00b198f0 @ 0x00b198f0 (SporeApp(V2).c:1134036)
undefined4 FUN_00b198f0(int *param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = param_1;
  do {
    iVar1 = *piVar2;
    piVar2 = (int *)((int)piVar2 + 1);
  } while ((char)iVar1 != '\0');
  uVar3 = (int)piVar2 - ((int)param_1 + 1);
  piVar2 = (int *)*param_2;
  if (uVar3 == param_2[1] - (int)piVar2) {
    for (; 3 < uVar3; uVar3 = uVar3 - 4) {
      if (*param_1 != *piVar2) {
        return 0;
      }
      piVar2 = piVar2 + 1;
      param_1 = param_1 + 1;
    }
    if ((uVar3 == 0) ||
       (((char)*piVar2 == (char)*param_1 &&
        ((uVar3 < 2 ||
         ((*(char *)((int)piVar2 + 1) == *(char *)((int)param_1 + 1) &&
          ((uVar3 < 3 || (*(char *)((int)piVar2 + 2) == *(char *)((int)param_1 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00b19970 @ 0x00b19970 (SporeApp(V2).c:1134071)
void * FUN_00b19970(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_006a3570(this,param_1);
  return this;
}

// FUN_00b199a0 @ 0x00b199a0 (SporeApp(V2).c:1134082) [vcall_this]
undefined4 FUN_00b199a0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x17f243b);
    return uVar1;
  }
  return 0;
}

// FUN_00b199c0 @ 0x00b199c0 (SporeApp(V2).c:1134096)
void * FUN_00b199c0(void *this, void *param_1)
{
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  FUN_0093dd80(this,0x11,0x29,param_1,4,1);
  return this;
}

// FUN_00b199f0 @ 0x00b199f0 (SporeApp(V2).c:1134108)
int * FUN_00b199f0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x38;
  return this;
}

// FUN_00b19a50 @ 0x00b19a50 (SporeApp(V2).c:1134127)
undefined4 FUN_00b19a50(int *param_1)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = FUN_00555020(param_1,(&PTR_DAT_015681c0)[uVar2 * 2]);
    if (cVar1 != '\0') {
      return (&DAT_015681c4)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  return 0;
}

// FUN_00b19a90 @ 0x00b19a90 (SporeApp(V2).c:1134146)
undefined4 FUN_00b19a90(int *param_1)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = FUN_00555020(param_1,(&PTR_s_MouseDown_01568208)[uVar2 * 2]);
    if (cVar1 != '\0') {
      return (&DAT_0156820c)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xb);
  return 0;
}

// FUN_00b19ad0 @ 0x00b19ad0 (SporeApp(V2).c:1134165)
undefined4 FUN_00b19ad0(int *param_1)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = FUN_00555020(param_1,(&PTR_s_PlayerOwned_01568260)[uVar2 * 2]);
    if (cVar1 != '\0') {
      return (&DAT_01568264)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return 0;
}

// FUN_00b19b10 @ 0x00b19b10 (SporeApp(V2).c:1134184)
int FUN_00b19b10(int param_1, char *param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 4)) {
      return -1;
    }
    cVar1 = FUN_00555020(piVar2 + 5,param_2);
    if (cVar1 != '\0') break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return piVar2[4];
}

// FUN_00b19b60 @ 0x00b19b60 (SporeApp(V2).c:1134204) [regvars]
uint FUN_00b19b60(int param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint in_EAX;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint local_10;
  
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar5 = *(int **)(iVar8 + 8);
  piVar7 = (int *)(iVar8 + 4);
  if (piVar5 != piVar7) {
    do {
      iVar9 = piVar5[6] - piVar5[5] >> 0x1f;
      local_10 = 0;
      if ((piVar5[6] - piVar5[5]) / 0x38 + iVar9 != iVar9) {
        iVar9 = 0;
        piVar7 = (int *)(piVar5[5] + 0x10);
        do {
          if ((*piVar7 != -2) && (*piVar7 != -3)) {
            puVar1 = (uint *)(iVar8 + 4);
            puVar2 = (uint *)(iVar9 + 0x10 + piVar5[5]);
            puVar6 = puVar1;
            if (*(uint **)(iVar8 + 0xc) != (uint *)0x0) {
              puVar3 = *(uint **)(iVar8 + 0xc);
              do {
                if (puVar3[4] < *puVar2) {
                  puVar4 = (uint *)*puVar3;
                }
                else {
                  puVar4 = (uint *)puVar3[1];
                  puVar6 = puVar3;
                }
                puVar3 = puVar4;
              } while (puVar4 != (uint *)0x0);
            }
            if ((puVar6 == puVar1) || (*puVar2 < puVar6[4])) {
              puVar6 = puVar1;
            }
            if ((uint *)(iVar8 + 4U) == puVar6) {
              return iVar8 + 4U & 0xffffff00;
            }
          }
          local_10 = local_10 + 1;
          piVar7 = piVar7 + 0xe;
          iVar9 = iVar9 + 0x38;
        } while (local_10 < (uint)((piVar5[6] - piVar5[5]) / 0x38));
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
      iVar8 = *(int *)(param_1 + 0x10);
      piVar7 = (int *)(iVar8 + 4);
    } while (piVar5 != piVar7);
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}

// FUN_00b19c80 @ 0x00b19c80 (SporeApp(V2).c:1134272)
void * FUN_00b19c80(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dd80(this,0x11,0x29,param_1,4,1);
  return this;
}

// FUN_00b19cb0 @ 0x00b19cb0 (SporeApp(V2).c:1134283) [ci_lift, code_label, frame]
void FUN_00b19cb0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b19d13();
  byte *pbVar1;
  uint uVar2;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) == (undefined4 *)0x0) {
    *param_1 = local_8;
    return;
  }
  pbVar1 = (byte *)*param_2;
  puVar4 = (undefined4 *)(param_2[1] - (int)pbVar1);
  puVar6 = *(undefined4 **)((int)this + 0xc);
  param_2 = puVar4;
  do {
    puVar5 = (undefined4 *)(puVar6[5] - (int)puVar6[4]);
    local_4 = puVar5;
    ppuVar3 = &param_2;
    if ((int)puVar5 <= (int)puVar4) {
      ppuVar3 = &local_4;
    }
    uVar2 = FUN_005f7870((byte *)puVar6[4],pbVar1,(uint)*ppuVar3);
    if (uVar2 == 0) {
      if ((int)puVar4 <= (int)puVar5) {
        uVar2 = (uint)((int)puVar4 < (int)puVar5);
        goto LAB_00b19d08;
      }
LAB_00b19d13: ;
      puVar5 = (undefined4 *)*puVar6;
    }
    else {
LAB_00b19d08: ;
      if ((int)uVar2 < 0) goto LAB_00b19d13;
      puVar5 = (undefined4 *)puVar6[1];
      local_8 = puVar6;
    }
    puVar6 = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      *param_1 = local_8;
      return;
    }
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00b19d40 @ 0x00b19d40 (SporeApp(V2).c:1134336)
undefined4 * FUN_00b19d40(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_00b19da0 @ 0x00b19da0 (SporeApp(V2).c:1134357)
int FUN_00b19da0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0xe;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b19df0 @ 0x00b19df0 (SporeApp(V2).c:1134378)
undefined4 * FUN_00b19df0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3[7] = param_1[7];
    param_3[8] = param_1[8];
    *(undefined1 *)(param_3 + 9) = *(undefined1 *)(param_1 + 9);
    param_3[10] = param_1[10];
    param_3[0xb] = param_1[0xb];
    param_3[0xc] = param_1[0xc];
    param_3[0xd] = param_1[0xd];
    param_1 = param_1 + 0xe;
    param_3 = param_3 + 0xe;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b19e70 @ 0x00b19e70 (SporeApp(V2).c:1134406)
undefined4 * FUN_00b19e70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0xe;
    this = param_3 + -0xe;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-0xd]);
    }
    param_3[-10] = param_2[-10];
    param_3[-9] = param_2[-9];
    param_3[-8] = param_2[-8];
    param_3[-7] = param_2[-7];
    param_3[-6] = param_2[-6];
    *(undefined1 *)(param_3 + -5) = *(undefined1 *)(param_2 + -5);
    param_3[-4] = param_2[-4];
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00b19ef0 @ 0x00b19ef0 (SporeApp(V2).c:1134439) [frame]
int FUN_00b19ef0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  uVar3 = 0;
  do {
    cVar1 = FUN_00555020(param_1,(&PTR_DAT_015680e8)[uVar3 * 2]);
    if (cVar1 != '\0') {
      local_4 = (&DAT_015680ec)[uVar3 * 2];
      goto LAB_00b19f1e;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x1b);
  local_4 = 0;
LAB_00b19f1e: ;
  if (local_4 == 0) {
    iVar2 = FUN_00841d00(param_1,"0x",0);
    if (iVar2 != -1) {
      sscanf((char *)*param_1,(char *)&_Format_014129c4,&local_4);
      return local_4;
    }
    local_4 = (int)*(char *)(param_1[1] + -1);
  }
  return local_4;
}
#undef local_4

// FUN_00b19f70 @ 0x00b19f70 (SporeApp(V2).c:1134474) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00b19f70_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b18ef0();
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  LPCWSTR pWVar1;
  int *piVar2;
  undefined4 *puVar3;
  LPCWSTR pWVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_EDI;
  int *piVar9;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  puVar3 = EA_ConvertToString16(local_1c,param_1,0xffffffff);
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_28,*puVar3,0x24a0e52,0x24a4f5a);
  FUN_00686490(&stack0xffffffc8);
  pWVar1 = param_1;
  do {
    pWVar4 = pWVar1;
    pWVar1 = (LPCWSTR)((int)pWVar4 + 1);
  } while ((char)*pWVar4 != '\0');
  piVar2 = FUN_00454cb0((void *)((int)this + 0xec),param_1,(undefined1 *)pWVar4);
  if (cStack_4 != '\0') {
    piVar2 = (int *)FUN_008d49b0((int)this + 0x90);
  }
  if (unaff_EDI == (int *)0x0) {
    return (uint)piVar2 & 0xffffff00;
  }
  iVar5 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
  pbVar6 = (byte *)DoAllocateBuckets_e68c90(iVar5 + 1,"Simulator",0);
  (**(code **)(*unaff_EDI + 0x30))((void *)(unaff_EDI), pbVar6,iVar5);
  FUN_008d5c50((int)this + 0x90,pbVar6,pbVar6 + iVar5);
  FUN_00f47380((int)pbVar6);
  piVar2 = (int *)((int)this + 0x74);
  FUN_008d3b10(&DAT_0167bef0,piVar2);
  piVar7 = (int *)InputEvent_InputEvent(&stack0xffffffcc,(int)this + 0x90,&LAB_00b18ef0,this,0,0,0xfe);
  piVar9 = piVar2;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  FUN_008d41b0(&DAT_0167bef0,piVar2);
  uVar8 = 0;
  if (iStack_10 != 0) {
    uVar8 = (**(code **)(*(int *)this + 0x28))((void *)(this), iStack_10);
  }
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_10
#undef cStack_4

// FUN_00b1a0f0 @ 0x00b1a0f0 (SporeApp(V2).c:1134537)
undefined4 * FUN_00b1a0f0(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_00b1a190 @ 0x00b1a190 (SporeApp(V2).c:1134573)
void FUN_00b1a190(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xe) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00b1a1d0 @ 0x00b1a1d0 (SporeApp(V2).c:1134589)
int * FUN_00b1a1d0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00b1a0f0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x38;
  }
  return param_1;
}

// FUN_00b1a210 @ 0x00b1a210 (SporeApp(V2).c:1134604)
void * FUN_00b1a210(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00b1a0f0(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b1a250 @ 0x00b1a250 (SporeApp(V2).c:1134622) [frame]
undefined * FUN_00b1a250(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  FUN_00b20930(&DAT_015680cc,&local_4,param_1);
  if (local_4 != &PTR_LOOP_015680d0) {
    return local_4[8];
  }
                    // WARNING: Could not recover jumptable at 0x00b1a281. Too many branches
                    // WARNING: Treating indirect jump as call
  puVar1 = (undefined *)atol((char *)*param_1);
  return puVar1;
}
#undef local_4

// FUN_00b1a290 @ 0x00b1a290 (SporeApp(V2).c:1134640) [frame]
undefined * FUN_00b1a290(int *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  undefined1 *puVar2;
  undefined *puVar3;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FARR(undefined **, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar1 = FUN_00555020(param_1,"TerrainObject");
  if (cVar1 != '\0') {
    return (undefined *)0x0;
  }
  puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(2,"Simulator",0);
  *puVar2 = 99;
  local_1c = puVar2 + 1;
  *local_1c = 0;
  local_20 = puVar2;
  local_18 = puVar2 + 2;
  FUN_00618890(local_10,(int *)&local_20,param_1);
  if ((1 < (int)(puVar2 + 2) - (int)puVar2) && (puVar2 != (undefined1 *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  puVar3 = FUN_00b214e0(local_10[0]);
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (undefined **)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return puVar3;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00b1a350 @ 0x00b1a350 (SporeApp(V2).c:1134675)
int * FUN_00b1a350(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b199f0(this,(param_1[1] - *param_1) / 0x38);
  FUN_00b1a1d0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00b1a3b0 @ 0x00b1a3b0 (SporeApp(V2).c:1134689) [ci_lift, unknown_ret]
undefined4 FUN_00b1a3b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00b20b90(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b1a430 @ 0x00b1a430 (SporeApp(V2).c:1134715) [code_label]
undefined4 * FUN_00b1a430(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b1a485();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00b1a485;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b1a485: ;
  FUN_00b1a3b0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b1a540 @ 0x00b1a540 (SporeApp(V2).c:1134758)
int FUN_00b1a540(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
  }
  FUN_00b1a1d0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00b1a5a0 @ 0x00b1a5a0 (SporeApp(V2).c:1134775)
undefined4 * FUN_00b1a5a0(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    FUN_00b20b90(puVar1 + 4,(undefined4 *)(param_1 + 0x10));
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}

// FUN_00b1a600 @ 0x00b1a600 (SporeApp(V2).c:1134793) [ci_lift, unknown_ret]
undefined4 FUN_00b1a600_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_00b1a636;
    }
  }
  iVar3 = 0;
LAB_00b1a636: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009fc440(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b1a690 @ 0x00b1a690 (SporeApp(V2).c:1134822) [ci_lift, unknown_ret]
undefined4 FUN_00b1a690_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    FUN_00b1a350(piVar1 + 5,(int *)(param_3 + 1));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b1a720 @ 0x00b1a720 (SporeApp(V2).c:1134849) [code_label]
undefined4 * FUN_00b1a720(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b1a775();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00b1a775;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b1a775: ;
  FUN_00b1a690(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b1a7b0 @ 0x00b1a7b0 (SporeApp(V2).c:1134892)
int * FUN_00b1a7b0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)param_1[1];
    puVar2 = (undefined4 *)*param_1;
    uVar5 = ((int)puVar1 - (int)puVar2) / 0x38;
    puVar3 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar3) / 0x38) < uVar5) {
      iVar7 = FUN_00b1a540(uVar5,puVar2,puVar1);
      FUN_00b1a190(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int *)this = iVar7;
      *(uint *)((int)this + 8) = iVar7 + uVar5 * 0x38;
    }
    else {
      uVar6 = (*(int *)((int)this + 4) - (int)puVar3) / 0x38;
      if (uVar6 < uVar5) {
        FUN_00b19df0(puVar2,puVar2 + uVar6 * 0xe,puVar3);
        FUN_00b1a1d0((int *)&param_1,
                     (undefined4 *)
                     (*param_1 + ((*(int *)((int)this + 4) - *(int *)this) / 0x38) * 0x38),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        piVar8 = FUN_00b19df0(puVar2,puVar1,puVar3);
        FUN_00b1a190(piVar8,*(int **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 0x38;
  }
  return this;
}

// FUN_00b1a900 @ 0x00b1a900 (SporeApp(V2).c:1134940)
void FUN_00b1a900(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xe;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00b1a0f0(piVar1,piVar1 + -0xe);
    }
    FUN_00b19e70(param_1,*(undefined4 **)((int)this + 4) + -0xe,*(undefined4 **)((int)this + 4));
    FUN_00b19d40(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00b1a9c0;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00b1a9c0: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00b1a210(piVar1,param_1,local_8);
  FUN_00b19da0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00b1a0f0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00b1a210(param_1,piVar1,(void *)((int)this_00 + 0x38));
  FUN_00b19da0(param_1,piVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x38);
  return;
}

// FUN_00b1aa50 @ 0x00b1aa50 (SporeApp(V2).c:1134997)
undefined4 * FUN_00b1aa50(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t _Size;
  undefined1 *puVar6;
  
  puVar1 = FUN_00b1a5a0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00b1aa50((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  param_2 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        _Src = (void *)puVar2[5];
        _Size = puVar2[6] - (int)_Src;
        if (_Size + 1 < 2) {
          puVar3[5] = &_Src_01667bac;
          puVar3[6] = &_Src_01667bac;
          puVar3[7] = &DAT_01667bad;
        }
        else {
          iVar4 = DoAllocateBuckets_e68c90(_Size + 1,"Simulator",0);
          puVar3[5] = iVar4;
          puVar3[6] = iVar4;
          puVar3[7] = iVar4 + 1 + _Size;
        }
        _Dst = (void *)puVar3[5];
        memcpy(_Dst,_Src,_Size);
        puVar6 = (undefined1 *)(_Size + (int)_Dst);
        puVar3[6] = puVar6;
        *puVar6 = 0;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = param_2;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      param_2[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar5 = FUN_00b1aa50((int *)*puVar2,puVar3);
        *puVar3 = puVar5;
      }
      puVar2 = (undefined4 *)puVar2[1];
      param_2 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// FUN_00b1aba0 @ 0x00b1aba0 (SporeApp(V2).c:1135063) [code_label, frame]
void FUN_00b1aba0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00b1ac5c();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_00b1ac5c;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00b1ac5c: ;
  FUN_00b1a600(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00b1aca0 @ 0x00b1aca0 (SporeApp(V2).c:1135133)
undefined4 * FUN_00b1aca0(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    FUN_00b1a350(puVar1 + 5,(int *)(param_1 + 0x14));
  }
  puVar1[2] = param_2;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return puVar1;
}

// FUN_00b1ad00 @ 0x00b1ad00 (SporeApp(V2).c:1135152) [frame]
undefined4 * FUN_00b1ad00(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00b1a3b0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00b1a3b0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00b1a3b0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00b1a430(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00b1add0 @ 0x00b1add0 (SporeApp(V2).c:1135183) [code_label, vcall_this]
int FUN_00b1add0(uint param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  extern uint LAB_00b1a4c0();
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  void *this;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  float fVar12;
  int local_14;
  float local_10;
  
  iVar4 = FUN_00b3d280();
  pfVar5 = (float *)FUN_00b10260(iVar4);
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  local_14 = 0;
  local_10 = 0.0;
  this = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b1a4c0,&LAB_00b1e520,param_1);
  piVar10 = (int *)(pcVar6 + 4);
  uVar11 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  uVar9 = 0;
  if (uVar11 != 0) {
    do {
      iVar4 = uVar9 * 4;
      uVar7 = FUN_00b18f90(*(void **)(iVar4 + *piVar10),param_2);
      if ((char)uVar7 != '\0') {
        if (*(int **)(*piVar10 + iVar4) == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(**(int **)(*piVar10 + iVar4) + 0xc))((void *)(*(int *)(*piVar10 + iVar4)), 0x1186577);
        }
        fVar12 = 3.4028235e+38;
        if (piVar8 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          fVar12 = (pfVar5[2] - fVar3) * (pfVar5[2] - fVar3) +
                   (pfVar5[1] - fVar2) * (pfVar5[1] - fVar2) + (*pfVar5 - fVar1) * (*pfVar5 - fVar1)
          ;
        }
        if ((local_14 == 0) || (fVar12 < local_10)) {
          local_14 = *(int *)(iVar4 + *piVar10);
          local_10 = fVar12;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar11);
    return local_14;
  }
  return 0;
}

// FUN_00b1b410 @ 0x00b1b410 (SporeApp(V2).c:1135249) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167be94
#undef DAT_0167be98
#undef _DAT_01568300
#undef _DAT_0167c2b0
#define DAT_0167be94 (*(int *)GIMG(0x167be94))
#define DAT_0167be98 (*(int * *)GIMG(0x167be98))
#define _DAT_01568300 (*(undefined4 *)GIMG(0x1568300))
#define _DAT_0167c2b0 (*(undefined4 *)GIMG(0x167c2b0))
void FUN_00b1b410_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_013c1ed0();
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if ((_DAT_0167c2b0 & 1) == 0) {
    _DAT_0167c2b0 = _DAT_0167c2b0 | 1;
    DAT_0167c29c = 0;
    DAT_0167c2a0 = (undefined4 *)0x0;
    DAT_0167c2a4 = (undefined4 *)0x0;
    _atexit((_func_4879 *)&LAB_013c1ed0);
  }
  DAT_0167be94 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x30);
  if (DAT_0167c2a0 < DAT_0167c2a4) {
    puVar3 = DAT_0167c2a0 + 1;
    if (DAT_0167c2a0 != (undefined4 *)0x0) {
      *DAT_0167c2a0 = DAT_0167be98;
      DAT_0167c2a0 = puVar3;
      puVar3 = DAT_0167c2a0;
    }
  }
  else {
    FUN_00b96600(&DAT_0167c29c,DAT_0167c2a0,&DAT_0167be98);
    puVar3 = DAT_0167c2a0;
  }
  DAT_0167c2a0 = puVar3;
  DAT_0167be98 = FUN_008408d0();
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  piVar2 = (int *)FUN_0067dcd0();
  puVar3 = EA_ConvertToString16(local_10,param_1,0xffffffff);
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), &local_1c,*puVar3,0x24a0e52);
  FUN_00686490(&stack0xffffffd4);
  (**(code **)(*DAT_0167be98 + 8))((void *)(DAT_0167be98));
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareState",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareMenu",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "DeclareMessage",this);
  pcVar5 = "AddTransition";
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "AddTransition",this);
  (**(code **)(*DAT_0167be98 + 0x14))((void *)(DAT_0167be98), "IncludeMachine",this);
  piVar2 = (int *)FUN_0067de20();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  iVar1 = *DAT_0167be98;
  uVar4 = (**(code **)(*piVar2 + 0xc4))((void *)(piVar2));
  (**(code **)(iVar1 + 0xbc))(uVar4);
  (**(code **)(*DAT_0167be98 + 0x3c))((void *)(DAT_0167be98), pcVar5);
  FUN_006861d0();
  DAT_0167be98 = (int *)DAT_0167c2a0[-1];
  DAT_0167c2a0 = DAT_0167c2a0 + -1;
  if (DAT_0167be98 == (int *)0x0) {
    DAT_0167be94 = 0;
    FUN_00e84940(DAT_015682f8);
    PTR_LOOP_015682f0 = (undefined *)&PTR_LOOP_015682f0;
    PTR_LOOP_015682f4 = (undefined *)&PTR_LOOP_015682f0;
    DAT_015682f8 = (undefined4 *)0x0;
    DAT_015682fc = 0;
    _DAT_01568300 = 0;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0167be94
#undef DAT_0167be98
#undef _DAT_01568300
#undef _DAT_0167c2b0
#define DAT_0167be94 (*(undefined4 *)GIMG(0x167be94))
#define DAT_0167be98 (*(undefined4 *)GIMG(0x167be98))

// FUN_00b1b630 @ 0x00b1b630 (SporeApp(V2).c:1135321)
int FUN_00b1b630(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  FUN_00e4b990(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00b1aa50(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00b1b6c0 @ 0x00b1b6c0 (SporeApp(V2).c:1135363)
undefined4 * FUN_00b1b6c0(int *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *this;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = FUN_00b1aca0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar3 = FUN_00b1b6c0((int *)*param_1,puVar2);
    *puVar2 = puVar3;
  }
  puVar3 = (undefined4 *)param_1[1];
  param_2 = puVar2;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
      if (puVar4 + 4 != (undefined4 *)0x0) {
        puVar4[4] = puVar3[4];
        iVar1 = (int)(puVar3[6] - puVar3[5]) / 0x38;
        if (iVar1 == 0) {
          this = (void *)0x0;
        }
        else {
          this = (void *)DoAllocateBuckets_e68c90(iVar1 * 0x38,"Simulator",0);
        }
        puVar4[5] = this;
        puVar4[6] = this;
        puVar4[7] = (void *)((int)this + iVar1 * 0x38);
        puVar5 = (undefined4 *)puVar3[6];
        for (puVar6 = (undefined4 *)puVar3[5]; puVar6 != puVar5; puVar6 = puVar6 + 0xe) {
          if (this != (void *)0x0) {
            FUN_00b1a0f0(this,puVar6);
          }
          this = (void *)((int)this + 0x38);
        }
        puVar4[6] = this;
      }
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = param_2;
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(puVar3 + 3);
      param_2[1] = puVar4;
      if ((int *)*puVar3 != (int *)0x0) {
        puVar5 = FUN_00b1b6c0((int *)*puVar3,puVar4);
        *puVar4 = puVar5;
      }
      puVar3 = (undefined4 *)puVar3[1];
      param_2 = puVar4;
    } while (puVar3 != (undefined4 *)0x0);
    return puVar2;
  }
  return puVar2;
}

// FUN_00b1b830 @ 0x00b1b830 (SporeApp(V2).c:1135424)
void FUN_00b1b830(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00b1b830((undefined4 *)*param_1);
    piVar1 = (int *)param_1[6];
    puVar2 = (undefined4 *)param_1[1];
    for (piVar4 = (int *)param_1[5]; piVar4 < piVar1; piVar4 = piVar4 + 0xe) {
      iVar3 = *piVar4;
      if ((1 < piVar4[2] - iVar3) && (iVar3 != 0)) {
        FUN_00f47380(iVar3);
      }
    }
    iVar3 = param_1[5];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00b1b8b0 @ 0x00b1b8b0 (SporeApp(V2).c:1135454) [frame]
undefined4 * FUN_00b1b8b0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00b1a690(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00b1a690(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00b1a690(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00b1a720(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00b1b980 @ 0x00b1b980 (SporeApp(V2).c:1135485) [frame]
undefined4 * FUN_00b1b980(void *this, undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  bool bVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = *(int **)((int)this + 4);
  if ((param_2 == piVar3) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (bVar2 = FUN_00812210(piVar3 + 4,param_3), bVar2)) {
      FUN_00b1a600(this,param_1,piVar3,param_3,'\0');
      return param_1;
    }
    FUN_00b1aba0(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar3 = eastl_RBTreeIncrement(param_2);
  bVar2 = FUN_00812210(param_2 + 4,param_3);
  if ((bVar2) && (bVar2 = FUN_00812210(param_3,piVar3 + 4), bVar2)) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      param_2 = piVar3;
    }
    FUN_00b1a600(this,param_1,param_2,param_3,iVar1 != 0);
    return param_1;
  }
  FUN_00b1aba0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00b1ba90 @ 0x00b1ba90 (SporeApp(V2).c:1135521) [frame]
int * FUN_00b1ba90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_24 = &_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
    puVar3 = FUN_00b209f0(local_14,param_1,&local_24);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00b1ad00(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((1 < local_8 - local_10) && (local_10 != 0)) {
      FUN_00f47380(local_10);
    }
  }
  return (int *)(puVar4 + 5);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_8

// FUN_00b1c080 @ 0x00b1c080 (SporeApp(V2).c:1135817)
void FUN_00b1c080(void *this, undefined4 param_1, char *param_2)
{
  char *pcVar1;
  int *this_00;
  char *pcVar2;
  
  this_00 = FUN_00b1ba90((void *)(*(int *)((int)this + 0x10) + 0x1c),&param_1);
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(this_00,param_2,pcVar2);
  return;
}

// FUN_00b1c0c0 @ 0x00b1c0c0 (SporeApp(V2).c:1135836)
int FUN_00b1c0c0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  FUN_00b1b830(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00b1b6c0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00b1c150 @ 0x00b1c150 (SporeApp(V2).c:1135878) [frame]
int * FUN_00b1c150(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar3[4] < *param_1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 5;
  }
  local_18 = *param_1;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  FUN_00b1a350(&local_14,local_2c);
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00b1b8b0(this,&param_1,piVar5,&local_18);
  puVar2 = param_1;
  FUN_00b1a190(local_14,local_10);
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  FUN_00b1a190((int *)0x0,(int *)0x0);
  return (int *)(puVar2 + 5);
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10

// FUN_00b1c220 @ 0x00b1c220 (SporeApp(V2).c:1135927) [frame]
int * FUN_00b1c220(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  piVar1 = param_1;
  FUN_00b19cb0(this,&param_1,param_1);
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    bVar3 = FUN_00812210(piVar1,param_1 + 4);
    if (!bVar3) {
      return piVar2 + 8;
    }
  }
  param_1 = (int *)0x0;
  puVar4 = FUN_006a3f40(local_14,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00b1b980(this,&param_1,piVar2,puVar4);
  piVar1 = param_1;
  if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return piVar1 + 8;
}
#undef local_14
#undef local_c

// FUN_00b1c2c0 @ 0x00b1c2c0 (SporeApp(V2).c:1135961) [frame, reloc_const]
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(undefined4 *)GIMG(0x167c280))
#define _DAT_0167c284 (*(undefined4 *)GIMG(0x167c284))
undefined4 * FUN_00b1c2c0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  FUN_00b5b960(param_1 + 3);
  *param_1 = &PTR_FUN_0145d308;
  param_1[2] = &PTR_LAB_0145d300;
  param_1[3] = &PTR_LAB_0145d2b0;
  param_1[4] = &PTR_LAB_0145d2ac;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0xb;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  puVar1 = param_1 + 0x12;
  *puVar1 = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  FUN_008d34d0(param_1 + 0x1d);
  uVar3 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  FUN_008d3c60(param_1 + 0x24,uVar3);
  FUN_008d34d0(param_1 + 0x30);
  param_1[0x37] = &_Src_01667bac;
  param_1[0x38] = &_Src_01667bac;
  param_1[0x39] = &DAT_01667bad;
  param_1[0x3d] = &DAT_01667bad;
  param_1[0x3b] = &_Src_01667bac;
  param_1[0x3c] = &_Src_01667bac;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  FUN_0093a1a0(&DAT_0167c280,5);
  FUN_0093a380(((int)GIMG(0x167c280)));
  if (DAT_0167c280 == 0 && _DAT_0167c284 == 0) {
    if (DAT_0167c290 == 1) {
      uVar2 = rdtsc();
      DAT_0167c280 = (int)uVar2;
      _DAT_0167c284 = (int)((ulonglong)uVar2 >> 0x20);
      return param_1;
    }
    QueryPerformanceCounter(&local_8);
    DAT_0167c280 = local_8.s.LowPart;
    _DAT_0167c284 = local_8.s.HighPart;
  }
  return param_1;
}
#undef local_8
#undef DAT_0167c280
#undef _DAT_0167c284
#define DAT_0167c280 (*(DWORD *)GIMG(0x167c280))

// FUN_00b1c480 @ 0x00b1c480 (SporeApp(V2).c:1136032)
void FUN_00b1c480(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0145d308;
  param_1[2] = &PTR_LAB_0145d300;
  param_1[3] = &PTR_LAB_0145d2b0;
  param_1[4] = &PTR_LAB_0145d2ac;
  iVar1 = param_1[0x3f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3b];
  if ((1 < param_1[0x3d] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x37];
  if ((1 < param_1[0x39] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_008d3ca0(param_1 + 0x24);
  FUN_00e4b990((undefined4 *)param_1[0x14]);
  FUN_00b1b830((undefined4 *)param_1[0xd]);
  FUN_00b5b9a0(param_1 + 3);
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00b1c580 @ 0x00b1c580 (SporeApp(V2).c:1136078) [frame]
void FUN_00b1c580(int param_1, char *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *_Dst;
  int *piVar4;
  undefined *puVar5;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  uVar1 = ((int)pcVar3 - (int)param_2) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar5 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
    puVar5 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar5;
  memcpy(_Dst,param_2,(int)pcVar3 - (int)param_2);
  local_c = _Dst + ((int)pcVar3 - (int)param_2);
  *local_c = 0;
  piVar4 = FUN_00b1c220(&DAT_015680cc,(int *)&local_10);
  *piVar4 = param_1;
  if ((1 < (int)puVar5 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b1c630 @ 0x00b1c630 (SporeApp(V2).c:1136120) [frame]
void FUN_00b1c630(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int **ppiVar7;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bad;
  FUN_00454cb0(&local_38,"transition","");
  local_24 = param_1;
  local_28 = 0;
  local_18 = 0xffffffff;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_1c = 0;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_20 = 6;
  local_10 = 6;
  FUN_00b1a900(&local_4c,(int *)0x0,(int *)&local_38);
  piVar4 = local_48;
  local_20 = 8;
  local_10 = 8;
  local_1c = 1;
  if (local_48 < local_44) {
    piVar3 = local_48 + 0xe;
    bVar6 = local_48 != (int *)0x0;
    local_48 = piVar3;
    if (bVar6) {
      FUN_00b1a0f0(piVar4,&local_38);
    }
  }
  else {
    FUN_00b1a900(&local_4c,local_48,(int *)&local_38);
    piVar3 = local_48;
  }
  local_1c = 0xffffffff;
  if (piVar3 < local_44) {
    piVar4 = piVar3 + 0xe;
    local_48 = piVar4;
    if (piVar3 != (int *)0x0) {
      FUN_00b1a0f0(piVar3,&local_38);
    }
  }
  else {
    FUN_00b1a900(&local_4c,piVar3,(int *)&local_38);
    piVar4 = local_48;
  }
  iVar5 = 0;
  param_1 = FUN_008d3ac0((int)this + 0x90);
  if (0 < (int)param_1) {
    do {
      iVar2 = FUN_008d3ad0((void *)((int)this + 0x90),iVar5);
      local_20 = *(undefined4 *)(iVar2 + 4);
      local_10 = 10;
      local_1c = local_20;
      if (piVar4 < local_44) {
        piVar3 = piVar4 + 0xe;
        local_48 = piVar3;
        if (piVar4 != (int *)0x0) {
          FUN_00b1a0f0(piVar4,&local_38);
        }
      }
      else {
        FUN_00b1a900(&local_4c,piVar4,(int *)&local_38);
        piVar3 = local_48;
      }
      local_10 = 0xb;
      if (piVar3 < local_44) {
        piVar4 = piVar3 + 0xe;
        local_48 = piVar4;
        if (piVar3 != (int *)0x0) {
          FUN_00b1a0f0(piVar3,&local_38);
        }
      }
      else {
        FUN_00b1a900(&local_4c,piVar3,(int *)&local_38);
        piVar4 = local_48;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1);
  }
  FUN_00e4b990(*(undefined4 **)((int)this + 0x50));
  iVar5 = (int)this + 0x48;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x4c) = iVar5;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  FUN_00b1b830(*(undefined4 **)((int)this + 0x34));
  iVar5 = (int)this + 0x2c;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x30) = iVar5;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  param_1 = 0;
  piVar3 = FUN_00b1ba90((void *)((int)this + 0x44),&param_1);
  FUN_00454cb0(piVar3,"TriggerNeutral","");
  ppiVar7 = &local_4c;
  param_1 = 0;
  piVar3 = FUN_00b1c150((void *)((int)this + 0x28),&param_1);
  FUN_00b1a7b0(piVar3,(int *)ppiVar7);
  piVar1 = local_4c;
  for (piVar3 = local_4c; piVar3 < piVar4; piVar3 = piVar3 + 0xe) {
    iVar5 = *piVar3;
    if ((1 < piVar3[2] - iVar5) && (iVar5 != 0)) {
      FUN_00f47380(iVar5);
    }
  }
  if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
    FUN_00f47380((int)piVar1);
  }
  if ((1 < (int)local_30 - (int)local_38) && (local_38 != (undefined *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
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

// FUN_00b1ca80 @ 0x00b1ca80 (SporeApp(V2).c:1136356)
undefined4 * FUN_00b1ca80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b1c480(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b1caa0 @ 0x00b1caa0 (SporeApp(V2).c:1136368) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00b1caa0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b1cb99();
  undefined4 stack0xffffffa8;
  void *this_00;
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  LPCWSTR pWVar4;
#define local_4c GHIDRA_FARR(undefined **, [4], 0x4c)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_34 = &local_34;
  local_18 = &local_18;
  this_00 = (void *)((int)this + 0x28);
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0;
  local_30 = local_34;
  local_14 = local_18;
  FUN_00b1c0c0(this_00,(int)local_38);
  FUN_00b1b630((void *)((int)this + 0x44),(int)local_1c);
  FUN_00e4b990(local_10);
  FUN_00b1b830(local_2c);
  EA_ArgScript_cCommandBase_cCommandBase_022040(local_4c);
  local_4c[0] = &PTR_FUN_0145d200;
  pcVar1 = param_1;
  local_3c = this_00;
  if (param_1 == (char *)0x0) {
    if (*(int *)((int)this + 0xe0) == *(int *)((int)this + 0xdc)) goto LAB_00b1cb99;
    pWVar4 = *(LPCWSTR *)((int)this + 0xdc);
  }
  else {
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    FUN_00454cb0((undefined4 *)((int)this + 0xdc),param_1,pcVar2);
    pWVar4 = *(LPCWSTR *)((int)this + 0xdc);
  }
  FUN_00b1b410(local_4c,pWVar4);
LAB_00b1cb99: ;
  if (*(int *)((int)this + 0xfc) != *(int *)((int)this + 0x100)) {
    do {
      *(int *)((int)this + 0x100) = *(int *)((int)this + 0x100) + -4;
    } while (*(int *)((int)this + 0xfc) != *(int *)((int)this + 0x100));
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x7561116,0,0);
  FUN_0083c750((undefined4 *)&stack0xffffffa8);
  return;
}
#undef local_4c
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00b1cc00 @ 0x00b1cc00 (SporeApp(V2).c:1136439) [vcall_this]
void FUN_00b1cc00(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  if (*(undefined1 **)((int)this + 0xdc) != *(undefined1 **)((int)this + 0xe0)) {
    **(undefined1 **)((int)this + 0xdc) = 0;
    *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xdc);
  }
  *(undefined4 *)((int)this + 0x60) = param_2;
  *(undefined4 *)((int)this + 100) = param_3;
  FUN_00b1c0c0((void *)((int)this + 0x28),param_1);
  FUN_00b1b630((void *)((int)this + 0x44),param_1 + 0x1c);
  if (*(int *)((int)this + 0xfc) != *(int *)((int)this + 0x100)) {
    do {
      *(int *)((int)this + 0x100) = *(int *)((int)this + 0x100) + -4;
    } while (*(int *)((int)this + 0xfc) != *(int *)((int)this + 0x100));
  }
  piVar1 = (int *)SP_MessageServer();
                    // WARNING: Could not recover jumptable at 0x00b1cc99. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  return;
}

// FUN_00b1cca0 @ 0x00b1cca0 (SporeApp(V2).c:1136466) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167be94
#undef DAT_0167be98
#define DAT_0167be94 (*(int *)GIMG(0x167be94))
#define DAT_0167be98 (*(int * *)GIMG(0x167be98))
void FUN_00b1cca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00b1d633();
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  LPCWSTR pWVar4;
  char *_Dst;
  int iVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  uint uVar8;
  undefined *_Dst_00;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(void *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(char *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(char *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(char *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(char *, 0x48)
#define local_44 GHIDRA_FVAR(char *, 0x44)
#define local_40 GHIDRA_FVAR(char *, 0x40)
#define local_3c GHIDRA_FVAR(char *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  local_4c = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (local_4c < 1) {
    return;
  }
  pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar11 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + 1;
  if (pcVar11 < (char *)0x2) {
    local_34 = &_Src_01667bac;
    local_2c = &DAT_01667bad;
  }
  else {
    local_34 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
    local_2c = pcVar11 + (int)local_34;
  }
  puVar7 = local_34;
  memcpy(local_34,pcVar2,(size_t)(pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)))));
  local_30 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + (int)puVar7;
  *local_30 = '\0';
  cVar1 = FUN_00555020((int *)&local_34,"IncludeMachine");
  iVar5 = local_4c;
  if ((cVar1 != '\0') && (1 < local_4c)) {
    pWVar4 = (LPCWSTR)EA_ArgScript_cArguments_operator(param_1,1);
    FUN_00b1b410(local_70,pWVar4);
  }
  cVar1 = FUN_00555020((int *)&local_34,"DeclareState");
  if (cVar1 == '\0') {
    cVar1 = FUN_00555020((int *)&local_34,"DeclareMessage");
    if (cVar1 == '\0') {
      cVar1 = FUN_00555020((int *)&local_34,"DeclareMenu");
      if ((cVar1 != '\0') && (2 < iVar5)) {
        iVar5 = *DAT_0167be98;
        uVar10 = EA_ArgScript_cArguments_operator(param_1,2);
        iVar5 = (**(code **)(iVar5 + 0x9c))(uVar10);
        pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
        FUN_0057ed80(&local_10,pcVar3);
        piVar9 = FUN_00b1c220(&DAT_015680cc,(int *)&local_10);
        *piVar9 = iVar5;
        FUN_00530670((int *)&local_10);
      }
    }
    else if (2 < iVar5) {
      iVar5 = *DAT_0167be98;
      uVar10 = EA_ArgScript_cArguments_operator(param_1,2);
      local_4c = (**(code **)(iVar5 + 0x9c))(uVar10);
      pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_48 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)));
      pcVar11 = local_48 + 1;
      if (pcVar11 < (char *)0x2) {
        puVar7 = &_Src_01667bac;
        pcVar11 = &DAT_01667bad;
      }
      else {
        puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
        pcVar11 = pcVar11 + (int)puVar7;
      }
      local_10 = puVar7;
      local_8 = pcVar11;
      memcpy(puVar7,pcVar2,(size_t)local_48);
      local_c = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))) + (int)puVar7;
      *local_c = '\0';
      puVar6 = FUN_006a3f40(&local_24,&local_10,&local_4c);
      local_48 = (char *)((uint)local_48 & 0xffffff00);
      FUN_00b1aba0(&DAT_015682ec,&local_44,puVar6);
      if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
        FUN_00f47380((int)local_24);
      }
      if ((1 < (int)pcVar11 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar7);
      }
    }
  }
  else if (1 < iVar5) {
    pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_48 = pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1)));
    pcVar11 = local_48 + 1;
    if (pcVar11 < (char *)0x2) {
      _Dst = &_Src_01667bac;
      pcVar11 = &DAT_01667bad;
    }
    else {
      _Dst = (char *)DoAllocateBuckets_e68c90((uint)pcVar11,"Simulator",0);
      pcVar11 = pcVar11 + (int)_Dst;
    }
    memcpy(_Dst,pcVar2,(size_t)local_48);
    iVar5 = DAT_0167be94;
    _Dst[(int)(pcVar2 + (int)(pcVar3 + (-(int)pcVar2 - (int)(pcVar2 + 1))))] = '\0';
    FUN_00b1c080(local_70,iVar5,_Dst);
    DAT_0167be94 = DAT_0167be94 + 1;
    if ((1 < (int)pcVar11 - (int)_Dst) && (_Dst != (char *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  cVar1 = FUN_00555020((int *)&local_34,"AddTransition");
  if (cVar1 != '\0') {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"FromState",1);
    local_50 = 0xffffffff;
    if (puVar6 != (undefined4 *)0x0) {
      local_50 = FUN_00b19b10(*(int *)((int)local_70 + 0x10) + 0x1c,(char *)*puVar6);
    }
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"Comment",1);
    local_24 = &_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_1c = &DAT_01667bad;
    if (puVar6 != (undefined4 *)0x0) {
      pcVar3 = (char *)*puVar6;
      do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      FUN_00454cb0(&local_24,(char *)*puVar6,pcVar2);
    }
    local_4c = -2;
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ToState",1);
    if (puVar6 != (undefined4 *)0x0) {
      local_4c = FUN_00b19b10(*(int *)((int)local_70 + 0x10) + 0x1c,(char *)*puVar6);
    }
    local_6c = 0xc;
    local_60 = (char *)0xffffffff;
    local_74 = (undefined4 *)OptionArguments(param_1,"Event",&local_78,1,2);
    local_48 = (char *)0x0;
    if (local_74 != (undefined4 *)0x0) {
      pcVar3 = (char *)*local_74;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_54 = pcVar11 + -(int)pcVar3;
      pcVar2 = local_54 + 1;
      if (pcVar2 < (char *)0x2) {
        local_40 = &_Src_01667bac;
        local_3c = &DAT_01667bad;
      }
      else {
        local_40 = (char *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
        local_3c = pcVar2 + (int)local_40;
      }
      local_44 = local_40;
      memcpy(local_40,pcVar3,(size_t)local_54);
      local_40 = local_40 + ((int)pcVar11 - (int)pcVar3);
      *local_40 = '\0';
      local_6c = FUN_00b19a90((int *)&local_44);
      if (1 < local_78) {
        pcVar3 = (char *)local_74[1];
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_54 = pcVar11 + -(int)pcVar3;
        pcVar2 = local_54 + 1;
        if (pcVar2 < (char *)0x2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
          pcVar2 = pcVar2 + (int)puVar7;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_54);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        if (local_6c == 9) {
          local_60 = FUN_00b1a250(&local_10);
          local_48 = local_60;
        }
        else {
          local_60 = (char *)FUN_00b19ef0((int *)&local_10);
        }
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
      }
      if ((1 < (int)local_3c - (int)local_44) && (local_44 != (char *)0x0)) {
        FUN_00f47380((int)local_44);
      }
    }
    local_5c = 0;
    local_74 = (undefined4 *)OptionArguments(param_1,"KeyMod",&local_78,1,4);
    if (local_74 != (undefined4 *)0x0) {
      do {
        local_78 = local_78 + -1;
        pcVar3 = *(char **)((int)local_74 + local_78 * 4);
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_54 = (char *)((int)pcVar11 - (int)pcVar3);
        uVar8 = (int)local_54 + 1;
        if (uVar8 < 2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Simulator",0);
          pcVar2 = puVar7 + uVar8;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_54);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        uVar8 = FUN_00b19a50((int *)&local_10);
        local_5c = local_5c | uVar8;
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
      } while (0 < local_78);
    }
    local_54 = (char *)0xffffffff;
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"Object",1);
    if (puVar6 != (undefined4 *)0x0) {
      pcVar3 = (char *)*puVar6;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_54 = (char *)((int)pcVar11 - (int)pcVar3);
      uVar8 = (int)local_54 + 1;
      if (uVar8 < 2) {
        puVar7 = &_Src_01667bac;
        pcVar2 = &DAT_01667bad;
      }
      else {
        puVar7 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Simulator",0);
        pcVar2 = puVar7 + uVar8;
      }
      local_10 = puVar7;
      local_8 = pcVar2;
      memcpy(puVar7,pcVar3,(size_t)local_54);
      local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
      *local_c = '\0';
      local_54 = FUN_00b1a290((int *)&local_10);
      if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar7);
      }
    }
    local_64 = 0;
    local_74 = (undefined4 *)OptionArguments(param_1,"ObjectFlags",&local_78,1,4);
    if ((local_74 != (undefined4 *)0x0) && (local_58 = 0, 0 < local_78)) {
      do {
        pcVar3 = *(char **)((int)local_74 + local_58 * 4);
        pcVar2 = pcVar3;
        do {
          pcVar11 = pcVar2;
          pcVar2 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        local_68 = pcVar11 + -(int)pcVar3;
        pcVar2 = local_68 + 1;
        if (pcVar2 < (char *)0x2) {
          puVar7 = &_Src_01667bac;
          pcVar2 = &DAT_01667bad;
        }
        else {
          puVar7 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
          pcVar2 = pcVar2 + (int)puVar7;
        }
        local_10 = puVar7;
        local_8 = pcVar2;
        memcpy(puVar7,pcVar3,(size_t)local_68);
        local_c = puVar7 + ((int)pcVar11 - (int)pcVar3);
        *local_c = '\0';
        uVar8 = FUN_00b19ad0((int *)&local_10);
        local_64 = local_64 | uVar8;
        if ((1 < (int)pcVar2 - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar7);
        }
        local_58 = local_58 + 1;
      } while (local_58 < local_78);
    }
    puVar7 = (undefined *)0x0;
    local_58 = 0;
    puVar6 = (undefined4 *)OptionArguments(param_1,"LongMouseMove",&local_78,1,0x7fffffff);
    if (puVar6 != (undefined4 *)0x0) {
      local_58 = (**(code **)(*DAT_0167be98 + 0x9c))((void *)(DAT_0167be98), *puVar6);
    }
    local_68 = (char *)0x29a;
    local_74 = (undefined4 *)OptionArguments(param_1,"Message",&local_78,1,2);
    iVar5 = local_6c;
    if (local_74 == (undefined4 *)0x0) {
  LAB_00b1d672: ;
      uVar10 = FUN_00837ee0(param_1,"Push");
      if ((char)uVar10 == '\0') {
        uVar10 = FUN_00837ee0(param_1,"Pop");
        iVar12 = local_4c;
        if ((char)uVar10 != '\0') {
          EA_ArgScript_cArguments_OptionArguments(param_1,"Pop",0);
          iVar12 = -3;
        }
        uVar8 = 0;
      }
      else {
        EA_ArgScript_cArguments_OptionArguments(param_1,"Push",0);
        uVar8 = 1;
        iVar12 = local_4c;
      }
      FUN_00b1c8d0(local_70,local_50,iVar5,local_5c,local_60,local_54,local_64,(uint)puVar7,local_68,
                   iVar12,local_58,&local_24,uVar8);
    }
    else {
      pcVar3 = (char *)*local_74;
      pcVar2 = pcVar3;
      do {
        pcVar11 = pcVar2;
        pcVar2 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      local_44 = pcVar11 + -(int)pcVar3;
      pcVar2 = local_44 + 1;
      if (pcVar2 < (char *)0x2) {
        _Dst_00 = &_Src_01667bac;
        pcVar2 = &DAT_01667bad;
      }
      else {
        _Dst_00 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar2,"Simulator",0);
        pcVar2 = pcVar2 + (int)_Dst_00;
      }
      local_10 = _Dst_00;
      local_8 = pcVar2;
      memcpy(_Dst_00,pcVar3,(size_t)local_44);
      local_c = _Dst_00 + ((int)pcVar11 - (int)pcVar3);
      *local_c = '\0';
      piVar9 = (int *)FUN_00b20930(&DAT_015682ec,&local_44,&local_10);
      if ((undefined **)*piVar9 != &PTR_LOOP_015682f0) {
        puVar7 = ((undefined **)*piVar9)[8];
        if (local_78 < 2) {
          pcVar3 = local_48;
          if (local_6c == 9) goto LAB_00b1d633;
        }
        else {
          pcVar3 = (char *)(**(code **)(*DAT_0167be98 + 0x9c))((void *)(DAT_0167be98), local_74[1]);
  LAB_00b1d633: ;
          local_68 = pcVar3;
        }
        iVar5 = local_6c;
        if ((1 < (int)pcVar2 - (int)_Dst_00) && (_Dst_00 != (undefined *)0x0)) {
          FUN_00f47380((int)_Dst_00);
        }
        goto LAB_00b1d672;
      }
      if ((1 < (int)pcVar2 - (int)_Dst_00) && (_Dst_00 != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst_00);
      }
    }
    if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
      FUN_00f47380((int)local_24);
    }
  }
  if ((1 < (int)local_2c - (int)local_34) && (local_34 != (undefined *)0x0)) {
    FUN_00f47380((int)local_34);
  }
  return;
}
#undef local_78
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
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167be94
#undef DAT_0167be98
#define DAT_0167be94 (*(undefined4 *)GIMG(0x167be94))
#define DAT_0167be98 (*(undefined4 *)GIMG(0x167be98))

// FUN_00b1d7f0 @ 0x00b1d7f0 (SporeApp(V2).c:1136883) [regvars, vcall_this]
undefined4 FUN_00b1d7f0(void *this, int *param_1)
{
  int *piVar1;
  undefined3 extraout_var;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,(uint *)&param_1,1,0);
  *(int **)((int)this + 0x20) = param_1;
  return CONCAT31(extraout_var,1);
}

// FUN_00b1d840 @ 0x00b1d840 (SporeApp(V2).c:1136898)
undefined4 * FUN_00b1d840(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0145d748;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0145d628;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// PaintSystemHost_PaintSystemHost @ 0x00b1d870 (SporeApp(V2).c:1136912)
undefined4 * PaintSystemHost_PaintSystemHost(undefined4 *param_1)
{
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0145d7e0;
  param_1[1] = &PTR_LAB_0145d7d8;
  param_1[7] = &PTR_LAB_0145d7d0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}

// PaintSystemHost_dtor_PaintSystemHost @ 0x00b1d970 (SporeApp(V2).c:1136957) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b1d970_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0145d7e0;
  param_1[1] = &PTR_LAB_0145d7d8;
  param_1[7] = &PTR_LAB_0145d7d0;
  puVar3 = param_1 + 0x27;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 0x24;
  iVar2 = 0x14;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_00b1daf0 @ 0x00b1daf0 (SporeApp(V2).c:1137006)
undefined4 FUN_00b1daf0(void *this, undefined *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    if (iVar1 != 0) {
      iVar2 = FUN_00c75420(iVar1);
    }
  }
  if (param_1 + -0x1654c00 < &DAT_00000007) {
    return *(undefined4 *)((int)this + (iVar2 + (int)(param_1 + -0x1654bfb) * 3) * 4);
  }
  if (param_1 != &DAT_01654c10) {
    return 0;
  }
  return *(undefined4 *)((int)this + iVar2 * 4 + 0x90);
}

// FUN_00b1db60 @ 0x00b1db60 (SporeApp(V2).c:1137031) [vcall_this]
void FUN_00b1db60(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x38) + 4), 1,1);
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38) + 4;
    }
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,iVar2);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      piVar1 = (int *)WindowManager();
      (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,iVar2 + 4);
      return;
    }
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,0);
  }
  return;
}

// FUN_00b1dbd0 @ 0x00b1dbd0 (SporeApp(V2).c:1137061) [vcall_this]
void FUN_00b1dbd0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x38) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x38) + 4), 1,0);
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38) + 4;
    }
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,iVar2);
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      piVar1 = (int *)WindowManager();
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0,iVar2 + 4);
      return;
    }
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0,0);
  }
  return;
}

// FUN_00b1dc40 @ 0x00b1dc40 (SporeApp(V2).c:1137091)
undefined4 * FUN_00b1dc40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  PaintSystemHost_dtor_PaintSystemHost(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b1dc60 @ 0x00b1dc60 (SporeApp(V2).c:1137103) [ci_lift, frame, regvars, reloc_const, vcall_this]
void FUN_00b1dc60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int unaff_EBX;
  int *piVar8;
  int iVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_18 = (int *)PropertyManager();
  local_24 = 0xe;
  local_1c = &DAT_0145d5b4;
  do {
    local_14 = local_1c[-1];
    iVar9 = 1;
    piVar8 = local_1c;
    do {
      iVar2 = *piVar8;
      if (iVar2 != 0) {
        piVar6 = *(int **)(param_1 + (local_24 + iVar9) * 4);
        puVar1 = (undefined4 *)(param_1 + (local_24 + iVar9) * 4);
        if (piVar6 != (int *)0x0) {
          *puVar1 = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        (**(code **)(*local_18 + 0x2c))((void *)(local_18), iVar2,local_14,puVar1);
      }
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar9 < 4);
    local_24 = local_24 + 3;
    local_1c = local_1c + 4;
  } while ((int)local_1c < ((int)GIMG(0x145d624)));
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    local_14 = DAT_01568448;
    iVar9 = 1;
    piVar8 = &DAT_0156844c;
    do {
      iVar2 = *piVar8;
      if (iVar2 != 0) {
        piVar6 = (int *)(param_1 + 0x8c + iVar9 * 4);
        piVar3 = (int *)*piVar6;
        if (piVar3 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*local_18 + 0x2c))((void *)(local_18), iVar2,local_14,piVar6);
      }
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar9 < 4);
  }
  piVar8 = (int *)FUN_0067ddd0();
  piVar6 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8), 0x5e5284a,"TransitionEffectWorld");
  piVar8 = *(int **)(unaff_EBX + 0x30);
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)(unaff_EBX + 0x30) = piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar8 = (int *)WindowManager();
  piVar8 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
  if (piVar8 != (int *)0x0) {
    piVar6 = (int *)FUN_009512c0();
    puVar7 = FUN_009512d0(0x20c,4,"UI/cTransitionBlockingWin",piVar6);
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      FUN_00962a10(puVar7);
      *puVar7 = (uint)&PTR_FUN_0145d748;
      puVar7[1] = (uint)&PTR_FUN_0145d628;
    }
    puVar4 = *(uint **)(unaff_EBX + 0x38);
    if (puVar7 != puVar4) {
      if (puVar7 != (uint *)0x0) {
        (**(code **)*puVar7)((void *)(puVar7));
      }
      *(uint **)(unaff_EBX + 0x38) = puVar7;
      if (puVar4 != (uint *)0x0) {
        (**(code **)(*puVar4 + 4))((void *)(puVar4));
      }
    }
    local_18 = (int *)0x0;
    local_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*(int *)(*(int *)(unaff_EBX + 0x38) + 4) + 0x60))((void *)(*(int *)(unaff_EBX + 0x38) + 4), &local_18);
    (**(code **)(*(int *)(*(int *)(unaff_EBX + 0x38) + 4) + 0x7c))((void *)(*(int *)(unaff_EBX + 0x38) + 4), 1,0);
    if (*(int *)(unaff_EBX + 0x38) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(unaff_EBX + 0x38) + 4;
    }
    (**(code **)(*piVar8 + 0xd8))((void *)(piVar8), iVar9);
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c

// FUN_00b1de80 @ 0x00b1de80 (SporeApp(V2).c:1137221)
undefined4 FUN_00b1de80(int param_1)
{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined **)(param_1 + 0x20);
  iVar3 = 1;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  if (iVar2 != 0) {
    iVar3 = FUN_00c75420(iVar2);
  }
  if (puVar1 + -0x1654c00 < (undefined *)0x7) {
    return *(undefined4 *)(param_1 + iVar3 * 4 + (int)(puVar1 + -0x1654bfb) * 0xc);
  }
  if (puVar1 != &DAT_01654c10) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x90 + iVar3 * 4);
}

// FUN_00b1dee0 @ 0x00b1dee0 (SporeApp(V2).c:1137246) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 * *)GIMG(0x15e4ef0))
void FUN_00b1dee0_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)((int)this + 0x2c);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x2c) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  (**(code **)(*DAT_015e4ef0 + 0x48))((void *)(DAT_015e4ef0), *(undefined4 *)(*(int *)((int)this + 0x2c) + 0xc));
  piVar4 = *(int **)((int)this + 0x34);
  piVar2 = *(int **)((int)this + 0x30);
  puVar1 = (undefined4 *)((int)this + 0x34);
  if (piVar4 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  cVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x4cf52822,0,puVar1);
  if (cVar3 != '\0') {
    (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), (int)this + 0x1c,0x462c656);
    iVar5 = FUN_00b3d380();
    FUN_00b32220(iVar5);
    FUN_00b1db60((int)this);
    return;
  }
  FUN_005a9200(*(int *)((int)this + 0x2c));
  piVar4 = *(int **)((int)this + 0x2c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return;
}
#undef DAT_015e4ef0
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))

// RefHolder_Reset @ 0x00b1dfc0 (SporeApp(V2).c:1137294) [vcall_this]
void RefHolder_Reset(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  piVar1 = (int *)(param_1 + 0x34);
  piVar2 = *(int **)(param_1 + 0x30);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xf08ce134,0,piVar1);
  if (cVar4 != '\0') {
    (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
                    // WARNING: Could not recover jumptable at 0x00b1e00e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00b1e0c0 @ 0x00b1e0c0 (SporeApp(V2).c:1137326) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00b1e0c0_ghidra(undefined *param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  int unaff_ESI;
  char *pcVar3;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  if (param_2 == &DAT_01654c08) {
    piVar1 = (int *)FUN_0067dd20();
    uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LoadGame");
    return uVar2;
  }
  if (param_1 == &DAT_01654c06) {
    switch((int)(param_2)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CellGameFromLevelEditor");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CreatureGameFromLevelEditor");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "TribeGameFromLevelEditor");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CivilisationGameFromLevelEditor");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "SpaceGameFromLevelEditor");
      return uVar2;
    }
  }
  if (param_2 == &DAT_00dbdba1) {
    switch((int)(param_1)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CellEditor");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "CreatureEditor");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "HutEditor");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "BuildingEditor");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "PlanetEditor");
      return uVar2;
    }
  }
  else if (param_2 == &DAT_01654c06) {
    switch((int)(param_1)) {
    case 0x1654c00: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCellGame");
      return uVar2;
    case 0x1654c01: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCreatureGame");
      return uVar2;
    case 0x1654c02: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromTribeGame");
      return uVar2;
    case 0x1654c04: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromCivilisationGame");
      return uVar2;
    case 0x1654c05: ;
      piVar1 = (int *)FUN_0067dd20();
      uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), "LevelEditorFromSpaceGame");
      return uVar2;
    }
  }
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  switch((int)(param_2)) {
  case 0x1654c00: ;
    pcVar3 = "CellGame";
    break;
  case 0x1654c01: ;
    pcVar3 = "CreatureGame";
    break;
  case 0x1654c02: ;
    pcVar3 = "TribeGame";
    break;
  default: ;
    goto switchD_00b1e2d1_caseD_1654c03;
  case 0x1654c04: ;
    pcVar3 = "CivilisationGame";
    break;
  case 0x1654c05: ;
    pcVar3 = "SpaceGame";
  }
  FUN_006a4380(&local_10,pcVar3);
switchD_00b1e2d1_caseD_1654c03: ;
  switch((int)(param_1)) {
  case 0x1654c00: ;
    pcVar3 = "FromCellGame";
    break;
  case 0x1654c01: ;
    pcVar3 = "FromCreatureGame";
    break;
  case 0x1654c02: ;
    pcVar3 = "FromTribeGame";
    break;
  default: ;
    goto switchD_00b1e30d_caseD_1654c03;
  case 0x1654c04: ;
    pcVar3 = "FromCivilisationGame";
    break;
  case 0x1654c05: ;
    pcVar3 = "FromSpaceGame";
    break;
  case 0x1654c08: ;
    pcVar3 = "FromLoadGame";
  }
  FUN_0060c4e0(&local_10,pcVar3);
switchD_00b1e30d_caseD_1654c03: ;
  piVar1 = (int *)FUN_0067dd20();
  uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), local_10);
  if ((1 < (int)local_c - unaff_ESI) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return uVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b1e410 @ 0x00b1e410 (SporeApp(V2).c:1137470) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00b1e410_ghidra(void *this, undefined *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined *)0xfffffffe) {
    param_1 = *(undefined **)((int)this + 0x24);
  }
  if (param_1 != *(undefined **)((int)this + 0x20)) {
    iVar1 = FUN_00b3d330();
    FUN_00801400(iVar1);
    FUN_00b3d330();
    pfnAPC_010829f0();
    piVar2 = (int *)FUN_0067dd20();
    iVar1 = *piVar2;
    uVar3 = FUN_00b1e0c0(*(undefined **)((int)this + 0x20),param_1);
    (**(code **)(iVar1 + 0x28))(uVar3);
    *(undefined1 *)((int)this + 0x28) = 1;
    FUN_00b3d330();
    in_EAX = pfnAPC_010829f0();
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00b1e4d0 @ 0x00b1e4d0 (SporeApp(V2).c:1137499)
undefined1 FUN_00b1e4d0(void)
{
  return 0;
}

// FUN_00b1e540 @ 0x00b1e540 (SporeApp(V2).c:1137507)
void FUN_00b1e540(undefined1 *param_1)
{
  *param_1 = 1;
  return;
}

// FUN_00b1f960 @ 0x00b1f960 (SporeApp(V2).c:1137516) [vcall_this]
void FUN_00b1f960(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  if (*(char *)(iVar2 + 0x10) == '\0') {
    if (param_1 == '\0') {
      sys_gui();
      return;
    }
    FUN_00a6ca00();
    FUN_00a6ca00();
  }
  return;
}

// FUN_00b1f9b0 @ 0x00b1f9b0 (SporeApp(V2).c:1137537)
int FUN_00b1f9b0(int param_1)
{
  return param_1 + 0x78;
}

// FUN_00b1f9c0 @ 0x00b1f9c0 (SporeApp(V2).c:1137545)
int FUN_00b1f9c0(int param_1)
{
  return param_1 + 0x5c;
}

// FUN_00b1f9d0 @ 0x00b1f9d0 (SporeApp(V2).c:1137553)
undefined4 FUN_00b1f9d0(void)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  uVar1 = FUN_00b5b800();
  switch(uVar1) {
  case 0x1654c01: ;
  case 0x1654c02: ;
  case 0x1654c04: ;
  case 0x1654c05: ;
  case 0x1654c10: ;
    uVar2 = FUN_01021090();
  }
  return uVar2;
}

// FUN_00b1fbb0 @ 0x00b1fbb0 (SporeApp(V2).c:1137574)
uint FUN_00b1fbb0(void *this, undefined *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00b5b840(this,(int)param_1);
  if ((param_1 == &DAT_01654c08) || (param_1 == (undefined *)0x2ccd1d2)) {
    if (((char)uVar1 != '\0') && (uVar1 = (int)this + 0x74, *(uint *)((int)this + 0x78) == uVar1)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// FUN_00b1fbf0 @ 0x00b1fbf0 (SporeApp(V2).c:1137591)
undefined1 FUN_00b1fbf0(void)
{
  return 1;
}

// FUN_00b1fc00 @ 0x00b1fc00 (SporeApp(V2).c:1137599) [vcall_this]
undefined4 FUN_00b1fc00(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
    return uVar1;
  }
  return 0;
}

// FUN_00b1fd50 @ 0x00b1fd50 (SporeApp(V2).c:1137613) [vcall_this]
void FUN_00b1fd50(void *this, int *param_1)
{
  uint *puVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x54) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x54) + 0xb58);
    *puVar1 = *puVar1 & 0xfffffdff;
  }
  if (param_1 != (int *)0x0) {
    param_1[0x2d6] = param_1[0x2d6] | 0x200;
  }
  piVar2 = *(int **)((int)this + 0x54);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x54) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00b1fdb0 @ 0x00b1fdb0 (SporeApp(V2).c:1137641)
undefined4 FUN_00b1fdb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x54);
}

// FUN_00b1fdc0 @ 0x00b1fdc0 (SporeApp(V2).c:1137649) [vcall_this]
void FUN_00b1fdc0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x58);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x58) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00b1fe00 @ 0x00b1fe00 (SporeApp(V2).c:1137669) [vcall_this]
void FUN_00b1fe00(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x70);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00b1fe40 @ 0x00b1fe40 (SporeApp(V2).c:1137689) [vcall_this]
undefined4 FUN_00b1fe40(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    if (iVar1 != 0) {
      return 2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1805e75);
    if (iVar1 != 0) {
      return 3;
    }
  }
  return 0xffffffff;
}

// FUN_00b1feb0 @ 0x00b1feb0 (SporeApp(V2).c:1137717) [vcall_this]
undefined4 FUN_00b1feb0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    if (iVar1 != 0) {
      return 4;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    if (iVar1 != 0) {
      return 2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
    if ((iVar1 != 0) || (iVar2 != 0)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00b1ff30 @ 0x00b1ff30 (SporeApp(V2).c:1137743) [ci_lift, frame]
int * FUN_00b1ff30_ghidra(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      FUN_00b230b0(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00b1ffd0 @ 0x00b1ffd0 (SporeApp(V2).c:1137796)
void FUN_00b1ffd0(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}

// FUN_00b20120 @ 0x00b20120 (SporeApp(V2).c:1137816) [ci_lift, vcall_unknown_this]
void FUN_00b20120_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x14f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14f] + 100))();
  }
  if ((int *)param_1[0x14d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14d] + 8))();
  }
  if ((int *)param_1[0x149] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x149] + 100))();
  }
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00b20180 @ 0x00b20180 (SporeApp(V2).c:1137836)
undefined4 * FUN_00b20180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b20120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
