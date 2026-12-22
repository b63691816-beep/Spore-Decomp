/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b79e50 @ 0x00b79e50 (SporeApp(V2).c:1194583) [frame]
int FUN_00b79e50(void *this, float *param_1, double param_2_, int param_3_)
{
  GHIDRA_FRAME(0x430);
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  void *this_00;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
#define local_42c GHIDRA_FVAR(int, 0x42c)
#define local_428 GHIDRA_FVAR(uint, 0x428)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  iVar4 = 0;
  local_42c = 0;
  if (*(int *)(*(int *)((int)this + 0x55a4) + 0x24) != *(int *)(*(int *)((int)this + 0x55a4) + 0x28)
     ) {
    pfVar10 = local_424;
    pfVar11 = param_1;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b815a0(this_00,pfVar10,pfVar11);
    local_418 = local_400;
    local_428 = 0;
    local_414 = local_418;
    FUN_00b97280(&local_418,local_418,0x100,&local_428);
    uVar2 = FUN_00702760(*(void **)((int)this + 0x55a4),param_2,local_424,0x100,(int)local_418);
    local_428 = uVar2;
    FUN_00b98ea0(&local_418,uVar2);
    if (3 < (int)uVar2) {
      piVar3 = local_418 + 2;
      iVar5 = (uVar2 - 4 >> 2) + 1;
      iVar4 = iVar5 * 4;
      do {
        iVar1 = piVar3[-2];
        if ((((param_3 == '\0') || (*(int *)(iVar1 + 0x88) < 3)) &&
            ((*(int *)(iVar1 + 0x70) == 0 ||
             ((*(uint *)(*(int *)(iVar1 + 0x70) + 4) >> 0xf & 1) != 0)))) &&
           (fVar8 = param_1[2] - *(float *)(iVar1 + 0x40),
           fVar6 = *param_1 - *(float *)(iVar1 + 0x38),
           fVar7 = param_1[1] - *(float *)(iVar1 + 0x3c), fVar9 = *(float *)(iVar1 + 0x44) + param_2
           , fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 < fVar9 * fVar9)) {
          local_42c = local_42c + 1;
        }
        iVar1 = piVar3[-1];
        if (((param_3 == '\0') || (*(int *)(iVar1 + 0x88) < 3)) &&
           (((*(int *)(iVar1 + 0x70) == 0 ||
             ((*(uint *)(*(int *)(iVar1 + 0x70) + 4) >> 0xf & 1) != 0)) &&
            (fVar8 = param_1[2] - *(float *)(iVar1 + 0x40),
            fVar6 = *param_1 - *(float *)(iVar1 + 0x38),
            fVar7 = param_1[1] - *(float *)(iVar1 + 0x3c),
            fVar9 = *(float *)(iVar1 + 0x44) + param_2,
            fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 < fVar9 * fVar9)))) {
          local_42c = local_42c + 1;
        }
        iVar1 = *piVar3;
        if ((((param_3 == '\0') || (*(int *)(iVar1 + 0x88) < 3)) &&
            ((*(int *)(iVar1 + 0x70) == 0 ||
             ((*(uint *)(*(int *)(iVar1 + 0x70) + 4) >> 0xf & 1) != 0)))) &&
           (fVar8 = param_1[2] - *(float *)(iVar1 + 0x40),
           fVar6 = *param_1 - *(float *)(iVar1 + 0x38),
           fVar7 = param_1[1] - *(float *)(iVar1 + 0x3c), fVar9 = *(float *)(iVar1 + 0x44) + param_2
           , fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 < fVar9 * fVar9)) {
          local_42c = local_42c + 1;
        }
        iVar1 = piVar3[1];
        if (((param_3 == '\0') || (*(int *)(iVar1 + 0x88) < 3)) &&
           (((*(int *)(iVar1 + 0x70) == 0 ||
             ((*(uint *)(*(int *)(iVar1 + 0x70) + 4) >> 0xf & 1) != 0)) &&
            (fVar8 = param_1[2] - *(float *)(iVar1 + 0x40),
            fVar6 = *param_1 - *(float *)(iVar1 + 0x38),
            fVar7 = param_1[1] - *(float *)(iVar1 + 0x3c),
            fVar9 = *(float *)(iVar1 + 0x44) + param_2,
            fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 < fVar9 * fVar9)))) {
          local_42c = local_42c + 1;
        }
        piVar3 = piVar3 + 4;
        iVar5 = iVar5 + -1;
        uVar2 = local_428;
      } while (iVar5 != 0);
    }
    for (; iVar4 < (int)uVar2; iVar4 = iVar4 + 1) {
      iVar5 = local_418[iVar4];
      if ((((param_3 == '\0') || (*(int *)(iVar5 + 0x88) < 3)) &&
          ((*(int *)(iVar5 + 0x70) == 0 || ((*(uint *)(*(int *)(iVar5 + 0x70) + 4) >> 0xf & 1) != 0)
           ))) && (fVar8 = param_1[2] - *(float *)(iVar5 + 0x40),
                  fVar6 = *param_1 - *(float *)(iVar5 + 0x38),
                  fVar7 = param_1[1] - *(float *)(iVar5 + 0x3c),
                  fVar9 = *(float *)(iVar5 + 0x44) + param_2,
                  fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 < fVar9 * fVar9)) {
        local_42c = local_42c + 1;
      }
    }
    if ((local_418 != (undefined4 *)0x0) && (local_418[-1] != 0)) {
      FUN_00f47380((int)local_418);
    }
    return local_42c;
  }
  return 0;
}
#undef local_42c
#undef local_428
#undef local_424
#undef local_418
#undef local_414
#undef local_400

// FUN_00b7a1d0 @ 0x00b7a1d0 (SporeApp(V2).c:1194694) [frame]
void FUN_00b7a1d0(void *this, float *param_1, double param_2_, uint param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x460);
  float param_2 = (float)param_2_;
  void *_Dst;
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  void *pvVar6;
  float10 fVar7;
  float *pfVar8;
  float *pfVar9;
#define local_460 GHIDRA_FVAR(uint, 0x460)
#define local_45c GHIDRA_FVAR(int, 0x45c)
#define local_458 GHIDRA_FVAR(int, 0x458)
#define local_454 GHIDRA_FVAR(float, 0x454)
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_44c GHIDRA_FVAR(float, 0x44c)
#define local_448 GHIDRA_FVAR(float, 0x448)
#define local_444 GHIDRA_FVAR(float, 0x444)
#define local_440 GHIDRA_FVAR(float, 0x440)
#define local_43c GHIDRA_FVAR(float, 0x43c)
#define local_438 GHIDRA_FVAR(float, 0x438)
#define local_434 GHIDRA_FVAR(float, 0x434)
#define local_430 GHIDRA_FARR(float, [3], 0x430)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  if (*(int *)(*(int *)((int)this + 0x55a4) + 0x24) != *(int *)(*(int *)((int)this + 0x55a4) + 0x28)
     ) {
    pfVar8 = local_430;
    pfVar9 = param_1;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar6,pfVar8,pfVar9);
    local_460 = 0;
    local_418 = local_400;
    local_414 = local_418;
    FUN_00b97280(&local_418,local_418,0x100,&local_460);
    local_460 = FUN_00702760(*(void **)((int)this + 0x55a4),param_2,local_430,0x100,(int)local_418);
    FUN_00b98ea0(&local_418,local_460);
    pvVar6 = (void *)param_4[1];
    _Dst = (void *)*param_4;
    memcpy(_Dst,pvVar6,0);
    uVar5 = local_460;
    param_4[1] = param_4[1] + ((int)pvVar6 - (int)_Dst >> 2) * -4;
    FUN_00d01790(param_4,local_460);
    local_45c = 0;
    if (0 < (int)uVar5) {
      do {
        iVar1 = local_418[local_45c];
        local_458 = iVar1;
        if (((param_3 & 1 << ((byte)*(undefined4 *)(iVar1 + 0x88) & 0x1f)) != 0) &&
           ((*(int *)(iVar1 + 0x70) == 0 ||
            ((*(uint *)(*(int *)(iVar1 + 0x70) + 4) >> 0xf & 1) != 0)))) {
          local_44c = *(float *)(iVar1 + 0x38);
          fVar3 = param_1[1] - *(float *)(iVar1 + 0x3c);
          fVar4 = param_1[2] - *(float *)(iVar1 + 0x40);
          local_424 = *param_1 - local_44c;
          if (SQRT(fVar4 * fVar4 + local_424 * local_424 + fVar3 * fVar3) <
              *(float *)(iVar1 + 0x4c) + *(float *)(iVar1 + 0x48)) {
            local_454 = SQRT(*(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x3c) +
                             *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x40) +
                             local_44c * local_44c) + *(float *)(iVar1 + 0x4c);
            local_450 = 1.0 / SQRT(*(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x3c) +
                                   *(float *)(iVar1 + 0x40) * *(float *)(iVar1 + 0x40) +
                                   local_44c * local_44c);
            local_438 = local_450 * *(float *)(iVar1 + 0x3c) * local_454;
            local_434 = local_450 * *(float *)(iVar1 + 0x40) * local_454;
            local_43c = local_44c * local_450 * local_454;
            local_448 = (local_44c + local_43c) * 0.5;
            local_444 = (local_438 + *(float *)(iVar1 + 0x3c)) * 0.5;
            local_440 = (local_434 + *(float *)(iVar1 + 0x40)) * 0.5;
            fVar7 = FUN_00698b30(param_1,&local_448,&local_43c);
            if ((fVar7 < (float10)*(float *)(iVar1 + 0x48) + (float10)param_2) ||
               (fVar7 = FUN_00698b30(param_1,(float *)(iVar1 + 0x38),&local_448),
               fVar7 < (float10)*(float *)(iVar1 + 0x44) + (float10)param_2)) {
              piVar2 = (int *)param_4[1];
              if (piVar2 < (int *)param_4[2]) {
                param_4[1] = piVar2 + 1;
                if (piVar2 != (int *)0x0) {
                  *piVar2 = iVar1;
                }
              }
              else {
                FUN_00b96600(param_4,piVar2,&local_458);
              }
            }
          }
        }
        local_45c = local_45c + 1;
      } while (local_45c < (int)local_460);
    }
    if ((local_418 != (undefined4 *)0x0) && (local_418[-1] != 0)) {
      FUN_00f47380((int)local_418);
    }
  }
  return;
}
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_438
#undef local_434
#undef local_430
#undef local_424
#undef local_418
#undef local_414
#undef local_400

// FUN_00b7a4a0 @ 0x00b7a4a0 (SporeApp(V2).c:1194799) [frame]
int FUN_00b7a4a0(void *this, float *param_1, float *param_2, double param_3_, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x430);
  float param_3 = (float)param_3_;
  char param_5 = (char)param_5_;
  void *_Src;
  void *_Dst;
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define local_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  if (*(int *)(*(int *)((int)this + 0x55a4) + 0x24) != *(int *)(*(int *)((int)this + 0x55a4) + 0x28)
     ) {
    local_418 = local_400;
    local_42c = 0.0;
    local_414 = local_418;
    FUN_00b97280(&local_418,local_418,0x100,&local_42c);
    local_42c = (float)FUN_00702860(*(void **)((int)this + 0x55a4),param_1,param_2,param_3,0x100,
                                    (int)local_418);
    if (param_5 == '\0') {
      FUN_00b98ea0(&local_418,(uint)local_42c);
      FUN_00ebf480(param_4,(int *)&local_418);
    }
    else {
      _Src = (void *)param_4[1];
      _Dst = (void *)*param_4;
      memcpy(_Dst,_Src,0);
      fVar2 = local_42c;
      param_4[1] = param_4[1] + ((int)_Src - (int)_Dst >> 2) * -4;
      iVar3 = 0;
      if (0 < (int)local_42c) {
        do {
          local_420 = local_418[iVar3];
          if ((*(int *)(local_420 + 0x70) == 0) ||
             ((*(uint *)(*(int *)(local_420 + 0x70) + 4) >> 0xf & 1) != 0)) {
            local_42c = *(float *)(local_420 + 0x44) + param_3;
            fVar6 = param_2[1] - param_1[1];
            fVar5 = *param_2 - *param_1;
            fVar10 = param_1[2] - *(float *)(local_420 + 0x40);
            fVar8 = *param_1 - *(float *)(local_420 + 0x38);
            fVar4 = param_2[2] - param_1[2];
            fVar9 = param_1[1] - *(float *)(local_420 + 0x3c);
            fVar7 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
            local_428 = fVar4 * fVar10 + fVar5 * fVar8 + fVar6 * fVar9;
            local_41c = local_428 * local_428 -
                        ((fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9) - local_42c * local_42c)
                        * fVar7;
            if ((0.0 <= local_41c) &&
               ((local_424 = SQRT(local_41c), 0.0 <= local_424 - local_428 &&
                (-local_428 - local_424 <= fVar7)))) {
              piVar1 = (int *)param_4[1];
              if (piVar1 < (int *)param_4[2]) {
                param_4[1] = (int)(piVar1 + 1);
                if (piVar1 != (int *)0x0) {
                  *piVar1 = local_420;
                }
              }
              else {
                FUN_00b96600(param_4,piVar1,&local_420);
              }
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)fVar2);
      }
    }
    if ((local_418 != (undefined4 *)0x0) && (local_418[-1] != 0)) {
      FUN_00f47380((int)local_418);
    }
  }
  return param_4[1] - *param_4 >> 2;
}
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00b7a710 @ 0x00b7a710 (SporeApp(V2).c:1194888) [code_label, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
void FUN_00b7a710(int param_1)
{
  extern uint LAB_00eb9968();
  uint *puVar1;
  int *this;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  this = (int *)(param_1 + 0x5508);
  if (*(int *)(param_1 + 0x550c) - *(int *)(param_1 + 0x5508) >> 2 != 0) {
    FUN_00b77aa0(param_1);
  }
  piVar4 = (int *)SP_ModelManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), &LAB_00eb9968);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  FUN_00473270(this,0x14);
  uVar8 = 0;
  uVar5 = *(int *)(param_1 + 0x550c) - *this >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = (int *)(*this + uVar8 * 4);
      if (*(int *)(*this + uVar8 * 4) == 0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e81370,DAT_01687b30,0x10);
        puVar9 = (undefined4 *)*piVar2;
        if (puVar6 != puVar9) {
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x10] = puVar6[0x10] + 1;
          }
          *piVar2 = (int)puVar6;
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        iVar3 = *(int *)(*this + uVar8 * 4);
        puVar9 = &DAT_016880f0;
        puVar6 = (undefined4 *)(iVar3 + 0x1c);
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar6 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xc) = DAT_01687ad4;
        *(undefined4 *)(iVar3 + 0x10) = DAT_01687ad8;
        *(undefined4 *)(iVar3 + 0x14) = DAT_01687adc;
        *(undefined2 *)(iVar3 + 8) = 0;
        *(undefined2 *)(iVar3 + 10) = 0;
        puVar1 = (uint *)(*(int *)(*this + uVar8 * 4) + 4);
        *puVar1 = *puVar1 & 0xfffffffe;
        puVar9 = *(undefined4 **)(*this + uVar8 * 4);
        (**(code **)(*(int *)*puVar9 + 0x16c))((void *)(*puVar9), puVar9,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b7a86c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// FUN_00b7a880 @ 0x00b7a880 (SporeApp(V2).c:1194967) [frame, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
#define DAT_016880e0 (*(undefined4 *)GIMG(0x16880e0))
void FUN_00b7a880(void *param_1)
{
  GHIDRA_FRAME(0x4a0);
  float fVar1;
  int *piVar2;
  void *this;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_4a0 GHIDRA_FVAR(float, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define piStack_494 GHIDRA_FVAR(int *, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_488 GHIDRA_FVAR(float, 0x488)
#define piStack_484 GHIDRA_FVAR(int *, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define fStack_47c GHIDRA_FVAR(float, 0x47c)
#define fStack_478 GHIDRA_FVAR(float, 0x478)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define fStack_470 GHIDRA_FVAR(float, 0x470)
#define fStack_46c GHIDRA_FVAR(float, 0x46c)
#define fStack_468 GHIDRA_FVAR(float, 0x468)
#define fStack_464 GHIDRA_FVAR(float, 0x464)
#define fStack_460 GHIDRA_FVAR(float, 0x460)
#define fStack_45c GHIDRA_FVAR(float, 0x45c)
#define fStack_458 GHIDRA_FVAR(float, 0x458)
#define fStack_454 GHIDRA_FVAR(float, 0x454)
#define fStack_450 GHIDRA_FVAR(float, 0x450)
#define fStack_44c GHIDRA_FVAR(float, 0x44c)
#define fStack_448 GHIDRA_FVAR(float, 0x448)
#define fStack_444 GHIDRA_FVAR(float, 0x444)
#define piStack_440 GHIDRA_FVAR(int *, 0x440)
#define local_43c GHIDRA_FVAR(void *, 0x43c)
#define piStack_438 GHIDRA_FVAR(int *, 0x438)
#define fStack_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define fStack_424 GHIDRA_FVAR(float, 0x424)
#define fStack_41c GHIDRA_FVAR(float, 0x41c)
#define piStack_418 GHIDRA_FVAR(int *, 0x418)
#define piStack_414 GHIDRA_FVAR(int *, 0x414)
#define aiStack_400 GHIDRA_FARR(int, [256], 0x400)
  
  local_43c = param_1;
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  this = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  fStack_44c = DAT_01687ad4;
  fStack_448 = DAT_01687ad8;
  fStack_444 = DAT_01687adc;
  fStack_480 = DAT_01687ad4;
  fStack_47c = DAT_01687ad8;
  fStack_478 = DAT_01687adc;
  if (this != (void *)0x0) {
    FUN_007c3d30(this,&fStack_44c,&fStack_480,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  fStack_488 = DAT_01687adc;
  fStack_450 = DAT_01687adc;
  fStack_490 = DAT_01687ad4;
  fStack_48c = DAT_01687ad8;
  fStack_458 = DAT_01687ad4;
  fStack_454 = DAT_01687ad8;
  pfVar10 = (float *)0x0;
  piStack_494 = (int *)0x41a00000;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    piStack_494 = (int *)0x41b40000;
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    if (iVar4 != 0) {
      piVar2 = (int *)(iVar4 + 0xc0);
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      pfVar10 = (float *)FUN_0059aed0(&fStack_434,(float *)&DAT_016880e0,pfVar10);
      fVar16 = fStack_480 * *pfVar10 + pfVar10[1] * fStack_47c + pfVar10[2] * fStack_478;
      fVar17 = fStack_480 - fVar16 * *pfVar10;
      fVar18 = fStack_478 - pfVar10[2] * fVar16;
      fVar16 = fStack_47c - pfVar10[1] * fVar16;
      piStack_484 = (int *)ghidra_f2p((1.0 / SQRT(fVar16 * fVar16 + fVar18 * fVar18 + fVar17 * fVar17)));
      fStack_4a0 = ghidra_p2f((void *)(piStack_484)) * fVar17 * 16.0;
      fStack_49c = fVar16 * ghidra_p2f((void *)(piStack_484)) * 16.0;
      fStack_498 = fVar18 * ghidra_p2f((void *)(piStack_484)) * 16.0;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_490 = fStack_4a0 + *pfVar10;
      fStack_488 = pfVar10[2] + fStack_498;
      fStack_48c = pfVar10[1] + fStack_49c;
      pfVar10 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_458 = *pfVar10;
      fStack_454 = pfVar10[1];
      fStack_450 = pfVar10[2];
      pfVar10 = &fStack_458;
      goto LAB_00b7abd6;
    }
    iVar4 = FUN_01002bd0();
    iVar4 = FUN_00a1ad60(iVar4);
    iVar4 = FUN_00ff3f00(iVar4);
    if ((((iVar4 != 0) && (uVar5 = FUN_0104cd50(iVar4), (char)uVar5 != '\0')) &&
        (iVar6 = FUN_0104f930(iVar4), iVar6 != 0)) && (*(void **)(iVar4 + 0x124) != (void *)0x0)) {
      FUN_00cb8ba0(*(void **)(iVar4 + 0x124),&fStack_434,&fStack_4a0);
      fStack_490 = fStack_4a0;
      fStack_48c = fStack_49c;
      fStack_488 = fStack_498;
      goto LAB_00b7abd6;
    }
  }
  else if (puVar3 != &DAT_01654c01) {
    piVar2 = (int *)FUN_00b3d240();
    pfVar7 = (float *)(**(code **)(*piVar2 + 0x38))
                                ((void *)(piVar2), &fStack_434,1,DAT_01687ad4,DAT_01687ad8,DAT_01687adc);
    fStack_490 = *pfVar7;
    fStack_48c = pfVar7[1];
    fStack_488 = pfVar7[2];
    goto LAB_00b7abd6;
  }
  fStack_490 = fStack_480 * 20.0 + fStack_44c;
  fStack_48c = fStack_47c * 20.0 + fStack_448;
  fStack_488 = fStack_478 * 20.0 + fStack_444;
LAB_00b7abd6: ;
  piStack_418 = aiStack_400;
  piStack_414 = piStack_418;
  FUN_00b79c30(param_1,&fStack_490,&piStack_418,*(uint *)((int)param_1 + 0x55a0),ghidra_p2f((void *)(piStack_494)),
               '\x01',pfVar10);
  piVar2 = *(int **)((int)param_1 + 0x5508);
  piVar8 = *(int **)((int)param_1 + 0x550c);
  piStack_484 = piStack_418;
  piVar9 = piStack_418;
  piVar11 = piVar2;
  if (piVar2 != piVar8) {
    do {
      piVar11 = piVar2;
      if (piVar9 == piStack_414) break;
      piStack_438 = (int *)*piVar9;
      if (piStack_438 == (int *)0x0) {
LAB_00b7afa2: ;
        piVar9 = piVar9 + 1;
        piStack_484 = piVar9;
      }
      else {
        puVar13 = (undefined4 *)*piVar2;
        piVar11 = piVar2 + 1;
        piStack_494 = piVar11;
        if (piVar11 != piVar8) {
          fStack_424 = (float)piStack_438[0x12] * 0.55;
          puVar14 = (undefined4 *)*piVar11;
          piStack_494 = piVar2 + 2;
          fStack_41c = fStack_424 * 0.5;
          fVar16 = (float)piStack_438[0x13];
          puVar13[3] = piStack_438[0xe];
          fStack_474 = fVar16 * 0.35;
          puVar13[4] = piStack_438[0xf];
          iVar4 = piStack_438[0x10];
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 4;
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          piStack_440 = (int *)ghidra_f2p((fVar16 - fStack_474));
          puVar13[5] = iVar4;
          puVar3 = FUN_00b73e70((int)piStack_438);
          piVar2 = piStack_438;
          fStack_468 = 0.0;
          puVar12 = (undefined4 *)(puVar3 + 0x14);
          puVar15 = puVar13 + 7;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar15 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          }
          *(ushort *)(puVar13 + 2) = *(ushort *)(puVar13 + 2) | 2;
          *(short *)((int)puVar13 + 10) = *(short *)((int)puVar13 + 10) + 1;
          fStack_470 = -fStack_41c;
          fStack_45c = fStack_474;
          fStack_458 = fStack_41c - fStack_470;
          fStack_464 = fStack_41c;
          fStack_460 = fStack_41c;
          fStack_454 = fStack_41c - fStack_470;
          puVar13[0x1f] = fStack_41c;
          puVar13[0x20] = fStack_41c;
          puVar13[0x21] = fStack_474;
          puVar13[0x1c] = fStack_470;
          puVar13[0x1d] = fStack_470;
          puVar13[0x1e] = 0;
          puVar13[0x1b] =
               SQRT(fStack_454 * fStack_454 + fStack_458 * fStack_458 + fStack_474 * fStack_474);
          piVar8 = (int *)puVar13[0x19];
          fStack_46c = fStack_470;
          if (piStack_438 != piVar8) {
            (**(code **)*piStack_438)((void *)(piStack_438));
            puVar13[0x19] = piVar2;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
          }
          puVar13[1] = puVar13[1] | 1;
          (**(code **)(*(int *)*puVar13 + 0x16c))((void *)(*puVar13), puVar13,1);
          fStack_428 = (float)piVar2[0xe];
          fVar16 = (float)piVar2[0x10];
          fStack_430 = 1.0 / SQRT(fStack_428 * fStack_428 + (float)piVar2[0xf] * (float)piVar2[0xf]
                                  + (float)piVar2[0x10] * (float)piVar2[0x10]);
          fVar17 = (float)piVar2[0xf];
          fVar18 = (float)piVar2[0xe];
          fVar1 = (float)piVar2[0xf];
          fStack_4a0 = (float)piVar2[0x10];
          *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 4;
          *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
          fStack_4a0 = fStack_4a0 + fVar16 * fStack_430 * fStack_47c;
          puVar14[3] = fStack_428 * fStack_430 * fStack_47c + fVar18;
          puVar14[4] = fVar1 + fVar17 * fStack_430 * fStack_47c;
          puVar14[5] = fStack_4a0;
          puVar3 = FUN_00b73e70((int)piVar2);
          piVar2 = piStack_440;
          puVar13 = (undefined4 *)(puVar3 + 0x14);
          puVar12 = puVar14 + 7;
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar12 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar12 = puVar12 + 1;
          }
          *(ushort *)(puVar14 + 2) = *(ushort *)(puVar14 + 2) | 2;
          *(short *)((int)puVar14 + 10) = *(short *)((int)puVar14 + 10) + 1;
          fStack_478 = -fStack_42c;
          fStack_46c = fStack_42c;
          fStack_468 = fStack_42c;
          puVar14[0x1f] = fStack_42c;
          fStack_470 = 0.0;
          puVar14[0x20] = fStack_42c;
          fStack_464 = fStack_448;
          puVar14[0x1c] = fStack_478;
          puVar14[0x21] = fStack_448;
          puVar14[0x1d] = fStack_478;
          local_43c = (void *)ghidra_f2p((fStack_42c - fStack_478));
          piStack_438 = (int *)ghidra_f2p((fStack_42c - fStack_478));
          puVar14[0x1e] = 0;
          puVar14[0x1b] =
               SQRT(ghidra_p2f((void *)(piStack_438)) * ghidra_p2f((void *)(piStack_438)) +
                    ghidra_p2f((void *)(local_43c)) * ghidra_p2f((void *)(local_43c)) + fStack_448 * fStack_448);
          piVar8 = (int *)puVar14[0x19];
          fStack_474 = fStack_478;
          if (piStack_440 != piVar8) {
            (**(code **)*piStack_440)((void *)(piStack_440));
            puVar14[0x19] = piVar2;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
          }
          puVar14[1] = puVar14[1] | 1;
          (**(code **)(*(int *)*puVar14 + 0x16c))((void *)(*puVar14), puVar14,1);
          piVar9 = piStack_484;
          piVar11 = piStack_494;
          param_1 = local_43c;
          goto LAB_00b7afa2;
        }
      }
      piVar8 = *(int **)((int)param_1 + 0x550c);
      piVar2 = piVar11;
    } while (piVar11 != piVar8);
  }
  if (piVar11 != *(int **)((int)param_1 + 0x550c)) {
    do {
      puVar13 = (undefined4 *)*piVar11;
      puVar14 = &DAT_016880f0;
      puVar12 = puVar13 + 7;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar14;
        puVar14 = puVar14 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar13[6] = 0x3f800000;
      puVar13[3] = DAT_01687ad4;
      puVar13[4] = DAT_01687ad8;
      puVar13[5] = DAT_01687adc;
      *(undefined2 *)(puVar13 + 2) = 0;
      *(undefined2 *)((int)puVar13 + 10) = 0;
      piVar2 = (int *)puVar13[0x19];
      if (piVar2 != (int *)0x0) {
        puVar13[0x19] = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar13[1] = puVar13[1] & 0xfffffffe;
      (**(code **)(*(int *)*puVar13 + 0x16c))((void *)(*puVar13), puVar13,0);
      piVar11 = piVar11 + 1;
    } while (piVar11 != *(int **)((int)local_43c + 0x550c));
  }
  if ((piStack_418 != (int *)0x0) && (piStack_418[-1] != 0)) {
    FUN_00f47380((int)piStack_418);
  }
  return;
}
#undef fStack_4a0
#undef fStack_49c
#undef fStack_498
#undef piStack_494
#undef fStack_490
#undef fStack_48c
#undef fStack_488
#undef piStack_484
#undef fStack_480
#undef fStack_47c
#undef fStack_478
#undef fStack_474
#undef fStack_470
#undef fStack_46c
#undef fStack_468
#undef fStack_464
#undef fStack_460
#undef fStack_45c
#undef fStack_458
#undef fStack_454
#undef fStack_450
#undef fStack_44c
#undef fStack_448
#undef fStack_444
#undef piStack_440
#undef local_43c
#undef piStack_438
#undef fStack_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef fStack_424
#undef fStack_41c
#undef piStack_418
#undef piStack_414
#undef aiStack_400
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#undef DAT_016880e0
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))
#define DAT_016880e0 (*(float *)GIMG(0x16880e0))

// FUN_00b7b070 @ 0x00b7b070 (SporeApp(V2).c:1195270) [code_label, frame, partial_var]
void FUN_00b7b070(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x478);
  extern uint LAB_00b7b39c();
  void *this_00;
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_472 GHIDRA_FVAR(char, 0x472)
#define local_471 GHIDRA_FVAR(char, 0x471)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define local_46c GHIDRA_FVAR(float, 0x46c)
#define local_468 GHIDRA_FVAR(float, 0x468)
#define local_464 GHIDRA_FVAR(float, 0x464)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_45c GHIDRA_FVAR(float, 0x45c)
#define local_458 GHIDRA_FVAR(float, 0x458)
#define local_454 GHIDRA_FVAR(float, 0x454)
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_44c GHIDRA_FVAR(float, 0x44c)
#define local_448 GHIDRA_FVAR(float, 0x448)
#define local_444 GHIDRA_FVAR(float, 0x444)
#define local_440 GHIDRA_FVAR(float, 0x440)
#define local_43c GHIDRA_FVAR(undefined1, 0x43c)
#define uStack_43b GHIDRA_FVAR(undefined3, 0x43b)
#define local_438 GHIDRA_FVAR(float, 0x438)
#define local_434 GHIDRA_FVAR(float, 0x434)
#define local_430 GHIDRA_FVAR(float, 0x430)
#define local_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(float, 0x424)
#define local_420 GHIDRA_FVAR(float, 0x420)
#define local_41c GHIDRA_FVAR(float, 0x41c)
#define local_418 GHIDRA_FVAR(float *, 0x418)
#define local_414 GHIDRA_FVAR(float *, 0x414)
#define local_400 GHIDRA_FARR(float, [256], 0x400)
  
  this_00 = (void *)FUN_00b3d350();
  pfVar1 = param_2;
  if (this_00 != (void *)0x0) {
    pfVar1 = (float *)FUN_00b81630(this_00,&local_424,param_2);
  }
  local_470 = *pfVar1;
  local_46c = pfVar1[1];
  local_468 = pfVar1[2];
  local_45c = param_2[3];
  local_438 = param_2[5];
  local_458 = local_470 - *param_1;
  local_454 = local_46c - param_1[1];
  local_450 = local_468 - param_1[2];
  local_43c = CONCAT31(uStack_43b,*(undefined1 *)(param_2 + 4));
  pfVar1 = param_1;
  local_424 = local_458;
  local_420 = local_454;
  local_41c = local_450;
  if (this_00 != (void *)0x0) {
    pfVar1 = (float *)FUN_00b81630(this_00,&local_448,param_1);
  }
  local_430 = *pfVar1;
  local_42c = pfVar1[1];
  local_428 = pfVar1[2];
  fVar9 = local_470 - local_430;
  fVar6 = local_46c - local_42c;
  fVar7 = local_468 - local_428;
  local_434 = *(float *)((int)this + 0x54a0) * *(float *)((int)this + 0x54a0);
  local_418 = local_400;
  fVar5 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar9 * fVar9 + 1e-08);
  fVar8 = *(float *)((int)this + 0x5480);
  local_460 = SQRT((local_454 + 1e-08) * (local_454 + 1e-08) +
                   (local_458 + 1e-08) * (local_458 + 1e-08) +
                   (local_450 + 1e-08) * (local_450 + 1e-08));
  local_458 = local_470;
  local_454 = local_46c;
  local_450 = local_468;
  if (0.0 < fVar8) {
    local_458 = fVar5 * fVar9 * local_45c * fVar8 + local_470;
    local_450 = fVar7 * fVar5 * local_45c * fVar8 + local_468;
    local_454 = fVar6 * fVar5 * local_45c * fVar8 + local_46c;
  }
  fVar8 = fVar8 * local_45c + local_460;
  local_448 = local_458;
  local_444 = local_454;
  local_470 = local_470 - fVar5 * fVar9 * fVar8;
  local_46c = local_46c - fVar6 * fVar5 * fVar8;
  local_468 = local_468 - fVar7 * fVar5 * fVar8;
  local_440 = local_450;
  local_414 = local_418;
  pfVar1 = (float *)FUN_00b81630(this_00,&local_458,&local_470);
  local_470 = *pfVar1;
  local_46c = pfVar1[1];
  local_468 = pfVar1[2];
  FUN_00b7a4a0(this,&local_470,&local_448,*(float *)((int)this + 0x5480) * local_45c,
               (int *)&local_418,'\0');
  iVar2 = FUN_00b3d4d0();
  if ((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) {
    iVar2 = FUN_00b3d4d0();
    local_471 = '\x01';
    if (*(char *)(iVar2 + 0x2a) != '\0') goto LAB_00b7b39c;
  }
  local_471 = '\0';
LAB_00b7b39c: ;
  pfVar1 = local_418;
  if (local_418 != local_414) {
    do {
      fVar8 = *pfVar1;
      local_460 = fVar8;
      if (((uint)local_438 & 1 << ((byte)*(undefined4 *)((int)fVar8 + 0x88) & 0x1f)) != 0) {
        local_464 = 1.0;
        local_44c = 0.0;
        local_472 = '\0';
        uVar3 = FUN_00b72b60(this,param_1,&local_424,*(float *)((int)this + 0x5480) * local_45c,
                             (int)fVar8,(char)local_43c,&local_44c,&local_472);
        if ((char)uVar3 != '\0') {
          if (local_471 == '\0') {
            if ((local_472 == '\0') ||
               (fVar7 = local_428 - *(float *)((int)fVar8 + 0x40),
               fVar6 = local_42c - *(float *)((int)fVar8 + 0x3c),
               fVar5 = local_430 - *(float *)((int)fVar8 + 0x38),
               local_434 < fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5)) {
              fVar5 = *(float *)((int)this + 0x5484);
              fVar6 = local_44c;
            }
            else {
              fVar5 = *(float *)((int)this + 0x549c) * *(float *)((int)this + 0x5484);
              fVar6 = 1.0;
            }
            local_464 = (fVar5 - 1.0) * fVar6 + 1.0;
          }
          else {
            local_464 = 0.0;
          }
          if (DAT_01687ad0 != '\0') {
            local_464 = 0.99;
          }
        }
        if (((*(float *)((int)fVar8 + 0x68) != 1.0) || (local_464 != 1.0)) ||
           (*(int *)((int)fVar8 + 0x78) != 0)) {
          sym_1_find_082850((void *)((int)this + 0x49e0),&local_470,(uint *)&local_460);
          if (local_470 ==
              *(float *)(*(int *)((int)this + 0x49e4) + *(int *)((int)this + 0x49e8) * 4)) {
            pfVar4 = (float *)FUN_00b76400((void *)((int)this + 0x49e0),(uint *)&local_460);
            *pfVar4 = local_464;
          }
          else {
            pfVar4 = &local_464;
            if (*(float *)((int)local_470 + 4) <= local_464) {
              pfVar4 = (float *)((int)local_470 + 4);
            }
            *(float *)((int)local_470 + 4) = *pfVar4;
          }
        }
      }
      pfVar1 = pfVar1 + 1;
    } while (pfVar1 != local_414);
  }
  if ((local_418 != (float *)0x0) && (local_418[-1] != 0.0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef local_472
#undef local_471
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef local_458
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef uStack_43b
#undef local_438
#undef local_434
#undef local_430
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_400

// FUN_00b7b590 @ 0x00b7b590 (SporeApp(V2).c:1195438) [ci_lift, frame, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
void FUN_00b7b590_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  float *pfVar5;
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
  
  if (*(int *)((int)this + 0x4908) != *(int *)((int)this + 0x490c)) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    this_00 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    if (this_00 != (void *)0x0) {
      fStack_30 = DAT_01687ad4;
      fStack_2c = DAT_01687ad8;
      fStack_28 = DAT_01687adc;
      fStack_c = DAT_01687ad4;
      fStack_8 = DAT_01687ad8;
      fStack_4 = DAT_01687adc;
      fStack_18 = DAT_01687ad4;
      fStack_14 = DAT_01687ad8;
      fStack_10 = DAT_01687adc;
      fStack_24 = DAT_01687ad4;
      fStack_20 = DAT_01687ad8;
      fStack_1c = DAT_01687adc;
      FUN_007c3d30(this_00,&fStack_30,&fStack_c,&fStack_18,&fStack_24);
      pfVar5 = *(float **)((int)this + 0x4908);
      if (pfVar5 != *(float **)((int)this + 0x490c)) {
        do {
          if ((((*pfVar5 != DAT_01687ad4) || (pfVar5[1] != DAT_01687ad8)) ||
              (pfVar5[2] != DAT_01687adc)) && (pfVar5[3] != 0.0)) {
            FUN_00b7b070(this,&fStack_30,pfVar5);
          }
          pfVar5 = pfVar5 + 6;
        } while (pfVar5 != *(float **)((int)this + 0x490c));
      }
      FUN_00b76e00(this,param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 0x4908);
    puVar2 = *(undefined4 **)((int)this + 0x490c);
    FUN_00720250(puVar2,puVar2,puVar1);
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
    *(int *)((int)this + 0x490c) =
         *(int *)((int)this + 0x490c) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  }
  return;
}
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
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// FUN_00b7b780 @ 0x00b7b780 (SporeApp(V2).c:1195502)
void FUN_00b7b780(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = param_1[0x1569];
  *param_1 = &PTR_FUN_014650c4;
  param_1[1] = &PTR_LAB_014650e0;
  param_1[2] = &PTR_LAB_014650c0;
  if (iVar1 != 0) {
    FUN_00750310(iVar1);
    FUN_00f47380(iVar1);
  }
  FUN_00b73070(param_1[0x15b1],param_1[0x15b2]);
  param_1[0x15b3] = 0;
  if (1 < (uint)param_1[0x15b2]) {
    FUN_00f47380(param_1[0x15b1]);
  }
  FUN_005f3680((int *)param_1[0x156a],(int *)param_1[0x156b]);
  iVar1 = param_1[0x156a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005f3680((int *)param_1[0x1542],(int *)param_1[0x1543]);
  iVar1 = param_1[0x1542];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b75bf0(param_1[0x153b],param_1[0x153c]);
  param_1[0x153d] = 0;
  if (1 < (uint)param_1[0x153c]) {
    FUN_00f47380(param_1[0x153b]);
  }
  FUN_00b75bf0(param_1[0x1533],param_1[0x1534]);
  param_1[0x1535] = 0;
  if (1 < (uint)param_1[0x1534]) {
    FUN_00f47380(param_1[0x1533]);
  }
  FUN_00b75b80(param_1[0x152b],param_1[0x152c]);
  param_1[0x152d] = 0;
  if (1 < (uint)param_1[0x152c]) {
    FUN_00f47380(param_1[0x152b]);
  }
  FUN_00a24480(param_1 + 0x13cc,param_1[0x13cd],param_1[0x13ce]);
  puVar2 = (undefined4 *)param_1[0x13cd];
  param_1[0x13cf] = 0;
  if ((1 < (uint)param_1[0x13ce]) && (puVar2 != (undefined4 *)param_1[0x13d8])) {
    if ((puVar2 < (undefined4 *)param_1[0x13d5]) || ((undefined4 *)param_1[0x13d6] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x13d3];
      param_1[0x13d3] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x1278,param_1[0x1279],param_1[0x127a]);
  puVar2 = (undefined4 *)param_1[0x1279];
  param_1[0x127b] = 0;
  if ((1 < (uint)param_1[0x127a]) && (puVar2 != (undefined4 *)param_1[0x1284])) {
    if ((puVar2 < (undefined4 *)param_1[0x1281]) || ((undefined4 *)param_1[0x1282] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x127f];
      param_1[0x127f] = puVar2;
    }
  }
  iVar1 = param_1[0x1242];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x103c);
  FUN_00b759b0(param_1 + 0x825,param_1[0x826],param_1[0x827]);
  puVar2 = (undefined4 *)param_1[0x826];
  param_1[0x828] = 0;
  if ((1 < (uint)param_1[0x827]) && (puVar2 != (undefined4 *)param_1[0x831])) {
    if ((puVar2 < (undefined4 *)param_1[0x82e]) || ((undefined4 *)param_1[0x82f] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x82c];
      param_1[0x82c] = puVar2;
    }
  }
  FUN_00b759b0(param_1 + 0xe,param_1[0xf],param_1[0x10]);
  puVar2 = (undefined4 *)param_1[0xf];
  param_1[0x11] = 0;
  if ((1 < (uint)param_1[0x10]) && (puVar2 != (undefined4 *)param_1[0x1a])) {
    if ((puVar2 < (undefined4 *)param_1[0x17]) || ((undefined4 *)param_1[0x18] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x15];
      param_1[0x15] = puVar2;
    }
  }
  piVar3 = (int *)param_1[9];
  if (piVar3 != (int *)0x0) {
    param_1[9] = 0;
    FUN_00571db0(piVar3,param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b7bd50 @ 0x00b7bd50 (SporeApp(V2).c:1195612) [frame, vcall_this]
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687af0 (*(int *)GIMG(0x1687af0))
#define DAT_01687af4 (*(int *)GIMG(0x1687af4))
#define DAT_01687af8 (*(int *)GIMG(0x1687af8))
void FUN_00b7bd50(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
  void *this;
  char cVar3;
  char cVar4;
  char *pcVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(uint, [2], 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  local_48 = param_1;
  FUN_00b77b60((void *)(param_1 + -4),(void *)(param_1 + 0x2090),0,0);
  if ((*(byte *)(param_1 + 0x1c) & 4) != 0) {
    FUN_00b7a880((void *)(param_1 + -4));
  }
  piVar7 = *(int **)(param_1 + 0x55a4);
  local_58 = piVar7;
  if (piVar7 != *(int **)(param_1 + 0x55a8)) {
    do {
      iVar8 = *piVar7;
      if (iVar8 == 0) {
        if (piVar7 + 1 < *(int **)(param_1 + 0x55a8)) {
          FUN_005f4e10(piVar7 + 1,*(int **)(param_1 + 0x55a8),piVar7);
        }
        *(int *)(param_1 + 0x55a8) = *(int *)(param_1 + 0x55a8) + -4;
        puVar2 = (undefined4 *)**(int **)(param_1 + 0x55a8);
        if (puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[0x10] < 2) {
            (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
          }
          else {
            puVar2[0x10] = puVar2[0x10] + -1;
          }
        }
      }
      else if (((*(uint *)(iVar8 + 4) >> 0xe & 1) == 0) || ((*(uint *)(iVar8 + 4) >> 0x12 & 1) != 0)
              ) {
        piVar7 = piVar7 + 1;
        local_58 = piVar7;
      }
      else {
        cVar4 = '\0';
        if (*(int **)(iVar8 + 0x90) == (int *)0x0) {
LAB_00b7be2e: ;
          fStack_1c = *(float *)(iVar8 + 0x7c) - *(float *)(iVar8 + 0x70);
          fStack_18 = *(float *)(iVar8 + 0x80) - *(float *)(iVar8 + 0x74);
          fStack_14 = *(float *)(iVar8 + 0x84) - *(float *)(iVar8 + 0x78);
          fStack_54 = 3.4028235e+38;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf89,&puStack_3c),
              cVar4 != '\0')) && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_3c);
            fStack_54 = *pfVar6;
          }
          pfVar6 = &fStack_38;
          fStack_38 = SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18) * 0.5;
          if (fStack_54 <= fStack_38) {
            pfVar6 = &fStack_54;
          }
          fStack_50 = *pfVar6;
          fStack_2c = fStack_50;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf8f,&puStack_34),
              cVar4 != '\0')) && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_34);
            fStack_50 = *pfVar6;
          }
          fStack_4c = fStack_14;
          if (((*(int **)(iVar8 + 0x90) != (int *)0x0) &&
              (cVar4 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x254cf97,&puStack_30),
              cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(puStack_30);
            fStack_4c = *pfVar6;
          }
          piVar7 = FUN_00b74370(param_1 + -4);
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
          }
          (**(code **)(*piVar7 + 0x54))((void *)(piVar7));
          piVar7[0xe] = *(int *)(iVar8 + 0xc);
          piVar7[0xf] = *(int *)(iVar8 + 0x10);
          iVar1 = *(int *)(iVar8 + 0x14);
          piVar7[0x11] = (int)fStack_2c;
          piVar7[0x12] = (int)fStack_50;
          piVar7[0x10] = iVar1;
          piVar7[0x13] = (int)fStack_4c;
          piVar7[0x1a] = *(int *)(iVar8 + 0x58);
          FUN_00478db0(piVar7 + 0x1c,iVar8);
          piVar7[0x1b] = *(int *)(iVar8 + 0x60);
          piVar7[0x1d] = 0;
          puVar2 = (undefined4 *)piVar7[0x1e];
          if (puVar2 != (undefined4 *)0x0) {
            piVar7[0x1e] = 0;
            if ((int)puVar2[0x10] < 2) {
              (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
            }
            else {
              puVar2[0x10] = puVar2[0x10] + -1;
            }
          }
          piVar7[0x1f] = DAT_01687af0;
          piVar7[0x20] = DAT_01687af4;
          piVar7[0x21] = DAT_01687af8;
          piVar7[0x17] = 0;
          piVar7[0x14] = 0;
          piVar7[0x16] = 0;
          piVar9 = (int *)piVar7[0x15];
          if (piVar9 != (int *)0x0) {
            piVar7[0x15] = 0;
            (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          }
          piVar7[0x22] = 4;
          iVar8 = FUN_00b3d3c0();
          this = *(void **)(iVar8 + 0x55a4);
          if (((this != (void *)0x0) && (piVar7[0x19] < 0)) &&
             (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28))) {
            piVar9 = FUN_00703d50(this,(float)piVar7[0x12],(float *)(piVar7 + 0xe),piVar7);
            piVar7[0x19] = (int)piVar9;
          }
          auStack_10[0] = 1;
          auStack_10[1] = 0;
          piStack_8 = piVar7;
          (**(code **)*piVar7)((void *)(piVar7));
          uStack_28 = uStack_28 & 0xffffff00;
          FUN_00b75240((void *)(local_48 + 0x34),auStack_24,auStack_10);
          if (piStack_8 != (int *)0x0) {
            (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
          }
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          param_1 = local_48;
          piVar7 = local_58;
        }
        else {
          cVar3 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x3f6d22a,&local_44);
          if ((cVar3 != '\0') && (*(short *)((int)local_44 + 0x12) == 1)) {
            pcVar5 = (char *)FUN_0041e920(local_44);
            cVar4 = *pcVar5;
          }
          if (((((*(int **)(iVar8 + 0x90) == (int *)0x0) ||
                (cVar3 = (**(code **)(**(int **)(iVar8 + 0x90) + 0x24))((void *)(*(int *)(iVar8 + 0x90)), 0x37575e5,&puStack_40),
                cVar3 == '\0')) || (*(short *)((int)puStack_40 + 0x12) != 1)) ||
              (pcVar5 = (char *)FUN_0041e920(puStack_40), *pcVar5 != '\0')) && (cVar4 == '\0'))
          goto LAB_00b7be2e;
        }
        piVar7 = FUN_00b05d80((void *)(param_1 + 0x55a4),piVar7);
        local_58 = piVar7;
      }
    } while (piVar7 != *(int **)(param_1 + 0x55a8));
  }
  return;
}
#undef local_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef local_48
#undef local_44
#undef puStack_40
#undef puStack_3c
#undef fStack_38
#undef puStack_34
#undef puStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef piStack_8
#undef DAT_01687af0
#undef DAT_01687af4
#undef DAT_01687af8
#define DAT_01687af0 (*(undefined4 *)GIMG(0x1687af0))
#define DAT_01687af4 (*(undefined4 *)GIMG(0x1687af4))
#define DAT_01687af8 (*(undefined4 *)GIMG(0x1687af8))

// FUN_00b7c160 @ 0x00b7c160 (SporeApp(V2).c:1195789)
void FUN_00b7c160(void *this, undefined4 param_1)
{
  if ((*(byte *)((int)this + 0x20) & 4) != 0) {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffb;
    *(undefined4 *)((int)this + 0x55a0) = 0;
    FUN_00b77aa0((int)this);
  }
  if ((*(byte *)((int)this + 0x20) & 1) == 0) {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) & 0xfffffffb;
  }
  else {
    *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x20) | 4;
  }
  if ((*(byte *)((int)this + 0x20) & 4) != 0) {
    *(undefined4 *)((int)this + 0x55a0) = param_1;
    FUN_00b7a710((int)this);
  }
  return;
}

// FUN_00b7c1b0 @ 0x00b7c1b0 (SporeApp(V2).c:1195814) [ci_lift, frame]
int FUN_00b7c1b0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18d8);
  undefined2 *puVar1;
  int iVar2;
#define local_18d8 GHIDRA_FARR(uint, [3], 0x18d8)
#define local_18cc GHIDRA_FVAR(uint, 0x18cc)
#define local_18c8 GHIDRA_FARR(undefined1, [76], 0x18c8)
#define local_187c GHIDRA_FVAR(int, 0x187c)
#define local_c64 GHIDRA_FARR(undefined2, [38], 0xc64)
#define local_c18 GHIDRA_FVAR(int, 0xc18)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb7c1ba;
  FUN_00b74800(this,local_18d8,param_1);
  if (local_18d8[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_18d8[0] + 4;
  }
  puVar1 = FUN_00b75820(local_c64);
  local_18cc = *param_1;
  FUN_00b778b0(local_18c8,puVar1);
  local_18d8[0] = local_18d8[0] & 0xffffff00;
  FUN_00b79680(this,local_18d8,&local_18cc);
  iVar2 = local_18d8[0] + 4;
  if ((local_187c != 0) && (*(int *)(local_187c + -4) != 0)) {
    FUN_00f47380(local_187c);
  }
  if ((local_c18 != 0) && (*(int *)(local_c18 + -4) != 0)) {
    FUN_00f47380(local_c18);
  }
  return iVar2;
}
#undef local_18d8
#undef local_18cc
#undef local_18c8
#undef local_187c
#undef local_c64
#undef local_c18
#undef uStack_4

// FUN_00b7c270 @ 0x00b7c270 (SporeApp(V2).c:1195849)
undefined4 * FUN_00b7c270(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b7b780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b7c290 @ 0x00b7c290 (SporeApp(V2).c:1195861) [ci_lift, frame, regvars, stackref]
int * FUN_00b7c290_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffdc;
  void *this_00;
  int iVar1;
  uint uVar2;
  char extraout_AL;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar2 = param_1;
  piVar3 = (int *)0x0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x90) != 0)) {
    iVar1 = *(int *)(param_1 + 0x18);
    this_00 = (void *)((int)this + 0x54c8);
    FUN_00b74800(this_00,local_8,&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x54cc) + *(int *)((int)this + 0x54d0) * 4)) {
      return (int *)(local_8[0] + 4);
    }
    piVar3 = (int *)FUN_00b7c1b0(this_00,&param_1);
    piVar5 = (int *)&DAT_00000001;
    piVar3[0xe] = iVar1;
    piVar4 = param_2;
    FUN_00b78880(piVar3,uVar2,param_2);
    if (extraout_AL == '\0') {
      FUN_00b74800(this_00,(undefined4 *)&stack0xffffffdc,&param_1);
      FUN_00b766b0(this_00,local_8,(int)piVar4,piVar5);
      return (int *)0x0;
    }
  }
  return piVar3;
}
#undef local_8

// FUN_00b7c360 @ 0x00b7c360 (SporeApp(V2).c:1195898) [ci_lift, frame, regvars]
int * FUN_00b7c360_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  float fVar1;
  uint uVar2;
  bool bVar3;
  char extraout_AL;
  undefined4 uVar4;
  int *this_01;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar2 = param_1;
  if ((((param_1 != 0) && ((*(uint *)(param_1 + 4) >> 0xe & 1) != 0)) &&
      (*(int *)(param_1 + 0x90) != 0)) && (param_2 != (int *)0x0)) {
    fVar1 = *(float *)(param_1 + 0x18);
    this_00 = (void *)((int)this + 0x54e8);
    FUN_00b74800(this_00,local_8,&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x54ec) + *(int *)((int)this + 0x54f0) * 4)) {
      uVar4 = FUN_0041dd30((float *)(local_8[0] + 8),(float *)(uVar2 + 0xc));
      if ((((char)uVar4 == '\0') && (*(float *)(local_8[0] + 0x14) == fVar1)) &&
         (bVar3 = operator_ne_T((float *)(local_8[0] + 0x18),(float *)(uVar2 + 0x1c)), !bVar3)) {
        return (int *)(local_8[0] + 4);
      }
    }
    this_01 = (int *)FUN_00b7c1b0(this_00,&param_1);
    this_01[0xe] = (int)(fVar1 * 1.05);
    FUN_00537dc0(this_01,(ushort *)(uVar2 + 8));
    FUN_00b78880(this_01,uVar2,param_2);
    if (extraout_AL == '\0') {
      FUN_00b76620(this_00,&param_1);
    }
    return this_01;
  }
  return (int *)0x0;
}
#undef local_8

// FUN_00b7c480 @ 0x00b7c480 (SporeApp(V2).c:1195939) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
int * FUN_00b7c480_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x1900);
  extern uint LAB_00eb9968();
  undefined4 stack0xffffe6f4;
  uint *puVar1;
  char extraout_AL;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 unaff_EBX;
  void *this_00;
  int *unaff_ESI;
  uint unaff_EDI;
  int *piVar6;
  uint uVar7;
#define local_18fc GHIDRA_FVAR(uint, 0x18fc)
#define local_18f8 GHIDRA_FVAR(undefined4, 0x18f8)
#define local_18f4 GHIDRA_FVAR(undefined4, 0x18f4)
#define local_18f0 GHIDRA_FVAR(float, 0x18f0)
#define local_18ec GHIDRA_FVAR(void *, 0x18ec)
#define local_18e4 GHIDRA_FVAR(uint, 0x18e4)
#define local_18e0 GHIDRA_FVAR(int, 0x18e0)
#define local_18dc GHIDRA_FVAR(uint, 0x18dc)
#define auStack_18d8 GHIDRA_FARR(undefined1, [76], 0x18d8)
#define iStack_188c GHIDRA_FVAR(int, 0x188c)
#define auStack_c74 GHIDRA_FARR(undefined2, [38], 0xc74)
#define iStack_c28 GHIDRA_FVAR(int, 0xc28)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb7c48a;
  piVar6 = (int *)0x0;
  if (param_1 == 0) {
    return (int *)0x0;
  }
  local_18ec = this;
  if (*(int *)(param_1 + 0x88) == 4) {
    piVar6 = (int *)SP_ModelManager();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
    piVar6 = FUN_00b7c290(this,*(uint *)(param_1 + 0x70),piVar6);
    return piVar6;
  }
  puVar2 = FUN_00b73e70(param_1);
  local_18f0 = *(float *)(puVar2 + 0x10);
  if ((*(uint *)(param_1 + 0x34) >> 2 & 1) != 0) {
    local_18f0 = 1.0;
  }
  uVar7 = *(uint *)(param_1 + 0x6c);
  this_00 = (void *)((int)this + 0x54a8);
  local_18f8 = 0;
  local_18f4 = DAT_0156b430;
  local_18fc = uVar7;
  FUN_00b74740(this_00,&local_18e4,&local_18fc);
  while (local_18e4 != local_18dc) {
    piVar6 = (int *)(local_18e4 + 0xc);
    if (ABS(*(float *)(local_18e4 + 0x44) - local_18f0) <= 1.5258789e-05) {
      return piVar6;
    }
    local_18e4 = *(uint *)(local_18e4 + 0xc70);
    while (local_18e4 == 0) {
      puVar1 = (uint *)(local_18e0 + 4);
      local_18e0 = local_18e0 + 4;
      local_18e4 = *puVar1;
    }
  }
  piVar3 = (int *)SP_ModelManager();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &LAB_00eb9968);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar7,local_18f8,0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[0x10] = puVar4[0x10] + 1;
    puVar5 = FUN_00b75820(auStack_c74);
    FUN_00b778b0(auStack_18d8,puVar5);
    uVar7 = unaff_EDI & 0xffffff00;
    FUN_00b795c0(this_00,(undefined4 *)&stack0xffffe6f4,&local_18e4);
    if ((iStack_188c != 0) && (*(int *)(iStack_188c + -4) != 0)) {
      FUN_00f47380(iStack_188c);
    }
    if ((iStack_c28 != 0) && (*(int *)(iStack_c28 + -4) != 0)) {
      FUN_00f47380(iStack_c28);
    }
    piVar6 = (int *)(uVar7 + 0xc);
    *(undefined4 *)(uVar7 + 0x44) = unaff_EBX;
    FUN_00b78880(piVar6,(int)puVar4,piVar3);
    if (extraout_AL == '\0') {
      FUN_00b76580(this_00,(int *)&local_18fc,uVar7,unaff_ESI);
      piVar6 = (int *)0x0;
    }
    (**(code **)(*(int *)*puVar4 + 0x16c))((void *)(*puVar4), puVar4,0);
    if (puVar4 != (undefined4 *)0x0) {
      if (1 < (int)puVar4[0x10]) {
        puVar4[0x10] = puVar4[0x10] + -1;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return piVar6;
      }
      (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
    }
  }
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return piVar6;
}
#undef local_18fc
#undef local_18f8
#undef local_18f4
#undef local_18f0
#undef local_18ec
#undef local_18e4
#undef local_18e0
#undef local_18dc
#undef auStack_18d8
#undef iStack_188c
#undef auStack_c74
#undef iStack_c28
#undef uStack_4

// FUN_00b7c770 @ 0x00b7c770 (SporeApp(V2).c:1196044)
undefined4 FUN_00b7c770(void)
{
  return DAT_01688150;
}

// FUN_00b7c780 @ 0x00b7c780 (SporeApp(V2).c:1196052)
undefined1 FUN_00b7c780(void)
{
  return DAT_01688154;
}

// FUN_00b7c810 @ 0x00b7c810 (SporeApp(V2).c:1196060) [ci_lift, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(int * *)GIMG(0x1688150))
#define DAT_01688154 (*(char *)GIMG(0x1688154))
undefined4 FUN_00b7c810_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (DAT_0168817c != (int *)0x0) {
    FUN_00818330((int)DAT_0168817c);
    (**(code **)(*DAT_0168817c + 0x24))((void *)(DAT_0168817c));
    piVar1 = DAT_0168817c;
    if (DAT_0168817c != (int *)0x0) {
      DAT_0168817c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (param_1 != '\0') {
      piVar1 = (int *)FUN_00b3d250();
      (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x4518450,1);
    }
  }
  DAT_01688150 = 0;
  DAT_01688154 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(undefined4 *)GIMG(0x1688150))
#define DAT_01688154 (*(undefined1 *)GIMG(0x1688154))

// FUN_00b7c870 @ 0x00b7c870 (SporeApp(V2).c:1196085)
#undef DAT_01688154
#undef DAT_0168817c
#define DAT_01688154 (*(char *)GIMG(0x1688154))
#define DAT_0168817c (*(undefined * *)GIMG(0x168817c))
undefined1 FUN_00b7c870(int *param_1)
{
  undefined1 uVar1;
  
  if (DAT_01688154 != '\0') {
    uVar1 = FUN_00818370(DAT_0168817c,param_1);
    return uVar1;
  }
  return 0;
}
#undef DAT_01688154
#undef DAT_0168817c
#define DAT_01688154 (*(undefined1 *)GIMG(0x1688154))
#define DAT_0168817c (*(int * *)GIMG(0x168817c))

// FUN_00b7c890 @ 0x00b7c890 (SporeApp(V2).c:1196099)
#undef DAT_0168817c
#define DAT_0168817c (*(undefined * *)GIMG(0x168817c))
void FUN_00b7c890(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  do {
    iVar1 = iVar2;
    if (iVar1 == *(int *)((int)this + 4)) {
      return;
    }
    iVar2 = iVar1 + 0x18;
  } while (*(int *)(iVar1 + 0x10) != param_1);
  *(int *)(iVar1 + 0x14) = param_2;
  if (DAT_0168817c == (void *)0x0) {
    return;
  }
  FUN_00818250(DAT_0168817c,param_1,param_2);
  return;
}
#undef DAT_0168817c
#define DAT_0168817c (*(int * *)GIMG(0x168817c))

// FUN_00b7c8e0 @ 0x00b7c8e0 (SporeApp(V2).c:1196123) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00b7c8e0_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x48);
  uint in_EAX;
  float *pfVar1;
  int *piVar2;
  void *this;
  undefined1 **ppuVar3;
#define puStack_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (param_1 != (float *)0x0) {
    puStack_44 = local_18;
    ppuVar3 = &puStack_44;
    pfVar1 = (float *)(**(code **)((int)*param_1 + 0x6c))();
    puStack_44 = (undefined1 *)ghidra_f2p(((*pfVar1 + pfVar1[3]) * 0.5));
    fStack_40 = (pfVar1[4] + pfVar1[1]) * 0.5;
    fStack_3c = (pfVar1[5] + pfVar1[2]) * 0.5;
    piVar2 = (int *)FUN_0067dd10();
    pfVar1 = &fStack_38;
    this = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    ProjectPoint(this,pfVar1,(float *)ppuVar3);
    GetMainWindowArea(auStack_2c);
    *param_1 = (fStack_38 + 1.0) * fStack_24 * 0.5;
    *param_2 = (1.0 - fStack_34) * fStack_20 * 0.5;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_2c
#undef fStack_24
#undef fStack_20
#undef local_18

// FUN_00b7c9c0 @ 0x00b7c9c0 (SporeApp(V2).c:1196162) [frame, vcall_this]
undefined4 * FUN_00b7c9c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  void *this_00;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_014651b4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014651a4;
  *(int **)((int)this + 0xc) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x2c))((void *)(*(int *)((int)this + 0xc)));
    fVar1 = *pfVar4;
    fVar2 = pfVar4[1];
    fVar3 = pfVar4[2];
    piVar5 = (int *)FUN_0067dd10();
    this_00 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
    FUN_007c3d30(this_00,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    *(float *)((int)this + 0x10) =
         SQRT((fStack_c - fVar1) * (fStack_c - fVar1) +
              (fStack_8 - fVar2) * (fStack_8 - fVar2) + (fStack_4 - fVar3) * (fStack_4 - fVar3));
  }
  return this;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00b7cac0 @ 0x00b7cac0 (SporeApp(V2).c:1196201) [vcall_this]
undefined4 * FUN_00b7cac0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc0))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b7cb20 @ 0x00b7cb20 (SporeApp(V2).c:1196217) [frame, vcall_this]
undefined4 FUN_00b7cb20(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
  void *this;
  undefined4 uVar7;
  uint3 uVar8;
  float10 fVar9;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = FUN_00b3d350();
  if ((*(int **)(param_1 + 0xc) == (int *)0x0) || (uVar4 == 0)) {
    return uVar4 & 0xffffff00;
  }
  pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x2c))((void *)(*(int *)(param_1 + 0xc)));
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  (**(code **)(**(int **)(param_1 + 0xc) + 0x70))((void *)(*(int *)(param_1 + 0xc)));
  fVar9 = FUN_00b7e4d0(uVar4);
  FUN_00c887c0(*(int *)(param_1 + 0xc));
  piVar6 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  uVar7 = FUN_007c3d30(this,&fStack_c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  fVar1 = SQRT((fStack_c - fVar1) * (fStack_c - fVar1) +
               (fStack_8 - fVar2) * (fStack_8 - fVar2) + (fStack_4 - fVar3) * (fStack_4 - fVar3));
  if (fVar1 < *(float *)(param_1 + 0x10)) {
    *(float *)(param_1 + 0x10) = fVar1;
  }
  uVar8 = (uint3)((uint)uVar7 >> 8);
  if ((fVar1 < *(float *)(param_1 + 0x10) * 6.0) && (fVar1 < (float)fVar9 * 2.0)) {
    return CONCAT31(uVar8,1);
  }
  return (uint)uVar8 << 8;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00b7cc60 @ 0x00b7cc60 (SporeApp(V2).c:1196262) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(int * *)GIMG(0x1688150))
#define DAT_01688154 (*(char *)GIMG(0x1688154))
void FUN_00b7cc60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00b7c750();
  extern uint LAB_00b7c790();
  undefined4 stack0xffffffb0;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float unaff_EBP;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [8], 0x30)
#define cStack_10 GHIDRA_FVAR(char, 0x10)
  
  piVar9 = (int *)0x0;
  if (DAT_0168817c != (int *)0x0) {
    FUN_00818330((int)DAT_0168817c);
    (**(code **)(*DAT_0168817c + 0x24))((void *)(DAT_0168817c));
    piVar2 = DAT_0168817c;
    if (DAT_0168817c != (int *)0x0) {
      DAT_0168817c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)FUN_00b3d250();
    fStack_5c = 2.4628587e-36;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  fStack_5c = 0.0;
  DAT_01688150 = param_1;
  DAT_01688154 = 1;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/Pie Menu",0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar9 = FUN_0081a1f0(puVar3);
  }
  piVar2 = DAT_0168817c;
  if (piVar9 != DAT_0168817c) {
    if (piVar9 != (int *)0x0) {
      fStack_5c = 1.6879435e-38;
      (**(code **)*piVar9)((void *)(piVar9));
    }
    DAT_0168817c = piVar9;
    if (piVar2 != (int *)0x0) {
      fStack_5c = 1.6879464e-38;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  uVar12 = 0;
  cVar1 = (**(code **)(*DAT_0168817c + 0x1c))((void *)(DAT_0168817c), L"PieMenuBase",L"PieMenuIcons",0x40464100);
  if (cVar1 != '\0') {
    FUN_00817eb0(DAT_0168817c,&LAB_00b7c790,this);
    iVar6 = *(int *)this;
    iVar7 = *(int *)((int)this + 4) - iVar6;
    iVar10 = iVar7 >> 0x1f;
    uVar8 = 0;
    if (iVar7 / 0x18 + iVar10 != iVar10) {
      iVar10 = 0;
      do {
        FUN_0081a940(DAT_0168817c,*(int *)(iVar10 + 0x10 + iVar6),*(undefined4 *)(iVar10 + iVar6),
                     *(int *)(iVar10 + 0x14 + iVar6));
        iVar6 = *(int *)this;
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 0x18;
      } while (uVar8 < (uint)((*(int *)((int)this + 4) - iVar6) / 0x18));
    }
    FUN_008182c0(DAT_0168817c,&LAB_00b7c750,this);
  }
  if ((cStack_10 == '\0') || (param_1 == (int *)0x0)) {
    FUN_00804ed0();
  }
  else {
    pfVar11 = afStack_30;
    pfVar4 = (float *)(**(code **)(*param_1 + 0x6c))((void *)(param_1));
    fStack_5c = (*pfVar4 + pfVar4[3]) * 0.5;
    piVar9 = (int *)FUN_0067dd10();
    pfVar4 = &fStack_5c;
    pvVar5 = (void *)(**(code **)(*piVar9 + 0x58))((void *)(piVar9), &stack0xffffffb0);
    ProjectPoint(pvVar5,pfVar4,pfVar11);
    GetMainWindowArea(auStack_40);
    fStack_5c = (unaff_EBP + 1.0) * fStack_38 * 0.5;
    fStack_60 = (1.0 - fStack_48) * fStack_34 * 0.5;
  }
  piVar9 = (int *)FUN_00b3d240();
  (**(code **)(*piVar9 + 100))((void *)(piVar9), 0x303d8d78);
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cPieMenuScreenPosition",0);
  if (pvVar5 == (void *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = FUN_00b7c9c0(pvVar5,param_1);
  }
  FUN_00819ad0(DAT_0168817c,fStack_60,uVar12,piVar9,7);
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_48
#undef auStack_40
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef cStack_10
#undef DAT_01688150
#undef DAT_01688154
#define DAT_01688150 (*(undefined4 *)GIMG(0x1688150))
#define DAT_01688154 (*(undefined1 *)GIMG(0x1688154))

// FUN_00b7cf10 @ 0x00b7cf10 (SporeApp(V2).c:1196371)
void FUN_00b7cf10(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00b7cf50 @ 0x00b7cf50 (SporeApp(V2).c:1196387)
int FUN_00b7cf50(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b7cfa0 @ 0x00b7cfa0 (SporeApp(V2).c:1196408)
undefined4 * FUN_00b7cfa0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_00b7d000 @ 0x00b7d000 (SporeApp(V2).c:1196436)
int * FUN_00b7d000(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  uint uVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      _Src = (void *)*param_1;
      iVar3 = param_1[1] - (int)_Src >> 1;
      uVar1 = iVar3 + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        iVar2 = DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        *param_3 = iVar2;
        param_3[1] = iVar2;
        param_3[2] = uVar1 + iVar2;
      }
      _Dst = (void *)*param_3;
      _Size = iVar3 * 2;
      memcpy(_Dst,_Src,_Size);
      puVar4 = (undefined2 *)((int)_Dst + _Size);
      param_3[1] = (int)puVar4;
      *puVar4 = 0;
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b7d0d0 @ 0x00b7d0d0 (SporeApp(V2).c:1196487)
undefined4 * FUN_00b7d0d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00423650(param_3,(void *)*param_1,(undefined2 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b7d120 @ 0x00b7d120 (SporeApp(V2).c:1196507)
undefined4 * FUN_00b7d120(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = param_3 + -6;
    if (puVar1 != this) {
      FUN_00423650(this,(void *)*puVar1,(undefined2 *)param_2[-5]);
    }
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00b7d170 @ 0x00b7d170 (SporeApp(V2).c:1196532) [ci_lift, unknown_ret]
undefined4 FUN_00b7d170_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7d180 @ 0x00b7d180 (SporeApp(V2).c:1196543)
void FUN_00b7d180(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00b7cfa0(piVar1,piVar1 + -6);
    }
    FUN_00b7d120(param_1,*(undefined4 **)((int)this + 4) + -6,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00423650(param_1,(void *)*param_2,(undefined2 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00b7d24c;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00b7d24c: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00b7d000(piVar1,param_1,local_8);
  FUN_00b7cf50(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00b7cfa0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00b7d000(param_1,piVar1,this_00 + 6);
  FUN_00b7cf50(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00b7d2e0 @ 0x00b7d2e0 (SporeApp(V2).c:1196604) [frame]
void FUN_00b7d2e0(void *this, short *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  int *this_00;
  short *psVar2;
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  sVar1 = *param_1;
  local_18 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &DAT_01667bae;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650(&local_18,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  local_8 = param_2;
  this_00 = *(int **)((int)this + 4);
  local_4 = param_3;
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 6;
    if (this_00 != (int *)0x0) {
      FUN_00b7cfa0(this_00,&local_18);
    }
  }
  else {
    FUN_00b7d180(this,this_00,(int *)&local_18);
  }
  if ((2 < (int)((int)local_10 - (int)local_18 & 0xfffffffeU)) && (local_18 != (undefined *)0x0)) {
    FUN_00f47380((int)local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00b7d390 @ 0x00b7d390 (SporeApp(V2).c:1196646)
void FUN_00b7d390(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  piVar3 = FUN_00b7d0d0(puVar2,puVar2,puVar1);
  FUN_00b7cf10(piVar3,(int *)param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}

// FUN_00b7d3e0 @ 0x00b7d3e0 (SporeApp(V2).c:1196665) [vcall_this]
void FUN_00b7d3e0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + -4,0x29ffa8d);
  return;
}

// FUN_00b7d400 @ 0x00b7d400 (SporeApp(V2).c:1196677)
undefined1 FUN_00b7d400(void)
{
  return 1;
}

// FUN_00b7d4f0 @ 0x00b7d4f0 (SporeApp(V2).c:1196720) [vcall_this]
undefined4 FUN_00b7d4f0(undefined4 *param_1)
{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[2];
  piVar4 = (int *)PropertyManager();
  cVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar1,uVar2 & 0xe0ff28ff | 0x2800);
  if (cVar3 != '\0') {
    piVar4 = (int *)PropertyManager();
    cVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar1,uVar2 & 0xe7ff28ff | 0x7002800);
    if (cVar3 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00b7d580 @ 0x00b7d580 (SporeApp(V2).c:1196748) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00b7d580_ghidra(int param_1)
{
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar2 = (int *)FUN_00c713e0(param_1);
  if ((*piVar2 != 0) && (iVar3 = FUN_00c713e0(param_1), *(int *)(iVar3 + 8) != 0)) {
    piVar4 = (int *)FUN_00c713e0(param_1);
    piVar2 = (int *)*piVar4;
    piVar5 = (int *)(piVar4[2] & 0xe7ff28ffU | 0x7002800);
    uVar7 = piVar4[2] & 0xe0ff28ffU | 0x2800;
    piVar6 = (int *)PropertyManager();
    piVar4 = piVar2;
    uVar8 = uVar7;
    cVar1 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), piVar2,uVar7);
    if (cVar1 != '\0') {
      piVar6 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
      if (cVar1 != '\0') {
        piVar6 = (int *)PropertyManager();
        (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), piVar2,uVar7,&stack0xffffffe0);
        piVar6 = (int *)PropertyManager();
        (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piVar6 = (int *)PropertyManager();
        (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), piVar2,uVar8,&stack0xffffffe4);
        piVar2 = (int *)PropertyManager();
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2), piVar4);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7d710 @ 0x00b7d710 (SporeApp(V2).c:1196797) [ci_lift, vcall_unknown_this]
void FUN_00b7d710_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 0xc0))();
    }
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}

// FUN_00b7d750 @ 0x00b7d750 (SporeApp(V2).c:1196817) [vcall_this]
void FUN_00b7d750(int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar2 + 2 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    piVar2[2] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
  }
  *piVar2 = param_1;
  piVar2[1] = *(int *)(param_1 + 4);
  **(int **)(param_1 + 4) = (int)piVar2;
  *(int **)(param_1 + 4) = piVar2;
  return;
}

// FUN_00b7d7b0 @ 0x00b7d7b0 (SporeApp(V2).c:1196840) [ci_lift, vcall_unknown_this]
void FUN_00b7d7b0_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  if ((int *)piVar1[2] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[2] + 0xc0))();
  }
  FUN_00f47380((int)piVar1);
  return;
}

// FUN_00b7d810 @ 0x00b7d810 (SporeApp(V2).c:1196857) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b7d810_ghidra(int param_1)
{
  int *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  void *this_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 uVar11;
  
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0: ;
    piVar10 = (int *)(param_1 + 0x1c);
    if (((int *)*piVar10 != piVar10) &&
       (this = (int *)(param_1 + 0x30), *(int *)(param_1 + 0x30) == 0)) {
      pvVar8 = (void *)FUN_00b3d350();
      piVar1 = *(int **)((int)pvVar8 + 0x24);
      piVar2 = *(int **)(*piVar10 + 8);
      if (piVar2[0x4f] == 0) {
        FUN_00b7d7b0(piVar10);
        return;
      }
      if (piVar1 == (int *)0x0) {
        FUN_00c70110(this,piVar2);
        FUN_00b7d7b0(piVar10);
        uVar11 = 1;
        this_00 = (void *)FUN_00f48a70();
        FUN_00f67890(this_00,uVar11);
        piVar10 = (int *)FUN_00b8da60(*(int *)(*this + 0x13c));
        if (*piVar10 == 0) {
          piVar10 = (int *)0x0;
          cVar3 = '\0';
          puVar9 = (undefined4 *)FUN_00c713e0(*this);
          FUN_00b8d8a0(pvVar8,puVar9,cVar3,piVar10);
          iVar4 = **(int **)((int)pvVar8 + 0x24);
          uVar7 = SP_Renderer();
          (**(code **)(iVar4 + 0x8c))(uVar7);
          *(undefined1 *)(param_1 + 0x2d) = 1;
          *(undefined4 *)(param_1 + 0x28) = 1;
          return;
        }
        FUN_00f355b0(*(int *)(*this + 0x13c));
        *(undefined1 *)(param_1 + 0x2d) = 1;
        *(undefined4 *)(param_1 + 0x28) = 1;
        return;
      }
      iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      iVar6 = FUN_00c713e0((int)piVar2);
      if (*(int *)(iVar4 + 0x10) == *(int *)(iVar6 + 8)) {
        iVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
        piVar5 = (int *)FUN_00c713e0((int)piVar2);
        if ((*(int *)(iVar4 + 8) == *piVar5) &&
           (cVar3 = (**(code **)(*piVar1 + 0xd8))((void *)(piVar1)), cVar3 != '\0')) {
          pvVar8 = (void *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
          FUN_00fbd6b0(pvVar8,'\0');
          uVar11 = 1;
          pvVar8 = (void *)FUN_00f48a70();
          FUN_00f678b0(pvVar8,uVar11);
          FUN_00c70110(this,piVar2);
          FUN_00b7d7b0(piVar10);
          iVar4 = *piVar1;
          uVar7 = SP_Renderer();
          cVar3 = (**(code **)(iVar4 + 0x94))(uVar7);
          if (cVar3 == '\0') {
            iVar4 = *piVar1;
            uVar7 = SP_Renderer();
            (**(code **)(iVar4 + 0x8c))(uVar7);
          }
          *(undefined1 *)(param_1 + 0x2d) = 0;
          *(undefined4 *)(param_1 + 0x28) = 2;
          return;
        }
      }
    }
    break;
  case 1: ;
    iVar6 = FUN_00b3d350();
    iVar4 = **(int **)(iVar6 + 0x24);
    uVar7 = SP_Renderer();
    cVar3 = (**(code **)(iVar4 + 0x94))(uVar7);
    if (cVar3 == '\0') {
      iVar4 = **(int **)(iVar6 + 0x24);
      uVar7 = SP_Renderer();
      (**(code **)(iVar4 + 0x8c))(uVar7);
    }
    if ((*(int **)(iVar6 + 0x24) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)(iVar6 + 0x24) + 0x50))((void *)(*(int *)(iVar6 + 0x24))), cVar3 != '\0')) {
      *(undefined4 *)(param_1 + 0x28) = 2;
      return;
    }
    break;
  case 2: ;
    *(undefined4 *)(param_1 + 0x28) = 3;
    FUN_01037a20(*(int *)(param_1 + 0x30));
    return;
  case 3: ;
    break;
  case 4: ;
    if (*(char *)(param_1 + 0x2d) != '\0') {
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b8c0f0(pvVar8);
    }
    puVar9 = (undefined4 *)FUN_00c713e0(*(int *)(param_1 + 0x30));
    uVar7 = *puVar9;
    uVar11 = 0;
    pvVar8 = (void *)FUN_00f48a70();
    FUN_00f67890(pvVar8,uVar11);
    uVar11 = 0;
    pvVar8 = (void *)FUN_00f48a70();
    FUN_00f678b0(pvVar8,uVar11);
    *(undefined4 *)(param_1 + 0x28) = 0;
    piVar10 = *(int **)(param_1 + 0x30);
    if (piVar10 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
    }
    *(undefined1 *)(param_1 + 0x2d) = 0;
    piVar10 = (int *)SP_MessageServer();
    (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x99eda4cd,uVar7,0);
    break;
  default: ;
    goto switchD_00b7d825_default;
  }
switchD_00b7d825_default: ;
  return;
}

// FUN_00b7daf0 @ 0x00b7daf0 (SporeApp(V2).c:1196993) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b7daf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar10;
  undefined4 uVar11;
  int **ppiVar12;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [7], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = param_1;
  piVar2 = (int *)FUN_00c713e0((int)param_1);
  if (*piVar2 == 0) {
    return;
  }
  iVar3 = FUN_00c713e0((int)piVar7);
  if (*(int *)(iVar3 + 8) == 0) {
    return;
  }
  puVar4 = (undefined4 *)FUN_00c713e0((int)piVar7);
  iVar3 = *puVar4;
  local_4 = puVar4[2];
  uVar5 = local_4 & 0xe7ff28ff | 0x7002800;
  local_8 = 0;
  local_2c = 0;
  uVar10 = local_4 & 0xe0ff28ff | 0x2800;
  local_30 = iVar3;
  local_28 = uVar5;
  aiStack_24[6] = iVar3;
  iVar6 = FUN_01021080();
  if ((iVar6 == 0) && (piVar2 = (int *)FUN_01021260(), piVar2 == piVar7)) {
    iVar6 = FUN_00b3d350();
    if ((iVar6 != 0) && (iVar6 = FUN_00b3d350(), *(int *)(iVar6 + 0x24) != 0)) {
      iVar6 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar6 + 0x24) + 8))((void *)(*(int *)(iVar6 + 0x24)));
    }
  }
  else {
    piVar2 = (int *)PropertyManager();
    cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar3,uVar10);
    if (cVar1 != '\0') {
      piVar2 = (int *)PropertyManager();
      cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), local_30,uVar5);
      if (cVar1 != '\0') {
        piStack_38 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        iVar6 = *piVar7;
        piVar7 = FUN_00a16f40((int *)&piStack_38);
        (**(code **)(iVar6 + 0x2c))(iVar3,uVar10,piVar7);
        unaff_ESI = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        iVar6 = *piVar7;
        piVar7 = FUN_00a16f40((int *)&stack0xffffffb8);
        (**(code **)(iVar6 + 0x2c))(0x752f1cd8,DAT_0156b588,piVar7);
        if (piStack_38 == (int *)0x0) {
LAB_00b7dca4: ;
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
          }
        }
        else if (piStack_3c != (int *)0x0) {
          uVar11 = 0xf9efbb;
          aiStack_24[0] = 0;
          aiStack_24[1] = 0;
          aiStack_24[2] = 0;
          piVar7 = piStack_38;
          uVar5 = FUN_006a1250(piStack_38,0xf9efbb,aiStack_24,unaff_EDI,unaff_ESI);
          aiStack_24[3] = 0;
          aiStack_24[4] = 0;
          aiStack_24[5] = 0;
          uVar8 = FUN_006a1250(piStack_3c,0xf9efbb,aiStack_24 + 3,piVar7,uVar11);
          iVar3 = aiStack_24[6];
          if ((((char)uVar5 != '\0') && ((char)uVar8 != '\0')) && (aiStack_24[0] != aiStack_24[3]))
          {
            piVar7 = piStack_38;
            if (piStack_3c != (int *)0x0) {
              (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
              piVar7 = piStack_38;
            }
            goto LAB_00b7deac;
          }
          goto LAB_00b7dca4;
        }
        piVar7 = param_1;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          piVar7 = param_1;
        }
      }
    }
  }
  if (piVar7 == (int *)local_34[0xd]) {
    return;
  }
  piVar7 = local_34 + 8;
  puVar4 = (undefined4 *)FUN_00d61ce0((int *)&local_34,(int *)*piVar7,piVar7,(int *)&param_1);
  if ((int *)*puVar4 != piVar7) {
    return;
  }
  piStack_3c = (int *)0x0;
  piVar9 = (int *)PropertyManager();
  piVar2 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ppiVar12 = &piStack_3c;
  (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x752f1cd8,DAT_0156b588);
  piVar2 = (int *)PropertyManager();
  cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar3,uVar10);
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_006a1b90(puVar4);
    }
    FUN_00572660(&stack0xffffffb8,puVar4);
    if (ppiVar12 != (int **)0x0) {
      FUN_006a1710(unaff_ESI,(int *)ppiVar12);
    }
    piVar2 = (int *)PropertyManager();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), unaff_ESI,iVar3,uVar10);
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  piVar9 = (int *)PropertyManager();
  piVar2 = piStack_3c;
  cVar1 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9), unaff_EBP,piStack_3c);
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/AtmospherePropertyList",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)FUN_006a1b90(puVar4);
    }
    FUN_00572660(&local_34,puVar4);
    if (piStack_3c != (int *)0x0) {
      FUN_006a1710(local_34,piStack_3c);
    }
    piVar9 = (int *)PropertyManager();
    (**(code **)(*piVar9 + 0x34))((void *)(piVar9), local_34,unaff_EBP,piVar2);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  FUN_00b7d750((int)piVar7,(int *)&param_1);
  piVar7 = piStack_3c;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    piVar7 = piStack_3c;
  }
LAB_00b7deac: ;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return;
}
#undef piStack_3c
#undef piStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef aiStack_24
#undef local_8
#undef local_4

// FUN_00b7dec0 @ 0x00b7dec0 (SporeApp(V2).c:1197179) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00b7dec0_ghidra(int param_1)
{
  extern uint LAB_00b7deef();
  extern uint LAB_00b7df32();
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  
  pvVar3 = (void *)FUN_00b3d350();
  piVar1 = *(int **)((int)pvVar3 + 0x24);
  iVar4 = FUN_00f48a70();
  cVar2 = FUN_00f678a0(iVar4);
  if (cVar2 == '\0') {
    iVar4 = FUN_00f48a70();
    cVar2 = FUN_00f678c0(iVar4);
    if (cVar2 != '\0') goto LAB_00b7deef;
  }
  else {
LAB_00b7deef: ;
    iVar4 = FUN_00f48a70();
    FUN_00f6bc10(iVar4);
    uVar7 = 0;
    pvVar5 = (void *)FUN_00f48a70();
    FUN_00f67890(pvVar5,uVar7);
    uVar7 = 0;
    pvVar5 = (void *)FUN_00f48a70();
    FUN_00f678b0(pvVar5,uVar7);
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_016c9e5c == (int *)0x0) goto LAB_00b7df32;
    iVar4 = *DAT_016c9e5c;
  }
  else {
    iVar4 = *piVar1;
  }
  (**(code **)(iVar4 + 0x40))();
LAB_00b7df32: ;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  if (*(char *)(param_1 + 0x31) != '\0') {
    FUN_00b8c0f0(pvVar3);
  }
  *(undefined1 *)(param_1 + 0x31) = 0;
  puVar6 = (undefined4 *)(param_1 + 0x20);
  FUN_00b7d710(puVar6);
  *puVar6 = puVar6;
  *(undefined4 **)(param_1 + 0x24) = puVar6;
  return;
}

// FUN_00b7df80 @ 0x00b7df80 (SporeApp(V2).c:1197238) [ci_lift, frame, regvars, vcall_this]
int * FUN_00b7df80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *param_1 = (int)&PTR_FUN_013eb384;
  local_4 = param_1;
  FUN_00b5b960(param_1 + 1);
  *param_1 = (int)&PTR_FUN_01465318;
  param_1[1] = (int)&PTR_LAB_014652c8;
  param_1[2] = (int)&PTR_LAB_014652c0;
  piVar1 = param_1 + 8;
  *piVar1 = (int)piVar1;
  param_1[9] = (int)piVar1;
  param_1[0xb] = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0xd] = 0;
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x5f848353,0x243ad2b,&local_4);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return param_1;
}
#undef local_4

// FUN_00b7e010 @ 0x00b7e010 (SporeApp(V2).c:1197274) [vcall_this]
undefined4 * FUN_00b7e010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01465318;
  *(undefined4 *)((int)this + 4) = &PTR_LAB_014652c8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014652c0;
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0xc0))((void *)(*(int *)((int)this + 0x34)));
  }
  FUN_00b7d710((undefined4 *)((int)this + 0x20));
  FUN_00b5b9a0((undefined4 *)((int)this + 4));
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b7e0a0 @ 0x00b7e0a0 (SporeApp(V2).c:1197294)
float10 FUN_00b7e0a0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x3c);
}

// FUN_00b7e0b0 @ 0x00b7e0b0 (SporeApp(V2).c:1197302) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b7e0b0_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0067dd10();
  uVar3 = 4;
  uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  switch(uVar2) {
  case 0x1654c01: ;
  case 0x1654c06: ;
  case 0x1654c10: ;
    uVar3 = 0;
    break;
  case 0x1654c02: ;
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), 1);
    return GHIDRA_UNKNOWN_RET;
  case 0x1654c04: ;
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), 2);
    return GHIDRA_UNKNOWN_RET;
  case 0x1654c05: ;
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), 3);
    return GHIDRA_UNKNOWN_RET;
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), uVar3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7e150 @ 0x00b7e150 (SporeApp(V2).c:1197334)
void FUN_00b7e150(void *this, uint param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  ushort *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)this;
  puVar1 = (ushort *)(iVar3 + (param_1 & 0xffff) * 2);
  sVar2 = *(short *)(iVar3 + (param_1 & 0xffff) * 2);
  while (sVar2 != param_2) {
    uVar4 = param_1 & 0xffff;
    param_1 = (uint)*puVar1;
    *(short *)(iVar3 + uVar4 * 2) = param_2;
    iVar3 = *(int *)this;
    puVar1 = (ushort *)(iVar3 + param_1 * 2);
    sVar2 = *(short *)(iVar3 + param_1 * 2);
  }
  return;
}

// FUN_00b7e1a0 @ 0x00b7e1a0 (SporeApp(V2).c:1197358)
void FUN_00b7e1a0(int param_1)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  Memset32(*(undefined4 **)(param_1 + 0x7c),0,0x3000);
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar3 = 0;
  do {
    puVar1 = (uint *)(iVar2 + iVar3 * 4);
    *puVar1 = *puVar1 & 0xc3ffffff;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x18000);
  return;
}

// FUN_00b7e1d0 @ 0x00b7e1d0 (SporeApp(V2).c:1197378)
void FUN_00b7e1d0(void *this, uint param_1)
{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)((int)this + 0x7c);
  uVar5 = param_1 & 0x3c000000;
  iVar4 = 0;
  do {
    pbVar1 = (byte *)(iVar4 + iVar3);
    *pbVar1 = *pbVar1 & ~((byte)(uVar5 >> 0x1a) | (byte)(uVar5 >> 0x16));
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc000);
  iVar3 = *(int *)((int)this + 0x4c);
  iVar4 = 0;
  do {
    puVar2 = (uint *)(iVar3 + iVar4 * 4);
    *puVar2 = *puVar2 & ~uVar5;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18000);
  return;
}

// FUN_00b7e220 @ 0x00b7e220 (SporeApp(V2).c:1197407) [ci_lift, unknown_ret]
undefined4 FUN_00b7e220_ghidra(uint param_1, int *param_2, int *param_3, int *param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  do {
    while( true ) {
      uVar1 = param_2[2];
      uVar3 = (uVar1 & 1) - 1;
      uVar2 = ~uVar3;
      iVar4 = (int)uVar1 >> 1;
      iVar6 = (uVar2 & 2) - 1;
      if ((int)uVar1 >> 2 <= *param_2) break;
      param_2[2] = (uVar3 & 1) + (uint)(byte)(&DAT_014653b1)[iVar4 * 4] * 2;
      iVar4 = param_2[1] * iVar6 + (uVar3 & param_1);
      iVar5 = *param_2 + param_1;
LAB_00b7e302: ;
      *param_2 = iVar4;
      param_2[1] = (uVar2 & param_1) - iVar5 * iVar6;
      if (param_3 != (int *)0x0) {
        iVar4 = *param_3;
        *param_3 = *param_4 * iVar6;
        *param_4 = -(iVar4 * iVar6);
      }
    }
    if (*param_2 <= (int)(param_1 - ((int)uVar1 >> 2))) {
      iVar5 = iVar4 + 1 >> 1;
      if (param_2[1] < iVar5) {
        param_2[2] = (uint)(byte)(&DAT_014653b2)[iVar4 * 4] * 2 + 1;
        iVar4 = param_2[1] + param_1;
      }
      else {
        if (param_2[1] <= (int)(param_1 - iVar5)) {
          return GHIDRA_UNKNOWN_RET;
        }
        param_2[2] = (uint)(byte)(&DAT_014653b2)[iVar4 * 4] * 2;
        iVar4 = param_2[1] - param_1;
      }
      iVar5 = *param_2;
      iVar4 = iVar4 * iVar6 + (uVar3 & param_1);
      goto LAB_00b7e302;
    }
    param_2[2] = (uVar2 & 1) + (uint)(byte)(&DAT_014653b1)[iVar4 * 4] * 2;
    iVar4 = *param_2;
    *param_2 = (uVar2 & param_1) - param_2[1] * iVar6;
    param_2[1] = (iVar4 - param_1) * iVar6 + (uVar3 & param_1);
    if (param_3 != (int *)0x0) {
      iVar4 = *param_3;
      *param_3 = -(*param_4 * iVar6);
      *param_4 = iVar4 * iVar6;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7e360 @ 0x00b7e360 (SporeApp(V2).c:1197468) [ci_lift, vcall_this]
void FUN_00b7e360_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
                    // WARNING: Could not recover jumptable at 0x00b7e371. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x24) + 0xbc))((void *)(*(int *)(param_1 + 0x24)));
    return;
  }
  return;
}

// FUN_00b7e380 @ 0x00b7e380 (SporeApp(V2).c:1197482)
int FUN_00b7e380(int param_1)
{
  return param_1 + 0x2c;
}

// FUN_00b7e390 @ 0x00b7e390 (SporeApp(V2).c:1197490) [vcall_this]
float10 FUN_00b7e390(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    return (float10)*(float *)(iVar1 + 0x3c) * (float10)*(float *)(iVar1 + 0x38) +
           (float10)*(float *)(iVar1 + 0x34);
  }
  return (float10)0;
}

// FUN_00b7e3b0 @ 0x00b7e3b0 (SporeApp(V2).c:1197505) [vcall_this]
float * FUN_00b7e3b0(void *this, float *param_1, float *param_2)
{
  void *this_00;
  float *pfVar1;
  
  pfVar1 = param_1;
  this_00 = (void *)(**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
  FUN_00f92c20(this_00,pfVar1,param_2);
  return param_1;
}

// FUN_00b7e3e0 @ 0x00b7e3e0 (SporeApp(V2).c:1197519) [regvars, vcall_this]
undefined4 FUN_00b7e3e0(void *this, float *param_1)
{
  uint in_EAX;
  int iVar1;
  float10 fVar2;
  
  if (*(int *)((int)this + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar2 = FUN_00f927c0(iVar1,param_1);
    in_EAX = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    if ((float)fVar2 <
        *(float *)(in_EAX + 0x3c) * *(float *)(in_EAX + 0x38) + *(float *)(in_EAX + 0x34)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b7e430 @ 0x00b7e430 (SporeApp(V2).c:1197540) [vcall_this]
float10 FUN_00b7e430(int param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  if ((*(int *)(param_1 + 0x24) != 0) && (iVar1 != 0)) {
    fVar2 = FUN_00f927c0(iVar1,param_2);
    fVar2 = ((float10)*(float *)(iVar1 + 0x3c) * (float10)*(float *)(iVar1 + 0x38) +
            (float10)*(float *)(iVar1 + 0x34)) - fVar2;
    if (param_3 == '\0') {
      return fVar2;
    }
    if (0.0 < (float)fVar2) {
      return fVar2;
    }
  }
  return (float10)0;
}

// FUN_00b7e490 @ 0x00b7e490 (SporeApp(V2).c:1197563)
float10 FUN_00b7e490(void)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    return (float10)DAT_01688270;
  }
  return (float10)DAT_0156b5d4;
}

// FUN_00b7e4b0 @ 0x00b7e4b0 (SporeApp(V2).c:1197577)
void FUN_00b7e4b0(int param_1)
{
  *(undefined1 *)(param_1 + 0xe8) = 1;
  *(undefined1 *)(param_1 + 0xe9) = 1;
  *(undefined1 *)(param_1 + 0xea) = 1;
  return;
}

// FUN_00b7e4d0 @ 0x00b7e4d0 (SporeApp(V2).c:1197588) [vcall_this]
float10 FUN_00b7e4d0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
      return (float10)*(float *)(iVar1 + 0x34);
    }
  }
  return (float10)500.0;
}

// FUN_00b7e500 @ 0x00b7e500 (SporeApp(V2).c:1197605) [vcall_this]
float10 FUN_00b7e500(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
      return (float10)*(float *)(iVar1 + 0x34) + (float10)*(float *)(iVar1 + 0x34);
    }
  }
  return (float10)500.0 + (float10)500.0;
}

// FUN_00b7e560 @ 0x00b7e560 (SporeApp(V2).c:1197622) [ci_lift, unknown_ret]
undefined4 FUN_00b7e560_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  do {
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar4 = (fVar4 + fVar4) - fVar5;
    if ((fVar4 < fVar5) && (fVar5 = fVar4, fVar4 < (float10)-1.0)) {
      fVar5 = (float10)-1.0;
    }
    fVar1 = (float)fVar5;
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar4 = (fVar4 + fVar4) - fVar5;
    if ((fVar4 < fVar5) && (fVar5 = fVar4, fVar4 < (float10)-1.0)) {
      fVar5 = (float10)-1.0;
    }
    fVar2 = (float)fVar5;
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar4 = (fVar4 + fVar4) - fVar5;
    if ((fVar4 < fVar5) && (fVar5 = fVar4, fVar4 < (float10)-1.0)) {
      fVar5 = (float10)-1.0;
    }
    fVar3 = (float)fVar5;
    fVar6 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  } while ((1.0 < fVar6) || (fVar6 < 0.0001));
  fVar6 = 1.0 / SQRT(fVar6);
  *param_1 = fVar6 * fVar1;
  param_1[1] = fVar6 * fVar2;
  param_1[2] = fVar6 * fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7e680 @ 0x00b7e680 (SporeApp(V2).c:1197665) [ci_lift, frame]
undefined4 FUN_00b7e680_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float *pfVar1;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 0.0;
  pfVar1 = &param_1;
  if ((int)ROUND(param_1 * 32767.0) + 0x8000 < 1) {
    pfVar1 = &local_4;
  }
  return CONCAT22((short)((uint)pfVar1 >> 0x10),*(undefined2 *)pfVar1);
}
#undef local_4

// FUN_00b7e6c0 @ 0x00b7e6c0 (SporeApp(V2).c:1197681) [vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b7e6c0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  FUN_007a4420(DAT_015ddc84,0,3,4,0x400);
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b7e6f0 @ 0x00b7e6f0 (SporeApp(V2).c:1197697) [ci_lift]
short FUN_00b7e6f0_ghidra(void *this, uint param_1, uint param_2)
{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  
  uVar6 = param_2;
  uVar5 = param_1;
  iVar4 = *(int *)this;
  uVar1 = *(ushort *)(iVar4 + (param_2 & 0xffff) * 2);
  uVar9 = param_2 & 0xffff;
  if (uVar1 < (ushort)param_2) {
    do {
      uVar9 = (uint)uVar1;
      uVar2 = *(ushort *)(iVar4 + uVar9 * 2);
      bVar10 = uVar2 < uVar1;
      uVar1 = uVar2;
    } while (bVar10);
  }
  uVar1 = *(ushort *)(iVar4 + (param_1 & 0xffff) * 2);
  param_2 = uVar9;
  uVar7 = param_1 & 0xffff;
  if (uVar1 < (ushort)param_1) {
    do {
      uVar7 = (uint)uVar1;
      uVar2 = *(ushort *)(iVar4 + uVar7 * 2);
      bVar10 = uVar2 < uVar1;
      uVar1 = uVar2;
    } while (bVar10);
  }
  param_1 = uVar7;
  puVar8 = &param_2;
  if ((ushort)uVar7 <= (ushort)uVar9) {
    puVar8 = &param_1;
  }
  sVar3 = (short)*puVar8;
  FUN_00b7e150(this,uVar5,sVar3);
  FUN_00b7e150(this,uVar6,sVar3);
  return sVar3;
}

// FUN_00b7e790 @ 0x00b7e790 (SporeApp(V2).c:1197748) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b7e790_ghidra(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  ushort param_2 = (ushort)param_2_;
  int iVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = *(int *)((int)this + 4) - *(int *)this >> 1;
  iVar7 = 0;
  piVar4 = &local_4;
  if (param_1 <= local_4) {
    piVar4 = &param_1;
  }
  iVar1 = *piVar4;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)this;
      uVar3 = *(ushort *)(iVar2 + iVar7 * 2);
      uVar6 = *(ushort *)(iVar2 + (uint)uVar3 * 2);
      if (uVar6 < uVar3) {
        do {
          uVar3 = uVar6;
          uVar6 = *(ushort *)(iVar2 + (uint)uVar3 * 2);
        } while (uVar6 < uVar3);
      }
      *(ushort *)(iVar2 + iVar7 * 2) = uVar3;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  uVar3 = 0;
  local_4 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar5 = 0;
  piVar4 = &local_4;
  if (param_1 <= local_4) {
    piVar4 = &param_1;
  }
  iVar7 = *piVar4;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)this;
      if (*(ushort *)(iVar1 + uVar5 * 2) == uVar5) {
        uVar6 = param_2 & uVar3;
        uVar3 = uVar3 + 1;
      }
      else {
        uVar6 = *(ushort *)(iVar1 + (uint)*(ushort *)(iVar1 + uVar5 * 2) * 2);
      }
      *(ushort *)(iVar1 + uVar5 * 2) = uVar6;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar7);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00b7e840 @ 0x00b7e840 (SporeApp(V2).c:1197809)
undefined4 FUN_00b7e840(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 64.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 0x80) {
    iVar7 = 0x7f;
  }
  if (iVar8 == 0x80) {
    iVar8 = 0x7f;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x4c) + ((iVar9 * 0x80 + iVar8) * 0x80 + iVar7) * 4);
}

// FUN_00b7ea00 @ 0x00b7ea00 (SporeApp(V2).c:1197869)
undefined4 FUN_00b7ea00(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x54) - *(int *)((int)this + 0x50) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x50) + param_1 * 4);
  }
  return 0;
}

// FUN_00b7ea30 @ 0x00b7ea30 (SporeApp(V2).c:1197880)
void FUN_00b7ea30(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  char *pcVar1;
  
  if ((0 < (int)param_1) &&
     (param_1 < (uint)((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x18))) {
    pcVar1 = (char *)(*(int *)((int)this + 0x80) + 0x11 + param_1 * 0x18);
    if (*pcVar1 != param_2) {
      *pcVar1 = param_2;
      *(undefined1 *)(*(int *)((int)this + 0xa8) + 0xc) = 1;
    }
  }
  return;
}

// FUN_00b7ea80 @ 0x00b7ea80 (SporeApp(V2).c:1197898)
int FUN_00b7ea80(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 32.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 32.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 32.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 32.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 32.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 32.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 0x40) {
    iVar7 = 0x3f;
  }
  if (iVar8 == 0x40) {
    iVar8 = 0x3f;
  }
  return (int)*(char *)((iVar9 * 0x40 + iVar8) * 0x40 + *(int *)((int)this + 0x94) + iVar7);
}

// FUN_00b7ec40 @ 0x00b7ec40 (SporeApp(V2).c:1197958)
bool FUN_00b7ec40(int param_1)
{
  return *(int *)(param_1 + 0x20) != 0;
}

// FUN_00b7ec50 @ 0x00b7ec50 (SporeApp(V2).c:1197966) [frame, vcall_this]
float10 FUN_00b7ec50(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(float *)((int)param_1 + 0x28) <= 0.0 && *(float *)((int)param_1 + 0x28) != 0.0) {
    fStack_4 = param_1;
    iVar1 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
    iVar2 = *(int *)(iVar2 + 8);
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
    FUN_00f8afd0(iVar1,iVar2,*(float *)(iVar3 + 0x3c),(float *)0x0,(float *)0x0,(float *)0x0,
                 &fStack_4);
    *(float *)((int)param_1 + 0x28) = fStack_4;
  }
  return (float10)*(float *)((int)param_1 + 0x28);
}
#undef fStack_4

// FUN_00b7ecc0 @ 0x00b7ecc0 (SporeApp(V2).c:1197990) [frame, vcall_this]
float10 FUN_00b7ecc0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  iVar7 = *(int *)(iVar7 + 0xc);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = ABS(fVar1);
  fVar6 = ABS(fVar2);
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      fStack_c = (fVar2 / fVar1 + 1.0) * 0.5;
      fStack_8 = (fVar3 / fVar4 + 1.0) * 0.5;
      uStack_4 = 2;
      if (fVar1 < 0.0) {
        uStack_4 = 3;
      }
    }
    else {
      fStack_c = (fVar3 / fVar2 + 1.0) * 0.5;
      fStack_8 = (fVar1 / fVar6 + 1.0) * 0.5;
      if (fVar2 < 0.0) {
        uStack_4 = 5;
      }
      else {
        uStack_4 = 4;
      }
    }
  }
  else {
    fStack_c = (fVar1 / fVar3 + 1.0) * 0.5;
    fStack_8 = (fVar2 / fVar5 + 1.0) * 0.5;
    if (fVar3 < 0.0) {
      uStack_4 = 1;
    }
    else {
      uStack_4 = 0;
    }
  }
  iVar8 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  fVar1 = *(float *)(iVar8 + 0x38);
  fVar9 = FUN_00f88650(iVar7,&fStack_c);
  return fVar9 * (float10)fVar1;
}
#undef fStack_c
#undef fStack_8
#undef uStack_4

// FUN_00b7ee70 @ 0x00b7ee70 (SporeApp(V2).c:1198052) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00b7ee70_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  void *this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar5 = &local_18;
  pfVar6 = param_2;
  this_00 = (void *)(**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
  FUN_00f92c20(this_00,pfVar5,pfVar6);
  fVar3 = *param_2;
  fVar1 = 1.0 / SQRT(fVar3 * fVar3 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar4 = fStack_14 * fVar1 * param_2[2] - fStack_10 * fVar1 * param_2[1];
  fVar2 = local_18 * fVar1 * param_2[1] - fStack_14 * fVar3 * fVar1;
  fVar3 = fStack_10 * fVar3 * fVar1 - local_18 * fVar1 * param_2[2];
  *param_1 = fVar3 * fStack_10 - fVar2 * fStack_14;
  param_1[1] = fVar2 * local_18 - fStack_10 * fVar4;
  param_1[2] = fStack_14 * fVar4 - fVar3 * local_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef fStack_14
#undef fStack_10

// FUN_00b7ef70 @ 0x00b7ef70 (SporeApp(V2).c:1198083) [vcall_this]
float10 FUN_00b7ef70(int param_1, float *param_2)
{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    fVar2 = FUN_00f927c0(iVar1,param_2);
    return fVar2;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
      return (float10)*(float *)(iVar1 + 0x34);
    }
  }
  return (float10)500.0;
}

// FUN_00b7efe0 @ 0x00b7efe0 (SporeApp(V2).c:1198106) [vcall_this]
float10 FUN_00b7efe0(int param_1, float *param_2)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = FUN_00b7ef70(param_1,param_2);
  param_2 = (float *)ghidra_f2p((float)fVar2);
  if (*(int *)(param_1 + 0x24) == 0) {
    fVar3 = 0.0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    fVar3 = *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
  }
  if (ghidra_p2f((void *)(param_2)) < fVar3) {
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
      return (float10)(*(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) +
                      *(float *)(iVar1 + 0x34));
    }
    param_2 = (float *)0x0;
  }
  return (float10)ghidra_p2f((void *)(param_2));
}

// FUN_00b7f060 @ 0x00b7f060 (SporeApp(V2).c:1198135) [frame, vcall_this]
#undef DAT_016881f0
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
void FUN_00b7f060(void *this, float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
  fVar1 = *(float *)(iVar3 + 0x48);
  fVar2 = *(float *)(iVar3 + 0x4c);
  fVar5 = FUN_00b7ecc0((int)this,param_2);
  if (fVar1 < (float)fVar5) {
    uVar4 = FUN_00b7e3e0(this,param_2);
    if ((char)uVar4 == '\0') {
      *param_3 = ((float)fVar5 - fVar1) / (fVar2 - fVar1);
      FUN_00b7ee70(this,&fStack_c,param_2);
      fVar1 = 1.0 / SQRT(fStack_8 * fStack_8 + fStack_4 * fStack_4 + fStack_c * fStack_c + 1e-08);
      *param_1 = -(fVar1 * fStack_c);
      param_1[1] = -(fVar1 * fStack_8);
      param_1[2] = -(fVar1 * fStack_4);
      return;
    }
  }
  *param_1 = DAT_016881f0;
  param_1[1] = DAT_016881f4;
  param_1[2] = DAT_016881f8;
  return;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016881f0
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b7f190 @ 0x00b7f190 (SporeApp(V2).c:1198171) [vcall_this]
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
undefined4 * FUN_00b7f190(void *this, undefined4 *param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x24) != 0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x10c))((void *)(*(int *)((int)this + 0x20)), param_1,param_2);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f1f0 @ 0x00b7f1f0 (SporeApp(V2).c:1198187)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f1f0(void *this, float *param_1, float *param_2, float *param_3)
{
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9c960(param_1,param_2,param_3);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f250 @ 0x00b7f250 (SporeApp(V2).c:1198203)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f250(void *this, float *param_1, float *param_2, float *param_3)
{
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9c660(param_1,param_2,param_3);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f2b0 @ 0x00b7f2b0 (SporeApp(V2).c:1198219)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f2b0(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9cc50(*(void **)((int)this + 0x20),param_1,param_2,param_3,param_4);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f320 @ 0x00b7f320 (SporeApp(V2).c:1198236)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f320(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9d080(*(void **)((int)this + 0x20),param_1,param_2,param_3,param_4);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f390 @ 0x00b7f390 (SporeApp(V2).c:1198253)
void FUN_00b7f390(void *this, int param_1)
{
  if (*(int *)((int)this + 0xec) != param_1) {
    if (*(int **)((int)this + 0x20) != (int *)0x0) {
      switch(param_1) {
      case 0x1654c01: ;
      case 0x1654c02: ;
      case 0x1654c04: ;
      case 0x1654c05: ;
      case 0x1654c06: ;
      case 0x1654c10: ;
        FUN_00b7e0b0(*(int **)((int)this + 0x20));
      }
    }
    *(int *)((int)this + 0xec) = param_1;
  }
  return;
}

// FUN_00b7f3f0 @ 0x00b7f3f0 (SporeApp(V2).c:1198275)
void FUN_00b7f3f0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00b7f430 @ 0x00b7f430 (SporeApp(V2).c:1198291)
void FUN_00b7f430(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[8];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b7f4a0 @ 0x00b7f4a0 (SporeApp(V2).c:1198324)
undefined4 * FUN_00b7f4a0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x20) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00b7f510 @ 0x00b7f510 (SporeApp(V2).c:1198348)
void FUN_00b7f510(void *this, uint param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_00b7f4a0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (piVar1 != (int *)0x0) {
        uVar4 = (uint)(piVar1[2] * 0xfd + *piVar1 * 0x25 + piVar1[1]) % param_1;
        *(int *)(*(int *)((int)this + 4) + uVar5 * 4) = piVar1[8];
        piVar1[8] = puVar3[uVar4];
        puVar3[uVar4] = piVar1;
        piVar1 = *(int **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00b7f5c0 @ 0x00b7f5c0 (SporeApp(V2).c:1198391)
undefined4 * FUN_00b7f5c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 3;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-2] = param_2[1];
        puVar1[-1] = param_2[2];
        *puVar1 = param_2[3];
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_2 + 4);
        *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)param_2 + 0x11);
        puVar1[2] = param_2[5];
      }
      param_2 = param_2 + 6;
      param_4 = param_4 + 6;
      puVar1 = puVar1 + 6;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

// FUN_00b7f630 @ 0x00b7f630 (SporeApp(V2).c:1198421)
undefined4 * FUN_00b7f630(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar1 + 1);
        *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)((int)puVar1 + 5);
        puVar2[2] = puVar1[2];
      }
      param_1 = param_1 + 6;
      puVar1 = puVar1 + 6;
      param_3 = param_3 + 6;
      puVar2 = puVar2 + 6;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00b7f6a0 @ 0x00b7f6a0 (SporeApp(V2).c:1198452)
void FUN_00b7f6a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 9;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 9; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00b7f6d0 @ 0x00b7f6d0 (SporeApp(V2).c:1198475)
int FUN_00b7f6d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b7f710 @ 0x00b7f710 (SporeApp(V2).c:1198496) [ci_lift, unknown_ret]
undefined4 FUN_00b7f710_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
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
        puVar2[1] = puVar1[1];
      }
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
      param_3 = param_3 + 9;
      puVar2 = puVar2 + 9;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7f780 @ 0x00b7f780 (SporeApp(V2).c:1198528)
void FUN_00b7f780(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
      }
      param_2 = param_2 + 9;
      param_4 = param_4 + 9;
      puVar1 = puVar1 + 9;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00b7f800 @ 0x00b7f800 (SporeApp(V2).c:1198560)
void FUN_00b7f800(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 9;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00b7f860 @ 0x00b7f860 (SporeApp(V2).c:1198588)
void FUN_00b7f860(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (puVar1 != (undefined4 *)&DAT_0000000c) {
        puVar1[-3] = *param_3;
        puVar1[-2] = param_3[1];
        puVar1[-1] = param_3[2];
        *puVar1 = param_3[3];
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_3 + 4);
        *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)((int)param_3 + 0x11);
        puVar1[2] = param_3[5];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 6;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00b7f8b0 @ 0x00b7f8b0 (SporeApp(V2).c:1198614) [ci_lift, unknown_ret]
undefined4 FUN_00b7f8b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
      param_3 = param_3 + 9;
      puVar2 = puVar2 + 9;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b7f920 @ 0x00b7f920 (SporeApp(V2).c:1198648) [ci_lift, frame, vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b7f920_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x12c8);
  float param_3 = (float)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_12c4 GHIDRA_FVAR(float *, 0x12c4)
#define local_12c0 GHIDRA_FVAR(float, 0x12c0)
#define local_12bc GHIDRA_FVAR(float, 0x12bc)
#define local_12b8 GHIDRA_FVAR(float, 0x12b8)
#define local_12b4 GHIDRA_FVAR(float, 0x12b4)
#define local_12b0 GHIDRA_FVAR(float, 0x12b0)
#define local_12ac GHIDRA_FVAR(float, 0x12ac)
#define local_12a8 GHIDRA_FVAR(float, 0x12a8)
#define uStack_12a4 GHIDRA_FVAR(uint, 0x12a4)
#define fStack_12a0 GHIDRA_FVAR(float, 0x12a0)
#define fStack_129c GHIDRA_FVAR(float, 0x129c)
#define fStack_1298 GHIDRA_FVAR(float, 0x1298)
#define fStack_1294 GHIDRA_FVAR(float, 0x1294)
#define fStack_1290 GHIDRA_FVAR(float, 0x1290)
#define fStack_128c GHIDRA_FVAR(float, 0x128c)
#define fStack_1288 GHIDRA_FVAR(float, 0x1288)
#define fStack_1284 GHIDRA_FVAR(float, 0x1284)
#define fStack_1280 GHIDRA_FVAR(float, 0x1280)
#define fStack_127c GHIDRA_FVAR(float, 0x127c)
#define fStack_1278 GHIDRA_FVAR(float, 0x1278)
#define fStack_1274 GHIDRA_FVAR(float, 0x1274)
#define fStack_1270 GHIDRA_FVAR(float, 0x1270)
#define fStack_126c GHIDRA_FVAR(float, 0x126c)
#define fStack_1268 GHIDRA_FVAR(float, 0x1268)
#define fStack_1264 GHIDRA_FVAR(float, 0x1264)
#define iStack_1260 GHIDRA_FVAR(int, 0x1260)
#define fStack_125c GHIDRA_FVAR(float, 0x125c)
#define fStack_1258 GHIDRA_FVAR(float, 0x1258)
#define fStack_1254 GHIDRA_FVAR(float, 0x1254)
#define fStack_1250 GHIDRA_FVAR(float, 0x1250)
#define fStack_124c GHIDRA_FVAR(float, 0x124c)
#define fStack_1248 GHIDRA_FVAR(float, 0x1248)
#define fStack_1244 GHIDRA_FVAR(float, 0x1244)
#define fStack_1240 GHIDRA_FVAR(float, 0x1240)
#define fStack_123c GHIDRA_FVAR(float, 0x123c)
#define fStack_1234 GHIDRA_FVAR(float, 0x1234)
#define fStack_1230 GHIDRA_FVAR(float, 0x1230)
#define fStack_122c GHIDRA_FVAR(float, 0x122c)
#define fStack_1228 GHIDRA_FVAR(float, 0x1228)
#define fStack_1224 GHIDRA_FVAR(float, 0x1224)
#define local_1220 GHIDRA_FVAR(int *, 0x1220)
#define aiStack_121c GHIDRA_FARR(int, [2], 0x121c)
#define fStack_1214 GHIDRA_FVAR(float, 0x1214)
#define fStack_1204 GHIDRA_FVAR(float, 0x1204)
#define local_1200 GHIDRA_FARR(float, [1151], 0x1200)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xb7f92a;
  fVar5 = *param_1;
  local_12c4 = local_1200;
  local_1220 = DAT_015ddc84;
  fVar7 = 1.0 / SQRT(fVar5 * fVar5 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_12b8 = param_1[1] * fVar7 * 90.0;
  fVar6 = *param_2;
  local_12b4 = param_1[2] * fVar7 * 90.0;
  local_12bc = fVar5 * fVar7 * 90.0;
  local_12c0 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_12b0 = -(fVar6 * local_12c0) * 90.0;
  local_12ac = -(local_12c0 * param_2[1]) * 90.0;
  local_12a8 = -(local_12c0 * param_2[2]) * 90.0;
  piVar1 = (int *)FUN_00f48aa0();
  iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  local_12c0 = *(float *)(iVar2 + 0x38);
  iVar2 = FUN_00b3d350();
  if ((*(int *)(iVar2 + 0x24) == 0) ||
     (iVar3 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24))), iVar3 == 0)) {
    fVar5 = 500.0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
    fVar5 = *(float *)(iVar2 + 0x34);
  }
  piVar1 = local_1220;
  fVar6 = param_1[2];
  fVar7 = param_1[1];
  fStack_1258 = fVar5 + local_12c0 + 5.0;
  fVar8 = param_2[2] + fVar6;
  fVar12 = param_2[1] + fVar7;
  fVar5 = *param_1;
  fVar9 = *param_2 + fVar5;
  fVar11 = 1.0 / SQRT(fVar9 * fVar9 + fVar12 * fVar12 + fVar8 * fVar8);
  fStack_1254 = fVar11 * fVar8 * fStack_1258;
  fStack_125c = fVar11 * fVar9 * fStack_1258;
  fStack_1258 = fVar11 * fVar12 * fStack_1258;
  fStack_129c = (*param_2 - fVar5) * 1.2;
  fStack_1294 = (param_2[2] - fVar6) * 1.2;
  fStack_1298 = (param_2[1] - fVar7) * 1.2;
  fVar11 = 1.0 / SQRT(fStack_1298 * fStack_1298 +
                      fStack_1294 * fStack_1294 + fStack_129c * fStack_129c);
  fStack_1284 = fVar11 * fStack_129c * 50.0 + local_12bc;
  fStack_1280 = fVar11 * fStack_1298 * 50.0 + local_12b8;
  fStack_127c = fVar11 * fStack_1294 * 50.0 + local_12b4;
  fStack_1228 = fVar11 * fStack_1298 * 50.0 + local_12ac;
  fStack_1224 = fVar11 * fStack_1294 * 50.0 + local_12a8;
  fStack_122c = fVar11 * fStack_129c * 50.0 + local_12b0;
  fVar9 = param_2[2] * fVar7 - param_2[1] * fVar6;
  fVar8 = fVar6 * *param_2 - param_2[2] * fVar5;
  fStack_1204 = param_2[1] * fVar5 - fVar7 * *param_2;
  fVar11 = 1.0 / SQRT(fVar8 * fVar8 + fStack_1204 * fStack_1204 + fVar9 * fVar9);
  fVar9 = fVar11 * fVar9;
  fStack_1204 = fVar11 * fStack_1204;
  fVar11 = fVar11 * fVar8;
  fStack_12a0 = 0.0;
  iStack_1260 = 1;
  uStack_12a4 = 0x40000000;
  local_12c0 = 2.24208e-44;
  fVar8 = param_3;
  local_12bc = fVar5 * 0.972 + fStack_125c * 0.028 + fStack_1284 * 0.081 +
               fStack_129c * -0.009000001;
  local_12b8 = fVar7 * 0.972 + fStack_1258 * 0.028 + fStack_1280 * 0.081 +
               fStack_1298 * -0.009000001;
  local_12b4 = fVar6 * 0.972 + fStack_1254 * 0.028 + fStack_127c * 0.081 +
               fStack_1294 * -0.009000001;
  do {
    fVar6 = (float)iStack_1260 * 0.05625 + 0.1;
    fVar5 = fVar6 * fVar6;
    fVar12 = fVar5 * fVar6;
    fVar10 = fVar12 - fVar5;
    fVar6 = (fVar12 - fVar5 * 2.0) + fVar6;
    fVar7 = fVar5 * 3.0 - fVar12 * 2.0;
    fVar5 = (fVar12 * 2.0 - fVar5 * 3.0) + 1.0;
    fStack_1244 = fVar7 * fStack_125c;
    fVar12 = param_1[1] * fVar5 + fVar7 * fStack_1258 + fVar6 * fStack_1280 + fVar10 * fStack_1298;
    fVar7 = param_1[2] * fVar5 + fVar7 * fStack_1254 + fVar6 * fStack_127c + fVar10 * fStack_1294;
    fVar5 = fVar5 * *param_1 + fStack_1244 + fVar6 * fStack_1284 + fVar10 * fStack_129c;
    uVar4 = uStack_12a4;
    if (3 < iStack_1260) {
      uVar4 = 0xff000000;
    }
    *local_12c4 = local_12bc - fVar9;
    local_12c4[1] = local_12b8 - fVar11;
    local_12c4[2] = local_12b4 - fStack_1204;
    local_12c4[3] = fVar9;
    local_12c4[4] = fVar11;
    local_12c4[5] = fStack_1204;
    local_12c4[6] = fVar8;
    local_12c4[7] = 0.0;
    local_12c4[8] = fStack_12a0;
    fVar6 = (float)(uVar4 | (uint)param_3);
    fStack_1248 = local_12b4 + fStack_1204;
    local_12c4[9] = local_12bc + fVar9;
    local_12c4[0xb] = fStack_1248;
    local_12c4[10] = local_12b8 + fVar11;
    local_12c4[0xc] = fVar9;
    local_12c4[0xd] = fVar11;
    local_12c4[0xe] = fStack_1204;
    local_12c4[0xf] = fVar8;
    local_12c4[0x10] = 1.0;
    local_12c4[0x11] = fStack_12a0;
    fStack_12a0 = SQRT((fVar12 - local_12b8) * (fVar12 - local_12b8) +
                       (fVar7 - local_12b4) * (fVar7 - local_12b4) +
                       (fVar5 - local_12bc) * (fVar5 - local_12bc)) + fStack_12a0;
    local_12c4[0x12] = fVar5 + fVar9;
    local_12c4[0x13] = fVar12 + fVar11;
    local_12c4[0x14] = fVar7 + fStack_1204;
    local_12c4[0x15] = fVar9;
    local_12c4[0x16] = fVar11;
    local_12c4[0x17] = fStack_1204;
    local_12c4[0x18] = fVar6;
    local_12c4[0x1a] = fStack_12a0;
    local_12c4[0x19] = 1.0;
    uStack_12a4 = uStack_12a4 + 0x40000000;
    local_12c4[0x1b] = fVar5 - fVar9;
    local_12c4[0x1c] = fVar12 - fVar11;
    local_12c4[0x1d] = fVar7 - fStack_1204;
    local_12c4[0x1e] = fVar9;
    local_12c4[0x1f] = fVar11;
    local_12c4[0x20] = fStack_1204;
    local_12c4[0x21] = fVar6;
    local_12c4[0x22] = 0.0;
    local_12c4[0x23] = fStack_12a0;
    local_12c4 = local_12c4 + 0x24;
    iStack_1260 = iStack_1260 + 1;
    local_12c0 = (float)((int)local_12c0 + -1);
    fVar8 = fVar6;
    local_12bc = fVar5;
    local_12b8 = fVar12;
    local_12b4 = fVar7;
  } while (local_12c0 != 0.0);
  iVar2 = 0;
  do {
    local_12c0 = (float)(iVar2 + 1);
    fVar7 = (float)(int)local_12c0 * 0.05625;
    fVar5 = fVar7 * fVar7;
    fVar8 = fVar5 * fVar7;
    fVar12 = fVar8 - fVar5;
    fVar7 = (fVar8 - fVar5 * 2.0) + fVar7;
    fVar10 = fVar5 * 3.0 - fVar8 * 2.0;
    fVar5 = (fVar8 * 2.0 - fVar5 * 3.0) + 1.0;
    fStack_1240 = fVar12 * fStack_1228;
    fStack_1234 = fVar7 * fStack_1298;
    fStack_123c = fVar12 * fStack_1224;
    fStack_1250 = fVar10 * *param_2;
    fStack_1230 = fVar7 * fStack_1294;
    fStack_124c = fVar10 * param_2[1];
    local_12ac = fVar5 * fStack_1258 + fStack_124c + fStack_1234 + fStack_1240;
    local_12a8 = fVar5 * fStack_1254 + fVar10 * param_2[2] + fStack_1230 + fStack_123c;
    local_12b0 = fVar5 * fStack_125c + fStack_1250 + fVar7 * fStack_129c + fVar12 * fStack_122c;
    if (iVar2 < 0xc) {
      uVar4 = 0xff000000;
    }
    else {
      uVar4 = (-1 - iVar2) * 0x40000000;
    }
    fStack_1278 = local_12bc - fVar9;
    fStack_1274 = local_12b8 - fVar11;
    fStack_1270 = local_12b4 - fStack_1204;
    *local_12c4 = fStack_1278;
    local_12c4[1] = fStack_1274;
    local_12c4[2] = fStack_1270;
    local_12c4[3] = fVar9;
    local_12c4[4] = fVar11;
    local_12c4[5] = fStack_1204;
    local_12c4[6] = fVar6;
    local_12c4[7] = 0.0;
    local_12c4[8] = fStack_12a0;
    fStack_126c = local_12bc + fVar9;
    fStack_1268 = local_12b8 + fVar11;
    fVar5 = (float)(uVar4 | (uint)param_3);
    fStack_1264 = local_12b4 + fStack_1204;
    local_12c4[9] = fStack_126c;
    local_12c4[10] = fStack_1268;
    local_12c4[0xb] = fStack_1264;
    local_12c4[0xc] = fVar9;
    local_12c4[0xd] = fVar11;
    local_12c4[0xe] = fStack_1204;
    local_12c4[0xf] = fVar6;
    local_12c4[0x10] = 1.0;
    local_12c4[0x11] = fStack_12a0;
    fStack_12a0 = SQRT((local_12a8 - local_12b4) * (local_12a8 - local_12b4) +
                       (local_12ac - local_12b8) * (local_12ac - local_12b8) +
                       (local_12b0 - local_12bc) * (local_12b0 - local_12bc)) + fStack_12a0;
    local_12c4[0x12] = local_12b0 + fVar9;
    fStack_1214 = local_12ac + fVar11;
    local_12c4[0x13] = fStack_1214;
    local_12c4[0x14] = local_12a8 + fStack_1204;
    local_12c4[0x15] = fVar9;
    local_12c4[0x16] = fVar11;
    local_12c4[0x17] = fStack_1204;
    local_12c4[0x18] = fVar5;
    local_12c4[0x1a] = fStack_12a0;
    local_12c4[0x19] = 1.0;
    local_12c4[0x1b] = local_12b0 - fVar9;
    local_12c4[0x1c] = local_12ac - fVar11;
    local_12c4[0x1d] = local_12a8 - fStack_1204;
    local_12c4[0x1e] = fVar9;
    local_12c4[0x1f] = fVar11;
    local_12c4[0x20] = fStack_1204;
    local_12c4[0x21] = fVar5;
    local_12c4[0x22] = 0.0;
    local_12c4[0x23] = fStack_12a0;
    local_12c4 = local_12c4 + 0x24;
    iVar2 = (int)local_12c0;
    fVar6 = fVar5;
    local_12bc = local_12b0;
    local_12b8 = local_12ac;
    local_12b4 = local_12a8;
  } while ((int)local_12c0 < 0x10);
  fStack_1290 = local_12b0;
  fStack_128c = local_12ac;
  fStack_1288 = local_12a8;
  uVar4 = FUN_007a47c0((void *)*local_1220,0x80,(int *)&local_12c4,aiStack_121c);
  if ((aiStack_121c[0] == 0x24) && (uVar4 == 0x80)) {
    memcpy(local_12c4,local_1200,0x1200);
  }
  else {
    memset(local_12c4,0,aiStack_121c[0] * uVar4);
  }
  FUN_007a4650(*piVar1);
  return;
}
#undef local_12c4
#undef local_12c0
#undef local_12bc
#undef local_12b8
#undef local_12b4
#undef local_12b0
#undef local_12ac
#undef local_12a8
#undef uStack_12a4
#undef fStack_12a0
#undef fStack_129c
#undef fStack_1298
#undef fStack_1294
#undef fStack_1290
#undef fStack_128c
#undef fStack_1288
#undef fStack_1284
#undef fStack_1280
#undef fStack_127c
#undef fStack_1278
#undef fStack_1274
#undef fStack_1270
#undef fStack_126c
#undef fStack_1268
#undef fStack_1264
#undef iStack_1260
#undef fStack_125c
#undef fStack_1258
#undef fStack_1254
#undef fStack_1250
#undef fStack_124c
#undef fStack_1248
#undef fStack_1244
#undef fStack_1240
#undef fStack_123c
#undef fStack_1234
#undef fStack_1230
#undef fStack_122c
#undef fStack_1228
#undef fStack_1224
#undef local_1220
#undef aiStack_121c
#undef fStack_1214
#undef fStack_1204
#undef local_1200
#undef uStack_4
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b80630 @ 0x00b80630 (SporeApp(V2).c:1198937) [vcall_this]
undefined4 * FUN_00b80630(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0146546c;
  param_1[1] = &PTR_LAB_01465468;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_013ef094;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_FUN_01465454;
    puVar4[2] = 0;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    param_1[0xb] = puVar4;
    if (puVar3 != (undefined4 *)0x0) {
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
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_013ef094;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_FUN_01465454;
    puVar4[2] = 0;
  }
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    param_1[0xc] = puVar4;
    if (puVar3 != (undefined4 *)0x0) {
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
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = &PTR_FUN_013ef094;
    LOCK();
    puVar4[1] = 0;
    UNLOCK();
    *puVar4 = &PTR_FUN_01465454;
    puVar4[2] = 0;
  }
  puVar3 = (undefined4 *)param_1[0xd];
  if (puVar4 != puVar3) {
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    param_1[0xd] = puVar4;
    if (puVar3 != (undefined4 *)0x0) {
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
  }
  return param_1;
}

// FUN_00b807e0 @ 0x00b807e0 (SporeApp(V2).c:1199070) [frame]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b807e0(int param_1, int param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar5 = param_4;
  piVar4 = DAT_015ddc84;
  iVar12 = 1;
  local_3c = 0.0;
  iVar11 = param_3 * 2 + -2;
  if (1 < param_3) {
    local_2c = 1.0;
    local_14 = 0.0;
    do {
      uVar6 = FUN_007a47c0((void *)*piVar4,iVar11 + 4,(int *)&param_4,&local_30);
      iVar11 = iVar11 + (4 - uVar6);
      iVar12 = iVar12 + -1;
      pfVar8 = (float *)(param_1 + iVar12 * 0xc);
      *param_4 = *pfVar8;
      param_4[1] = pfVar8[1];
      param_4[2] = pfVar8[2];
      param_4[3] = ghidra_p2f((void *)(pfVar5));
      param_4[4] = local_2c;
      local_28 = local_3c;
      param_4[5] = local_3c;
      param_4 = param_4 + 6;
      local_c = *pfVar8;
      local_8 = pfVar8[1];
      local_4 = pfVar8[2];
      if (1 < (int)(uVar6 - 1)) {
        iVar10 = param_2 - param_1;
        local_24 = 0x3f800000;
        iVar7 = (uVar6 - 3 >> 1) + 1;
        local_1c = 0;
        iVar12 = iVar12 + iVar7;
        do {
          fVar1 = *pfVar8;
          fVar2 = pfVar8[1];
          pfVar9 = pfVar8 + 3;
          fVar3 = pfVar8[2];
          *param_4 = *pfVar8;
          param_4[1] = pfVar8[1];
          param_4[2] = pfVar8[2];
          param_4[3] = ghidra_p2f((void *)(pfVar5));
          param_4[4] = 1.0;
          local_3c = SQRT((fVar3 - local_4) * (fVar3 - local_4) +
                          (fVar2 - local_8) * (fVar2 - local_8) +
                          (fVar1 - local_c) * (fVar1 - local_c)) + local_3c;
          param_4[5] = local_3c;
          param_4[6] = *(float *)(iVar10 + -0xc + (int)pfVar9);
          param_4[7] = *(float *)(iVar10 + -8 + (int)pfVar9);
          param_4[8] = *(float *)(iVar10 + -4 + (int)pfVar9);
          param_4[9] = ghidra_p2f((void *)(pfVar5));
          param_4[10] = 0.0;
          param_4[0xb] = local_3c;
          local_c = *pfVar8;
          param_4 = param_4 + 0xc;
          iVar7 = iVar7 + -1;
          local_8 = pfVar8[1];
          local_4 = pfVar8[2];
          pfVar8 = pfVar9;
          local_20 = local_3c;
          local_18 = local_3c;
        } while (iVar7 != 0);
      }
      iVar7 = param_2 + -0xc + iVar12 * 0xc;
      *param_4 = *(float *)(param_2 + -0xc + iVar12 * 0xc);
      param_4[1] = *(float *)(iVar7 + 4);
      param_4[2] = *(float *)(iVar7 + 8);
      param_4[3] = ghidra_p2f((void *)(pfVar5));
      param_4[4] = local_14;
      local_10 = local_3c;
      param_4[5] = local_3c;
      FUN_007a4650(*piVar4);
    } while (iVar12 < param_3);
  }
  return;
}
#undef local_3c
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
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b80a50 @ 0x00b80a50 (SporeApp(V2).c:1199175)
void FUN_00b80a50(void *this, int param_1, int param_2)
{
  if (*(int *)((int)this + 8) != 0) {
    FUN_00761cf0(200);
    FUN_007a3e60(*(void **)((int)this + 8),param_2,*(void **)(param_1 + 4));
  }
  return;
}

// FUN_00b80a80 @ 0x00b80a80 (SporeApp(V2).c:1199187) [ci_lift, regvars, vcall_this]
void FUN_00b80a80_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x9276314a);
  if ((iVar2 != 0) && (*(void **)(param_1 + 8) != (void *)0x0)) {
    FUN_007a3e60(*(void **)(param_1 + 8),unaff_retaddr,*(void **)(iVar2 + 4));
  }
  return;
}

// FUN_00b80ac0 @ 0x00b80ac0 (SporeApp(V2).c:1199204) [ci_lift, regvars, vcall_this]
void FUN_00b80ac0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x32fb723);
  if ((iVar2 != 0) && (*(void **)(param_1 + 8) != (void *)0x0)) {
    FUN_007a3e60(*(void **)(param_1 + 8),unaff_retaddr,*(void **)(iVar2 + 4));
  }
  return;
}

// FUN_00b80b00 @ 0x00b80b00 (SporeApp(V2).c:1199221) [ci_lift, regvars, vcall_this]
void FUN_00b80b00_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0xc13ad5ef);
  if ((iVar2 != 0) && (*(void **)(param_1 + 8) != (void *)0x0)) {
    FUN_007a3e60(*(void **)(param_1 + 8),unaff_retaddr,*(void **)(iVar2 + 4));
  }
  return;
}

// FUN_00b80b40 @ 0x00b80b40 (SporeApp(V2).c:1199238) [vcall_this]
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int *)GIMG(0x15ddc84))
void FUN_00b80b40(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iStack_34;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = DAT_015ddc84;
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x38)) {
    FUN_007a4420(DAT_015ddc84,0,4,2,0x1000);
    iStack_34 = 0;
    iVar4 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        iVar2 = FUN_00b3d350();
        iVar9 = *(int *)(*(int *)(param_1 + 0x34) + iStack_34 * 4);
        if (*(char *)(*(int *)(iVar2 + 0x80) + 0x11 + iVar9 * 0x18) != '\0') {
          iVar9 = *(int *)(*(int *)(iVar2 + 0x80) + iVar9 * 0x18);
          fStack_1c = 0.5;
          fStack_18 = 0.5;
          fStack_14 = 0.5;
          if (iVar9 != -1) {
            this = (void *)FUN_00b3d300();
            piVar3 = FUN_00b25f40(this,iVar9);
            if (piVar3 != (int *)0x0) {
              fStack_1c = (float)piVar3[0x31];
              fStack_18 = (float)piVar3[0x32];
              fStack_14 = (float)piVar3[0x33];
            }
          }
          fVar6 = 0.0;
          if (0.0 <= fStack_1c) {
            fVar6 = fStack_1c;
          }
          fVar6 = fVar6 * 255.0;
          if (255.0 <= fVar6) {
            fVar6 = 255.0;
          }
          fVar7 = 0.0;
          if (0.0 <= fStack_18) {
            fVar7 = fStack_18;
          }
          fVar7 = fVar7 * 255.0;
          if (255.0 <= fVar7) {
            fVar7 = 255.0;
          }
          fVar8 = 0.0;
          if (0.0 <= fStack_14) {
            fVar8 = fStack_14;
          }
          fVar8 = fVar8 * 255.0;
          if (255.0 <= fVar8) {
            fVar8 = 255.0;
          }
          iVar9 = *(int *)(param_1 + 0x20);
          FUN_00b807e0(*(int *)(iVar9 + iVar5),*(int *)(*(int *)(param_1 + 0xc) + iVar5),
                       (*(int *)(iVar9 + 4 + iVar5) - *(int *)(iVar9 + iVar5)) / 0xc,
                       (float *)((((int)ROUND(fVar6) & 0xffU | 0xffffff00) << 8 |
                                 (int)ROUND(fVar7) & 0xffU) << 8 | (int)ROUND(fVar8) & 0xffU));
        }
        iStack_34 = iStack_34 + 1;
        iVar5 = iVar5 + 0x14;
      } while (iStack_34 < iVar4);
    }
    piVar3 = *(int **)(param_1 + 8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    FUN_007a4710(*piVar1);
    *(int *)(param_1 + 8) = *piVar1;
    *piVar1 = 0;
  }
  return;
}
#undef DAT_015ddc84
#define DAT_015ddc84 (*(int * *)GIMG(0x15ddc84))

// FUN_00b80d30 @ 0x00b80d30 (SporeApp(V2).c:1199333) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00b80d30_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0146546c;
  param_1[1] = &PTR_LAB_01465468;
  puVar3 = (undefined4 *)param_1[0xd];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = (undefined4 *)param_1[9];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = (undefined4 *)param_1[8];
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)puVar3[0x10] < 2) {
      (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
    }
    else {
      puVar3[0x10] = puVar3[0x10] + -1;
    }
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00b80e40 @ 0x00b80e40 (SporeApp(V2).c:1199425) [vcall_this]
void FUN_00b80e40(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = (int *)SP_Renderer();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 9);
  piVar3 = (int *)SP_Renderer();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x19);
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *(undefined4 *)(param_1 + 0x24) = 0;
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar3 = 1;
      UNLOCK();
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return;
}

// FUN_00b80ea0 @ 0x00b80ea0 (SporeApp(V2).c:1199456) [ci_lift, frame, vcall_this]
void FUN_00b80ea0_ghidra(void *this, undefined4 param_1, int param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if ((*(int *)((int)this + 0x24) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    iVar1 = FUN_00f48aa0();
    if (iVar1 != 0) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        if (*(char *)((int)this + 0xc) != '\0') {
          *(undefined1 *)((int)this + 0xc) = 0;
          FUN_00b80b40(*(int *)((int)this + 0x24));
        }
        uVar2 = FUN_007c4fd0((void *)*param_3);
        if ((char)uVar2 != '\0') {
          local_50 = 0x3f800000;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0x3f800000;
          uStack_24 = 0;
          local_40 = 0;
          uStack_3c = 0x3f800000;
          uStack_38 = 0;
          uStack_34 = 0;
          local_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          FUN_005291f0(&local_50,4);
          if (param_2 == 9) {
            piVar3 = (int *)FUN_0067dd70();
            iVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x8c4c893e);
            FUN_00b80a50(*(void **)((int)this + 0x24),iVar1,param_4);
            FUN_007c3c10();
            return;
          }
          if (param_2 == 0x19) {
            FUN_00b80a80(*(int *)((int)this + 0x2c));
            FUN_00b80ac0(*(int *)((int)this + 0x30));
            FUN_00b80b00(*(int *)((int)this + 0x34));
          }
          FUN_007c3c10();
        }
      }
    }
  }
  return;
}
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_00b80fd0 @ 0x00b80fd0 (SporeApp(V2).c:1199530)
undefined4 * FUN_00b80fd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b80d30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b80ff0 @ 0x00b80ff0 (SporeApp(V2).c:1199542) [vcall_this]
undefined4 * FUN_00b80ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b81020 @ 0x00b81020 (SporeApp(V2).c:1199557) [frame]
void FUN_00b81020(void *this, float *param_1, double param_2_, uint param_3)
{
  GHIDRA_FRAME(0xc0);
  float param_2 = (float)param_2_;
  uint *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(byte, [4], 0xa4)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FARR(uint, [29], 0x78)
  
  local_a0[0] = *param_1;
  local_a0[1] = param_1[1];
  local_a0[2] = param_1[2];
  fVar15 = SQRT(local_a0[0] * local_a0[0] + local_a0[2] * local_a0[2] + local_a0[1] * local_a0[1]);
  if (1.5258789e-05 < fVar15) {
    fVar15 = 1.0 / fVar15;
    fVar13 = fVar15 * 128.0 * param_2;
    iVar9 = (int)ROUND(fVar13);
    if ((float)iVar9 < fVar13) {
      iVar9 = iVar9 + 1;
    }
    if (iVar9 != 0) {
      local_a0[0] = local_a0[0] * fVar15;
      local_ac = fVar15 * param_2 * fVar15 * param_2;
      local_a0[1] = local_a0[1] * fVar15;
      local_a0[2] = local_a0[2] * fVar15;
      local_a8 = ABS(local_a0[0]);
      fVar15 = ABS(local_a0[1]);
      local_8c = ABS(local_a0[2]);
      if ((local_8c < local_a8) || (local_8c < fVar15)) {
        if (fVar15 < local_a8) {
          local_b8 = (int)((local_a0[1] / local_a0[0] + 1.0) * 64.0);
          local_b4 = (int)((local_a0[2] / local_a8 + 1.0) * 64.0);
          local_b0 = 2;
          if (local_a0[0] < 0.0) {
            local_b0 = 3;
          }
        }
        else {
          local_b8 = (int)((local_a0[2] / local_a0[1] + 1.0) * 64.0);
          local_b4 = (int)((local_a0[0] / fVar15 + 1.0) * 64.0);
          if (local_a0[1] < 0.0) {
            local_b0 = 5;
          }
          else {
            local_b0 = 4;
          }
        }
      }
      else {
        local_b8 = (int)((local_a0[0] / local_a0[2] + 1.0) * 64.0);
        local_b4 = (int)((local_a0[1] / local_8c + 1.0) * 64.0);
        if (local_a0[2] < 0.0) {
          local_b0 = 1;
        }
        else {
          local_b0 = 0;
        }
      }
      if (local_b8 == 0x80) {
        local_b8 = 0x7f;
      }
      if (local_b4 == 0x80) {
        local_b4 = 0x7f;
      }
      local_bc = FUN_00685450(0x80,&local_b8,iVar9,local_78);
      fVar8 = local_a0[2];
      fVar13 = local_a0[1];
      fVar15 = local_a0[0];
      local_7c = *(int *)((int)this + 0x4c);
      uVar11 = param_3 & 0x3c000000;
      local_88 = *(int *)((int)this + 0x7c);
      local_a4[0] = (byte)(uVar11 >> 0x16);
      local_a4[1] = (byte)(uVar11 >> 0x1a);
      if (0 < local_bc) {
        local_a8 = 0.0;
        do {
          iVar9 = *(int *)((int)local_78 + (int)local_a8 + 8);
          if (iVar9 < *(int *)((int)local_78 + (int)local_a8 + 0x10)) {
            do {
              local_90 = *(int *)((int)local_78 + (int)local_a8 + 4);
              if (local_90 < *(int *)((int)local_78 + (int)local_a8 + 0xc)) {
                do {
                  uVar5 = *(uint *)((int)local_78 + (int)local_a8);
                  uVar10 = (uVar5 * 0x80 + iVar9) * 0x80 + local_90;
                  pbVar12 = (byte *)((uVar10 >> 1) + local_88);
                  bVar3 = *pbVar12;
                  bVar4 = local_a4[uVar10 & 1];
                  if ((bVar4 & bVar3) != 0) {
                    iVar2 = ((int)uVar5 >> 1) * 4;
                    local_84 = ((float)local_90 + 0.5) * 0.015625 - 1.0;
                    fVar6 = ((float)iVar9 + 0.5) * 0.015625 - 1.0;
                    local_80 = fVar6;
                    fVar7 = 1.0 / SQRT(fVar6 * fVar6 + local_84 * local_84 + 1.0);
                    local_8c = fVar7;
                    fVar14 = fVar7;
                    if ((uVar5 & 1) != 0) {
                      fVar14 = -fVar7;
                    }
                    local_a0[(byte)(&DAT_014653b0)[iVar2]] = fVar14 * local_84;
                    local_a0[(byte)(&DAT_014653b1)[iVar2]] = fVar7 * fVar6;
                    local_a0[(byte)(&DAT_014653b2)[iVar2]] = fVar14;
                    if ((local_a0[2] - fVar8) * (local_a0[2] - fVar8) +
                        (local_a0[1] - fVar13) * (local_a0[1] - fVar13) +
                        (local_a0[0] - fVar15) * (local_a0[0] - fVar15) <= local_ac) {
                      *pbVar12 = ~bVar4 & bVar3;
                      puVar1 = (uint *)(local_7c + uVar10 * 4);
                      *puVar1 = *puVar1 & ~uVar11;
                    }
                  }
                  local_90 = local_90 + 1;
                } while (local_90 < *(int *)((int)local_78 + (int)local_a8 + 0xc));
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)((int)local_78 + (int)local_a8 + 0x10));
          }
          local_a8 = (float)((int)local_a8 + 0x14);
          local_bc = local_bc + -1;
        } while (local_bc != 0);
      }
    }
  }
  return;
}
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78

// FUN_00b81470 @ 0x00b81470 (SporeApp(V2).c:1199708)
float10 FUN_00b81470(int param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = FUN_00b7ef70(param_1,param_2);
  fVar2 = FUN_00b7ef70(param_1,param_3);
  fVar3 = (float10)_CIacos(0xbf800000);
  return fVar3 * (float10)(float)((fVar2 + (float10)(float)fVar1) * (float10)0.5);
}

// FUN_00b815a0 @ 0x00b815a0 (SporeApp(V2).c:1199723) [ci_lift, unknown_ret]
undefined4 FUN_00b815a0_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = FUN_00b7ef70((int)this,param_2);
  fVar4 = (float)fVar6;
  fVar1 = *param_2;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar5 * fVar2 * fVar4;
  param_1[2] = fVar5 * fVar3 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b81630 @ 0x00b81630 (SporeApp(V2).c:1199747) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b81630_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = FUN_00b7ef70((int)this,param_2);
  if (*(int *)((int)this + 0x24) == 0) {
    fVar6 = 0.0;
  }
  else {
    iVar4 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar6 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
  }
  fVar7 = (float)fVar5;
  if ((float)fVar5 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar6 = *param_2;
  fVar1 = param_2[2];
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  *param_1 = fVar6 * fVar3 * fVar7;
  param_1[1] = fVar2 * fVar3 * fVar7;
  param_1[2] = fVar1 * fVar3 * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b816f0 @ 0x00b816f0 (SporeApp(V2).c:1199782)
float * FUN_00b816f0(void *this, float *param_1, float *param_2)
{
  if (*(char *)((int)this + 0xf0) != '\0') {
    FUN_00b81630(this,param_1,param_2);
    return param_1;
  }
  FUN_00b815a0(this,param_1,param_2);
  return param_1;
}

// FUN_00b81720 @ 0x00b81720 (SporeApp(V2).c:1199795) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b81720_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b7e560(&local_c);
  fVar2 = FUN_00b7ef70((int)this,&local_c);
  fVar1 = (float)fVar2;
  *param_1 = local_c * fVar1;
  param_1[1] = local_8 * fVar1;
  param_1[2] = local_4 * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b81780 @ 0x00b81780 (SporeApp(V2).c:1199815) [ci_lift, frame, unknown_ret]
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#undef DAT_016881f0
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
undefined4 FUN_00b81780_ghidra(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float10 fVar2;
  unkbyte10 Var3;
  float fVar4;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (1.0 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) {
    if (0.0 < param_4) {
      if (param_4 <= param_3) {
        param_4 = param_3;
      }
      else {
        fVar2 = (float10)FUN_00572a10(param_3,param_4);
        param_4 = (float)fVar2;
      }
      Var3 = FUN_00572a10(0.0,DAT_01688274);
      fVar2 = (float10)fcos(Var3);
      local_48 = 0.0;
      local_50 = (float)(fVar2 * (float10)param_4);
      fVar2 = (float10)fsin(Var3);
      local_4c = (float)(fVar2 * (float10)param_4);
    }
    else {
      local_50 = DAT_016881f0;
      local_4c = DAT_016881f4;
      local_48 = DAT_016881f8;
    }
    pfVar1 = (float *)FUN_00698180(&local_44,(float *)&DAT_01688278,param_2);
    if (*(int *)((int)this + 0x24) == 0) {
      local_34 = DAT_0156b614;
      local_30 = DAT_0156b618;
      local_2c = DAT_0156b61c;
      local_28 = DAT_0156b620;
    }
    else {
      FUN_00f9c960(&local_34,param_2,pfVar1);
    }
    FUN_0059c190(&local_24,&local_34);
    local_c = local_c * local_48;
    local_8 = local_8 * local_48;
    local_20 = local_20 * local_50;
    local_48 = local_10 * local_4c + local_4 * local_48 + local_1c * local_50 + param_2[2];
    local_50 = *param_2 + local_18 * local_4c + local_c + local_24 * local_50;
    local_4c = local_14 * local_4c + local_8 + local_20 + param_2[1];
    fVar2 = FUN_00b7ef70((int)this,&local_50);
    local_3c = 1.0 / SQRT(local_50 * local_50 + local_48 * local_48 + local_4c * local_4c);
    local_44 = local_3c * local_50;
    local_40 = local_4c * local_3c;
    local_3c = local_48 * local_3c;
  }
  else {
    FUN_00b7e560(&local_44);
    fVar2 = FUN_00b7ef70((int)this,&local_44);
  }
  fVar4 = (float)fVar2;
  param_1[2] = local_3c * fVar4;
  param_1[1] = local_40 * fVar4;
  *param_1 = local_44 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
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
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#undef DAT_016881f0
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b81a40 @ 0x00b81a40 (SporeApp(V2).c:1199899) [frame]
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
void FUN_00b81a40(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float10 fVar2;
  float fVar3;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (1.0 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) {
    fVar2 = (float10)fcos((float10)param_4);
    local_48 = 0.0;
    local_50 = (float)(fVar2 * (float10)param_3);
    fVar2 = (float10)fsin((float10)param_4);
    local_4c = (float)(fVar2 * (float10)param_3);
    pfVar1 = (float *)FUN_00698180(&local_44,(float *)&DAT_01688278,param_2);
    if (*(int *)((int)this + 0x24) == 0) {
      local_34 = DAT_0156b614;
      local_30 = DAT_0156b618;
      local_2c = DAT_0156b61c;
      local_28 = DAT_0156b620;
    }
    else {
      FUN_00f9c960(&local_34,param_2,pfVar1);
    }
    FUN_0059c190(&local_24,&local_34);
    local_c = local_c * local_48;
    local_8 = local_8 * local_48;
    local_20 = local_20 * local_50;
    local_48 = local_10 * local_4c + local_4 * local_48 + local_1c * local_50 + param_2[2];
    local_50 = *param_2 + local_18 * local_4c + local_c + local_24 * local_50;
    local_4c = local_14 * local_4c + local_8 + local_20 + param_2[1];
    fVar2 = FUN_00b7ef70((int)this,&local_50);
    local_3c = 1.0 / SQRT(local_50 * local_50 + local_48 * local_48 + local_4c * local_4c);
    local_44 = local_3c * local_50;
    local_40 = local_4c * local_3c;
    local_3c = local_48 * local_3c;
  }
  else {
    FUN_00b7e560(&local_44);
    fVar2 = FUN_00b7ef70((int)this,&local_44);
  }
  fVar3 = (float)fVar2;
  param_1[2] = local_3c * fVar3;
  param_1[1] = local_40 * fVar3;
  *param_1 = local_44 * fVar3;
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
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
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b81c80 @ 0x00b81c80 (SporeApp(V2).c:1199967) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b81c80_ghidra(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x38);
  float param_4 = (float)param_4_;
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_38 GHIDRA_FVAR(float, 0x38)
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
  
  local_38 = *param_2;
  local_34 = 1.0 / SQRT(local_38 * local_38 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_38 = local_38 * local_34;
  local_30 = local_34 * param_2[2];
  local_34 = local_34 * param_2[1];
  local_20 = *param_3;
  local_18 = 1.0 / SQRT(local_20 * local_20 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  local_20 = local_20 * local_18;
  local_1c = param_3[1] * local_18;
  local_18 = param_3[2] * local_18;
  fVar3 = FUN_00b7ef70((int)this,&local_38);
  fVar7 = local_18 * local_34 - local_30 * local_1c;
  fVar5 = local_30 * local_20 - local_18 * local_38;
  fVar6 = local_1c * local_38 - local_20 * local_34;
  fVar1 = 1.0 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  if (local_18 * local_30 + local_1c * local_34 + local_20 * local_38 <= 0.0) {
    fVar3 = ((float10)param_4 / fVar3) * (float10)-0.5;
    fVar4 = (float10)fsin(fVar3);
    fVar3 = (float10)fcos(fVar3);
  }
  else {
    fVar3 = ((float10)param_4 / fVar3) * (float10)0.5;
    fVar4 = (float10)fsin(fVar3);
    fVar3 = (float10)fcos(fVar3);
  }
  local_10 = (float)fVar4;
  local_4 = (float)fVar3;
  local_8 = fVar6 * fVar1 * local_10;
  local_c = fVar5 * fVar1 * local_10;
  local_10 = local_10 * fVar1 * fVar7;
  local_20 = local_10;
  local_1c = local_c;
  local_18 = local_8;
  local_14 = local_4;
  pfVar2 = (float *)FUN_0059aed0(&local_10,&local_38,&local_20);
  local_2c = *pfVar2;
  local_28 = pfVar2[1];
  local_24 = pfVar2[2];
  fVar3 = FUN_00b7ef70((int)this,&local_2c);
  fVar1 = (float)fVar3;
  fVar5 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c + 1e-08);
  *param_1 = fVar5 * local_2c * fVar1;
  param_1[1] = local_28 * fVar5 * fVar1;
  param_1[2] = local_24 * fVar5 * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_00b81f90 @ 0x00b81f90 (SporeApp(V2).c:1200041)
undefined4 FUN_00b81f90(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = FUN_00b7ef70((int)this,param_1);
  fVar8 = (float)fVar5;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + fVar1 * fVar1 + 1e-08);
  fVar6 = fVar1 * fVar4 * fVar8;
  fVar7 = fVar8 * fVar2 * fVar4;
  fVar8 = fVar8 * fVar3 * fVar4;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 < fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7)
  {
    return 1;
  }
  return 0;
}

// FUN_00b82060 @ 0x00b82060 (SporeApp(V2).c:1200071) [frame, vcall_this]
#undef DAT_016881f0
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
float * FUN_00b82060(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0x24) != 0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x108))((void *)(*(int *)((int)this + 0x20)), &local_c,param_2,param_3);
    if (((DAT_016881f0 != local_c) || (DAT_016881f4 != fStack_8)) || (DAT_016881f8 != fStack_4)) {
      FUN_00b815a0(this,param_1,&local_c);
      return param_1;
    }
  }
  *param_1 = DAT_016881f0;
  param_1[1] = DAT_016881f4;
  param_1[2] = DAT_016881f8;
  return param_1;
}
#undef local_c
#undef fStack_8
#undef fStack_4
#undef DAT_016881f0
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b82110 @ 0x00b82110 (SporeApp(V2).c:1200093) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016881f0
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
undefined4 FUN_00b82110_ghidra(void *this, float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar2 = param_3;
  FUN_00b82060(this,&local_18,param_2,param_3);
  if (*(int *)((int)this + 0x24) == 0) {
    param_3 = (float *)0x0;
  }
  else {
    iVar3 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    param_3 = (float *)ghidra_f2p((*(float *)(iVar3 + 0x3c) * *(float *)(iVar3 + 0x38) +
                       *(float *)(iVar3 + 0x34)));
  }
  fVar1 = *param_2;
  if ((ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_3)) <=
       fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) &&
     (uVar4 = FUN_005a9c40(param_2,pfVar2,&DAT_016881f0,ghidra_p2f((void *)(param_3)),(float *)&param_3),
     (char)uVar4 != '\0')) {
    fVar6 = param_2[1] + pfVar2[1] * ghidra_p2f((void *)(param_3));
    fVar8 = param_2[2] + pfVar2[2] * ghidra_p2f((void *)(param_3));
    fVar12 = fVar1 + *pfVar2 * ghidra_p2f((void *)(param_3));
    if (((local_18 == DAT_016881f0) && ((fStack_14 == DAT_016881f4 && (fStack_10 == DAT_016881f8))))
       || (fVar7 = fVar6 - param_2[1], fVar5 = fVar12 - fVar1, fVar9 = fVar8 - param_2[2],
          fVar10 = fStack_14 - param_2[1], fVar11 = fStack_10 - param_2[2],
          fVar9 * fVar9 + fVar7 * fVar7 + fVar5 * fVar5 <
          fVar11 * fVar11 + fVar10 * fVar10 + (local_18 - fVar1) * (local_18 - fVar1))) {
      *param_1 = fVar12;
      param_1[1] = fVar6;
      param_1[2] = fVar8;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = local_18;
  param_1[1] = fStack_14;
  param_1[2] = fStack_10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef DAT_016881f0
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b82310 @ 0x00b82310 (SporeApp(V2).c:1200149) [frame, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float10 FUN_00b82310(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar3 = FUN_00b3d310();
  if (*(int *)(iVar3 + 0x20) != 0) {
    fVar4 = FUN_00b7ef70((int)param_1,param_2);
    return fVar4;
  }
  FUN_00b815a0(param_1,&local_6c,param_2);
  fVar1 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
  fVar2 = SQRT(fVar1);
  if (*(int *)((int)param_1 + 0x24) != 0) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
    if (iVar3 != 0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
      fVar5 = *(float *)(iVar3 + 0x34);
      goto LAB_00b82389;
    }
  }
  fVar5 = 500.0;
LAB_00b82389: ;
  fStack_50 = fVar5 * 2.0 - fVar2;
  local_60 = local_6c;
  local_5c = local_68;
  local_58 = local_64;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  if (local_40[0] != 0) {
    fVar5 = fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30;
    if (fVar1 < fVar5) {
      return SQRT((float10)fVar5);
    }
  }
  return (float10)fVar2;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef uStack_54
#undef fStack_50
#undef uStack_4c
#undef local_40
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b82470 @ 0x00b82470 (SporeApp(V2).c:1200215) [frame]
#undef DAT_0167ecd0
#undef DAT_016881f0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
float * FUN_00b82470(void *this, float *param_1, float *param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = FUN_00b3d310();
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_00b82060(this,&local_88,param_2,param_3);
    if (((local_88 != DAT_016881f0) || (local_84 != DAT_016881f4)) || (local_80 != DAT_016881f8)) {
      local_70 = *param_2;
      local_7c = local_70 - local_88;
      local_6c = param_2[1];
      local_78 = local_6c - local_84;
      local_68 = param_2[2];
      local_74 = local_68 - local_80;
      local_60 = *param_3;
      local_5c = param_3[1];
      local_58 = param_3[2];
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_4c = param_4;
      local_50 = SQRT(local_78 * local_78 + local_7c * local_7c + local_74 * local_74);
      local_64 = 0;
      local_54 = 0;
      FUN_00b672e0(&local_70,this,DAT_0167ecd0,local_40);
      local_88 = local_30;
      local_84 = local_2c;
      local_80 = local_28;
    }
    *param_1 = local_88;
    param_1[1] = local_84;
    param_1[2] = local_80;
    return param_1;
  }
  FUN_00b82060(this,param_1,param_2,param_3);
  return param_1;
}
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
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#undef DAT_016881f0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b82620 @ 0x00b82620 (SporeApp(V2).c:1200282) [frame, vcall_this]
#undef DAT_0167ecd0
#undef DAT_016881f0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
float * FUN_00b82620(void *this, float *param_1, float *param_2, float *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x90);
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = FUN_00b3d310();
  if (*(int *)(iVar1 + 0x20) != 0) {
    FUN_00b82110(this,param_1,param_2,param_3);
    return param_1;
  }
  FUN_00b82060(this,&local_88,param_2,param_3);
  local_50 = 2000.0;
  if (((local_88 != DAT_016881f0) || (local_84 != DAT_016881f4)) || (local_80 != DAT_016881f8)) {
    local_50 = SQRT((param_2[2] - local_80) * (param_2[2] - local_80) +
                    (param_2[1] - local_84) * (param_2[1] - local_84) +
                    (*param_2 - local_88) * (*param_2 - local_88));
    local_90 = local_50;
  }
  local_70 = *param_2;
  local_60 = *param_3;
  local_5c = param_3[1];
  local_58 = param_3[2];
  local_6c = param_2[1];
  local_68 = param_2[2];
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_4c = param_4;
  local_64 = 0;
  local_54 = 0;
  FUN_00b672e0(&local_70,this,DAT_0167ecd0,local_40);
  if (local_40[0] != 0) {
    local_88 = local_30;
    local_84 = local_2c;
    local_80 = local_28;
  }
  if (*(int *)((int)this + 0x24) == 0) {
    local_90 = 0.0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    local_90 = *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
  }
  local_8c = *param_2;
  if ((local_90 * local_90 <=
       param_2[1] * param_2[1] + param_2[2] * param_2[2] + local_8c * local_8c) &&
     (uVar2 = FUN_005a9c40(param_2,param_3,&DAT_016881f0,local_90,&local_90), (char)uVar2 != '\0'))
  {
    fVar4 = param_2[1] + param_3[1] * local_90;
    fVar6 = param_2[2] + param_3[2] * local_90;
    fVar10 = local_8c + *param_3 * local_90;
    if (((local_88 == DAT_016881f0) && ((local_84 == DAT_016881f4 && (local_80 == DAT_016881f8))))
       || (fVar5 = fVar4 - param_2[1], fVar3 = fVar10 - local_8c, fVar7 = fVar6 - param_2[2],
          fVar8 = local_84 - param_2[1], fVar9 = local_80 - param_2[2],
          fVar7 * fVar7 + fVar5 * fVar5 + fVar3 * fVar3 <
          fVar9 * fVar9 + fVar8 * fVar8 + (local_88 - local_8c) * (local_88 - local_8c))) {
      *param_1 = fVar10;
      param_1[1] = fVar4;
      param_1[2] = fVar6;
      return param_1;
    }
  }
  *param_1 = local_88;
  param_1[1] = local_84;
  param_1[2] = local_80;
  return param_1;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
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
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#undef DAT_016881f0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b82970 @ 0x00b82970 (SporeApp(V2).c:1200386) [frame]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float * FUN_00b82970(void *this, float *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x70);
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar3 = FUN_00b3d310();
  if (*(int *)(iVar3 + 0x20) != 0) {
    FUN_00b815a0(this,param_1,param_2);
    return param_1;
  }
  FUN_00b815a0(this,&local_6c,param_2);
  local_50 = 0.0;
  local_4c = 0.0;
  local_54 = 0;
  fVar1 = local_6c * local_6c + local_64 * local_64 + local_68 * local_68;
  fVar2 = SQRT(fVar1);
  if (param_3 == '\0') {
    local_60 = local_6c;
    local_5c = local_68;
    local_58 = local_64;
    fVar4 = FUN_00b7e500((int)this);
    local_4c = 0.0;
    local_50 = (float)(fVar4 - (float10)fVar2);
  }
  else {
    local_60 = *param_2;
    local_5c = param_2[1];
    local_58 = param_2[2];
    local_50 = 0.05;
    local_4c = fVar2 - SQRT(local_60 * local_60 + param_2[1] * param_2[1] + param_2[2] * param_2[2])
    ;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  if (local_40[0] != 0) {
    if (fVar1 < local_2c * local_2c + local_28 * local_28 + local_30 * local_30) {
      *param_1 = local_30;
      param_1[1] = local_2c;
      param_1[2] = local_28;
      return param_1;
    }
  }
  *param_1 = local_6c;
  param_1[1] = local_68;
  param_1[2] = local_64;
  return param_1;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b82b40 @ 0x00b82b40 (SporeApp(V2).c:1200459) [frame, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float * FUN_00b82b40(void *this, float *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x78);
  char param_3 = (char)param_3_;
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = FUN_00b3d310();
  if (*(int *)(iVar1 + 0x20) != 0) {
    FUN_00b81630(this,param_1,param_2);
    return param_1;
  }
  FUN_00b815a0(this,&local_6c,param_2);
  local_78 = local_68 * local_68 + local_64 * local_64 + local_6c * local_6c;
  local_70 = SQRT(local_78);
  local_50 = 0.0;
  local_4c = 0.0;
  local_54 = 0;
  local_74 = local_78;
  if (param_3 == '\0') {
    local_60 = local_6c;
    local_5c = local_68;
    local_58 = local_64;
    fVar3 = FUN_00b7e500((int)this);
    local_4c = 0.0;
    local_50 = (float)(fVar3 - (float10)local_70);
  }
  else {
    local_60 = *param_2;
    local_5c = param_2[1];
    local_58 = param_2[2];
    local_50 = 0.05;
    local_4c = local_70 -
               SQRT(local_60 * local_60 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
    local_70 = local_60;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  if (local_40[0] != 0) {
    local_70 = local_2c * local_2c + local_28 * local_28 + local_30 * local_30;
    pfVar2 = &local_70;
    if (local_70 <= local_78) {
      pfVar2 = &local_78;
    }
    local_78 = *pfVar2;
  }
  if (*(int *)((int)this + 0x24) == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar4 = *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
  }
  if (fVar4 * fVar4 < local_78) {
    local_78 = SQRT(local_78);
  }
  else if (*(int *)((int)this + 0x24) == 0) {
    local_78 = 0.0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    local_78 = *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
  }
  fVar4 = 1.0 / SQRT(local_74 + 1e-08);
  *param_1 = fVar4 * local_6c * local_78;
  param_1[1] = fVar4 * local_68 * local_78;
  param_1[2] = fVar4 * local_64 * local_78;
  return param_1;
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
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b82dc0 @ 0x00b82dc0 (SporeApp(V2).c:1200555)
float * FUN_00b82dc0(void *this, float *param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  if (*(char *)((int)this + 0xf0) != '\0') {
    FUN_00b82b40(this,param_1,param_2,param_3);
    return param_1;
  }
  FUN_00b82970(this,param_1,param_2,param_3);
  return param_1;
}

// FUN_00b82e80 @ 0x00b82e80 (SporeApp(V2).c:1200599) [frame]
float10 FUN_00b82e80(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_3;
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  local_c = *param_2 + fVar1 * fVar2;
  local_8 = param_2[1] + fVar2 * param_3[1];
  local_4 = param_2[2] + fVar2 * param_3[2];
  fVar3 = FUN_00b7ef70(param_1,&local_c);
  fVar1 = (float)fVar3;
  fVar2 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4 + 1e-08);
  fVar3 = (float10)(local_4 * fVar2 * fVar1);
  fVar4 = (float10)(local_8 * fVar2 * fVar1);
  fVar5 = (float10)(fVar2 * local_c * fVar1);
  return SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) -
         SQRT((float10)*param_2 * (float10)*param_2 +
              (float10)param_2[1] * (float10)param_2[1] + (float10)param_2[2] * (float10)param_2[2])
  ;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b82fc0 @ 0x00b82fc0 (SporeApp(V2).c:1200630) [frame, vcall_this]
undefined4 FUN_00b82fc0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
  pfVar1 = param_1;
  if ((*(int *)((int)this + 0x24) != 0) && (iVar2 != 0)) {
    fVar3 = FUN_00f927c0(iVar2,param_1);
    fVar4 = (*(float *)(iVar2 + 0x3c) * *(float *)(iVar2 + 0x38) + *(float *)(iVar2 + 0x34)) -
            (float)fVar3;
    if ((0.0 < fVar4) && (0.01 < fVar4)) {
      if (fVar4 < 2.0) {
        param_1 = (float *)0x0;
        FUN_00b7f060(this,afStack_c,pfVar1,(float *)&param_1);
        if (ghidra_p2f((void *)(param_1)) < 5.0) {
          return 3;
        }
      }
      return 2;
    }
  }
  param_1 = (float *)0x0;
  FUN_00b7f060(this,afStack_c,pfVar1,(float *)&param_1);
  if (5.0 < ghidra_p2f((void *)(param_1))) {
    return 1;
  }
  return 0;
}
#undef afStack_c

// FUN_00b830b0 @ 0x00b830b0 (SporeApp(V2).c:1200666) [ci_lift, frame, vcall_this]
float10 FUN_00b830b0_ghidra(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float **ppfVar8;
  float **ppfVar9;
  int iVar10;
  float fVar11;
#define pfStack_18 GHIDRA_FVAR(float *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    iVar4 = *(int *)(*(int *)(iVar7 + 8) + 8);
    iStack_14 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar11 = ABS(fVar1);
    fVar6 = ABS(fVar2);
    fVar5 = ABS(fVar3);
    if ((fVar5 < fVar11) || (fVar5 < fVar6)) {
      if (fVar6 < fVar11) {
        fStack_10 = (fVar2 / fVar1 + 1.0) * 0.5;
        fVar11 = (fVar3 / fVar11 + 1.0) * 0.5;
        iVar10 = 2;
        if (fVar1 < 0.0) {
          iVar10 = 3;
        }
      }
      else {
        fStack_10 = (fVar3 / fVar2 + 1.0) * 0.5;
        fVar11 = (fVar1 / fVar6 + 1.0) * 0.5;
        if (fVar2 < 0.0) {
          iVar10 = 5;
        }
        else {
          iVar10 = 4;
        }
      }
    }
    else {
      fStack_10 = (fVar1 / fVar3 + 1.0) * 0.5;
      fVar11 = (fVar2 / fVar5 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        iVar10 = 1;
      }
      else {
        iVar10 = 0;
      }
    }
    fStack_10 = (float)iVar4 * fStack_10;
    pfStack_18 = (float *)(int)ROUND(fStack_10);
    if (fStack_10 < (float)(int)pfStack_18) {
      pfStack_18 = (float *)((int)pfStack_18 + -1);
    }
    ppfVar8 = &param_2;
    if ((int)pfStack_18 <= iVar4 + -1) {
      ppfVar8 = &pfStack_18;
    }
    fStack_10 = (float)iVar4 * fVar11;
    pfStack_18 = (float *)(int)ROUND(fStack_10);
    if (fStack_10 < (float)(int)pfStack_18) {
      pfStack_18 = (float *)((int)pfStack_18 + -1);
    }
    ppfVar9 = &param_2;
    if ((int)pfStack_18 <= iVar4 + -1) {
      ppfVar9 = &pfStack_18;
    }
    return (float10)(int)(*(ushort *)
                           (iStack_14 +
                           (int)((int)(iVar10 * iVar4 + (int)*ppfVar9) * iVar4 + (int)*ppfVar8) * 2)
                         - 0x8000) * (float10)3.051851e-05 * (float10)*(float *)(iVar7 + 0x38) +
           (float10)*(float *)(iVar7 + 0x34);
  }
  return (float10)500.0;
}
#undef pfStack_18
#undef iStack_14
#undef fStack_10

// FUN_00b832d0 @ 0x00b832d0 (SporeApp(V2).c:1200753) [ci_lift, frame, regvars, vcall_this]
uint FUN_00b832d0_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 in_EAX;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar3 = param_1;
  local_38 = *param_1;
  fVar10 = param_1[1] * param_1[1] + param_1[2] * param_1[2] + local_38 * local_38;
  pfVar4 = (float *)((uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                                    (fVar10 == 0.0) << 6 | NAN(fVar10) << 2 | 2U | fVar10 < 0.0) <<
                    8);
  if (fVar10 != 0.0) {
    local_30 = 1.0 / SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + local_38 * local_38);
    local_38 = local_38 * local_30;
    local_34 = local_30 * param_1[1];
    local_30 = local_30 * param_1[2];
    FUN_00698180(local_10,(float *)&DAT_01688278,&local_38);
    pfVar4 = (float *)FUN_0059aed0(local_20,(float *)&DAT_01688284,local_10);
    fVar10 = *pfVar4;
    fVar1 = pfVar4[1];
    fVar2 = pfVar4[2];
    param_1 = (float *)0x0;
    if (0.0 < DAT_01688274) {
      do {
        fVar6 = (float10)fsin((float10)ghidra_p2f((void *)(param_1)) * (float10)0.5);
        fVar7 = (float)fVar6;
        fVar6 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)) * (float10)0.5);
        fVar8 = local_34 * fVar7;
        fVar9 = local_30 * fVar7;
        fVar7 = fVar7 * local_38;
        local_14 = (float)fVar6;
        local_2c = ((local_14 * fVar8 + fVar9 * fVar7) * fVar2 +
                   (fVar8 * fVar7 - local_14 * fVar9) * fVar1) * 2.0 +
                   (1.0 - (fVar9 * fVar9 + fVar8 * fVar8) * 2.0) * fVar10;
        local_28 = ((fVar9 * fVar8 - local_14 * fVar7) * fVar2 +
                   (local_14 * fVar9 + fVar8 * fVar7) * fVar10) * 2.0 +
                   (1.0 - (fVar9 * fVar9 + fVar7 * fVar7) * 2.0) * fVar1;
        local_24 = ((local_14 * fVar7 + fVar9 * fVar8) * fVar1 +
                   (fVar9 * fVar7 - local_14 * fVar8) * fVar10) * 2.0 +
                   (1.0 - (fVar7 * fVar7 + fVar8 * fVar8) * 2.0) * fVar2;
        local_2c = *pfVar3 + local_2c * param_2 + local_2c;
        local_28 = local_28 * param_2 + pfVar3[1] + local_28;
        local_24 = local_24 * param_2 + pfVar3[2] + local_24;
        if (*(int *)((int)this + 0x24) != 0) {
          pfVar4 = &local_2c;
          iVar5 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
          fVar6 = FUN_00f927c0(iVar5,pfVar4);
          pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
          if ((float)fVar6 < pfVar4[0xf] * pfVar4[0xe] + pfVar4[0xd]) {
            return CONCAT31((int3)((uint)pfVar4 >> 8),1);
          }
        }
        param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_1)) + 1.0 / param_2));
      } while (ghidra_p2f((void *)(param_1)) < DAT_01688274);
    }
  }
  return (uint)pfVar4 & 0xffffff00;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10

// FUN_00b83620 @ 0x00b83620 (SporeApp(V2).c:1200833) [frame, vcall_this]
float10 FUN_00b83620(void *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float *pfVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = 0;
  iVar3 = 100;
  do {
    FUN_00b81780(param_1,local_c,param_2,0.0,param_3);
    if (*(int *)((int)param_1 + 0x24) != 0) {
      pfVar5 = local_c;
      iVar1 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
      fVar4 = FUN_00f927c0(iVar1,pfVar5);
      iVar1 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
      if ((float)fVar4 <
          *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34)) {
        iVar2 = iVar2 + 1;
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return (float10)iVar2 * (float10)0.01;
}
#undef local_c

// FUN_00b836b0 @ 0x00b836b0 (SporeApp(V2).c:1200866) [frame, vcall_this]
#undef _DAT_0156b624
#define _DAT_0156b624 (*(undefined4 *)GIMG(0x156b624))
float10 FUN_00b836b0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = FUN_00b3d350();
  iVar4 = *(int *)(iVar2 + 0x4c);
  iVar3 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
  fVar5 = *(float *)(iVar3 + 0x34);
  uVar1 = *(uint *)(iVar4 + (((param_2 >> 8 & 0xff) + (param_2 >> 0x11) * 0x80) * 0x80 +
                            (param_2 & 0xff)) * 4);
  fVar6 = *(float *)(iVar3 + 0x38);
  if (*(int **)(iVar2 + 0x24) == (int *)0x0) {
    fVar7 = 0.0;
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
    fVar7 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
  }
  fVar5 = (float)(int)((uVar1 & 0xffff) - 0x8000) * fVar6 * 3.051851e-05 + fVar5;
  if (fVar7 <= fVar5) {
    return (float10)_DAT_0156b624;
  }
  fVar5 = (fVar7 - fVar5) * 0.06666667;
  fStack_10 = 0.0;
  if (0.0 <= fVar5) {
    fStack_10 = fVar5;
  }
  if (1.0 <= fStack_10) {
    fStack_10 = 1.0;
  }
  fVar5 = fStack_10 * 9.0;
  FUN_00ac1510(param_1 >> 0x11,param_1 & 0xff,param_1 >> 8 & 0xff,(int)&fStack_10);
  FUN_00ac1510(param_2 >> 0x11,param_2 & 0xff,param_2 >> 8 & 0xff,(int)&fStack_1c);
  fStack_1c = fStack_1c - fStack_10;
  if (*(int **)(iVar2 + 0x24) == (int *)0x0) {
    fVar6 = 0.0;
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
    fVar6 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
  }
  return (float10)fVar6 *
         (float10)SQRT((fStack_14 - fStack_8) * (fStack_14 - fStack_8) +
                       (fStack_18 - fStack_c) * (fStack_18 - fStack_c) + fStack_1c * fStack_1c) *
         (float10)(10.0 - fVar5);
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef _DAT_0156b624

// FUN_00b83870 @ 0x00b83870 (SporeApp(V2).c:1200947) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00b83870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)PropertyManager();
  iVar4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_4 = piVar1;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0xb4))((void *)(*(int *)(param_1 + 0x24)), &local_18,&local_14);
  iVar3 = 0;
  uStack_10 = uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar2 = (**(code **)(*piVar1 + 0x2c))
                        ((void *)(piVar1), *(undefined4 *)(iVar4 + iStack_20),*(undefined4 *)(iVar4 + 8 + iStack_20),
                         &stack0xffffffd4);
      if ((char)uVar2 != '\0') {
        uVar2 = uVar2 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
      piVar1 = piStack_c;
    } while (iVar3 < (int)uStack_10);
  }
  return uVar2 & 0xffffff00;
}
#undef iStack_20
#undef local_18
#undef local_14
#undef uStack_10
#undef piStack_c
#undef local_4

// FUN_00b83a40 @ 0x00b83a40 (SporeApp(V2).c:1200987) [ci_lift, regvars]
void * FUN_00b83a40_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x12000,0x24,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x12000;
  *(undefined4 *)((int)this + 0x2c) = 0x24;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b7f4a0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b83af0 @ 0x00b83af0 (SporeApp(V2).c:1201022)
void FUN_00b83af0(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)(*param_2 * 0x25 + param_2[2] * 0xfd + param_2[1]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[8]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00b83b4a;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_00b83b4a: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00b83b70 @ 0x00b83b70 (SporeApp(V2).c:1201047) [ci_lift, unknown_ret]
undefined4 FUN_00b83b70_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
    puVar1[6] = param_1[6];
    puVar1[7] = param_1[7];
  }
  puVar1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b83be0 @ 0x00b83be0 (SporeApp(V2).c:1201075)
undefined4 * FUN_00b83be0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00b7f5c0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00b83c40 @ 0x00b83c40 (SporeApp(V2).c:1201092) [code_label, frame, vcall_this]
void FUN_00b83c40(void *this, float *param_1, double param_2_, uint param_3, undefined *param_4)
{
  GHIDRA_FRAME(0xe0);
  float param_2 = (float)param_2_;
  extern uint LAB_00b84137();
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(byte, [4], 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FARR(float, [3], 0xac)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_78 GHIDRA_FARR(uint, [29], 0x78)
  
  local_b8 = *param_1;
  local_b4 = param_1[1];
  local_b0 = param_1[2];
  fVar13 = SQRT(local_b0 * local_b0 + local_b4 * local_b4 + local_b8 * local_b8);
  if (1.5258789e-05 < fVar13) {
    fVar13 = 1.0 / fVar13;
    local_88 = fVar13 * 128.0 * param_2;
    iVar7 = (int)ROUND(local_88);
    if ((float)iVar7 < local_88) {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 != 0) {
      local_b8 = fVar13 * local_b8;
      local_c8 = ABS(local_b8);
      local_b4 = local_b4 * fVar13;
      local_b0 = local_b0 * fVar13;
      fVar12 = ABS(local_b4);
      local_8c = fVar13 * param_2 * fVar13 * param_2;
      local_c0 = ABS(local_b0);
      if ((local_c0 < local_c8) || (local_c0 < fVar12)) {
        if (fVar12 < local_c8) {
          local_d8 = (int)((local_b4 / local_b8 + 1.0) * 64.0);
          local_d4 = (int)((local_b0 / local_c8 + 1.0) * 64.0);
          local_d0 = 2;
          if (local_b8 < 0.0) {
            local_d0 = 3;
          }
        }
        else {
          local_d8 = (int)((local_b0 / local_b4 + 1.0) * 64.0);
          local_d4 = (int)((local_b8 / fVar12 + 1.0) * 64.0);
          if (local_b4 < 0.0) {
            local_d0 = 5;
          }
          else {
            local_d0 = 4;
          }
        }
      }
      else {
        local_d8 = (int)((local_b8 / local_b0 + 1.0) * 64.0);
        local_d4 = (int)((local_b4 / local_c0 + 1.0) * 64.0);
        if (local_b0 < 0.0) {
          local_d0 = 1;
        }
        else {
          local_d0 = 0;
        }
      }
      if (local_d8 == 0x80) {
        local_d8 = 0x7f;
      }
      if (local_d4 == 0x80) {
        local_d4 = 0x7f;
      }
      local_9c = this;
      local_dc = FUN_00685450(0x80,&local_d8,iVar7,local_78);
      local_94 = *(int *)((int)this + 0x4c);
      uVar8 = param_3 & 0x3c000000;
      local_90 = *(int *)((int)this + 0x7c);
      local_cc[0] = (byte)(uVar8 >> 0x16);
      local_cc[1] = (byte)(uVar8 >> 0x1a);
      if (0 < local_dc) {
        local_c8 = 0.0;
        do {
          local_bc = *(int *)((int)local_78 + (int)local_c8 + 8);
          fVar13 = local_c8;
          if (local_bc < *(int *)((int)local_78 + (int)local_c8 + 0x10)) {
            do {
              local_a0 = *(int *)((int)local_78 + (int)fVar13 + 4);
              if (local_a0 < *(int *)((int)local_78 + (int)fVar13 + 0xc)) {
                do {
                  uVar4 = *(uint *)((int)local_78 + (int)fVar13);
                  uVar9 = (uVar4 * 0x80 + local_bc) * 0x80 + local_a0;
                  pbVar10 = (byte *)((uVar9 >> 1) + local_90);
                  bVar2 = local_cc[uVar9 & 1];
                  if ((*pbVar10 & bVar2) != bVar2) {
                    iVar7 = ((int)uVar4 >> 1) * 4;
                    local_98 = ((float)local_a0 + 0.5) * 0.015625 - 1.0;
                    local_c4 = ((float)local_bc + 0.5) * 0.015625 - 1.0;
                    local_c0 = 1.0 / SQRT(local_c4 * local_c4 + local_98 * local_98 + 1.0);
                    fVar12 = local_c0;
                    if ((uVar4 & 1) != 0) {
                      fVar12 = -local_c0;
                    }
                    local_ac[(byte)(&DAT_014653b0)[iVar7]] = fVar12 * local_98;
                    bVar3 = (&DAT_014653b2)[iVar7];
                    local_ac[(byte)(&DAT_014653b1)[iVar7]] = local_c0 * local_c4;
                    local_ac[bVar3] = fVar12;
                    if ((local_ac[0] - local_b8) * (local_ac[0] - local_b8) +
                        (local_ac[2] - local_b0) * (local_ac[2] - local_b0) +
                        (local_ac[1] - local_b4) * (local_ac[1] - local_b4) <= local_8c) {
                      if (param_4 != (undefined *)0x0) {
                        if (*(char *)((int)local_9c + 0xf0) == '\0') {
                          piVar5 = *(int **)((int)local_9c + 0x24);
                          if (*(int *)((int)local_9c + 0x20) == 0) {
                            if ((piVar5 == (int *)0x0) ||
                               (iVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5)), iVar7 == 0)) {
                              fStack_80 = 500.0;
                            }
                            else {
                              iVar7 = (**(code **)(**(int **)((int)local_9c + 0x24) + 0xc))((void *)(*(int *)((int)local_9c + 0x24)));
                              fStack_80 = *(float *)(iVar7 + 0x34);
                            }
                          }
                          else {
                            pfVar14 = local_ac;
                            iVar7 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
                            fVar11 = FUN_00f927c0(iVar7,pfVar14);
                            fStack_80 = (float)fVar11;
                          }
                          local_c4 = 1.0 / SQRT(local_ac[2] * local_ac[2] +
                                                local_ac[0] * local_ac[0] +
                                                local_ac[1] * local_ac[1] + 1e-08);
                          local_88 = local_c4 * local_ac[0] * fStack_80;
                          fStack_84 = local_c4 * local_ac[1] * fStack_80;
                          fStack_80 = local_ac[2] * local_c4 * fStack_80;
                        }
                        else {
                          FUN_00b81630(local_9c,&local_88,local_ac);
                        }
                        cVar6 = (*(code *)param_4)(&local_88);
                        fVar13 = local_c8;
                        if (cVar6 == '\0') goto LAB_00b84137;
                      }
                      *pbVar10 = *pbVar10 | bVar2;
                      puVar1 = (uint *)(local_94 + uVar9 * 4);
                      *puVar1 = *puVar1 | uVar8;
                    }
                  }
LAB_00b84137: ;
                  local_a0 = local_a0 + 1;
                } while (local_a0 < *(int *)((int)local_78 + (int)fVar13 + 0xc));
              }
              local_bc = local_bc + 1;
            } while (local_bc < *(int *)((int)local_78 + (int)fVar13 + 0x10));
          }
          local_dc = local_dc + -1;
          local_c8 = (float)((int)fVar13 + 0x14);
        } while (local_dc != 0);
      }
    }
  }
  return;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef local_78

// FUN_00b841a0 @ 0x00b841a0 (SporeApp(V2).c:1201282) [frame, vcall_this]
void FUN_00b841a0(void *this, uint param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((0 < (int)param_1) &&
     (param_1 < (uint)((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80)) / 0x18))) {
    piVar2 = (int *)(*(int *)((int)this + 0x80) + param_1 * 0x18);
    if (*piVar2 != param_2) {
      *piVar2 = param_2;
      *(undefined1 *)(*(int *)((int)this + 0xa8) + 0xc) = 1;
      local_10 = 0x66603cd;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      local_38 = param_2;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x66603cd,&local_40,0);
      FUN_00421cf0(&local_40);
    }
    iVar1 = *(int *)((int)this + 0x80) + param_1 * 0x18;
    if (*(char *)(iVar1 + 0x10) != '\0') {
      *(undefined4 *)(iVar1 + 0x14) = param_3;
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00b84270 @ 0x00b84270 (SporeApp(V2).c:1201320) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0167ea54
#undef DAT_016881f0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
bool FUN_00b84270_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00b84700();
  undefined4 stack0xffffffa4;
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  float *pfVar8;
  int unaff_EBX;
  int iVar9;
  int *unaff_EBP;
  bool bVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar9 = *(int *)((int)param_1 + 0x20);
  iVar4 = *(int *)((int)param_1 + 0x24);
  iVar3 = FUN_00f48aa0();
  if (iVar4 != iVar3) {
    FUN_00f48af0(iVar4);
  }
  FUN_00b7e0b0(*(int **)((int)param_1 + 0x24));
  (**(code **)(**(int **)((int)param_1 + 0x20) + 0x98))((void *)(*(int *)((int)param_1 + 0x20)));
  iVar4 = FUN_00f48a70();
  cVar2 = FUN_00f678a0(iVar4);
  if (cVar2 == '\0') {
    (**(code **)(*DAT_0167ea54 + 0x3c))((void *)(DAT_0167ea54), *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 0x924));
  }
  if (*(char *)((int)param_1 + 0x48) == '\0') {
    *(undefined1 *)((int)param_1 + 0x48) = 1;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x1b537e5);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,&WORD_0182c582);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x44448ed);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x45fe992);
  }
  iVar4 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
  fStack_8 = *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x54) + *(float *)(iVar4 + 0x34) + 50.0;
  uStack_28 = 0xff7fffff;
  uStack_24 = 0xff7fffff;
  uStack_20 = 0xff7fffff;
  fStack_1c = DAT_016881f0 - fStack_8;
  fStack_18 = DAT_016881f4 - fStack_8;
  fStack_14 = DAT_016881f8 - fStack_8;
  fStack_10 = DAT_016881f0 + fStack_8;
  fStack_c = DAT_016881f4 + fStack_8;
  fStack_8 = DAT_016881f8 + fStack_8;
  piVar5 = FUN_00b3d520();
  piStack_44 = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  (**(code **)(*piVar5 + 0x150))((void *)(piVar5), &fStack_1c,0x3dcccccd,0x42c80000);
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0xf0) != 0) {
    piVar6 = (int *)FUN_0067de00();
    (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), &uStack_28,0x3dcccccd,0x42c80000);
  }
  *(undefined4 *)((int)param_1 + 0x2c) = *(undefined4 *)(iVar9 + 0x18);
  *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)(iVar9 + 0x1c);
  *(undefined4 *)((int)param_1 + 0x34) = *(undefined4 *)(iVar9 + 0x20);
  if (*(undefined2 **)((int)param_1 + 0x38) != *(undefined2 **)((int)param_1 + 0x3c)) {
    **(undefined2 **)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x38);
  }
  *(undefined1 *)((int)param_1 + 0x78) = 1;
  Memset32(*(undefined4 **)((int)param_1 + 0x7c),0,0x3000);
  iVar9 = *(int *)((int)param_1 + 0x4c);
  iVar4 = 0;
  do {
    puVar1 = (uint *)(iVar9 + iVar4 * 4);
    *puVar1 = *puVar1 & 0xc3ffffff;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18000);
  bVar10 = *(int *)((int)param_1 + 0x24) == 0;
  if (!bVar10) {
    iVar9 = *(int *)((int)param_1 + 0xa8);
    if (*(char *)(iVar9 + 0x28) == '\0') {
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), iVar9,9,0);
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), iVar9,0x19,0);
    }
    *(undefined1 *)(iVar9 + 0x28) = 1;
    iVar9 = **(int **)((int)param_1 + 0x24);
    uVar13 = 5;
    piVar6 = FUN_00b3d520();
    (**(code **)(iVar9 + 0xe4))(piVar6,uVar13);
    iVar9 = **(int **)((int)param_1 + 0x24);
    uVar12 = 5;
    uVar13 = FUN_00b33f40();
    (**(code **)(iVar9 + 0xf0))(uVar13,uVar12);
    bVar10 = FUN_006a25a0(DAT_015fd918,0x5404855);
    if (bVar10) {
      piVar6 = (int *)SP_ModelManager();
      uVar13 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
      (**(code **)(**(int **)((int)param_1 + 0x24) + 0xe4))((void *)(*(int *)((int)param_1 + 0x24)), uVar13,1);
    }
    iStack_38 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xb0))((void *)(*(int *)((int)param_1 + 0x24)), &stack0xffffffa4);
    iVar9 = 0;
    if (0 < iStack_38) {
      do {
        iVar4 = *(int *)(unaff_EBX + iVar9 * 4);
        if (iVar4 != 0) {
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x3f6d22a,&pcStack_48),
              cVar2 != '\0')) && (*(short *)(pcStack_48 + 0x12) == 1)) {
            pcVar7 = pcStack_48;
            if ((pcStack_48[0x10] & 0x30U) != 0) {
              pcVar7 = *(char **)pcStack_48;
            }
            if (*pcVar7 != '\0') goto LAB_00b84700;
          }
          fVar14 = 18.0;
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf89,&piStack_44),
              cVar2 != '\0')) && (*(short *)((int)piStack_44 + 0x12) == 0xd)) {
            pfVar8 = (float *)FUN_0041ea70(piStack_44);
            fVar14 = *pfVar8;
          }
          FUN_00b83c40(param_1,(float *)(iVar4 + 0xc),fVar14,0x10000000,(undefined *)0x0);
          fVar15 = 0.0;
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf97,&puStack_40),
              cVar2 != '\0')) && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
            pfVar8 = (float *)FUN_0041ea70(puStack_40);
            fVar15 = *pfVar8;
          }
          fVar11 = FUN_00c9eb60();
          piVar5 = unaff_EBP;
          if (fVar11 <= (float10)fVar15) {
            if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
                (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf8f,&puStack_3c),
                cVar2 != '\0')) && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
              pfVar8 = (float *)FUN_0041ea70(puStack_3c);
              fVar14 = *pfVar8;
            }
            FUN_00b83c40(param_1,(float *)(iVar4 + 0xc),fVar14,0x20000000,(undefined *)0x0);
          }
        }
LAB_00b84700: ;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_38);
    }
    bVar10 = *(int *)((int)param_1 + 0x24) == 0;
  }
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return !bVar10;
}
#undef pcStack_48
#undef piStack_44
#undef puStack_40
#undef puStack_3c
#undef iStack_38
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_015fd918
#undef DAT_0167ea54
#undef DAT_016881f0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b84730 @ 0x00b84730 (SporeApp(V2).c:1201494) [code_label, frame, vcall_this]
#undef DAT_016881f0
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
void FUN_00b84730(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b8488f();
  int iVar1;
  int iVar2;
  float10 fVar4;
  float *pfVar5;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  int iVar3;
  
  FUN_00b7e560(&local_18);
  fVar4 = FUN_00b7ef70((int)this,&local_18);
  local_1c = (float)fVar4;
  local_24 = local_18 * local_1c;
  local_20 = local_14 * local_1c;
  local_1c = local_1c * local_10;
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    iVar2 = iVar3 + 1;
    if (*(int *)((int)this + 0x24) == 0) goto LAB_00b8488f;
    pfVar5 = &local_24;
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar4 = FUN_00f927c0(iVar1,pfVar5);
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    if (*(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34) <=
        (float)fVar4) goto LAB_00b8488f;
    FUN_00b7e560(&fStack_c);
    if (*(int *)((int)this + 0x20) == 0) {
      if (*(int *)((int)this + 0x24) != 0) {
        iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
        if (iVar1 != 0) {
          iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
          local_1c = *(float *)(iVar1 + 0x34);
          goto LAB_00b8483a;
        }
      }
      local_1c = 500.0;
    }
    else {
      pfVar5 = &fStack_c;
      iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
      fVar4 = FUN_00f927c0(iVar1,pfVar5);
      local_1c = (float)fVar4;
    }
LAB_00b8483a: ;
    local_24 = fStack_c * local_1c;
    local_20 = fStack_8 * local_1c;
    local_1c = fStack_4 * local_1c;
    local_18 = local_24;
    local_14 = local_20;
    local_10 = local_1c;
  } while (iVar2 < 10000);
  iVar2 = iVar3 + 2;
LAB_00b8488f: ;
  if (9999 < iVar2) {
    *param_1 = DAT_016881f0;
    param_1[1] = DAT_016881f4;
    param_1[2] = DAT_016881f8;
    return;
  }
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016881f0
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b848f0 @ 0x00b848f0 (SporeApp(V2).c:1201571) [frame]
void FUN_00b848f0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar6 = param_2[2] * 0xfd + *param_2 * 0x25 + param_2[1];
  uVar5 = uVar6 % *(uint *)((int)this + 8);
  iVar4 = *(int *)((int)this + 4);
  piVar2 = *(int **)(iVar4 + uVar5 * 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar4 = FUN_00b83b70(this,param_2);
      if (local_8[0] != '\0') {
        uVar5 = uVar6 % local_4;
        FUN_00b7f510(this,local_4);
      }
      iVar1 = uVar5 * 4;
      *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = iVar4;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar3 + iVar1;
      return;
    }
    if (((*param_2 == *piVar2) && (param_2[1] == piVar2[1])) && (param_2[2] == piVar2[2])) break;
    piVar2 = (int *)piVar2[8];
  }
  *param_1 = (int)piVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar4 + uVar5 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00b849e0 @ 0x00b849e0 (SporeApp(V2).c:1201617)
void FUN_00b849e0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"Simulator",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}

// FUN_00b84a60 @ 0x00b84a60 (SporeApp(V2).c:1201645)
void FUN_00b84a60(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_00a11310(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_00b84b10 @ 0x00b84b10 (SporeApp(V2).c:1201673)
undefined4 * FUN_00b84b10(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x18;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x18,"Simulator",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 6;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00b7f5c0(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00b84ba0 @ 0x00b84ba0 (SporeApp(V2).c:1201698)
undefined4 * FUN_00b84ba0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0xc,"Simulator",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 3;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00898b80(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00b84c20 @ 0x00b84c20 (SporeApp(V2).c:1201723)
undefined4 * FUN_00b84c20(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}
