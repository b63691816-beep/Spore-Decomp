/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0097d0c0 @ 0x0097d0c0 (SporeApp(V2).c:882573)
int FUN_0097d0c0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == -0x113a7c7e) {
    if (this != (void *)0x0) {
      return (int)this + 4;
    }
  }
  else {
    if (param_1 != -0x10c3b831) {
      iVar1 = FUN_00951240(this,param_1);
      return iVar1;
    }
    if (this != (void *)0x0) {
      return (int)this + 0xc;
    }
  }
  return 0;
}

// FUN_0097d270 @ 0x0097d270 (SporeApp(V2).c:882621) [frame, vcall_this]
void FUN_0097d270(void *this, void *param_1, float *param_2)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define afStack_a4 GHIDRA_FARR(float, [9], 0xa4)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define lStack_14 GHIDRA_FVAR(longlong, 0x14)
  
  if (*(int *)((int)this + 0x24) != 0) {
    piVar2 = (int *)FUN_0095bc10(param_1,0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
    fStack_bc = *param_2;
    fStack_b8 = param_2[1];
    fStack_b4 = param_2[2];
    fStack_b0 = param_2[3];
    if ((*(uint *)((int)this + 0x14) & 1) != 0) {
      iVar1 = *(int *)((int)this + 0x1c);
      fVar4 = (float)*(int *)(*(int *)((int)this + 0x24) + 0x1c) * *(float *)((int)this + 0x10);
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          fStack_bc = fStack_b4 - fVar4;
        }
        else if (iVar1 == 3) {
          fStack_bc = ((fStack_b4 - fStack_bc) - fVar4) * 0.5 + fStack_bc;
        }
      }
      fStack_b4 = fStack_bc + fVar4;
    }
    if ((*(uint *)((int)this + 0x14) & 2) != 0) {
      iVar1 = *(int *)((int)this + 0x20);
      fVar4 = (float)*(int *)(*(int *)((int)this + 0x24) + 0x20) * *(float *)((int)this + 0x10);
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          fStack_b8 = fStack_b0 - fVar4;
        }
        else if (iVar1 == 3) {
          fStack_b8 = ((fStack_b0 - param_2[1]) - fVar4) * 0.5 + param_2[1];
        }
      }
      fStack_b0 = fStack_b8 + fVar4;
    }
    uStack_74 = 0;
    uStack_70 = 2;
    uStack_6c = 3;
    fStack_60 = 0.0;
    fStack_5c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    uStack_50 = 0;
    SetStrength(&uStack_74,2);
    FUN_0096e3a0(&uStack_74,(undefined4 *)((int)this + 0x28),0);
    fVar4 = fStack_5c;
    fStack_24 = fStack_68;
    fStack_28 = fStack_64;
    fVar5 = -fStack_5c;
    fStack_c0 = -fStack_60;
    fStack_20 = (fVar5 + fStack_5c) * 0.5;
    fStack_18 = (fStack_c0 + fStack_60) * 0.5;
    fStack_4c = (fStack_60 - fStack_18) * (fStack_60 - fStack_18) +
                (fStack_5c - fStack_20) * (fStack_5c - fStack_20) + 1.0;
    uStack_ac = uStack_50 & 0xffffff;
    fStack_1c = fStack_60;
    fStack_a8 = SQRT(fStack_5c * fStack_5c + fStack_60 * fStack_60) + 1.0;
    fStack_38 = (*param_2 - fStack_a8) - fStack_68;
    fStack_34 = (param_2[1] - fStack_a8) - fStack_64;
    fStack_30 = param_2[2] + fStack_a8 + fStack_68;
    fStack_2c = param_2[3] + fStack_a8 + fStack_64;
    fStack_3c = fVar5;
    if (fStack_c0 <= fStack_60) {
      do {
        if (fVar5 <= fVar4) {
          dVar6 = floor((double)(fStack_c0 + fStack_24));
          fStack_48 = (float)dVar6;
          fVar3 = fVar5;
          do {
            dVar6 = floor((double)(fVar3 + fStack_28));
            fStack_40 = (float)dVar6;
            if ((fStack_48 != 0.0) || (fStack_40 != 0.0)) {
              fStack_80 = param_2[1] + fStack_40;
              afStack_a4[8] = *param_2 + fStack_48;
              fStack_78 = param_2[3] + fStack_40;
              fStack_7c = param_2[2] + fStack_48;
              fStack_44 = (fStack_54 / fStack_a8) *
                          (1.0 - ((fStack_c0 - fStack_18) * (fStack_c0 - fStack_18) +
                                 (fVar3 - fStack_20) * (fVar3 - fStack_20)) / fStack_4c) + fStack_58
              ;
              if (0.0 <= fStack_44) {
                if (1.0 < fStack_44) {
                  fStack_44 = 1.0;
                }
              }
              else {
                fStack_44 = 0.0;
              }
              fStack_44 = fStack_44 * 255.0;
              lStack_14 = (longlong)ROUND(fStack_44);
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
              if (*(int *)((int)this + 0x18) == 2) {
                afStack_a4[4] = 0.33333334;
                afStack_a4[5] = 0.33333334;
                afStack_a4[6] = 0.6666667;
                afStack_a4[7] = 0.6666667;
                afStack_a4[0] = 0.0;
                afStack_a4[1] = 0.0;
                afStack_a4[2] = 1.0;
                afStack_a4[3] = 1.0;
                FUN_0095ca40(piVar2,afStack_a4 + 8,afStack_a4,*(undefined4 ***)((int)this + 0x24),
                             afStack_a4 + 4,*(float *)((int)this + 0x10),
                             *(float *)((int)this + 0x10));
              }
              else if (*(int *)((int)this + 0x18) == 1) {
                FUN_0095c420(piVar2,afStack_a4 + 8,*(int *)((int)this + 0x24),
                             *(float *)((int)this + 0x10),*(float *)((int)this + 0x10),0.0,0.0);
              }
              else {
                FUN_0095c0d0(piVar2,afStack_a4 + 8,*(undefined4 *)((int)this + 0x24),&fStack_38);
              }
            }
            fVar3 = fVar3 + 1.0;
            fVar5 = fStack_3c;
          } while (fVar3 <= fVar4);
        }
        fStack_c0 = fStack_c0 + 1.0;
      } while (fStack_c0 <= fStack_1c);
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (*(int *)((int)this + 0x18) == 2) {
      fStack_a8 = 0.33333334;
      afStack_a4[0] = 0.33333334;
      afStack_a4[1] = 0.6666667;
      afStack_a4[2] = 0.6666667;
      afStack_a4[3] = 0.0;
      afStack_a4[4] = 0.0;
      afStack_a4[5] = 1.0;
      afStack_a4[6] = 1.0;
      FUN_0095ca40(piVar2,&fStack_c0,afStack_a4 + 3,*(undefined4 ***)((int)this + 0x24),&fStack_a8,
                   *(float *)((int)this + 0x10),*(float *)((int)this + 0x10));
      return;
    }
    if (*(int *)((int)this + 0x18) == 1) {
      FUN_0095c420(piVar2,&fStack_c0,*(int *)((int)this + 0x24),*(float *)((int)this + 0x10),
                   *(float *)((int)this + 0x10),0.0,0.0);
      return;
    }
    FUN_0095c0d0(piVar2,&fStack_c0,*(undefined4 *)((int)this + 0x24),&fStack_3c);
  }
  return;
}
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef fStack_a8
#undef afStack_a4
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef uStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef lStack_14

// FUN_0097d8d0 @ 0x0097d8d0 (SporeApp(V2).c:882810)
undefined4 * FUN_0097d8d0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01443040;
  param_1[4] = 0x3f800000;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014430e8;
  param_1[1] = &PTR_LAB_014430d0;
  param_1[3] = &PTR_FUN_01443088;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[7] = 3;
  param_1[8] = 3;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xc] = 3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  SetStrength(param_1 + 10,2);
  return param_1;
}
