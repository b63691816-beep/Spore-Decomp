/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01017070 @ 0x01017070 (SporeApp(V2).c:1925130) [float_local]
#undef DAT_016dd374
#undef DAT_016dd3b4
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
float10 FUN_01017070(int param_1)
{
  float local_4;
  
  local_4 = 0.0;
  if (param_1 == 1) {
    return (float10)DAT_016dd3b4;
  }
  if (param_1 == 2) {
    local_4 = DAT_016dd374;
  }
  return (float10)local_4;
}
#undef DAT_016dd374
#undef DAT_016dd3b4
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))

// FUN_010171b0 @ 0x010171b0 (SporeApp(V2).c:1925183)
void FUN_010171b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if ((*(char *)((int)this + 0x140) == '\0') && (*(char *)((int)this + 0x13d) == '\0')) {
    *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) | 1;
    *(float *)((int)this + 0x78) = param_1 + *(float *)((int)this + 0x78);
  }
  return;
}

// FUN_01017220 @ 0x01017220 (SporeApp(V2).c:1925221)
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
float10 FUN_01017220(void)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  return fVar2 + (float10)DAT_016dd3e8;
}
#undef DAT_016dd3e8
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_01017290 @ 0x01017290 (SporeApp(V2).c:1925269) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01017290_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x303154cc;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b6e28)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01017300 @ 0x01017300 (SporeApp(V2).c:1925287) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_01017300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  uint uVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b6e28)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_a14,param_1);
  uVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar3 < 0x220001) {
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x68);
    uVar3 = *(uint *)((int)this + 0x70);
    *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x6c);
    *(uint *)((int)this + 0x7c) = uVar3;
  }
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar2);
}
#undef uStack_a18
#undef auStack_a14

// FUN_010175b0 @ 0x010175b0 (SporeApp(V2).c:1925399)
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#undef _DAT_016dda70
#undef _DAT_016dda74
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
#define _DAT_016dda70 (*(undefined4 *)GIMG(0x16dda70))
#define _DAT_016dda74 (*(undefined4 *)GIMG(0x16dda74))
float10 FUN_010175b0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float fVar9;
  
  fVar1 = DAT_016dd3d0;
  fVar9 = DAT_016dd3b4;
  if (param_1 == 1) {
    iVar2 = FUN_01021230();
    uVar3 = FUN_00c8b800(iVar2);
    if ((char)uVar3 == '\0') {
      fVar9 = (param_2 - fVar1) / (fVar9 - fVar1);
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      if (1.0 <= fVar9) {
        fVar9 = 1.0;
      }
      if ((DAT_016dda78 & 1) == 0) {
        DAT_016dda78 = DAT_016dda78 | 1;
        _DAT_016dda74 = 0.08726646;
      }
      if ((DAT_016dda78 & 2) == 0) {
        DAT_016dda78 = DAT_016dda78 | 2;
        _DAT_016dda70 = 0.87266463;
      }
      return ((float10)_DAT_016dda70 - (float10)_DAT_016dda74) * (float10)fVar9 +
             (float10)_DAT_016dda74;
    }
    puVar7 = &DAT_016dda14;
  }
  else {
    puVar7 = &DAT_016dda28;
  }
  pfVar6 = (float *)*puVar7;
  iVar2 = puVar7[1] - (int)pfVar6 >> 3;
  if (0 < iVar2) {
    if (param_2 <= *pfVar6) {
      param_2 = *pfVar6;
    }
    if (pfVar6[iVar2 * 2 + -2] <= param_2) {
      param_2 = pfVar6[iVar2 * 2 + -2];
    }
    pfVar6 = (float *)0x0;
    pfVar8 = (float *)0x0;
    iVar5 = 0;
    if (0 < iVar2) {
      pfVar4 = (float *)*puVar7;
      do {
        fVar9 = *pfVar4;
        if (param_2 <= fVar9) {
          if (fVar9 <= param_2) {
            return (float10)pfVar4[1];
          }
          if ((pfVar8 == (float *)0x0) || (fVar9 < *pfVar8)) {
            pfVar8 = pfVar4;
          }
        }
        else if ((pfVar6 == (float *)0x0) || (*pfVar6 <= fVar9 && fVar9 != *pfVar6)) {
          pfVar6 = pfVar4;
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 2;
      } while (iVar5 < iVar2);
      if ((pfVar6 != (float *)0x0) && (pfVar8 != (float *)0x0)) {
        return (float10)pfVar6[1] +
               ((float10)pfVar8[1] - (float10)pfVar6[1]) *
               (((float10)param_2 - (float10)*pfVar6) / ((float10)*pfVar8 - (float10)*pfVar6));
      }
    }
  }
  return (float10)0;
}
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#undef _DAT_016dda70
#undef _DAT_016dda74
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_01017b70 @ 0x01017b70 (SporeApp(V2).c:1925537) [vcall_this]
int FUN_01017b70(void)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) != '\0') {
    iVar2 = FUN_00b3d380();
    if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
      return iVar1 + 0x750;
    }
  }
                    // WARNING: Could not recover jumptable at 0x01017ba5. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
  return iVar1;
}

// FUN_01017bb0 @ 0x01017bb0 (SporeApp(V2).c:1925559) [frame, vcall_this]
float10 FUN_01017bb0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  iVar1 = FUN_00c37360();
  fVar6 = FUN_00a0ab60(iVar1);
  local_18 = (float)fVar6;
  local_1c = *(float *)(param_1 + 0x74);
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(char *)(iVar2 + 0x74c) != '\0') {
    iVar3 = FUN_00b3d380();
    if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
      pfVar4 = (float *)(iVar2 + 0x750);
      goto LAB_01017c15;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
LAB_01017c15: ;
  local_20 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) - local_1c;
  fVar7 = FUN_00c37120(iVar1);
  fVar6 = (float10)local_1c;
  local_1c = (float)(fVar7 - fVar6);
  fVar8 = (float10)local_20;
  pfVar4 = &local_1c;
  if (fVar8 <= fVar7 - fVar6) {
    pfVar4 = &local_20;
  }
  pfVar5 = &local_1c;
  if (local_1c <= local_20) {
    pfVar5 = &local_20;
  }
  fVar10 = DAT_015b6d88 * local_18;
  fVar9 = *pfVar4;
  if (*pfVar4 <= fVar10) {
    fVar9 = fVar10;
  }
  if (local_18 <= fVar9) {
    fVar9 = local_18;
  }
  fVar6 = (float10)((fVar9 - fVar10) / (local_18 - fVar10));
  return ((float10)*pfVar5 - fVar8) * ((float10)3.0 - (fVar6 + fVar6)) * fVar6 * fVar6 + fVar8;
}
#undef local_20
#undef local_1c
#undef local_18

// FUN_01017ce0 @ 0x01017ce0 (SporeApp(V2).c:1925620) [vcall_this]
void FUN_01017ce0(undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) != '\0') {
    iVar2 = FUN_00b3d380();
    if ((*(byte *)(iVar2 + 0x48) & 1) == 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x750);
      goto LAB_01017d16;
    }
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
LAB_01017d16: ;
  *param_2 = *puVar3;
  param_2[1] = puVar3[1];
  param_2[2] = puVar3[2];
  return;
}

// FUN_01017e80 @ 0x01017e80 (SporeApp(V2).c:1925681)
#undef DAT_016dd3e8
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
float10 FUN_01017e80(int param_1)
{
  float10 fVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  uVar2 = FUN_01044920();
  iVar3 = FUN_00b3d350();
  fVar4 = FUN_00b7e4d0(iVar3);
  fVar5 = (float10)_DAT_016dd3ec;
  fVar1 = (float10)DAT_016dd3e8;
  if ((char)uVar2 != '\0') {
    if (*(char *)(param_1 + 0x13d) != '\0') {
      return (float10)((float)(fVar4 + fVar1) + 1.0);
    }
    if (*(char *)(param_1 + 0x13e) != '\0') {
      fVar6 = FUN_01017d30(param_1);
      if (fVar6 < (float10)0) {
        return (float10)(float)(fVar4 + fVar1);
      }
    }
  }
  return (float10)(float)(fVar5 + fVar4);
}
#undef DAT_016dd3e8
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))

// FUN_01019090 @ 0x01019090 (SporeApp(V2).c:1926135) [ci_lift, frame, unknown_ret, vcall_this]
#undef _DAT_016dd410
#define _DAT_016dd410 (*(undefined4 *)GIMG(0x16dd410))
undefined4 FUN_01019090_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  iVar3 = FUN_00ffbe50();
  iVar3 = FUN_00a1ad60(iVar3);
  if ((*(char *)(iVar3 + 0x74c) == '\0') ||
     (iVar4 = FUN_00b3d380(), (*(byte *)(iVar4 + 0x48) & 1) != 0)) {
    pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
  }
  else {
    pfVar6 = (float *)(iVar3 + 0x750);
  }
  fVar10 = *pfVar6;
  local_40 = pfVar6[1];
  fVar13 = pfVar6[2];
  pfVar1 = (float *)((int)this + 0x94);
  local_34 = 1.0 / SQRT(fVar13 * fVar13 + local_40 * local_40 + fVar10 * fVar10);
  local_30 = fVar13 * local_34;
  local_38 = fVar10 * local_34;
  local_34 = local_40 * local_34;
  fVar12 = local_30 * *(float *)((int)this + 0x98) - local_34 * *(float *)((int)this + 0x9c);
  fVar11 = *(float *)((int)this + 0x9c) * local_38 - local_30 * *pfVar1;
  fVar9 = local_34 * *pfVar1 - *(float *)((int)this + 0x98) * local_38;
  local_2c = fVar9 * local_40 - fVar11 * fVar13;
  local_24 = fVar11 * fVar10 - local_40 * fVar12;
  local_28 = fVar13 * fVar12 - fVar9 * fVar10;
  local_3c = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c);
  local_2c = local_3c * local_2c;
  local_28 = local_28 * local_3c;
  local_24 = local_24 * local_3c;
  *pfVar1 = local_2c;
  *(float *)((int)this + 0x98) = local_28;
  *(float *)((int)this + 0x9c) = local_24;
  iVar3 = FUN_00b3d380();
  if (((*(byte *)(iVar3 + 0x48) & 1) == 0) && ((*(byte *)((int)this + 0x198) & 2) == 0)) {
    pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
    pfVar5 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b6de8,pfVar5);
    fVar10 = pfVar5[2] * local_30 + pfVar5[1] * local_34 + *pfVar5 * local_38;
    local_2c = *pfVar5 - fVar10 * local_38;
    local_28 = pfVar5[1] - local_34 * fVar10;
    fVar10 = pfVar5[2] - local_30 * fVar10;
    local_24 = 1.0 / SQRT(local_28 * local_28 + fVar10 * fVar10 + local_2c * local_2c + 1e-08);
    local_2c = local_24 * local_2c;
    local_28 = local_24 * local_28;
    local_24 = local_24 * fVar10;
    *pfVar1 = local_2c;
    *(float *)((int)this + 0x98) = local_28;
    *(float *)((int)this + 0x9c) = local_24;
  }
  else {
    iVar3 = FUN_00b3d380();
    if ((((*(byte *)(iVar3 + 0x48) & 1) == 0) && ((*(byte *)((int)this + 0x198) & 2) != 0)) &&
       ((*(char *)((int)this + 0x13c) != '\0' || (*(char *)(iVar2 + 0x74c) != '\0')))) {
      *(undefined1 *)((int)this + 0x13c) = 1;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
      pfVar5 = (float *)FUN_0059aed0(&local_10,(float *)&DAT_015b6de8,pfVar5);
      fVar10 = local_30 * pfVar5[2] + local_34 * pfVar5[1] + *pfVar5 * local_38;
      fVar9 = *pfVar5 - fVar10 * local_38;
      fStack_8 = pfVar5[2] - local_30 * fVar10;
      fVar11 = pfVar5[1] - local_34 * fVar10;
      fVar10 = 1.0 / SQRT(fVar11 * fVar11 + fStack_8 * fStack_8 + fVar9 * fVar9 + 1e-08);
      fStack_8 = fVar10 * fStack_8;
      fVar13 = *pfVar1 * local_38 + local_34 * *(float *)((int)this + 0x98) +
               local_30 * *(float *)((int)this + 0x9c);
      fStack_1c = local_34 * fVar13;
      local_28 = *(float *)((int)this + 0x98) - fStack_1c;
      local_2c = *pfVar1 - fVar13 * local_38;
      local_24 = *(float *)((int)this + 0x9c) - local_30 * fVar13;
      fVar13 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_2c * local_2c + 1e-08);
      local_10 = fVar13 * local_2c * fVar10 * fVar9 + fVar13 * local_24 * fStack_8 +
                 fVar13 * local_28 * fVar10 * fVar11;
      local_40 = -1.0;
      local_3c = 1.0;
      if (local_10 <= -1.0) {
        local_10 = -1.0;
      }
      if (1.0 <= local_10) {
        local_10 = 1.0;
      }
      fVar7 = (float10)ghidra_CIacos();
      if (*(float *)(iVar2 + 0x604) == 0.0) {
        fVar10 = 0.02;
      }
      else {
        fVar10 = 0.1;
      }
      if (ABS(fVar7) < (float10)fVar10) {
        *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) & 0xfffffffd;
      }
    }
  }
  if (*(float *)((int)this + 0x90) != 0.0) {
    fVar7 = (float10)*(float *)((int)this + 0x90) * (float10)0.5;
    fVar8 = (float10)fsin(fVar7);
    fStack_c = (float)fVar8;
    fStack_8 = local_30 * fStack_c;
    fVar7 = (float10)fcos(fVar7);
    local_10 = fStack_c * local_38;
    fStack_c = local_34 * fStack_c;
    fStack_4 = (float)fVar7;
    local_3c = (float)((float10)1 /
                      SQRT((float10)fStack_c * (float10)fStack_c +
                           (float10)local_10 * (float10)local_10 +
                           (float10)fStack_8 * (float10)fStack_8 + fVar7 * fVar7));
    local_20 = local_3c * local_10;
    fStack_1c = local_3c * fStack_c;
    fStack_14 = local_3c * fStack_4;
    fStack_18 = local_3c * fStack_8;
    pfVar5 = (float *)FUN_0059aed0(&local_10,pfVar1,&local_20);
    *pfVar1 = *pfVar5;
    *(float *)((int)this + 0x98) = pfVar5[1];
    *(float *)((int)this + 0x9c) = pfVar5[2];
  }
  fVar10 = *pfVar6 - *(float *)(iVar2 + 0x750);
  fVar13 = pfVar6[1] - *(float *)(iVar2 + 0x754);
  fVar9 = pfVar6[2] - *(float *)(iVar2 + 0x758);
  fVar10 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar10 * fVar10);
  if (1.5258789e-05 < fVar10) {
    fVar10 = 1.0 / fVar10;
    fVar13 = fVar10 * (*(float *)(iVar2 + 0x750) - *pfVar6);
    fVar9 = fVar10 * (*(float *)(iVar2 + 0x754) - pfVar6[1]);
    fVar10 = fVar10 * (*(float *)(iVar2 + 0x758) - pfVar6[2]);
    fVar11 = local_30 * fVar10 + local_34 * fVar9 + fVar13 * local_38;
    fVar7 = (float10)fcos((float10)0.8726646192371845);
    if (ABS((float10)fVar11) < fVar7) {
      fVar13 = fVar13 - local_38 * fVar11;
      fVar10 = fVar10 - local_30 * fVar11;
      fVar9 = fVar9 - local_34 * fVar11;
      local_34 = 1.0 / SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar13 * fVar13);
      local_38 = local_34 * fVar13;
      local_30 = local_34 * fVar10;
      local_34 = local_34 * fVar9;
      local_3c = SQRT(*(float *)(iVar2 + 0x724) * *(float *)(iVar2 + 0x724) +
                      *(float *)(iVar2 + 0x728) * *(float *)(iVar2 + 0x728) +
                      *(float *)(iVar2 + 0x72c) * *(float *)(iVar2 + 0x72c));
      local_40 = 1.0;
      local_2c = local_38;
      local_28 = local_34;
      local_24 = local_30;
      local_20 = local_38;
      fStack_1c = local_34;
      fStack_18 = local_30;
      fVar8 = FUN_00c38840(iVar2);
      fVar7 = (float10)local_3c;
      pfVar5 = &local_40;
      local_3c = (float)(fVar7 / fVar8);
      if (fVar7 / fVar8 <= (float10)1) {
        pfVar5 = &local_3c;
      }
      if (((0.0 <= *(float *)((int)this + 0x9c) * local_30 + *(float *)((int)this + 0x98) * local_34
                   + local_38 * *pfVar1) && (*(char *)(iVar2 + 0x608) == '\0')) &&
         (fVar7 = FUN_00c375d0(pfVar6),
         SQRT((float10)*pfVar6 * (float10)*pfVar6 + (float10)pfVar6[1] * (float10)pfVar6[1] +
              (float10)pfVar6[2] * (float10)pfVar6[2]) < fVar7 + (float10)_DAT_016dd410)) {
        pfVar6 = (float *)FUN_00b0fd00(&local_10,pfVar1,&local_20,*pfVar5 * param_1);
        *pfVar1 = *pfVar6;
        *(float *)((int)this + 0x98) = pfVar6[1];
        *(float *)((int)this + 0x9c) = pfVar6[2];
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_016dd410

// FUN_01019950 @ 0x01019950 (SporeApp(V2).c:1926333) [ci_lift, frame, vcall_this]
void FUN_01019950_ghidra(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_34 GHIDRA_FVAR(float, 0x34)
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
  
  iVar5 = FUN_00ffbe50();
  iVar5 = FUN_00a1ad60(iVar5);
  pfVar3 = param_4;
  pfVar6 = param_3;
  if ((*(byte *)((int)this + 0x198) & 1) == 0) {
    local_34 = 1.0;
    pfVar6 = &param_1;
    if (1.0 <= param_1 * 2.0) {
      pfVar6 = &local_34;
    }
    local_34 = (param_2 - *(float *)((int)this + 0x78)) * *pfVar6 + *(float *)((int)this + 0x78);
    *(float *)((int)this + 0x78) = local_34;
    param_1 = param_3[1];
    local_28 = param_4[2];
    local_2c = param_4[1];
    pfVar6 = (float *)ghidra_f2p(*param_3);
    local_30 = *param_4;
    param_4 = (float *)ghidra_f2p(param_3[2]);
    fVar12 = local_28 * param_1 - ghidra_p2f((void *)(param_4)) * local_2c;
    fVar13 = ghidra_p2f((void *)(param_4)) * local_30 - local_28 * ghidra_p2f((void *)(pfVar6));
    fVar8 = (float10)fVar12;
    fVar11 = local_2c * ghidra_p2f((void *)(pfVar6)) - param_1 * local_30;
    fVar9 = (float10)fVar11;
    fVar10 = (float10)fVar13;
    fVar14 = (float)((float10)1 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8));
    fVar8 = (float10)fsin((float10)local_34 * (float10)0.5);
    local_1c = (float)fVar8;
    local_20 = local_1c * fVar14 * fVar12;
    fVar8 = (float10)fcos((float10)local_34 * (float10)0.5);
    local_18 = fVar11 * fVar14 * local_1c;
    local_1c = fVar13 * fVar14 * local_1c;
    local_14 = (float)fVar8;
    local_30 = local_30 - ghidra_p2f((void *)(pfVar6));
    local_28 = local_28 - ghidra_p2f((void *)(param_4));
    local_2c = local_2c - param_1;
    param_2 = (float)((float10)1 /
                     SQRT((float10)local_1c * (float10)local_1c +
                          (float10)local_18 * (float10)local_18 +
                          (float10)local_20 * (float10)local_20 + fVar8 * fVar8));
    local_10 = param_2 * local_20;
    local_c = local_1c * param_2;
    local_8 = local_18 * param_2;
    local_4 = local_14 * param_2;
    param_3 = pfVar6;
    pfVar6 = (float *)FUN_0059aed0(&local_20,&local_30,&local_10);
    fVar14 = pfVar6[1];
    fVar13 = pfVar6[2];
    *pfVar3 = *pfVar6 + ghidra_p2f((void *)(param_3));
    pfVar3[1] = fVar14 + param_1;
    pfVar3[2] = fVar13 + ghidra_p2f((void *)(param_4));
  }
  else {
    pfVar1 = param_4 + 1;
    pfVar2 = param_4 + 2;
    local_30 = *param_4;
    param_1 = param_3[1];
    param_4 = (float *)ghidra_f2p(param_3[2]);
    param_3 = (float *)ghidra_f2p(*param_3);
    local_2c = *pfVar1 - param_1;
    local_28 = *pfVar2 - ghidra_p2f((void *)(param_4));
    local_30 = local_30 - ghidra_p2f((void *)(param_3));
    fVar14 = 1.0 / SQRT(local_30 * local_30 + local_28 * local_28 + local_2c * local_2c);
    fVar11 = local_2c * fVar14;
    fVar15 = fVar14 * local_30;
    fVar14 = local_28 * fVar14;
    fVar13 = 1.0 / SQRT(ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_3)) +
                        param_1 * param_1 + ghidra_p2f((void *)(param_4)) * ghidra_p2f((void *)(param_4)));
    fVar12 = ghidra_p2f((void *)(param_3)) * fVar13 * fVar15 + ghidra_p2f((void *)(param_4)) * fVar13 * fVar14 +
             param_1 * fVar13 * fVar11;
    local_20 = (fVar15 - ghidra_p2f((void *)(param_3)) * fVar13 * fVar12) * -1.0 * fVar15 +
               (fVar14 - ghidra_p2f((void *)(param_4)) * fVar13 * fVar12) * -1.0 * fVar14 +
               (fVar11 - param_1 * fVar13 * fVar12) * -1.0 * fVar11;
    local_34 = -1.0;
    param_2 = 1.0;
    if (local_20 <= -1.0) {
      local_20 = -1.0;
    }
    if (1.0 <= local_20) {
      local_20 = 1.0;
    }
    fVar8 = (float10)ghidra_CIacos();
    local_34 = (float)((float10)1.5882496 - fVar8);
    fVar14 = *(float *)((int)this + 0x78);
    if (*(float *)((int)this + 0x78) <= local_34) {
      fVar14 = local_34;
    }
    if ((float)((float10)3.1241393 - fVar8) <= fVar14) {
      fVar14 = (float)((float10)3.1241393 - fVar8);
    }
    *(float *)((int)this + 0x78) = fVar14;
    param_4 = (float *)ghidra_f2p(pfVar6[2]);
    param_1 = pfVar6[1];
    local_28 = pfVar3[2];
    local_2c = pfVar3[1];
    param_3 = (float *)ghidra_f2p(*pfVar6);
    local_30 = *pfVar3;
    fVar15 = local_28 * param_1 - ghidra_p2f((void *)(param_4)) * local_2c;
    fVar11 = ghidra_p2f((void *)(param_4)) * local_30 - local_28 * ghidra_p2f((void *)(param_3));
    fVar12 = local_2c * ghidra_p2f((void *)(param_3)) - param_1 * local_30;
    fVar8 = (float10)fVar12;
    fVar9 = (float10)fVar11;
    fVar10 = (float10)fVar15;
    fVar13 = (float)((float10)1 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8));
    fVar8 = (float10)fsin((float10)fVar14 * (float10)0.5);
    local_1c = (float)fVar8;
    local_20 = local_1c * fVar13 * fVar15;
    fVar8 = (float10)fcos((float10)fVar14 * (float10)0.5);
    local_18 = fVar12 * fVar13 * local_1c;
    local_1c = fVar11 * fVar13 * local_1c;
    local_14 = (float)fVar8;
    local_30 = local_30 - ghidra_p2f((void *)(param_3));
    local_28 = local_28 - ghidra_p2f((void *)(param_4));
    local_2c = local_2c - param_1;
    param_2 = (float)((float10)1 /
                     SQRT((float10)local_1c * (float10)local_1c +
                          (float10)local_18 * (float10)local_18 +
                          (float10)local_20 * (float10)local_20 + fVar8 * fVar8));
    local_10 = param_2 * local_20;
    local_c = local_1c * param_2;
    local_8 = local_18 * param_2;
    local_4 = local_14 * param_2;
    pfVar6 = (float *)FUN_0059aed0(&local_20,&local_30,&local_10);
    fVar14 = pfVar6[1];
    fVar13 = pfVar6[2];
    *pfVar3 = *pfVar6 + ghidra_p2f((void *)(param_3));
    pfVar3[1] = fVar14 + param_1;
    pfVar3[2] = fVar13 + ghidra_p2f((void *)(param_4));
    if ((*(char *)(iVar5 + 0x74c) == '\0') && (*(char *)((int)this + 0xcc) != '\0')) {
      piVar7 = (int *)FUN_00b3d250();
      cVar4 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0xcdcdcdcd);
      if (cVar4 == '\0') {
        *(uint *)((int)this + 0x198) = *(uint *)((int)this + 0x198) & 0xfffffffe;
        return;
      }
    }
  }
  return;
}
#undef local_34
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

// FUN_01019f50 @ 0x01019f50 (SporeApp(V2).c:1926505) [frame]
void FUN_01019f50(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_34 GHIDRA_FARR(float, [4], 0x34)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(float *)((int)this + 0xd4) = param_1[0xc];
  *(float *)((int)this + 0xd8) = param_1[0xd];
  *(float *)((int)this + 0xdc) = param_1[0xe];
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  local_18 = param_1[4];
  local_14 = param_1[5];
  local_10 = param_1[6];
  local_c = param_1[8];
  local_8 = param_1[9];
  local_4 = param_1[10];
  pfVar4 = FUN_00472b80(local_34,&local_24,0.0);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar3 = pfVar4[3];
  *(float *)((int)this + 0xe0) = *pfVar4;
  *(float *)((int)this + 0xe4) = fVar1;
  *(undefined4 *)((int)this + 0xf4) = param_2;
  *(float *)((int)this + 0xe8) = fVar2;
  *(float *)((int)this + 0xec) = fVar3;
  *(undefined4 *)((int)this + 0xf0) = 0;
  return;
}
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0101a330 @ 0x0101a330 (SporeApp(V2).c:1926641) [ci_lift, frame, vcall_this]
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd374 (*(undefined4 *)GIMG(0x16dd374))
#define DAT_016dd384 (*(undefined4 *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(undefined4 *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(undefined4 *)GIMG(0x16dd3d0))
void FUN_0101a330_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0xb0);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(ushort, 0x70)
#define sStack_6e GHIDRA_FVAR(short, 0x6e)
#define uStack_6c GHIDRA_FVAR(undefined2, 0x6c)
#define uStack_6a GHIDRA_FVAR(undefined2, 0x6a)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define afStack_5c GHIDRA_FARR(float, [4], 0x5c)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  fVar7 = -(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff);
  iVar1 = FUN_01021080();
  local_ac = 0.0;
  fVar12 = DAT_016dd3d0;
  if ((iVar1 == 1) || (fVar12 = DAT_016dd384, iVar1 == 2)) {
    local_ac = fVar12;
  }
  local_a8 = 0.0;
  fVar12 = DAT_016dd3b4;
  if ((iVar1 == 1) || (fVar12 = DAT_016dd374, iVar1 == 2)) {
    local_a8 = fVar12;
  }
  fVar12 = *(float *)((int)this + 0x68);
  fVar9 = *(float *)((int)this + 0xb0);
  fVar10 = local_a8;
  if (fVar12 <= fVar9) {
    fVar10 = local_ac;
  }
  if (fVar9 != fVar10) {
    *(float *)((int)this + 0x80) =
         ((fVar12 - fVar10) * *(float *)((int)this + 0x80)) / (fVar9 - fVar10);
  }
  fVar5 = FUN_010175b0(iVar1,fVar12);
  fVar9 = DAT_015b6d90;
  fVar10 = DAT_015b6dd4;
  if (iVar1 == 2) {
    fVar10 = DAT_015b6dd8 * 0.75;
  }
  fVar8 = *(float *)((int)this + 0x80) + (float)fVar5;
  if (fVar8 <= 0.1) {
    fVar8 = 0.1;
  }
  if (fVar10 <= fVar8) {
    fVar8 = fVar10;
  }
  *(float *)((int)this + 0x70) = fVar8;
  if (fVar9 <= *(float *)((int)this + 0xd0)) {
    if (*(char *)((int)this + 0xd4) != '\0') {
      *(undefined1 *)((int)this + 0xd4) = 0;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x580d038,0,0);
    }
  }
  else {
    fVar9 = *(float *)((int)this + 0xd0) + (float)(fVar7 * (float10)0.001);
    *(float *)((int)this + 0xd0) = fVar9;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (DAT_015b6d90 <= fVar9) {
      fVar9 = DAT_015b6d90;
    }
    fVar10 = *(float *)((int)this + 200);
    fVar9 = fVar9 / DAT_015b6d90;
    fVar9 = (3.0 - fVar9 * 2.0) * fVar9 * fVar9;
    fVar6 = (float10)ghidra_CIfmod();
    fVar8 = (float)fVar6;
    if (fVar6 <= (float10)DAT_015b6dd8) {
      if (fVar8 < -DAT_015b6dd8) {
        fVar8 = fVar8 + DAT_016dda3c;
      }
    }
    else {
      fVar8 = fVar8 - DAT_016dda3c;
    }
    fVar11 = *(float *)((int)this + 0xc0);
    *(float *)((int)this + 0x6c) = fVar8 * fVar9 + fVar10;
    fVar6 = (float10)ghidra_CIfmod();
    fVar10 = (float)fVar6;
    if (fVar6 <= (float10)DAT_015b6dd8) {
      if (fVar10 < -DAT_015b6dd8) {
        fVar10 = DAT_016dda3c + fVar10;
      }
    }
    else {
      fVar10 = fVar10 - DAT_016dda3c;
    }
    fVar11 = fVar10 * fVar9 + fVar11;
    *(float *)((int)this + 0x70) = fVar11;
    *(float *)((int)this + 0x80) = fVar11 - (float)fVar5;
  }
  if (iVar1 == 2) {
    fVar5 = FUN_01017410((int)this,fVar12);
    uStack_6c = 0;
    uStack_6a = 0;
    *(float *)((int)this + 0x6c) =
         (float)(fVar5 * (float10)(float)fVar7 + (float10)*(float *)((int)this + 0x6c));
    uStack_68 = DAT_016dda64;
    uStack_64 = DAT_016dda68;
    uStack_60 = DAT_016dda6c;
    afStack_5c[0] = 1.0;
    FUN_0041cb40(afStack_5c + 1,(undefined4 *)&DAT_016dda40);
    iVar1 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))((void *)(*(int *)(iVar1 + 0x2c)), &uStack_6c);
    pfVar3 = FUN_00453b20(afStack_38,(float *)&DAT_015b6df4);
    FUN_0041cb40(&fStack_94,pfVar3);
    afStack_38[0] =
         afStack_5c[1] * fStack_88 + afStack_5c[2] * fStack_7c + afStack_5c[0] * fStack_94;
    afStack_38[1] =
         afStack_5c[0] * fStack_90 + afStack_5c[1] * fStack_84 + afStack_5c[2] * fStack_78;
    afStack_38[2] =
         afStack_5c[0] * fStack_8c + afStack_5c[1] * fStack_80 + afStack_5c[2] * fStack_74;
    afStack_38[3] = afStack_5c[3] * fStack_94 + fStack_4c * fStack_88 + fStack_48 * fStack_7c;
    fStack_28 = afStack_5c[3] * fStack_90 + fStack_4c * fStack_84 + fStack_48 * fStack_78;
    fStack_24 = afStack_5c[3] * fStack_8c + fStack_4c * fStack_80 + fStack_48 * fStack_74;
    fStack_20 = fStack_44 * fStack_94 + fStack_40 * fStack_88 + fStack_3c * fStack_7c;
    fStack_1c = fStack_44 * fStack_90 + fStack_40 * fStack_84 + fStack_3c * fStack_78;
    fStack_18 = fStack_44 * fStack_8c + fStack_40 * fStack_80 + fStack_3c * fStack_74;
    pfVar3 = afStack_38;
    pfVar4 = afStack_5c;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    uStack_70 = uStack_70 | 2;
    sStack_6e = sStack_6e + 1;
    iVar1 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0x18))((void *)(*(int *)(iVar1 + 0x2c)), &uStack_70);
  }
  fVar7 = (float10)ghidra_CIfmod();
  fVar9 = (float)fVar7;
  if ((float10)3.1415927 <= fVar7) {
    fVar9 = fVar9 - DAT_015b6dc8;
  }
  *(float *)((int)this + 0x6c) = fVar9;
  *(float *)((int)this + 0xb0) = fVar12;
  fVar12 = (*(float *)((int)this + 0x68) - local_ac) / (local_a8 - local_ac);
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  *(float *)((int)this + 0xbc) = fVar12;
  return;
}
#undef local_ac
#undef local_a8
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef uStack_70
#undef sStack_6e
#undef uStack_6c
#undef uStack_6a
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef afStack_5c
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef DAT_016dd374
#undef DAT_016dd384
#undef DAT_016dd3b4
#undef DAT_016dd3d0
#define DAT_016dd374 (*(float *)GIMG(0x16dd374))
#define DAT_016dd384 (*(float *)GIMG(0x16dd384))
#define DAT_016dd3b4 (*(float *)GIMG(0x16dd3b4))
#define DAT_016dd3d0 (*(float *)GIMG(0x16dd3d0))

// FUN_0101ad50 @ 0x0101ad50 (SporeApp(V2).c:1926916) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0101ad50_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    local_44 = 0.0;
    iVar2 = FUN_00b3d350();
    if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
      local_44 = *(float *)(iVar2 + 0x34);
    }
    iVar2 = FUN_00ffbe50();
    FUN_00a1ad60(iVar2);
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    if ((*(char *)(iVar2 + 0x74c) == '\0') ||
       (iVar3 = FUN_00b3d380(), (*(byte *)(iVar3 + 0x48) & 1) != 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    }
    else {
      pfVar4 = (float *)(iVar2 + 0x750);
    }
    fStack_38 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) - local_44;
    if (1500.0 < fStack_38) {
      fStack_38 = 1500.0;
    }
    uStack_10 = 0;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_30 = 0x44bb8000;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x60e4e46e,&ppuStack_40);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return;
}
#undef local_44
#undef ppuStack_40
#undef uStack_3c
#undef fStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_0101aea0 @ 0x0101aea0 (SporeApp(V2).c:1926971) [vcall_this]
#undef _DAT_015b6d94
#undef _DAT_015b6d9c
#undef _DAT_015b6da0
#define _DAT_015b6d94 (*(undefined4 *)GIMG(0x15b6d94))
#define _DAT_015b6d9c (*(undefined4 *)GIMG(0x15b6d9c))
#define _DAT_015b6da0 (*(undefined4 *)GIMG(0x15b6da0))
void FUN_0101aea0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
  
  lVar12 = FUN_0093a3a0((uint *)((int)this + 0x30));
  fVar11 = (float)lVar12 * *(float *)((int)this + 0x44);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  if (*(int *)((int)this + 0x48) != *(int *)((int)this + 0x4c)) {
    pfVar1 = *(float **)((int)this + 0x4c);
    pfVar2 = *(float **)((int)this + 0x48);
    pfVar3 = pfVar1;
    for (pfVar6 = pfVar2; pfVar6 != pfVar1; pfVar6 = pfVar6 + 2) {
      if ((*(char *)(pfVar6 + 1) != *(char *)(pfVar1 + -1)) || (DAT_015b6da4 < fVar11 - *pfVar6)) {
        pfVar3 = pfVar6;
      }
    }
    if (pfVar3 != pfVar1) {
      pfVar6 = pfVar2;
      for (pfVar7 = pfVar3 + 2; pfVar7 != pfVar1; pfVar7 = pfVar7 + 2) {
        *pfVar6 = *pfVar7;
        pfVar6[1] = pfVar7[1];
        pfVar6 = pfVar6 + 2;
      }
      *(int *)((int)this + 0x4c) =
           *(int *)((int)this + 0x4c) + ((int)(pfVar3 + 2) - (int)pfVar2 >> 3) * -8;
    }
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    if ((*(int *)((int)this + 0x48) == *(int *)((int)this + 0x4c)) ||
       (_DAT_015b6d9c < fVar11 - *(float *)(*(int *)((int)this + 0x4c) + -8))) {
      if (DAT_015b6d98 == '\0') {
        *(undefined4 *)((int)this + 0x60) = 0;
      }
      else {
        fVar10 = (float10)1.4426950408889634 *
                 ((float10)param_1 / (float10)_DAT_015b6d94) * (float10)-0.30103;
        fVar9 = ROUND(fVar10);
        fVar10 = (float10)f2xm1(fVar10 - fVar9);
        fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
        *(float *)((int)this + 0x60) =
             (float)((float10)*(float *)((int)this + 0x60) -
                    ((float10)1 - fVar9) * (float10)*(float *)((int)this + 0x60));
      }
    }
  }
  else {
    if (*(int *)((int)this + 0x5c) == 1) {
      fVar11 = 1.0;
    }
    else {
      fVar11 = -1.0;
    }
    iVar8 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
    fVar9 = (float10)iVar8;
    if (iVar8 < 0) {
      fVar9 = fVar9 + (float10)4.2949673e+09;
    }
    fVar10 = (float10)1.4426950408889634 *
             (fVar9 / (float10)_DAT_015b6da0) * (float10)param_1 * (float10)-0.30103;
    fVar9 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar9);
    fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
    *(float *)((int)this + 0x60) =
         (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x60)) * ((float10)1 - fVar9) +
                (float10)*(float *)((int)this + 0x60));
  }
  if ((*(float *)((int)this + 0x60) <= 1.5258789e-05) ||
     (1.5258789e-05 < *(float *)((int)this + 100) || *(float *)((int)this + 100) == 1.5258789e-05))
  {
    if ((*(float *)((int)this + 0x60) < -1.5258789e-05) &&
       (-1.5258789e-05 <= *(float *)((int)this + 100))) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0x5677db96,uVar5);
    }
  }
  else {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3475365);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475381,0xfeb2337b);
      (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar5);
      (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      *(undefined4 *)((int)this + 0x5c) = 0;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x5c) = 0;
  return;
}
#undef _DAT_015b6d94
#undef _DAT_015b6d9c
#undef _DAT_015b6da0

// FUN_0101b0f0 @ 0x0101b0f0 (SporeApp(V2).c:1927088) [frame]
void FUN_0101b0f0(int param_1)
{
  GHIDRA_FRAME(0x8);
  DWORD *this;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  this = (DWORD *)(param_1 + 0x30);
  FUN_0093a1a0(this,5);
  if (*(int *)(param_1 + 0x40) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *this = (DWORD)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *this = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0x34) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  erase_0a5f80((undefined4 *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x48),
               *(undefined4 **)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
#undef local_8

// FUN_0101b670 @ 0x0101b670 (SporeApp(V2).c:1927361) [ci_lift, frame]
#undef DAT_016dd3e8
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_015b6da8
#undef _DAT_016dd3e0
#undef _DAT_016dd3e4
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd418 (*(undefined4 *)GIMG(0x16dd418))
#define _DAT_015b6da8 (*(undefined4 *)GIMG(0x15b6da8))
#define _DAT_016dd3e0 (*(undefined4 *)GIMG(0x16dd3e0))
#define _DAT_016dd3e4 (*(undefined4 *)GIMG(0x16dd3e4))
#define _DAT_016dd3ec (*(undefined4 *)GIMG(0x16dd3ec))
void FUN_0101b670_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  char cVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  void *this_00;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  iVar2 = FUN_00ffbe50();
  pvVar3 = (void *)FUN_00a1ad60(iVar2);
  if ((pvVar3 != (void *)0x0) && (cVar1 = FUN_00c37170((int)pvVar3), cVar1 != '\0')) {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
      iVar2 = FUN_00c37360();
      fVar6 = SP_cTerrainStateMgr_GetDeadTerrainType(iVar2);
      local_20 = (float)fVar6;
      iVar2 = FUN_00b3d350();
      fVar6 = FUN_00b7e4d0(iVar2);
      local_1c = (float)fVar6;
      local_24 = DAT_016dd3e8 + local_1c;
      local_28 = (float)(fVar6 + (float10)_DAT_016dd3ec);
      fVar7 = SQRT(*(float *)((int)pvVar3 + 0x718) * *(float *)((int)pvVar3 + 0x718) +
                   *(float *)((int)pvVar3 + 0x71c) * *(float *)((int)pvVar3 + 0x71c) +
                   *(float *)((int)pvVar3 + 0x720) * *(float *)((int)pvVar3 + 0x720));
      pfVar4 = (float *)FUN_01017b70();
      fVar6 = FUN_00c375d0(pfVar4);
      local_2c = (float)(fVar6 + (float10)local_20);
      local_10 = (fVar7 - local_2c) / (local_24 - local_2c);
      local_20 = 1.0;
      if (local_10 <= 0.0) {
        local_10 = 0.0;
      }
      if (1.0 <= local_10) {
        local_10 = 1.0;
      }
      local_14 = (DAT_016dd414 - DAT_016dd418) * local_10 + DAT_016dd418;
      local_30 = *(float *)((int)this + 0x8c);
      if (local_30 == 0.0) {
        fVar6 = FUN_01017d30((int)this);
        local_30 = (float)fVar6;
      }
      fVar6 = FUN_00c37120((int)pvVar3);
      local_20 = (float)fVar6;
      local_18 = ABS(local_30);
      if (0.1 < local_18) {
        this_00 = (void *)FUN_0067cac0();
        if ((*(int *)((int)this_00 + 0x4c) != 0) &&
           (*(int *)(*(int *)((int)this_00 + 0x4c) + 8) == 0x1930f01e)) {
          FUN_0067c8c0(this_00,0x1930f01e,'\x01');
          iVar2 = FUN_010666a0();
          FUN_01065d20(iVar2);
        }
      }
      if ((*(char *)((int)this + 0x13d) != '\0') && (ABS(fVar7 - local_20) < 1.0)) {
        *(undefined1 *)((int)this + 0x13d) = 0;
      }
      uVar5 = FUN_01044920();
      if (*(char *)((int)this + 0x13d) == '\0') {
        if (((char)uVar5 == '\0') || (fVar7 < local_28)) {
          *(undefined1 *)((int)this + 0x13e) = 0;
        }
        else {
          if (fVar7 != local_28) {
            *(undefined1 *)((int)this + 0x13d) = 1;
            *(undefined1 *)((int)this + 0x13e) = 0;
            *(undefined1 *)((int)this + 0x194) = 1;
            FUN_00c3daa0(pvVar3,local_24 * 2.0);
            return;
          }
          if (*(char *)((int)this + 0x13e) == '\0') {
            *(undefined1 *)((int)this + 0x13e) = 1;
            FUN_0101b0f0((int)this);
            FUN_00c3daa0(pvVar3,local_28);
            return;
          }
        }
        if (1.5258789e-05 < local_18) {
          param_1 = ((local_20 - fVar7) * _DAT_015b6da8 + fVar7) - local_30 * local_14 * param_1;
          pfVar4 = &local_2c;
          if (local_2c <= param_1) {
            pfVar4 = &param_1;
          }
          FUN_00c3daa0(pvVar3,*pfVar4);
        }
        if ((0.0 < *(float *)((int)this + 0x60)) || (0.0 < *(float *)((int)this + 0x8c))) {
          *(undefined1 *)((int)this + 0x194) = 0;
        }
        else if ((*(float *)((int)this + 0x60) < 0.0) || (*(float *)((int)this + 0x8c) < 0.0)) {
          *(undefined1 *)((int)this + 0x194) = 1;
        }
      }
      if ((char)uVar5 == '\0') {
        param_1 = 0.0;
        fVar6 = (float10)0.0;
      }
      else {
        fVar6 = FUN_00b0f060(_DAT_016dd3e4,_DAT_016dd3e0,fVar7 - local_1c);
      }
      cVar1 = *(char *)((int)this + 0x194);
      fVar7 = (float)fVar6;
      pvVar3 = (void *)FUN_00ffbe50();
      FUN_00ffe3d0(pvVar3,fVar7,cVar1);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016dd3e8
#undef DAT_016dd414
#undef DAT_016dd418
#undef _DAT_015b6da8
#undef _DAT_016dd3e0
#undef _DAT_016dd3e4
#undef _DAT_016dd3ec
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd418 (*(float *)GIMG(0x16dd418))

// FUN_0101b9e0 @ 0x0101b9e0 (SporeApp(V2).c:1927483)
void FUN_0101b9e0(int param_1)
{
  *(undefined1 *)(param_1 + 0x194) = 0;
  if (*(char *)(param_1 + 0x140) != '\0') {
    FUN_0101b0f0(param_1);
  }
  *(undefined1 *)(param_1 + 0x13e) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  return;
}

// FUN_0101d130 @ 0x0101d130 (SporeApp(V2).c:1928058) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd389
#undef DAT_016dd38a
#undef DAT_016dd38b
#undef DAT_016dd3d8
#undef DAT_016dd3e8
#undef DAT_016dd408
#undef DAT_016dd441
#undef _DAT_016dd3d4
#undef _DAT_016dd404
#undef _DAT_016dda80
#undef _DAT_016dda84
#define DAT_015b6df8 (*(float *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(float *)GIMG(0x15b6dfc))
#define DAT_016dd389 (*(undefined1 *)GIMG(0x16dd389))
#define DAT_016dd38a (*(undefined1 *)GIMG(0x16dd38a))
#define DAT_016dd38b (*(undefined1 *)GIMG(0x16dd38b))
#define DAT_016dd3d8 (*(undefined4 *)GIMG(0x16dd3d8))
#define DAT_016dd3e8 (*(undefined4 *)GIMG(0x16dd3e8))
#define DAT_016dd408 (*(undefined4 *)GIMG(0x16dd408))
#define DAT_016dd441 (*(undefined1 *)GIMG(0x16dd441))
#define _DAT_016dd3d4 (*(undefined4 *)GIMG(0x16dd3d4))
#define _DAT_016dd404 (*(undefined4 *)GIMG(0x16dd404))
#define _DAT_016dda80 (*(undefined4 *)GIMG(0x16dda80))
#define _DAT_016dda84 (*(undefined4 *)GIMG(0x16dda84))
void FUN_0101d130_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x200);
  float param_1 = (float)param_1_;
  extern uint LAB_0101d398();
  extern uint LAB_0101d3f2();
  extern uint LAB_0101d425();
  extern uint LAB_0101d430();
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  float fVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
#define cStack_1f9 GHIDRA_FVAR(char, 0x1f9)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1ed GHIDRA_FVAR(byte, 0x1ed)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(int *, 0x130)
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
#define afStack_f0 GHIDRA_FARR(float, [4], 0xf0)
#define afStack_e0 GHIDRA_FARR(float, [4], 0xe0)
#define afStack_d0 GHIDRA_FARR(float, [12], 0xd0)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define afStack_90 GHIDRA_FARR(float, [16], 0x90)
#define afStack_50 GHIDRA_FARR(float, [19], 0x50)
  
  iVar5 = FUN_00b3d380();
  local_1ed = *(byte *)(iVar5 + 0x48) & 1;
  iVar5 = FUN_00ffbe50();
  pvVar6 = (void *)FUN_00a1ad60(iVar5);
  local_134 = pvVar6;
  fVar14 = FUN_00c37120((int)pvVar6);
  local_1cc = (float)fVar14;
  if (local_1ed == 0) {
    local_1b4 = param_1;
    fVar12 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    FUN_0101b670(this,fVar12 * 0.001);
  }
  fVar14 = FUN_00c37120((int)pvVar6);
  local_1f4 = (float)fVar14;
  local_1dc = (float)(fVar14 - (float10)local_1cc);
  if (local_1ed != 0) {
    FUN_00c431a0((void *)((int)pvVar6 + 0x34),(int)param_1);
  }
  if (pvVar6 == (void *)0x0) {
    return;
  }
  local_1b4 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_1b4 = local_1b4 + 4.2949673e+09;
  }
  local_1b8 = *(float *)((int)this + 0x8c);
  local_170 = local_1b4 * 0.001;
  if (local_1b8 == 0.0) {
    fVar14 = FUN_01017d30((int)this);
    local_1b8 = (float)fVar14;
  }
  fVar7 = (float)FUN_00c37360();
  local_130 = (int *)((int)pvVar6 + 0x34);
  local_138 = fVar7;
  pfVar8 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
  fVar12 = *pfVar8;
  fVar20 = pfVar8[1];
  fStack_178 = pfVar8[2];
  fStack_1ec = 1.0 / SQRT(fStack_178 * fStack_178 + fVar20 * fVar20 + fVar12 * fVar12 + 1e-08);
  fVar19 = *(float *)((int)pvVar6 + 0x724) * fVar12 * fStack_1ec +
           *(float *)((int)pvVar6 + 0x728) * fVar20 * fStack_1ec +
           *(float *)((int)pvVar6 + 0x72c) * fStack_178 * fStack_1ec;
  fStack_1e8 = *(float *)((int)pvVar6 + 0x724) - fVar12 * fStack_1ec * fVar19;
  fStack_1e4 = *(float *)((int)pvVar6 + 0x728) - fVar20 * fStack_1ec * fVar19;
  fStack_1e0 = *(float *)((int)pvVar6 + 0x72c) - fStack_178 * fStack_1ec * fVar19;
  fVar14 = FUN_00c38840((int)pvVar6);
  fStack_1c8 = SQRT(fStack_1e8 * fStack_1e8 + fStack_1e4 * fStack_1e4 + fStack_1e0 * fStack_1e0);
  if (fStack_1c8 <= 0.0) {
    fStack_1c8 = 0.0;
  }
  if ((float)fVar14 <= fStack_1c8) {
    fStack_1c8 = (float)fVar14;
  }
  fStack_1ec = (float)((float10)fStack_1c8 / fVar14);
  fVar14 = SP_cTerrainStateMgr_GetDeadTerrainType((int)fVar7);
  fVar15 = (float10)fStack_1ec;
  fStack_1ec = (float)(((float10)3.0 - (fVar15 + fVar15)) * fVar15 * fVar15 * fVar14);
  fVar14 = FUN_01017bb0((int)this);
  fStack_1ec = (float)(fVar14 + (float10)fStack_1ec);
  iVar5 = FUN_01021260();
  bVar2 = FUN_0102adf0(iVar5);
  if (bVar2) {
LAB_0101d398: ;
    bVar2 = true;
  }
  else {
    iVar5 = FUN_01021260();
    cVar3 = FUN_0102c600(iVar5);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_0101d398;
  }
  iVar5 = FUN_01002bd0();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (iVar5 == 0) {
    cVar3 = '\0';
  }
  else {
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00b1fdb0(iVar5);
    uVar9 = FUN_00ff6550(iVar5);
    cVar3 = (char)uVar9;
  }
  if (local_1ed == 0) {
    iVar5 = *(int *)((int)this + 0x138);
    if (iVar5 == 4) {
LAB_0101d3f2: ;
      if (cVar3 == '\0') {
        *(undefined1 *)((int)this + 0xcc) = 1;
LAB_0101d430: ;
        *(undefined4 *)((int)this + 0x138) = 0;
      }
      else {
LAB_0101d3ff: ;
        if (iVar5 == 3) {
LAB_0101d425: ;
          if ((!bVar2) || (DAT_016dd389 == '\0')) goto LAB_0101d430;
        }
        else if ((bVar2) && (DAT_016dd389 != '\0')) {
          *(undefined4 *)((int)this + 0x138) = 3;
        }
        else if (iVar5 == 3) goto LAB_0101d425;
      }
    }
    else {
      if (cVar3 == '\0') {
        if (iVar5 == 4) goto LAB_0101d3f2;
        goto LAB_0101d3ff;
      }
      *(undefined4 *)((int)this + 0x138) = 4;
      *(undefined1 *)((int)this + 0xcc) = 1;
    }
  }
  if (*(int *)((int)this + 0x138) == 3) {
    fVar12 = 2.4907038e-35;
  }
  else if (*(int *)((int)this + 0x138) == 4) {
    fVar12 = 2.490704e-35;
  }
  else {
    fVar12 = 5.496408e-38;
  }
  fVar14 = FUN_010433e0(*(int **)((int)this + 0x14),fVar12,(int)fStack_1ec);
  fVar15 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_174 = (float)fVar15;
  fVar15 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_148 = (float)fVar15;
  fVar14 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
  fStack_178 = (float)(fVar14 * (float10)0.017453292);
  FUN_01017ce0(local_170,&fStack_12c);
  pfVar8 = &fStack_12c;
  pfVar10 = &fStack_188;
  pvVar6 = (void *)FUN_00b3d350();
  pfVar8 = (float *)FUN_00b81630(pvVar6,pfVar10,pfVar8);
  fVar20 = SQRT(*pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]);
  if ((_DAT_016dda84 & 1) == 0) {
    _DAT_016dda80 = *(float *)((int)this + 0x78);
    _DAT_016dda84 = _DAT_016dda84 | 1;
  }
  if (*(char *)((int)this + 0x68) != '\0') {
    *(float *)((int)this + 0x6c) = fStack_174;
    *(float *)((int)this + 0x74) = fVar20;
    *(undefined4 *)((int)this + 0xd0) = 0;
    pfVar8 = (float *)(**(code **)(*local_130 + 0x30))((void *)(local_130));
    pfVar8 = (float *)FUN_0059aed0(&fStack_188,(float *)&DAT_015b6de8,pfVar8);
    fStack_1e0 = pfVar8[2];
    fStack_1e4 = pfVar8[1];
    fStack_1e8 = *pfVar8;
    *(undefined1 *)((int)this + 0x68) = 0;
    local_1cc = 1.0 / SQRT(fStack_1e8 * fStack_1e8 +
                           fStack_1e4 * fStack_1e4 + fStack_1e0 * fStack_1e0);
    fStack_1e8 = local_1cc * fStack_1e8;
    fStack_1e0 = local_1cc * fStack_1e0;
    _DAT_016dda80 = *(float *)((int)this + 0x78);
    fStack_1e4 = local_1cc * fStack_1e4;
    *(float *)((int)this + 0x94) = fStack_1e8;
    *(float *)((int)this + 0x80) = fStack_148;
    *(float *)((int)this + 0x98) = fStack_1e4;
    *(float *)((int)this + 0x9c) = fStack_1e0;
    *(float *)((int)this + 0x84) = fStack_178;
    goto LAB_0101d8a3;
  }
  if (*(char *)((int)this + 0xcc) == '\0') {
    if (((*(char *)((int)this + 0x13d) != '\0') || (*(char *)((int)this + 0x13e) != '\0')) ||
       (1.5258789e-05 < ABS(local_1b8))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)((int)this + 0xcc) = uVar4;
  }
  cStack_1f9 = *(char *)((int)this + 0xcc);
  if (cStack_1f9 == '\0') {
    piVar1 = *(int **)((int)this + 0x14);
    fVar14 = SP_cTerrainStateMgr_GetDeadTerrainType((int)local_138);
    fVar14 = FUN_010433e0(piVar1,fVar12,(int)(float)(fVar14 + fVar14));
    fVar14 = FUN_01043310(*(int **)((int)this + 0x14),fVar12,(int)(float)fVar14);
    local_138 = (float)fVar14;
    if ((*(float *)((int)this + 0x6c) < (float)fVar14) &&
       (*(float *)((int)this + 0x6c) < fStack_174)) {
      cStack_1f9 = '\x01';
    }
  }
  if (((ABS(local_1b8) <= 1.5258789e-05) || (ABS(local_1dc) <= 0.0)) ||
     (0.0 < local_1b8 != local_1cc < local_1f4)) {
    if ((cStack_1f9 == '\0') ||
       ((((ABS((*(float *)((int)this + 0x6c) - fStack_174) / fStack_174) <= _DAT_016dd3d4 &&
          (ABS((*(float *)((int)this + 0x80) - fStack_148) / fStack_148) <= _DAT_016dd3d4)) &&
         (ABS((*(float *)((int)this + 0x74) - fVar20) / fVar20) <= _DAT_016dd3d4)) &&
        (ABS((*(float *)((int)this + 0x84) - fStack_178) / fStack_178) <= _DAT_016dd3d4))))
    goto LAB_0101d794;
    local_1f4 = DAT_016dd3d8 * local_170 + *(float *)((int)this + 0xd0);
    local_1dc = 1.0;
    pfVar8 = &local_1f4;
    if (1.0 <= local_1f4) {
      pfVar8 = &local_1dc;
    }
    if (*pfVar8 <= 0.0) goto LAB_0101d794;
    *(float *)((int)this + 0xd0) = *pfVar8;
  }
  else {
    *(undefined1 *)((int)this + 0xcc) = 0;
LAB_0101d794: ;
    local_1f4 = *(float *)((int)this + 0xd0) - DAT_016dd3d8 * local_170;
    local_1dc = 0.0;
    pfVar8 = &local_1f4;
    if (local_1f4 <= 0.0) {
      pfVar8 = &local_1dc;
    }
    *(float *)((int)this + 0xd0) = *pfVar8;
  }
  fVar12 = *(float *)((int)this + 0xd0);
  if (0.0 < fVar12) {
    local_1dc = fVar12 * DAT_016dd408 * local_170;
    local_1f4 = 1.0;
    pfVar8 = &local_1f4;
    if (local_1dc <= 1.0) {
      pfVar8 = &local_1dc;
    }
    fVar7 = *pfVar8;
    *(float *)((int)this + 0x6c) =
         (fStack_174 - *(float *)((int)this + 0x6c)) * fVar7 + *(float *)((int)this + 0x6c);
    *(float *)((int)this + 0x80) =
         (fStack_148 - *(float *)((int)this + 0x80)) * fVar7 + *(float *)((int)this + 0x80);
    *(float *)((int)this + 0x84) =
         (fStack_178 - *(float *)((int)this + 0x84)) * fVar7 + *(float *)((int)this + 0x84);
    local_1dc = fVar12 * _DAT_016dd404 * local_170;
    local_1f4 = 1.0;
    pfVar8 = &local_1f4;
    if (local_1dc <= 1.0) {
      pfVar8 = &local_1dc;
    }
    *(float *)((int)this + 0x74) =
         (fVar20 - *(float *)((int)this + 0x74)) * *pfVar8 + *(float *)((int)this + 0x74);
  }
LAB_0101d8a3: ;
  FUN_01019090(this,local_170);
  fVar12 = *(float *)((int)this + 0x80);
  fVar14 = (float10)1;
  local_1f4 = (float)(fVar14 / SQRT((float10)fStack_128 * (float10)fStack_128 +
                                    (float10)fStack_124 * (float10)fStack_124 +
                                    (float10)fStack_12c * (float10)fStack_12c + (float10)1e-08));
  fStack_158 = local_1f4 * fStack_124;
  fStack_15c = local_1f4 * fStack_128;
  fStack_160 = local_1f4 * fStack_12c;
  fStack_164 = fStack_158 * fVar12 + fStack_124;
  fVar20 = *(float *)((int)this + 0x6c) * -1.0;
  fStack_168 = fStack_15c * fVar12 + fStack_128;
  fStack_16c = fStack_160 * fVar12 + fStack_12c;
  fStack_1a8 = *(float *)((int)this + 0x9c) * fVar20 + fStack_164;
  fStack_1ac = *(float *)((int)this + 0x98) * fVar20 + fStack_168;
  fStack_1d8 = fStack_1a8 * fStack_168 - fStack_1ac * fStack_164;
  fStack_1b0 = *(float *)((int)this + 0x94) * fVar20 + fStack_16c;
  fStack_1d4 = fStack_1b0 * fStack_164 - fStack_16c * fStack_1a8;
  fStack_1d0 = fStack_16c * fStack_1ac - fStack_1b0 * fStack_168;
  fStack_120 = fStack_1b0 - fStack_16c;
  fStack_11c = fStack_1ac - fStack_168;
  fStack_118 = fStack_1a8 - fStack_164;
  fStack_1e0 = (float)(fVar14 / SQRT((float10)fStack_1d4 * (float10)fStack_1d4 +
                                     (float10)fStack_1d0 * (float10)fStack_1d0 +
                                     (float10)fStack_1d8 * (float10)fStack_1d8));
  fVar15 = -(float10)*(float *)((int)this + 0x84) * (float10)0.5;
  fStack_1e8 = fStack_1e0 * fStack_1d8;
  fStack_1e4 = fStack_1e0 * fStack_1d4;
  fVar16 = (float10)fsin(fVar15);
  fStack_1e0 = fStack_1e0 * fStack_1d0;
  fVar12 = (float)fVar16;
  fVar15 = (float10)fcos(fVar15);
  fVar16 = (float10)(fVar12 * fStack_1e8);
  fVar17 = (float10)(fVar12 * fStack_1e0);
  fVar18 = (float10)(fVar12 * fStack_1e4);
  local_1b8 = (float)(fVar14 / SQRT(fVar18 * fVar18 +
                                    fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15));
  fStack_1c8 = local_1b8 * fVar12 * fStack_1e8;
  fStack_1bc = local_1b8 * (float)fVar15;
  fStack_1c4 = local_1b8 * fVar12 * fStack_1e4;
  fStack_1c0 = local_1b8 * fVar12 * fStack_1e0;
  fStack_188 = fStack_1c8;
  fStack_184 = fStack_1c4;
  fStack_17c = fStack_1bc;
  fStack_154 = fStack_16c;
  fStack_150 = fStack_168;
  fStack_14c = fStack_164;
  pfVar8 = (float *)FUN_0059aed0(&fStack_188,&fStack_120,&fStack_1c8);
  fStack_1b0 = fStack_154 + *pfVar8;
  fStack_1a8 = pfVar8[2] + fStack_14c;
  fStack_1ac = pfVar8[1] + fStack_150;
  FUN_01019950(this,local_170,0.0,&fStack_16c,&fStack_1b0);
  FUN_0101c780(this,local_170,&fStack_1b0,&fStack_16c,&fStack_160,&fStack_12c,
               *(undefined4 *)((int)this + 0x7c),*(float *)((int)this + 0x78) - _DAT_016dda80,0.0);
  _DAT_016dda80 = *(float *)((int)this + 0x78);
  if (DAT_016dd441 != '\0') {
    iVar5 = FUN_00c37360();
    fVar14 = FUN_00a0ab60(iVar5);
    local_1cc = (float)fVar14;
    if (((float10)fStack_1ec <= fVar14) ||
       (iVar5 = FUN_00b3d380(), (*(byte *)(iVar5 + 0x48) & 1) != 0)) {
      if (*(char *)((int)this + 0x140) != '\0') {
        *(undefined1 *)((int)this + 0x140) = 0;
        FUN_01019f50(this,param_2,0x3f800000);
      }
      *(undefined1 *)((int)this + 0x13f) = 0;
      *(undefined1 *)((int)this + 0x194) = 1;
    }
    else {
      if ((*(char *)((int)this + 0x13f) != '\0') || (*(char *)((int)this + 0x140) == '\0')) {
        pfVar8 = &fStack_144;
        *(undefined1 *)((int)this + 0x140) = 1;
        FUN_00bc30b0();
        FUN_00bc2c00(pfVar8);
        if (*(char *)((int)this + 0x13f) == '\0') {
          fStack_1d8 = fStack_1b0;
          fStack_1d4 = fStack_1ac;
          fStack_1d0 = fStack_1a8;
          fStack_154 = fStack_16c;
          fStack_150 = fStack_168;
          fStack_14c = fStack_164;
          fStack_1e8 = fStack_160;
          fStack_1e4 = fStack_15c;
          fStack_1e0 = fStack_158;
          pfVar8 = (float *)(**(code **)(*local_130 + 0x2c))((void *)(local_130));
          pfVar8 = FUN_00436ce0(&fStack_1a4,pfVar8);
          *(float *)((int)this + 0x188) = *pfVar8;
          *(float *)((int)this + 0x18c) = pfVar8[1];
          *(float *)((int)this + 400) = pfVar8[2];
          if (DAT_016dd38a == '\0') {
            fStack_1a4 = *(float *)((int)this + 0x144) - fStack_144 * 0.001;
            fStack_1a0 = *(float *)((int)this + 0x148) - fStack_140 * 0.001;
            fStack_19c = *(float *)((int)this + 0x14c) - fStack_13c * 0.001;
            fStack_194 = DAT_015b6df4 * DAT_015b6dc0;
            fStack_190 = DAT_015b6df8 * DAT_015b6dc0;
            fStack_18c = DAT_015b6dfc * DAT_015b6dc0;
            fVar12 = fStack_19c * DAT_015b6dfc + fStack_1a0 * DAT_015b6df8 +
                     fStack_1a4 * DAT_015b6df4;
            fStack_1a4 = fStack_1a4 - fVar12 * DAT_015b6df4;
            fStack_1a0 = fStack_1a0 - fVar12 * DAT_015b6df8;
            fStack_19c = fStack_19c - fVar12 * DAT_015b6dfc;
            pfVar8 = FUN_00436ce0(&fStack_1c8,&fStack_1a4);
            fStack_1a4 = *pfVar8 + fStack_194;
            fStack_1a0 = pfVar8[1] + fStack_190;
            fStack_19c = pfVar8[2] + fStack_18c;
            pfVar8 = FUN_00436ce0(&fStack_194,&fStack_1a4);
            *(float *)((int)this + 0x150) = *pfVar8;
            *(float *)((int)this + 0x154) = pfVar8[1];
            *(float *)((int)this + 0x158) = pfVar8[2];
          }
          else {
            fStack_194 = DAT_015b6df4 * DAT_015b6dc0;
            fStack_190 = DAT_015b6df8 * DAT_015b6dc0;
            fStack_18c = DAT_015b6dfc * DAT_015b6dc0;
            pfVar8 = FUN_00436ce0(&fStack_1a4,&fStack_144);
            fStack_194 = -*pfVar8 + fStack_194;
            fStack_190 = -pfVar8[1] + fStack_190;
            fStack_18c = -pfVar8[2] + fStack_18c;
            pfVar8 = FUN_00436ce0(&fStack_1c8,&fStack_194);
            *(float *)((int)this + 0x150) = *pfVar8;
            *(float *)((int)this + 0x154) = pfVar8[1];
            *(float *)((int)this + 0x158) = pfVar8[2];
          }
        }
        else {
          *(undefined1 *)((int)this + 0x13f) = 0;
          *(undefined1 *)((int)this + 0x194) = 0;
          pfVar8 = (float *)(**(code **)(*local_130 + 0x2c))((void *)(local_130));
          pfVar8 = FUN_00436ce0(&fStack_1a4,pfVar8);
          *(float *)((int)this + 0x150) = *pfVar8;
          *(float *)((int)this + 0x154) = pfVar8[1];
          *(float *)((int)this + 0x158) = pfVar8[2];
          if (DAT_016dd38b != '\0') {
            pfVar8 = FUN_00436ce0(&fStack_1a4,&fStack_144);
          }
          *(float *)((int)this + 0x188) = *pfVar8;
          *(float *)((int)this + 0x18c) = pfVar8[1];
          *(float *)((int)this + 400) = pfVar8[2];
          fVar14 = FUN_010433e0(*(int **)((int)this + 0x14),5.496408e-38,(int)local_1cc);
          local_1f4 = (float)fVar14;
          fVar14 = FUN_01043310(*(int **)((int)this + 0x14),5.496408e-38,(int)(float)fVar14);
          local_1dc = (float)fVar14;
          fVar14 = FUN_01043310(*(int **)((int)this + 0x14),5.496408e-38,(int)local_1f4);
          pfVar8 = &fStack_1e8;
          pfVar13 = &fStack_154;
          pfVar10 = &fStack_1d8;
          fVar12 = (float)(fVar14 * (float10)0.017453292);
          fVar20 = local_1dc;
          fVar7 = DAT_016dd3dc;
          iVar5 = FUN_00b3d350();
          fVar14 = FUN_00b7e4d0(iVar5);
          FUN_01018810((float *)((int)this + 0x188),&DAT_015b6df4,(float)fVar14,fVar20,fVar12,fVar7,
                       pfVar10,pfVar13,pfVar8);
          FUN_00c3be70(local_134,&DAT_015b6df4);
          iVar5 = FUN_00ffbe50();
          iVar5 = FUN_00a1ad60(iVar5);
          FUN_00c37e60(iVar5);
        }
        pfVar13 = (float *)((int)this + 0x150);
        pfVar10 = FUN_00436ce0(&fStack_1c8,&fStack_1d8);
        pfVar8 = (float *)((int)this + 0x144);
        *pfVar8 = *pfVar10;
        *(float *)((int)this + 0x148) = pfVar10[1];
        *(float *)((int)this + 0x14c) = pfVar10[2];
        FUN_00698180(afStack_f0,pfVar8,pfVar13);
        fStack_1a4 = fStack_154 - fStack_1d8;
        fStack_1a0 = fStack_150 - fStack_1d4;
        fStack_19c = fStack_14c - fStack_1d0;
        FUN_00436ce0(&fStack_120,&fStack_1a4);
        fStack_1a4 = -*pfVar8;
        fStack_1a0 = (float)(*(uint *)((int)this + 0x148) ^ 0x80000000);
        fStack_19c = (float)(*(uint *)((int)this + 0x14c) ^ 0x80000000);
        puVar11 = (undefined4 *)FUN_00698180(&fStack_1c8,&fStack_1a4,&fStack_120);
        *(undefined4 *)((int)this + 0x174) = *puVar11;
        *(undefined4 *)((int)this + 0x178) = puVar11[1];
        *(undefined4 *)((int)this + 0x17c) = puVar11[2];
        *(undefined4 *)((int)this + 0x180) = puVar11[3];
        fStack_194 = -*pfVar13;
        fStack_190 = -*(float *)((int)this + 0x154);
        fStack_18c = -*(float *)((int)this + 0x158);
        fVar20 = fStack_11c * fStack_1e0 - fStack_118 * fStack_1e4;
        fVar12 = fStack_118 * fStack_1e8 - fStack_1e0 * fStack_120;
        fVar7 = fStack_1e4 * fStack_120 - fStack_11c * fStack_1e8;
        fStack_1a4 = fVar12 * fStack_118 - fVar7 * fStack_11c;
        fStack_1a0 = fVar7 * fStack_120 - fStack_118 * fVar20;
        fStack_19c = fStack_11c * fVar20 - fVar12 * fStack_120;
        FUN_00449c20(&fStack_1e8,&fStack_1a4);
        pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_1e8,afStack_f0);
        fStack_188 = *pfVar8;
        fStack_184 = pfVar8[1];
        fStack_180 = pfVar8[2];
        fVar7 = fStack_190 * DAT_015b6dfc - fStack_18c * DAT_015b6df8;
        fVar12 = fStack_194 * DAT_015b6df8 - fStack_190 * DAT_015b6df4;
        fVar20 = fStack_18c * DAT_015b6df4 - fStack_194 * DAT_015b6dfc;
        fStack_1a4 = fVar20 * fStack_18c - fVar12 * fStack_190;
        fStack_1a0 = fVar12 * fStack_194 - fStack_18c * fVar7;
        fStack_19c = fStack_190 * fVar7 - fVar20 * fStack_194;
        pfVar8 = FUN_00449c20(&fStack_1c8,&fStack_1a4);
        *(float *)((int)this + 0x168) = *pfVar8;
        *(float *)((int)this + 0x16c) = pfVar8[1];
        *(float *)((int)this + 0x170) = pfVar8[2];
        fStack_1a4 = -*pfVar13;
        fStack_1a0 = -*(float *)((int)this + 0x154);
        fStack_19c = -*(float *)((int)this + 0x158);
        FUN_006994a0((float *)((int)this + 0x168),&fStack_188,&fStack_1a4);
        fVar14 = FUN_005b4f20();
        *(float *)((int)this + 0x184) = (float)fVar14;
      }
      local_1cc = (fStack_1ec - local_1cc) / (DAT_016dd3e8 - local_1cc);
      FUN_00b0fd00(&fStack_114,(float *)((int)this + 0x144),(float *)((int)this + 0x150),local_1cc);
      FUN_005b26f0(afStack_f0,(float *)((int)this + 0x174),(float *)&DAT_016dd450,local_1cc);
      fStack_188 = -fStack_114;
      fStack_184 = -fStack_110;
      fStack_180 = -fStack_10c;
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_188,afStack_f0);
      fStack_1d8 = *pfVar8;
      fStack_1d4 = pfVar8[1];
      fStack_1d0 = pfVar8[2];
      FUN_00698180(afStack_e0,(float *)((int)this + 0x150),&fStack_114);
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,(float *)((int)this + 0x168),afStack_e0);
      fStack_188 = *pfVar8;
      fStack_184 = pfVar8[1];
      fVar14 = ((float10)1 - (float10)local_1cc) * (float10)*(float *)((int)this + 0x184) *
               (float10)0.5;
      fStack_180 = pfVar8[2];
      fVar15 = (float10)fsin(fVar14);
      fStack_19c = (float)fVar15;
      fStack_1a4 = fStack_19c * fStack_1d8;
      fStack_1a0 = fStack_1d4 * fStack_19c;
      fVar14 = (float10)fcos(fVar14);
      fStack_19c = fStack_1d0 * fStack_19c;
      fStack_198 = (float)fVar14;
      local_1f4 = SQRT(fStack_1ac * fStack_1ac + fStack_1a8 * fStack_1a8 + fStack_1b0 * fStack_1b0);
      fStack_1b0 = local_1f4 * fStack_114;
      fStack_1ac = fStack_110 * local_1f4;
      fStack_1a8 = fStack_10c * local_1f4;
      fStack_16c = fStack_1b0 + fStack_1d8;
      fStack_168 = fStack_1ac + fStack_1d4;
      fStack_164 = fStack_1a8 + fStack_1d0;
      pfVar8 = (float *)FUN_0059aed0(&fStack_1c8,&fStack_188,&fStack_1a4);
      fStack_160 = *pfVar8;
      fStack_15c = pfVar8[1];
      fStack_158 = pfVar8[2];
      if (*(char *)((int)this + 0x194) == '\0') {
        FUN_00c3be70(local_134,(float *)((int)this + 0x188));
        *(float *)((int)this + 0x94) = fStack_1d8;
        *(float *)((int)this + 0x98) = fStack_1d4;
        *(float *)((int)this + 0x9c) = fStack_1d0;
      }
      else {
        FUN_00c3be70(local_134,&DAT_015b6df4);
      }
    }
  }
  fStack_fc = fStack_16c - fStack_1b0;
  fStack_f8 = fStack_168 - fStack_1ac;
  fStack_f4 = fStack_164 - fStack_1a8;
  pfVar8 = (float *)FUN_0069b440(afStack_90,&fStack_fc,&fStack_160);
  pfVar8 = FUN_00472b80(afStack_e0,pfVar8,0.0);
  fStack_1c8 = *pfVar8;
  fStack_1c4 = pfVar8[1];
  fStack_1c0 = pfVar8[2];
  fStack_1bc = pfVar8[3];
  pfVar8 = (float *)((int)this + 0xf0);
  *pfVar8 = local_1b4 / (*(float *)((int)this + 0xf4) * 1000.0) + *pfVar8;
  fStack_1d8 = fStack_1b0;
  fStack_1d4 = fStack_1ac;
  fStack_1d0 = fStack_1a8;
  local_1b4 = 1.0;
  pfVar10 = &local_1b4;
  if (*pfVar8 <= 1.0) {
    pfVar10 = pfVar8;
  }
  local_1b4 = *pfVar10;
  *pfVar8 = local_1b4;
  if (local_1b4 != 1.0) {
    fStack_1d8 = (fStack_1b0 - *(float *)((int)this + 0xd4)) * local_1b4 +
                 *(float *)((int)this + 0xd4);
    fStack_1d4 = (fStack_1ac - *(float *)((int)this + 0xd8)) * local_1b4 +
                 *(float *)((int)this + 0xd8);
    fStack_1d0 = (fStack_1a8 - *(float *)((int)this + 0xdc)) * local_1b4 +
                 *(float *)((int)this + 0xdc);
    fStack_144 = fStack_1d8;
    fStack_140 = fStack_1d4;
    fStack_13c = fStack_1d0;
    pfVar8 = FUN_005b2500(afStack_e0,(float *)((int)this + 0xe0),&fStack_1c8,local_1b4);
    fStack_1c8 = *pfVar8;
    fStack_1c4 = pfVar8[1];
    fStack_1c0 = pfVar8[2];
    fStack_1bc = pfVar8[3];
    fStack_188 = fStack_1c8;
    fStack_184 = fStack_1c4;
    fStack_180 = fStack_1c0;
    fStack_17c = fStack_1bc;
  }
  puVar11 = (undefined4 *)FUN_00bd7270(afStack_50,&fStack_1c8);
  FUN_0045dca0(afStack_90,puVar11);
  pfVar8 = afStack_90;
  pfVar10 = afStack_d0;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fStack_a0 = fStack_1d8;
  fStack_9c = fStack_1d4;
  *(float *)((int)this + 0xb4) = fStack_1b0;
  fStack_98 = fStack_1d0;
  *(float *)((int)this + 0xb8) = fStack_1ac;
  *(float *)((int)this + 0xc0) = fStack_16c;
  *(float *)((int)this + 0xbc) = fStack_1a8;
  *(float *)((int)this + 0xc4) = fStack_168;
  *(float *)((int)this + 200) = fStack_164;
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,afStack_d0);
  pfVar8 = afStack_d0;
  pfVar10 = (float *)((int)this + 0xf8);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_0101ad50();
  FUN_01042480(&fStack_108,&fStack_1b0);
  iVar5 = FUN_00b3d280();
  if (iVar5 != 0) {
    fVar12 = fStack_108 * 0.5;
    pvVar6 = (void *)FUN_00b3d280();
    FUN_00b10540(pvVar6,fStack_104,fStack_100,fVar12);
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_1b4 = SQRT(*(float *)((int)this + 300) * *(float *)((int)this + 300) +
                   *(float *)((int)this + 0x130) * *(float *)((int)this + 0x130) +
                   *(float *)((int)this + 0x134) * *(float *)((int)this + 0x134) +
                   *(float *)((int)this + 0x128) * *(float *)((int)this + 0x128));
  iVar5 = FUN_00b3d350();
  fVar14 = FUN_00b7e390(iVar5);
  FUN_006f32e0(piVar1,(float)((float10)local_1b4 - fVar14));
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  return;
}
#undef cStack_1f9
#undef local_1f4
#undef local_1ed
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef local_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef local_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef local_1b8
#undef local_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef fStack_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef local_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef local_138
#undef local_134
#undef local_130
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
#undef afStack_f0
#undef afStack_e0
#undef afStack_d0
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef afStack_90
#undef afStack_50
#undef DAT_015b6df8
#undef DAT_015b6dfc
#undef DAT_016dd389
#undef DAT_016dd38a
#undef DAT_016dd38b
#undef DAT_016dd3d8
#undef DAT_016dd3e8
#undef DAT_016dd408
#undef DAT_016dd441
#undef _DAT_016dd3d4
#undef _DAT_016dd404
#undef _DAT_016dda80
#undef _DAT_016dda84
#define DAT_015b6df8 (*(undefined4 *)GIMG(0x15b6df8))
#define DAT_015b6dfc (*(undefined4 *)GIMG(0x15b6dfc))
#define DAT_016dd389 (*(char *)GIMG(0x16dd389))
#define DAT_016dd38a (*(char *)GIMG(0x16dd38a))
#define DAT_016dd38b (*(char *)GIMG(0x16dd38b))
#define DAT_016dd3d8 (*(float *)GIMG(0x16dd3d8))
#define DAT_016dd3e8 (*(float *)GIMG(0x16dd3e8))
#define DAT_016dd408 (*(float *)GIMG(0x16dd408))
#define DAT_016dd441 (*(char *)GIMG(0x16dd441))

// FUN_0101ec40 @ 0x0101ec40 (SporeApp(V2).c:1928742) [frame, vcall_this]
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
void FUN_0101ec40(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  void *this_00;
  float fVar5;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(char *)(iVar2 + 0x74c) != '\0') {
    iVar3 = FUN_00b3d380();
    if ((*(byte *)(iVar3 + 0x48) & 1) == 0) {
      pfVar4 = (float *)(iVar2 + 0x750);
      goto LAB_0101ec80;
    }
  }
  pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
LAB_0101ec80: ;
  pfVar1 = (float *)((int)this + 0xb4);
  if (((*(float *)((int)this + 0xb4) == DAT_016dd444) &&
      (*(float *)((int)this + 0xb8) == DAT_016dd448)) &&
     (*(float *)((int)this + 0xbc) == DAT_016dd44c)) {
    *(undefined1 *)((int)this + 0x68) = 1;
    FUN_0101d130(this,param_1,param_2);
  }
  FUN_01043580(pfVar1,pfVar4,pfVar1,local_40);
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,local_40);
  FUN_0101ad50();
  FUN_01042480(&local_4c,pfVar1);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    fVar5 = local_4c * 0.5;
    this_00 = (void *)FUN_00b3d280();
    FUN_00b10540(this_00,local_48,local_44,fVar5);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101ed80 @ 0x0101ed80 (SporeApp(V2).c:1928794) [ci_lift, frame, vcall_this]
#undef DAT_016dd3d8
#undef DAT_016dd408
#undef DAT_016dd414
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3d4
#define DAT_016dd3d8 (*(undefined4 *)GIMG(0x16dd3d8))
#define DAT_016dd408 (*(undefined4 *)GIMG(0x16dd408))
#define DAT_016dd414 (*(undefined4 *)GIMG(0x16dd414))
#define DAT_016dd444 (*(float *)GIMG(0x16dd444))
#define DAT_016dd448 (*(float *)GIMG(0x16dd448))
#define DAT_016dd44c (*(float *)GIMG(0x16dd44c))
#define _DAT_016dd3d4 (*(undefined4 *)GIMG(0x16dd3d4))
void FUN_0101ed80_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x218);
  float param_1 = (float)param_1_;
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_00;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define afStack_198 GHIDRA_FARR(float, [12], 0x198)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define afStack_80 GHIDRA_FARR(float, [16], 0x80)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  if (((*(float *)((int)this + 0xb4) == DAT_016dd444) &&
      (*(float *)((int)this + 0xb8) == DAT_016dd448)) &&
     (*(float *)((int)this + 0xbc) == DAT_016dd44c)) {
    *(undefined1 *)((int)this + 0x68) = 1;
    FUN_0101d130(this,param_1,param_2);
  }
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00a1ad60(iVar1);
  if (*(char *)(iVar1 + 0x74c) == '\0') {
    (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
  }
  local_1f8 = param_1;
  local_1e4 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_1e4 = local_1e4 + 4.2949673e+09;
  }
  local_208 = *(float *)((int)this + 0x8c);
  local_1e4 = local_1e4 * 0.001;
  if (local_208 == 0.0) {
    fVar6 = FUN_01017d30((int)this);
    local_208 = (float)fVar6;
  }
  fVar10 = local_1e4;
  if (1.5258789e-05 < ABS(local_208)) {
    fVar11 = *(float *)((int)this + 0x88) - DAT_016dd414 * local_208 * local_1e4;
    local_208 = 50.0;
    local_1e4 = 500.0;
    if (fVar11 <= 50.0) {
      fVar11 = 50.0;
    }
    if (500.0 <= fVar11) {
      fVar11 = 500.0;
    }
    *(float *)((int)this + 0x88) = fVar11;
    *(undefined1 *)((int)this + 0xcc) = 1;
  }
  *(undefined4 *)((int)this + 0x8c) = 0;
  if (*(char *)((int)this + 0xcc) != '\0') {
    fStack_1d0 = *(float *)((int)this + 0x6c);
    fVar11 = 0.0;
    fVar12 = *(float *)((int)this + 0x88);
    if (_DAT_016dd3d4 < ABS((fStack_1d0 - fVar12) / fVar12)) {
      local_1e4 = DAT_016dd3d8 * fVar10 + *(float *)((int)this + 0xd0);
      local_208 = 1.0;
      pfVar2 = &local_1e4;
      if (1.0 <= local_1e4) {
        pfVar2 = &local_208;
      }
      fVar11 = *pfVar2;
    }
    *(float *)((int)this + 0xd0) = fVar11;
    if (fVar11 <= 0.0) {
      *(undefined1 *)((int)this + 0xcc) = 0;
    }
    else {
      local_208 = DAT_016dd408 * fVar11 * fVar10;
      local_1e4 = 1.0;
      pfVar2 = &local_1e4;
      if (local_208 <= 1.0) {
        pfVar2 = &local_208;
      }
      *(float *)((int)this + 0x6c) = (fVar12 - fStack_1d0) * *pfVar2 + fStack_1d0;
    }
  }
  fStack_204 = *(float *)((int)this + 0xc0);
  fStack_1fc = *(float *)((int)this + 200);
  fStack_200 = *(float *)((int)this + 0xc4);
  fStack_1c8 = (float)((float10)1 /
                      SQRT((float10)fStack_200 * (float10)fStack_200 +
                           (float10)fStack_1fc * (float10)fStack_1fc +
                           (float10)fStack_204 * (float10)fStack_204 + (float10)1e-08));
  fStack_1c4 = fStack_1c8 * fStack_1fc;
  fStack_1cc = fStack_1c8 * fStack_204;
  fStack_1c8 = fStack_1c8 * fStack_200;
  if (*(float *)((int)this + 0x90) != 0.0) {
    fVar6 = (float10)*(float *)((int)this + 0x90) * (float10)0.5;
    fVar7 = (float10)fsin(fVar6);
    fStack_214 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fStack_218 = fStack_214 * fStack_1cc;
    fStack_210 = fStack_214 * fStack_1c4;
    fStack_214 = fStack_214 * fStack_1c8;
    fStack_20c = (float)fVar6;
    fStack_1ec = (float)((float10)1 /
                        SQRT((float10)fStack_218 * (float10)fStack_218 +
                             (float10)fStack_214 * (float10)fStack_214 +
                             (float10)fStack_210 * (float10)fStack_210 + fVar6 * fVar6));
    fStack_1f4 = fStack_1ec * fStack_218;
    fStack_1f0 = fStack_1ec * fStack_214;
    fStack_1e8 = fStack_1ec * fStack_20c;
    fStack_1ec = fStack_1ec * fStack_210;
    pfVar2 = (float *)FUN_0059aed0(&fStack_218,(float *)((int)this + 0x94),&fStack_1f4);
    *(float *)((int)this + 0x94) = *pfVar2;
    *(float *)((int)this + 0x98) = pfVar2[1];
    *(float *)((int)this + 0x9c) = pfVar2[2];
    *(undefined4 *)((int)this + 0x90) = 0;
  }
  fVar10 = *(float *)((int)this + 0x6c) * -1.0;
  fStack_210 = *(float *)((int)this + 0x9c) * fVar10 + fStack_1fc;
  fStack_214 = *(float *)((int)this + 0x98) * fVar10 + fStack_200;
  fStack_218 = fVar10 * *(float *)((int)this + 0x94) + fStack_204;
  fVar11 = fStack_210 * fStack_200 - fStack_214 * fStack_1fc;
  fVar12 = fStack_218 * fStack_1fc - fStack_210 * fStack_204;
  fVar13 = fStack_214 * fStack_204 - fStack_218 * fStack_200;
  fVar6 = (float10)fVar13;
  fVar7 = (float10)fVar12;
  fVar8 = (float10)fVar11;
  fVar10 = (float)((float10)1 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6));
  fVar6 = -(float10)*(float *)((int)this + 0x84) * (float10)0.5;
  fVar7 = (float10)fsin(fVar6);
  fStack_1f4 = (float)fVar7;
  fVar6 = (float10)fcos(fVar6);
  fStack_1f0 = fStack_1f4 * fVar10 * fVar12;
  fStack_1ec = fStack_1f4 * fVar10 * fVar13;
  fStack_1f4 = fStack_1f4 * fVar10 * fVar11;
  fStack_1e8 = (float)fVar6;
  fStack_1d8 = (float)((float10)1 /
                      SQRT((float10)fStack_1f4 * (float10)fStack_1f4 +
                           (float10)fStack_1f0 * (float10)fStack_1f0 +
                           (float10)fStack_1ec * (float10)fStack_1ec + fVar6 * fVar6));
  fStack_1e0 = fStack_1d8 * fStack_1f4;
  fStack_218 = fStack_218 - fStack_204;
  fStack_214 = fStack_214 - fStack_200;
  fStack_210 = fStack_210 - fStack_1fc;
  fStack_1dc = fStack_1d8 * fStack_1f0;
  fStack_1d4 = fStack_1d8 * fStack_1e8;
  fStack_1d8 = fStack_1d8 * fStack_1ec;
  pfVar2 = (float *)FUN_0059aed0(&fStack_1f4,&fStack_218,&fStack_1e0);
  fStack_210 = pfVar2[2] + fStack_1fc;
  fStack_214 = pfVar2[1] + fStack_200;
  local_1f8 = fStack_210 - fStack_1fc;
  fStack_218 = *pfVar2 + fStack_204;
  local_208 = fStack_214 - fStack_200;
  local_1e4 = fStack_218 - fStack_204;
  fStack_1ec = 1.0 / SQRT(local_1e4 * local_1e4 + local_208 * local_208 + local_1f8 * local_1f8 +
                          1e-08);
  fStack_1f4 = fStack_1ec * local_1e4;
  fStack_1f0 = fStack_1ec * local_208;
  fStack_1ec = fStack_1ec * local_1f8;
  fStack_1e0 = fStack_218;
  fStack_1dc = fStack_214;
  fStack_1d8 = fStack_210;
  if ((*(byte *)((int)this + 0x198) & 1) != 0) {
    fStack_1d0 = -1.0;
    fStack_1f4 = fStack_1f4 * *(float *)((int)this + 0x94) +
                 *(float *)((int)this + 0x98) * fStack_1f0 +
                 *(float *)((int)this + 0x9c) * fStack_1ec;
    if (fStack_1f4 <= -1.0) {
      fStack_1f4 = -1.0;
    }
    if (1.0 <= fStack_1f4) {
      fStack_1f4 = 1.0;
    }
    fVar6 = (float10)ghidra_CIacos();
    fStack_1d0 = (float)((float10)1.6057029 - fVar6);
    fVar10 = *(float *)((int)this + 0x78);
    if (*(float *)((int)this + 0x78) <= fStack_1d0) {
      fVar10 = fStack_1d0;
    }
    if ((float)((float10)3.106686 - fVar6) <= fVar10) {
      fVar10 = (float)((float10)3.106686 - fVar6);
    }
    fStack_1f4 = fStack_210 * fStack_200 - fStack_214 * fStack_1fc;
    fStack_1ec = fStack_214 * fStack_204 - fStack_218 * fStack_200;
    fStack_1f0 = fStack_218 * fStack_1fc - fStack_210 * fStack_204;
    *(float *)((int)this + 0x78) = fVar10;
    fVar11 = (float)((float10)1 /
                    SQRT((float10)fStack_1f4 * (float10)fStack_1f4 +
                         (float10)fStack_1f0 * (float10)fStack_1f0 +
                         (float10)fStack_1ec * (float10)fStack_1ec));
    fVar6 = (float10)fsin((float10)(fVar10 * 0.5));
    fVar12 = (float)fVar6;
    fStack_1a8 = fVar12 * fVar11 * fStack_1f4;
    fStack_1a4 = fVar12 * fVar11 * fStack_1f0;
    fVar6 = (float10)fcos((float10)(fVar10 * 0.5));
    fVar12 = fVar12 * fVar11 * fStack_1ec;
    fStack_20c = (float)fVar6;
    fVar7 = (float10)fVar12;
    fVar8 = (float10)fStack_1a4;
    fVar9 = (float10)fStack_1a8;
    fStack_1a0 = (float)((float10)1 /
                        SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6));
    fStack_1a8 = fStack_1a0 * fStack_1a8;
    fStack_1a4 = fStack_1a0 * fStack_1a4;
    fStack_19c = fStack_1a0 * fStack_20c;
    fStack_218 = local_1e4;
    fStack_214 = local_208;
    fStack_1a0 = fStack_1a0 * fVar12;
    fStack_210 = local_1f8;
    pfVar2 = (float *)FUN_0059aed0(&fStack_1f4,&fStack_218,&fStack_1a8);
    fStack_1e0 = fStack_204 + *pfVar2;
    fStack_1dc = pfVar2[1] + fStack_200;
    fStack_1d8 = pfVar2[2] + fStack_1fc;
  }
  local_1f8 = SQRT(fStack_1d8 * fStack_1d8 + fStack_1dc * fStack_1dc + fStack_1e0 * fStack_1e0);
  iVar1 = FUN_00b3d350();
  fVar6 = FUN_00b7e4d0(iVar1);
  if ((float10)local_1f8 < fVar6 + (float10)200.0) {
    FUN_00b16dc0(&fStack_158,param_2);
    fStack_144 = fStack_1fc - fStack_1d8;
    fStack_148 = fStack_200 - fStack_1dc;
    fVar10 = fStack_204 - fStack_1e0;
    fStack_150 = fStack_1d8;
    fStack_154 = fStack_1dc;
    fStack_158 = fStack_1e0;
    fStack_14c = 1.0 / SQRT(fVar10 * fVar10 + fStack_148 * fStack_148 + fStack_144 * fStack_144);
    fStack_148 = fStack_148 * fStack_14c;
    fStack_144 = fStack_144 * fStack_14c;
    fStack_14c = fStack_14c * fVar10;
    fStack_134 = fStack_148 * fStack_1c4 - fStack_144 * fStack_1c8;
    fStack_12c = fStack_1c8 * fStack_14c - fStack_1cc * fStack_148;
    fStack_130 = fStack_1cc * fStack_144 - fStack_1c4 * fStack_14c;
    fVar10 = 1.0 / SQRT(fStack_134 * fStack_134 + fStack_130 * fStack_130 + fStack_12c * fStack_12c)
    ;
    fStack_134 = fVar10 * fStack_134;
    fStack_130 = fStack_130 * fVar10;
    fStack_12c = fStack_12c * fVar10;
    fStack_210 = fStack_148 * fStack_134 - fStack_130 * fStack_14c;
    fStack_214 = fStack_12c * fStack_14c - fStack_144 * fStack_134;
    fStack_218 = fStack_130 * fStack_144 - fStack_12c * fStack_148;
    local_1f8 = 1.0 / SQRT(fStack_218 * fStack_218 +
                           fStack_214 * fStack_214 + fStack_210 * fStack_210);
    fStack_218 = local_1f8 * fStack_218;
    fStack_214 = fStack_214 * local_1f8;
    fStack_210 = fStack_210 * local_1f8;
    fStack_11c = fStack_204;
    fStack_118 = fStack_200;
    fStack_114 = fStack_1fc;
    local_208 = 0.0;
    fStack_140 = fStack_218;
    fStack_13c = fStack_214;
    fStack_138 = fStack_210;
    uVar3 = FUN_00b181d0(&fStack_158,&local_208);
    if ((char)uVar3 != '\0') {
      FUN_00b16490(&fStack_158,local_208);
      FUN_00b17790(&fStack_158,'\x01');
      fStack_1e0 = fStack_158;
      fStack_1dc = fStack_154;
      fStack_1d8 = fStack_150;
      fStack_204 = fStack_11c;
      fStack_200 = fStack_118;
      fStack_1fc = fStack_114;
    }
    if ((iStack_110 != 0) && (*(int *)(iStack_110 + -4) != 0)) {
      FUN_00f47380(iStack_110);
    }
  }
  fStack_1c0 = fStack_204 - fStack_1e0;
  fStack_1bc = fStack_200 - fStack_1dc;
  fStack_1b8 = fStack_1fc - fStack_1d8;
  pfVar2 = (float *)FUN_0069b440(afStack_80,&fStack_1c0,&fStack_1cc);
  pfVar2 = FUN_00472b80(&fStack_218,pfVar2,0.0);
  fStack_1a8 = *pfVar2;
  fStack_1a4 = pfVar2[1];
  fStack_1a0 = pfVar2[2];
  fStack_19c = pfVar2[3];
  fStack_218 = fStack_1e0;
  fStack_214 = fStack_1dc;
  fStack_210 = fStack_1d8;
  puVar4 = (undefined4 *)FUN_00bd7270(afStack_40,&fStack_1a8);
  FUN_0045dca0(afStack_80,puVar4);
  pfVar2 = afStack_80;
  pfVar5 = afStack_198;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar5 = pfVar5 + 1;
  }
  fStack_168 = fStack_218;
  fStack_164 = fStack_214;
  *(float *)((int)this + 0xb4) = fStack_1e0;
  fStack_160 = fStack_210;
  *(float *)((int)this + 0xb8) = fStack_1dc;
  *(float *)((int)this + 0xc0) = fStack_204;
  *(float *)((int)this + 0xbc) = fStack_1d8;
  *(float *)((int)this + 0xc4) = fStack_200;
  *(float *)((int)this + 200) = fStack_1fc;
  FUN_007c4ba0(param_2,0x40000000);
  FUN_007c4bc0(param_2,0x453b8000);
  FUN_007c5350(param_2,*(float *)((int)this + 0x70));
  FUN_007c4c40(param_2,afStack_198);
  FUN_0101ad50();
  FUN_01042480(&fStack_1b4,(float *)((int)this + 0xb4));
  iVar1 = FUN_00b3d280();
  if (iVar1 != 0) {
    fVar10 = fStack_1b4 * 0.5;
    this_00 = (void *)FUN_00b3d280();
    FUN_00b10540(this_00,fStack_1b0,fStack_1ac,fVar10);
  }
  return;
}
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef local_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef local_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef local_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef afStack_198
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef iStack_110
#undef afStack_80
#undef afStack_40
#undef DAT_016dd3d8
#undef DAT_016dd408
#undef DAT_016dd414
#undef DAT_016dd444
#undef DAT_016dd448
#undef DAT_016dd44c
#undef _DAT_016dd3d4
#define DAT_016dd3d8 (*(float *)GIMG(0x16dd3d8))
#define DAT_016dd408 (*(float *)GIMG(0x16dd408))
#define DAT_016dd414 (*(float *)GIMG(0x16dd414))
#define DAT_016dd444 (*(undefined4 *)GIMG(0x16dd444))
#define DAT_016dd448 (*(undefined4 *)GIMG(0x16dd448))
#define DAT_016dd44c (*(undefined4 *)GIMG(0x16dd44c))

// FUN_0101fb40 @ 0x0101fb40
/* GHIDRA-STUB: body failed to compile as C: 'DAT_016dd42c_1' undeclared (first use in this function); did you mean 'DAT_016dd42c'? @@ GHIDRA_PART(uchar, DAT_016dd42c_1, 0) = '3'; */
void FUN_0101fb40_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0101fb40_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_EDI;
  float fVar10;
  uint uStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  undefined4 *local_8 [2];
  
  piVar1 = (int *)(param_1 + 0x14);
  if (*piVar1 == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))();
    }
    (**(code **)(*piVar4 + 0x2c))(0x521d0174,0x2ae0c7e,piVar1);
  }
  DAT_016dd3fe = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x469153d,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3fe = *(undefined1 *)puVar5;
  }
  DAT_016dd43c = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a051,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd43c = *puVar5;
  }
  DAT_016dd438 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a052,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd438 = *puVar5;
  }
  DAT_016dd434 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a050,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd434 = *puVar5;
  }
  DAT_016dd430 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60974,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd430 = *puVar5;
  }
  DAT_016dd42c = '3';
  DAT_016dd42c_1._0_1_ = '3';
  DAT_016dd42c_1._1_1_ = '3';
  DAT_016dd42c_1._2_1_ = '?';
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60975,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pcVar6 = (char *)FUN_0041ea70(local_8[0]);
    _DAT_016dd42c = *(undefined4 *)pcVar6;
  }
  _DAT_016dd428 = 0x3ecccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0xe0e60976,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd428 = *puVar5;
  }
  _DAT_016dd424 = 0x3e800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffab,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd424 = *puVar5;
  }
  _DAT_016dd420 = 0x3cf5c28f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffaa,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd420 = *puVar5;
  }
  _DAT_016dd41c = 0x3cf5c28f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4e53ffa9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd41c = *puVar5;
  }
  DAT_016dd418 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4658312,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd418 = *puVar5;
  }
  DAT_016dd414 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46c082b,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd414 = *puVar5;
  }
  _DAT_016dd410 = 0x43480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46d60ad,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd410 = *puVar5;
  }
  DAT_016dd40c = 60.0;
  fVar10 = 60.0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a064,local_8), fVar10 = DAT_016dd40c,
      cVar3 != '\0')) && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(local_8[0]);
    fVar10 = *pfVar7;
  }
  DAT_016dd40c = fVar10 * 0.017453292;
  DAT_016dd408 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775d9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd408 = *puVar5;
  }
  _DAT_016dd404 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775e6,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd404 = *puVar5;
  }
  _DAT_016dd400 = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x48775e8,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd400 = *puVar5;
  }
  DAT_016dd3d8 = 0x3d4ccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5baf74f,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3d8 = *puVar5;
  }
  _DAT_016dd3d4 = 0x3a83126f;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5baf750,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3d4 = *puVar5;
  }
  DAT_016dd441 = 1;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a0b118,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd441 = *(undefined1 *)puVar5;
  }
  DAT_016dd440 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb05,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd440 = *(undefined1 *)puVar5;
  }
  DAT_016dd3ff = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb09,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3ff = *(undefined1 *)puVar5;
  }
  DAT_016dd3fc = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb1c,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd3fc = *(undefined1 *)puVar5;
  }
  DAT_016dd38b = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb23,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd38b = *(undefined1 *)puVar5;
  }
  DAT_016dd38a = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4a4bb27,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd38a = *(undefined1 *)puVar5;
  }
  _DAT_016dd3f8 = 0x40a00000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x49a1d5e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f8 = *puVar5;
  }
  DAT_016dd3dc = 15.0;
  fVar10 = 15.0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a061,local_8), fVar10 = DAT_016dd3dc,
      cVar3 != '\0')) && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    pfVar7 = (float *)FUN_0041ea70(local_8[0]);
    fVar10 = *pfVar7;
  }
  DAT_016dd3dc = fVar10 * 0.017453292;
  _DAT_016dd3f4 = 0x44610000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x63c0263,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f4 = *puVar5;
  }
  _DAT_016dd3f0 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x63c0261,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3f0 = *puVar5;
  }
  _DAT_016dd3ec = 0x447a0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6295b9e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3ec = *puVar5;
  }
  DAT_016dd3e8 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x37e593a,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3e8 = *puVar5;
  }
  _DAT_016dd3e4 = 0x43fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6491aed,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3e4 = *puVar5;
  }
  _DAT_016dd3e0 = 0x44480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6491aef,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3e0 = *puVar5;
  }
  DAT_016dd389 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x6046db3,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd389 = *(undefined1 *)puVar5;
  }
  DAT_016dd3d0 = 0x41a00000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a021,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3d0 = *puVar5;
  }
  DAT_016dd3cc = 0x41a80000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62fd07e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3cc = *puVar5;
  }
  _DAT_016dd3c8 = 0x41c80000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1ab,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3c8 = *puVar5;
  }
  DAT_016dd3c4 = 0x42480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1ad,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3c4 = *puVar5;
  }
  DAT_016dd3c0 = 0x43fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb1b7,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3c0 = *puVar5;
  }
  _DAT_016dd3bc = 0x44480000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5e3dcee,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd3bc = *puVar5;
  }
  DAT_016dd3b8 = 0x450fc000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62ff0ce,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3b8 = *puVar5;
  }
  DAT_016dd3b4 = 0x45160000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a020,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3b4 = *puVar5;
  }
  DAT_016dd3b0 = 0;
  DAT_016dd3ac = 0;
  FUN_006a08b0((int *)*piVar1,(int *)0x632c41b,0x16dd3ac,&DAT_016dd3b0,unaff_EDI);
  DAT_016dd3a8 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4657fb9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a8 = *puVar5;
  }
  DAT_016dd3a4 = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46ab5aa,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a4 = *puVar5;
  }
  DAT_016dd3a0 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a46e,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd3a0 = *puVar5;
  }
  DAT_016dd39c = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a472,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd39c = *puVar5;
  }
  DAT_016dd398 = 0x44fa0000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x665ed99,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd398 = *puVar5;
  }
  DAT_016dd394 = 0x48435000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x665ed9c,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd394 = *puVar5;
  }
  _DAT_016dd390 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x3277323,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd390 = *puVar5;
  }
  _DAT_016dd38c = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x3277324,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    _DAT_016dd38c = *puVar5;
  }
  DAT_016dd388 = 0;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x4691389,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 1)) {
    puVar5 = FUN_0041e920(local_8[0]);
    DAT_016dd388 = *(undefined1 *)puVar5;
  }
  DAT_016dd350 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5a3,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd350 = *puVar5;
  }
  DAT_016dd34c = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5b2,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(local_8[0]);
    DAT_016dd34c = *puVar5;
  }
  puStack_10 = (undefined4 *)0x0;
  uStack_18 = 0;
  FUN_006a0920((int *)*piVar1,(int *)0x632a03b,(int)&uStack_18,&puStack_10,unaff_EDI);
  uVar8 = (int)DAT_016dda18 - DAT_016dda14 >> 3;
  if (uVar8 < uStack_18) {
    FUN_00479830(&DAT_016dda14,DAT_016dda18,uStack_18 - uVar8,local_8);
  }
  else {
    FUN_00530c80(&DAT_016dda14,(undefined4 *)(DAT_016dda14 + uStack_18 * 8),DAT_016dda18);
  }
  iVar9 = 0;
  if (0 < (int)uStack_18) {
    do {
      *(undefined4 *)(DAT_016dda14 + iVar9 * 8) = puStack_10[iVar9 * 2];
      *(float *)(DAT_016dda14 + 4 + iVar9 * 8) = (float)puStack_10[iVar9 * 2 + 1] * 0.017453292;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uStack_18);
  }
  DAT_016dd384 = 0x3dcccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a001,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd384 = *puVar5;
  }
  DAT_016dd380 = 0x3e4ccccd;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62ff100,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd380 = *puVar5;
  }
  _DAT_016dd37c = 0x3f800000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x5e3e315,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    _DAT_016dd37c = *puVar5;
  }
  DAT_016dd378 = 0x41200000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x62eb105,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd378 = *puVar5;
  }
  DAT_016dd374 = 0x44bb8000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x195a000,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd374 = *puVar5;
  }
  DAT_016dd370 = 0;
  DAT_016dd36c = 0;
  FUN_006a08b0((int *)*piVar1,(int *)0x632a816,0x16dd36c,&DAT_016dd370,unaff_EDI);
  DAT_016dd368 = 0x469c4000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46bb221,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd368 = *puVar5;
  }
  DAT_016dd364 = 0x49f42400;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x46bb224,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd364 = *puVar5;
  }
  DAT_016dd360 = 0x469c4000;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a54d,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd360 = *puVar5;
  }
  DAT_016dd35c = 0x49f42400;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x632a54f,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    puVar5 = local_8[0];
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      puVar5 = (undefined4 *)*local_8[0];
    }
    DAT_016dd35c = *puVar5;
  }
  iStack_c = 0;
  uStack_14 = 0;
  FUN_006a0920((int *)*piVar1,(int *)0x3a8dee8,(int)&uStack_14,&iStack_c,unaff_EDI);
  uVar8 = (int)DAT_016dda2c - DAT_016dda28 >> 3;
  if (uVar8 < uStack_14) {
    FUN_00479830(&DAT_016dda28,DAT_016dda2c,uStack_14 - uVar8,local_8);
  }
  else {
    DAT_016dda2c = DAT_016dda2c +
                   ((int)((int)DAT_016dda2c - (DAT_016dda28 + uStack_14 * 8)) >> 3) * -2;
  }
  iVar9 = 0;
  if (0 < (int)uStack_14) {
    do {
      *(undefined4 *)(DAT_016dda28 + iVar9 * 8) = *(undefined4 *)(iStack_c + iVar9 * 8);
      *(float *)(DAT_016dda28 + 4 + iVar9 * 8) = *(float *)(iStack_c + 4 + iVar9 * 8) * 0.017453292;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uStack_14);
  }
  DAT_016dd358 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5b9,local_8), cVar3 != '\0')) &&
     (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
    if ((*(byte *)(local_8[0] + 4) & 0x30) != 0) {
      local_8[0] = (undefined4 *)*local_8[0];
    }
    DAT_016dd358 = *local_8[0];
  }
  DAT_016dd354 = DAT_016dd434;
  if ((((int *)*piVar1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))(0x61ca5d4,local_8), cVar3 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
    if ((*(byte *)(puStack_10 + 4) & 0x30) != 0) {
      puStack_10 = (undefined4 *)*puStack_10;
    }
    DAT_016dd354 = *puStack_10;
  }
  return;
#endif

// FUN_01020fc0 @ 0x01020fc0 (SporeApp(V2).c:1929726) [ci_lift, vcall_this]
void FUN_01020fc0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_0101fb40(param_1);
  FUN_0101b0f0(param_1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x18) = piVar1;
  *(int *)(param_1 + 0x1c) = iVar2;
  *(undefined **)(param_1 + 0x20) = &DAT_01495900;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0xf62def);
  }
  return;
}

// FUN_013a0c40 @ 0x013a0c40 (SporeApp(V2).c:2475300) [code_label, frame]
void FUN_013a0c40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00692ca0();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mScaleFactor";
  local_3c[1] = (char *)0x3a212e6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xbc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCenter";
  local_3c[1] = (char *)0x3a212f4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6e64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtCurrent";
  local_3c[1] = (char *)0x3a21303;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x98;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6ea0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLookAtVelocity";
  local_3c[1] = (char *)0x3a21318;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0xa4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6edc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOffsetCurrent";
  local_3c[1] = (char *)0x3a21342;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f18;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbba0;
  local_3c[0] = "mLastGalacticOffset";
  local_3c[1] = (char *)0x684df08;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = &LAB_006930f0;
  local_c = FUN_00695010;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f54;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomTarget";
  local_3c[1] = (char *)0x3a21345;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6f90;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = "mZoomVelocity";
  local_3c[1] = (char *)0x3a2135b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0xb8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6fcc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_3c[0] = (char *)((int)"EmLastDeltaPhi" + 1);
  local_3c[1] = (char *)0x22556ef;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[2] = (char *)0x80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7008;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
