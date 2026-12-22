/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011503e0 @ 0x011503e0 (SporeApp(V2).c:2123095) [ci_lift, code_label, frame, regvars]
void FUN_011503e0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x28);
  char param_1 = (char)param_1_;
  extern uint LAB_011509a2();
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)((int)this + 0x98);
  uVar1 = *(ushort *)((int)this + 0xc2);
  iVar6 = (uint)*(ushort *)((int)this + 0xc0) + (int)this;
  FUN_0114ff00(iVar6,*(float *)(iVar2 + 0x18) / *(float *)((int)this + 0x54));
  FUN_0114ffd0((float *)((int)this + 0x40),1000.0 / *(float *)((int)this + 0x54),
               *(float *)(iVar2 + 0x1c));
  fVar10 = *(float *)(iVar2 + 4);
  if ((*(float *)((int)this + 0x58) - 256.0 / *(float *)((int)this + 0x54) <= fVar10) ||
     (fVar10 <= 0.0)) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = fVar10 * *(float *)((int)this + 0x54);
  }
  *(float *)(iVar6 + 0x60) = fVar10;
  if (1e-10 < ABS(*(float *)((int)this + 0x6c) - fVar10)) {
    *(float *)((int)this + 0x70) = *(float *)((int)this + 0x6c);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar6 + 0x60);
  }
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x7c);
  uVar3 = *(uint *)((int)this + 0xb4);
  *(uint *)((int)this + 0x7c) = uVar3;
  fVar10 = *(float *)(iVar6 + 0x60);
  if (param_1 == '\0') {
    if ((fVar10 != 0.0) || (*(float *)(iVar2 + 4) <= 0.0)) {
      if (256.0 <= fVar10) {
        *(undefined1 *)((int)this + 0xc6) = 0;
        if (ABS(*(float *)(iVar2 + 0x20) - 1.0) <= 1e-10) {
          if (*(uint *)((int)this + 0x80) < uVar3) {
            iVar4 = (uVar3 - *(uint *)((int)this + 0x80)) * 0x100;
            fVar10 = (float)iVar4;
            if (iVar4 < 0) {
              fVar10 = fVar10 + 4.2949673e+09;
            }
            *(float *)((int)this + 0x5c) = fVar10;
          }
          else {
            *(undefined4 *)((int)this + 0x5c) = 0x43800000;
          }
          *(float *)(iVar6 + 0x68) =
               (*(float *)((int)this + 0x70) - *(float *)(iVar6 + 100)) /
               *(float *)((int)this + 0x5c);
        }
        else {
          *(float *)(iVar6 + 0x68) = 1.0 - *(float *)(iVar2 + 0x20);
          uVar13 = ftol2(uVar3,extraout_EDX);
          *(float *)((int)this + 0x5c) =
               (float)(((int)((int)uVar13 + ((int)uVar13 >> 0x1f & 0xffU)) >> 8) << 8);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x68) = 0;
        *(undefined4 *)((int)this + 0x60) = 0;
        *(undefined4 *)((int)this + 100) = 0;
        *(undefined4 *)((int)this + 0x68) = 0;
        *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
        *(undefined1 *)((int)this + 0xc6) = 0;
      }
    }
    else if (ABS(*(float *)(iVar2 + 0x20) - 1.0) <= 1e-10) {
      *(undefined4 *)(iVar6 + 0x68) = 0;
      *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
      *(undefined1 *)((int)this + 0xc6) = 0;
    }
    else {
      *(float *)(iVar6 + 0x68) = 1.0 - *(float *)(iVar2 + 0x20);
      *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
      *(undefined1 *)((int)this + 0xc6) = 1;
    }
  }
  else {
    *(float *)(iVar6 + 100) = fVar10;
    *(float *)((int)this + 0x6c) = fVar10;
    *(float *)((int)this + 0x70) = fVar10;
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0xb4);
    *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0xb4);
    *(undefined4 *)(iVar6 + 0x68) = 0;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
    *(undefined4 *)((int)this + 0xb8) = 0;
  }
  fVar10 = *(float *)(iVar6 + 0x68);
  if ((fVar10 < 2.0) && (fVar10 <= -2.0)) {
    fVar10 = -2.0;
  }
  *(float *)(iVar6 + 0x68) = fVar10;
  *(float *)((int)this + 0x60) = fVar10;
  *(float *)(iVar6 + 0x68) =
       *(float *)((int)this + 0x68) * 0.1 + fVar10 * 0.6 + *(float *)((int)this + 100) * 0.3;
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  FUN_011501f0(*(float *)(iVar2 + 0xc),*(float *)(iVar2 + 8),*(float *)(iVar2 + 0x10),
               *(float *)(iVar2 + 0x14),&local_14);
  *(float *)(iVar6 + 0x24) = local_14;
  *(float *)(iVar6 + 0x38) = (local_14 - *(float *)(iVar6 + 0x4c)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x28) = local_10;
  *(float *)(iVar6 + 0x3c) = (local_10 - *(float *)(iVar6 + 0x50)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x2c) = local_c;
  *(float *)(iVar6 + 0x40) = (local_c - *(float *)(iVar6 + 0x54)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x30) = local_8;
  *(float *)(iVar6 + 0x44) = (local_8 - *(float *)(iVar6 + 0x58)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x34) = local_4;
  *(float *)(iVar6 + 0x48) = (local_4 - *(float *)(iVar6 + 0x5c)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  uVar3 = (uint)*(ushort *)(iVar2 + 2);
  if (*(uint *)((int)this + 0x9c) <= (uint)*(ushort *)(iVar2 + 2)) {
    uVar3 = *(uint *)((int)this + 0x9c);
  }
  *(uint *)((int)this + 0xa0) = uVar3;
  local_28 = 1.0;
  local_24 = 0;
  if (uVar3 != 0) {
    pfVar5 = (float *)(iVar2 + 0x2c);
    pfVar7 = (float *)((int)this + uVar1 + 0x18);
    do {
      fVar10 = pfVar5[3] / *(float *)((int)this + 0x54);
      if (0.001 <= fVar10) {
        fVar8 = (float10)fptan((float10)fVar10 * (float10)3.1415927);
        fVar10 = (float)fVar8;
        fVar9 = fVar10 * fVar10;
        fVar11 = 1.0 / (fVar10 * 1.414 + fVar9 + 1.0);
        fVar12 = fVar11 * fVar9;
        *pfVar7 = fVar12;
        pfVar7[2] = fVar12;
        pfVar7[1] = fVar12 * 2.0;
        pfVar7[-2] = (fVar9 - 1.0) * fVar11 * 2.0;
        pfVar7[-1] = ((1.0 - fVar10 * 1.414) + fVar9) * fVar11;
      }
      else {
        *pfVar7 = 0.0;
        pfVar7[1] = 0.0;
        pfVar7[2] = 0.0;
        pfVar7[-2] = 0.0;
        pfVar7[-1] = 0.0;
      }
      FUN_01150100(pfVar5[1],pfVar5[2],&local_14);
      fVar10 = *pfVar5;
      if ((*(float *)((int)this + 0x58) - 256.0 / *(float *)((int)this + 0x54) <= fVar10) ||
         (fVar10 <= 0.0)) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = fVar10 * *(float *)((int)this + 0x54);
      }
      fVar9 = (local_14 - (float)((int)local_14 & 0xffff)) * local_28;
      local_28 = local_28 * -1.0;
      *(short *)(pfVar7 + 9) = (short)(int)local_14;
      pfVar7[3] = fVar9;
      fVar9 = (local_10 - (float)((int)local_10 & 0xffff)) * local_28;
      pfVar7[10] = fVar10;
      *(short *)((int)pfVar7 + 0x26) = (short)(int)local_10;
      pfVar7[4] = fVar9;
      if (param_1 == '\0') {
        if (*(float *)(iVar6 + 0x60) < fVar10) {
          fVar9 = *(float *)((int)this + 0x5c);
          if (fVar9 < 256.0) {
            fVar9 = 2048.0;
          }
          fVar10 = (fVar10 - pfVar7[0xb]) / fVar9;
          pfVar7[0xd] = fVar9;
          pfVar7[0xc] = fVar10;
          if (fVar10 < 0.0) goto LAB_011509a2;
        }
        else {
          pfVar7[3] = 0.0;
          pfVar7[4] = 0.0;
LAB_011509a2: ;
          pfVar7[0xc] = 0.0;
        }
        pfVar7[5] = (pfVar7[3] - pfVar7[7]) * 0.00390625;
        fVar10 = pfVar7[0xc];
        pfVar7[6] = (pfVar7[4] - pfVar7[8]) * 0.00390625;
        if ((fVar10 < 2.0) && (fVar10 <= -2.0)) {
          fVar10 = -2.0;
        }
        pfVar7[0xc] = fVar10;
      }
      else {
        pfVar7[7] = pfVar7[3];
        pfVar7[0xc] = 0.0;
        pfVar7[0xb] = fVar10;
        pfVar7[5] = 0.0;
        pfVar7[8] = fVar9;
        pfVar7[6] = 0.0;
      }
      local_24 = local_24 + 1;
      pfVar5 = pfVar5 + 4;
      pfVar7 = pfVar7 + 0x14;
    } while (local_24 < *(uint *)((int)this + 0xa0));
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined1 *)((int)this + 0xc5) = 1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  return;
}
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
