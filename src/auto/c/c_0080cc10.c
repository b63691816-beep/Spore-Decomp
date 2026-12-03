/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0080cc10 @ 0x0080cc10 (SporeApp(V2).c:624323) [vcall_this]
void * FUN_0080cc10(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_0080cab0(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x10b) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x7aba01eb) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 9) - (iVar3 >> 0x1f)) * 0x42c;
  return param_1;
}

// FUN_0080cc80 @ 0x0080cc80 (SporeApp(V2).c:624342)
void FUN_0080cc80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x10b;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0080cb30(puVar1,(int)(puVar1 + -0x10b));
    }
    FUN_0080caf0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x42c),
                 *(void **)((int)this + 4));
    FUN_0080c9f0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x42c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x42c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080cd40;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x42c,&DAT_013f6b3c,0);
LAB_0080cd40: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0080cbd0((int)puVar1,(int)param_1,local_8);
  FUN_0080aee0(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0080cb30(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_0080cbd0((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x42c));
  FUN_0080aee0(param_1,puVar1,(int)this_00 + 0x42c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x42c + (int)local_8);
  return;
}

// FUN_0080cdd0 @ 0x0080cdd0 (SporeApp(V2).c:624400) [vcall_this]
void FUN_0080cdd0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 8),'\x01');
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0080cc10((void *)(param_1 + 0xc),*(void **)(param_1 + 0xc),*(undefined4 **)(param_1 + 0x10));
  return;
}

// FUN_0080ce20 @ 0x0080ce20 (SporeApp(V2).c:624424) [frame, vcall_this]
void FUN_0080ce20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x430);
  undefined4 *this_00;
  int *piVar1;
  undefined4 *puVar2;
#define local_42c GHIDRA_FARR(undefined **, [113], 0x42c)
#define local_268 GHIDRA_FARR(int, [149], 0x268)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  puVar2 = FUN_0080c840(local_42c,param_1);
  this_00 = *(undefined4 **)((int)this + 0x10);
  if (this_00 < *(undefined4 **)((int)this + 0x14)) {
    *(undefined4 **)((int)this + 0x10) = this_00 + 0x10b;
    if (this_00 != (undefined4 *)0x0) {
      FUN_0080cb30(this_00,(int)puVar2);
    }
  }
  else {
    FUN_0080cc80((void *)((int)this + 0xc),this_00,puVar2);
  }
  piVar1 = local_14;
  local_42c[0] = &PTR_FUN_01417cb0;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))((void *)(local_14));
    }
  }
  FUN_0080b8f0(local_268);
  return;
}
#undef local_42c
#undef local_268
#undef local_14

// FUN_0080ceb0 @ 0x0080ceb0 (SporeApp(V2).c:624460) [vcall_this]
undefined4 * FUN_0080ceb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417cb4;
  FUN_0080cdd0((int)this);
  FUN_0080b930((int *)((int)this + 0xc));
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080cf00 @ 0x0080cf00 (SporeApp(V2).c:624480)
void FUN_0080cf00(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01417d14;
  param_1[1] = &PTR_LAB_01417d04;
  param_1[3] = 3;
  param_1[4] = 0xffffffff;
  return;
}

// FUN_0080cf80 @ 0x0080cf80 (SporeApp(V2).c:624494) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0080cf80_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0080d518();
  undefined4 stack0xffffffac;
  int *piVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  float unaff_EBX;
  int unaff_EBP;
#define ppfStack_64 GHIDRA_FVAR(float **, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define pfStack_48 GHIDRA_FVAR(float *, 0x48)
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
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar2 = param_2[2];
  local_4c = this;
  if (fVar2 == 2.38221e-44) {
    pfStack_60 = (float *)0x0;
    ppfStack_64 = (float **)0x279b810;
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffff);
    }
    fVar2 = 1.8347243e-37;
    pfVar10 = &fStack_38;
    fStack_38 = 1.8347243e-37;
    fStack_34 = 1.8347248e-37;
    fStack_30 = 0.0;
    do {
      piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), fVar2,0);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_28 = -*pfVar4;
      fStack_24 = -pfVar4[1];
      fStack_30 = fStack_28 + *pfVar4;
      fStack_2c = fStack_24 + pfVar4[1];
      fStack_28 = pfVar4[2] + fStack_28;
      fStack_24 = pfVar4[3] + fStack_24;
      piVar1 = (int *)(**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &stack0xffffffac);
      piVar1 = (int *)*piVar1;
      piVar5 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &pfStack_60);
      if (piVar1 != (int *)*piVar5) {
        pfStack_48 = (float *)ghidra_f2p(((fStack_20 + fStack_28) * 0.5));
        fStack_44 = (fStack_1c + fStack_24) * 0.5;
        do {
          iVar8 = piVar1[-1];
          piVar5 = (int *)*piVar1;
          piVar1 = piVar1 + -1;
          iVar6 = (**(code **)(iVar8 + 0x1c))();
          (**(code **)(iVar8 + 0x7c))(1,iVar6 == 0x279e540);
          piVar7 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
          if (((piVar7 != (int *)0x0) &&
              (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xef3c47cf), piVar7 != (int *)0x0)) &&
             (iVar8 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7)), iVar8 != 0)) {
            iVar8 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            iVar8 = *(int *)(iVar8 + 0x20);
            iVar6 = (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            fStack_20 = 0.0;
            fStack_1c = 0.0;
            fStack_18 = (float)*(int *)(iVar6 + 0x1c);
            fStack_14 = (float)iVar8;
            (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &fStack_20);
          }
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          (**(code **)(*piVar1 + 100))
                    ((void *)(piVar1), *pfVar4 - ((pfVar4[2] + *pfVar4) * 0.5 - unaff_EBX),
                     pfVar4[1] - ((pfVar4[3] + pfVar4[1]) * 0.5 - ghidra_p2f((void *)(local_4c))));
          piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &ppfStack_64);
          param_1 = piStack_4;
          piVar1 = piVar5;
        } while (piVar5 != (int *)*piVar7);
      }
      pfVar10 = pfVar10 + 1;
      fVar2 = *pfVar10;
    } while (fVar2 != 0.0);
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
    uVar9 = (**(code **)(*param_1 + 0x98))((void *)(param_1));
    return uVar9 & 0xffffff00;
  }
  if (fVar2 != 2.52234e-44) {
    if (fVar2 == 1.3453206e-14) {
      pfStack_60 = (float *)0x80d236;
      fVar2 = (float)(**(code **)(*(int *)ghidra_f2p(*param_2) + 0x1c))((void *)ghidra_f2p((*param_2)));
      if (fVar2 == 1.8346454e-37) {
        pfStack_60 = (float *)0x0;
        ppfStack_64 = (float **)0x279bd58;
        piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
        fVar2 = 0.0;
        if (piVar1 != (int *)0x0) {
          uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x2c))((void *)ghidra_f2p((*param_2)));
          piStack_4 = (int *)(CONCAT31(GHIDRA_PART(uint3, piStack_4, 1),(char)(uVar9 >> 2)) & 0xffffff01);
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,piStack_4);
          if ((uVar9 >> 2 & 1) == 0) {
            uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x5c))((void *)ghidra_f2p((*param_2)), 0xffffff);
            return uVar9 & 0xffffff00;
          }
          uVar9 = (**(code **)(*(int *)ghidra_f2p(*param_2) + 0x5c))((void *)ghidra_f2p((*param_2)), 0xffffffff);
          return uVar9 & 0xffffff00;
        }
      }
    }
    else if (fVar2 != 1.68156e-44) {
      if (fVar2 == 2.94273e-44) {
        pfStack_60 = (float *)0x80d2d2;
        piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        pfStack_60 = (float *)0x80d2dd;
        pfVar10 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fStack_30 = *pfVar10;
        fStack_2c = pfVar10[1];
        fStack_28 = pfVar10[2];
        fStack_24 = pfVar10[3];
        pfStack_60 = (float *)0x80d311;
        pfVar10 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_40 = *pfVar10;
        fStack_38 = pfVar10[2];
        fStack_34 = pfVar10[3];
        fStack_3c = pfVar10[1];
        pfStack_60 = (float *)ghidra_f2p((fStack_2c -
                              ((fStack_24 + fStack_2c) * 0.5 - (fStack_34 + fStack_3c) * 0.5)));
        ppfStack_64 = (float **)ghidra_f2p(
                      (fStack_30 - ((fStack_28 + fStack_30) * 0.5 - (fStack_38 + fStack_40) * 0.5)));
        (**(code **)(*param_1 + 100))((void *)(param_1));
        fStack_38 = (fStack_40 - ghidra_p2f((void *)(pfStack_48))) / (fStack_30 - fStack_38);
        fVar2 = (fStack_3c - fStack_44) / (fStack_2c - fStack_34);
        if (fVar2 < fStack_38) {
          fStack_38 = fVar2;
        }
        fStack_30 = 1.0;
        fStack_34 = fStack_38;
        EA_UTFWin_Transform_Scale((void *)ghidra_f2p(param_2[6]),&fStack_38);
        (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
        uVar9 = (**(code **)(*param_1 + 0x98))((void *)(param_1));
        return uVar9 & 0xffffff00;
      }
      if ((fVar2 == 2.66247e-44) && ((((uint)param_2[4] ^ (uint)param_2[3]) & 8) != 0)) {
        pfStack_60 = (float *)0x80d456;
        fVar2 = (float)(**(code **)(*(int *)ghidra_f2p(*param_2) + 0x1c))((void *)ghidra_f2p((*param_2)));
        if ((fVar2 != 0.0) && (fVar2 != 1.8346454e-37)) {
          uVar9 = (uint)param_2[3] >> 3;
          if ((uVar9 & 1) == 0) {
            if (*(float *)((int)this + 0x10) == fVar2) {
              *(undefined4 *)((int)this + 0x10) = 0xffffffff;
            }
          }
          else {
            *(float *)((int)this + 0x10) = fVar2;
          }
          ppfStack_64 = (float **)0x279bad0;
          pfStack_48 = &fStack_30;
          fStack_30 = 1.8347243e-37;
          fStack_2c = 1.8347248e-37;
          fStack_28 = 0.0;
          do {
            pfStack_60 = (float *)0x0;
            piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
            if (piVar1 != (int *)0x0) {
              pfStack_60 = &fStack_40;
              ppfStack_64 = (float **)0x80d4d3;
              piVar3 = (int *)(**(code **)(*piVar1 + 0xcc))((void *)(piVar1));
              piVar3 = (int *)*piVar3;
              ppfStack_64 = &pfStack_48;
              piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1));
              if (piVar3 != (int *)*piVar5) {
                do {
                  piVar5 = (int *)*piVar3;
                  piVar3 = piVar3 + -1;
                  if ((uVar9 & 1) == 0) {
LAB_0080d518: ;
                    param_2 = (float *)((uint)param_2 & 0xffffff00);
                  }
                  else {
                    pfStack_60 = (float *)0x80d50a;
                    iVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
                    param_2 = (float *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
                    if (iVar8 != *(int *)((int)local_4c + 0x10)) goto LAB_0080d518;
                  }
                  pfStack_60 = param_2;
                  ppfStack_64 = (float **)&DAT_00000001;
                  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
                  if ((((uVar9 & 1) == 0) && (*(int *)(unaff_EBP + 0x10) < 0)) &&
                     (iVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3)), iVar8 == 0x279e540)) {
                    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
                  }
                  piVar7 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &local_4c);
                  piVar3 = piVar5;
                } while (piVar5 != (int *)*piVar7);
              }
            }
            pfStack_48 = pfStack_48 + 1;
            ppfStack_64 = (float **)ghidra_f2p(*pfStack_48);
            fVar2 = 0.0;
          } while (ppfStack_64 != (float **)0x0);
        }
      }
    }
  }
  return (uint)fVar2 & 0xffffff00;
}
#undef ppfStack_64
#undef pfStack_60
#undef local_4c
#undef pfStack_48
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
#undef fStack_14
#undef piStack_4

// GetInnerA @ 0x0080d5a0 (SporeApp(V2).c:624714)
int GetInnerA(int param_1)
{
  if ((param_1 != 0) && (param_1 != 0x250)) {
    return param_1 + -0x244;
  }
  return 0;
}

// InnerSetter_SetInnerFlag @ 0x0080d5c0 (SporeApp(V2).c:624725) [ramvar]
void InnerSetter_SetInnerFlag(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern undefined4 uRam0000024c;
  if (((this != (void *)0x0) && (this != (void *)0x250)) && (this != (void *)0x244)) {
    *(undefined1 *)((int)this + -4) = param_1;
    return;
  }
  uRam0000024c = param_1;
  return;
}

// GetInnerB @ 0x0080d5f0 (SporeApp(V2).c:624738)
int GetInnerB(int param_1)
{
  if (((param_1 != 0) && (param_1 != 0x250)) && (param_1 != 0x244)) {
    return param_1 + -0x1f0;
  }
  return 0x60;
}

// GetInnerBase @ 0x0080d610 (SporeApp(V2).c:624749)
int GetInnerBase(int param_1)
{
  if (param_1 != 0) {
    return param_1 + -0x250;
  }
  return 0;
}

// ShaderBind @ 0x0080d620 (SporeApp(V2).c:624760) [code_label, vcall_this]
undefined4 ShaderBind(int *param_1, uint param_2)
{
  extern uint LAB_0080d652();
  int *this;
  int *piVar1;
  undefined4 uVar2;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (this != (int *)0x0) {
    piVar1 = FUN_0082f6e0();
    if (this != piVar1) goto LAB_0080d652;
  }
  this = (int *)FUN_0082f630();
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), this);
LAB_0080d652: ;
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  uVar2 = FUN_0082e670(this,param_2);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0080d670 @ 0x0080d670 (SporeApp(V2).c:624782) [vcall_this]
undefined1 FUN_0080d670(int *param_1, undefined1 *param_2)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (iVar1 != 0) {
      iVar1 = FUN_0104c100(iVar1);
      goto LAB_0080d692;
    }
  }
  iVar1 = 0;
LAB_0080d692: ;
  ShaderBind(param_1,*(int *)(param_2 + 4) + iVar1);
  return *param_2;
}

// FUN_0080d710 @ 0x0080d710 (SporeApp(V2).c:624802) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0080d710_ghidra(int *param_1, undefined4 param_2, uint param_3_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_0080d6b0();
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8[0] = param_3;
  local_4 = param_2;
  return (undefined4)FUN_00807d30(param_1,&LAB_0080d6b0,local_8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// sDefaultModelLoader @ 0x0080d770 (SporeApp(V2).c:624816) [vcall_this]
void sDefaultModelLoader(undefined4 param_1, undefined4 param_2, int *param_3)
{
  (**(code **)(*param_3 + 0xc))((void *)(param_3), param_1,param_2,4);
  return;
}

// FUN_0080d790 @ 0x0080d790 (SporeApp(V2).c:624825)
void FUN_0080d790(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  *(char *)((int)this + 0x75) = param_1;
  if ((param_1 != '\0') && (param_2 == '\0')) {
    *(undefined1 *)((int)this + 0x76) = 1;
    return;
  }
  *(undefined1 *)((int)this + 0x76) = 0;
  return;
}

// FUN_0080d7c0 @ 0x0080d7c0 (SporeApp(V2).c:624839)
void FUN_0080d7c0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x77) = param_1;
  return;
}

// SetOnSphere @ 0x0080d7d0 (SporeApp(V2).c:624848)
void SetOnSphere(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x78) = param_1;
  return;
}

// FUN_0080d7e0 @ 0x0080d7e0 (SporeApp(V2).c:624857)
undefined4 FUN_0080d7e0(float *param_1, float *param_2)
{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return 0;
  }
  return 1;
}

// FUN_0080d810 @ 0x0080d810 (SporeApp(V2).c:624870) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_0080d810_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 **ppuVar6;
  undefined1 **ppuVar7;
  char *pcVar8;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
#define apuStack_58 GHIDRA_FARR(undefined1 *, [2], 0x58)
#define apuStack_50 GHIDRA_FARR(undefined1 *, [4], 0x50)
#define auStack_28 GHIDRA_FARR(undefined1, [12], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [24], 0x1c)
  
  uVar5 = 0;
  pcVar8 = (char *)((int)this + 0x1e4);
  do {
    if (*pcVar8 == '\0') {
      *(undefined1 *)((int)this + uVar5 * 0x14 + 0x1e4) = 1;
      apuStack_50[3] = (undefined1 *)0x80d856;
      (**(code **)(*param_1 + 0x38))((void *)(param_1));
      apuStack_50[2] = (undefined1 *)0x0;
      apuStack_50[3] = (undefined1 *)0x0;
      apuStack_50[1] = auStack_28;
      apuStack_50[0] = (undefined1 *)0x80d89f;
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      apuStack_58[0] = auStack_1c;
      apuStack_58[1] = (undefined1 *)ghidra_f2p(unaff_ESI);
      apuStack_50[0] = (undefined1 *)ghidra_f2p(unaff_EBX);
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffffc8,apuStack_50[2],0);
      (**(code **)(*param_1 + 0xc0))((void *)(param_1), &stack0xffffffc4,0,apuStack_50[0]);
      ppuVar6 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[3])) <= ghidra_p2f((void *)(apuStack_50[1]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 0xc);
      if (ghidra_p2f((void *)(*ppuVar6)) <= unaff_ESI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc4;
      }
      if (ghidra_p2f((void *)(*ppuVar6)) <= ghidra_p2f((void *)(apuStack_58[1]))) {
        ppuVar6 = apuStack_58 + 1;
      }
      puVar2 = *ppuVar6;
      ppuVar6 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[2])) <= ghidra_p2f((void *)(apuStack_50[0]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 8);
      if (ghidra_p2f((void *)(*ppuVar6)) <= unaff_EDI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc0;
      }
      if (ghidra_p2f((void *)(*ppuVar6)) <= ghidra_p2f((void *)(apuStack_58[0]))) {
        ppuVar6 = apuStack_58;
      }
      ppuVar7 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[1])) <= ghidra_p2f((void *)(apuStack_50[3]))) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 0xc);
      if (unaff_ESI < ghidra_p2f((void *)(*ppuVar7)) || unaff_ESI == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = (undefined1 **)&stack0xffffffc4;
      }
      if (ghidra_p2f((void *)(apuStack_58[1])) < ghidra_p2f((void *)(*ppuVar7)) || ghidra_p2f((void *)(apuStack_58[1])) == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = apuStack_58 + 1;
      }
      puVar3 = *ppuVar7;
      ppuVar7 = apuStack_50;
      if (ghidra_p2f((void *)(apuStack_50[0])) <= ghidra_p2f((void *)(apuStack_50[2]))) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 8);
      if (unaff_EDI < ghidra_p2f((void *)(*ppuVar7)) || unaff_EDI == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = (undefined1 **)&stack0xffffffc0;
      }
      if (ghidra_p2f((void *)(apuStack_58[0])) < ghidra_p2f((void *)(*ppuVar7)) || ghidra_p2f((void *)(apuStack_58[0])) == ghidra_p2f((void *)(*ppuVar7))) {
        ppuVar7 = apuStack_58;
      }
      puVar4 = *ppuVar7;
      piVar1 = (int *)((int)this + uVar5 * 0x14 + 0x1d4);
      *(int *)((int)this + uVar5 * 0x14 + 0x1dc) = (int)ghidra_p2f((void *)(*ppuVar6));
      *(int *)((int)this + uVar5 * 0x14 + 0x1e0) = (int)ghidra_p2f((void *)(puVar2));
      *piVar1 = (int)ghidra_p2f((void *)(puVar4));
      *(int *)((int)this + uVar5 * 0x14 + 0x1d8) = (int)ghidra_p2f((void *)(puVar3));
      return piVar1;
    }
    uVar5 = uVar5 + 1;
    pcVar8 = pcVar8 + 0x14;
  } while (uVar5 < 6);
  return (int *)0x0;
}
#undef apuStack_58
#undef apuStack_50
#undef auStack_28
#undef auStack_1c

// FUN_0080da50 @ 0x0080da50 (SporeApp(V2).c:624969) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0080da50_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_0067cad0();
  if (*(int *)(iVar3 + 0x38) == 0) {
    if ((*(char *)((int)this + 0x24c) != '\0') && (param_1 != (ushort *)0x0)) {
      FUN_007c4a60((void *)((int)this + 0x60),param_1);
      *(undefined1 *)((int)this + 0x1cc) = 0;
      iVar7 = *(int *)(param_1 + 4) - *(int *)param_1;
      iVar3 = *(int *)(param_1 + 6) - *(int *)(param_1 + 2);
      if ((iVar7 != 0) && (iVar3 != 0)) {
        piVar4 = (int *)SP_Renderer();
        iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
        fVar1 = (float)iVar7;
        if (iVar7 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar3;
        if (iVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_007c4b50((void *)((int)this + 0x60),(fVar1 * *(float *)(iVar5 + 0x1c)) / fVar2);
      }
    }
    FUN_007c3c50((void *)((int)this + 0x60),6);
    iStack_14 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0xc;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    if (0 < iStack_14) {
      param_1 = (ushort *)0x0;
      pvStack_10 = (void *)((int)this + 0x60);
      do {
        iVar3 = *(int *)((int)this + 0xc);
        iVar7 = **(int **)(iVar3 + (int)param_1);
        uVar6 = FUN_0082e4a0();
        (**(code **)(iVar7 + 0xc))
                  (*(undefined4 *)((int)param_1 + iVar3 + 8),
                   *(undefined4 *)((int)param_1 + iVar3 + 4),&pvStack_10,uVar6);
        param_1 = param_1 + 6;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  return;
}
#undef iStack_14
#undef pvStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0080db70 @ 0x0080db70
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000258' undeclared (first use in this function); did you mean 'UNK_00000258'? @@ return uRam00000258; */
undefined4 FUN_0080db70_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0080db70_ghidra");
  return (undefined4)0;
}
#if 0
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 8);
  }
  return uRam00000258;
#endif

// FUN_0080db90 @ 0x0080db90
/* GHIDRA-STUB: body failed to compile as C: 'uRam00000254' undeclared (first use in this function); did you mean 'UNK_00000254'? @@ return uRam00000254; */
undefined4 FUN_0080db90_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_0080db90_ghidra");
  return (undefined4)0;
}
#if 0
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return uRam00000254;
#endif

// FUN_0080dbb0 @ 0x0080dbb0 (SporeApp(V2).c:625053) [vcall_this]
void FUN_0080dbb0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 600) != 0) {
    piVar1 = *(int **)(param_1 + 600);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 600) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)SP_ModelManager();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), *(undefined4 *)(param_1 + 0x25c));
    *(undefined4 *)(param_1 + 0x25c) = 0;
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(undefined4 *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
    (**(code **)(**(int **)(param_1 + 0x250) + 0x7c))((void *)(*(int *)(param_1 + 0x250)));
    piVar1 = *(int **)(param_1 + 0x250);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x250) = 0;
                    // WARNING: Could not recover jumptable at 0x0080dc4a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_0080dc50 @ 0x0080dc50 (SporeApp(V2).c:625090) [vcall_this]
void FUN_0080dc50(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
                    // WARNING: Could not recover jumptable at 0x0080dc81. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_0080dc90 @ 0x0080dc90 (SporeApp(V2).c:625111) [vcall_this]
undefined4 FUN_0080dc90(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))((void *)(*(int *)(param_1 + 0x3c)), 0);
                    // WARNING: Could not recover jumptable at 0x0080dcc1. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      return uVar3;
    }
  }
  return 0;
}

// FUN_0080dcd0 @ 0x0080dcd0 (SporeApp(V2).c:625133) [code_label, frame]
void FUN_0080dcd0(int *param_1, int param_2, uint param_3_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_0080d6d0();
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 10000;
  local_4 = 0xffffd8f0;
  local_c[0] = 1;
  FUN_00807d30(param_1,&LAB_0080d6d0,local_c);
  local_10 = param_2 - local_8;
  local_14[0] = param_3;
  if (local_10 != 0) {
    FUN_00807d30(param_1,FUN_0080d670,local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0080dd50 @ 0x0080dd50 (SporeApp(V2).c:625156) [code_label, frame]
undefined4 FUN_0080dd50(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0080d6d0();
  int *piVar1;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    FUN_0067cad0();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    FUN_00807d30(piVar1,&LAB_0080d6d0,local_c);
    return local_8;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0080dda0 @ 0x0080dda0 (SporeApp(V2).c:625178) [vcall_this]
void FUN_0080dda0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  char cVar2;
  
  if (*(int **)((int)this + 0xc) != param_1) {
    if (*(char *)((int)this + 0x74) != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10));
    }
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int **)((int)this + 0xc) == (int *)0x0) || (param_2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(char *)((int)this + 0x74) = cVar2;
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x104))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x10));
    }
  }
  return;
}

// FUN_0080de20 @ 0x0080de20 (SporeApp(V2).c:625214) [vcall_this]
void FUN_0080de20(int param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar2 = *(int **)(param_1 + 0x18);
  piVar6 = *(int **)(param_1 + 0x14);
  while (piVar6 != piVar2) {
    iVar3 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar4 = (int *)SP_ModelManager();
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x32fab27,0);
    if (uVar5 < 0x40) {
      puVar1 = (uint *)(iVar3 + 0x44 + (uVar5 >> 5) * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)uVar5 & 0x1f));
    }
  }
  return;
}

// FUN_0080de80 @ 0x0080de80 (SporeApp(V2).c:625241) [vcall_this]
int * FUN_0080de80(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080dec0 @ 0x0080dec0 (SporeApp(V2).c:625265) [vcall_this]
int FUN_0080dec0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_start_fbd1b0 @ 0x0080df00 (SporeApp(V2).c:625283) [vcall_this]
int * do_move_start_fbd1b0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0080df50 @ 0x0080df50 (SporeApp(V2).c:625309)
int FUN_0080df50(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0x24c;
  }
  piVar1 = (int *)(iVar2 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// FUN_0080df80 @ 0x0080df80 (SporeApp(V2).c:625331) [vcall_this]
int FUN_0080df80(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + -0x24c);
  }
  piVar1 = puVar3 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_0080dfc0 @ 0x0080dfc0 (SporeApp(V2).c:625364)
void FUN_0080dfc0(int param_1)
{
  if (param_1 != 0) {
    FUN_0080dbb0(param_1 + -0x250);
    return;
  }
  FUN_0080dbb0(0);
  return;
}

// FUN_0080dfe0 @ 0x0080dfe0 (SporeApp(V2).c:625377) [frame, vcall_this]
void FUN_0080dfe0(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = 3.4028235e+38;
  local_14 = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_c = -3.4028235e+38;
  local_8 = -3.4028235e+38;
  local_4 = -3.4028235e+38;
  iVar5 = FUN_0067cad0();
  piVar1 = *(int **)(iVar5 + 0x3c);
  uVar7 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  uVar8 = 0;
  if (uVar7 != 0) {
    iVar5 = *(int *)((int)this + 0x14);
    do {
      iVar2 = *(int *)(iVar5 + uVar8 * 4);
      uVar3 = *(uint *)(iVar2 + 4);
      fVar12 = local_18;
      fVar13 = local_14;
      fVar14 = local_10;
      fVar9 = local_c;
      fVar10 = local_8;
      fVar4 = local_4;
      if (((uVar3 >> 0xf & 1) != 0) && ((uVar3 & 1) != 0)) {
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x60))((void *)(piVar1), iVar2);
        iVar5 = *(int *)((int)this + 0x14);
        iVar2 = *(int *)(iVar5 + uVar8 * 4);
        fVar12 = *(float *)(iVar2 + 0xc) + *pfVar6;
        fVar13 = *(float *)(iVar2 + 0x10) + pfVar6[1];
        fVar14 = *(float *)(iVar2 + 0x14) + pfVar6[2];
        fVar10 = *(float *)(iVar2 + 0x10) + pfVar6[4];
        fVar9 = *(float *)(iVar2 + 0xc) + pfVar6[3];
        fVar11 = *(float *)(iVar2 + 0x14) + pfVar6[5];
        fVar4 = fVar11;
        if (local_18 <= local_c) {
          if (fVar12 < local_18) {
            local_18 = fVar12;
          }
          if (local_c < fVar9) {
            local_c = fVar9;
          }
          if (fVar13 < local_14) {
            local_14 = fVar13;
          }
          if (local_8 < fVar10) {
            local_8 = fVar10;
          }
          if (fVar14 < local_10) {
            local_10 = fVar14;
          }
          fVar12 = local_18;
          fVar13 = local_14;
          fVar14 = local_10;
          fVar9 = local_c;
          fVar10 = local_8;
          fVar4 = local_4;
          if (local_4 < fVar11) {
            fVar4 = fVar11;
          }
        }
      }
      local_4 = fVar4;
      local_8 = fVar10;
      local_c = fVar9;
      local_10 = fVar14;
      local_14 = fVar13;
      local_18 = fVar12;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if (local_18 <= local_c) {
    FUN_00409dd0(&local_18,(ushort *)((int)this + 0x2c));
    *param_1 = (local_c + local_18) * 0.5;
    param_1[1] = (local_8 + local_14) * 0.5;
    param_1[2] = (local_4 + local_10) * 0.5;
    *param_2 = SQRT((local_8 - local_14) * (local_8 - local_14) +
                    (local_4 - local_10) * (local_4 - local_10) +
                    (local_c - local_18) * (local_c - local_18)) * 1.8;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0080e270 @ 0x0080e270 (SporeApp(V2).c:625483) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_0080e270_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0080e485();
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  uint *puVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  float unaff_EBX;
  int *piVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  float fVar11;
  float fVar12;
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  puVar6 = (undefined4 *)0x0;
  if (*(int *)((int)this + 0xc) == 0) return (uint)puVar6 & 0xffffff00;
  puVar6 = (undefined4 *)FUN_0080dd50((int)this);
  if (puVar6 != (undefined4 *)param_1) return (uint)puVar6 & 0xffffff00;
  piVar10 = *(int **)((int)this + 0x14);
  piVar3 = *(int **)((int)this + 0x18);
  if (piVar10 == piVar3) return (uint)puVar6 & 0xffffff00;
  puVar6 = (undefined4 *)SPUIHelpers_IsWindowVisibleRecursive(*(int **)((int)this + 0xc));
  if ((char)puVar6 == '\0') return (uint)puVar6 & 0xffffff00;
  if (*(char *)((int)this + 0x78) != '\0') {
    uVar7 = (**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)));
    fStack_60 = (float)(uVar7 >> 0x18) * 0.003921569;
    fStack_6c = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
    puStack_70 = (undefined4 *)ghidra_f2p(((float)(uVar7 >> 8 & 0xff) * 0.003921569));
    fStack_68 = (float)(uVar7 & 0xff) * 0.003921569;
  }
  do {
    iVar4 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar8 = (int *)SP_ModelManager();
    puVar6 = (undefined4 *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x32fab27,0);
    if (puVar6 < (undefined4 *)0x40) {
      puVar1 = (uint *)(iVar4 + 0x44 + ((uint)puVar6 >> 5) * 4);
      puVar6 = (undefined4 *)(1 << ((byte)puVar6 & 0x1f));
      *puVar1 = *puVar1 | (uint)puVar6;
    }
    if ((*(char *)((int)this + 0x78) != '\0') && ((*(uint *)(iVar4 + 4) >> 1 & 1) != 0)) {
      fStack_58 = fStack_6c;
      puStack_54 = puStack_70;
      uStack_50 = fStack_68;
      *(float *)(iVar4 + 0x4c) = fStack_6c;
      *(undefined4 **)(iVar4 + 0x50) = puStack_70;
      *(float *)(iVar4 + 0x54) = fStack_68;
      *(float *)(iVar4 + 0x58) = fStack_60;
      puVar6 = puStack_70;
    }
  } while (piVar10 != piVar3);
  if ((*(char *)((int)this + 0x75) == '\0') && (*(char *)((int)this + 0x76) == '\0'))
  goto LAB_0080e692;
  pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)));
  fStack_58 = *pfVar9;
  puStack_54 = (undefined4 *)ghidra_f2p(pfVar9[1]);
  uStack_50 = pfVar9[2];
  puStack_4c = (undefined4 *)ghidra_f2p(pfVar9[3]);
  (**(code **)(**(int **)((int)this + 0xc) + 0xc0))((void *)(*(int *)((int)this + 0xc)), &fStack_60,0,0);
  (**(code **)(**(int **)((int)this + 0xc) + 0xc0))
            ((void *)(*(int *)((int)this + 0xc)), &uStack_74,fStack_5c - fStack_64,fStack_58 - fStack_60);
  pfVar9 = (float *)((int)this + 100);
  puVar6 = (undefined4 *)FUN_0080d7e0((float *)&stack0xffffff88,pfVar9);
  if ((char)puVar6 == '\0') {
    puVar6 = (undefined4 *)FUN_0080d7e0((float *)&stack0xffffff80,(float *)((int)this + 0x6c));
    if ((char)puVar6 != '\0') goto LAB_0080e485;
    bVar5 = false;
  }
  else {
LAB_0080e485: ;
    bVar5 = true;
  }
  *pfVar9 = unaff_EBX;
  *(undefined4 *)((int)this + 0x68) = uStack_74;
  *(undefined4 *)((int)this + 0x6c) = unaff_ESI;
  *(undefined4 *)((int)this + 0x70) = unaff_EBP;
  if ((*pfVar9 < *(float *)((int)this + 0x6c)) &&
     (*(float *)((int)this + 0x68) < *(float *)((int)this + 0x70))) {
    puVar6 = GetMainWindowArea(&fStack_60);
    if ((0.0 <= *(float *)((int)this + 0x6c)) &&
       (((0.0 <= *(float *)((int)this + 0x70) && (*pfVar9 <= fStack_58 - fStack_60)) &&
        (*(float *)((int)this + 0x68) <= ghidra_p2f((void *)(puStack_54)) - fStack_5c)))) {
      if (bVar5) {
        fVar12 = *(float *)((int)this + 0x6c) - *pfVar9;
        fVar11 = *(float *)((int)this + 0x70) - *(float *)((int)this + 0x68);
        fVar2 = *pfVar9;
        FUN_007c5310(*(void **)((int)this + 8),(ushort)(int)ROUND(fVar2),
                     (ushort)(int)ROUND(*(float *)((int)this + 0x68)),(ushort)(int)ROUND(fVar12),
                     (ushort)(int)ROUND(fVar11));
        puVar6 = (undefined4 *)
                 FUN_007c4b50(*(void **)((int)this + 8),
                              (float)(int)ROUND(fVar12) / (float)(int)ROUND(fVar11));
        if (*(char *)((int)this + 0x76) == '\0') {
          FUN_007c53d0(*(void **)((int)this + 8),50.0);
          FUN_007c4ba0(*(void **)((int)this + 8),0x3c23d70a);
          FUN_0080dfe0(this,(float *)&puStack_70,(float *)&stack0xffffff88);
          FUN_00409930((undefined2 *)&uStack_50);
          FUN_007c40f0(*(void **)((int)this + 8),(ushort *)&uStack_50);
          uStack_50 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_50, 2) + 1,SUB42(uStack_50,0)) | 4);
          puStack_70 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(puStack_70)) - fStack_30 * fVar2));
          fStack_6c = fStack_6c - fStack_2c * fVar2;
          fStack_68 = fStack_68 - fStack_28 * fVar2;
          puStack_4c = puStack_70;
          fStack_48 = fStack_6c;
          fStack_44 = fStack_68;
          puVar6 = (undefined4 *)FUN_007c4d00(*(void **)((int)this + 8),&uStack_50);
        }
      }
LAB_0080e692: ;
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  return (uint)puVar6 & 0xffffff00;
}
#undef uStack_74
#undef puStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef puStack_54
#undef uStack_50
#undef puStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_30
#undef fStack_2c
#undef fStack_28

// FUN_0080e6b0 @ 0x0080e6b0 (SporeApp(V2).c:625622) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080e6b0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd4;
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  undefined4 *unaff_retaddr;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)((int)this + 0x38) = param_2;
  FUN_0082e4b0(param_4);
  FUN_0082e4c0(param_3);
  piVar4 = param_1;
  iVar6 = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    uStack_4 = puVar2[3];
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), &uStack_10);
  }
  iVar3 = FUN_0067cad0();
  if (*(uint *)((int)this + 0x38) < 0xf) {
    param_3 = (undefined4 *)(*(int *)((int)this + 0x40) + *(uint *)((int)this + 0x38) * 4);
  }
  else {
    param_3 = (undefined4 *)0x0;
  }
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
  piVar4 = (int *)SP_MessageServer();
  puVar2 = &param_2;
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x24e5e7f,puVar2,0);
  iVar7 = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2;
  if (0 < iVar7) {
    do {
      this_00 = *(void **)(*(int *)(iVar3 + 0xc) + iVar6 * 4);
      if ((*(char *)((int)this_00 + 0x77) != '\0') &&
         (uVar5 = FUN_0080e270(this_00,*(int *)(unaff_ESI + 0x38)), (char)uVar5 != '\0')) {
        FUN_007c3c50(*(void **)((int)this_00 + 8),6);
        piVar4 = (int *)(**(code **)(*(int *)*unaff_retaddr + 0x13c))((void *)(*unaff_retaddr));
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0,0,&stack0xffffffd4,param_1);
        if (*(int **)((int)this_00 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)((int)this_00 + 0x28) + 0xc))((void *)(*(int *)((int)this_00 + 0x28)), 0,0,&stack0xffffffd4,param_1);
        }
        FUN_0080de20((int)this_00);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x24e5e7f,&param_1,0);
  puVar2[0xe] = 0xffffffff;
  FUN_0082e4b0(0);
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0080e850 @ 0x0080e850 (SporeApp(V2).c:625693) [vcall_this]
undefined4 * FUN_0080e850(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01417dc4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  param_1[0xc] = DAT_0164cd08;
  param_1[0xd] = DAT_0164cd0c;
  param_1[0xe] = DAT_0164cd10;
  param_1[0xf] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x10,&DAT_0164ce30);
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  iVar2 = DoAllocateBuckets_e68c90(0x174,"UI/cSPUILayeredObject/cViewer",0);
  if (iVar2 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_007c3f70(iVar2);
  }
  param_1[2] = this;
  SP_cViewer_Init(this,'\0');
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x10,"UI/cObjectWindowWinProc",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = (int)&PTR_FUN_013ef094;
    piVar3[2] = 0;
    *piVar3 = (int)&PTR_FUN_01417d6c;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = (int)param_1;
  }
  piVar1 = (int *)param_1[4];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[4] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_0080e980 @ 0x0080e980 (SporeApp(V2).c:625761) [vcall_this]
int FUN_0080e980(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  uVar6 = 0;
  uVar3 = iVar2 >> 2;
  if (uVar3 != 0) {
    piVar5 = *(int **)((int)this + 0x14);
    do {
      if ((undefined4 *)*piVar5 == param_1) {
        (**(code **)(*(int *)*param_1 + 0x16c))((void *)(*param_1), param_1,0);
        puVar4 = *(undefined4 **)(*(int *)((int)this + 0x18) + -4);
        piVar5 = (int *)(*(int *)((int)this + 0x14) + uVar6 * 4);
        puVar1 = (undefined4 *)*piVar5;
        if (puVar4 != puVar1) {
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[0x10] = puVar4[0x10] + 1;
          }
          *piVar5 = (int)puVar4;
          if (puVar1 != (undefined4 *)0x0) {
            if ((int)puVar1[0x10] < 2) {
              (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
            }
            else {
              puVar1[0x10] = puVar1[0x10] + -1;
            }
          }
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
        puVar4 = (undefined4 *)**(int **)((int)this + 0x18);
        if (puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[0x10] < 2) {
            puVar4 = (undefined4 *)
                     (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
          }
          else {
            puVar4[0x10] = puVar4[0x10] + -1;
          }
        }
        *(undefined4 *)((int)this + 0x6c) = 0;
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < uVar3);
  }
  return (uint)(uint3)(iVar2 >> 10) << 8;
}

// FUN_0080ea50 @ 0x0080ea50 (SporeApp(V2).c:625819)
void FUN_0080ea50(void *param_1)
{
  if (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18)) {
    do {
      FUN_0080e980(param_1,(undefined4 *)**(undefined4 **)((int)param_1 + 0x14));
    } while (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18));
  }
  return;
}

// FUN_0080ea80 @ 0x0080ea80 (SporeApp(V2).c:625832) [vcall_this]
void FUN_0080ea80(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0080ead0 @ 0x0080ead0 (SporeApp(V2).c:625854) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0080ead0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_01417dc4;
  if (*piVar1 != param_1[6]) {
    do {
      FUN_0080e980(param_1,*(undefined4 **)*piVar1);
    } while (*piVar1 != param_1[6]);
  }
  FUN_007c3ba0(param_1[2]);
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    FUN_007c4000(iVar2);
    FUN_00f47380(iVar2);
  }
  param_1[2] = 0;
  if ((int *)param_1[3] != (int *)0x0) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      (**(code **)(*(int *)param_1[3] + 0x108))(param_1[4]);
    }
    piVar3 = (int *)param_1[3];
    if (piVar3 != (int *)0x0) {
      param_1[3] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  piVar3 = (int *)param_1[4];
  if (piVar3 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_005f3680((int *)*piVar1,(int *)param_1[6]);
  iVar2 = *piVar1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_0080ebc0 @ 0x0080ebc0 (SporeApp(V2).c:625911)
undefined4 * FUN_0080ebc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_01417df8;
  param_1[1] = &PTR_LAB_01417df4;
  puVar1 = param_1 + 9;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x18;
  FUN_007c3f70((int)(param_1 + 0x18));
  *(undefined1 *)(param_1 + 0x93) = 0;
  SP_cViewer_Init(param_1 + 0x18,'\0');
  memset(param_1 + 0x75,0,0x78);
  return param_1;
}

// FUN_0080ec40 @ 0x0080ec40 (SporeApp(V2).c:625937)
undefined4 * FUN_0080ec40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417df8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)this + 0x60);
  FUN_007c4000((int)this + 0x60);
  FUN_0080ea80((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080eca0 @ 0x0080eca0 (SporeApp(V2).c:625955) [ci_lift, vcall_unknown_this]
void FUN_0080eca0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01417e18;
  param_1[1] = &PTR_LAB_01417e14;
  if (param_1[0x96] != 0) {
    FUN_0080dbb0((int)param_1);
  }
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 4))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  *param_1 = &PTR_FUN_01417df8;
  param_1[1] = &PTR_LAB_01417df4;
  FUN_007c3ba0((int)(param_1 + 0x18));
  FUN_007c4000((int)(param_1 + 0x18));
  FUN_0080ea80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0080ed30 @ 0x0080ed30 (SporeApp(V2).c:625984)
undefined4 * FUN_0080ed30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0080eca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ed50 @ 0x0080ed50 (SporeApp(V2).c:625996)
undefined4 * FUN_0080ed50(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x264,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0080ebc0(puVar1);
    *puVar1 = &PTR_FUN_01417e18;
    puVar1[1] = &PTR_LAB_01417e14;
    puVar1[0x94] = 0;
    puVar1[0x95] = 0;
    puVar1[0x96] = 0;
    return puVar1 + 0x94;
  }
  return (undefined4 *)0x0;
}

// FUN_0080edb0 @ 0x0080edb0 (SporeApp(V2).c:626016) [ci_lift, unknown_ret]
undefined4 FUN_0080edb0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01417de4;
  param_1[1] = &PTR_LAB_01417dd4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x25;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0080ee10 @ 0x0080ee10 (SporeApp(V2).c:626045) [vcall_this]
undefined4 * FUN_0080ee10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01417de4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01417dd4;
  FUN_008e2b20((int *)((int)this + 0x40));
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
  }
  FUN_005c7f10((int *)((int)this + 0x20));
  FUN_005c7f10((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ee70 @ 0x0080ee70 (SporeApp(V2).c:626066)
undefined4 * FUN_0080ee70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0080ead0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0080ee90 @ 0x0080ee90 (SporeApp(V2).c:626078) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0080ee90_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080ef5e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080ef5e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0080efe0 @ 0x0080efe0 (SporeApp(V2).c:626153) [vcall_this]
void FUN_0080efe0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_0080f0ac;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0080f0ac: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_0080de80(piVar1,param_1,local_8);
  FUN_0080dec0(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_0080de80(param_1,piVar1,piVar4 + 1);
  FUN_0080dec0(param_1,piVar1,(int)(piVar4 + 1));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4;
  return;
}

// FUN_0080f140 @ 0x0080f140 (SporeApp(V2).c:626229) [vcall_this]
void FUN_0080f140(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-3];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    FUN_00780a50((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_0080f243;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0xc,&DAT_013f6b3c,0);
LAB_0080f243: ;
  piVar1 = *(int **)this;
  piVar4 = do_move_start_fbd1b0(piVar1,param_1,local_8);
  do_move_commit_fbd200(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    piVar4[1] = param_2[1];
    piVar4[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = do_move_start_fbd1b0(param_1,piVar1,piVar4 + 3);
  do_move_commit_fbd200(param_1,piVar1,(int)(piVar4 + 3));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(int **)((int)this + 4) = piVar5;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_0080f2e0 @ 0x0080f2e0 (SporeApp(V2).c:626311) [frame, vcall_this]
void FUN_0080f2e0(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_8 = param_2;
  local_4 = param_3;
  if (piVar1 < *(int **)((int)this + 0x14)) {
    *(int **)((int)this + 0x10) = piVar1 + 3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      piVar1[1] = param_2;
      piVar1[2] = param_3;
    }
  }
  else {
    FUN_0080f140((void *)((int)this + 0xc),piVar1,(int *)&local_c);
    param_1 = local_c;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0080f360 @ 0x0080f360 (SporeApp(V2).c:626349)
void FUN_0080f360(void *this, int *param_1, int param_2, int param_3)
{
  if (this != (void *)0x0) {
    FUN_0080f2e0((void *)((int)this + -0xc),param_1,param_2,param_3);
    return;
  }
  FUN_0080f2e0((void *)0x0,param_1,param_2,param_3);
  return;
}

// FUN_0080f380 @ 0x0080f380 (SporeApp(V2).c:626374) [ci_lift, regvars, vcall_this]
void FUN_0080f380_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0x25c) = param_1;
  piVar1 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,0);
  piVar1 = *(int **)((int)this + 600);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 600) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)((int)this + 600) + 0x140))((void *)(*(int *)((int)this + 600)), unaff_retaddr,0,1);
  (**(code **)(**(int **)((int)this + 600) + 0x134))((void *)(*(int *)((int)this + 600)), 1);
  iVar4 = 0x7f00;
  iVar3 = 0xd;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 600) + 0x13c))((void *)(*(int *)((int)this + 600)));
  FUN_0080f2e0(this,piVar1,iVar3,iVar4);
  return;
}

// cSPUILayerManager_Init @ 0x0080f530 (SporeApp(V2).c:626407) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 cSPUILayerManager_Init_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffb4;
  int iVar1;
  undefined4 in_EAX;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  uint uVar4;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    *(undefined1 *)(param_1 + 0x34) = 1;
    uStack_28 = 0x80f54b;
    piVar2 = (int *)SP_ModelManager();
    uStack_28 = 0;
    pcStack_2c = "UILayerModelWorld";
    uStack_30 = 0x32fab08;
    uStack_34 = 0x80f560;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        uStack_34 = 0x80f575;
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)(param_1 + 0x3c) = piVar3;
      if (piVar2 != (int *)0x0) {
        uStack_34 = 0x80f585;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    uStack_34 = 0x80f58a;
    piVar2 = (int *)SP_LightingManager();
    iVar1 = **(int **)(param_1 + 0x3c);
    uStack_34 = 1;
    iStack_38 = 0;
    piStack_3c = (int *)0x934d9760;
    uStack_40 = 0;
    uStack_44 = 0x4a497e9;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    (**(code **)(iVar1 + 0x140))();
    iStack_38 = 0xf;
    do {
      piVar2 = *(int **)(param_1 + 0x44);
      piStack_3c = (int *)0x0;
      if (piVar2 < *(int **)(param_1 + 0x48)) {
        *(int **)(param_1 + 0x44) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = 0;
        }
      }
      else {
        FUN_0080efe0((void *)(param_1 + 0x40),piVar2,(int *)&piStack_3c);
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
        }
      }
      iVar1 = *(int *)(param_1 + 0x44);
      piVar2 = *(int **)(param_1 + 0x3c);
      piVar3 = *(int **)(iVar1 + -4);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(iVar1 + -4) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      iStack_38 = iStack_38 + -1;
    } while (iStack_38 != 0);
    if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2) < 0x20) {
      _Dst = (void *)DoAllocateBuckets_e68c90(0x80,&DAT_013f6b3c,0);
      memcpy(_Dst,*(void **)(param_1 + 0xc),
             *(int *)(param_1 + 0x10) - (int)*(void **)(param_1 + 0xc));
      iVar1 = *(int *)(param_1 + 0xc);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar1 = *(int *)(param_1 + 0xc);
      *(void **)(param_1 + 0xc) = _Dst;
      *(void **)(param_1 + 0x10) = (void *)((int)_Dst + (*(int *)(param_1 + 0x10) - iVar1 >> 2) * 4)
      ;
      *(int *)(param_1 + 0x14) = (int)_Dst + 0x80;
    }
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,0x1e);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x134))((void *)(*(int *)(param_1 + 0x3c)), 1);
    uStack_44 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    iStack_38 = 0;
    piVar2 = (int *)SP_ModelManager();
    uVar4 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x32fab27,0);
    if (uVar4 < 0x40) {
      *(uint *)(&stack0xffffffb4 + (uVar4 >> 5) * 4) =
           *(uint *)(&stack0xffffffb4 + (uVar4 >> 5) * 4) | 1 << ((byte)uVar4 & 0x1f);
    }
    in_EAX = (**(code **)(**(int **)(param_1 + 0x3c) + 0x11c))((void *)(*(int *)(param_1 + 0x3c)), &stack0xffffffb4,&uStack_44,0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef uStack_44
#undef uStack_40
#undef piStack_3c
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef pcStack_2c
#undef uStack_28

// FUN_0080f730 @ 0x0080f730 (SporeApp(V2).c:626520) [frame, vcall_this]
int * FUN_0080f730(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"UI/cSPUILayeredObject",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0080e850(puVar2);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 < (int *)param_1[5]) {
    param_1[4] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_0080ee90(param_1 + 3,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  return piVar3;
}
#undef local_4

// FUN_0080f7c0 @ 0x0080f7c0 (SporeApp(V2).c:626565) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint FUN_0080f7c0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0080f854();
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar2 = param_1;
  uVar4 = 0;
  piVar3 = (int *)0x0;
  if (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((int *)*piVar3 == param_1) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        piVar3 = *(int **)((int)this + 0x24);
        if (piVar3 < *(int **)((int)this + 0x28)) {
          *(int **)((int)this + 0x24) = piVar3 + 1;
          piVar5 = piVar2;
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)piVar2;
            if (piVar2 == (int *)0x0) goto LAB_0080f854;
            piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        else {
          piVar3 = (int *)FUN_0080ee90((void *)((int)this + 0x20),piVar3,(int *)&param_1);
          piVar5 = param_1;
        }
        if (piVar5 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
LAB_0080f854: ;
        if ((int *)piVar2[3] != (int *)0x0) {
          if ((char)piVar2[0x1d] != '\0') {
            piVar3 = (int *)(**(code **)(*(int *)piVar2[3] + 0x108))(piVar2[4]);
          }
          piVar5 = (int *)piVar2[3];
          if (piVar5 != (int *)0x0) {
            piVar2[3] = 0;
            piVar3 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          *(undefined1 *)(piVar2 + 0x1d) = 0;
        }
        iVar1 = *(int *)((int)this + 0xc);
        piVar2 = *(int **)(*(int *)((int)this + 0x10) + -4);
        piVar5 = *(int **)(iVar1 + uVar4 * 4);
        if (piVar2 != piVar5) {
          if (piVar2 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          *(int **)(iVar1 + uVar4 * 4) = piVar2;
          if (piVar5 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
        if ((int *)**(int **)((int)this + 0x10) != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*(int *)**(int **)((int)this + 0x10) + 8))();
        }
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < (uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2));
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_0080f8e0 @ 0x0080f8e0 (SporeApp(V2).c:626640)
void FUN_0080f8e0(void *param_1)
{
  if (*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x10)) {
    do {
      FUN_0080f7c0(param_1,(int *)**(undefined4 **)((int)param_1 + 0xc));
    } while (*(int *)((int)param_1 + 0xc) != *(int *)((int)param_1 + 0x10));
  }
  FUN_005c2170((void *)((int)param_1 + 0x20),*(int **)((int)param_1 + 0x20),
               *(int **)((int)param_1 + 0x24));
  return;
}

// FUN_0080fa00 @ 0x0080fa00 (SporeApp(V2).c:626655)
void FUN_0080fa00(void *this, undefined4 param_1)
{
  if (this != (void *)0x0) {
    FUN_0080f380((void *)((int)this + -0x250),param_1);
    return;
  }
  FUN_0080f380((void *)0x0,param_1);
  return;
}

// FUN_0080fa20 @ 0x0080fa20 (SporeApp(V2).c:626668) [regvars, vcall_this]
undefined4 FUN_0080fa20(void *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x34) != '\0') {
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x1e);
    FUN_0080f8e0(param_1);
    piVar2 = (int *)((int)param_1 + 0x40);
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*piVar2 + iVar3);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(*piVar2 + iVar3) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x3c);
    FUN_00e25bd0(piVar2,(int *)*piVar2,*(int **)((int)param_1 + 0x44));
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x134))((void *)(*(int *)((int)param_1 + 0x3c)), 0);
    piVar2 = *(int **)((int)param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = (int *)SP_ModelManager();
    in_EAX = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x32fab08);
    *(undefined1 *)((int)param_1 + 0x34) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0080fac0 @ 0x0080fac0 (SporeApp(V2).c:626706) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 * FUN_0080fac0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0080d6d0();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_0067cad0();
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar3 == (int *)0x0) {
    puVar2 = *(undefined4 **)(iVar1 + 0x40);
  }
  else {
    FUN_0067cad0();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    FUN_00807d30(piVar3,&LAB_0080d6d0,local_c);
    if (local_8 < 0xf) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x40) + local_8 * 4);
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  pcVar5 = (code *)param_3;
  if (param_3 == (undefined *)0x0) {
    pcVar5 = sDefaultModelLoader;
  }
  puVar2 = (undefined4 *)(*pcVar5)(param_1,param_2,*puVar2);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
    puVar6 = &DAT_0164ce30;
    puVar7 = puVar2 + 7;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar2[6] = 0x3f800000;
    puVar2[3] = DAT_0164cd08;
    puVar2[4] = DAT_0164cd0c;
    puVar2[5] = DAT_0164cd10;
    *(undefined2 *)(puVar2 + 2) = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    param_3 = (undefined *)puVar2;
    piVar3 = (int *)SP_ModelManager();
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x32fab27,0);
    if (uVar4 < 0x40) {
      puVar2[(uVar4 >> 5) + 0x11] = puVar2[(uVar4 >> 5) + 0x11] & ~(1 << ((byte)uVar4 & 0x1f));
    }
    piVar3 = *(int **)(unaff_ESI + 0x18);
    if (piVar3 < *(int **)(unaff_ESI + 0x1c)) {
      *(int **)(unaff_ESI + 0x18) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)puVar2;
        puVar2[0x10] = puVar2[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)(unaff_ESI + 0x14),piVar3,(int *)&param_1);
      puVar2 = param_1;
    }
    *(undefined1 *)(unaff_ESI + 0x77) = 1;
    *(undefined4 *)(unaff_ESI + 0x6c) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (1 < (int)puVar2[0x10]) {
        puVar2[0x10] = puVar2[0x10] + -1;
        return puVar2;
      }
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
  }
  return puVar2;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0080fc50 @ 0x0080fc50 (SporeApp(V2).c:626793) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_0080fc50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar4 = &DAT_0164ce30;
    puVar5 = param_1 + 7;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_1[6] = 0x3f800000;
    param_1[3] = DAT_0164cd08;
    param_1[4] = DAT_0164cd0c;
    param_1[5] = DAT_0164cd10;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
    piVar1 = (int *)SP_ModelManager();
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x32fab27,0);
    if (uVar2 < 0x40) {
      param_1[(uVar2 >> 5) + 0x11] = param_1[(uVar2 >> 5) + 0x11] & ~(1 << ((byte)uVar2 & 0x1f));
    }
    param_1[0x10] = param_1[0x10] + 1;
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar1 < *(int **)((int)this + 0x1c)) {
      *(int **)((int)this + 0x18) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)param_1;
        param_1[0x10] = param_1[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)((int)this + 0x14),piVar1,(int *)&stack0xfffffffc);
    }
    if (param_1 != (undefined4 *)0x0) {
      if ((int)param_1[0x10] < 2) {
        (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
        this = unaff_ESI;
      }
      else {
        param_1[0x10] = param_1[0x10] + -1;
      }
    }
    *(undefined1 *)((int)this + 0x77) = 1;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  return param_1;
}

// cSPUILayoutObjectCollection_Init @ 0x0080fd60 (SporeApp(V2).c:626851) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0164cf58
#define DAT_0164cf58 (*(undefined1 *)GIMG(0x164cf58))
undefined4 cSPUILayoutObjectCollection_Init_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1[1];
  local_c = *param_1;
  local_4 = param_1[2];
  if (DAT_0164cf58 != '\0') {
    local_4 = local_4 & 0xffff42ff | 0x4200;
  }
  piVar2 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -4;
  }
  uVar4 = FUN_00812da0(iVar3);
  this_00 = (void *)((int)this + 8);
  EA_UTFWinTools_SerCollection_Init(this_00,uVar4,1);
  *(undefined1 *)((int)this + 0x8d) = 0;
  cVar1 = EA_UTFWinTools_SerCollection_Load(this_00,&local_c);
  if ((cVar1 == '\0') && (DAT_0164cf58 == '\0')) {
    local_4 = local_4 & 0xffff42ff | 0x4200;
    EA_UTFWinTools_SerCollection_Load(this_00,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0164cf58
#define DAT_0164cf58 (*(char *)GIMG(0x164cf58))

// FUN_0080fe10 @ 0x0080fe10 (SporeApp(V2).c:626891) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0080fe10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  char unaff_retaddr;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0x10))((void *)(*(int *)(param_1 + 0xc)), 0x2fbf2058);
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar2 != (int *)0x0) {
      uStack_14 = *(undefined4 *)(param_1 + 0x1c);
      uStack_10 = *(undefined4 *)(param_1 + 0x14);
      iVar1 = param_1 + 8;
      uStack_18 = 0xefbda3ff;
      uStack_c = 0x50f4731;
      uStack_8 = uStack_14;
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)), &uStack_18,iVar1);
        return;
      }
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &stack0xffffffe4,iVar1);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), &uStack_18,iVar1);
    }
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_0080feb0 @ 0x0080feb0 (SporeApp(V2).c:626927) [vcall_this]
void FUN_0080feb0(int *param_1)
{
  if (param_1[0x23] != 0) {
    FUN_006ad7c0(6);
                    // WARNING: Could not recover jumptable at 0x0080fece. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return;
  }
  return;
}

// FUN_0080fee0 @ 0x0080fee0 (SporeApp(V2).c:626942)
undefined4 FUN_0080fee0(void)
{
  return DAT_0164cf5c;
}

// EA_COM_interface_cast @ 0x0080ff20 (SporeApp(V2).c:626950)
undefined1 EA_COM_interface_cast(void)
{
  return DAT_0164cf58;
}

// FUN_0080ff50 @ 0x0080ff50 (SporeApp(V2).c:626958) [frame, vcall_this]
undefined4 FUN_0080ff50(void)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0x250fe9a2;
  local_8 = 0x50f4731;
  local_4 = 0xefbda3ff;
  piVar1 = (int *)FUN_008de1a0();
  uVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x510a95b,&local_c,3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// cSPUILayout_cSPUILayout @ 0x00810000 (SporeApp(V2).c:626977) [ci_lift, unknown_ret]
undefined4 cSPUILayout_cSPUILayout_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014181b0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00810020 @ 0x00810020 (SporeApp(V2).c:626993)
undefined4 * FUN_00810020(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_014181b0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}

// FUN_00810050 @ 0x00810050 (SporeApp(V2).c:627007) [vcall_this]
int FUN_00810050(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00810070 @ 0x00810070 (SporeApp(V2).c:627022)
undefined4 FUN_00810070(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x8c));
  }
  return 0;
}

// FUN_00810090 @ 0x00810090 (SporeApp(V2).c:627036) [ci_lift, unknown_ret]
undefined4 FUN_00810090_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if (iVar1 != 0) {
    *(void **)(iVar1 + 0x90) = this;
    *(undefined4 *)(iVar1 + 0x94) = param_1;
    *(undefined4 *)(iVar1 + 0x98) = param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUILayout_GetObjects @ 0x008100c0 (SporeApp(V2).c:627052)
int cSPUILayout_GetObjects(int param_1)
{
  return *(int *)(param_1 + 0x14) + 100;
}

// cSPUILayoutObjectCollection_cSPUILayoutObjectCollection @ 0x008100d0 (SporeApp(V2).c:627060)
undefined4 * cSPUILayoutObjectCollection_cSPUILayoutObjectCollection(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  EA_UTFWinTools_SerCollection_SerCollection(param_1 + 2);
  *param_1 = &PTR_FUN_014181d8;
  param_1[2] = &PTR_FUN_014181c0;
  param_1[0x22] = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  return param_1;
}

// cSPUILayoutObjectCollection_detach_parent @ 0x00810140 (SporeApp(V2).c:627079) [ci_lift, unknown_ret, vcall_this]
undefined4 cSPUILayoutObjectCollection_detach_parent_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 100);
  if (puVar4 != *(undefined4 **)(param_1 + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar2 != 0)) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
      }
    } while (puVar4 != *(undefined4 **)(param_1 + 0x68));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008101a0 @ 0x008101a0 (SporeApp(V2).c:627104) [vcall_this]
void FUN_008101a0(int *param_1)
{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x85) == '\0') {
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    cSPUILayoutObjectCollection_detach_parent((int)(param_1 + -2));
    piVar1 = (int *)param_1[0x20];
    if (piVar1 != (int *)0x0) {
      param_1[0x20] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_0080fe10((int)(param_1 + -2));
    FUN_009991e0(param_1);
    *(undefined1 *)((int)param_1 + 0x85) = 0;
  }
  return;
}

// cSPUILayoutObjectCollection_FindWindowByID @ 0x00810200 (SporeApp(V2).c:627126) [vcall_this]
int * cSPUILayoutObjectCollection_FindWindowByID(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)((int)this + 100);
  if (puVar3 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar2 == param_1) {
          return piVar1;
        }
        if ((param_2 != '\0') &&
           (piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), param_1,1), piVar1 != (int *)0x0)) {
          return piVar1;
        }
      }
    } while (puVar3 != *(undefined4 **)((int)this + 0x68));
  }
  return (int *)0x0;
}

// FUN_00810270 @ 0x00810270 (SporeApp(V2).c:627156) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00810270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))((void *)(*(int *)(param_1 + 4)), 0x2fbf2058);
    *(int **)(param_1 + 8) = piVar1;
    if (piVar1 != (int *)0x0) {
      uStack_18 = *(undefined4 *)(param_1 + 0xc);
      uStack_10 = *(undefined4 *)(param_1 + 0x14);
      uStack_14 = 0xefbda3ff;
      uStack_8 = 0x50f4731;
      uStack_c = uStack_18;
      uStack_4 = uStack_10;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &uStack_18,param_1);
      (**(code **)(**(int **)(param_1 + 8) + 0x14))((void *)(*(int *)(param_1 + 8)), &uStack_14,param_1);
    }
  }
  EA_UTFWin_Window_ResetChildWindowCache();
  if (*(code **)(param_1 + 0x8c) != (code *)0x0) {
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x88),0)
    ;
  }
  cSPUILayoutObjectCollection_detach_parent(param_1 + -8);
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00810310 @ 0x00810310 (SporeApp(V2).c:627192) [regvars, vcall_this]
undefined4 FUN_00810310(void *this, undefined4 param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)((int)this + 0x88) == 0) {
    *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  puVar4 = *(undefined4 **)((int)this + 100);
  if (puVar4 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
      if ((piVar1 != (int *)0x0) &&
         ((iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1)), iVar2 == *(int *)((int)this + 0x88) ||
          (iVar2 == 0)))) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
      }
    } while (puVar4 != *(undefined4 **)((int)this + 0x68));
  }
  uVar3 = FUN_00804f50('\x01');
  *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_008103a0 @ 0x008103a0 (SporeApp(V2).c:627225) [ci_lift, partial_var, vcall_this]
void FUN_008103a0_ghidra(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  param_1 = 0;
  param_2 = (uint)(param_2 == '\0') * 2 + -1 + *(int *)(iVar2 + 0xc);
  piVar3 = (int *)&param_2;
  if (param_2 < 1) {
    piVar3 = &param_1;
  }
  iVar1 = *piVar3;
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x7c))((void *)(*(int *)(iVar2 + 8)), 1,iVar1 == 0);
    }
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  return;
}

// FUN_00810400 @ 0x00810400 (SporeApp(V2).c:627251) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00810400_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014181e8;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  iVar2 = param_1[8];
  param_1[7] = 0;
  if (iVar2 != 0) {
    FUN_00903120(iVar2);
    FUN_00f47380(iVar2);
    param_1[8] = 0;
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// sym_1_DoCreateNode_fb3090 @ 0x00810520 (SporeApp(V2).c:627279) [vcall_this]
int sym_1_DoCreateNode_fb3090(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    piVar1 = (int *)*param_1;
    *(int *)(iVar2 + 0x10) = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int *)(iVar2 + 0x14) = param_1[1];
    *(int *)(iVar2 + 0x18) = param_1[2];
  }
  return iVar2;
}

// FUN_00810570 @ 0x00810570 (SporeApp(V2).c:627300)
undefined4 FUN_00810570(int param_1)
{
  if (*(int *)(param_1 + 0x14) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x88);
  }
  return 0;
}

// FUN_00810590 @ 0x00810590 (SporeApp(V2).c:627311) [regvars]
uint FUN_00810590(void *this, undefined4 param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    uVar1 = FUN_00810310(*(void **)((int)this + 0x14),param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// cSPUILayout_FindWindowByID @ 0x008105b0 (SporeApp(V2).c:627326)
int * cSPUILayout_FindWindowByID(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    piVar1 = cSPUILayoutObjectCollection_FindWindowByID(*(void **)((int)this + 0x14),param_1,param_2);
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_008105d0 @ 0x008105d0 (SporeApp(V2).c:627340) [vcall_this]
undefined4 * FUN_008105d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014181d8;
  *(int *)((int)this + 8) = (int)&PTR_FUN_014181c0;
  if (*(int **)((int)this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x88) + 4))((void *)(*(int *)((int)this + 0x88)));
  }
  FUN_00999110((int *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cSPUILayoutManager_GetWorldMainWindow @ 0x00810620 (SporeApp(V2).c:627358) [frame]
undefined4 cSPUILayoutManager_GetWorldMainWindow(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && (local_4 != (void *)0xffffffec)) {
    return *(undefined4 *)((int)local_4 + 0x1c);
  }
  return 0;
}
#undef local_4

// FUN_00810660 @ 0x00810660 (SporeApp(V2).c:627373) [frame]
void FUN_00810660(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && ((int)local_4 + 0x14 != 0)) {
    FUN_008103a0((int)local_4 + 0x14,(char)param_2);
  }
  return;
}
#undef local_4

// FUN_008106a0 @ 0x008106a0 (SporeApp(V2).c:627388) [ci_lift, frame, vcall_unknown_this]
void FUN_008106a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)((int)this + 0x10);
  if (*(int **)((int)this + 0x14) != local_4) {
    bVar5 = (char)param_1 == '\0';
    local_8 = 0;
    piVar4 = *(int **)((int)this + 0x14);
    do {
      piVar2 = eastl_RBTreeIncrement(piVar4);
      param_1 = piVar4[8] + (uint)bVar5 * 2 + -1;
      piVar3 = &param_1;
      if (param_1 < 1) {
        piVar3 = &local_8;
      }
      iVar1 = *piVar3;
      if (-1 < iVar1) {
        if (iVar1 < 2) {
          (**(code **)(*(int *)piVar4[7] + 0x7c))(1,iVar1 == 0);
        }
        piVar4[8] = iVar1;
      }
      piVar4 = piVar2;
    } while (piVar2 != local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00810730 @ 0x00810730 (SporeApp(V2).c:627426)
uint FUN_00810730(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x14);
  do {
    if (piVar2 == (int *)(param_1 + 0x10)) {
      return (uint)piVar2 & 0xffffff00;
    }
    piVar3 = eastl_RBTreeIncrement(piVar2);
    piVar1 = piVar2 + 8;
    piVar2 = piVar3;
  } while (*piVar1 != 0);
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// GetWorldVisibility @ 0x00810760 (SporeApp(V2).c:627447) [frame]
uint GetWorldVisibility(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  pvVar1 = local_4;
  if ((local_4 != (void *)((int)this + 0x10U)) && (pvVar1 = (void *)0x0, (int)local_4 + 0x14U != 0))
  {
    return CONCAT31((int3)((int)local_4 + 0x14U >> 8),*(int *)((int)local_4 + 0x20) == 0);
  }
  return (uint)pvVar1 & 0xffffff00;
}
#undef local_4

// FUN_008107b0 @ 0x008107b0 (SporeApp(V2).c:627465)
undefined4 * FUN_008107b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00810400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008107d0 @ 0x008107d0 (SporeApp(V2).c:627477) [regvars, vcall_this]
undefined4 FUN_008107d0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_4 == 0x510a95b) {
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x24,"App/SPUILayoutResource",0);
    piVar6 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar4[1] = 0;
      UNLOCK();
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = (int)&PTR_FUN_014181e8;
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      (**(code **)*piVar4)((void *)(piVar4));
      piVar6 = piVar4;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    puVar1 = (undefined4 *)piVar4[1];
    iVar2 = piVar4[2];
    piVar6[2] = *piVar4;
    piVar6[3] = 0x510a95b;
    piVar6[4] = iVar2;
    cVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar6,param_3,0x510a95b);
    if (cVar3 != '\0') {
      *puVar1 = piVar6;
      (**(code **)*piVar6)((void *)(piVar6));
      uVar5 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00810a50 @ 0x00810a50 (SporeApp(V2).c:627528) [vcall_this]
void FUN_00810a50(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00810a90 @ 0x00810a90 (SporeApp(V2).c:627550)
int * FUN_00810a90(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 4;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00810af0 @ 0x00810af0 (SporeApp(V2).c:627570) [ci_lift, unknown_ret]
undefined4 FUN_00810af0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00810b90 @ 0x00810b90 (SporeApp(V2).c:627600) [code_label]
undefined4 * FUN_00810b90(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00810be5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00810be5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00810be5: ;
  FUN_00810af0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// sym_1_DoInsertValue_fb3d90 @ 0x00810c20 (SporeApp(V2).c:627643)
void sym_1_DoInsertValue_fb3d90(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)sym_1_DoCreateNode_fb3090((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)sym_1_DoCreateNode_fb3090((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_00810df0 @ 0x00810df0 (SporeApp(V2).c:627705) [ci_lift, vcall_unknown_this]
void FUN_00810df0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00810df0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00810e30 @ 0x00810e30 (SporeApp(V2).c:627724) [vcall_this]
void FUN_00810e30(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00810efe;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00810efe: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00810f80 @ 0x00810f80 (SporeApp(V2).c:627799)
void * FUN_00810f80(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// cSPUILayoutManager_OpenLayout @ 0x00810fd0 (SporeApp(V2).c:627816) [frame, vcall_this]
int * cSPUILayoutManager_OpenLayout(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  undefined4 *puVar2;
  int *this_00;
  int *piVar3;
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/LayoutObjects",0);
  if (puVar2 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = cSPUILayoutObjectCollection_cSPUILayoutObjectCollection(puVar2);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  cVar1 = cSPUILayoutObjectCollection_Init(this_00,param_1);
  if (cVar1 != '\0') {
    uStack_54 = uStack_54 & 0xffffff00;
    uStack_50 = 0;
    piStack_4c = this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
    uStack_48 = uStack_54;
    uStack_44 = uStack_50;
    sym_1_DoInsertValue_fb3d90((void *)((int)this + 0x28),&uStack_54,(uint *)&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    uStack_10 = 0x22568e7;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_38 = 1;
    piStack_30 = this_00;
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x22568e7,&ppuStack_40,0);
    FUN_00421cf0(&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return this_00;
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return (int *)0x0;
}
#undef uStack_54
#undef uStack_50
#undef piStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef uStack_38
#undef piStack_30
#undef uStack_10
#undef uStack_8

// FUN_00811110 @ 0x00811110 (SporeApp(V2).c:627883) [frame, vcall_this]
undefined4 FUN_00811110(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar2 = param_1;
  sym_1_find_5c3d00((void *)((int)this + 0xc),local_24,(uint *)&param_1);
  if ((local_24[0] != (int)this + 0x10) && (local_24[0] != -0x14)) {
    return *(undefined4 *)(local_24[0] + 0x1c);
  }
  param_1 = (float)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  local_c = param_2;
  local_8 = 0;
  local_14 = fVar2;
  local_10 = fVar2;
  FUN_00810b90((void *)((int)this + 0xc),local_24,(uint *)&local_14);
  iVar3 = local_24[0];
  piVar4 = (int *)FUN_00957f30();
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  piVar4 = FUN_00806370();
  *(int **)(local_24[0] + 0x1c) = piVar4;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
  iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  param_1 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(**(int **)(local_24[0] + 0x1c) + 0x10))((void *)(*(int *)(local_24[0] + 0x1c)));
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fStack_1c = pfVar6[2] - *pfVar6;
  puVar1 = (undefined4 *)(local_24[0] + 0x1c);
  local_24[0] = 0;
  local_24[1] = 0;
  fStack_18 = param_1;
  (**(code **)(*(int *)*puVar1 + 0x6c))((void *)(*puVar1), local_24);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x50))((void *)(*(int *)(iVar3 + 0x1c)), fVar2);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))((void *)(*(int *)(iVar3 + 0x1c)), 1,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))((void *)(*(int *)(iVar3 + 0x1c)), 0x10,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0xac))((void *)(*(int *)(iVar3 + 0x1c)), 0);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x5c))((void *)(*(int *)(iVar3 + 0x1c)), 0xffffffff);
  return *(undefined4 *)(iVar3 + 0x1c);
}
#undef local_24
#undef fStack_1c
#undef fStack_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00811260 @ 0x00811260 (SporeApp(V2).c:627939)
int * FUN_00811260(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00810f80(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00811330 @ 0x00811330 (SporeApp(V2).c:627980) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00811330_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x130);
  extern uint LAB_00811462();
  undefined4 stack0x00000000;
  float fVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float *, 0x118)
#define local_114 GHIDRA_FVAR(float *, 0x114)
#define local_100 GHIDRA_FARR(float, [64], 0x100)
  
  if (*(int *)((int)param_1 + 0x88) == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = cSPUILayoutObjectCollection_FindWindowByID(param_1,-1,'\x01');
  if (piVar3 == (int *)0x0) {
    puVar7 = *(undefined4 **)((int)param_1 + 100);
    local_118 = local_100;
    local_114 = local_100;
    if (puVar7 != *(undefined4 **)((int)param_1 + 0x68)) {
      do {
        piVar3 = (int *)*puVar7;
        puVar7 = puVar7 + 1;
        fStack_12c = (float)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeeee8218);
        pfVar4 = local_114;
        if (fStack_12c != 0.0) {
          if (local_114 < &stack0x00000000) {
            pfVar4 = local_114 + 1;
            if (local_114 != (float *)0x0) {
              *local_114 = fStack_12c;
            }
          }
          else {
            FUN_0082f170(&local_118,local_114,&fStack_12c);
            pfVar4 = local_114;
          }
        }
        local_114 = pfVar4;
      } while (puVar7 != *(undefined4 **)((int)param_1 + 0x68));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 0x38))();
        fVar1 = *pfVar4;
        if (uVar8 == 0) {
          fStack_124 = pfVar4[1];
          fStack_120 = pfVar4[2];
          fVar9 = pfVar4[3];
          fStack_128 = fVar1;
LAB_00811462: ;
          fStack_11c = fVar9;
        }
        else {
          if (fVar1 <= fStack_128) {
            fStack_128 = fVar1;
          }
          if (pfVar4[1] <= fStack_124) {
            fStack_124 = pfVar4[1];
          }
          if (fStack_120 <= pfVar4[2]) {
            fStack_120 = pfVar4[2];
          }
          fVar9 = pfVar4[3];
          if (fStack_11c <= fVar9) goto LAB_00811462;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    uVar8 = 0;
    if ((int)local_114 - (int)local_118 >> 2 != 0) {
      do {
        pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 0x38))();
        (**(code **)(*(int *)ghidra_f2p(local_118[uVar8]) + 100))(pfVar4[1] - fStack_124,*pfVar4 - fStack_128);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)((int)local_114 - (int)local_118 >> 2));
    }
    if ((local_118 != (float *)0x0) && (local_118 != local_100)) {
      FUN_00f47380((int)local_118);
    }
  }
  else {
    piVar2 = *(int **)((int)param_1 + 0x88);
    iVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fStack_12c = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3), pfVar4[2] - *pfVar4,fStack_12c);
    (**(code **)(*piVar3 + 100))((void *)(piVar3), 0,0);
    (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,1);
  }
  uVar6 = FUN_00810310(param_1,(uint)*(byte *)((int)param_1 + 0x8c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_008115a0 @ 0x008115a0 (SporeApp(V2).c:628088) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
#undef DAT_0164cf58
#define DAT_0164cf58 (*(undefined1 *)GIMG(0x164cf58))
undefined4 FUN_008115a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  void **ppvVar6;
  undefined4 *puVar7;
  int iVar8;
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
  
  DAT_0164cf58 = 1;
  pvStack_14 = (void *)0x8115b3;
  piVar5 = (int *)GetServer();
  pvStack_14 = (void *)0x22568e7;
  pvStack_18 = param_1;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0xf62ade);
  FUN_006adc60(6,0x40);
  FUN_006adc60(8,0x20);
  iVar8 = 0xe4;
  do {
    FUN_00811110(param_1,*(float *)(iVar8 + ((int)GIMG(0x1544cc0))),*(undefined4 *)(iVar8 + ((int)GIMG(0x1544cc4))));
    iVar8 = iVar8 + -0xc;
  } while (-0xc < iVar8);
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  if (((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) &&
     ((int *)puVar7[7] != (int *)0x0)) {
    (**(code **)(*(int *)puVar7[7] + 0xac))(0xff000000);
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  puVar4 = *(undefined4 **)((int)param_1 + 0x18);
  puVar7 = puVar1;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    if ((uint)puVar3[4] < 0x614de4c) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[1];
      puVar7 = puVar3;
    }
  }
  if ((puVar7 == puVar1) || (0x614de4c < (uint)puVar7[4])) {
    puVar7 = puVar1;
  }
  ppvVar6 = (void **)0x0;
  if ((puVar7 != (undefined4 *)((int)param_1 + 0x10)) && (puVar7 != (undefined4 *)0xffffffec)) {
    pvStack_18 = (void *)(puVar7[8] + 1);
    pvStack_14 = (void *)0x0;
    ppvVar6 = &pvStack_18;
    if (puVar7[8] + 1 < 1) {
      ppvVar6 = &pvStack_14;
    }
    pvVar2 = *ppvVar6;
    if (-1 < (int)pvVar2) {
      if ((int)pvVar2 < 2) {
        ppvVar6 = (void **)(**(code **)(*(int *)puVar7[7] + 0x7c))(1,pvVar2 == (void *)0x0);
      }
      puVar7[8] = pvVar2;
    }
  }
  return CONCAT31((int3)((uint)ppvVar6 >> 8),1);
}
#undef pvStack_18
#undef pvStack_14
#undef DAT_0164cf58
#define DAT_0164cf58 (*(char *)GIMG(0x164cf58))

// FUN_008116e0 @ 0x008116e0 (SporeApp(V2).c:628172) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_008116e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define ppuStack_1c GHIDRA_FVAR(undefined **, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x8116e9;
  piVar3 = (int *)GetServer();
  uStack_c = 0xffffd8f1;
  uStack_10 = 0xf62ade;
  uStack_18 = 0x8116fd;
  iStack_14 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uStack_18 = 0x811702;
  piVar3 = (int *)GetServer();
  uStack_18 = 0xffffd8f1;
  ppuStack_1c = (undefined **)0x22568e7;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
  iVar1 = *(int *)(param_1 + 0x3c);
  while (iVar1 != 0) {
    piVar3 = *(int **)(param_1 + 0x30);
    piVar2 = (int *)piVar3[4];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
    eastl_RBTreeIncrement(piVar3);
    RBTreeErase(piVar3,(int *)(param_1 + 0x2c));
    if ((int *)piVar3[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[4] + 8))();
    }
    FUN_00f47380((int)piVar3);
    (**(code **)(piVar2[2] + 8))((void *)(piVar2 + 2));
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  ppuStack_1c = &PTR_LAB_014181a8;
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x70))((void *)(piVar3), 0,&ppuStack_1c);
  FUN_00957d30();
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x18));
  iVar1 = param_1 + 0x10;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar3 = (int *)FUN_00957f30();
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
  uVar4 = (**(code **)(*piVar3 + 0xe4))((void *)(piVar3));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef ppuStack_1c
#undef uStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_008117f0 @ 0x008117f0 (SporeApp(V2).c:628234) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008117f0_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x168);
  char param_2 = (char)param_2_;
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
#define local_165 GHIDRA_FVAR(undefined1, 0x165)
#define local_164 GHIDRA_FVAR(int *, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined **, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define local_100 GHIDRA_FARR(int, [64], 0x100)
  
  local_165 = 0;
  fVar7 = FUN_00805080();
  local_160 = (float)fVar7;
  local_164 = param_1;
  sym_1_find_5c3d00((void *)((int)this + 0x28),(int *)&local_15c,(uint *)&local_164);
  local_164 = (int *)((int)this + 0x2c);
  if (local_15c != local_164) {
    *(undefined1 *)(local_15c + 5) = 1;
    local_15c[6] = (int)local_160;
    if (param_2 == '\0') {
      puVar6 = (undefined4 *)param_1[0x19];
      if (puVar6 != (undefined4 *)param_1[0x1a]) {
        do {
          piVar3 = (int *)*puVar6;
          puVar6 = puVar6 + 1;
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xeeee8218);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
        } while (puVar6 != (undefined4 *)param_1[0x1a]);
      }
      FUN_00804f50('\x01');
    }
    else {
      local_15c[6] = (int)(local_160 - 6.0);
    }
    local_128 = 0x22568e7;
    LOCK();
    local_154 = 0;
    UNLOCK();
    local_158 = &PTR_FUN_013eb844;
    local_120 = 0;
    local_150 = 0;
    local_148 = local_15c[4];
    piVar3 = (int *)GetServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x22568e7,&local_158,0);
    local_165 = 1;
    FUN_00421cf0(&local_158);
  }
  local_118 = local_100;
  piVar3 = *(int **)((int)this + 0x30);
  local_114 = local_118;
  if (*(int **)((int)this + 0x30) != local_164) {
    do {
      piVar4 = eastl_RBTreeIncrement(piVar3);
      if (((char)piVar3[5] != '\0') && (5.0 < local_160 - (float)piVar3[6])) {
        piVar1 = piVar3 + 4;
        if (local_114 < &stack0x00000000) {
          piVar5 = local_114 + 1;
          if (local_114 != (int *)0x0) {
            piVar2 = (int *)*piVar1;
            *local_114 = (int)piVar2;
            if (piVar2 != (int *)0x0) {
              local_114 = piVar5;
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
              piVar5 = local_114;
            }
          }
        }
        else {
          FUN_00810e30(&local_118,local_114,piVar1);
          piVar5 = local_114;
        }
        local_114 = piVar5;
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + -1;
        eastl_RBTreeIncrement(piVar3);
        RBTreeErase(piVar3,(int *)((int)this + 0x2c));
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1));
        }
        FUN_00f47380((int)piVar3);
      }
      piVar3 = piVar4;
    } while (piVar4 != local_164);
    if (local_118 != local_114) {
      do {
        (**(code **)(*(int *)(local_114[-1] + 8) + 8))((void *)(local_114[-1] + 8));
        local_114 = local_114 + -1;
        if ((int *)*local_114 != (int *)0x0) {
          (**(code **)(*(int *)*local_114 + 8))((void *)(*local_114));
        }
      } while (local_118 != local_114);
    }
  }
  FUN_00810a50((int *)&local_118);
  return local_165;
}
#undef local_165
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_148
#undef local_128
#undef local_120
#undef local_118
#undef local_114
#undef local_100

// FUN_00811a20 @ 0x00811a20 (SporeApp(V2).c:628348) [frame]
void FUN_00811a20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  size_t _Size;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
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
    return;
  }
  FUN_00810a90(&local_14,*(int *)((int)this + 4) - iVar1 >> 2);
  _Size = *(int *)((int)this + 4) - (int)*(void **)this;
  local_10 = memcpy(local_14,*(void **)this,_Size);
  local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
  FUN_00811260(this,param_1);
  FUN_00811260(param_1,(int *)&local_14);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00811ad0 @ 0x00811ad0 (SporeApp(V2).c:628384) [ci_lift, unknown_ret, vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 FUN_00811ad0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  
  EA_UTFWin_Window_ResetChildWindowCache();
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    piVar2 = *(int **)((int)this + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    if (DAT_0164cf5c != (void *)0x0) {
      FUN_008117f0(DAT_0164cf5c,piVar1,param_1);
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00811b30 @ 0x00811b30 (SporeApp(V2).c:628409) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00811b30_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)param_1 + 0x88) != 0) {
    puVar3 = *(undefined4 **)((int)param_1 + 100);
    if (puVar3 != *(undefined4 **)((int)param_1 + 0x68)) {
      do {
        piVar1 = (int *)*puVar3;
        puVar3 = puVar3 + 1;
        iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
        if (iVar2 != 0) {
          (**(code **)(**(int **)((int)param_1 + 0x88) + 0xd8))((void *)(*(int *)((int)param_1 + 0x88)), iVar2);
        }
      } while (puVar3 != *(undefined4 **)((int)param_1 + 0x68));
    }
    return (undefined4)FUN_00811330(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00811b80 @ 0x00811b80 (SporeApp(V2).c:628436) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00811b80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00811b30((void *)(param_1 + -8));
  if (*(code **)(param_1 + 0x8c) != (code *)0x0) {
    (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x88),1)
    ;
  }
  EA_UTFWin_Window_ResetChildWindowCache();
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x10))((void *)(*(int *)(param_1 + 4)), 0x2fbf2058);
    *(int **)(param_1 + 8) = piVar1;
    if (piVar1 != (int *)0x0) {
      uStack_10 = *(undefined4 *)(param_1 + 0xc);
      uStack_14 = *(undefined4 *)(param_1 + 0x14);
      uStack_18 = 0xefbda3ff;
      uStack_c = 0x50f4731;
      uStack_8 = uStack_14;
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1), &stack0xffffffe4,param_1);
      (**(code **)(**(int **)(param_1 + 8) + 0x10))((void *)(*(int *)(param_1 + 8)), &uStack_18,param_1);
    }
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00811f20 @ 0x00811f20 (SporeApp(V2).c:628470)
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
void FUN_00811f20(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014182a4;
  param_1[1] = &PTR_LAB_014182a0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 0xb;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  DAT_0164cf5c = param_1;
  return;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00811f80 @ 0x00811f80 (SporeApp(V2).c:628503)
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 * FUN_00811f80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014182a4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014182a0;
  DAT_0164cf5c = 0;
  FUN_00810df0(*(undefined4 **)((int)this + 0x34));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x18));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00811fe0 @ 0x00811fe0 (SporeApp(V2).c:628521) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00811fe0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014181b0;
  if (param_1[5] != 0) {
    FUN_00811ad0(param_1,'\x01');
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUILayoutObjectCollection_SetParentWin @ 0x00812010 (SporeApp(V2).c:628537) [vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
undefined4 cSPUILayoutObjectCollection_SetParentWin(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) && (param_2 != '\0')) {
    param_1 = (int *)cSPUILayoutManager_GetWorldMainWindow(DAT_0164cf5c,param_3);
  }
  piVar2 = *(int **)((int)this + 0x88);
  if (param_1 != piVar2) {
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)cSPUILayoutObjectCollection_detach_parent((int)this);
    }
    piVar1 = *(int **)((int)this + 0x88);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x88) = param_1;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int *)((int)this + 0x88) != 0) {
      piVar2 = (int *)FUN_00811b30(this);
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// FUN_00812090 @ 0x00812090 (SporeApp(V2).c:628570) [vcall_this]
undefined4 * FUN_00812090(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014181b0;
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_00811ad0(this,'\x01');
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cSPUILayout_Init @ 0x008120d0 (SporeApp(V2).c:628589) [vcall_this]
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 * *)GIMG(0x164cf5c))
uint cSPUILayout_Init(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  EA_UTFWin_Window_ResetChildWindowCache();
  piVar3 = cSPUILayoutManager_OpenLayout(DAT_0164cf5c,param_1);
  piVar1 = *(int **)((int)this + 0x14);
  piVar4 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  this_00 = *(void **)((int)this + 0x14);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this + 8) = *param_1;
    *(int *)((int)this + 0xc) = param_1[1];
    iVar2 = param_1[2];
    *(int *)((int)this + 0x10) = iVar2;
    if (*(int *)((int)this_00 + 0x88) == 0) {
      uVar5 = cSPUILayoutObjectCollection_SetParentWin(this_00,(int *)0x0,param_2,param_3);
      return uVar5;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef DAT_0164cf5c
#define DAT_0164cf5c (*(undefined4 *)GIMG(0x164cf5c))

// cSPUILayout_Init_fb5740 @ 0x00812160 (SporeApp(V2).c:628629) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 cSPUILayout_Init_fb5740_ghidra(void *this, wchar_t *param_1, ulong param_2, int param_3_, uint param_4)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_1,0x510a95b,param_2);
  return (undefined4)cSPUILayout_Init(this,(int *)local_c,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_008121b0 @ 0x008121b0 (SporeApp(V2).c:628644) [regvars]
uint FUN_008121b0(void *this, int *param_1, int param_2_, uint param_3)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    uVar1 = cSPUILayoutObjectCollection_SetParentWin(*(void **)((int)this + 0x14),param_1,param_2,param_3);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_008121f0 @ 0x008121f0 (SporeApp(V2).c:628659) [vcall_this]
undefined4 FUN_008121f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2f009dd0);
    return uVar1;
  }
  return 0;
}

// FUN_00812210 @ 0x00812210 (SporeApp(V2).c:628673) [ci_lift]
bool FUN_00812210_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  pbVar1 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  puVar5 = (undefined4 *)(param_1[1] - (int)pbVar2);
  puVar6 = (undefined4 *)(param_2[1] - (int)pbVar1);
  param_1 = puVar5;
  param_2 = puVar6;
  ppuVar4 = &param_2;
  if ((int)puVar5 <= (int)puVar6) {
    ppuVar4 = &param_1;
  }
  uVar3 = FUN_005f7870(pbVar2,pbVar1,(uint)*ppuVar4);
  if (uVar3 == 0) {
    if ((int)puVar5 < (int)puVar6) {
      return true;
    }
    uVar3 = (uint)((int)puVar6 < (int)puVar5);
  }
  return (int)uVar3 < 0;
}

// FUN_00812280 @ 0x00812280 (SporeApp(V2).c:628705) [ci_lift, unknown_ret]
undefined4 FUN_00812280_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_008122b6;
    }
  }
  iVar3 = 0;
LAB_008122b6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_009fc440(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00812310 @ 0x00812310 (SporeApp(V2).c:628734)
void FUN_00812310(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[4];
  if ((1 < param_2[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_00812370 @ 0x00812370 (SporeApp(V2).c:628754) [code_label, frame]
void FUN_00812370(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0081242c();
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
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0081242c;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0081242c: ;
  FUN_00812280(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00812470 @ 0x00812470 (SporeApp(V2).c:628824)
undefined4 * FUN_00812470(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00812370(this,param_1,param_2);
  return param_1;
}

// FUN_008124a0 @ 0x008124a0 (SporeApp(V2).c:628833) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008124a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *this_00;
  char cVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  size_t _Size;
  undefined *puVar15;
  char *pcVar16;
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(size_t, 0x30)
#define local_2c GHIDRA_FARR(int *, [2], 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  puVar8 = param_1;
  local_38 = this;
  FUN_00838320(param_1,0);
  local_34 = EA_ArgScript_cArguments_NumArguments((int)puVar8);
  if (local_34 < 2) {
    FUN_00841000(*(int **)((int)this + 4),"List of loaded UI layouts:\n");
    if (*(int *)((int)this + 0x24) == 0) {
      FUN_00841000(*(int **)((int)this + 4),"\tNone found.\n");
    }
    else {
      piVar11 = *(int **)((int)this + 0x18);
      if (piVar11 != (int *)((int)this + 0x14)) {
        do {
          piVar11 = eastl_RBTreeIncrement(piVar11);
          FUN_00841000(*(int **)((int)this + 4),"\t Layout @ %p\n");
        } while (piVar11 != (int *)((int)this + 0x14));
        return;
      }
    }
  }
  else {
    param_1 = (undefined4 *)OptionArguments(puVar8,"load",&local_34,1,3);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(puVar8,"unload",1);
      if (param_1 != (undefined4 *)0x0) {
        pcVar2 = (char *)*param_1;
        pcVar16 = pcVar2;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        local_2c[0] = (int *)(pcVar7 + -(int)pcVar2);
        pcVar16 = (char *)((int)local_2c[0] + 1);
        if (pcVar16 < (char *)0x2) {
          puVar5 = &_Src_01667bac;
          pcVar16 = &DAT_01667bad;
        }
        else {
          puVar5 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar16,&DAT_013f6b3c,0);
          pcVar16 = pcVar16 + (int)puVar5;
        }
        local_24 = puVar5;
        local_1c = pcVar16;
        memcpy(puVar5,pcVar2,(size_t)local_2c[0]);
        puVar3 = local_38;
        local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
        *local_20 = 0;
        puVar8 = local_38 + 4;
        FUN_00b20930(puVar8,local_2c,&local_24);
        if ((1 < (int)pcVar16 - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        piVar11 = local_2c[0];
        if (local_2c[0] == puVar3 + 5) {
          FUN_00841000((int *)puVar3[1],"\tUI layout \'%s\' not found. \n");
          return;
        }
        FUN_00811ad0((void *)local_2c[0][8],'\x01');
        puVar3 = (undefined4 *)piVar11[8];
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
        FUN_00812310(puVar8,&param_1,piVar11);
        return;
      }
      uVar14 = HasFlag(puVar8,"textures");
      if ((char)uVar14 != '\0') {
        FUN_0067dcd0();
        return;
      }
    }
    else {
      pcVar2 = (char *)*param_1;
      pcVar16 = pcVar2;
      do {
        pcVar7 = pcVar16;
        pcVar16 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      _Size = (int)pcVar7 - (int)pcVar2;
      if (_Size + 1 < 2) {
        puVar5 = &_Src_01667bac;
        local_1c = &DAT_01667bad;
      }
      else {
        puVar5 = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,&DAT_013f6b3c,0);
        local_1c = puVar5 + _Size + 1;
      }
      local_24 = puVar5;
      memcpy(puVar5,pcVar2,_Size);
      puVar8 = local_38;
      local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
      local_2c[0] = local_38 + 4;
      *local_20 = 0;
      FUN_00b20930(local_2c[0],&local_38,&local_24);
      if ((1 < (int)local_1c - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar5);
      }
      if (local_38 != puVar8 + 5) {
        FUN_00841000((int *)puVar8[1],"\tUI layout \'%s\' has already been loaded. \n");
        return;
      }
      local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      puVar3 = param_1;
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      else {
        local_38[1] = 0;
        *local_38 = &PTR_FUN_014181b0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[4] = 0;
        local_38[5] = 0;
      }
      this_00 = local_38;
      puVar6 = EA_ConvertToString16(&local_24,(LPCWSTR)*param_1,0xffffffff);
      cVar4 = cSPUILayout_Init_fb5740(this_00,(wchar_t *)*puVar6,0x40464100,'\x01',0x5b598fa);
      if ((2 < (int)((int)local_1c - (int)local_24 & 0xfffffffeU)) && (local_24 != (undefined *)0x0)
         ) {
        FUN_00f47380((int)local_24);
      }
      if (cVar4 == '\0') {
        FUN_00841000((int *)puVar8[1],"\tUI layout \'%s\' failed to initialize. \n");
        if (this_00 != (undefined4 *)0x0) {
          (**(code **)*this_00)((void *)(this_00), 1);
          return;
        }
      }
      else {
        pcVar2 = (char *)*puVar3;
        pcVar16 = pcVar2;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        local_30 = (int)pcVar7 - (int)pcVar2;
        uVar1 = local_30 + 1;
        if (uVar1 < 2) {
          puVar5 = &_Src_01667bac;
          puVar15 = &DAT_01667bad;
        }
        else {
          puVar5 = (undefined *)DoAllocateBuckets_e68c90(uVar1,&DAT_013f6b3c,0);
          puVar15 = puVar5 + uVar1;
        }
        local_24 = puVar5;
        local_1c = puVar15;
        memcpy(puVar5,pcVar2,local_30);
        local_20 = puVar5 + ((int)pcVar7 - (int)pcVar2);
        *local_20 = 0;
        puVar8 = FUN_006a3f40(local_14,&local_24,&local_38);
        FUN_00812470(local_2c[0],local_2c,puVar8);
        if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
          FUN_00f47380(local_14[0]);
        }
        if ((1 < (int)puVar15 - (int)puVar5) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        puVar8 = param_1;
        if (2 < local_34) {
          uVar9 = strtoul((char *)param_1[1],(char **)0x0,0x10);
          uVar10 = strtoul((char *)puVar8[2],(char **)0x0,0x10);
          if ((void *)local_38[5] != (void *)0x0) {
            piVar11 = cSPUILayoutObjectCollection_FindWindowByID((void *)local_38[5],uVar9,'\x01');
            if (piVar11 != (int *)0x0) {
              iVar12 = EA_COM_GetFactoryRegistry();
              if (iVar12 != 0) {
                piVar13 = (int *)EA_COM_GetFactoryRegistry();
                piVar13 = (int *)(**(code **)(*piVar13 + 0x24))((void *)(piVar13), uVar10,0,0);
                puVar8 = (undefined4 *)FUN_008121f0(piVar13);
                FUN_00572660(apiStack_8,puVar8);
                if (apiStack_8[0] != (int *)0x0) {
                  (**(code **)(*piVar11 + 0x104))((void *)(piVar11), apiStack_8[0]);
                  (**(code **)(*apiStack_8[0] + 4))();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef apiStack_8

// FUN_00812990 @ 0x00812990 (SporeApp(V2).c:629053)
undefined4 * FUN_00812990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e84940(*(undefined4 **)((int)this + 0x1c));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008129c0 @ 0x008129c0 (SporeApp(V2).c:629066)
void FUN_008129c0(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,&DAT_013f6b3c,0);
  if (puVar2 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014182b4;
    puVar1 = puVar2 + 5;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    *puVar1 = puVar1;
    puVar2[6] = puVar1;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    puVar2[9] = 0;
  }
  FUN_0067de20();
  return;
}

// FUN_00812b70 @ 0x00812b70 (SporeApp(V2).c:629092)
void FUN_00812b70(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418518;
  param_1[1] = &PTR_LAB_01418500;
  param_1[3] = &PTR_FUN_014184e4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  return;
}

// FUN_00812c00 @ 0x00812c00 (SporeApp(V2).c:629119) [vcall_this]
void FUN_00812c00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418598;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00812c30 @ 0x00812c30 (SporeApp(V2).c:629134)
uint FUN_00812c30(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x284) != '\0') {
    uVar1 = 8;
  }
  if (*(char *)(param_1 + 0x285) != '\0') {
    uVar1 = uVar1 | 0x10;
  }
  if (*(char *)(param_1 + 0x286) != '\0') {
    uVar1 = uVar1 | 0x20;
  }
  return uVar1;
}

// namespace_ToUTFWinModifiers @ 0x00812c60 (SporeApp(V2).c:629154)
byte namespace_ToUTFWinModifiers(uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte bVar1;
  
  bVar1 = (param_1 & 1) != 0;
  if ((param_1 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((param_1 & 0x1c) != 0) {
    bVar1 = bVar1 | 4;
  }
  return bVar1;
}

// FUN_00812c90 @ 0x00812c90 (SporeApp(V2).c:629171) [frame, vcall_this]
void FUN_00812c90(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_28 = FUN_0067dcf0();
  if ((local_28 != 0) && (param_1 != (undefined4 *)0x0)) {
    local_24 = local_20;
    puVar3 = local_20;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    local_2c = 0x1ee1001;
    iVar2 = SP_MessageServer();
    if (iVar2 != 0) {
      piVar1 = (int *)SP_MessageServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_2c,&local_2c,0);
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00812d30 @ 0x00812d30 (SporeApp(V2).c:629203) [vcall_this]
void FUN_00812d30(int param_1)
{
  FUN_007f48c0();
  if (*(int *)(param_1 + 0x260) != 0) {
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))((void *)(*(int *)(param_1 + 0x260)));
  }
  return;
}

// FUN_00812d60 @ 0x00812d60 (SporeApp(V2).c:629215)
void FUN_00812d60(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x221) = param_1;
  return;
}

// FUN_00812d70 @ 0x00812d70 (SporeApp(V2).c:629224)
undefined1 FUN_00812d70(int param_1)
{
  return *(undefined1 *)(param_1 + 0x221);
}

// FUN_00812d80 @ 0x00812d80 (SporeApp(V2).c:629232)
void FUN_00812d80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x222) = param_1;
  return;
}

// FUN_00812d90 @ 0x00812d90 (SporeApp(V2).c:629241)
undefined1 FUN_00812d90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x222);
}

// FUN_00812da0 @ 0x00812da0 (SporeApp(V2).c:629249)
undefined4 FUN_00812da0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x264);
}

// FUN_00812db0 @ 0x00812db0 (SporeApp(V2).c:629257) [ci_lift, regvars]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
uint FUN_00812db0_ghidra(void *this, int param_1, int param_2)
{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar4;
  int extraout_EDX;
  
  uVar3 = *(int *)(param_1 + 8) - 1;
  switch(uVar3) {
  case 0: ;
    cVar1 = *(char *)(param_1 + 0x11);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(uint *)(param_2 + 8) = (cVar1 == '\0') + 1;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = namespace_ToUTFWinModifiers(*(byte *)(param_1 + 0x10));
    uVar3 = CONCAT31(extraout_var,bVar2);
    *(uint *)(param_2 + 0x14) = uVar3;
    if (1 < *(ushort *)(extraout_EDX + 0x12)) {
      uVar3 = uVar3 | 0x40;
      *(uint *)(param_2 + 0x14) = uVar3;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  case 1: ;
    *(undefined4 *)(param_2 + 8) = 5;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = namespace_ToUTFWinModifiers(*(byte *)(param_1 + 0x10));
    *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_00,bVar2);
    return CONCAT31(extraout_var_00,1);
  case 2: ;
    uVar4 = 1;
    if (*(float *)(param_1 + 0x10) <= 0.5) {
      uVar4 = 2;
    }
    *(undefined4 *)(param_2 + 8) = uVar4;
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 4) + 2;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  default: ;
    return uVar3 & 0xffffff00;
  case 4: ;
    *(uint *)(param_2 + 8) = (*(char *)(param_1 + 0x10) == '\0') + 6;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    break;
  case 5: ;
    *(undefined4 *)(param_2 + 8) = 9;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x1c);
    goto LAB_00812ebd;
  case 6: ;
    *(undefined4 *)(param_2 + 8) = 8;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0xc) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x10) * DAT_015451ec;
  }
  bVar2 = *(byte *)(param_1 + 0x1c);
LAB_00812ebd: ;
  bVar2 = namespace_ToUTFWinModifiers(bVar2);
  uVar3 = FUN_00812c30((int)this);
  *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_01,bVar2) | uVar3;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00812f70 @ 0x00812f70 (SporeApp(V2).c:629331) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_00812f70_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  float *unaff_retaddr;
  LONG *pLVar3;
  undefined1 *puVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(LONG, 0x18)
#define local_14 GHIDRA_FVAR(LONG, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  FUN_008d2f30(&local_18,&local_14);
  piVar1 = (int *)FUN_0067dcf0();
  puVar4 = local_10;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  iVar5 = (int)puVar4 - *piVar1;
  piVar1 = (int *)FUN_0067dcf0();
  pLVar3 = &local_14;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  iVar2 = *(int *)(iVar2 + 4);
  *pfStack_4 = (float)(int)pLVar3 * DAT_015451e8;
  *unaff_retaddr = (float)(iVar5 - iVar2) * DAT_015451ec;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef pfStack_4
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00812ff0 @ 0x00812ff0 (SporeApp(V2).c:629361) [vcall_this]
void FUN_00812ff0(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dcf0();
                    // WARNING: Could not recover jumptable at 0x00813038. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  return;
}

// FUN_00813040 @ 0x00813040 (SporeApp(V2).c:629375)
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(undefined4 *)GIMG(0x15451e8))
#define DAT_015451ec (*(undefined4 *)GIMG(0x15451ec))
void FUN_00813040(double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  *param_3 = DAT_015451e8 * param_1;
  *param_4 = DAT_015451ec * param_2;
  return;
}
#undef DAT_015451e8
#undef DAT_015451ec
#define DAT_015451e8 (*(float *)GIMG(0x15451e8))
#define DAT_015451ec (*(float *)GIMG(0x15451ec))

// FUN_00813070 @ 0x00813070 (SporeApp(V2).c:629385)
float10 FUN_00813070(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_0093a3a0((uint *)(param_1 + 0x228));
  return (float10)lVar1 * (float10)*(float *)(param_1 + 0x23c);
}
