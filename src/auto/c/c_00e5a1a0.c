/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e5a1a0 @ 0x00e5a1a0 (SporeApp(V2).c:1647853) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5a1a0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((unaff_ESI[0x92] != 0) && (unaff_ESI[0xd7] != *(uint *)(DAT_016b3c04 + 0x4100))) {
    fVar1 = (float)unaff_ESI[0x16];
    if (fVar1 < 2.0) {
      if (fVar1 < 1.0) {
        if (fVar1 < 0.3) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 3;
    }
    if (unaff_ESI[0x93] != uVar3) {
      FUN_00743b50(&local_4);
      puVar2 = (undefined4 *)thunk_FUN_00e823a0((uint *)unaff_ESI[0x42],&local_4);
      FUN_00743b50(&local_8);
      thunk_FUN_00e823a0((uint *)*puVar2,&local_8);
      if ((puVar2[0x2d] != 0) && (puVar2[0x2d] != 5)) {
        FUN_00e51a40((int *)&DAT_016ae800,*unaff_ESI,(int *)(unaff_ESI + 0x94),unaff_ESI[0x93]);
        unaff_ESI[0x93] = uVar3;
      }
      FUN_00e82130(&local_8);
      FUN_00e82130(&local_4);
    }
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5a2a0 @ 0x00e5a2a0 (SporeApp(V2).c:1647901) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef _DAT_016b4440
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define _DAT_016b4440 (*(undefined4 *)GIMG(0x16b4440))
float10 FUN_00e5a2a0(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float10 fVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((_DAT_016b4440 & 1) == 0) {
    _DAT_016b4440 = _DAT_016b4440 | 1;
    DAT_016b4434 = -DAT_015a7c34;
    DAT_016b4438 = -DAT_015a7c38;
    DAT_016b443c = -DAT_015a7c3c;
  }
  local_c = param_1[6] * DAT_016b443c + param_1[3] * DAT_016b4438 + *param_1 * DAT_016b4434;
  local_8 = param_1[7] * DAT_016b443c + param_1[4] * DAT_016b4438 + param_1[1] * DAT_016b4434;
  local_18 = param_2[6] * DAT_016b443c + param_2[3] * DAT_016b4438 + *param_2 * DAT_016b4434;
  local_4 = param_1[8] * DAT_016b443c + param_1[5] * DAT_016b4438 + param_1[2] * DAT_016b4434;
  local_14 = param_2[7] * DAT_016b443c + param_2[4] * DAT_016b4438 + param_2[1] * DAT_016b4434;
  local_10 = param_2[8] * DAT_016b443c + param_2[5] * DAT_016b4438 + param_2[2] * DAT_016b4434;
  fVar1 = FUN_006994a0(&local_c,&local_18,(float *)&DAT_015a7c40);
  return fVar1 / (float10)param_3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef _DAT_016b4440
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))

// FUN_00e5a430 @ 0x00e5a430 (SporeApp(V2).c:1647930) [ci_lift, frame, reloc_const]
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e5a430_ghidra(int param_1, undefined4 *param_2, double param_3_)
{
  GHIDRA_FRAME(0x630);
  float param_3 = (float)param_3_;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
#define local_62c GHIDRA_FVAR(int, 0x62c)
#define local_628 GHIDRA_FVAR(int, 0x628)
#define local_624 GHIDRA_FARR(float, [9], 0x624)
#define local_600 GHIDRA_FARR(float, [192], 0x600)
#define local_300 GHIDRA_FARR(float, [192], 0x300)
  
  FUN_00e5a1a0();
  if (*(char *)(param_2 + 0x2b) == '\0') {
    iVar3 = *(int *)(param_1 + 0x250);
    if (iVar3 == 1) {
      puVar5 = &DAT_016b3dac;
      puVar8 = (undefined4 *)(param_1 + 0x24);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      return;
    }
    if (*(int *)(param_1 + 0x248) != 0) {
      if (0 < iVar3) {
        pfVar1 = local_600;
        piVar2 = (int *)(param_1 + 0x254);
        iVar6 = iVar3;
        do {
          pfVar9 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 4 + *piVar2 * 0xc);
          *pfVar1 = *pfVar9;
          pfVar1[1] = pfVar9[1];
          pfVar1[2] = pfVar9[2];
          piVar2 = piVar2 + 1;
          pfVar1 = pfVar1 + 3;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_00743b50(&local_62c);
      thunk_FUN_00e823a0((uint *)*param_2,&local_62c);
      FUN_00e85dc0(iVar3,(float *)(&DAT_016ad6c0 + *(int *)(param_1 + 0x24c) * 0x300),((int)GIMG(0x1482c18)),
                   (float *)(&DAT_016ae2c0 + *(int *)(param_1 + 0x24c) * 0x144),(int)local_600,
                   *(float *)(param_1 + 0x58),0.0,(int)local_300,local_624,(float *)(param_1 + 0x24)
                  );
      fVar10 = FUN_00e5a2a0((float *)(param_1 + 0x5c),local_624,param_3);
      *(float *)(param_1 + 0x1d0) = (float)fVar10;
      *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 2;
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
      pfVar1 = local_624;
      pfVar9 = (float *)(param_1 + 0x5c);
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar9 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar9 = pfVar9 + 1;
      }
      iVar4 = 0;
      iVar6 = iVar4;
      if (3 < iVar3) {
        iVar7 = (iVar3 - 4U >> 2) + 1;
        iVar6 = iVar7 * 4;
        piVar2 = (int *)(param_1 + 600);
        do {
          fVar11 = *(float *)((int)local_300 + iVar4) - *(float *)((int)local_600 + iVar4);
          fVar12 = *(float *)((int)local_300 + iVar4 + 4) - *(float *)((int)local_600 + iVar4 + 4);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[-1] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0xc) -
                   *(float *)((int)local_600 + iVar4 + 0xc);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x10) -
                   *(float *)((int)local_600 + iVar4 + 0x10);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + *piVar2 * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0x18) -
                   *(float *)((int)local_600 + iVar4 + 0x18);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x1c) -
                   *(float *)((int)local_600 + iVar4 + 0x1c);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[1] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          fVar11 = *(float *)((int)local_300 + iVar4 + 0x24) -
                   *(float *)((int)local_600 + iVar4 + 0x24);
          fVar12 = *(float *)((int)local_300 + iVar4 + 0x28) -
                   *(float *)((int)local_600 + iVar4 + 0x28);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + piVar2[2] * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          piVar2 = piVar2 + 4;
          iVar4 = iVar4 + 0x30;
          iVar7 = iVar7 + -1;
          local_628 = iVar6;
        } while (iVar7 != 0);
      }
      if (iVar6 < iVar3) {
        iVar4 = iVar6 * 0xc;
        piVar2 = (int *)(param_1 + 0x254 + iVar6 * 4);
        iVar3 = iVar3 - iVar6;
        do {
          fVar11 = *(float *)((int)local_300 + iVar4) - *(float *)((int)local_600 + iVar4);
          fVar12 = *(float *)((int)local_300 + iVar4 + 4) - *(float *)((int)local_600 + iVar4 + 4);
          if (1.5258789e-05 <= fVar11 * fVar11 + fVar12 * fVar12) {
            pfVar1 = (float *)(*(int *)(DAT_016b3c04 + 0x4108) + 0x11944 + *piVar2 * 0xc);
            *pfVar1 = fVar11;
            pfVar1[1] = fVar12;
            pfVar1[2] = 0.0;
          }
          piVar2 = piVar2 + 1;
          iVar4 = iVar4 + 0xc;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_00e82130(&local_62c);
    }
  }
  return;
}
#undef local_62c
#undef local_628
#undef local_624
#undef local_600
#undef local_300
#undef DAT_016b3c04
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e5a850 @ 0x00e5a850 (SporeApp(V2).c:1648073)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5a850(int param_1, float *param_2, uint *param_3, uint *param_4)
{
  uint uVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = FUN_00e51ff0(param_1);
  fVar3 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + param_1 * 4) /
                        (float10)*(float *)(DAT_016b3c04 + 0x514c)) * fVar2 * (float10)0.85);
  uVar1 = (int)ROUND(*param_2 * fVar3 * 128.0) & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  *param_3 = uVar1;
  uVar1 = (int)ROUND(param_2[1] * fVar3 * 128.0) & 0x8000007f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffffff80) + 1;
  }
  *param_4 = uVar1;
  if ((int)*param_3 < 1) {
    *param_3 = *param_3 + 0x80;
  }
  if ((int)*param_4 < 1) {
    *param_4 = *param_4 + 0x80;
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5a910 @ 0x00e5a910 (SporeApp(V2).c:1648104) [code_label]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e5a910(double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  
  if (((param_2 == -1.0) && (param_3 == -1.0)) && (param_4 == -1.0)) {
    if (param_1 == -1.0) return (float10)1;
  }
  else if (param_1 == -1.0) {
    param_1 = 0.0;
  }
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x7c);
  if (iVar1 == 0) {
    if (param_2 != -1.0) {
      return (float10)param_2;
    }
  }
  else if (iVar1 == 1) {
    if (param_3 != -1.0) {
      return (float10)param_3;
    }
  }
  else {
    if (iVar1 != 2) {
      return (float10)1;
    }
    if (param_4 != -1.0) {
      return (float10)param_4;
    }
  }
  return (float10)param_1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5a9c0 @ 0x00e5a9c0 (SporeApp(V2).c:1648140) [ci_lift]
float10 FUN_00e5a9c0_ghidra(int param_1, int param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00e51ff0(param_2);
  fVar2 = FUN_00e5a910(*(float *)(param_1 + 0x2c),*(float *)(param_1 + 0x30),
                       *(float *)(param_1 + 0x34),*(float *)(param_1 + 0x38));
  return (float10)(float)(fVar1 * (float10)0.85) * (float10)(float)(fVar1 * (float10)0.85) *
         (float10)2.25 * fVar2;
}

// FUN_00e5aa20 @ 0x00e5aa20 (SporeApp(V2).c:1648155) [frame]
void FUN_00e5aa20(int *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = param_3;
  pfVar4 = param_2;
  piVar3 = param_1;
  *param_1 = param_3[1];
  puVar1 = (uint *)(param_1 + 3);
  FUN_00e5a850(*param_3,param_2,(uint *)(param_1 + 1),puVar1);
  local_c = pfVar4[3] - *pfVar4;
  local_8 = pfVar4[4] - pfVar4[1];
  local_4 = pfVar4[5] - pfVar4[2];
  FUN_00e5a850(*piVar5,&local_c,(uint *)&param_3,(uint *)&param_1);
  uVar2 = *puVar1;
  piVar3[2] = piVar3[1] + (int)param_3;
  piVar3[4] = uVar2 + (int)param_1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e5aab0 @ 0x00e5aab0 (SporeApp(V2).c:1648185)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 * FUN_00e5aab0(undefined4 *param_1, uint param_2)
{
  int iVar1;
  
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_2);
  *param_1 = *(undefined4 *)(iVar1 + 0x4c);
  param_1[1] = *(undefined4 *)(iVar1 + 0x50);
  param_1[2] = *(undefined4 *)(iVar1 + 0x54);
  return param_1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5aae0 @ 0x00e5aae0 (SporeApp(V2).c:1648199) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a7c40
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
int FUN_00e5aae0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint3 uVar1;
  int *piVar2;
  void *this;
  undefined2 extraout_var;
  float *unaff_ESI;
  float fVar3;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c4900(this,&fStack_c,&fStack_18);
  fVar3 = fStack_10 * DAT_015a7c48 + DAT_015a7c44 * fStack_14 + DAT_015a7c40 * fStack_18;
  uVar1 = CONCAT21(extraout_var,(fVar3 == 0.0) << 6 | NAN(fVar3) << 2 | 2U | fVar3 < 0.0);
  if (fVar3 != 0.0) {
    fVar3 = -((fStack_8 * DAT_015a7c44 + fStack_4 * DAT_015a7c48 + DAT_015a7c40 * fStack_c +
              -(DAT_016b3c2c * DAT_015a7c44 + DAT_016b3c30 * DAT_015a7c48 +
               DAT_015a7c40 * DAT_016b3c28)) / fVar3);
    if (0.0 <= fVar3) {
      *unaff_ESI = fStack_c + fStack_18 * fVar3;
      unaff_ESI[1] = fStack_8 + fStack_14 * fVar3;
      unaff_ESI[2] = fStack_4 + fStack_10 * fVar3;
      return CONCAT31(uVar1,1);
    }
  }
  return (uint)uVar1 << 8;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015a7c40
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e5ac10 @ 0x00e5ac10 (SporeApp(V2).c:1648236)
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e5ac10(int param_1)
{
  float *pfVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x35c) != *(int *)(DAT_016b3c04 + 0x4100)) &&
     (*(int *)(param_1 + 0xfc) != 0)) {
    pfVar1 = (float *)(param_1 + 0x138);
    *(float *)(param_1 + 0x13c) =
         *(float *)(param_1 + 0x13c) +
         (*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x13c)) * 0.1;
    *pfVar1 = *pfVar1 + (*(float *)(param_1 + 300) - *(float *)(param_1 + 0x138)) * 0.1;
    *(float *)(param_1 + 0x140) =
         *(float *)(param_1 + 0x140) +
         (*(float *)(param_1 + 0x134) - *(float *)(param_1 + 0x140)) * 0.1;
    if ((*(uint *)(param_1 + 0x248) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
      iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(param_1 + 0x248));
      if (*(void **)(iVar2 + 0x24) != (void *)0x0) {
        FUN_00a02bf0(*(void **)(iVar2 + 0x24),pfVar1,'\x01');
      }
    }
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e5acf0 @ 0x00e5acf0 (SporeApp(V2).c:1648264)
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
float10 FUN_00e5acf0(int param_1)
{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
  fVar3 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5 - *(float *)(param_1 + 0x50);
  fVar2 = (DAT_016b3c94 + DAT_016b3c88) * 0.5 - *(float *)(param_1 + 0x4c);
  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) - *(float *)(param_1 + 0x58);
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar2;
  }
  if (fVar3 < 1.5258789e-05) {
    return (float10)1;
  }
  fVar1 = FUN_00e513d0(15.0,0.0,fVar3,0.0,1.0);
  return fVar1;
}
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5add0 @ 0x00e5add0 (SporeApp(V2).c:1648289) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e5add0(int *param_1)
{
  int iVar1;
  float10 extraout_ST0;
  
  if ((param_1[0x92] == 0) || (param_1[0x3f] == 0)) {
    return (float10)0;
  }
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    return (float10)100.0;
  }
  FUN_00e5acf0((int)param_1);
  iVar1 = FUN_00e57340((int)param_1);
  if (param_1[0xd7] == *(int *)(DAT_016b3c04 + 0x40fc)) {
    if (3 < iVar1) {
      return extraout_ST0 + (float10)14.0;
    }
    if (2 < iVar1) {
      return extraout_ST0 + (float10)12.0;
    }
    if (1 < iVar1) {
      return extraout_ST0 + (float10)10.0;
    }
    return extraout_ST0 + (float10)4.0;
  }
  if (3 < iVar1) {
    return extraout_ST0 + (float10)8.0;
  }
  if (2 < iVar1) {
    return extraout_ST0 + (float10)6.0;
  }
  return extraout_ST0 + (float10)2.0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ae80 @ 0x00e5ae80 (SporeApp(V2).c:1648326) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(int *)GIMG(0x16b3c18))
void FUN_00e5ae80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  fVar2 = FUN_00e5add0(param_1);
  local_8 = (float)fVar2;
  if (fVar2 != (float10)0) {
    FUN_00743b50(&local_c);
    iVar1 = FUN_00e4ce40(&local_c);
    local_4 = *param_1;
    FUN_00e50b80(((int)GIMG(0x16b39e0)),&DAT_016b3c18,&local_8,*(int *)(iVar1 + 0xc0));
    if ((param_1[0x92] != 0) && (param_1[0x3f] != 0)) {
      iVar1 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),param_1[0x92]);
      iVar1 = *(int *)(iVar1 + 0x24);
      if (iVar1 != 0) {
        (**(code **)(**(int **)(iVar1 + 400) + 0x40))((void *)(*(int *)(iVar1 + 400)), iVar1,0,1);
      }
    }
    FUN_00e82130(&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(undefined4 *)GIMG(0x16b3c18))

// FUN_00e5af30 @ 0x00e5af30 (SporeApp(V2).c:1648356) [vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(int *)GIMG(0x16b3c18))
void FUN_00e5af30(void)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_016b3c18 < 1) {
    DAT_016b3c18 = 0;
    return;
  }
  do {
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),(&DAT_016b39e4)[iVar3 * 2]);
    if (((uVar1 != 0) && (*(uint *)(uVar1 + 0x248) != 0)) && (*(int *)(uVar1 + 0xfc) != 0)) {
      iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(uVar1 + 0x248));
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(iVar2 + 400) + 0x40))((void *)(*(int *)(iVar2 + 400)), iVar2,2,1);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < DAT_016b3c18);
  DAT_016b3c18 = 0;
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c18
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c18 (*(undefined4 *)GIMG(0x16b3c18))

// FUN_00e5afc0 @ 0x00e5afc0 (SporeApp(V2).c:1648385)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e5afc0(int *param_1)
{
  if (*param_1 == *(int *)(DAT_016b3c04 + 0x411c)) {
    return false;
  }
  return param_1[0x3f] == *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5aff0 @ 0x00e5aff0 (SporeApp(V2).c:1648396)
#undef DAT_015a7c24
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e5aff0(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  
  *param_1 = DAT_016b3c28;
  param_1[1] = DAT_016b3c2c;
  param_1[2] = DAT_016b3c30;
  if (DAT_015a7c20 < param_2) {
    fVar1 = (float10)fsin((float10)DAT_015a7c24 - (float10)param_2);
    *param_1 = (float)fVar1;
    param_1[1] = (float)-SQRT((float10)1 - fVar1 * fVar1);
    return;
  }
  if (param_2 < -DAT_015a7c20) {
    fVar1 = (float10)DAT_015a7c24;
    param_1[2] = 0.0;
    fVar1 = (float10)fsin((float10)param_2 - fVar1);
    fVar1 = -fVar1;
    *param_1 = (float)fVar1;
    param_1[1] = (float)-SQRT((float10)1 - fVar1 * fVar1);
    return;
  }
  fVar1 = (float10)fsin((float10)param_2);
  param_1[2] = 0.0;
  *param_1 = (float)fVar1;
  param_1[1] = (float)SQRT((float10)1 - fVar1 * fVar1);
  return;
}
#undef DAT_015a7c24
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e5b0a0 @ 0x00e5b0a0 (SporeApp(V2).c:1648428) [ci_lift, frame, regvars]
#undef DAT_015a7c24
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
float * FUN_00e5b0a0_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x8);
  float param_4 = (float)param_4_;
  float fVar1;
  float *extraout_ECX;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *param_2;
  if (fVar4 * fVar4 + param_2[1] * param_2[1] + param_2[2] * param_2[2] < 1.5258789e-05) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    return param_1;
  }
  fVar1 = *param_3;
  local_8 = param_3[1];
  local_4 = param_2[1];
  if (1.5258789e-05 <=
      (local_4 - local_8) * (local_4 - local_8) + (fVar4 - fVar1) * (fVar4 - fVar1) +
      (param_2[2] - param_3[2]) * (param_2[2] - param_3[2])) {
    fVar2 = (float10)ghidra_CIasin();
    fVar4 = (float)fVar2;
    if (local_4 <= 0.0) {
      fVar5 = DAT_015a7c24;
      if (fVar4 < 0.0) {
        fVar5 = -DAT_015a7c24;
      }
      fVar4 = fVar5 - fVar4;
    }
    fVar2 = (float10)ghidra_CIasin();
    pfVar6 = (float *)ghidra_f2p((float)fVar2);
    if (local_8 <= 0.0) {
      fVar5 = DAT_015a7c24;
      if (ghidra_p2f((void *)(pfVar6)) < 0.0) {
        fVar5 = -DAT_015a7c24;
      }
      pfVar6 = (float *)ghidra_f2p((fVar5 - ghidra_p2f((void *)(pfVar6))));
    }
    pfVar7 = pfVar6;
    fVar2 = FUN_00e50cb0(fVar4,ghidra_p2f((void *)(pfVar6)),&local_8);
    local_4 = (float)fVar2;
    if (local_8 < DAT_015a7c1c * 1.1) {
      fVar2 = FUN_00e50c50(local_4 * param_4 + fVar4);
      fVar3 = FUN_00e50cb0((float)fVar2,ghidra_p2f((void *)(pfVar6)),&local_8);
      param_2 = (float *)ghidra_f2p((float)fVar2);
      if (fVar3 != (float10)local_4) {
        param_2 = pfVar7;
      }
      FUN_00e5aff0(param_1,ghidra_p2f((void *)(param_2)));
      return extraout_ECX;
    }
    *param_1 = fVar1;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    return param_1;
  }
  *param_1 = fVar1;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  return param_1;
}
#undef local_8
#undef local_4
#undef DAT_015a7c24
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))

// FUN_00e5b2e0 @ 0x00e5b2e0 (SporeApp(V2).c:1648499) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e5b2e0(double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float *pfVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar5 != 0) {
    local_18 = DAT_016b3c28;
    local_14 = DAT_016b3c2c;
    local_10 = DAT_016b3c30;
    cVar4 = FUN_00e84470();
    uVar7 = (-(uint)(cVar4 != '\0') & 3) + 0x57;
    if ((((*(uint *)(DAT_016b3c0c + (uVar7 >> 5) * 4) >> ((byte)uVar7 & 0x1f) & 1) != 0) ||
        ((*(uint *)(DAT_016b3c0c + 4) >> 6 & 1) != 0)) ||
       ((*(uint *)(DAT_016b3c0c + 0xc) & 0x100) != 0)) {
      local_18 = DAT_015a7c34 + local_18;
      local_14 = local_14 + DAT_015a7c38;
      local_10 = local_10 + DAT_015a7c3c;
      *(undefined4 *)(DAT_016b3c0c + 0xc4) = 0;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    }
    FUN_00e84470();
    if ((((*(uint *)(DAT_016b3c0c + 8) >> 0x13 & 1) != 0) ||
        ((*(uint *)(DAT_016b3c0c + 4) & 0x100) != 0)) ||
       ((*(uint *)(DAT_016b3c0c + 0xc) >> 2 & 1) != 0)) {
      local_18 = local_18 - DAT_015a7c34;
      local_14 = local_14 - DAT_015a7c38;
      local_10 = local_10 - DAT_015a7c3c;
      *(undefined4 *)(DAT_016b3c0c + 0xc4) = 0;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    }
    cVar4 = FUN_00e84470();
    uVar7 = (-(uint)(cVar4 != '\0') & 0x10) + 0x41;
    if ((((*(uint *)(DAT_016b3c0c + (uVar7 >> 5) * 4) >> ((byte)uVar7 & 0x1f) & 1) != 0) ||
        ((*(uint *)(DAT_016b3c0c + 4) >> 5 & 1) != 0)) ||
       ((*(uint *)(DAT_016b3c0c + 0xc) >> 4 & 1) != 0)) {
      local_18 = local_18 - DAT_015a7c28;
      local_14 = local_14 - DAT_015a7c2c;
      local_10 = local_10 - DAT_015a7c30;
      *(undefined4 *)(DAT_016b3c0c + 0xc4) = 0;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    }
    FUN_00e84470();
    if ((((*(uint *)(DAT_016b3c0c + 8) >> 4 & 1) != 0) ||
        ((*(uint *)(DAT_016b3c0c + 4) >> 7 & 1) != 0)) ||
       ((*(uint *)(DAT_016b3c0c + 0xc) >> 6 & 1) != 0)) {
      local_18 = DAT_015a7c28 + local_18;
      local_14 = local_14 + DAT_015a7c2c;
      local_10 = local_10 + DAT_015a7c30;
      *(undefined4 *)(DAT_016b3c0c + 0xc4) = 0;
      *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    }
    iVar3 = DAT_016b3c0c;
    fVar8 = local_10 * local_10 + local_14 * local_14 + local_18 * local_18;
    if (1.5258789e-05 < fVar8) {
      pfVar1 = (float *)(DAT_016b3c0c + 0xcc);
      fVar8 = 1.0 / SQRT(fVar8 + 1e-08);
      local_18 = fVar8 * local_18;
      local_14 = local_14 * fVar8;
      local_10 = local_10 * fVar8;
      pfVar6 = FUN_00e5b0a0(local_c,pfVar1,&local_18,param_1);
      *pfVar1 = *pfVar6;
      *(float *)(iVar3 + 0xd0) = pfVar6[1];
      *(float *)(iVar3 + 0xd4) = pfVar6[2];
      fVar8 = *(float *)(DAT_016b3c0c + 0xd0);
      fVar2 = *(float *)(DAT_016b3c0c + 0xd4);
      *(float *)(uVar5 + 8) = *(float *)(uVar5 + 0x4c) + *(float *)(DAT_016b3c0c + 0xcc) * 20.0;
      *(float *)(uVar5 + 0xc) = *(float *)(uVar5 + 0x50) + fVar8 * 20.0;
      *(float *)(uVar5 + 0x10) = *(float *)(uVar5 + 0x54) + fVar2 * 20.0;
      *(undefined1 *)(uVar5 + 4) = 0;
      *(undefined1 *)(DAT_016b3c0c + 200) = 1;
      return;
    }
    if (*(char *)(DAT_016b3c0c + 200) == '\x01') {
      *(undefined1 *)(DAT_016b3c0c + 200) = 0;
      *(undefined1 *)(uVar5 + 4) = 1;
      iVar3 = DAT_016b3c0c;
      *(float *)(DAT_016b3c0c + 0xcc) = DAT_016b3c28;
      *(float *)(iVar3 + 0xd0) = DAT_016b3c2c;
      *(float *)(iVar3 + 0xd4) = DAT_016b3c30;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e5b6b0 @ 0x00e5b6b0 (SporeApp(V2).c:1648597) [float_local, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e5b6b0(double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float local_14;
  
  local_14 = 0.0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar2 & 2) != 0) {
    local_14 = 1.0;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar2 & 2) != 0) {
    local_14 = local_14 - 1.0;
  }
  fVar4 = local_14 * param_1 * 1000.0;
  fVar3 = (float)(int)ROUND(fVar4);
  if ((float)(int)fVar3 < fVar4) {
    fVar3 = (float)((int)fVar3 + 1);
  }
  FUN_00e51060(fVar3);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5b790 @ 0x00e5b790 (SporeApp(V2).c:1648640) [code_label, frame, vcall_this]
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
void FUN_00e5b790(double param_1_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  extern uint LAB_00e5b835();
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  void *this;
  float *pfVar6;
  float fVar7;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)(DAT_016b3c04 + 0x5158) != 0) {
    return;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar3 == 0) {
    return;
  }
  FUN_00e5b2e0(param_1);
  FUN_00743b50(&local_38);
  iVar4 = FUN_00e4ce40(&local_38);
  iVar4 = *(int *)(iVar4 + 0xd4);
  FUN_00e82130((int *)&local_38);
  if (-1 < iVar4) {
    if (iVar4 < 2) {
      bVar2 = FUN_00e50730();
      if ((bVar2) || (*(char *)(DAT_016b3c0c + 0x24) != '\0')) goto LAB_00e5b835;
      cVar1 = *(char *)(DAT_016b3c0c + 0x26);
    }
    else {
      if ((iVar4 != 2) || (bVar2 = FUN_00e50730(), bVar2)) goto LAB_00e5b835;
      cVar1 = *(char *)(DAT_016b3c0c + 0x26);
    }
    if (cVar1 == '\0') {
      return;
    }
  }
LAB_00e5b835: ;
  piVar5 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  FUN_007c4900(this,&fStack_1c,&fStack_34);
  local_38 = fStack_2c * DAT_015a7c48 + fStack_30 * DAT_015a7c44 + fStack_34 * DAT_015a7c40;
  if ((local_38 != 0.0) &&
     (fVar7 = -((fStack_18 * DAT_015a7c44 + fStack_14 * DAT_015a7c48 + fStack_1c * DAT_015a7c40 +
                -(DAT_016b3c2c * DAT_015a7c44 + DAT_016b3c30 * DAT_015a7c48 +
                 DAT_015a7c40 * DAT_016b3c28)) / local_38), 0.0 <= fVar7)) {
    *(undefined1 *)(uVar3 + 4) = 0;
    *(float *)(uVar3 + 8) = fStack_1c + fStack_34 * fVar7;
    *(float *)(uVar3 + 0xc) = fStack_18 + fStack_30 * fVar7;
    *(float *)(uVar3 + 0x10) = fStack_14 + fStack_2c * fVar7;
    *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe0) = 1;
    fStack_28 = -(*(float *)(uVar3 + 8) - *(float *)(uVar3 + 0x4c));
    fStack_24 = -(*(float *)(uVar3 + 0xc) - *(float *)(uVar3 + 0x50));
    fStack_20 = -(*(float *)(uVar3 + 0x10) - *(float *)(uVar3 + 0x54));
    pfVar6 = FUN_0069b600(afStack_10,&fStack_28,&DAT_015a7c40);
    *(float *)(uVar3 + 0x14) = *pfVar6;
    *(float *)(uVar3 + 0x18) = pfVar6[1];
    *(float *)(uVar3 + 0x1c) = pfVar6[2];
    *(float *)(uVar3 + 0x20) = pfVar6[3];
  }
  return;
}
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef DAT_015a7c40
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e5ba10 @ 0x00e5ba10 (SporeApp(V2).c:1648717) [ci_lift, unknown_ret]
undefined4 FUN_00e5ba10_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  fVar1 = *param_2;
  param_1[2] = param_3[2];
  if ((*param_1 < fVar1) || (fVar1 = param_2[3], fVar1 < *param_1)) {
    *param_1 = fVar1;
  }
  fVar1 = param_2[1];
  if ((param_1[1] < fVar1) || (fVar1 = param_2[4], fVar1 < param_1[1])) {
    param_1[1] = fVar1;
  }
  fVar1 = param_2[2];
  if ((param_1[2] < fVar1) || (fVar1 = param_2[5], fVar1 < param_1[2])) {
    param_1[2] = fVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e5ba90 @ 0x00e5ba90 (SporeApp(V2).c:1648742) [ci_lift, unknown_ret]
undefined4 FUN_00e5ba90_ghidra(float *param_1, float *param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (1.5258789e-05 <= param_3) {
    fVar3 = param_3 * param_4;
    fVar4 = param_2[1] - param_1[1];
    fVar5 = param_2[2] - param_1[2];
    fVar2 = *param_2 - *param_1;
    if (fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4 < fVar3 * fVar3) {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      return GHIDRA_UNKNOWN_RET;
    }
    fVar1 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5 + 1e-08);
    *param_1 = *param_1 + fVar1 * fVar2 * fVar3;
    param_1[1] = param_1[1] + fVar4 * fVar1 * fVar3;
    param_1[2] = param_1[2] + fVar5 * fVar1 * fVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e5bbc0 @ 0x00e5bbc0 (SporeApp(V2).c:1648772)
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e5bbc0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
  fVar6 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
  fVar4 = param_1[2] - fVar6;
  fVar5 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
  fVar8 = param_1[1] - fVar5;
  fVar7 = *param_1 - fVar3;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar4 * fVar4 + 1e-08);
  fVar2 = (DAT_016b3c98 - DAT_016b3c8c) * fVar8 * fVar1 * 0.4 + fVar5;
  fVar5 = fVar2 - fVar5;
  fVar1 = (DAT_016b3c94 - DAT_016b3c88) * fVar1 * fVar7 * 0.4 + fVar3;
  fVar3 = fVar1 - fVar3;
  if (SQRT(fVar3 * fVar3 + fVar5 * fVar5 + 0.0) <=
      SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar4 * fVar4)) {
    *param_1 = fVar1;
    param_1[1] = fVar2;
    param_1[2] = fVar6;
  }
  return;
}
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5bd30 @ 0x00e5bd30 (SporeApp(V2).c:1648806) [frame]
#undef DAT_015a7c40
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e5bd30(ushort *param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  local_3c = *(float *)(param_1 + 2);
  local_38 = *(float *)(param_1 + 4);
  local_34 = *(float *)(param_1 + 6);
  FUN_00e5bbc0(&local_3c);
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  *(float *)(param_1 + 2) = local_3c;
  *(float *)(param_1 + 4) = local_38;
  *(float *)(param_1 + 6) = local_34;
  fVar7 = (DAT_016b3c9c + DAT_016b3c90) * 0.5 - local_34;
  fVar6 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5 - local_38;
  fVar5 = (DAT_016b3c94 + DAT_016b3c88) * 0.5 - local_3c;
  fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08);
  local_30 = -(fVar1 * fVar5);
  local_2c = -(fVar6 * fVar1);
  local_28 = -(fVar7 * fVar1);
  puVar2 = (undefined4 *)FUN_0069b440(local_24,&local_30,(float *)&DAT_015a7c40);
  puVar4 = param_1 + 10;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 2;
  }
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c40
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5be80 @ 0x00e5be80 (SporeApp(V2).c:1648854) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e5be80(void)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51b0));
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((uVar4 != 0) && (uVar5 != 0)) {
    fVar1 = *(float *)(uVar4 + 0x4c) - *(float *)(uVar5 + 0x4c);
    fVar3 = *(float *)(uVar4 + 0x50) - *(float *)(uVar5 + 0x50);
    fVar2 = *(float *)(uVar4 + 0x54) - *(float *)(uVar5 + 0x54);
    fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    fVar3 = 8.0;
    if (fVar1 <= 8.0) {
      fVar9 = 0.75;
      fVar8 = 1.0;
      fVar2 = 1.0;
    }
    else {
      fVar9 = 0.1;
      fVar8 = 0.75;
      fVar2 = fVar3;
      fVar3 = 25.0;
    }
    fVar7 = FUN_00e513d0(fVar2,fVar3,fVar1,fVar8,fVar9);
    local_8 = (float)fVar7;
    fVar7 = FUN_00e513d0(5.0,0.0,*(float *)(DAT_016b3c04 + 0x51b8),1.0,0.0);
    local_4 = (float)fVar7;
    pfVar6 = &local_8;
    if (fVar7 <= (float10)local_8) {
      pfVar6 = &local_4;
    }
    return (float10)*pfVar6;
  }
  return (float10)0;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5bfa0 @ 0x00e5bfa0 (SporeApp(V2).c:1648903)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float10 FUN_00e5bfa0(void)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 < 200) {
    fVar2 = SP_ilerp(0.0,200.0,(float)iVar1);
    return fVar2 * (float10)0.2;
  }
  if (iVar1 < 400) {
    fVar2 = SP_ilerp(200.0,400.0,(float)iVar1);
    return (fVar2 + (float10)1.0) * (float10)0.2;
  }
  if (iVar1 < 600) {
    fVar2 = SP_ilerp(400.0,600.0,(float)iVar1);
    return fVar2 * (float10)0.2 + (float10)0.4;
  }
  if (iVar1 < 800) {
    fVar2 = SP_ilerp(600.0,800.0,(float)iVar1);
    return fVar2 * (float10)0.2 + (float10)0.6;
  }
  if (iVar1 < 1000) {
    fVar2 = SP_ilerp(800.0,1000.0,(float)iVar1);
    return fVar2 * (float10)0.2 + (float10)0.8;
  }
  return (float10)1.0;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c1a0 @ 0x00e5c1a0 (SporeApp(V2).c:1648935) [ci_lift, vcall_this]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e5c1a0_ghidra(void)
{
  bool bVar1;
  int *piVar2;
  float fVar3;
  undefined4 local_8;
  
  FUN_00e836f0();
  bVar1 = *(float *)(DAT_016b3c0c + 0xf8) != local_8;
  if (bVar1) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab571,'\x01');
  }
  fVar3 = (float)(uint)bVar1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2);
  if (*(float *)(DAT_016b3c0c + 0xf8) == fVar3) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    return;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(DAT_016b3c0c + 0x90),0x5cab570,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
  return;
}
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5c250 @ 0x00e5c250 (SporeApp(V2).c:1648965) [frame]
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(int *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 * FUN_00e5c250(undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int iVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(double, 0x10)
  
  FUN_00743b50(&local_20);
  piVar2 = (int *)thunk_FUN_00e823a0(param_2,&local_20);
  iVar4 = 0;
  local_18 = 0.0;
  local_14 = -1;
  if (0 < *piVar2) {
    local_1c = 0;
    do {
      iVar5 = piVar2[1] + local_1c;
      local_18 = local_18 + *(float *)(iVar5 + 8);
      local_10 = (double)local_18;
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      uVar1 = DAT_015a7d0c;
      fVar7 = (float10)local_10;
      fVar6 = fVar6 * fVar7;
      if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < (float10)0)) {
        fVar7 = (float10)0;
      }
      if (fVar7 < (float10)*(float *)(iVar5 + 8)) {
        local_14 = iVar4;
      }
      local_1c = local_1c + 0x1c;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
    if (local_14 != -1) {
      iVar5 = *(int *)(piVar2[1] + local_14 * 0x1c);
      iVar4 = piVar2[1] + local_14 * 0x1c;
      if (iVar5 == 0) {
        *param_1 = *(undefined4 *)(iVar4 + 4);
        param_1[1] = 0x3d97a8e4;
        param_1[2] = uVar1;
        FUN_00e82130(&local_20);
        return param_1;
      }
      if (iVar5 == 1) {
        if (*(char *)(DAT_016b3c04 + 0x410c) == '\0') {
          iVar3 = *(int *)(iVar4 + 0x10);
          iVar8 = *(int *)(iVar4 + 0xc);
          iVar5 = *(int *)(iVar4 + 0x18);
        }
        else {
          if ((*(int *)(iVar4 + 0x18) < 0) ||
             (iVar5 = *(int *)(DAT_016b3c04 + 0x4110) + *(int *)(iVar4 + 0x18),
             9 < *(int *)(DAT_016b3c04 + 0x4110))) {
            iVar5 = 10;
          }
          if ((*(int *)(iVar4 + 0x10) < 0) || (9 < *(int *)(DAT_016b3c04 + 0x4110))) {
            iVar3 = 10;
          }
          else {
            iVar3 = *(int *)(DAT_016b3c04 + 0x4110) + *(int *)(iVar4 + 0x10);
          }
          iVar8 = *(int *)(iVar4 + 0xc);
        }
        FUN_00e84f30(param_1,*(int *)(iVar4 + 0x14),iVar5,iVar8,iVar3);
        FUN_00e82130(&local_20);
        return param_1;
      }
      *param_1 = DAT_015a83a4;
      param_1[1] = DAT_015a83a8;
      param_1[2] = DAT_015a83ac;
      FUN_00e82130(&local_20);
      return param_1;
    }
  }
  *param_1 = DAT_015a83a4;
  param_1[1] = DAT_015a83a8;
  param_1[2] = DAT_015a83ac;
  FUN_00e82130(&local_20);
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015a7d0c
#undef DAT_016b3c04
#define DAT_015a7d0c (*(undefined4 *)GIMG(0x15a7d0c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c410 @ 0x00e5c410 (SporeApp(V2).c:1649056) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c410(uint param_1, int param_2)
{
  uint in_EAX;
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    in_EAX = *(uint *)(iVar1 + 0x35c);
    if (((in_EAX != *(uint *)(DAT_016b3c04 + 0x40fc)) || (param_2 != 1)) &&
       ((in_EAX != *(uint *)(DAT_016b3c04 + 0x4100) || (param_2 != 2)))) {
      return in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c460 @ 0x00e5c460 (SporeApp(V2).c:1649075) [regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c460(uint param_1, int param_2)
{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  uint3 uVar3;
  
  if (param_2 == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  iVar2 = FUN_00e57340(iVar1);
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if ((((iVar2 != 4) || (param_2 != 3)) && ((*(float *)(iVar1 + 0x58) <= 2.0 || (param_2 != 2)))) &&
     ((2.0 < *(float *)(iVar1 + 0x58) || (param_2 != 1)))) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c4d0 @ 0x00e5c4d0 (SporeApp(V2).c:1649098) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5c4d0(int *param_1)
{
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), *(undefined4 *)(DAT_016b3c04 + 0x5190));
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c4f0 @ 0x00e5c4f0 (SporeApp(V2).c:1649107) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c4f0_ghidra(void)
{
  FUN_00e4fac0(*(int *)(DAT_016b3c04 + 0x5190) + 0x34);
  return *(undefined4 *)(DAT_016b3c04 + 0x5164);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c520 @ 0x00e5c520 (SporeApp(V2).c:1649116)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c520(void)
{
  return *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c530 @ 0x00e5c530 (SporeApp(V2).c:1649124) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c530_ghidra(void)
{
  int iVar1;
  
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  FUN_00e511e0(*(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x20),
               (*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x20)) + *(int *)(iVar1 + 0x1c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c560 @ 0x00e5c560 (SporeApp(V2).c:1649137)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5c560(void)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x244) = 6;
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c660 @ 0x00e5c660 (SporeApp(V2).c:1649151) [regvars, vcall_this]
undefined4 FUN_00e5c660(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  iVar4 = 0xd;
  param_1 = (int *)0xd;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  puVar5 = param_2;
  do {
    piVar2 = (int *)*puVar5;
    piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    param_1 = piVar2;
    piVar2 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return CONCAT31(extraout_var,1);
}

// sym_1_find_5c3d00 @ 0x00e5c780 (SporeApp(V2).c:1649182) [ci_lift, unknown_ret]
undefined4 sym_1_find_5c3d00_ghidra(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((uint)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && ((uint)puVar4[4] <= *param_2)) {
    *param_1 = (int)puVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// sym_0_pair_a66cf0 @ 0x00e5c7d0 (SporeApp(V2).c:1649215)
void sym_0_pair_a66cf0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  return;
}

// FUN_00e5c820 @ 0x00e5c820 (SporeApp(V2).c:1649234) [vcall_this]
int FUN_00e5c820(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 4))((void *)(*(int *)(param_1 + 0x70)));
    }
    param_1 = param_1 + 0x74;
    param_3 = param_3 + 0x74;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_start_a67190 @ 0x00e5c860 (SporeApp(V2).c:1649252)
undefined4 * do_move_start_a67190(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 7;
    puVar1 = param_1 + 7;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-6] = puVar1[-6];
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 0xb;
      puVar1 = puVar1 + 0xb;
      param_3 = param_3 + 0xb;
      puVar2 = puVar2 + 0xb;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e5c8e0 @ 0x00e5c8e0 (SporeApp(V2).c:1649287) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5c8e0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint in_EAX;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(char *)(DAT_016b3c04 + 0x5168) == '\0') && (in_EAX != 0)) {
    FUN_00e82cf0(0xd456d958,1,'\x01');
    iVar1 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),in_EAX);
    puVar4 = (undefined4 *)0x0;
    uVar3 = 0;
    pvVar2 = (void *)FUN_0067de90();
    pvVar2 = (void *)FUN_007ec160(pvVar2,uVar3,puVar4);
    FUN_007eb820(pvVar2,4);
    **(undefined4 **)((int)pvVar2 + 0xc) = *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 4) =
         *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0xc) = **(undefined4 **)(iVar1 + 0x108);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00e394f0(0xaf4f16bc,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),(uint *)(iVar1 + 0xfc),
                 &local_c,&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5c9d0 @ 0x00e5c9d0 (SporeApp(V2).c:1649328) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5c9d0(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float10 fVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  fVar2 = FUN_00e511e0(*(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x20),
                       (*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x20)) + *(int *)(iVar1 + 0x1c));
  local_4 = (float)fVar2;
  FUN_00743b50(&local_8);
  iVar1 = FUN_00e4ce40(&local_8);
  if (local_4 < *(float *)(iVar1 + 0xcc)) {
    FUN_00e82130(&local_8);
    return 0xa8ec6f99;
  }
  if (*(float *)(iVar1 + 200) < local_4) {
    FUN_00e82130(&local_8);
    return 0xcfb01b93;
  }
  FUN_00e82130(&local_8);
  return 0x5ece4770;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5cac0 @ 0x00e5cac0 (SporeApp(V2).c:1649356)
undefined4 FUN_00e5cac0(undefined4 param_1)
{
  return param_1;
}

// FUN_00e5cae0 @ 0x00e5cae0 (SporeApp(V2).c:1649364) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00e5cae0_ghidra(void)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  
  FUN_00b7e560(unaff_ESI);
  fVar1 = *unaff_ESI;
  fVar2 = unaff_ESI[1];
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
  *unaff_ESI = fVar1 * fVar3;
  unaff_ESI[1] = fVar2 * fVar3;
  unaff_ESI[2] = fVar3 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e5cd00 @ 0x00e5cd00 (SporeApp(V2).c:1649436) [ci_lift, regvars]
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
int FUN_00e5cd00_ghidra(void)
{
  float fVar1;
  float fVar2;
  int in_EAX;
  uint3 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *(float *)(in_EAX + 0x4c);
  fVar1 = *(float *)(in_EAX + 0x50);
  fVar7 = *(float *)(in_EAX + 0x58) * 1.7 * 0.5;
  fVar4 = 0.0;
  fVar2 = *(float *)(in_EAX + 0x54);
  fVar5 = DAT_016b3c88;
  if ((fVar6 < DAT_016b3c88) || (fVar5 = DAT_016b3c94, DAT_016b3c94 < fVar6)) {
    fVar4 = (fVar6 - fVar5) * (fVar6 - fVar5);
  }
  fVar6 = DAT_016b3c8c;
  if ((fVar1 < DAT_016b3c8c) || (fVar6 = DAT_016b3c98, DAT_016b3c98 < fVar1)) {
    fVar4 = (fVar1 - fVar6) * (fVar1 - fVar6) + fVar4;
  }
  fVar6 = DAT_016b3c90;
  if ((fVar2 < DAT_016b3c90) || (fVar6 = DAT_016b3c9c, DAT_016b3c9c < fVar2)) {
    fVar4 = (fVar2 - fVar6) * (fVar2 - fVar6) + fVar4;
  }
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (fVar4 <= fVar7 * fVar7) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5cde0 @ 0x00e5cde0 (SporeApp(V2).c:1649474) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
bool FUN_00e5cde0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *in_EAX;
  undefined4 uVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(int *)(DAT_016b3c04 + 0x51d4) != *in_EAX) && (*in_EAX != *(int *)(DAT_016b3c04 + 0x411c)))
  {
    local_c = (float)in_EAX[0x13];
    local_8 = in_EAX[0x14];
    local_4 = in_EAX[0x15];
    if (in_EAX[0xd7] == *(int *)(DAT_016b3c04 + 0x40fc)) {
      uVar1 = FUN_00743fb0(&local_c,(float)in_EAX[0x16] * 1.7,(float *)&DAT_016b3c88);
      return (char)uVar1 == '\0';
    }
    local_4 = in_EAX[0x20];
    uVar2 = FUN_006ffbd0(&DAT_016b3cb8,&local_c,(float)in_EAX[0x16] * 1.7);
    return (bool)((byte)(uVar2 >> 6) & 1);
  }
  return false;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e5d2b0 @ 0x00e5d2b0 (SporeApp(V2).c:1649698) [frame]
float10 FUN_00e5d2b0(uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(double, 0x10)
#define local_8 GHIDRA_FVAR(double, 0x8)
  
  FUN_00743b50(&local_14);
  iVar2 = thunk_FUN_00e823a0(param_1,&local_14);
  local_8 = (double)*(float *)(iVar2 + 0x304);
  local_10 = (double)*(float *)(iVar2 + 0x308);
  fVar3 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)local_10;
  fVar5 = (float10)local_8;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar4 <= fVar3) || (fVar4 = fVar5, fVar3 < fVar5)) {
    fVar3 = fVar4;
  }
  fVar1 = *(float *)(&DAT_01483bc8 + param_2 * 4);
  FUN_00e82130(&local_14);
  return (float10)(float)(fVar3 * (float10)fVar1 * (float10)0.033333335);
}
#undef local_14
#undef local_10
#undef local_8

// FUN_00e5d340 @ 0x00e5d340 (SporeApp(V2).c:1649728)
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
undefined4 FUN_00e5d340(void)
{
  float fVar1;
  uint uVar2;
  uint3 uVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x516c));
  uVar3 = (uint3)(uVar2 >> 8);
  if (uVar2 != 0) {
    fVar1 = *(float *)(uVar2 + 0x4c);
    fVar4 = 0.0;
    fVar5 = DAT_016b3c88;
    if ((fVar1 < DAT_016b3c88) || (fVar5 = DAT_016b3c94, DAT_016b3c94 < fVar1)) {
      fVar4 = (fVar1 - fVar5) * (fVar1 - fVar5);
    }
    fVar1 = *(float *)(uVar2 + 0x50);
    fVar5 = DAT_016b3c8c;
    if ((fVar1 < DAT_016b3c8c) || (fVar5 = DAT_016b3c98, DAT_016b3c98 < fVar1)) {
      fVar4 = (fVar1 - fVar5) * (fVar1 - fVar5) + fVar4;
    }
    fVar1 = *(float *)(uVar2 + 0x54);
    fVar5 = DAT_016b3c90;
    if ((fVar1 < DAT_016b3c90) || (fVar5 = DAT_016b3c9c, DAT_016b3c9c < fVar1)) {
      fVar4 = (fVar1 - fVar5) * (fVar1 - fVar5) + fVar4;
    }
    if (fVar4 <= *(float *)(uVar2 + 0x58) * *(float *)(uVar2 + 0x58)) {
      return CONCAT31(uVar3,1);
    }
  }
  return (uint)uVar3 << 8;
}
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5d410 @ 0x00e5d410 (SporeApp(V2).c:1649765)
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
uint FUN_00e5d410(int param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 != *(int *)(DAT_016b3c04 + 0x40fc)) {
    iVar2 = FUN_006ffbd0(&DAT_016b3cb8,param_2,param_3);
    return CONCAT31((int3)((uint)iVar2 >> 8),~((byte)iVar2 >> 6)) & 0xffffff01;
  }
  fVar1 = *param_2;
  fVar3 = 0.0;
  fVar4 = DAT_016b3c88;
  if ((fVar1 < DAT_016b3c88) || (fVar4 = DAT_016b3c94, DAT_016b3c94 < fVar1)) {
    fVar3 = (fVar1 - fVar4) * (fVar1 - fVar4);
  }
  fVar1 = param_2[1];
  fVar4 = DAT_016b3c8c;
  if ((fVar1 < DAT_016b3c8c) || (fVar4 = DAT_016b3c98, DAT_016b3c98 < fVar1)) {
    fVar3 = (fVar1 - fVar4) * (fVar1 - fVar4) + fVar3;
  }
  fVar1 = param_2[2];
  fVar4 = DAT_016b3c90;
  if ((fVar1 < DAT_016b3c90) || (fVar4 = DAT_016b3c9c, DAT_016b3c9c < fVar1)) {
    fVar3 = (fVar1 - fVar4) * (fVar1 - fVar4) + fVar3;
  }
  if (fVar3 <= param_3 * param_3) {
    return 1;
  }
  return 0;
}
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5d500 @ 0x00e5d500 (SporeApp(V2).c:1649801) [frame, vcall_this]
void FUN_00e5d500(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,&local_4,0,0,0,0);
  if (cVar1 == '\0') {
    *param_1 = DAT_015a83a4;
    param_1[1] = DAT_015a83a8;
    param_1[2] = DAT_015a83ac;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef local_4

// FUN_00e5d580 @ 0x00e5d580 (SporeApp(V2).c:1649831)
bool FUN_00e5d580(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar2 = FUN_00e57340(param_1);
    if (iVar2 == 3) {
      cVar1 = FUN_00e4ff10(param_1);
      return cVar1 != '\0';
    }
  }
  return false;
}

// FUN_00e5d5b0 @ 0x00e5d5b0 (SporeApp(V2).c:1649849) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e5d5b0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x818);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  int iVar10;
  float10 fVar11;
#define local_814 GHIDRA_FVAR(float, 0x814)
#define local_810 GHIDRA_FVAR(float, 0x810)
#define local_80c GHIDRA_FVAR(float, 0x80c)
#define local_808 GHIDRA_FVAR(float, 0x808)
#define local_804 GHIDRA_FVAR(float, 0x804)
#define local_800 GHIDRA_FARR(uint, [512], 0x800)
  
  *(float *)(DAT_016b3c04 + 0x51bc) = *(float *)(DAT_016b3c04 + 0x51bc) - param_1;
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar5 != 0) {
    uVar6 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51b0));
    if (uVar6 != 0) {
      fVar11 = FUN_00e52b70();
      *(float *)(DAT_016b3c04 + 0x51bc) = (float)fVar11;
      return;
    }
    uVar7 = FUN_00e53280(extraout_ECX);
    if ((char)uVar7 != '\0') {
      FUN_00e50020(&local_814,&local_810);
      local_80c = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
      local_808 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
      local_804 = (DAT_016b3c9c + DAT_016b3c90) * 0.5;
      iVar8 = FUN_00e87260(*(int *)(DAT_016b3c04 + 0x40fc),&local_80c,local_810,(int)local_800,0x200
                           ,(undefined4 *)0x0);
      iVar10 = 0;
      if (0 < iVar8) {
        while( true ) {
          puVar9 = (undefined4 *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),local_800[iVar10]);
          uVar7 = FUN_00e5cd00();
          if ((((char)uVar7 == '\0') &&
              (fVar1 = (float)puVar9[0x13] - *(float *)(uVar5 + 0x4c),
              fVar2 = (float)puVar9[0x14] - *(float *)(uVar5 + 0x50),
              fVar3 = (float)puVar9[0x15] - *(float *)(uVar5 + 0x54),
              SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) <= local_814)) &&
             (bVar4 = FUN_00e5d580((int)puVar9), bVar4)) break;
          iVar10 = iVar10 + 1;
          if (iVar8 <= iVar10) {
            return;
          }
        }
        *(undefined1 *)(DAT_016b3c04 + 0x51c0) = 1;
        iVar8 = *(int *)(DAT_016b3c04 + 0x5190);
        *(undefined4 *)(iVar8 + 0xb0) = 1;
        *(undefined4 *)(iVar8 + 0xb4) = 0;
        *(undefined4 *)(iVar8 + 0xb8) = 0;
        *(undefined4 *)(iVar8 + 0xbc) = 0;
        *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 3;
        *(undefined4 *)(DAT_016b3c04 + 0x51b0) = *puVar9;
        fVar11 = FUN_00e4ffe0();
        *(float *)(DAT_016b3c04 + 0x51b8) = (float)fVar11;
      }
    }
  }
  return;
}
#undef local_814
#undef local_810
#undef local_80c
#undef local_808
#undef local_804
#undef local_800
#undef DAT_016b3c04
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e5d7b0 @ 0x00e5d7b0 (SporeApp(V2).c:1649922) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e5d7b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  void *pvVar4;
  void **ppvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  uint uVar9;
  undefined4 uVar10;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if (*(char *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) == '\0') {
    *(undefined4 *)(DAT_016b3c04 + 0x51d0) = 0x41800000;
    *(undefined4 *)(DAT_016b3c04 + 0x51cc) = 0x41000000;
    FUN_00743b50(&local_4);
    iVar1 = FUN_00e4ce40(&local_4);
    iVar1 = *(int *)(iVar1 + 0xdc);
    FUN_00e82130((int *)&local_4);
    if (iVar1 == 1) {
      FUN_00e53660(2,'\x01');
      *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
      puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_Mate",0x811c9dc5,1);
      FUN_00e50450(puVar2);
    }
  }
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar1 + 0x90) != 1) {
    *(undefined4 *)(iVar1 + 0x90) = 1;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
  }
  iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
  if (*(int *)(iVar1 + 0x90) == 1) {
    ppvVar3 = (void **)(iVar1 + 0x94);
    local_4 = (void *)0x6;
    if (*(int *)(iVar1 + 0x94) != 6) {
      pvVar4 = (void *)(*(int *)(iVar1 + 0x94) + 1);
      *ppvVar3 = pvVar4;
      ppvVar5 = &local_4;
      if ((int)pvVar4 < 7) {
        ppvVar5 = ppvVar3;
      }
      pvVar4 = *ppvVar5;
      *ppvVar3 = pvVar4;
      if (pvVar4 == (void *)0x6) {
        FUN_00e82690();
        FUN_00e82620((byte *)GIMG(0x14853b8),0);
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x90) = 3;
        *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x9c) = 0x40a00000;
      }
    }
  }
  *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x69) = 1;
  *(undefined1 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x68) = 1;
  *(undefined4 *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x34 + param_1 * 4) = 2;
  iVar1 = 0;
  do {
    if ((&DAT_01483e90)[iVar1 * 2] == param_1) {
      uVar6 = (&DAT_01483e94)[iVar1 * 2];
      goto LAB_00e5d967;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xc);
  uVar6 = 0;
LAB_00e5d967: ;
  FUN_00e83430(uVar6);
  puVar8 = &DAT_00b1b104;
  uVar7 = uVar6;
  uVar10 = DAT_0150d6d8;
  pvVar4 = (void *)FUN_00b3d400();
  FUN_00e14d00(pvVar4,uVar7,puVar8,uVar10);
  FUN_00e51580();
  iVar1 = FUN_00e530e0();
  if (iVar1 < 1) {
    FUN_00e82d10(0x83932384);
  }
  FUN_00e4fac0(*(int *)(DAT_016b3c04 + 0x5190) + 0x34);
  uVar9 = 0xfffffff1;
  pvVar4 = (void *)FUN_00b3d3f0();
  FUN_00e19350(pvVar4,uVar9,uVar6);
  iVar1 = FUN_00b3d400();
  if (iVar1 != 0) {
    iVar1 = FUN_00b3d400();
    FUN_00e17df0(iVar1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5da10 @ 0x00e5da10 (SporeApp(V2).c:1650019) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5da10_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 uVar2;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  uVar2 = 0;
  iVar1 = FUN_00e5c9d0();
  if (iVar1 == -0x57139067) {
    uVar2 = 0x13df9c1c;
  }
  else if (iVar1 == -0x304fe46d) {
    uVar2 = 0xf967827c;
  }
  else if (iVar1 == 0x5ece4770) {
    uVar2 = 0x7115ede5;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  return (undefined4)FUN_00e394f0(uVar2,(uint *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10),local_c,&local_18,&local_24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5daa0 @ 0x00e5daa0 (SporeApp(V2).c:1650058)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5daa0(void)
{
  uint uVar1;
  
  FUN_00e5da10();
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (((uVar1 != 0) && (*(char *)(uVar1 + 0x113) == '\0')) && (*(char *)(uVar1 + 0x112) == '\0')) {
    *(undefined4 *)(DAT_016b3c04 + 0x5158) = 5;
    FUN_00e539c0();
    return;
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5daf0 @ 0x00e5daf0 (SporeApp(V2).c:1650075) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e5daf0_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(DAT_016b3c04 + 0x51dc) = 0;
  FUN_00e53660(2,'\x01');
  *(undefined1 *)(DAT_016b3c0c + 0x938) = 1;
  iVar1 = FUN_00e4fca0();
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_Ending",0x811c9dc5,1);
    FUN_00e50450(puVar2);
    puVar2 = (undefined4 *)EA_Hash_FNV1_String8((byte *)"Callout_CLG_TransitionButton",0x811c9dc5,1);
    FUN_00e50450(puVar2);
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = FUN_00e4fca0();
  if (iVar1 == 2) {
    puVar2 = (undefined4 *)FUN_00571cf0((byte *)"Callout_CLG_Ending");
    FUN_00e50450(puVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5dba0 @ 0x00e5dba0 (SporeApp(V2).c:1650102) [vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e5dba0(void)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  SP_cViewer_Init(&DAT_016b42b8,'\0');
  *(undefined1 *)(DAT_016b3c08 + 0x16204) = 0;
  *(undefined1 *)(DAT_016b3c08 + 0x16205) = 0;
  FUN_00b72080((void *)(DAT_016b3c08 + 0x168),200,0x100);
  *(undefined4 *)(DAT_016b3c08 + 0x4c) = 0x3f800000;
  piVar2 = (int *)SP_LightingManager();
  uVar7 = 0;
  uVar6 = 0x4a4d97f;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x4a4d97f,0,0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a0) + 0x30))((void *)(*(int *)(DAT_016b3c08 + 0x161a0)), 0xa426730b);
  piVar2 = (int *)FUN_0067dd10();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)FUN_0067dd10();
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010000,"CellSkyboxEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(2);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b0) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161b0)), uVar7,uVar6);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), *(undefined4 *)(DAT_016b3c08 + 0x161b0));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010011,"CellBackgroundEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161bc);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(1);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161b8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161b8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161b8) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161b8)), uVar6,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), *(undefined4 *)(DAT_016b3c08 + 0x161b8));
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010010,"CellBackgroundModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0xbc))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)), 0x41000000);
  piVar2 = (int *)FUN_0067cb20();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"CellGame-Background");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x1c))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), *(undefined4 *)(DAT_016b3c08 + 0x161c0),1,1,0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161c4) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x161c4)), *(undefined4 *)(DAT_016b3c08 + 0x161bc));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010016,"CellBeachEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161ac);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161ac);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_ModelManager();
  pcVar5 = "CellBeachModelWorld";
  uVar7 = 0x1010015;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010015,"CellBeachModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161a8)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  piVar3 = FUN_00e82730(0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161a4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161a4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161a4) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161a4)), pcVar5,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), *(undefined4 *)(DAT_016b3c08 + 0x161a4));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010021,"CellEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161c8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x1010020,"CellModelWorld",0);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161cc);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161cc);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x140))
            ((void *)(*(int *)(DAT_016b3c08 + 0x161cc)), *(undefined4 *)(DAT_016b3c08 + 0x161a0),0,1);
  piVar2 = (int *)FUN_0067cb20();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"CellGame-Main");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d0);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar7 = *(undefined4 *)(DAT_016b3c08 + 0x161cc);
  uVar6 = 1;
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)), uVar7,1,1,0,1);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d0) + 0x18))((void *)(*(int *)(DAT_016b3c08 + 0x161d0)), *(undefined4 *)(DAT_016b3c08 + 0x161c8));
  piVar2 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x1010031,"CellForegroundEffectsWorld");
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d4);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = FUN_00e82730(4);
  piVar2 = *(int **)(DAT_016b3c08 + 0x161d8);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x161d8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *puVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d8) + 0x84))((void *)(*(int *)(DAT_016b3c08 + 0x161d8)), uVar6,uVar7);
  (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0x1c))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), *(undefined4 *)(DAT_016b3c08 + 0x161d8));
  iVar1 = DAT_016b3c08;
  *(undefined4 *)(DAT_016b3c08 + 0x161f4) = 0;
  *(undefined4 *)(iVar1 + 0x161f8) = 0;
  *(undefined4 *)(iVar1 + 0x161fc) = 0;
  *(undefined4 *)(iVar1 + 0x16200) = 0;
  *(undefined4 *)(DAT_016b3c08 + 0x161f0) = 0;
  piVar2 = *(int **)(DAT_016b3c08 + 0x15c);
  puVar4 = (undefined4 *)(DAT_016b3c08 + 0x15c);
  if (piVar2 != (int *)0x0) {
    *puVar4 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00628450(*(int **)(DAT_016b3c08 + 0x161b4),0x5c7a4d0,0,puVar4);
  return;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e5e2c0 @ 0x00e5e2c0 (SporeApp(V2).c:1650358) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
void FUN_00e5e2c0(undefined4 *param_1, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_64 GHIDRA_FVAR(uint, 0x64)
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
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_64 = FUN_00e31100();
  iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_64);
  while (iVar5 != 0) {
    fVar11 = 0.0;
    if ((*(int *)(iVar5 + 4) == 1) && (*(int *)(iVar5 + 8) == param_3)) {
      piVar1 = (int *)(iVar5 + 0x300);
      if (param_2 == 0.0) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
      }
      else {
        iVar4 = *(int *)(iVar5 + 8);
        fVar2 = *(float *)(&DAT_01483bc8 + iVar4 * 4);
        fVar7 = (float)iVar4 * 0.0;
        fVar10 = (float)*(int *)(iVar5 + 0xc) * fVar2 + fVar7;
        fVar8 = (float)*(int *)(iVar5 + 0x10) * fVar2 + fVar7;
        fVar9 = (float)(*(int *)(iVar5 + 0xc) + 1) * fVar2 - fVar7;
        fVar7 = (float)(*(int *)(iVar5 + 0x10) + 1) * fVar2 - fVar7;
        fVar6 = FUN_00e51ff0(iVar4);
        fStack_60 = (float)(fVar6 * (float10)0.85);
        fStack_3c = 1.0 / (*(float *)(DAT_016b3c04 + 0x514c) / fStack_60);
        fStack_4c = fVar8 * fStack_3c;
        fStack_48 = fStack_3c * fVar11;
        fStack_44 = fVar9 * fStack_3c;
        fStack_40 = fVar7 * fStack_3c;
        fStack_50 = fStack_3c * fVar10;
        fStack_3c = fStack_3c * fVar11;
        if (*piVar1 == 0) {
          piVar3 = (int *)*piVar1;
          if (piVar3 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          FUN_00628450(*(int **)(DAT_016b3c08 + 0x161bc),*param_1,0,piVar1);
          fStack_5c = (fStack_44 + fStack_50) * 0.5;
          fStack_34 = (float)DAT_016b3c28;
          fStack_30 = (float)DAT_016b3c2c;
          sStack_36 = 0;
          fStack_2c = (float)DAT_016b3c30;
          fStack_58 = (fStack_40 + fStack_4c) * 0.5;
          fStack_54 = (fStack_3c + fStack_48) * 0.5;
          uStack_38 = 0;
          fStack_28 = 1.0;
          FUN_0041cb40(auStack_24,&DAT_016b3dac);
          fStack_28 = fStack_44 - fStack_50;
          uStack_38 = uStack_38 | 4;
          fStack_30 = fStack_58;
          fStack_2c = fStack_54;
          sStack_36 = sStack_36 + 2;
          fStack_34 = fStack_5c;
          (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
        }
        (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 4,&param_2,1);
      }
    }
    iVar5 = FUN_00b72230((void *)(DAT_016b3c04 + 0x38),&local_64);
  }
  return;
}
#undef local_64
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
#undef sStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e5e590 @ 0x00e5e590 (SporeApp(V2).c:1650460) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5e590_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = *(float *)(param_1 + 0x4c);
  uVar11 = *(ushort *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x50);
  fVar4 = *(float *)(param_1 + 0x54);
  fVar5 = *(float *)(param_1 + 0x58);
  FUN_0041cb40(&local_24,(undefined4 *)(param_1 + 0x5c));
  *(undefined4 *)(param_1 + 0x4c) = *param_2;
  *(undefined4 *)(param_1 + 0x50) = param_2[1];
  uVar12 = param_2[2];
  *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 4;
  *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
  *(undefined4 *)(param_1 + 0x54) = uVar12;
  if (((*(int *)(param_1 + 0x248) != 0) && (1 < *(int *)(param_1 + 0x250))) &&
     (iVar16 = 0, 0 < *(int *)(param_1 + 0x250))) {
    piVar15 = (int *)(param_1 + 0x254);
    do {
      iVar13 = *piVar15;
      iVar14 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar17 = *(float *)(iVar14 + 4 + iVar13 * 0xc) - fVar2;
      fVar18 = *(float *)(iVar14 + 8 + iVar13 * 0xc) - fVar3;
      fVar19 = *(float *)(iVar14 + 0xc + iVar13 * 0xc) - fVar4;
      pfVar1 = (float *)(iVar14 + 4 + iVar13 * 0xc);
      *pfVar1 = fVar17;
      pfVar1[1] = fVar18;
      pfVar1[2] = fVar19;
      if (fVar5 != 1.0) {
        fVar20 = 1.0 / fVar5;
        *pfVar1 = fVar17 * fVar20;
        pfVar1[1] = fVar18 * fVar20;
        pfVar1[2] = fVar19 * fVar20;
      }
      if ((uVar11 & 2) != 0) {
        fVar17 = pfVar1[2];
        fVar18 = pfVar1[1];
        fVar19 = *pfVar1;
        *pfVar1 = fVar17 * local_1c + fVar18 * local_20 + fVar19 * local_24;
        pfVar1[1] = fVar17 * local_10 + fVar18 * local_14 + fVar19 * local_18;
        pfVar1[2] = fVar17 * local_4 + fVar18 * local_8 + fVar19 * local_c;
      }
      if ((*(byte *)(param_1 + 0x48) & 2) != 0) {
        fVar17 = pfVar1[2];
        fVar18 = pfVar1[1];
        fVar19 = *pfVar1;
        fVar20 = *(float *)(param_1 + 0x6c);
        fVar6 = *(float *)(param_1 + 0x78);
        fVar7 = *(float *)(param_1 + 0x60);
        fVar8 = *(float *)(param_1 + 0x7c);
        fVar9 = *(float *)(param_1 + 0x70);
        fVar10 = *(float *)(param_1 + 100);
        *pfVar1 = *(float *)(param_1 + 0x74) * fVar17 + *(float *)(param_1 + 0x68) * fVar18 +
                  *(float *)(param_1 + 0x5c) * fVar19;
        pfVar1[1] = fVar6 * fVar17 + fVar20 * fVar18 + fVar7 * fVar19;
        pfVar1[2] = fVar8 * fVar17 + fVar9 * fVar18 + fVar10 * fVar19;
      }
      fVar17 = *(float *)(param_1 + 0x58);
      fVar18 = pfVar1[2];
      fVar19 = *pfVar1;
      pfVar1[2] = fVar18 * fVar17;
      fVar20 = pfVar1[1];
      pfVar1[1] = fVar17 * fVar20;
      *pfVar1 = fVar19 * fVar17;
      fVar6 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
      iVar16 = iVar16 + 1;
      *pfVar1 = fVar19 * fVar17 + *(float *)(param_1 + 0x4c);
      pfVar1[1] = fVar6 + fVar17 * fVar20;
      pfVar1[2] = fVar7 + fVar18 * fVar17;
      piVar15 = piVar15 + 1;
    } while (iVar16 < *(int *)(param_1 + 0x250));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5e850 @ 0x00e5e850 (SporeApp(V2).c:1650568) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5e850_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = *(float *)(param_1 + 0x4c);
  local_30 = *(float *)(param_1 + 0x50);
  local_2c = *(float *)(param_1 + 0x54);
  local_28 = *(float *)(param_1 + 0x58);
  local_38 = CONCAT22(GHIDRA_PART(ushort, local_38, 2),*(undefined2 *)(param_1 + 0x48));
  FUN_0041cb40(&local_24,(undefined4 *)(param_1 + 0x5c));
  puVar9 = FUN_0059c190(local_5c,param_2);
  puVar12 = (undefined4 *)(param_1 + 0x5c);
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
  *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | 2;
  if (((*(int *)(param_1 + 0x248) != 0) && (1 < *(int *)(param_1 + 0x250))) &&
     (iVar10 = 0, 0 < *(int *)(param_1 + 0x250))) {
    piVar11 = (int *)(param_1 + 0x254);
    do {
      iVar7 = *piVar11;
      iVar8 = *(int *)(DAT_016b3c04 + 0x4108);
      fVar13 = *(float *)(iVar8 + 4 + iVar7 * 0xc) - local_34;
      fVar14 = *(float *)(iVar8 + 8 + iVar7 * 0xc) - local_30;
      fVar15 = *(float *)(iVar8 + 0xc + iVar7 * 0xc) - local_2c;
      pfVar1 = (float *)(iVar8 + 4 + iVar7 * 0xc);
      *pfVar1 = fVar13;
      pfVar1[1] = fVar14;
      pfVar1[2] = fVar15;
      if (local_28 != 1.0) {
        fVar16 = 1.0 / local_28;
        *pfVar1 = fVar13 * fVar16;
        pfVar1[1] = fVar14 * fVar16;
        pfVar1[2] = fVar15 * fVar16;
      }
      if ((local_38 & 2) != 0) {
        fVar13 = pfVar1[2];
        fVar14 = pfVar1[1];
        fVar15 = *pfVar1;
        *pfVar1 = fVar13 * local_1c + fVar14 * local_20 + fVar15 * local_24;
        pfVar1[1] = fVar13 * local_10 + fVar14 * local_14 + fVar15 * local_18;
        pfVar1[2] = fVar13 * local_4 + fVar14 * local_8 + fVar15 * local_c;
      }
      if ((*(byte *)(param_1 + 0x48) & 2) != 0) {
        fVar13 = pfVar1[2];
        fVar14 = pfVar1[1];
        fVar15 = *pfVar1;
        fVar16 = *(float *)(param_1 + 0x78);
        fVar2 = *(float *)(param_1 + 0x60);
        fVar3 = *(float *)(param_1 + 0x6c);
        fVar4 = *(float *)(param_1 + 100);
        fVar5 = *(float *)(param_1 + 0x7c);
        fVar6 = *(float *)(param_1 + 0x70);
        *pfVar1 = *(float *)(param_1 + 0x74) * fVar13 + *(float *)(param_1 + 0x68) * fVar14 +
                  *(float *)(param_1 + 0x5c) * fVar15;
        pfVar1[1] = fVar2 * fVar15 + fVar16 * fVar13 + fVar3 * fVar14;
        pfVar1[2] = fVar4 * fVar15 + fVar5 * fVar13 + fVar6 * fVar14;
      }
      fVar13 = *(float *)(param_1 + 0x58);
      fVar14 = pfVar1[2];
      fVar15 = pfVar1[1];
      *pfVar1 = fVar13 * *pfVar1;
      pfVar1[1] = fVar13 * fVar15;
      pfVar1[2] = fVar14 * fVar13;
      fVar16 = *(float *)(param_1 + 0x50);
      fVar2 = *(float *)(param_1 + 0x54);
      iVar10 = iVar10 + 1;
      *pfVar1 = *(float *)(param_1 + 0x4c) + *pfVar1;
      pfVar1[1] = fVar16 + fVar13 * fVar15;
      pfVar1[2] = fVar2 + fVar14 * fVar13;
      piVar11 = piVar11 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x250));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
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
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5eb20 @ 0x00e5eb20 (SporeApp(V2).c:1650680) [ci_lift, unknown_ret]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
undefined4 FUN_00e5eb20_ghidra(float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_2 + 0x68) * -DAT_015a7c38 + *(float *)(param_2 + 0x74) * -DAT_015a7c3c +
          -DAT_015a7c34 * *(float *)(param_2 + 0x5c);
  fVar3 = *(float *)(param_2 + 0x60) * -DAT_015a7c34 + *(float *)(param_2 + 0x6c) * -DAT_015a7c38 +
          *(float *)(param_2 + 0x78) * -DAT_015a7c3c;
  fVar1 = 1.0 / SQRT(fVar2 * fVar2 + fVar3 * fVar3 + 1e-08);
  *param_1 = fVar1 * fVar2;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar1 * 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))

// FUN_00e5ec10 @ 0x00e5ec10 (SporeApp(V2).c:1650700) [ci_lift, regvars]
#undef DAT_015a7d3c
#undef DAT_016b3c04
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5ec10_ghidra(void)
{
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if (uVar1 == 0) {
    return 0;
  }
  *(undefined1 *)(DAT_016b3c04 + 0x51db) = 1;
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 0x2b;
  *(undefined1 *)(uVar1 + 0x1ac) = 0;
  uVar2 = FUN_00e5e590(uVar1,&DAT_015a7d3c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_015a7d3c
#undef DAT_016b3c04
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ec70 @ 0x00e5ec70 (SporeApp(V2).c:1650723) [ci_lift, frame, regvars]
#undef DAT_015a7d3c
#undef DAT_016b3c04
#undef DAT_016b3c10
#define DAT_015a7d3c (*(float *)GIMG(0x15a7d3c))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c10 (*(uint *)GIMG(0x16b3c10))
undefined4 FUN_00e5ec70_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),in_EAX);
  if (uVar1 == 0) {
    return 0;
  }
  FUN_00743b50(&local_4);
  iVar2 = FUN_00e4ce40(&local_4);
  iVar2 = *(int *)(iVar2 + 0xdc);
  FUN_00e82130(&local_4);
  if (iVar2 == 0) {
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x54),DAT_016b3c10);
    if ((param_1 < DAT_015a8438) && (uVar3 == 0)) {
      FUN_00e56870();
    }
  }
  *(undefined1 *)(uVar1 + 0x178) = 1;
  *(undefined1 *)(uVar1 + 0x17c) = 1;
  *(undefined1 *)(uVar1 + 0x17b) = 1;
  *(undefined4 *)(uVar1 + 0x18c) = 0x2c;
  *(undefined1 *)(uVar1 + 0x1ac) = 0;
  uVar4 = FUN_00e5e590(uVar1,&DAT_015a7d3c);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_4
#undef DAT_015a7d3c
#undef DAT_016b3c04
#undef DAT_016b3c10
#define DAT_015a7d3c (*(undefined4 *)GIMG(0x15a7d3c))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c10 (*(undefined4 *)GIMG(0x16b3c10))

// FUN_00e5ed20 @ 0x00e5ed20 (SporeApp(V2).c:1650758) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5ed20_ghidra(uint param_1, float *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (uVar1 != 0) {
    return (undefined4)FUN_00e5e850(uVar1,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ed50 @ 0x00e5ed50 (SporeApp(V2).c:1650773) [frame]
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5ed50(uint param_1, float *param_2, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar1 = (int *)FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(piVar1 + 0x5e) = 1;
  switch(piVar1[99]) {
  case 0x28: ;
    if (*piVar1 != *(int *)(DAT_016b3c04 + 0x411c)) goto switchD_00e5ed8d_caseD_1;
  case 0: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x30: ;
    piVar1[99] = 0x2f;
  default: ;
switchD_00e5ed8d_caseD_1: ;
    local_28 = -DAT_015a7c34;
    local_24 = (float)(DAT_015a7c38 ^ 0x80000000);
    local_20 = (float)(DAT_015a7c3c ^ 0x80000000);
    pfVar2 = (float *)FUN_0059aed0(local_1c,&local_28,param_3);
    fVar4 = 1.0 - param_4 / param_5;
    fVar7 = param_2[2] + (-pfVar2[2] - param_2[2]) * fVar4;
    fVar6 = param_2[1] + (-pfVar2[1] - param_2[1]) * fVar4;
    fVar5 = *param_2 + (-*pfVar2 - *param_2) * fVar4;
    fVar4 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
    local_28 = -(fVar4 * fVar5);
    local_24 = -(fVar6 * fVar4);
    local_20 = -(fVar7 * fVar4);
    FUN_0069b600(local_10,&local_28,(float *)&DAT_015a7c40);
    uVar3 = FUN_00e5e850((int)piVar1,local_10);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ef40 @ 0x00e5ef40 (SporeApp(V2).c:1650828) [frame]
#undef DAT_015a7c24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(uint *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(uint *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
float10 FUN_00e5ef40(int param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float10 fVar2;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00e5eb20(local_18,param_1);
  local_24 = -DAT_015a7c34;
  local_20 = (float)(DAT_015a7c38 ^ 0x80000000);
  local_1c = (float)(DAT_015a7c3c ^ 0x80000000);
  pfVar1 = (float *)FUN_0059aed0(local_c,&local_24,(float *)(param_1 + 0x14));
  local_24 = *pfVar1;
  local_20 = pfVar1[1];
  local_1c = pfVar1[2];
  fVar2 = FUN_006994a0(local_18,&local_24,(float *)&DAT_015a7c40);
  if ((float10)DAT_015a7c24 <= fVar2) {
    fVar2 = (float10)((float)fVar2 - DAT_016b3dd0);
  }
  return fVar2;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef DAT_015a7c24
#undef DAT_015a7c34
#undef DAT_015a7c38
#undef DAT_015a7c3c
#undef DAT_015a7c40
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_015a7c38 (*(float *)GIMG(0x15a7c38))
#define DAT_015a7c3c (*(float *)GIMG(0x15a7c3c))
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e5f010 @ 0x00e5f010 (SporeApp(V2).c:1650856) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5f010(uint param_1, uint param_2, double param_3_, int param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  if ((uVar5 != 0) && (uVar4 != 0)) {
    fVar1 = *(float *)(uVar5 + 0x4c);
    fVar2 = *(float *)(uVar5 + 0x50);
    fVar3 = *(float *)(uVar5 + 0x54);
    local_18 = *(float *)(uVar4 + 0x4c) - fVar1;
    local_14 = *(float *)(uVar4 + 0x50) - fVar2;
    local_10 = *(float *)(uVar4 + 0x54) - fVar3;
    if ((param_4 == '\0') &&
       (param_3 < SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18))) {
      FUN_00449c20(&local_c,&local_18);
      local_c = fVar1 + local_c * param_3;
      local_8 = fVar2 + local_8 * param_3;
      local_4 = fVar3 + local_4 * param_3;
      FUN_00e5e590(uVar4,&local_c);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f160 @ 0x00e5f160 (SporeApp(V2).c:1650894) [frame]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e5f160(uint param_1, uint param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_1);
  if ((uVar2 == 0) && (8.0 < *(float *)(param_3 + 0x1c))) {
    *(undefined4 *)(param_3 + 0x1c) = 0x41000000;
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_2);
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x516c));
  if (uVar3 != 0) {
    *(undefined4 *)(DAT_016b3c0c + 0xe0) = *(undefined4 *)(DAT_016b3c04 + 0x516c);
    *(undefined4 *)(DAT_016b3c0c + 0xf4) = 0x40a00000;
    *(undefined4 *)(DAT_016b3c0c + 0x80) = 0x41200000;
    if (uVar2 != 0) {
      fVar5 = *(float *)(uVar2 + 0x54) - *(float *)(uVar3 + 0x54);
      fVar4 = *(float *)(uVar2 + 0x50) - *(float *)(uVar3 + 0x50);
      fVar6 = *(float *)(uVar2 + 0x4c) - *(float *)(uVar3 + 0x4c);
      fVar1 = 1.0 / SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 + 1e-08);
      *(float *)(uVar2 + 0xc) = fVar4 * fVar1 * 10.0 + *(float *)(uVar2 + 0x50);
      *(float *)(uVar2 + 8) = *(float *)(uVar2 + 0x4c) + fVar1 * fVar6 * 10.0;
      *(float *)(uVar2 + 0x10) = *(float *)(uVar2 + 0x54) + fVar5 * fVar1 * 10.0;
      local_c = fVar1 * fVar6 * 2.0 * param_4 + *(float *)(uVar2 + 0x4c);
      local_8 = fVar4 * fVar1 * 2.0 * param_4 + *(float *)(uVar2 + 0x50);
      local_4 = *(float *)(uVar2 + 0x54) + fVar5 * fVar1 * 2.0 * param_4;
      FUN_00e5e590(uVar2,&local_c);
    }
  }
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar2 != 0) {
    *(uint *)(uVar2 + 0x170) = param_1;
    *(undefined1 *)(uVar2 + 0x178) = 1;
    *(undefined1 *)(uVar2 + 0x17c) = 1;
    *(undefined1 *)(uVar2 + 0x17b) = 1;
    *(undefined1 *)(uVar2 + 0x16c) = 1;
    *(undefined1 *)(uVar2 + 4) = 1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e5f360 @ 0x00e5f360 (SporeApp(V2).c:1650946) [frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5f360(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_00e58ef0(&local_10,&local_c,&local_8,&local_4);
  piVar4 = (int *)FUN_00e58e30();
  if (piVar3 != (int *)0x0) {
    DAT_016b3c04[1] = (int)(*(float *)(&DAT_01483bc8 + local_10 * 4) / (float)DAT_016b3c04[0x1453]);
    DAT_016b3c04[3] = (int)(local_c * 2.0);
    DAT_016b3c04[4] = (int)(local_8 * 2.0);
    DAT_016b3c04[5] = local_4;
    DAT_016b3c04[6] = 0;
    piVar2 = DAT_016b3c04;
    piVar1 = (int *)*DAT_016b3c04;
    if ((piVar1 == (int *)0x0) || ((int *)piVar1[2] != piVar3)) {
      if (piVar1 != (int *)0x0) {
        *DAT_016b3c04 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_00e4cc50(piVar3,piVar2);
    }
  }
  if (piVar3 != piVar4) {
    FUN_00e4ced0(piVar4);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f450 @ 0x00e5f450 (SporeApp(V2).c:1650984)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e5f450(undefined4 param_1, undefined4 param_2, uint param_3, ushort *param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b72160((int *)(DAT_016b3c04 + 0x8c));
  if (uVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_3);
  *(undefined4 *)(iVar2 + 0x36c) = param_1;
  *(uint *)(iVar2 + 0x370) = uVar1;
  iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x8c),uVar1);
  *(undefined4 *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(uint *)(iVar2 + 0xc) = param_3;
  FUN_00537dc0((void *)(iVar2 + 0x10),param_4);
  *(undefined1 *)(iVar2 + 0x48) = param_5;
  return uVar1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f4d0 @ 0x00e5f4d0 (SporeApp(V2).c:1651009) [ci_lift, frame, regvars, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e5f4d0_ghidra(uint param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  int iVar2;
  float *unaff_EDI;
  float10 fVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_2 != 0.0) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
    fVar3 = SP_ilerp(0.0,param_3,param_2);
    fVar1 = (float)fVar3;
    local_c = *(float *)(iVar2 + 0x4c) + (*unaff_EDI - *(float *)(iVar2 + 0x4c)) * fVar1;
    local_8 = *(float *)(iVar2 + 0x50) + (unaff_EDI[1] - *(float *)(iVar2 + 0x50)) * fVar1;
    local_4 = *(float *)(iVar2 + 0x54) + (unaff_EDI[2] - *(float *)(iVar2 + 0x54)) * fVar1;
    FUN_00e5e590(iVar2,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f590 @ 0x00e5f590 (SporeApp(V2).c:1651034) [frame]
undefined4 FUN_00e5f590(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  uint3 uVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00e5eb20(&local_c,param_1);
  uVar1 = (uint3)((uint)param_2 >> 8);
  if (local_c * (*param_2 - *(float *)(param_1 + 0x4c)) +
      local_8 * (param_2[1] - *(float *)(param_1 + 0x50)) +
      local_4 * (param_2[2] - *(float *)(param_1 + 0x54)) < 0.0) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e5f610 @ 0x00e5f610 (SporeApp(V2).c:1651054) [ci_lift, regvars, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
undefined4 FUN_00e5f610_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = DAT_016b3cb0;
  fVar4 = DAT_016b3ca4;
  fVar6 = DAT_016b3ca0;
  fVar3 = DAT_016b3cac;
  if (in_EAX == 0) {
    fVar4 = (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
    fVar3 = (DAT_016b3c94 + DAT_016b3c88) * 0.5;
    fVar5 = (DAT_016b3c98 - DAT_016b3c8c) + fVar4;
    fVar4 = fVar4 - (DAT_016b3c98 - DAT_016b3c8c);
    fVar6 = fVar3 - (DAT_016b3c94 - DAT_016b3c88);
    fVar3 = (DAT_016b3c94 - DAT_016b3c88) + fVar3;
  }
  fVar2 = FUN_00e51ff0(unaff_ESI);
  fVar7 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + unaff_ESI * 4) /
                        (float10)*(float *)(DAT_016b3c04 + 0x514c)) * fVar2 * (float10)0.85);
  iVar1 = (int)ROUND(fVar7 * fVar6);
  if (fVar7 * fVar6 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_1 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar4);
  if (fVar7 * fVar4 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_2 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar3);
  if ((float)iVar1 < fVar7 * fVar3) {
    iVar1 = iVar1 + 1;
  }
  *param_3 = iVar1;
  iVar1 = (int)ROUND(fVar7 * fVar5);
  if ((float)iVar1 < fVar7 * fVar5) {
    iVar1 = iVar1 + 1;
  }
  *param_4 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#undef DAT_016b3c88
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))

// FUN_00e5f810 @ 0x00e5f810 (SporeApp(V2).c:1651107) [ci_lift, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e5f810_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c);
  if (iVar1 == 1000) {
    puVar3 = &DAT_01483e58;
  }
  else {
    iVar7 = 0;
    if (-1 < iVar1) {
      piVar4 = &DAT_01483c2c;
      do {
        piVar4 = piVar4 + 7;
        iVar7 = iVar7 + 1;
      } while (*piVar4 <= iVar1);
    }
    puVar3 = &DAT_01483c0c + iVar7 * 7;
  }
  uVar5 = *puVar3;
  if (((int)uVar5 <= *(int *)(param_1 + 4) + 1) &&
     (uVar5 = uVar5 + 5, *(int *)(param_1 + 4) <= (int)uVar5)) {
    uVar6 = FUN_00e5f610(&param_1,&local_8,&local_c,&local_4);
    iVar1 = *(int *)(iVar2 + 8);
    uVar5 = CONCAT31((int3)((uint)uVar6 >> 8),1);
    if ((param_1 <= iVar1) &&
       (((iVar1 < local_c && (iVar1 = *(int *)(iVar2 + 0xc), local_8 <= iVar1)) && (iVar1 < local_4)
        ))) {
      return uVar5;
    }
  }
  return uVar5 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5f8c0 @ 0x00e5f8c0 (SporeApp(V2).c:1651154) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
bool FUN_00e5f8c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = DAT_016b3c04;
  iVar1 = *(int *)(param_1 + 0x358);
  if (iVar1 == -1) {
    return false;
  }
  iVar3 = FUN_00e4ee60(this,*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  if (iVar1 + 1 < iVar3) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0x3a1d4952;
  }
  else {
    uVar4 = FUN_00b721d0((void *)(iVar2 + 0x1c),*(uint *)(param_1 + 0x36c));
    iVar1 = DAT_016b3c04;
    if (uVar4 == 0) {
      iVar2 = *(int *)(param_1 + 0x358);
      local_14 = (uint)(*(int *)(param_1 + 0x35c) != *(int *)(DAT_016b3c04 + 0x40fc));
      local_10 = iVar2;
      fVar6 = FUN_00e51ff0(iVar2);
      fVar8 = 1.0 / (float)(((float10)*(float *)(&DAT_01483bc8 + iVar2 * 4) /
                            (float10)*(float *)(iVar1 + 0x514c)) * fVar6 * (float10)0.85);
      fVar7 = *(float *)(param_1 + 0x4c) * fVar8;
      local_c = (int)ROUND(fVar7);
      if (fVar7 < (float)local_c) {
        local_c = local_c + -1;
      }
      fVar8 = *(float *)(param_1 + 0x50) * fVar8;
      local_8 = (int)ROUND(fVar8);
      if (fVar8 < (float)local_8) {
        local_8 = local_8 + -1;
      }
      uVar5 = FUN_00e5f810((int)&local_14);
      return (char)uVar5 == '\0';
    }
  }
  return false;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5fa00 @ 0x00e5fa00 (SporeApp(V2).c:1651209) [ci_lift, frame, regvars]
int FUN_00e5fa00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int in_EAX;
  int iVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00e5f610(&local_c,&local_10,&local_8,&local_4);
  for (iVar2 = local_c; iVar1 = local_10, iVar2 < local_8; iVar2 = iVar2 + 1) {
    for (; iVar1 < local_4; iVar1 = iVar1 + 1) {
      param_2[3] = iVar1;
      param_2[2] = iVar2;
      param_2[1] = (int)this + in_EAX;
      *param_2 = param_1;
      param_2 = param_2 + 5;
    }
  }
  return (local_8 - local_c) * (local_4 - local_10);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e5fa80 @ 0x00e5fa80 (SporeApp(V2).c:1651235) [ci_lift, regvars]
int FUN_00e5fa80_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = FUN_00e5fa00(param_1,0,unaff_EDI);
  iVar2 = FUN_00e5fa00(param_1,0,unaff_EDI + iVar1 * 5);
  iVar3 = FUN_00e5fa00(param_1,0,unaff_EDI + (iVar1 + iVar2) * 5);
  iVar3 = iVar1 + iVar2 + iVar3;
  iVar1 = FUN_00e5fa00(param_1,0,unaff_EDI + iVar3 * 5);
  iVar3 = iVar3 + iVar1;
  iVar1 = FUN_00e5fa00(param_1,1,unaff_EDI + iVar3 * 5);
  iVar3 = iVar3 + iVar1;
  iVar1 = FUN_00e5fa00(param_1,1,unaff_EDI + iVar3 * 5);
  iVar3 = iVar3 + iVar1;
  iVar1 = FUN_00e5fa00(param_1,1,unaff_EDI + iVar3 * 5);
  iVar3 = iVar3 + iVar1;
  iVar1 = FUN_00e5fa00(param_1,1,unaff_EDI + iVar3 * 5);
  iVar3 = iVar3 + iVar1;
  iVar1 = FUN_00e5fa00(param_1,1,unaff_EDI + iVar3 * 5);
  return iVar1 + iVar3;
}

// FUN_00e5fb50 @ 0x00e5fb50 (SporeApp(V2).c:1651263)
float * FUN_00e5fb50(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[3] = -3.4028235e+38;
  param_1[2] = 3.4028235e+38;
  param_1[4] = -3.4028235e+38;
  param_1[5] = -3.4028235e+38;
  fVar4 = FUN_009360d0((int *)&DAT_01601760);
  fVar5 = (float10)(1.0 - param_3);
  fVar4 = fVar4 * fVar5;
  fVar6 = (float10)0;
  if ((fVar5 <= fVar4) || (fVar5 = fVar4, fVar6 <= fVar4)) {
    fVar6 = fVar5;
  }
  fVar4 = FUN_009360d0((int *)&DAT_01601760);
  fVar5 = (float10)(1.0 - param_3);
  fVar4 = fVar4 * fVar5;
  if ((fVar4 < fVar5) && (fVar5 = fVar4, fVar4 < (float10)0)) {
    fVar5 = (float10)0;
  }
  *param_1 = (param_2[3] - *param_2) * (float)fVar6 + *param_2;
  fVar1 = param_2[4];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  param_1[2] = 0.0;
  param_1[1] = (float)(((float10)fVar1 - (float10)fVar2) * fVar5 + (float10)fVar3);
  param_1[3] = (param_2[3] - *param_2) * param_3 + *param_1;
  param_1[4] = (param_2[4] - param_2[1]) * param_3 + param_1[1];
  param_1[5] = 0.0;
  return param_1;
}

// FUN_00e5fc90 @ 0x00e5fc90 (SporeApp(V2).c:1651306) [ci_lift, frame]
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
float * FUN_00e5fc90_ghidra(float *param_1, int param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  switch(param_3) {
  case 1: ;
    pfVar3 = (float *)FUN_00e5eb20(local_c,param_2);
    fVar4 = *pfVar3;
    fVar5 = pfVar3[1];
    fVar6 = pfVar3[2];
    break;
  case 2: ;
    fVar4 = *(float *)(param_2 + 0x68) * DAT_015a7c2c + *(float *)(param_2 + 0x74) * DAT_015a7c30 +
            *(float *)(param_2 + 0x5c) * DAT_015a7c28;
    fVar5 = *(float *)(param_2 + 0x6c) * DAT_015a7c2c + *(float *)(param_2 + 0x78) * DAT_015a7c30 +
            *(float *)(param_2 + 0x60) * DAT_015a7c28;
    fVar6 = *(float *)(param_2 + 0x70) * DAT_015a7c2c + *(float *)(param_2 + 0x7c) * DAT_015a7c30 +
            *(float *)(param_2 + 100) * DAT_015a7c28;
    break;
  case 3: ;
    fVar7 = *(float *)(param_2 + 0x4c) -
            (*(float *)(param_2 + 0x68) * DAT_015a7c2c + *(float *)(param_2 + 0x74) * DAT_015a7c30 +
            *(float *)(param_2 + 0x5c) * DAT_015a7c28) * 10.0;
    fVar4 = *(float *)(param_2 + 0x50) -
            (*(float *)(param_2 + 0x6c) * DAT_015a7c2c + *(float *)(param_2 + 0x78) * DAT_015a7c30 +
            *(float *)(param_2 + 0x60) * DAT_015a7c28) * 10.0;
    fVar5 = *(float *)(param_2 + 0x54) -
            (*(float *)(param_2 + 0x70) * DAT_015a7c2c + *(float *)(param_2 + 0x7c) * DAT_015a7c30 +
            *(float *)(param_2 + 100) * DAT_015a7c28) * 10.0;
    goto LAB_00e5fd68;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),param_4);
    if (uVar1 != 0) {
      FUN_00e5aab0(param_1,param_4);
      return param_1;
    }
  case 0: ;
    fVar4 = DAT_015a7c40;
    fVar5 = DAT_015a7c44;
    fVar6 = DAT_015a7c48;
    break;
  case 9: ;
    *param_1 = *(float *)(param_2 + 8);
    param_1[1] = *(float *)(param_2 + 0xc);
    param_1[2] = *(float *)(param_2 + 0x10);
    return param_1;
  case 10: ;
    iVar2 = FUN_00e5aae0();
    if ((char)iVar2 != '\0') {
      *param_1 = local_18;
      param_1[1] = local_14;
      param_1[2] = local_10;
      return param_1;
    }
  default: ;
switchD_00e5fca6_default: ;
    *param_1 = *(float *)(param_2 + 0x4c);
    param_1[1] = *(float *)(param_2 + 0x50);
    param_1[2] = *(float *)(param_2 + 0x54);
    return param_1;
  case 0xb: ;
    uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
    if (uVar1 != 0) {
      *param_1 = *(float *)(uVar1 + 0x4c);
      param_1[1] = *(float *)(uVar1 + 0x50);
      param_1[2] = *(float *)(uVar1 + 0x54);
      return param_1;
    }
    goto switchD_00e5fca6_default;
  }
  fVar7 = *(float *)(param_2 + 0x4c) + fVar4 * 10.0;
  fVar4 = *(float *)(param_2 + 0x50) + fVar5 * 10.0;
  fVar5 = *(float *)(param_2 + 0x54) + fVar6 * 10.0;
LAB_00e5fd68: ;
  *param_1 = fVar7;
  param_1[1] = fVar4;
  param_1[2] = fVar5;
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015a7c40
#undef DAT_016b3c04
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e5ff70 @ 0x00e5ff70 (SporeApp(V2).c:1651403) [ci_lift, code_label, frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e5ff70_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_00e60018();
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  void *this;
  float10 fVar6;
  float fVar7;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)(DAT_016b3c04 + 0x51b4) == -1) {
    return;
  }
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x51b0));
  uVar2 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if ((((uVar1 == 0) || (*(char *)(uVar1 + 0x112) == '\x01')) || (uVar2 == 0)) ||
     (iVar3 = FUN_00e573e0(this,uVar2,uVar1), iVar3 != 3)) {
    iVar3 = *(int *)(DAT_016b3c04 + 0x51b4);
    if (iVar3 == 3) goto LAB_00e60018;
    if (iVar3 == -1) goto LAB_00e6007d;
  }
  else {
    uVar4 = FUN_00e5cd00();
    if ((char)uVar4 == '\0') {
      fVar6 = FUN_00e50060();
      local_4 = (float)fVar6;
      pfVar5 = &local_4;
      if (fVar6 <= (float10)*(float *)(DAT_016b3c04 + 0x51b8)) {
        pfVar5 = (float *)(DAT_016b3c04 + 0x51b8);
      }
      *(float *)(DAT_016b3c04 + 0x51b8) = *pfVar5;
      return;
    }
    fVar7 = *(float *)(DAT_016b3c04 + 0x51b8) - param_1;
    *(float *)(DAT_016b3c04 + 0x51b8) = fVar7;
    if (0.0 < fVar7) {
      return;
    }
    iVar3 = *(int *)(DAT_016b3c04 + 0x51b4);
    if (iVar3 == 3) {
LAB_00e60018: ;
      FUN_00e53460();
      goto LAB_00e6007d;
    }
  }
  *(undefined4 *)((iVar3 + 8) * 0x10 + *(int *)(DAT_016b3c04 + 0x5190)) = 3;
LAB_00e6007d: ;
  *(undefined4 *)(DAT_016b3c04 + 0x51b4) = 0xffffffff;
  *(undefined4 *)(DAT_016b3c04 + 0x51b0) = 0;
  return;
}
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e600a0 @ 0x00e600a0 (SporeApp(V2).c:1651462) [code_label, frame, vcall_this]
#undef DAT_015a7c34
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b4444
#undef _DAT_016b4448
#undef _DAT_016b4450
#undef _DAT_016b4454
#undef _DAT_016b4458
#undef _DAT_016b445c
#define DAT_015a7c34 (*(float *)GIMG(0x15a7c34))
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define _DAT_016b4444 (*(undefined4 *)GIMG(0x16b4444))
#define _DAT_016b4448 (*(undefined4 *)GIMG(0x16b4448))
#define _DAT_016b4450 (*(undefined4 *)GIMG(0x16b4450))
#define _DAT_016b4454 (*(undefined4 *)GIMG(0x16b4454))
#define _DAT_016b4458 (*(undefined4 *)GIMG(0x16b4458))
#define _DAT_016b445c (*(undefined4 *)GIMG(0x16b445c))
void FUN_00e600a0(double param_1_, int param_2_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00e60910();
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *this;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar2 = FUN_00b3d4d0();
  if (*(char *)(iVar2 + 0x2a) != '\0') {
    return;
  }
  uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (param_2 == '\0') {
    local_8c = 1.5;
    local_60 = 6.0;
    local_70 = 0.0;
    if (uVar3 != 0) {
      local_70 = SQRT(*(float *)(uVar3 + 0x90) * *(float *)(uVar3 + 0x90) +
                      *(float *)(uVar3 + 0x94) * *(float *)(uVar3 + 0x94) +
                      *(float *)(uVar3 + 0x98) * *(float *)(uVar3 + 0x98));
      fVar11 = FUN_00e837c0();
      local_60 = (float)fVar11;
      fVar11 = FUN_00e837c0();
      local_8c = (float)fVar11;
    }
    uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c0c + 0xe0));
    iVar2 = DAT_016b3c0c;
    if (*(char *)(DAT_016b3c0c + 0xe4) == '\0') {
      if (uVar4 == 0) {
        if (uVar3 != 0) {
          local_7c = *(float *)(uVar3 + 0x4c);
          local_78 = *(float *)(uVar3 + 0x50);
          local_74 = *(float *)(uVar3 + 0x54);
          fVar11 = FUN_0040ae50();
          local_5c = (float)(fVar11 * (float10)1.5);
          pfVar5 = (float *)(iVar2 + 0x54);
          fVar15 = local_74 - *(float *)(iVar2 + 0x5c);
          fVar13 = local_78 - *(float *)(iVar2 + 0x58);
          if (0.25 < fVar15 * fVar15 + fVar13 * fVar13 + (local_7c - *pfVar5) * (local_7c - *pfVar5)
             ) {
            local_88 = *pfVar5 - local_7c;
            local_84 = *(float *)(iVar2 + 0x58) - local_78;
            local_80 = *(float *)(iVar2 + 0x5c) - local_74;
            FUN_00449c20(&local_6c,&local_88);
            local_88 = local_6c * 0.5 + local_7c;
            local_84 = local_68 * 0.5 + local_78;
            local_80 = local_64 * 0.5 + local_74;
            FUN_00e5ba90(pfVar5,&local_88,local_5c,param_1);
            iVar2 = DAT_016b3c0c;
          }
          fVar17 = *(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x68);
          fVar15 = *(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 100);
          fVar13 = *(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x60);
          if (1.0 < fVar17 * fVar17 + fVar15 * fVar15 + fVar13 * fVar13) {
            local_88 = *(float *)(iVar2 + 0x60) - *(float *)(iVar2 + 0x54);
            local_84 = *(float *)(iVar2 + 100) - *(float *)(iVar2 + 0x58);
            local_80 = *(float *)(iVar2 + 0x68) - *(float *)(iVar2 + 0x5c);
            FUN_00449c20(&local_7c,&local_88);
            local_88 = local_7c + *(float *)(iVar2 + 0x54);
            local_84 = *(float *)(iVar2 + 0x58) + local_78;
            local_80 = *(float *)(iVar2 + 0x5c) + local_74;
            FUN_00e5ba90((float *)(iVar2 + 0x60),&local_88,local_5c,param_1);
            iVar2 = DAT_016b3c0c;
          }
          if (0.25 < local_70) {
            pfVar5 = (float *)(iVar2 + 0x54);
            fVar13 = 0.5;
            goto LAB_00e60490;
          }
        }
      }
      else {
        pfVar5 = (float *)(uVar4 + 0x4c);
        FUN_00e5ba90((float *)(DAT_016b3c0c + 0x54),pfVar5,*(float *)(DAT_016b3c0c + 0xf4),param_1);
        fVar13 = *(float *)(DAT_016b3c0c + 0xf4);
        iVar2 = DAT_016b3c0c;
LAB_00e60490: ;
        FUN_00e5ba90((float *)(iVar2 + 0x60),pfVar5,fVar13,param_1);
        iVar2 = DAT_016b3c0c;
      }
    }
    else {
      FUN_00e5ba90((float *)(DAT_016b3c0c + 0x54),(float *)(DAT_016b3c0c + 0xe8),
                   *(float *)(DAT_016b3c0c + 0xf4),param_1);
      FUN_00e5ba90((float *)(DAT_016b3c0c + 0x60),(float *)(DAT_016b3c0c + 0xe8),
                   *(float *)(DAT_016b3c0c + 0xf4),param_1);
      iVar2 = DAT_016b3c0c;
    }
    fVar12 = (float10)1.4426950408889634 * -((float10)local_8c * (float10)param_1);
    fVar11 = ROUND(fVar12);
    fVar12 = (float10)f2xm1(fVar12 - fVar11);
    fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
    local_8c = (float)((float10)1 - fVar11);
    *(float *)(iVar2 + 0x48) =
         (((*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x60)) * local_60 +
          *(float *)(iVar2 + 0x54)) - *(float *)(iVar2 + 0x48)) * local_8c +
         *(float *)(iVar2 + 0x48);
    *(float *)(iVar2 + 0x4c) =
         *(float *)(iVar2 + 0x4c) +
         ((*(float *)(iVar2 + 0x58) +
          (*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 100)) * local_60) -
         *(float *)(iVar2 + 0x4c)) * local_8c;
    *(float *)(iVar2 + 0x50) =
         *(float *)(iVar2 + 0x50) +
         ((*(float *)(iVar2 + 0x5c) +
          (*(float *)(iVar2 + 0x5c) - *(float *)(iVar2 + 0x68)) * local_60) -
         *(float *)(iVar2 + 0x50)) * local_8c;
    if ((uVar3 != 0) && (*(int *)(DAT_016b3c0c + 0xe0) == 0)) {
      fVar13 = param_1 * 0.2 + *(float *)(DAT_016b3c0c + 0xbc);
      *(float *)(DAT_016b3c0c + 0xbc) = fVar13;
      local_8c = 1.0;
      local_58 = 0.0;
      if (0.0 <= fVar13) {
        local_58 = fVar13;
      }
      if (1.0 <= local_58) {
        local_58 = 1.0;
      }
      pfVar5 = (float *)(DAT_016b3c0c + 0xbc);
      *pfVar5 = local_58;
      fVar11 = FUN_00e50ed0(*pfVar5);
      iVar2 = DAT_016b3c0c;
      local_50 = (float)fVar11;
      if ((_DAT_016b445c & 1) == 0) {
        _DAT_016b445c = _DAT_016b445c | 1;
        _DAT_016b4450 = 7.0;
        _DAT_016b4454 = 5.0;
        _DAT_016b4458 = 0.0;
      }
      pfVar5 = (float *)(DAT_016b3c0c + 0x48);
      local_7c = *(float *)(DAT_016b3c0c + 0x48) - *(float *)(uVar3 + 0x4c);
      local_88 = local_50 * _DAT_016b4450;
      local_84 = local_50 * _DAT_016b4454;
      local_78 = *(float *)(DAT_016b3c0c + 0x4c) - *(float *)(uVar3 + 0x50);
      local_50 = local_50 * _DAT_016b4458;
      local_74 = *(float *)(DAT_016b3c0c + 0x50) - *(float *)(uVar3 + 0x54);
      fVar13 = SQRT(local_74 * local_74 + local_78 * local_78 + local_7c * local_7c);
      local_8c = fVar13;
      if (1.5258789e-05 < fVar13) {
        fVar15 = 1.0 / fVar13;
        local_6c = fVar15 * local_7c;
        local_68 = fVar15 * local_78;
        local_70 = fVar13;
        pfVar6 = &local_70;
        local_8c = ABS(local_88 / local_6c);
        if (ABS(local_88 / local_6c) <= fVar13) {
          pfVar6 = &local_8c;
        }
        local_70 = *pfVar6;
        pfVar7 = &local_70;
        local_8c = ABS(local_84 / local_68);
        if (ABS(local_84 / local_68) <= *pfVar6) {
          pfVar7 = &local_8c;
        }
        fVar13 = *pfVar7;
        fVar17 = *(float *)(uVar3 + 0x50);
        fVar14 = *(float *)(uVar3 + 0x54);
        *pfVar5 = *(float *)(uVar3 + 0x4c) + local_6c * fVar13;
        *(float *)(iVar2 + 0x4c) = fVar17 + local_68 * fVar13;
        *(float *)(iVar2 + 0x50) = fVar14 + fVar15 * local_74 * fVar13;
      }
      local_4c = local_88 + *pfVar5;
      local_58 = *pfVar5 - local_88;
      local_48 = *(float *)(iVar2 + 0x4c) + local_84;
      local_54 = *(float *)(iVar2 + 0x4c) - local_84;
      local_44 = *(float *)(iVar2 + 0x50) + local_50;
      local_50 = *(float *)(iVar2 + 0x50) - local_50;
      uVar18 = FUN_00e5ba10(&local_88,&local_58,(float *)(DAT_016b3c0c + 0x60));
      puVar10 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
      puVar8 = (undefined4 *)uVar18;
      *puVar10 = *puVar8;
      puVar10[1] = puVar8[1];
      puVar10[2] = puVar8[2];
    }
  }
  iVar2 = FUN_00b3d4d0();
  if (((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) ||
     (*(char *)(DAT_016b3c0c + 0x936) != '\0')) {
    fVar13 = 1.0;
  }
  else {
    fVar11 = FUN_00e837c0();
    fVar13 = (float)fVar11;
  }
  fVar12 = (float10)1.4426950408889634 * (float10)-4.0 * (float10)param_1;
  fVar11 = ROUND(fVar12);
  fVar12 = (float10)f2xm1(fVar12 - fVar11);
  fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
  local_8c = (float)fVar11;
  *(float *)(DAT_016b3c0c + 0x908) =
       (fVar13 - *(float *)(DAT_016b3c0c + 0x908)) * (1.0 - local_8c) +
       *(float *)(DAT_016b3c0c + 0x908);
  iVar1 = DAT_016b3c0c;
  iVar2 = *(int *)(DAT_016b3c0c + 0x88);
  local_80 = *(float *)(DAT_016b3c0c + 0x80);
  fVar13 = *(float *)(DAT_016b3c0c + 0x78);
  fVar15 = *(float *)(DAT_016b3c0c + 0x7c);
  puVar8 = (undefined4 *)(DAT_016b3c0c + 0x88);
  if (iVar2 == 0) {
    pfVar5 = (float *)(DAT_016b3c0c + 0x6c);
    local_8c = 1.0 - local_8c;
    fVar17 = *pfVar5 + (fVar13 - *pfVar5) * local_8c;
    fVar14 = *(float *)(DAT_016b3c0c + 0x70) + (fVar15 - *(float *)(DAT_016b3c0c + 0x70)) * local_8c
    ;
    fVar16 = *(float *)(DAT_016b3c0c + 0x74) +
             (local_80 - *(float *)(DAT_016b3c0c + 0x74)) * local_8c;
    *pfVar5 = fVar17;
    *(float *)(iVar1 + 0x70) = fVar14;
    *(float *)(iVar1 + 0x74) = fVar16;
    if (((fVar17 == fVar13) && (fVar14 == fVar15)) && (fVar16 == local_80)) {
      *puVar8 = 1;
    }
  }
  else {
    if (iVar2 == 1) {
      fVar13 = 1.0;
    }
    else {
      if (iVar2 != 2) goto LAB_00e60910;
      fVar13 = *(float *)(DAT_016b3c0c + 0x8c);
    }
    FUN_00e50a10((float *)(DAT_016b3c0c + 0x74),(float *)(DAT_016b3c0c + 0x84),local_80,fVar13,
                 param_1);
  }
LAB_00e60910: ;
  local_7c = *(float *)(DAT_016b3c0c + 0x48);
  local_78 = *(float *)(DAT_016b3c0c + 0x4c);
  local_74 = *(float *)(DAT_016b3c0c + 0x50);
  local_6c = *(float *)(DAT_016b3c0c + 0x6c);
  local_68 = *(float *)(DAT_016b3c0c + 0x70);
  local_8c = *(float *)(DAT_016b3c0c + 0x908);
  local_64 = *(float *)(DAT_016b3c0c + 0x74) * local_8c;
  if (uVar3 != 0) {
    fVar11 = FUN_00e513d0(0.5,1.0,local_8c,0.5,1.0);
    local_8c = (float)fVar11;
    local_7c = (local_7c - *(float *)(uVar3 + 0x4c)) * local_8c + *(float *)(uVar3 + 0x4c);
    local_78 = (local_78 - *(float *)(uVar3 + 0x50)) * local_8c + *(float *)(uVar3 + 0x50);
  }
  if (((param_2 != '\0') || (uVar3 == 0)) || (iVar2 = FUN_00e51900(uVar3), iVar2 == 0))
  goto switchD_00e60a12_caseD_a;
  switch(*(undefined4 *)(uVar3 + 0x1b0)) {
  case 7: ;
  case 8: ;
  case 9: ;
  case 0x2b: ;
  case 0x2c: ;
    FUN_00e83380(iVar2,-0x6736bd4d,&local_8c);
    local_60 = 0.95;
    pfVar5 = &local_60;
    if (local_8c <= 0.95) {
      pfVar5 = &local_8c;
    }
    fVar13 = *pfVar5;
    local_88 = local_6c + fVar13 * (DAT_016b3c28 - local_6c);
    local_84 = fVar13 * (DAT_016b3c2c - local_68) + local_68;
    local_80 = fVar13 * (DAT_016b3c30 - local_64) + local_64;
    local_6c = local_88;
    local_68 = local_84;
    local_64 = local_80;
  default: ;
    goto switchD_00e60a12_caseD_a;
  case 0x29: ;
    FUN_00e83380(iVar2,-0x6736bd4e,&local_60);
    uVar3 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c0c + 0xe0));
    if (uVar3 != 0) {
      local_88 = local_7c + local_60 * (*(float *)(uVar3 + 0x4c) - local_7c);
      local_84 = (*(float *)(uVar3 + 0x50) - local_78) * local_60 + local_78;
      local_80 = (*(float *)(uVar3 + 0x54) - local_74) * local_60 + local_74;
      local_7c = local_88;
      local_78 = local_84;
      local_74 = local_80;
    }
    FUN_00e83380(iVar2,-0x6736bd4d,&local_8c);
    local_60 = 0.95;
    pfVar5 = &local_60;
    if (local_8c <= 0.95) {
      pfVar5 = &local_8c;
    }
    fVar13 = *pfVar5;
    local_88 = local_6c + fVar13 * (DAT_016b3c28 - local_6c);
    local_80 = fVar13 * (DAT_016b3c30 - local_64) + local_64;
    local_84 = fVar13 * (DAT_016b3c2c - local_68) + local_68;
    break;
  case 0x2e: ;
    FUN_00e83380(iVar2,-0x6736bd4d,&local_70);
    local_8c = 0.95;
    pfVar5 = &local_8c;
    if (local_70 <= 0.95) {
      pfVar5 = &local_70;
    }
    local_8c = *pfVar5;
    local_70 = local_8c;
    pfVar5 = (float *)FUN_00e83350(&local_58,iVar2);
    local_74 = local_8c * (pfVar5[2] - local_74) + local_74;
    local_7c = (*pfVar5 - local_7c) * local_8c + local_7c;
    local_78 = local_8c * (pfVar5[1] - local_78) + local_78;
    local_88 = (DAT_016b3c28 - local_6c) * local_70 + local_6c;
    local_80 = (DAT_016b3c30 - local_64) * local_70 + local_64;
    local_84 = (DAT_016b3c2c - local_68) * local_70 + local_68;
  }
  local_6c = local_88;
  local_64 = local_80;
  local_68 = local_84;
switchD_00e60a12_caseD_a: ;
  if ((_DAT_016b445c & 2) == 0) {
    _DAT_016b445c = _DAT_016b445c | 2;
    _DAT_016b4444 = 0.0;
    _DAT_016b4448 = -0.5;
    DAT_016b444c = 0.0;
  }
  fVar11 = FUN_00e513d0(20.0,0.0,local_64,1.0,0.0);
  local_8c = (float)fVar11;
  local_88 = local_8c * _DAT_016b4444;
  local_84 = local_8c * _DAT_016b4448;
  local_80 = DAT_016b444c * local_8c;
  piVar9 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar9 + 0x58))((void *)(piVar9));
  fVar13 = local_7c + local_88;
  fVar15 = local_84 + local_78;
  fVar17 = local_80 + local_74;
  local_7c = local_6c + local_7c + local_88;
  local_78 = local_78 + local_68 + local_84;
  local_74 = local_74 + local_64 + local_80;
  local_88 = fVar13;
  local_84 = fVar15;
  local_80 = fVar17;
  FUN_01043580(&local_7c,&local_88,(float *)&DAT_015a7c34,afStack_40);
  FUN_007c4ba0(this,0x40000000);
  FUN_007c4bc0(this,0x44fa0000);
  FUN_007c5350(this,50.0);
  FUN_007c4c40(this,afStack_40);
  FUN_00e549b0();
  return;
}
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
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
#undef afStack_40
#undef DAT_015a7c34
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef _DAT_016b4444
#undef _DAT_016b4448
#undef _DAT_016b4450
#undef _DAT_016b4454
#undef _DAT_016b4458
#undef _DAT_016b445c
#define DAT_015a7c34 (*(undefined4 *)GIMG(0x15a7c34))
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))

// FUN_00e61000 @ 0x00e61000 (SporeApp(V2).c:1651835) [vcall_this]
void * FUN_00e61000(void *this, ushort *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00537dc0(this,param_1);
  FUN_00537dc0((void *)((int)this + 0x38),param_1 + 0x1c);
  piVar1 = *(int **)(param_1 + 0x38);
  piVar2 = *(int **)((int)this + 0x70);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x70) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00e61050 @ 0x00e61050 (SporeApp(V2).c:1651859) [frame, vcall_this]
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_016b3c54 (*(float *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(float *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(int * *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
void FUN_00e61050(int *param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int param_6_)
{
  GHIDRA_FRAME(0x38);
  char param_6 = (char)param_6_;
  uint uVar1;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_6 != '\0') {
    if (*param_2 == 0) {
      uVar1 = EA_Hash_FNV1_String8((byte *)GIMG(0x14856b8),0x811c9dc5,1);
      FUN_00628450(param_1,uVar1,0,param_2);
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
    local_34 = DAT_016b3c54;
    local_30 = DAT_016b3c58;
    local_38[0] = 0;
    local_2c = DAT_016b3c5c;
    local_38[1] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016b3c60);
    FUN_00e84150(param_4,param_5,local_38);
    (**(code **)(*(int *)*param_2 + 0x18))((void *)(*param_2), local_38);
    return;
  }
  if ((int *)*param_2 != (int *)0x0) {
    (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
    (**(code **)(*(int *)*param_2 + 4))((void *)(*param_2));
    *param_2 = 0;
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_016b3c54 (*(undefined4 *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(undefined4 *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(undefined4 *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))

// FUN_00e61140 @ 0x00e61140 (SporeApp(V2).c:1651898) [ci_lift, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e61140_ghidra(void)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00e51430(*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x1c));
  iVar1 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x2c);
  uVar3 = FUN_00e5c9d0();
  FUN_00e83910(*(int *)(DAT_016b3c04 + 0x5190) + 0x10,(iVar2 - iVar1) + 0x32,uVar3);
  FUN_00e828c0();
  *(undefined1 *)(DAT_016b3c04 + 0x5168) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e611b0 @ 0x00e611b0 (SporeApp(V2).c:1651918) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef _DAT_016b4430
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define _DAT_016b4430 (*(undefined4 *)GIMG(0x16b4430))
undefined4 FUN_00e611b0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_14);
  piVar3 = (int *)FUN_00e4ce60(&local_14);
  if (*(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe4) < *piVar3) {
    if ((_DAT_016b4430 & 1) == 0) {
      _DAT_016b4430 = _DAT_016b4430 | 1;
      DAT_016b442c = EA_Hash_FNV1_String8((byte *)"clg-notenoughnanites",0x811c9dc5,1);
    }
    FUN_00e82be0(DAT_016b442c,'\x01');
    return (undefined4)FUN_00e82130(&local_14);
  }
  uVar4 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
  if (uVar4 != 0) {
    local_c = *(float *)(uVar4 + 0x4c);
    local_4 = *(undefined4 *)(uVar4 + 0x54);
    local_8 = *(float *)(uVar4 + 0x50);
    local_10 = (float)piVar3[1];
    fVar5 = (float10)FUN_00572a10(-1.0,1.0);
    local_c = (float)(fVar5 * (float10)local_10 + (float10)local_c);
    fVar5 = (float10)FUN_00572a10(-1.0,1.0);
    local_8 = (float)(fVar5 * (float10)local_10 + (float10)local_8);
    FUN_00e5e590(uVar4,&local_c);
    iVar2 = DAT_016b3c0c;
    *(float *)(DAT_016b3c0c + 0x48) = local_c;
    *(float *)(iVar2 + 0x4c) = local_8;
    *(undefined4 *)(iVar2 + 0x50) = local_4;
    iVar2 = DAT_016b3c0c;
    *(float *)(DAT_016b3c0c + 0x54) = local_c;
    *(float *)(iVar2 + 0x58) = local_8;
    *(undefined4 *)(iVar2 + 0x5c) = local_4;
    iVar2 = DAT_016b3c0c;
    *(float *)(DAT_016b3c0c + 0x60) = local_c;
    *(float *)(iVar2 + 100) = local_8;
    *(undefined4 *)(iVar2 + 0x68) = local_4;
    piVar1 = (int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0xe4);
    *piVar1 = *piVar1 - *piVar3;
  }
  return (undefined4)FUN_00e82130(&local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#undef _DAT_016b4430
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e61320 @ 0x00e61320 (SporeApp(V2).c:1651975)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
uint FUN_00e61320(int param_1)
{
  int iVar1;
  
  if (*(int *)(*(uint *)(DAT_016b3c04 + 0x5190) + 0xc) == 0) {
    return *(uint *)(DAT_016b3c04 + 0x5190) & 0xffffff00;
  }
  if (param_1 == 0) {
    iVar1 = FUN_00e611b0();
  }
  else {
    iVar1 = param_1 + -1;
    if (iVar1 == 0) {
      iVar1 = *(int *)(DAT_016b3c04 + 0x5190);
      *(bool *)(iVar1 + 0xe8) = *(char *)(iVar1 + 0xe8) == '\0';
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e61370 @ 0x00e61370 (SporeApp(V2).c:1651999) [ci_lift, frame]
#undef DAT_015a7c40
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
void FUN_00e61370_ghidra(float *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  pfVar8 = FUN_00453b20(local_24,(float *)&DAT_015a7c40);
  FUN_0041cb40(&local_48,pfVar8);
  bVar7 = *param_2;
  fVar9 = (DAT_015a7c28 * local_48 + DAT_015a7c2c * local_3c + DAT_015a7c30 * local_30) * 1.5;
  fVar10 = (local_44 * DAT_015a7c28 + DAT_015a7c2c * local_38 + DAT_015a7c30 * local_2c) * 1.5;
  fVar11 = (local_34 * DAT_015a7c2c + local_40 * DAT_015a7c28 + local_28 * DAT_015a7c30) * 1.5;
  *param_1 = fVar9;
  param_1[1] = fVar10;
  param_1[2] = fVar11;
  if ((bVar7 & 2) != 0) {
    fVar1 = *(float *)(param_2 + 0x24);
    fVar2 = *(float *)(param_2 + 0x30);
    fVar3 = *(float *)(param_2 + 0x18);
    fVar4 = *(float *)(param_2 + 0x34);
    fVar5 = *(float *)(param_2 + 0x28);
    fVar6 = *(float *)(param_2 + 0x1c);
    *param_1 = *(float *)(param_2 + 0x2c) * fVar11 + *(float *)(param_2 + 0x20) * fVar10 +
               *(float *)(param_2 + 0x14) * fVar9;
    param_1[1] = fVar2 * fVar11 + fVar1 * fVar10 + fVar3 * fVar9;
    param_1[2] = fVar4 * fVar11 + fVar5 * fVar10 + fVar6 * fVar9;
  }
  fVar9 = *(float *)(param_2 + 0x10);
  *param_1 = fVar9 * *param_1 + *(float *)(param_2 + 4);
  param_1[1] = fVar9 * param_1[1] + *(float *)(param_2 + 8);
  param_1[2] = param_1[2] * fVar9 + *(float *)(param_2 + 0xc);
  return;
}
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
#undef DAT_015a7c40
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))

// FUN_00e61510 @ 0x00e61510 (SporeApp(V2).c:1652054) [vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e61510(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)(DAT_016b3c04 + 0x5190);
  puVar2 = (undefined4 *)(DAT_016b3c04 + 0x5190);
  DAT_016b3c00 = 1;
  if (piVar1 != (int *)0x0) {
    *puVar2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), puVar2,0);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e61550 @ 0x00e61550 (SporeApp(V2).c:1652073)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 * FUN_00e61550(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xec,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013ef094;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_01485590;
    puVar1[1] = &PTR_LAB_014188c0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
  }
  puVar1[4] = 0;
  puVar1[0x1f] = 1;
  *(undefined1 *)((int)puVar1 + 0xe2) = 1;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 0x1a) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)((int)puVar1 + 0x69) = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x39] = 0;
  *(undefined1 *)(puVar1 + 0x3a) = 0;
  puVar1[0x1d] = 0;
  *(undefined1 *)(puVar1 + 0x38) = 0;
  *(undefined1 *)((int)puVar1 + 0xe1) = 0;
  puVar1[0xc] = 10;
  puVar1[0xb] = 0;
  FUN_0091ff50(puVar1 + 0x1e);
  FUN_00e4fcd0(puVar1 + 0xd);
  memset(puVar1 + 0x20,0,0x60);
  *(undefined1 *)(DAT_016b3c04 + 0x51da) = 0;
  *(undefined1 *)((int)puVar1 + 0xe9) = 0;
  return puVar1;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e61630 @ 0x00e61630 (SporeApp(V2).c:1652121) [code_label, frame]
undefined4 * FUN_00e61630(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e6168e();
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar2 = FUN_00e61550();
  FUN_00743b50(&local_10);
  puVar3 = (undefined4 *)FUN_00e4ce40(&local_10);
  puVar2[3] = *puVar3;
  uVar4 = FUN_00e82970();
  puVar2[0x1f] = uVar4;
  iVar1 = puVar2[3];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_00e82ce0(puVar2 + 4);
      FUN_00e82130(&local_10);
      return puVar2;
    }
    if (iVar1 != 2) goto LAB_00e6168e;
  }
  puVar3 = FUN_00e82920(local_c);
  puVar2[4] = *puVar3;
  puVar2[5] = puVar3[1];
  puVar2[6] = puVar3[2];
LAB_00e6168e: ;
  FUN_00e82130(&local_10);
  return puVar2;
}
#undef local_10
#undef local_c

// FUN_00e616c0 @ 0x00e616c0 (SporeApp(V2).c:1652157) [vcall_this]
void FUN_00e616c0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013eb394;
    *puVar1 = &PTR_LAB_01485550;
    puVar1[1] = &PTR_LAB_01485548;
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c00,"Game_Cell");
  return;
}

// FUN_00e61710 @ 0x00e61710 (SporeApp(V2).c:1652177) [vcall_this]
void FUN_00e61710(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x74) {
    if (*(int **)(uVar2 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(uVar2 + 0x70) + 4))((void *)(*(int *)(uVar2 + 0x70)));
    }
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00e61750 @ 0x00e61750 (SporeApp(V2).c:1652198) [vcall_this]
undefined2 * FUN_00e61750(void *this, undefined2 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined2 *)((int)this + 0x38) = param_1[0x1c];
  *(undefined2 *)((int)this + 0x3a) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x24);
  FUN_0041cb40((void *)((int)this + 0x4c),(undefined4 *)(param_1 + 0x26));
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  *(undefined4 **)((int)this + 0x70) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00e617e0 @ 0x00e617e0 (SporeApp(V2).c:1652227)
undefined1 * FUN_00e617e0(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  return this;
}

// FUN_00e61830 @ 0x00e61830 (SporeApp(V2).c:1652245)
int * FUN_00e61830(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x2c;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (param_1[iVar1 * 0xb] < *param_3) {
        param_1 = param_1 + iVar1 * 0xb + 0xb;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00e61880 @ 0x00e61880 (SporeApp(V2).c:1652267)
void * FUN_00e61880(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00e61750(param_3,param_1);
    }
    param_1 = param_1 + 0x3a;
    param_3 = (void *)((int)param_3 + 0x74);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e618c0 @ 0x00e618c0 (SporeApp(V2).c:1652285) [vcall_this]
void * FUN_00e618c0(ushort *param_1, ushort *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    FUN_00537dc0((void *)((int)param_3 + 0x38),param_1 + 0x1c);
    piVar1 = *(int **)(param_1 + 0x38);
    piVar2 = *(int **)((int)param_3 + 0x70);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_3 + 0x70) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 0x3a;
    param_3 = (void *)((int)param_3 + 0x74);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e61930 @ 0x00e61930 (SporeApp(V2).c:1652316) [vcall_this]
void * FUN_00e61930(ushort *param_1, ushort *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  void *this;
  ushort *puVar3;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = param_2 + -0x3a;
    this = (void *)((int)param_3 + -0x74);
    FUN_00537dc0(this,puVar3);
    FUN_00537dc0((void *)((int)param_3 + -0x3c),param_2 + -0x1e);
    piVar1 = *(int **)(param_2 + -2);
    piVar2 = *(int **)((int)param_3 + -4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_3 + -4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = this;
    param_2 = puVar3;
  } while (puVar3 != param_1);
  return this;
}

// FUN_00e619a0 @ 0x00e619a0 (SporeApp(V2).c:1652351)
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(uint *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(uint *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(float *)GIMG(0x16b3dac))
undefined2 * FUN_00e619a0(undefined2 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = DAT_016b3c28;
  *(undefined4 *)(param_1 + 4) = DAT_016b3c2c;
  *(undefined4 *)(param_1 + 6) = DAT_016b3c30;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,&DAT_016b3dac);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = DAT_016b3c28;
  *(undefined4 *)(param_1 + 0x20) = DAT_016b3c2c;
  *(undefined4 *)(param_1 + 0x22) = DAT_016b3c30;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x26,&DAT_016b3dac);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return param_1;
}
#undef DAT_016b3c28
#undef DAT_016b3c2c
#undef DAT_016b3c30
#undef DAT_016b3dac
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))
#define DAT_016b3c2c (*(undefined4 *)GIMG(0x16b3c2c))
#define DAT_016b3c30 (*(undefined4 *)GIMG(0x16b3c30))
#define DAT_016b3dac (*(undefined4 *)GIMG(0x16b3dac))

// FUN_00e61aa0 @ 0x00e61aa0 (SporeApp(V2).c:1652374)
void * FUN_00e61aa0(void *param_1)
{
  FUN_00697960(param_1);
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x94) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  FUN_00743b50((undefined4 *)((int)param_1 + 0x9c));
  *(undefined **)((int)param_1 + 0x910) = &_Src_01667bac;
  *(undefined **)((int)param_1 + 0x914) = &_Src_01667bac;
  *(undefined2 **)((int)param_1 + 0x918) = &DAT_01667bae;
  FUN_006b5060((undefined4 *)((int)param_1 + 0x920));
  return param_1;
}

// FUN_00e61b00 @ 0x00e61b00 (SporeApp(V2).c:1652391) [vcall_this]
void FUN_00e61b00(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  SP_cString_cString((int *)(param_1 + 0x920));
  iVar1 = *(int *)(param_1 + 0x910);
  if ((2 < (int)(*(int *)(param_1 + 0x918) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  sys_gui();
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 4))((void *)(*(int *)(param_1 + 0x98)));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x94);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e61b81. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x90) + 8))((void *)(*(int *)(param_1 + 0x90)));
    return;
  }
  return;
}

// FUN_00e61b90 @ 0x00e61b90 (SporeApp(V2).c:1652423) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015a7c40
#undef DAT_016b3c08
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_015a7c40 (*(undefined4 *)GIMG(0x15a7c40))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c54 (*(float *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(float *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(int * *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
void FUN_00e61b90_ghidra(undefined4 param_1, undefined4 *param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x78);
  float *in_EAX;
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int *unaff_EBX;
  undefined4 *puVar4;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(DAT_016b3c08 + 0x161c8);
  }
  else {
    puVar1 = (undefined4 *)(DAT_016b3c08 + 0x161bc);
  }
  local_78 = (int *)0x0;
  FUN_00628450((int *)*puVar1,*param_2,0,&local_78);
  if (in_EAX != (float *)0x0) {
    if (param_4 == (float *)0x0) {
  LAB_00e61c48: ;
      pfVar2 = (float *)FUN_00e5cae0();
    }
    else {
      local_74 = *param_4 - *in_EAX;
      local_6c = param_4[2] - in_EAX[2];
      local_70 = param_4[1] - in_EAX[1];
      if (local_6c * local_6c + local_74 * local_74 + local_70 * local_70 <= 1.5258789e-05)
      goto LAB_00e61c48;
      pfVar2 = FUN_00436ce0(local_68,&local_74);
    }
    local_74 = *pfVar2;
    local_70 = pfVar2[1];
    local_6c = pfVar2[2];
    local_34 = (float)DAT_016b3c54;
    local_30 = (float)DAT_016b3c58;
    local_38 = 0;
    local_2c = ghidra_p2f((void *)(DAT_016b3c5c));
    local_36 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016b3c60);
    local_34 = *in_EAX;
    local_30 = in_EAX[1];
    local_2c = in_EAX[2];
    local_38 = local_38 | 4;
    local_36 = local_36 + 1;
    local_74 = -local_74;
    local_70 = -local_70;
    local_6c = -local_6c;
    puVar1 = (undefined4 *)FUN_0069b440(local_5c,&local_74,(float *)&DAT_015a7c40);
    puVar4 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    local_38 = local_38 | 2;
    local_36 = local_36 + 1;
    (**(code **)(*local_78 + 0x18))((void *)(local_78), &local_38);
  }
  (**(code **)(*local_78 + 8))((void *)(local_78), 0);
  if (param_4 != (float *)0x0) {
    (**(code **)(*unaff_EBX + 0x40))((void *)(unaff_EBX), 9,param_4,1);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_015a7c40
#undef DAT_016b3c08
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#define DAT_015a7c40 (*(float *)GIMG(0x15a7c40))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c54 (*(undefined4 *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(undefined4 *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(undefined4 *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))

// FUN_00e61d90 @ 0x00e61d90 (SporeApp(V2).c:1652508) [ci_lift, frame, regvars]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e61d90_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  puVar2 = (undefined4 *)thunk_FUN_00e823a0(*(uint **)(in_EAX + 0x108),&local_4);
  FUN_00743b50(&local_8);
  iVar3 = thunk_FUN_00e823a0((uint *)*puVar2,&local_8);
  piVar1 = (int *)(iVar3 + param_2 * 4);
  if (*piVar1 != 0) {
    FUN_00e61b90(*(int *)(in_EAX + 0x35c),piVar1,
                 (uint)(*(int *)(in_EAX + 0x35c) != *(int *)(DAT_016b3c04 + 0x40fc)),
                 (float *)(param_1 + 0x4c));
  }
  FUN_00e82130(&local_8);
  FUN_00e82130(&local_4);
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e61e20 @ 0x00e61e20 (SporeApp(V2).c:1652535) [ci_lift, frame]
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(undefined4 *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(undefined4 *)GIMG(0x16b3dd0))
void FUN_00e61e20_ghidra(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = FUN_00472b80(&local_20,(float *)(param_1 + 0x5c),0.0);
  local_8 = pfVar1[2];
  local_c = pfVar1[1];
  local_10 = *pfVar1;
  local_4 = pfVar1[3];
  fVar4 = -*(float *)(param_1 + 0x1c);
  fVar7 = -*(float *)(param_1 + 0x18);
  fVar6 = -*(float *)(param_1 + 0x14);
  fVar5 = *(float *)(param_1 + 0x20);
  local_30 = fVar5 * local_10;
  local_2c = fVar5 * local_c;
  local_28 = fVar5 * local_8;
  local_20 = local_4 * fVar6 + local_30 + (fVar4 * local_c - fVar7 * local_8);
  local_1c = fVar7 * local_4 + local_2c + (local_8 * fVar6 - fVar4 * local_10);
  local_18 = fVar4 * local_4 + local_28 + (fVar7 * local_10 - fVar6 * local_c);
  local_14 = fVar5 * local_4 - (fVar4 * local_8 + fVar7 * local_c + fVar6 * local_10);
  if (local_14 < 0.0) {
    local_20 = local_20 * -1.0;
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_14 = local_14 * -1.0;
  }
  fVar5 = local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  if (1.5258789e-05 <= fVar5) {
    fVar2 = (float10)ghidra_CIacos();
    fVar2 = fVar2 + fVar2;
    if ((float10)DAT_015a7c24 < fVar2) {
      fVar2 = (float10)((float)fVar2 - DAT_016b3dd0);
    }
    if ((float10)param_2 * (float10)param_3 <= ABS(fVar2)) {
      fVar4 = 1.0 / SQRT(fVar5);
      fVar2 = (float10)param_2 * (float10)param_3 * (float10)-0.5;
      fVar3 = (float10)fsin(fVar2);
      fVar5 = (float)fVar3;
      fVar2 = (float10)fcos(fVar2);
      local_20 = fVar5 * fVar4 * local_20;
      local_1c = local_1c * fVar4 * fVar5;
      local_18 = local_18 * fVar4 * fVar5;
      local_14 = (float)fVar2;
      pfVar1 = (float *)FUN_007dcb00(&local_30,&local_10,&local_20);
      local_10 = *pfVar1;
      local_c = pfVar1[1];
      local_8 = pfVar1[2];
      local_4 = pfVar1[3];
      FUN_00e5e850(param_1,&local_10);
      return;
    }
  }
  FUN_00e5e850(param_1,(float *)(param_1 + 0x14));
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7c24
#undef DAT_016b3dd0
#define DAT_015a7c24 (*(float *)GIMG(0x15a7c24))
#define DAT_016b3dd0 (*(float *)GIMG(0x16b3dd0))

// FUN_00e62120 @ 0x00e62120 (SporeApp(V2).c:1652611) [ci_lift, frame]
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
uint FUN_00e62120_ghidra(int param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 uVar5;
  short *psVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00743b50(&local_4);
  iVar2 = thunk_FUN_00e823a0(*(uint **)(param_1 + 0x108),&local_4);
  uVar3 = FUN_006b54b0((void *)(DAT_016b3c0c + 0x920),0x4dc2f94,*(int *)(iVar2 + 0xa4));
  if ((char)uVar3 != '\0') {
    psVar4 = (short *)SP_cString_c_str(DAT_016b3c0c + 0x920);
    sVar1 = *psVar4;
    psVar6 = psVar4;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650(param_2,psVar4,psVar4 + ((int)psVar6 - (int)psVar4 >> 1));
    uVar3 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  psVar6 = (short *)(iVar2 + 4);
  if ((psVar6 != (short *)0x0) && (*psVar6 != 0)) {
    FUN_005c3d90(param_2,psVar6);
    uVar3 = FUN_00e82130(&local_4);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00e84510((int *)(param_1 + 0xfc));
  uVar5 = FUN_00e82130(&local_4);
  return CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar3);
}
#undef local_4
#undef DAT_016b3c0c
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e62200 @ 0x00e62200 (SporeApp(V2).c:1652650) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
int FUN_00e62200(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  void *this;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  do {
    iVar1 = FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_4);
    if (iVar1 == 0) {
      uVar2 = FUN_00b72160((int *)(DAT_016b3c0c + 0x9c));
      if (uVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_00b72210((void *)(DAT_016b3c0c + 0x9c),uVar2);
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = param_2;
      *(undefined4 *)(iVar1 + 0x24) = 0x3f000000;
      *(uint *)(iVar1 + 4) = param_1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0x3e800000;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      this = (void *)FUN_00e54050(0);
      FUN_00810590(this,1);
      *(void **)(iVar1 + 0x34) = this;
      if (param_1 != *(uint *)(DAT_016b3c04 + 0x411c)) {
        iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
        uVar2 = FUN_00e62120(iVar3,(void *)(DAT_016b3c0c + 0x910));
        if ((char)uVar2 != '\0') {
          piVar4 = cSPUILayout_FindWindowByID(*(void **)(iVar1 + 0x34),0x31e94d0,'\x01');
          (**(code **)(*piVar4 + 0x80))((void *)(piVar4), *(undefined4 *)(DAT_016b3c0c + 0x910));
          *(undefined1 *)(iVar1 + 0x30) = 1;
          return iVar1;
        }
        *(undefined1 *)(iVar1 + 0x30) = 0;
      }
      return iVar1;
    }
  } while (*(uint *)(iVar1 + 4) != param_1);
  return iVar1;
}
#undef local_4
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e62340 @ 0x00e62340 (SporeApp(V2).c:1652701)
void FUN_00e62340(uint *param_1, int param_2)
{
  int iVar1;
  
  if (param_1[0x92] != 0) {
    iVar1 = FUN_00e62200(*param_1,(float)param_2 * 0.16666667);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x24) = 0x3f000000;
    }
  }
  return;
}

// FUN_00e62380 @ 0x00e62380 (SporeApp(V2).c:1652717) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e62380_ghidra(undefined4 *param_1, undefined4 param_2, uint *param_3, ushort *param_4)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  uVar1 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x8c),param_1[0x5a]);
  if (uVar1 == 0) {
    local_34 = *(undefined4 *)(param_4 + 2);
    local_38 = *param_4;
    local_36 = param_4[1];
    local_30 = *(undefined4 *)(param_4 + 4);
    local_2c = *(undefined4 *)(param_4 + 6);
    local_28 = *(undefined4 *)(param_4 + 8);
    FUN_0041cb40(local_24,(undefined4 *)(param_4 + 10));
    FUN_0040efa0((int)&local_38);
    FUN_0040ccb0(&local_38,(ushort *)(param_3 + 0x12));
    uVar1 = FUN_00e5f450(*param_1,param_2,*param_3,&local_38,0);
    param_1[0x5a] = uVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e62440 @ 0x00e62440 (SporeApp(V2).c:1652748) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
undefined4 FUN_00e62440_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  void *this;
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = 0;
  this = (void *)FUN_00b3d4d0();
  FUN_00ad7e40(this,uVar1);
  FUN_00e61140();
  local_4 = (int *)0x0;
  FUN_00628450(*(int **)(DAT_016b3c08 + 0x161c8),0xa1b0293d,0,&local_4);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))((void *)(local_4), 0);
  }
  *(undefined1 *)(DAT_016b3c0c + 0x936) = 1;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e624b0 @ 0x00e624b0 (SporeApp(V2).c:1652773) [ci_lift, frame, unknown_ret]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
undefined4 FUN_00e624b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = DAT_016b3c04;
  this = (void *)(DAT_016b3c04 + 0x70);
  local_8 = param_1;
  piVar2 = (int *)FUN_00e39fb0(this,&local_4,&local_8);
  if (*piVar2 != iVar1 + 0x74) {
    local_8 = param_1;
    FUN_00b36360(this,&local_8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e62500 @ 0x00e62500 (SporeApp(V2).c:1652795) [frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e62500(double param_1_)
{
  GHIDRA_FRAME(0x818);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
#define afStack_818 GHIDRA_FARR(float, [3], 0x818)
#define afStack_80c GHIDRA_FARR(float, [3], 0x80c)
#define auStack_800 GHIDRA_FARR(uint, [512], 0x800)
  
  fVar7 = param_1 + *(float *)(DAT_016b3c0c + 0x904);
  *(float *)(DAT_016b3c0c + 0x904) = fVar7;
  if (1.0 < fVar7) {
    *(undefined4 *)(DAT_016b3c0c + 0x900) = 0;
  }
  if (*(char *)(DAT_016b3c04 + 0x5169) == '\0') {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
      piVar3 = (int *)FUN_0067dd10();
      this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      FUN_007c4900(this,afStack_818,afStack_80c);
      iVar2 = FUN_00e87200(*(int *)(DAT_016b3c04 + 0x40fc),afStack_818,afStack_80c,(int)auStack_800,
                           0x200,3.4028235e+38);
      sIntersect(DAT_016b3c0c + 0x100,(int *)(DAT_016b3c0c + 0x900),(int)auStack_800,iVar2);
      iVar6 = 0;
      if (0 < iVar2) {
        while( true ) {
          puVar4 = (uint *)FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),auStack_800[iVar6]);
          iVar1 = DAT_016b3c0c;
          uVar5 = *puVar4;
          if (uVar5 == *(uint *)(DAT_016b3c04 + 0x411c)) break;
          if (((*(char *)((int)puVar4 + 0x112) == '\0') &&
              (((*(uint *)(DAT_016b3c0c + 0xfc) == uVar5 || (*(char *)(DAT_016b3c0c + 0x24) == '\0')
                ) && (*(char *)(DAT_016b3c0c + 0x26) == '\0')))) &&
             ((uVar5 = sFind(DAT_016b3c0c + 0x100,*(int *)(DAT_016b3c0c + 0x900),uVar5),
              (char)uVar5 == '\0' &&
              (uVar5 = FUN_00e62120((int)puVar4,(void *)(iVar1 + 0x910)), (char)uVar5 != '\0')))) {
            iVar2 = FUN_00e62200(*puVar4,(float)(int)puVar4[0x91] * 0.16666667);
            *(float *)(iVar2 + 0x2c) = param_1 * 4.0 + 1.0;
            *(undefined4 *)(iVar2 + 0x28) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0x3f800000;
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(uint *)(DAT_016b3c0c + 0xfc) = *puVar4;
            *(undefined4 *)(DAT_016b3c0c + 0xfc) = 0;
            return;
          }
          iVar6 = iVar6 + 1;
          if (iVar2 <= iVar6) {
            return;
          }
        }
      }
    }
  }
  return;
}
#undef afStack_818
#undef afStack_80c
#undef auStack_800
#undef DAT_016b3c04
#undef DAT_016b3c0c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e627a0 @ 0x00e627a0 (SporeApp(V2).c:1652859)
void FUN_00e627a0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  puVar1 = (undefined4 *)((int)this + 0x34);
  iVar2 = 0xd;
  do {
    *puVar1 = *(undefined4 *)((param_1 - (int)this) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x68);
  *(undefined1 *)((int)this + 0x69) = *(undefined1 *)(param_1 + 0x69);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined1 *)((int)this + 0xe0) = *(undefined1 *)(param_1 + 0xe0);
  *(undefined1 *)((int)this + 0xe1) = *(undefined1 *)(param_1 + 0xe1);
  *(undefined1 *)((int)this + 0xe2) = *(undefined1 *)(param_1 + 0xe2);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined1 *)((int)this + 0xe8) = *(undefined1 *)(param_1 + 0xe8);
  *(undefined1 *)((int)this + 0xe9) = *(undefined1 *)(param_1 + 0xe9);
  return;
}

// FUN_00e629a0 @ 0x00e629a0 (SporeApp(V2).c:1652924) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e629a0_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = 0xe11332;
  piVar1[2] = (int)&DAT_01654c05;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar1[0xc],piVar1,0,0);
                    // WARNING: Could not recover jumptable at 0x00e62a15. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e62a20 @ 0x00e62a20 (SporeApp(V2).c:1652956)
undefined4 * FUN_00e62a20(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,(int)(param_1 + 1),0x48,0x40,FUN_00e617e0);
  puVar2 = param_1 + 0x481;
  puVar3 = (undefined4 *)((int)this + 0x1204);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x1238) = param_1[0x48e];
  *(undefined4 *)((int)this + 0x123c) = param_1[0x48f];
  *(undefined4 *)((int)this + 0x1240) = param_1[0x490];
  *(undefined4 *)((int)this + 0x1244) = param_1[0x491];
  *(undefined1 *)((int)this + 0x1248) = *(undefined1 *)(param_1 + 0x492);
  *(undefined4 *)((int)this + 0x124c) = param_1[0x493];
  *(undefined1 *)((int)this + 0x1250) = *(undefined1 *)(param_1 + 0x494);
  *(undefined1 *)((int)this + 0x1251) = *(undefined1 *)((int)param_1 + 0x1251);
  *(undefined4 *)((int)this + 0x1254) = param_1[0x495];
  *(undefined4 *)((int)this + 0x1258) = param_1[0x496];
  *(undefined4 *)((int)this + 0x125c) = param_1[0x497];
  *(undefined4 *)((int)this + 0x1260) = param_1[0x498];
  *(undefined4 *)((int)this + 0x1264) = param_1[0x499];
  *(undefined4 *)((int)this + 0x1268) = param_1[0x49a];
  *(undefined4 *)((int)this + 0x126c) = param_1[0x49b];
  *(undefined4 *)((int)this + 0x1270) = param_1[0x49c];
  *(undefined4 *)((int)this + 0x1274) = param_1[0x49d];
  *(undefined4 *)((int)this + 0x1278) = param_1[0x49e];
  *(undefined4 *)((int)this + 0x127c) = param_1[0x49f];
  *(undefined4 *)((int)this + 0x1280) = param_1[0x4a0];
  *(undefined4 *)((int)this + 0x1284) = param_1[0x4a1];
  *(undefined4 *)((int)this + 0x1288) = param_1[0x4a2];
  *(undefined4 *)((int)this + 0x128c) = param_1[0x4a3];
  return this;
}

// FUN_00e63400 @ 0x00e63400 (SporeApp(V2).c:1653301) [ci_lift, vcall_unknown_this]
void FUN_00e63400_ghidra(int *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0070f520((int *)param_1[5],(int *)param_1[6]);
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005f3680((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00e63480 @ 0x00e63480 (SporeApp(V2).c:1653328) [frame, vcall_this]
void FUN_00e63480(int *param_1, ushort *param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x70);
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = *(undefined4 *)(param_2 + 2);
  local_6e = param_2[1];
  local_70 = *param_2;
  local_68 = *(undefined4 *)(param_2 + 4);
  local_64 = *(undefined4 *)(param_2 + 6);
  local_60 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_5c,(undefined4 *)(param_2 + 10));
  FUN_00a7d770((int)&local_70);
  local_34 = *(undefined4 *)(param_3 + 2);
  local_38 = *param_3;
  local_36 = param_3[1];
  local_30 = *(undefined4 *)(param_3 + 4);
  local_2c = *(undefined4 *)(param_3 + 6);
  local_28 = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_3 + 10));
  FUN_00a8a140(&local_38,&local_70);
  (**(code **)(*param_1 + 0x18))((void *)(param_1), &local_38);
  (**(code **)(*param_1 + 0x14))((void *)(param_1), param_2);
  return;
}
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e63560 @ 0x00e63560 (SporeApp(V2).c:1653369) [ci_lift, frame, vcall_this]
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
#define DAT_016b3c54 (*(float *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(float *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(int * *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(float *)GIMG(0x16b3c60))
#define DAT_016b3c88 (*(undefined4 *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(float *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(float *)GIMG(0x16b3c9c))
void FUN_00e63560_ghidra(void)
{
  GHIDRA_FRAME(0xe0);
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define auStack_a0 GHIDRA_FARR(undefined1, [32], 0xa0)
#define uStack_80 GHIDRA_FVAR(undefined2, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define auStack_6c GHIDRA_FARR(undefined1, [52], 0x6c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  FUN_00743b50(&local_dc);
  iVar3 = FUN_00e4ce40(&local_dc);
  FUN_00743b50(&local_d4);
  piVar4 = (int *)thunk_FUN_00e823a0(*(uint **)(iVar3 + 0x3c),&local_d4);
  local_c8 = *(float *)(DAT_016b3c04 + 0x514c);
  local_cc = 0.0;
  local_c4 = piVar4;
  if (0 < *piVar4) {
    local_d8 = 0;
    iVar3 = 0x5c;
    do {
      puVar7 = (undefined4 *)(piVar4[1] + local_d8);
      piVar6 = *(int **)(DAT_016b3c08 + iVar3);
      fVar8 = FUN_00e50220(local_c8,(float *)(puVar7 + 2));
      local_d0 = (float)fVar8;
      if (puVar7[1] == 5) {
        FUN_00e5e2c0(puVar7,(float)fVar8,puVar7[6]);
      }
      else {
        if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6)), cVar2 == '\0')) {
          piVar6 = *(int **)(DAT_016b3c08 + iVar3);
          if (piVar6 != (int *)0x0) {
            *(undefined4 *)(DAT_016b3c08 + iVar3) = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          piVar6 = (int *)0x0;
        }
        if (local_d0 == 0.0) {
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1);
            piVar6 = *(int **)(DAT_016b3c08 + iVar3);
            if (piVar6 != (int *)0x0) {
              *(undefined4 *)(DAT_016b3c08 + iVar3) = 0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
        }
        else {
          if (piVar6 == (int *)0x0) {
            piVar4 = (int *)0x0;
            switch(puVar7[1]) {
            case 0: ;
            case 2: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161c8);
              break;
            case 1: ;
            case 3: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161bc);
              break;
            case 4: ;
              piVar4 = *(int **)(DAT_016b3c08 + 0x161b4);
            }
            piVar6 = (int *)(DAT_016b3c08 + iVar3);
            piVar1 = (int *)*piVar6;
            if (piVar1 != (int *)0x0) {
              *piVar6 = 0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            FUN_00628450(piVar4,*puVar7,0,piVar6);
            piVar6 = *(int **)(DAT_016b3c08 + iVar3);
            if (piVar6 == (int *)0x0) {
              FUN_00e84e40("couldn\'t start effect %s");
              break;
            }
            (**(code **)(*piVar6 + 8))((void *)(piVar6), 1);
            piVar4 = local_c4;
          }
          (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 4,&local_d0,1);
          fStack_b0 = DAT_016b3c54;
          fStack_ac = DAT_016b3c58;
          piStack_a8 = DAT_016b3c5c;
          uStack_b4 = 0.0;
          uStack_a4 = 0x3f800000;
          FUN_0041cb40(auStack_a0,&DAT_016b3c60);
          if (puVar7[1] - 2 < 2) {
            fVar9 = 1.0 / *(float *)(DAT_016b3c08 + 0x4c);
            local_cc = *(float *)(DAT_016b3c0c + 0x48) * fVar9;
            local_c8 = *(float *)(DAT_016b3c0c + 0x4c) * fVar9;
            uStack_b4 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_b4, 2) + 1,SUB42(uStack_b4,0)) | 4);
            local_c4 = (int *)ghidra_f2p((*(float *)(DAT_016b3c0c + 0x50) * fVar9));
            fStack_b0 = local_cc;
            fStack_ac = local_c8;
            piStack_a8 = local_c4;
          }
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &uStack_b4);
          fStack_7c = DAT_016b3c54;
          fStack_78 = DAT_016b3c58;
          sStack_7e = 0;
          piStack_74 = DAT_016b3c5c;
          uStack_80 = 0;
          uStack_70 = 0x3f800000;
          FUN_0041cb40(auStack_6c,&DAT_016b3c60);
          if ((uint)puVar7[1] < 5) {
            uStack_70 = *(undefined4 *)(DAT_016b3c08 + 0x4c);
            sStack_7e = sStack_7e + 1;
          }
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), &uStack_80);
          uVar5 = FUN_00b721d0((void *)(DAT_016b3c04 + 0x1c),*(uint *)(DAT_016b3c04 + 0x411c));
          if (uVar5 != 0) {
            FUN_007d5590(auStack_38,(ushort *)&uStack_70,(undefined2 *)&piStack_a8);
            uStack_b4 = *(float *)(uVar5 + 0x4c) - (DAT_016b3c94 + DAT_016b3c88) * 0.5;
            fStack_b0 = *(float *)(uVar5 + 0x50) - (DAT_016b3c98 + DAT_016b3c8c) * 0.5;
            fStack_ac = *(float *)(uVar5 + 0x54) - (DAT_016b3c9c + DAT_016b3c90) * 0.5;
            FUN_007cdee0(auStack_38,(float *)&uStack_b4);
            (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 9,&uStack_b4,3);
            (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 10,&DAT_01485718,1);
          }
        }
      }
      local_d8 = local_d8 + 0x1c;
      local_cc = (float)((int)local_cc + 1);
      iVar3 = iVar3 + 4;
    } while ((int)local_cc < *piVar4);
  }
  FUN_00e82130(&local_d4);
  FUN_00e82130(&local_dc);
  return;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef piStack_a8
#undef uStack_a4
#undef auStack_a0
#undef uStack_80
#undef sStack_7e
#undef fStack_7c
#undef fStack_78
#undef piStack_74
#undef uStack_70
#undef auStack_6c
#undef auStack_38
#undef DAT_016b3c04
#undef DAT_016b3c08
#undef DAT_016b3c0c
#undef DAT_016b3c54
#undef DAT_016b3c58
#undef DAT_016b3c5c
#undef DAT_016b3c60
#undef DAT_016b3c88
#undef DAT_016b3c90
#undef DAT_016b3c9c
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))
#define DAT_016b3c54 (*(undefined4 *)GIMG(0x16b3c54))
#define DAT_016b3c58 (*(undefined4 *)GIMG(0x16b3c58))
#define DAT_016b3c5c (*(undefined4 *)GIMG(0x16b3c5c))
#define DAT_016b3c60 (*(undefined4 *)GIMG(0x16b3c60))
#define DAT_016b3c88 (*(float *)GIMG(0x16b3c88))
#define DAT_016b3c90 (*(undefined4 *)GIMG(0x16b3c90))
#define DAT_016b3c9c (*(undefined4 *)GIMG(0x16b3c9c))

// FUN_00e63ac0 @ 0x00e63ac0 (SporeApp(V2).c:1653554) [vcall_this]
int FUN_00e63ac0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  ushort *puVar6;
  void *this;
  int local_4;
  
  piVar3 = param_1;
  iVar5 = (param_1[1] - *param_1) / 0x74;
  local_4 = 0;
  if (0 < iVar5) {
    param_1 = (int *)0x0;
    do {
      puVar6 = (ushort *)(*piVar3 + (int)param_1);
      cVar4 = (**(code **)(**(int **)(*piVar3 + 0x70 + (int)param_1) + 0x10))((void *)(*(int *)(*piVar3 + 0x70 + (int)param_1)));
      if (cVar4 == '\0') {
        piVar1 = *(int **)(puVar6 + 0x38);
        if (piVar1 != (int *)0x0) {
          puVar6[0x38] = 0;
          puVar6[0x39] = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        iVar5 = *piVar3;
        puVar6 = (ushort *)(((piVar3[1] - iVar5) / 0x74) * 0x74 + -0x74 + iVar5);
        this = (void *)(iVar5 + (int)param_1);
        FUN_00537dc0(this,puVar6);
        FUN_00537dc0((void *)((int)this + 0x38),puVar6 + 0x1c);
        piVar1 = *(int **)(puVar6 + 0x38);
        piVar2 = *(int **)((int)this + 0x70);
        if (piVar1 != piVar2) {
          if (piVar1 != (int *)0x0) {
            (**(code **)*piVar1)((void *)(piVar1));
          }
          *(int **)((int)this + 0x70) = piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        piVar3[1] = piVar3[1] + -0x74;
        if (*(int **)(piVar3[1] + 0x70) != (int *)0x0) {
          (**(code **)(**(int **)(piVar3[1] + 0x70) + 4))((void *)(*(int *)(piVar3[1] + 0x70)));
        }
        local_4 = local_4 + -1;
        param_1 = param_1 + -0x1d;
      }
      else {
        FUN_00e63480(*(int **)(puVar6 + 0x38),puVar6,puVar6 + 0x1c);
      }
      iVar5 = (piVar3[1] - *piVar3) * -0x72c234f7;
      local_4 = local_4 + 1;
      param_1 = param_1 + 0x1d;
    } while (local_4 < (piVar3[1] - *piVar3) / 0x74);
  }
  return iVar5;
}

// FUN_00e63bf0 @ 0x00e63bf0 (SporeApp(V2).c:1653617) [frame, vcall_this]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e63bf0(int *param_1, int *param_2, int *param_3, ushort *param_4, int param_5_)
{
  GHIDRA_FRAME(0x38);
  char param_5 = (char)param_5_;
  uint uVar1;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_5 != '\0') {
    if (*param_3 == 0) {
      if (*(int *)(DAT_016b3c04 + 0x411c) == *param_1) {
        uVar1 = EA_Hash_FNV1_String8((byte *)"cell_call_avatar",0x811c9dc5,1);
      }
      else {
        uVar1 = EA_Hash_FNV1_String8((byte *)GIMG(0x148571c),0x811c9dc5,1);
      }
      FUN_00628450(param_2,uVar1,0,param_3);
      (**(code **)(*(int *)*param_3 + 8))((void *)(*param_3), 0);
    }
    local_34 = *(undefined4 *)(param_4 + 2);
    local_38 = *param_4;
    local_36 = param_4[1];
    local_30 = *(undefined4 *)(param_4 + 4);
    local_2c = *(undefined4 *)(param_4 + 6);
    local_28 = *(undefined4 *)(param_4 + 8);
    FUN_0041cb40(local_24,(undefined4 *)(param_4 + 10));
    if (*(int *)(DAT_016b3c04 + 0x411c) != *param_1) {
      FUN_00e5bd30(&local_38);
    }
    FUN_00e63480((int *)*param_3,(ushort *)(param_1 + 0x30),&local_38);
    return;
  }
  if ((int *)*param_3 != (int *)0x0) {
    (**(code **)(*(int *)*param_3 + 0xc))((void *)(*param_3), 0);
    (**(code **)(*(int *)*param_3 + 4))((void *)(*param_3));
    *param_3 = 0;
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e63d10 @ 0x00e63d10 (SporeApp(V2).c:1653663) [vcall_this]
#undef DAT_016b3de0
#define DAT_016b3de0 (*(int *)GIMG(0x16b3de0))
void FUN_00e63d10(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00e61550();
  piVar1 = DAT_016b3de0;
  if (piVar2 != DAT_016b3de0) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    DAT_016b3de0 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e627a0(DAT_016b3de0,param_1);
  return;
}
#undef DAT_016b3de0
#define DAT_016b3de0 (*(int * *)GIMG(0x16b3de0))

// FUN_00e63d60 @ 0x00e63d60 (SporeApp(V2).c:1653686)
void FUN_00e63d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00e63e0a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Simulator",0);
LAB_00e63e0a: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00e63e70 @ 0x00e63e70 (SporeApp(V2).c:1653747)
void FUN_00e63e70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xb;
    }
    if (puVar2 != (undefined4 *)0x0) {
      sym_0_pair_a66cf0(puVar2,puVar2 + -0xb);
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -0xb;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -0xb;
      puVar3 = puVar3 + -0xb;
      puVar5 = puVar2;
      puVar6 = puVar3;
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x2c;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00e63f27;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x2c,"Simulator",0);
LAB_00e63f27: ;
  puVar3 = do_move_start_a67190(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    sym_0_pair_a66cf0(puVar3,param_2);
  }
  puVar3 = do_move_start_a67190(param_1,*(undefined4 **)((int)this + 4),puVar3 + 0xb);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 0xb;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = puVar2;
  return;
}

// FUN_00e63f90 @ 0x00e63f90 (SporeApp(V2).c:1653816) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e63f90_ghidra(int *param_1)
{
  int iVar1;
  
  FUN_005f3680((int *)param_1[0x1467],(int *)param_1[0x1468]);
  iVar1 = param_1[0x1467];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1464] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1464] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x145f]);
  if ((int *)param_1[0x1459] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1459] + 4))();
  }
  iVar1 = param_1[0x104a];
  if ((iVar1 != 0) && (iVar1 != param_1[0x104e])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((iVar1 != 0) && (iVar1 != param_1[0x3c])) {
    FUN_00f47380(iVar1);
  }
  sys_gui();
  sys_gui();
  sys_gui();
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1f]);
  sys_gui();
  sys_gui();
  sys_gui();
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e64080. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00e64090 @ 0x00e64090 (SporeApp(V2).c:1653859) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e64090_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00e61710((uint *)(param_1 + 0x5877));
  if ((int *)param_1[0x5876] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5876] + 4))();
  }
  if ((int *)param_1[0x5875] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5875] + 4))();
  }
  if ((int *)param_1[0x5874] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5874] + 4))();
  }
  if ((int *)param_1[0x5873] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5873] + 4))();
  }
  if ((int *)param_1[0x5872] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5872] + 4))();
  }
  if ((int *)param_1[0x5871] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5871] + 4))();
  }
  if ((int *)param_1[0x5870] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5870] + 4))();
  }
  if ((int *)param_1[0x586f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586f] + 4))();
  }
  if ((int *)param_1[0x586e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586e] + 4))();
  }
  if ((int *)param_1[0x586d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586d] + 4))();
  }
  if ((int *)param_1[0x586c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586c] + 4))();
  }
  if ((int *)param_1[0x586b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586b] + 4))();
  }
  if ((int *)param_1[0x586a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x586a] + 4))();
  }
  if ((int *)param_1[0x5869] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5869] + 4))();
  }
  if ((int *)param_1[0x5868] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5868] + 4))();
  }
  iVar4 = param_1[0x61];
  if ((iVar4 != 0) && (iVar4 != param_1[0x65])) {
    FUN_00f47380(iVar4);
  }
  sys_gui();
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  piVar3 = param_1 + 0x57;
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 4))();
  }
  iVar4 = 0x3f;
  do {
    piVar2 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  piVar3 = param_1 + 0x13;
  iVar4 = 2;
  do {
    piVar2 = piVar3 + -1;
    piVar3 = piVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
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
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  FUN_00e63400(param_1);
  return;
}

// FUN_00e642a0 @ 0x00e642a0 (SporeApp(V2).c:1653979) [ci_lift, frame, vcall_this]
void FUN_00e642a0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
#define local_80 GHIDRA_FARR(wchar_t, [63], 0x80)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ef094;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_013f585c;
    piVar1[1] = (int)&PTR_LAB_013f5858;
    piVar1[3] = (int)&_Src_01667bac;
    piVar1[4] = (int)&_Src_01667bac;
    piVar1[5] = (int)&DAT_01667bae;
    (**(code **)*piVar1)((void *)(piVar1));
  }
  if (param_2 == 0) {
    FUN_0041e050(piVar1 + 3,L"%lc%lc");
  }
  else {
    FUN_00881ae0(1,0,local_80,0x40);
    local_2 = 0;
    FUN_0041e050(piVar1 + 3,L"%lc%lc%ls");
  }
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 8,piVar1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_80
#undef local_2

// FUN_00e64390 @ 0x00e64390 (SporeApp(V2).c:1654018) [ci_lift, vcall_this]
void FUN_00e64390_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x90);
  if (((iVar1 != 0) && (iVar1 != 4)) && (iVar1 != 5)) {
    (**(code **)(*(int *)this + 0x54))((void *)(this));
    (**(code **)(*(int *)this + 0x58))((void *)(this));
    FUN_0041e050(param_1,L"%d/%d");
  }
  return;
}

// FUN_00e643e0 @ 0x00e643e0 (SporeApp(V2).c:1654034) [ci_lift]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e643e0_ghidra(uint param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = FUN_00b72210((void *)(DAT_016b3c04 + 0x1c),param_1);
  iVar1 = *(int *)(iVar3 + 0xfc);
  iVar2 = *(int *)(iVar3 + 0x100);
  iVar3 = *(int *)(iVar3 + 0x104);
  if ((iVar1 != 0) && (iVar1 != *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x10))) {
    piVar5 = (int *)&DAT_00000007;
    iVar6 = iVar1;
    iVar7 = iVar2;
    iVar9 = iVar3;
    pvVar4 = (void *)FUN_0067de90();
    piVar5 = FUN_00ba54f0(pvVar4,piVar5,iVar6,iVar7,iVar9);
    if (piVar5 == (int *)0x0) {
      uVar8 = 7;
      pvVar4 = (void *)FUN_0067de90();
      pvVar4 = (void *)FUN_007ec160(pvVar4,uVar8,piVar5);
      FUN_007eb820(pvVar4,0xc);
      *(int *)(*(int *)((int)pvVar4 + 0xc) + 4) = iVar2;
      *(int *)(*(int *)((int)pvVar4 + 0xc) + 8) = iVar1;
      *(int *)(*(int *)((int)pvVar4 + 0xc) + 0xc) = iVar3;
      FUN_00e82dc0();
    }
  }
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e64480 @ 0x00e64480 (SporeApp(V2).c:1654074)
int FUN_00e64480(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00e63d60(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00e644e0 @ 0x00e644e0 (SporeApp(V2).c:1654098)
int FUN_00e644e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x2c;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 0xb;
    if (this_00 != (undefined4 *)0x0) {
      sym_0_pair_a66cf0(this_00,param_2);
      return iVar1 * 0x2c + *(int *)this;
    }
  }
  else {
    FUN_00e63e70(this,param_1,param_2);
  }
  return iVar1 * 0x2c + *(int *)this;
}

// FUN_00e64550 @ 0x00e64550 (SporeApp(V2).c:1654121)
int FUN_00e64550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_00d59f00(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// FUN_00e645b0 @ 0x00e645b0 (SporeApp(V2).c:1654145) [ci_lift, unknown_ret]
undefined4 FUN_00e645b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x12a4,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    FUN_00e62a20(piVar1 + 5,param_3 + 1);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e64640 @ 0x00e64640 (SporeApp(V2).c:1654172) [code_label]
undefined4 * FUN_00e64640(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00e64695();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00e64695;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e64695: ;
  FUN_00e645b0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e646d0 @ 0x00e646d0 (SporeApp(V2).c:1654215)
undefined4 * FUN_00e646d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  FUN_00743b50(param_1 + 7);
  FUN_00743b50(param_1 + 0xe);
  FUN_00743b50(param_1 + 0x15);
  puVar1 = param_1 + 0x1d;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *puVar1 = puVar1;
  param_1[0x1e] = puVar1;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  FUN_00743b50(param_1 + 0x23);
  FUN_00743b50(param_1 + 0x2a);
  FUN_00743b50(param_1 + 0x31);
  puVar1 = param_1 + 0x3e;
  param_1[0x3c] = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x38] = puVar1;
  param_1[0x3a] = param_1 + 0x103e;
  puVar1 = param_1 + 0x1050;
  param_1[0x104e] = puVar1;
  param_1[0x104b] = puVar1;
  param_1[0x104a] = puVar1;
  param_1[0x104c] = param_1 + 0x1450;
  param_1[0x1459] = 0;
  puVar1 = param_1 + 0x145d;
  param_1[0x145e] = 0;
  param_1[0x145f] = 0;
  param_1[0x1460] = 0;
  param_1[0x145e] = puVar1;
  param_1[0x145f] = 0;
  *(undefined1 *)(param_1 + 0x1460) = 0;
  param_1[0x1461] = 0;
  *puVar1 = puVar1;
  param_1[0x1464] = 0;
  param_1[0x1467] = 0;
  param_1[0x1468] = 0;
  param_1[0x1469] = 0;
  return param_1;
}

// FUN_00e647d0 @ 0x00e647d0 (SporeApp(V2).c:1654265)
undefined4 * FUN_00e647d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar2 = param_1 + 0x17;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  FUN_00743b50(param_1 + 0x5a);
  puVar2 = param_1 + 0x67;
  param_1[0x65] = puVar2;
  param_1[0x62] = puVar2;
  param_1[0x61] = puVar2;
  param_1[99] = param_1 + 0x5867;
  param_1[0x5868] = 0;
  param_1[0x5869] = 0;
  param_1[0x586a] = 0;
  param_1[0x586b] = 0;
  param_1[0x586c] = 0;
  param_1[0x586d] = 0;
  param_1[0x586e] = 0;
  param_1[0x586f] = 0;
  param_1[0x5870] = 0;
  param_1[0x5871] = 0;
  param_1[0x5872] = 0;
  param_1[0x5873] = 0;
  param_1[0x5874] = 0;
  param_1[0x5875] = 0;
  param_1[0x5876] = 0;
  param_1[0x5877] = 0;
  param_1[0x5878] = 0;
  param_1[0x5879] = 0;
  return param_1;
}

// FUN_00e648d0 @ 0x00e648d0 (SporeApp(V2).c:1654324) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e648d0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff8;
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(uint *)(in_EAX + 0x248) != 0) {
    iVar2 = FUN_00b72210((void *)(DAT_016b3c08 + 0x168),*(uint *)(in_EAX + 0x248));
    if (unaff_EDI < 0) {
      uVar3 = 0x1ba66b3d;
    }
    else {
      uVar3 = 0x5d707c59;
    }
    FUN_00628450(*(int **)(DAT_016b3c08 + 0x161d4),uVar3,0,&local_4);
    (**(code **)*local_4)((void *)(local_4));
    FUN_00e642a0(local_4,unaff_EDI);
    (**(code **)(*local_4 + 8))((void *)(local_4), 0);
    puVar1 = *(undefined4 **)(iVar2 + 0xb4);
    if (puVar1 < *(undefined4 **)(iVar2 + 0xb8)) {
      *(undefined4 **)(iVar2 + 0xb4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = unaff_ESI;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 0xb0),puVar1,(undefined4 *)&stack0xfffffff8);
    }
  }
  return;
}
#undef local_4
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e64980 @ 0x00e64980 (SporeApp(V2).c:1654364) [frame, vcall_this]
#undef DAT_015a7d0c
#undef DAT_016b3c08
#undef DAT_016b3c28
#define DAT_015a7d0c (*(int *)GIMG(0x15a7d0c))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(uint *)GIMG(0x16b3c28))
void FUN_00e64980(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iStack_10 = 1;
  local_c = param_1;
  local_8 = 0x3d97a8e4;
  local_4 = DAT_015a7d0c;
  iStack_10 = (**(code **)(**(int **)(DAT_016b3c08 + 0x58) + 0x30))
                        ((void *)(*(int *)(DAT_016b3c08 + 0x58)), &local_c,2,&DAT_016b3c28,&DAT_015a7c4c);
  if (iStack_10 != 0) {
    piVar1 = *(int **)(DAT_016b3c08 + 0x2c);
    if (piVar1 < *(int **)(DAT_016b3c08 + 0x30)) {
      *(int **)(DAT_016b3c08 + 0x2c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iStack_10;
        return;
      }
    }
    else {
      SP_SimpleVector_DoInsertValue((void *)(DAT_016b3c08 + 0x28),piVar1,&iStack_10);
    }
  }
  return;
}
#undef iStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015a7d0c
#undef DAT_016b3c08
#undef DAT_016b3c28
#define DAT_015a7d0c (*(undefined4 *)GIMG(0x15a7d0c))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c28 (*(undefined4 *)GIMG(0x16b3c28))

// FUN_00e64a00 @ 0x00e64a00 (SporeApp(V2).c:1654397) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(undefined4 * *)GIMG(0x16b3c0c))
void FUN_00e64a00_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
#define aiStack_50 GHIDRA_FARR(int, [9], 0x50)
  undefined4 uVar13;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_10 = FUN_00e31100();
  puVar4 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_10);
  do {
    if (puVar4 == (uint *)0x0) {
      FUN_006a17e0(DAT_015fd918,0x387d0a8,0);
      puVar1 = *(undefined4 **)(DAT_016b3c08 + 0x184);
      puVar6 = *(undefined4 **)(DAT_016b3c08 + 0x188);
      while (puVar1 != puVar6) {
        if (puVar1[10] != 0) {
          FUN_00e826e0(puVar1[10]);
          puVar1[10] = 0;
        }
        if (puVar1[9] != 0) {
          FUN_00e826e0(puVar1[9]);
          puVar1[9] = 0;
        }
        puVar2 = *(undefined4 **)(DAT_016b3c08 + 0x188);
        local_4 = (int *)(DAT_016b3c08 + 0x188);
        puVar6 = puVar1 + 0xb;
        puVar10 = puVar1;
        if (puVar6 < puVar2) {
          do {
            puVar7 = puVar6 + 0xb;
            puVar12 = puVar10;
            for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar6 = puVar7;
            puVar10 = puVar10 + 0xb;
          } while (puVar7 != puVar2);
        }
        *local_4 = *local_4 + -0x2c;
        puVar6 = *(undefined4 **)(DAT_016b3c08 + 0x188);
      }
      FUN_00fea240((void *)(DAT_016b3c08 + 0x184),*(undefined4 **)(DAT_016b3c08 + 0x184),
                   *(undefined4 **)(DAT_016b3c08 + 0x188));
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x16208));
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x16210));
      aiStack_50[8] = 0xe64b80;
      FUN_00e826e0(*(int *)(DAT_016b3c08 + 0x1620c));
      iVar5 = FUN_00b3d400();
      FUN_00e180d0(iVar5);
      iVar5 = FUN_00b3d4d0();
      FUN_00ad7dc0(iVar5);
      uVar13 = 0;
      pvVar8 = (void *)FUN_00b3d4d0();
      FUN_00ad7e40(pvVar8,uVar13);
      *(undefined1 *)(DAT_016b3c0c + 0x936) = 0;
      FUN_00810590(*(void **)(DAT_016b3c0c + 0x90),0);
      iVar5 = FUN_00b3d3f0();
      FUN_00e19010(iVar5);
      FUN_00743b50(&local_8);
      iVar5 = FUN_00e4ce40(&local_8);
      FUN_00743b50(&local_c);
      piVar9 = (int *)thunk_FUN_00e823a0(*(uint **)(iVar5 + 0x3c),&local_c);
      iVar5 = 0;
      if (0 < *piVar9) {
        iVar11 = 0x5c;
        do {
          if (*(int **)(iVar11 + DAT_016b3c08) != (int *)0x0) {
            (**(code **)(**(int **)(iVar11 + DAT_016b3c08) + 0xc))((void *)(*(int *)(iVar11 + DAT_016b3c08)));
            piVar3 = *(int **)(iVar11 + DAT_016b3c08);
            if (piVar3 != (int *)0x0) {
              *(undefined4 *)(iVar11 + DAT_016b3c08) = 0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          iVar5 = iVar5 + 1;
          iVar11 = iVar11 + 4;
        } while (iVar5 < *piVar9);
      }
      piVar9 = (int *)FUN_0067dd40();
      (**(code **)(*piVar9 + 0x30))((void *)(piVar9));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x15c) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x15c)));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x160) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x160)));
      piVar9 = *(int **)(DAT_016b3c08 + 0x160);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)(DAT_016b3c08 + 0x160) = 0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      aiStack_50[8] = 0xe64cb0;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x164) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x164)));
      piVar9 = *(int **)(DAT_016b3c08 + 0x164);
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)(DAT_016b3c08 + 0x164) = 0;
        aiStack_50[8] = 0xe64ccc;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      *(undefined4 *)(DAT_016b3c08 + 0x16258) = 0;
      aiStack_50[8] = 0xe64cdd;
      piVar9 = (int *)SP_ModelManager();
      aiStack_50[8] = 0;
      aiStack_50[7] = 0xe64ce7;
      (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
      aiStack_50[7] = 0xe64cec;
      piVar9 = (int *)FUN_0067ddd0();
      aiStack_50[7] = 0;
      aiStack_50[6] = 0xe64cf6;
      (**(code **)(*piVar9 + 0x58))((void *)(piVar9));
      aiStack_50[6] = 0xe64cfb;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[6] = 0xd;
      aiStack_50[5] = 0xe64d06;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[5] = 0xe64d0b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[5] = 5;
      aiStack_50[4] = 0xe64d16;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[4] = 0xe64d1b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[4] = 2;
      aiStack_50[3] = 0xe64d26;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[3] = 0xe64d2b;
      piVar9 = (int *)SP_Renderer();
      aiStack_50[3] = 0x18;
      aiStack_50[2] = 0xe64d36;
      (**(code **)(*piVar9 + 0x50))((void *)(piVar9));
      aiStack_50[2] = 0;
      aiStack_50[1] = 0xe64d4d;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161c0) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161c0)));
      aiStack_50[1] = 0;
      aiStack_50[0] = 0xe64d64;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161a8) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161a8)));
      aiStack_50[0] = 0;
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161cc) + 0x134))((void *)(*(int *)(DAT_016b3c08 + 0x161cc)));
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161b4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161b4)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161bc) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161bc)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161ac) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161ac)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161c8) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161c8)), 2);
      (**(code **)(**(int **)(DAT_016b3c08 + 0x161d4) + 0xc))((void *)(*(int *)(DAT_016b3c08 + 0x161d4)), 2);
      FUN_00e82500(0);
      FUN_00e82130(aiStack_50);
      FUN_00e82130(aiStack_50 + 1);
      return;
    }
    pvVar8 = (void *)puVar4[0xd];
    FUN_00810590(pvVar8,0);
    iVar5 = 0;
    do {
      if ((void *)(&DAT_016b4178)[iVar5] == pvVar8) {
        (&_Dst_016b4278)[iVar5] = 0;
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x40);
    FUN_00b72260((void *)(DAT_016b3c0c + 0x9c),*puVar4);
    puVar4 = (uint *)FUN_00b72230((void *)(DAT_016b3c0c + 0x9c),&local_10);
  } while( true );
}
#undef aiStack_50
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016b3c08
#undef DAT_016b3c0c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))
#define DAT_016b3c0c (*(int *)GIMG(0x16b3c0c))

// FUN_00e64e10 @ 0x00e64e10 (SporeApp(V2).c:1654575) [ci_lift]
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
void FUN_00e64e10_ghidra(void)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar9 = *(undefined4 **)(DAT_016b3c08 + 0x184);
  if (puVar9 != *(undefined4 **)(DAT_016b3c08 + 0x188)) {
    local_10 = puVar9 + 0xb;
    puVar10 = puVar9 + 5;
    local_c = puVar9;
    local_8 = puVar10;
    do {
      iVar4 = *(int *)(*(int *)(DAT_016b3c04 + 0x5190) + 0x74);
      if (puVar9[3] == iVar4) {
        if (*(char *)(puVar9 + 8) == '\x01') {
          iVar2 = FUN_00e59d90(puVar9[1]);
          iVar3 = FUN_00e59d90(puVar9[2]);
          iVar4 = iVar3;
          if (iVar2 < iVar3) {
            iVar4 = iVar2;
            iVar2 = iVar3;
          }
          iVar4 = FUN_00e82620((&PTR_PTR_015a8434)
                               [(((uint)(iVar2 * (iVar2 + -1)) >> 1) + iVar4) * 6],(int)puVar10);
          FUN_00e82700(iVar4);
          puVar9[9] = iVar4;
        }
        else {
          iVar2 = FUN_00e59d90(puVar9[1]);
          iVar3 = FUN_00e59d90(puVar9[2]);
          iVar4 = iVar3;
          if (iVar2 < iVar3) {
            iVar4 = iVar2;
            iVar2 = iVar3;
          }
          iVar4 = FUN_00e82620(*(byte **)(&DAT_015a843c +
                                         (((uint)(iVar2 * (iVar2 + -1)) >> 1) + iVar4) * 0x18),
                               (int)puVar10);
          FUN_00e82700(iVar4);
          puVar9[10] = iVar4;
        }
LAB_00e64f91: ;
        local_10 = local_10 + 0xb;
        puVar10 = puVar10 + 0xb;
        puVar9 = puVar9 + 0xb;
        local_c = local_c + 0xb;
        local_8 = puVar10;
      }
      else {
        if (iVar4 + -5 <= (int)puVar9[4]) {
          FUN_00e82700(puVar9[10]);
          goto LAB_00e64f91;
        }
        FUN_00e826e0(puVar9[10]);
        if (puVar9[10] != 0) {
          FUN_00e826e0(puVar9[10]);
          puVar9[10] = 0;
        }
        if (puVar9[9] != 0) {
          FUN_00e826e0(puVar9[9]);
          puVar9[9] = 0;
        }
        puVar1 = *(undefined4 **)(DAT_016b3c08 + 0x188);
        piVar7 = (int *)(DAT_016b3c08 + 0x188);
        puVar5 = local_10;
        puVar8 = local_c;
        if (local_10 < puVar1) {
          do {
            puVar6 = puVar5 + 0xb;
            puVar10 = puVar8;
            for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar10 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar5 = puVar6;
            puVar8 = puVar8 + 0xb;
            puVar10 = local_8;
          } while (puVar6 != puVar1);
        }
        *piVar7 = *piVar7 + -0x2c;
      }
    } while (puVar9 != *(undefined4 **)(DAT_016b3c08 + 0x188));
  }
  return;
}
#undef DAT_016b3c04
#undef DAT_016b3c08
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e64fc0 @ 0x00e64fc0 (SporeApp(V2).c:1654676)
undefined4 FUN_00e64fc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_00b41ea0(*(int *)this,(int)piVar1,param_1);
  if (((piVar2 == piVar1) || (*param_1 < *piVar2)) || (piVar2 == piVar2 + 2)) {
    piVar2 = piVar1;
  }
  if (piVar2 == piVar1) {
    return 0;
  }
  piVar3 = piVar2 + 2;
  if (piVar3 < piVar1) {
    do {
      *piVar2 = *piVar3;
      piVar2[1] = piVar3[1];
      piVar3 = piVar3 + 2;
      piVar2 = piVar2 + 2;
    } while (piVar3 != piVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_00e65030 @ 0x00e65030 (SporeApp(V2).c:1654706) [frame]
int * FUN_00e65030(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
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
  local_10[0] = *param_1;
  local_10[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_10[1] = 0;
  local_10[3] = 0;
  FUN_01011280(this,&param_1,piVar4,local_10);
  return (int *)(param_1 + 5);
}
#undef local_10

// KeyMap_insertAt @ 0x00e650c0 (SporeApp(V2).c:1654744) [ci_lift, unknown_ret]
undefined4 FUN_00e650c0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = param_1;
  piVar3 = piVar1;
  if ((param_1 != piVar1) && (*param_2 < *param_1)) {
    piVar2 = *(int **)this;
    piVar3 = param_1;
  }
  piVar2 = (int *)FUN_00b41ea0((int)piVar2,(int)piVar3,param_2);
  if ((piVar2 == piVar1) || (*param_2 < *piVar2)) {
    FUN_00e64480(this,piVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e65120 @ 0x00e65120 (SporeApp(V2).c:1654767) [ci_lift, unknown_ret]
undefined4 FUN_00e65120_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = param_1;
  piVar3 = piVar1;
  if ((param_1 != piVar1) && (*param_2 < *param_1)) {
    piVar2 = *(int **)this;
    piVar3 = param_1;
  }
  piVar2 = FUN_00e61830(piVar2,(int)piVar3,param_2);
  if ((piVar2 == piVar1) || (*param_2 < *piVar2)) {
    FUN_00e644e0(this,piVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e65180 @ 0x00e65180 (SporeApp(V2).c:1654790) [vcall_this]
void * FUN_00e65180(void *this, void *param_1, ushort *param_2)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  
  pvVar1 = FUN_00e618c0(param_2,*(ushort **)((int)this + 4),param_1);
  if (pvVar1 < *(void **)((int)this + 4)) {
    piVar3 = (int *)((int)pvVar1 + 0x70);
    iVar2 = (uint)((int)*(void **)((int)this + 4) + (-1 - (int)pvVar1)) / 0x74 + 1;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
      piVar3 = piVar3 + 0x1d;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x72c234f7) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 6) - (iVar2 >> 0x1f)) * 0x74;
  return param_1;
}

// FUN_00e65200 @ 0x00e65200 (SporeApp(V2).c:1654817)
void FUN_00e65200(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  undefined2 *puVar1;
  int iVar2;
  void *this_01;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x3a;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00e61750(this_00,this_00 + -0x3a);
    }
    FUN_00e61930(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x74),
                 *(void **)((int)this + 4));
    FUN_00e61000(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x74;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x74;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00e652b4;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x74,"Simulator",0);
LAB_00e652b4: ;
  puVar1 = *(undefined2 **)this;
  this_01 = FUN_00e61880(puVar1,param_1,local_8);
  FUN_00e5c820((int)puVar1,(int)param_1,(int)local_8);
  if (this_01 != (void *)0x0) {
    FUN_00e61750(this_01,param_2);
  }
  puVar1 = *(undefined2 **)((int)this + 4);
  pvVar3 = FUN_00e61880(param_1,puVar1,(void *)((int)this_01 + 0x74));
  FUN_00e5c820((int)param_1,(int)puVar1,(int)this_01 + 0x74);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x74 + (int)local_8);
  return;
}

// FUN_00e65340 @ 0x00e65340 (SporeApp(V2).c:1654876) [ci_lift, unknown_ret]
undefined4 FUN_00e65340_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_005701b0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00e64550(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e653a0 @ 0x00e653a0 (SporeApp(V2).c:1654899) [vcall_this]
void FUN_00e653a0(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x10] = param_1[0x10] + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      if (param_1 == (undefined4 *)0x0) {
        return;
      }
      param_1[0x10] = param_1[0x10] + 1;
    }
  }
  else {
    FUN_00423c40(this,piVar1,(int *)&param_1);
  }
  if (param_1 != (undefined4 *)0x0) {
    if (1 < (int)param_1[0x10]) {
      param_1[0x10] = param_1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
  }
  return;
}

// FUN_00e65410 @ 0x00e65410 (SporeApp(V2).c:1654933) [ci_lift, regvars, unknown_ret, vcall_this]
#undef DAT_016b3c08
#define DAT_016b3c08 (*(undefined4 * *)GIMG(0x16b3c08))
undefined4 FUN_00e65410_ghidra(undefined4 param_1)
{
  undefined4 *puVar1;
  char unaff_SI;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)DAT_016b3c08 + 0x54) + 0xc))((void *)(*(int *)((int)DAT_016b3c08 + 0x54)), param_1,0,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x10] = puVar1[0x10] + 1;
    FUN_00e653a0(DAT_016b3c08,puVar1);
    if (unaff_SI != '\0') {
      (**(code **)(**(int **)((int)DAT_016b3c08 + 0x54) + 0x58))((void *)(*(int *)((int)DAT_016b3c08 + 0x54)), puVar1);
    }
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016b3c08
#define DAT_016b3c08 (*(int *)GIMG(0x16b3c08))

// FUN_00e65480 @ 0x00e65480 (SporeApp(V2).c:1654957)
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e65480(uint param_1, uint param_2)
{
  if (param_1 < param_2) {
    param_1 = CONCAT22((short)param_1,(short)param_2);
  }
  else {
    param_1 = CONCAT22((short)param_2,(short)param_1);
  }
  FUN_00e64fc0((void *)(DAT_016b3c04 + 0xe0),(int *)&param_1);
  return;
}
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e654d0 @ 0x00e654d0 (SporeApp(V2).c:1654972) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
void FUN_00e654d0(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = 10;
  do {
    local_8 = FUN_00e31100();
    puVar3 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0xc4),&local_8);
    while (puVar3 != (uint *)0x0) {
      if (puVar3[0xf] == *(uint *)(DAT_016b3c04 + 0x5160)) {
        FUN_00e58c90(ghidra_p2f((void *)(puVar3)));
      }
      else {
        uVar1 = puVar3[1];
        uVar2 = puVar3[2];
        FUN_00b72260((void *)(DAT_016b3c04 + 0xc4),*puVar3);
        uVar5 = (undefined2)uVar1;
        uVar6 = (undefined2)uVar2;
        if (uVar1 < uVar2) {
          local_4 = CONCAT22(uVar5,uVar6);
        }
        else {
          local_4 = CONCAT22(uVar6,uVar5);
        }
        FUN_00e64fc0((void *)(DAT_016b3c04 + 0xe0),&local_4);
      }
      puVar3 = (uint *)FUN_00b72230((void *)(DAT_016b3c04 + 0xc4),&local_8);
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef local_8
#undef local_4
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))

// FUN_00e655c0 @ 0x00e655c0 (SporeApp(V2).c:1655015) [frame]
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int * *)GIMG(0x16b3c04))
int * FUN_00e655c0(undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = DAT_016b3c04;
  this = (void *)(DAT_016b3c04 + 0x5170);
  piVar2 = (int *)sym_1_find_5c3d00(this,&local_10,&param_1);
  if (*piVar2 != iVar1 + 0x5174) {
    piVar2 = FUN_00e65030(this,&param_1);
    return piVar2;
  }
  piVar2 = FUN_00e65030(this,&param_1);
  piVar3 = FUN_00e5c250(local_c,param_2);
  *piVar2 = *piVar3;
  piVar2[1] = piVar3[1];
  piVar2[2] = piVar3[2];
  return piVar2;
}
#undef local_10
#undef local_c
#undef DAT_016b3c04
#define DAT_016b3c04 (*(int *)GIMG(0x16b3c04))
